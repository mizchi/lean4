// Lean compiler output
// Module: Init.System.Uri
// Imports: public import Init.System.FilePath import Init.Data.String.TakeDrop import Init.Data.String.Modify import Init.Data.String.Search import Init.Omega import Init.System.Platform import Init.While import Init.Data.String.Length import Init.Data.Iterators.Combinators.Take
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
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_uint8_shift_right(uint8_t, uint8_t);
uint8_t lean_uint8_mod(uint8_t, uint8_t);
lean_object* lean_uint8_to_nat(uint8_t);
lean_object* l_hexDigitRepr(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
extern lean_object* l_ByteArray_empty;
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint8_dec_le(uint8_t, uint8_t);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint8_t lean_uint8_add(uint8_t, uint8_t);
uint8_t lean_uint8_shift_left(uint8_t, uint8_t);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_string_validate_utf8(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
extern uint8_t l_System_Platform_isWindows;
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_uint8_of_nat(lean_object*);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_System_FilePath_normalize(lean_object*);
LEAN_EXPORT uint8_t l_System_Uri_UriEscape_zero;
LEAN_EXPORT uint8_t l_System_Uri_UriEscape_nine;
LEAN_EXPORT uint8_t l_System_Uri_UriEscape_lettera;
LEAN_EXPORT uint8_t l_System_Uri_UriEscape_letterf;
LEAN_EXPORT uint8_t l_System_Uri_UriEscape_letterA;
LEAN_EXPORT uint8_t l_System_Uri_UriEscape_letterF;
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f___boxed(lean_object*);
static const lean_string_object l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1___closed__0 = (const lean_object*)&l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_System_Uri_UriEscape_decodeUri___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_System_Uri_UriEscape_decodeUri___closed__0 = (const lean_object*)&l_System_Uri_UriEscape_decodeUri___closed__0_value;
static const lean_string_object l_System_Uri_UriEscape_decodeUri___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_System_Uri_UriEscape_decodeUri___closed__1 = (const lean_object*)&l_System_Uri_UriEscape_decodeUri___closed__1_value;
static const lean_string_object l_System_Uri_UriEscape_decodeUri___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_System_Uri_UriEscape_decodeUri___closed__2 = (const lean_object*)&l_System_Uri_UriEscape_decodeUri___closed__2_value;
static lean_once_cell_t l_System_Uri_UriEscape_decodeUri___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_decodeUri___closed__3;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_decodeUri(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18___boxed__const__1;
static lean_once_cell_t l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18;
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_rfc3986ReservedChars;
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex___boxed(lean_object*);
static const lean_string_object l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "%"};
static const lean_object* l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1___closed__0 = (const lean_object*)&l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_uriEscapeAsciiChar(uint32_t);
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_uriEscapeAsciiChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_Uri_escapeUri(lean_object*);
LEAN_EXPORT lean_object* l_System_Uri_escapeUri___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_Uri_unescapeUri(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_System_Uri_0__System_Uri_normalizeDriveLetter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_System_Uri_0__System_Uri_normalizeDriveLetter___closed__0 = (const lean_object*)&l___private_Init_System_Uri_0__System_Uri_normalizeDriveLetter___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_normalizeDriveLetter(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00System_Uri_pathToUri_spec__0(lean_object*, lean_object*);
static const lean_string_object l_System_Uri_pathToUri___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "file:///"};
static const lean_object* l_System_Uri_pathToUri___closed__0 = (const lean_object*)&l_System_Uri_pathToUri___closed__0_value;
static const lean_string_object l_System_Uri_pathToUri___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l_System_Uri_pathToUri___closed__1 = (const lean_object*)&l_System_Uri_pathToUri___closed__1_value;
static const lean_string_object l_System_Uri_pathToUri___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "file://"};
static const lean_object* l_System_Uri_pathToUri___closed__2 = (const lean_object*)&l_System_Uri_pathToUri___closed__2_value;
LEAN_EXPORT lean_object* l_System_Uri_pathToUri(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_normalizeDriveExpression(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_normalizeDriveExpression___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00System_Uri_fileUriToPath_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_Uri_fileUriToPath_x3f(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___boxed(lean_object*, lean_object*);
static uint8_t _init_l_System_Uri_UriEscape_zero(void){
_start:
{
uint8_t v___x_1_; 
v___x_1_ = 48;
return v___x_1_;
}
}
static uint8_t _init_l_System_Uri_UriEscape_nine(void){
_start:
{
uint8_t v___x_2_; 
v___x_2_ = 57;
return v___x_2_;
}
}
static uint8_t _init_l_System_Uri_UriEscape_lettera(void){
_start:
{
uint8_t v___x_3_; 
v___x_3_ = 97;
return v___x_3_;
}
}
static uint8_t _init_l_System_Uri_UriEscape_letterf(void){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = 102;
return v___x_4_;
}
}
static uint8_t _init_l_System_Uri_UriEscape_letterA(void){
_start:
{
uint8_t v___x_5_; 
v___x_5_ = 65;
return v___x_5_;
}
}
static uint8_t _init_l_System_Uri_UriEscape_letterF(void){
_start:
{
uint8_t v___x_6_; 
v___x_6_ = 70;
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f(uint8_t v_c_7_){
_start:
{
uint8_t v___x_30_; uint8_t v___x_31_; 
v___x_30_ = 48;
v___x_31_ = lean_uint8_dec_le(v___x_30_, v_c_7_);
if (v___x_31_ == 0)
{
goto v___jp_20_;
}
else
{
uint8_t v___x_32_; uint8_t v___x_33_; 
v___x_32_ = 57;
v___x_33_ = lean_uint8_dec_le(v_c_7_, v___x_32_);
if (v___x_33_ == 0)
{
goto v___jp_20_;
}
else
{
uint8_t v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_34_ = lean_uint8_sub(v_c_7_, v___x_30_);
v___x_35_ = lean_box(v___x_34_);
v___x_36_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_36_, 0, v___x_35_);
return v___x_36_;
}
}
v___jp_8_:
{
uint8_t v___x_9_; uint8_t v___x_10_; 
v___x_9_ = 65;
v___x_10_ = lean_uint8_dec_le(v___x_9_, v_c_7_);
if (v___x_10_ == 0)
{
lean_object* v___x_11_; 
v___x_11_ = lean_box(0);
return v___x_11_;
}
else
{
uint8_t v___x_12_; uint8_t v___x_13_; 
v___x_12_ = 70;
v___x_13_ = lean_uint8_dec_le(v_c_7_, v___x_12_);
if (v___x_13_ == 0)
{
lean_object* v___x_14_; 
v___x_14_ = lean_box(0);
return v___x_14_;
}
else
{
uint8_t v___x_15_; uint8_t v___x_16_; uint8_t v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_15_ = lean_uint8_sub(v_c_7_, v___x_9_);
v___x_16_ = 10;
v___x_17_ = lean_uint8_add(v___x_15_, v___x_16_);
v___x_18_ = lean_box(v___x_17_);
v___x_19_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
return v___x_19_;
}
}
}
v___jp_20_:
{
uint8_t v___x_21_; uint8_t v___x_22_; 
v___x_21_ = 97;
v___x_22_ = lean_uint8_dec_le(v___x_21_, v_c_7_);
if (v___x_22_ == 0)
{
goto v___jp_8_;
}
else
{
uint8_t v___x_23_; uint8_t v___x_24_; 
v___x_23_ = 102;
v___x_24_ = lean_uint8_dec_le(v_c_7_, v___x_23_);
if (v___x_24_ == 0)
{
goto v___jp_8_;
}
else
{
uint8_t v___x_25_; uint8_t v___x_26_; uint8_t v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_25_ = lean_uint8_sub(v_c_7_, v___x_21_);
v___x_26_ = 10;
v___x_27_ = lean_uint8_add(v___x_25_, v___x_26_);
v___x_28_ = lean_box(v___x_27_);
v___x_29_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_29_, 0, v___x_28_);
return v___x_29_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f___boxed(lean_object* v_c_37_){
_start:
{
uint8_t v_c_boxed_38_; lean_object* v_res_39_; 
v_c_boxed_38_ = lean_unbox(v_c_37_);
v_res_39_ = l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f(v_c_boxed_38_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1(lean_object* v_msg_41_){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_42_ = ((lean_object*)(l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1___closed__0));
v___x_43_ = lean_panic_fn_borrowed(v___x_42_, v_msg_41_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg___usize(size_t v_len_44_, lean_object* v_rawBytes_45_, lean_object* v_fst_46_, size_t v_snd_47_){
_start:
{
lean_object* v_snd_48_; uint8_t v___x_49_; 
v_snd_48_ = lean_usize_to_nat(v_snd_47_);
v___x_49_ = lean_usize_dec_lt(v_snd_47_, v_len_44_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; 
v___x_50_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_50_, 0, v_fst_46_);
lean_ctor_set(v___x_50_, 1, v_snd_48_);
return v___x_50_;
}
else
{
uint8_t v_percent_51_; uint8_t v___x_52_; uint8_t v___x_58_; 
lean_dec(v_snd_48_);
v_percent_51_ = 37;
v___x_52_ = lean_byte_array_uget(v_rawBytes_45_, v_snd_47_);
v___x_58_ = lean_uint8_dec_eq(v___x_52_, v_percent_51_);
if (v___x_58_ == 0)
{
goto v___jp_53_;
}
else
{
size_t v___x_59_; size_t v___x_60_; uint8_t v___x_61_; 
v___x_59_ = ((size_t)1ULL);
v___x_60_ = lean_usize_add(v_snd_47_, v___x_59_);
v___x_61_ = lean_usize_dec_lt(v___x_60_, v_len_44_);
if (v___x_61_ == 0)
{
goto v___jp_53_;
}
else
{
uint8_t v___x_62_; lean_object* v___x_63_; 
v___x_62_ = lean_byte_array_uget(v_rawBytes_45_, v___x_60_);
v___x_63_ = l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f(v___x_62_);
if (lean_obj_tag(v___x_63_) == 1)
{
lean_object* v_val_64_; size_t v___x_65_; size_t v___x_66_; uint8_t v___x_67_; 
v_val_64_ = lean_ctor_get(v___x_63_, 0);
lean_inc(v_val_64_);
lean_dec_ref_known(v___x_63_, 1);
v___x_65_ = ((size_t)2ULL);
v___x_66_ = lean_usize_add(v_snd_47_, v___x_65_);
v___x_67_ = lean_usize_dec_lt(v___x_66_, v_len_44_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; lean_object* v___x_69_; 
lean_dec(v_val_64_);
v___x_68_ = lean_byte_array_push(v_fst_46_, v___x_52_);
v___x_69_ = lean_byte_array_push(v___x_68_, v___x_62_);
v_fst_46_ = v___x_69_;
v_snd_47_ = v___x_66_;
goto _start;
}
else
{
uint8_t v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_byte_array_uget(v_rawBytes_45_, v___x_66_);
v___x_72_ = l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f(v___x_71_);
if (lean_obj_tag(v___x_72_) == 1)
{
lean_object* v_val_73_; uint8_t v___x_74_; uint8_t v___x_75_; uint8_t v___x_76_; uint8_t v___x_77_; uint8_t v___x_78_; lean_object* v___x_79_; size_t v___x_80_; size_t v___x_81_; 
v_val_73_ = lean_ctor_get(v___x_72_, 0);
lean_inc(v_val_73_);
lean_dec_ref_known(v___x_72_, 1);
v___x_74_ = 4;
v___x_75_ = lean_unbox(v_val_64_);
lean_dec(v_val_64_);
v___x_76_ = lean_uint8_shift_left(v___x_75_, v___x_74_);
v___x_77_ = lean_unbox(v_val_73_);
lean_dec(v_val_73_);
v___x_78_ = lean_uint8_add(v___x_76_, v___x_77_);
v___x_79_ = lean_byte_array_push(v_fst_46_, v___x_78_);
v___x_80_ = ((size_t)3ULL);
v___x_81_ = lean_usize_add(v_snd_47_, v___x_80_);
v_fst_46_ = v___x_79_;
v_snd_47_ = v___x_81_;
goto _start;
}
else
{
lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; size_t v___x_86_; size_t v___x_87_; 
lean_dec(v___x_72_);
lean_dec(v_val_64_);
v___x_83_ = lean_byte_array_push(v_fst_46_, v___x_52_);
v___x_84_ = lean_byte_array_push(v___x_83_, v___x_62_);
v___x_85_ = lean_byte_array_push(v___x_84_, v___x_71_);
v___x_86_ = ((size_t)3ULL);
v___x_87_ = lean_usize_add(v_snd_47_, v___x_86_);
v_fst_46_ = v___x_85_;
v_snd_47_ = v___x_87_;
goto _start;
}
}
}
else
{
lean_object* v___x_89_; lean_object* v___x_90_; size_t v___x_91_; size_t v___x_92_; 
lean_dec(v___x_63_);
v___x_89_ = lean_byte_array_push(v_fst_46_, v___x_52_);
v___x_90_ = lean_byte_array_push(v___x_89_, v___x_62_);
v___x_91_ = ((size_t)2ULL);
v___x_92_ = lean_usize_add(v_snd_47_, v___x_91_);
v_fst_46_ = v___x_90_;
v_snd_47_ = v___x_92_;
goto _start;
}
}
}
v___jp_53_:
{
lean_object* v___x_54_; size_t v___x_55_; size_t v___x_56_; 
v___x_54_ = lean_byte_array_push(v_fst_46_, v___x_52_);
v___x_55_ = ((size_t)1ULL);
v___x_56_ = lean_usize_add(v_snd_47_, v___x_55_);
v_fst_46_ = v___x_54_;
v_snd_47_ = v___x_56_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg(lean_object* v_len_94_, lean_object* v_rawBytes_95_, lean_object* v_fst_96_, lean_object* v_snd_97_){
_start:
{
uint8_t v___x_144_; 
v___x_144_ = lean_is_scalar(v_len_94_);
if (v___x_144_ == 0)
{
goto v___jp_98_;
}
else
{
uint8_t v___x_145_; 
v___x_145_ = lean_is_scalar(v_snd_97_);
if (v___x_145_ == 0)
{
goto v___jp_98_;
}
else
{
size_t v___x_146_; size_t v___x_147_; lean_object* v___x_148_; 
v___x_146_ = lean_usize_of_nat(v_len_94_);
v___x_147_ = lean_usize_of_nat(v_snd_97_);
lean_dec(v_snd_97_);
v___x_148_ = l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg___usize(v___x_146_, v_rawBytes_95_, v_fst_96_, v___x_147_);
return v___x_148_;
}
}
v___jp_98_:
{
uint8_t v___x_99_; 
v___x_99_ = lean_nat_dec_lt(v_snd_97_, v_len_94_);
if (v___x_99_ == 0)
{
lean_object* v___x_100_; 
v___x_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_100_, 0, v_fst_96_);
lean_ctor_set(v___x_100_, 1, v_snd_97_);
return v___x_100_;
}
else
{
uint8_t v_percent_101_; uint8_t v___x_102_; uint8_t v___x_108_; 
v_percent_101_ = 37;
v___x_102_ = lean_byte_array_fget(v_rawBytes_95_, v_snd_97_);
v___x_108_ = lean_uint8_dec_eq(v___x_102_, v_percent_101_);
if (v___x_108_ == 0)
{
goto v___jp_103_;
}
else
{
lean_object* v___x_109_; lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_109_ = lean_unsigned_to_nat(1u);
v___x_110_ = lean_nat_add(v_snd_97_, v___x_109_);
v___x_111_ = lean_nat_dec_lt(v___x_110_, v_len_94_);
if (v___x_111_ == 0)
{
lean_dec(v___x_110_);
goto v___jp_103_;
}
else
{
uint8_t v___x_112_; lean_object* v___x_113_; 
v___x_112_ = lean_byte_array_fget(v_rawBytes_95_, v___x_110_);
lean_dec(v___x_110_);
v___x_113_ = l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f(v___x_112_);
if (lean_obj_tag(v___x_113_) == 1)
{
lean_object* v_val_114_; lean_object* v___x_115_; lean_object* v___x_116_; uint8_t v___x_117_; 
v_val_114_ = lean_ctor_get(v___x_113_, 0);
lean_inc(v_val_114_);
lean_dec_ref_known(v___x_113_, 1);
v___x_115_ = lean_unsigned_to_nat(2u);
v___x_116_ = lean_nat_add(v_snd_97_, v___x_115_);
v___x_117_ = lean_nat_dec_lt(v___x_116_, v_len_94_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; lean_object* v___x_119_; 
lean_dec(v_val_114_);
lean_dec(v_snd_97_);
v___x_118_ = lean_byte_array_push(v_fst_96_, v___x_102_);
v___x_119_ = lean_byte_array_push(v___x_118_, v___x_112_);
v_fst_96_ = v___x_119_;
v_snd_97_ = v___x_116_;
goto _start;
}
else
{
uint8_t v___x_121_; lean_object* v___x_122_; 
v___x_121_ = lean_byte_array_fget(v_rawBytes_95_, v___x_116_);
lean_dec(v___x_116_);
v___x_122_ = l___private_Init_System_Uri_0__System_Uri_UriEscape_decodeUri_hexDigitToUInt8_x3f(v___x_121_);
if (lean_obj_tag(v___x_122_) == 1)
{
lean_object* v_val_123_; uint8_t v___x_124_; uint8_t v___x_125_; uint8_t v___x_126_; uint8_t v___x_127_; uint8_t v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v_val_123_ = lean_ctor_get(v___x_122_, 0);
lean_inc(v_val_123_);
lean_dec_ref_known(v___x_122_, 1);
v___x_124_ = 4;
v___x_125_ = lean_unbox(v_val_114_);
lean_dec(v_val_114_);
v___x_126_ = lean_uint8_shift_left(v___x_125_, v___x_124_);
v___x_127_ = lean_unbox(v_val_123_);
lean_dec(v_val_123_);
v___x_128_ = lean_uint8_add(v___x_126_, v___x_127_);
v___x_129_ = lean_byte_array_push(v_fst_96_, v___x_128_);
v___x_130_ = lean_unsigned_to_nat(3u);
v___x_131_ = lean_nat_add(v_snd_97_, v___x_130_);
lean_dec(v_snd_97_);
v_fst_96_ = v___x_129_;
v_snd_97_ = v___x_131_;
goto _start;
}
else
{
lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; 
lean_dec(v___x_122_);
lean_dec(v_val_114_);
v___x_133_ = lean_byte_array_push(v_fst_96_, v___x_102_);
v___x_134_ = lean_byte_array_push(v___x_133_, v___x_112_);
v___x_135_ = lean_byte_array_push(v___x_134_, v___x_121_);
v___x_136_ = lean_unsigned_to_nat(3u);
v___x_137_ = lean_nat_add(v_snd_97_, v___x_136_);
lean_dec(v_snd_97_);
v_fst_96_ = v___x_135_;
v_snd_97_ = v___x_137_;
goto _start;
}
}
}
else
{
lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
lean_dec(v___x_113_);
v___x_139_ = lean_byte_array_push(v_fst_96_, v___x_102_);
v___x_140_ = lean_byte_array_push(v___x_139_, v___x_112_);
v___x_141_ = lean_unsigned_to_nat(2u);
v___x_142_ = lean_nat_add(v_snd_97_, v___x_141_);
lean_dec(v_snd_97_);
v_fst_96_ = v___x_140_;
v_snd_97_ = v___x_142_;
goto _start;
}
}
}
v___jp_103_:
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_104_ = lean_byte_array_push(v_fst_96_, v___x_102_);
v___x_105_ = lean_unsigned_to_nat(1u);
v___x_106_ = lean_nat_add(v_snd_97_, v___x_105_);
lean_dec(v_snd_97_);
v_fst_96_ = v___x_104_;
v_snd_97_ = v___x_106_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg___usize___boxed(lean_object* v_len_149_, lean_object* v_rawBytes_150_, lean_object* v_fst_151_, lean_object* v_snd_152_){
_start:
{
size_t v_len_boxed_153_; size_t v_snd_boxed_154_; lean_object* v_res_155_; 
v_len_boxed_153_ = lean_unbox_usize(v_len_149_);
lean_dec(v_len_149_);
v_snd_boxed_154_ = lean_unbox_usize(v_snd_152_);
lean_dec(v_snd_152_);
v_res_155_ = l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg___usize(v_len_boxed_153_, v_rawBytes_150_, v_fst_151_, v_snd_boxed_154_);
lean_dec_ref(v_rawBytes_150_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg___boxed(lean_object* v_len_156_, lean_object* v_rawBytes_157_, lean_object* v_fst_158_, lean_object* v_snd_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg(v_len_156_, v_rawBytes_157_, v_fst_158_, v_snd_159_);
lean_dec_ref(v_rawBytes_157_);
lean_dec(v_len_156_);
return v_res_160_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_decodeUri___closed__3(void){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; 
v___x_164_ = ((lean_object*)(l_System_Uri_UriEscape_decodeUri___closed__2));
v___x_165_ = lean_unsigned_to_nat(46u);
v___x_166_ = lean_unsigned_to_nat(193u);
v___x_167_ = ((lean_object*)(l_System_Uri_UriEscape_decodeUri___closed__1));
v___x_168_ = ((lean_object*)(l_System_Uri_UriEscape_decodeUri___closed__0));
v___x_169_ = l_mkPanicMessageWithDecl(v___x_168_, v___x_167_, v___x_166_, v___x_165_, v___x_164_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_decodeUri(lean_object* v_uri_170_){
_start:
{
lean_object* v_decoded_171_; lean_object* v_rawBytes_172_; lean_object* v_len_173_; lean_object* v_i_174_; lean_object* v___x_175_; lean_object* v_fst_176_; uint8_t v___x_177_; 
v_decoded_171_ = l_ByteArray_empty;
v_rawBytes_172_ = lean_string_to_utf8(v_uri_170_);
v_len_173_ = lean_byte_array_size(v_rawBytes_172_);
v_i_174_ = lean_unsigned_to_nat(0u);
v___x_175_ = l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg(v_len_173_, v_rawBytes_172_, v_decoded_171_, v_i_174_);
lean_dec_ref(v_rawBytes_172_);
v_fst_176_ = lean_ctor_get(v___x_175_, 0);
lean_inc(v_fst_176_);
lean_dec_ref(v___x_175_);
v___x_177_ = lean_string_validate_utf8(v_fst_176_);
if (v___x_177_ == 0)
{
lean_object* v___x_178_; lean_object* v___x_179_; 
lean_dec(v_fst_176_);
v___x_178_ = lean_obj_once(&l_System_Uri_UriEscape_decodeUri___closed__3, &l_System_Uri_UriEscape_decodeUri___closed__3_once, _init_l_System_Uri_UriEscape_decodeUri___closed__3);
v___x_179_ = l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1(v___x_178_);
return v___x_179_;
}
else
{
lean_object* v___x_180_; 
v___x_180_ = lean_string_from_utf8_unchecked(v_fst_176_);
return v___x_180_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat(lean_object* v_len_181_, lean_object* v_rawBytes_182_, lean_object* v_inst_183_, lean_object* v_fst_184_, lean_object* v_snd_185_){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg(v_len_181_, v_rawBytes_182_, v_fst_184_, v_snd_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___boxed(lean_object* v_len_187_, lean_object* v_rawBytes_188_, lean_object* v_inst_189_, lean_object* v_fst_190_, lean_object* v_snd_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat(v_len_187_, v_rawBytes_188_, v_inst_189_, v_fst_190_, v_snd_191_);
lean_dec_ref(v_rawBytes_188_);
lean_dec(v_len_187_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0(lean_object* v_len_193_, lean_object* v_rawBytes_194_, lean_object* v_inst_195_, lean_object* v_a_196_){
_start:
{
lean_object* v___f_197_; lean_object* v___f_198_; lean_object* v___x_199_; 
v___f_197_ = lean_ctor_get(v_a_196_, 0);
lean_inc(v___f_197_);
v___f_198_ = lean_ctor_get(v_a_196_, 1);
lean_inc(v___f_198_);
lean_dec_ref(v_a_196_);
v___x_199_ = l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___flat___redArg(v_len_193_, v_rawBytes_194_, v___f_197_, v___f_198_);
return v___x_199_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0___boxed(lean_object* v_len_200_, lean_object* v_rawBytes_201_, lean_object* v_inst_202_, lean_object* v_a_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l___private_Init_While_0__repeatM_erased___at___00System_Uri_UriEscape_decodeUri_spec__0(v_len_200_, v_rawBytes_201_, v_inst_202_, v_a_203_);
lean_dec_ref(v_rawBytes_201_);
lean_dec(v_len_200_);
return v_res_204_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_205_; lean_object* v___x_206_; 
v___x_205_ = 32;
v___x_206_ = lean_box_uint32(v___x_205_);
return v___x_206_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0(void){
_start:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_207_ = lean_box(0);
v___x_208_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0___boxed__const__1;
v___x_209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
lean_ctor_set(v___x_209_, 1, v___x_207_);
return v___x_209_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_210_; lean_object* v___x_211_; 
v___x_210_ = 37;
v___x_211_ = lean_box_uint32(v___x_210_);
return v___x_211_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1(void){
_start:
{
lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; 
v___x_212_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0);
v___x_213_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1___boxed__const__1;
v___x_214_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_214_, 0, v___x_213_);
lean_ctor_set(v___x_214_, 1, v___x_212_);
return v___x_214_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2___boxed__const__1(void){
_start:
{
uint32_t v___x_215_; lean_object* v___x_216_; 
v___x_215_ = 42;
v___x_216_ = lean_box_uint32(v___x_215_);
return v___x_216_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2(void){
_start:
{
lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_217_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1);
v___x_218_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2___boxed__const__1;
v___x_219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_219_, 0, v___x_218_);
lean_ctor_set(v___x_219_, 1, v___x_217_);
return v___x_219_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3___boxed__const__1(void){
_start:
{
uint32_t v___x_220_; lean_object* v___x_221_; 
v___x_220_ = 41;
v___x_221_ = lean_box_uint32(v___x_220_);
return v___x_221_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3(void){
_start:
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_222_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2);
v___x_223_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3___boxed__const__1;
v___x_224_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_224_, 0, v___x_223_);
lean_ctor_set(v___x_224_, 1, v___x_222_);
return v___x_224_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4___boxed__const__1(void){
_start:
{
uint32_t v___x_225_; lean_object* v___x_226_; 
v___x_225_ = 40;
v___x_226_ = lean_box_uint32(v___x_225_);
return v___x_226_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4(void){
_start:
{
lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_227_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3);
v___x_228_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4___boxed__const__1;
v___x_229_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_228_);
lean_ctor_set(v___x_229_, 1, v___x_227_);
return v___x_229_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5___boxed__const__1(void){
_start:
{
uint32_t v___x_230_; lean_object* v___x_231_; 
v___x_230_ = 39;
v___x_231_ = lean_box_uint32(v___x_230_);
return v___x_231_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5(void){
_start:
{
lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; 
v___x_232_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4);
v___x_233_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5___boxed__const__1;
v___x_234_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_234_, 0, v___x_233_);
lean_ctor_set(v___x_234_, 1, v___x_232_);
return v___x_234_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6___boxed__const__1(void){
_start:
{
uint32_t v___x_235_; lean_object* v___x_236_; 
v___x_235_ = 33;
v___x_236_ = lean_box_uint32(v___x_235_);
return v___x_236_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6(void){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_237_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5);
v___x_238_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6___boxed__const__1;
v___x_239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_239_, 0, v___x_238_);
lean_ctor_set(v___x_239_, 1, v___x_237_);
return v___x_239_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7___boxed__const__1(void){
_start:
{
uint32_t v___x_240_; lean_object* v___x_241_; 
v___x_240_ = 44;
v___x_241_ = lean_box_uint32(v___x_240_);
return v___x_241_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7(void){
_start:
{
lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_242_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6);
v___x_243_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7___boxed__const__1;
v___x_244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
lean_ctor_set(v___x_244_, 1, v___x_242_);
return v___x_244_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8___boxed__const__1(void){
_start:
{
uint32_t v___x_245_; lean_object* v___x_246_; 
v___x_245_ = 36;
v___x_246_ = lean_box_uint32(v___x_245_);
return v___x_246_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8(void){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_247_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7);
v___x_248_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8___boxed__const__1;
v___x_249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_248_);
lean_ctor_set(v___x_249_, 1, v___x_247_);
return v___x_249_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9___boxed__const__1(void){
_start:
{
uint32_t v___x_250_; lean_object* v___x_251_; 
v___x_250_ = 43;
v___x_251_ = lean_box_uint32(v___x_250_);
return v___x_251_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9(void){
_start:
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_252_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8);
v___x_253_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9___boxed__const__1;
v___x_254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
lean_ctor_set(v___x_254_, 1, v___x_252_);
return v___x_254_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10___boxed__const__1(void){
_start:
{
uint32_t v___x_255_; lean_object* v___x_256_; 
v___x_255_ = 61;
v___x_256_ = lean_box_uint32(v___x_255_);
return v___x_256_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10(void){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_257_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9);
v___x_258_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10___boxed__const__1;
v___x_259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_258_);
lean_ctor_set(v___x_259_, 1, v___x_257_);
return v___x_259_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11___boxed__const__1(void){
_start:
{
uint32_t v___x_260_; lean_object* v___x_261_; 
v___x_260_ = 38;
v___x_261_ = lean_box_uint32(v___x_260_);
return v___x_261_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11(void){
_start:
{
lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_262_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10);
v___x_263_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11___boxed__const__1;
v___x_264_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_264_, 0, v___x_263_);
lean_ctor_set(v___x_264_, 1, v___x_262_);
return v___x_264_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12___boxed__const__1(void){
_start:
{
uint32_t v___x_265_; lean_object* v___x_266_; 
v___x_265_ = 64;
v___x_266_ = lean_box_uint32(v___x_265_);
return v___x_266_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12(void){
_start:
{
lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_267_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11);
v___x_268_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12___boxed__const__1;
v___x_269_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
lean_ctor_set(v___x_269_, 1, v___x_267_);
return v___x_269_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13___boxed__const__1(void){
_start:
{
uint32_t v___x_270_; lean_object* v___x_271_; 
v___x_270_ = 93;
v___x_271_ = lean_box_uint32(v___x_270_);
return v___x_271_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13(void){
_start:
{
lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_272_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12);
v___x_273_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13___boxed__const__1;
v___x_274_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_274_, 0, v___x_273_);
lean_ctor_set(v___x_274_, 1, v___x_272_);
return v___x_274_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14___boxed__const__1(void){
_start:
{
uint32_t v___x_275_; lean_object* v___x_276_; 
v___x_275_ = 91;
v___x_276_ = lean_box_uint32(v___x_275_);
return v___x_276_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14(void){
_start:
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; 
v___x_277_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13);
v___x_278_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14___boxed__const__1;
v___x_279_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_279_, 0, v___x_278_);
lean_ctor_set(v___x_279_, 1, v___x_277_);
return v___x_279_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15___boxed__const__1(void){
_start:
{
uint32_t v___x_280_; lean_object* v___x_281_; 
v___x_280_ = 35;
v___x_281_ = lean_box_uint32(v___x_280_);
return v___x_281_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15(void){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_282_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14);
v___x_283_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15___boxed__const__1;
v___x_284_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_284_, 0, v___x_283_);
lean_ctor_set(v___x_284_, 1, v___x_282_);
return v___x_284_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16___boxed__const__1(void){
_start:
{
uint32_t v___x_285_; lean_object* v___x_286_; 
v___x_285_ = 63;
v___x_286_ = lean_box_uint32(v___x_285_);
return v___x_286_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16(void){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_287_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15);
v___x_288_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16___boxed__const__1;
v___x_289_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_289_, 0, v___x_288_);
lean_ctor_set(v___x_289_, 1, v___x_287_);
return v___x_289_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17___boxed__const__1(void){
_start:
{
uint32_t v___x_290_; lean_object* v___x_291_; 
v___x_290_ = 58;
v___x_291_ = lean_box_uint32(v___x_290_);
return v___x_291_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17(void){
_start:
{
lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; 
v___x_292_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16);
v___x_293_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17___boxed__const__1;
v___x_294_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_294_, 0, v___x_293_);
lean_ctor_set(v___x_294_, 1, v___x_292_);
return v___x_294_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18___boxed__const__1(void){
_start:
{
uint32_t v___x_295_; lean_object* v___x_296_; 
v___x_295_ = 59;
v___x_296_ = lean_box_uint32(v___x_295_);
return v___x_296_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_297_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17);
v___x_298_ = l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18___boxed__const__1;
v___x_299_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v___x_297_);
return v___x_299_;
}
}
static lean_object* _init_l_System_Uri_UriEscape_rfc3986ReservedChars(void){
_start:
{
lean_object* v___x_300_; 
v___x_300_ = lean_obj_once(&l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18, &l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18_once, _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex_spec__0(lean_object* v_s_301_, lean_object* v_p_302_){
_start:
{
lean_object* v___x_303_; uint8_t v_decide_304_; 
v___x_303_ = lean_string_utf8_byte_size(v_s_301_);
v_decide_304_ = lean_nat_dec_eq(v_p_302_, v___x_303_);
if (v_decide_304_ == 0)
{
lean_object* v___y_306_; lean_object* v___y_307_; uint32_t v___y_311_; uint32_t v___x_323_; uint32_t v___x_324_; uint8_t v___x_325_; 
v___x_323_ = lean_string_utf8_get_fast(v_s_301_, v_p_302_);
v___x_324_ = 97;
v___x_325_ = lean_uint32_dec_le(v___x_324_, v___x_323_);
if (v___x_325_ == 0)
{
v___y_311_ = v___x_323_;
goto v___jp_310_;
}
else
{
uint32_t v___x_326_; uint8_t v___x_327_; 
v___x_326_ = 122;
v___x_327_ = lean_uint32_dec_le(v___x_323_, v___x_326_);
if (v___x_327_ == 0)
{
v___y_311_ = v___x_323_;
goto v___jp_310_;
}
else
{
uint32_t v___x_328_; uint32_t v___x_329_; 
v___x_328_ = 4294967264;
v___x_329_ = lean_uint32_add(v___x_323_, v___x_328_);
v___y_311_ = v___x_329_;
goto v___jp_310_;
}
}
v___jp_305_:
{
lean_object* v___x_308_; 
v___x_308_ = lean_nat_add(v_p_302_, v___y_307_);
lean_dec(v_p_302_);
v_s_301_ = v___y_306_;
v_p_302_ = v___x_308_;
goto _start;
}
v___jp_310_:
{
lean_object* v___x_312_; uint32_t v___x_313_; uint8_t v___x_314_; 
lean_inc(v_p_302_);
v___x_312_ = lean_string_utf8_set(v_s_301_, v_p_302_, v___y_311_);
v___x_313_ = 127;
v___x_314_ = lean_uint32_dec_le(v___y_311_, v___x_313_);
if (v___x_314_ == 0)
{
uint32_t v___x_315_; uint8_t v___x_316_; 
v___x_315_ = 2047;
v___x_316_ = lean_uint32_dec_le(v___y_311_, v___x_315_);
if (v___x_316_ == 0)
{
uint32_t v___x_317_; uint8_t v___x_318_; 
v___x_317_ = 65535;
v___x_318_ = lean_uint32_dec_le(v___y_311_, v___x_317_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; 
v___x_319_ = lean_unsigned_to_nat(4u);
v___y_306_ = v___x_312_;
v___y_307_ = v___x_319_;
goto v___jp_305_;
}
else
{
lean_object* v___x_320_; 
v___x_320_ = lean_unsigned_to_nat(3u);
v___y_306_ = v___x_312_;
v___y_307_ = v___x_320_;
goto v___jp_305_;
}
}
else
{
lean_object* v___x_321_; 
v___x_321_ = lean_unsigned_to_nat(2u);
v___y_306_ = v___x_312_;
v___y_307_ = v___x_321_;
goto v___jp_305_;
}
}
else
{
lean_object* v___x_322_; 
v___x_322_ = lean_unsigned_to_nat(1u);
v___y_306_ = v___x_312_;
v___y_307_ = v___x_322_;
goto v___jp_305_;
}
}
}
else
{
lean_dec(v_p_302_);
return v_s_301_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex(uint8_t v_c_330_){
_start:
{
uint8_t v___x_331_; uint8_t v___x_332_; uint8_t v_d2_333_; uint8_t v_d1_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_331_ = 16;
v___x_332_ = 4;
v_d2_333_ = lean_uint8_shift_right(v_c_330_, v___x_332_);
v_d1_334_ = lean_uint8_mod(v_c_330_, v___x_331_);
v___x_335_ = lean_uint8_to_nat(v_d2_333_);
v___x_336_ = l_hexDigitRepr(v___x_335_);
v___x_337_ = lean_uint8_to_nat(v_d1_334_);
v___x_338_ = l_hexDigitRepr(v___x_337_);
v___x_339_ = lean_string_append(v___x_336_, v___x_338_);
lean_dec_ref(v___x_338_);
v___x_340_ = lean_unsigned_to_nat(0u);
v___x_341_ = l_String_mapAux___at___00__private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex_spec__0(v___x_339_, v___x_340_);
return v___x_341_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex___boxed(lean_object* v_c_342_){
_start:
{
uint8_t v_c_boxed_343_; lean_object* v_res_344_; 
v_c_boxed_343_ = lean_unbox(v_c_342_);
v_res_344_ = l___private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex(v_c_boxed_343_);
return v_res_344_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1(lean_object* v_as_346_, size_t v_i_347_, size_t v_stop_348_, lean_object* v_b_349_){
_start:
{
uint8_t v___x_350_; 
v___x_350_ = lean_usize_dec_eq(v_i_347_, v_stop_348_);
if (v___x_350_ == 0)
{
uint8_t v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; size_t v___x_356_; size_t v___x_357_; 
v___x_351_ = lean_byte_array_uget(v_as_346_, v_i_347_);
v___x_352_ = ((lean_object*)(l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1___closed__0));
v___x_353_ = lean_string_append(v_b_349_, v___x_352_);
v___x_354_ = l___private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex(v___x_351_);
v___x_355_ = lean_string_append(v___x_353_, v___x_354_);
lean_dec_ref(v___x_354_);
v___x_356_ = ((size_t)1ULL);
v___x_357_ = lean_usize_add(v_i_347_, v___x_356_);
v_i_347_ = v___x_357_;
v_b_349_ = v___x_355_;
goto _start;
}
else
{
return v_b_349_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1___boxed(lean_object* v_as_359_, lean_object* v_i_360_, lean_object* v_stop_361_, lean_object* v_b_362_){
_start:
{
size_t v_i_boxed_363_; size_t v_stop_boxed_364_; lean_object* v_res_365_; 
v_i_boxed_363_ = lean_unbox_usize(v_i_360_);
lean_dec(v_i_360_);
v_stop_boxed_364_ = lean_unbox_usize(v_stop_361_);
lean_dec(v_stop_361_);
v_res_365_ = l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1(v_as_359_, v_i_boxed_363_, v_stop_boxed_364_, v_b_362_);
lean_dec_ref(v_as_359_);
return v_res_365_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__0(uint32_t v_a_366_, lean_object* v_x_367_){
_start:
{
if (lean_obj_tag(v_x_367_) == 0)
{
uint8_t v___x_368_; 
v___x_368_ = 0;
return v___x_368_;
}
else
{
lean_object* v_head_369_; lean_object* v_tail_370_; uint32_t v___x_371_; uint8_t v___x_372_; 
v_head_369_ = lean_ctor_get(v_x_367_, 0);
v_tail_370_ = lean_ctor_get(v_x_367_, 1);
v___x_371_ = lean_unbox_uint32(v_head_369_);
v___x_372_ = lean_uint32_dec_eq(v_a_366_, v___x_371_);
if (v___x_372_ == 0)
{
v_x_367_ = v_tail_370_;
goto _start;
}
else
{
return v___x_372_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__0___boxed(lean_object* v_a_374_, lean_object* v_x_375_){
_start:
{
uint32_t v_a_boxed_376_; uint8_t v_res_377_; lean_object* v_r_378_; 
v_a_boxed_376_ = lean_unbox_uint32(v_a_374_);
lean_dec(v_a_374_);
v_res_377_ = l_List_elem___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__0(v_a_boxed_376_, v_x_375_);
lean_dec(v_x_375_);
v_r_378_ = lean_box(v_res_377_);
return v_r_378_;
}
}
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_uriEscapeAsciiChar(uint32_t v_c_379_){
_start:
{
lean_object* v___x_386_; uint8_t v___x_387_; 
v___x_386_ = l_System_Uri_UriEscape_rfc3986ReservedChars;
v___x_387_ = l_List_elem___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__0(v_c_379_, v___x_386_);
if (v___x_387_ == 0)
{
uint32_t v___x_388_; uint8_t v___x_389_; 
v___x_388_ = 32;
v___x_389_ = lean_uint32_dec_lt(v_c_379_, v___x_388_);
if (v___x_389_ == 0)
{
lean_object* v___x_390_; lean_object* v___x_391_; uint8_t v___x_392_; 
v___x_390_ = lean_uint32_to_nat(v_c_379_);
v___x_391_ = lean_unsigned_to_nat(127u);
v___x_392_ = lean_nat_dec_lt(v___x_390_, v___x_391_);
lean_dec(v___x_390_);
if (v___x_392_ == 0)
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; uint8_t v___x_398_; 
v___x_393_ = ((lean_object*)(l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1___closed__0));
v___x_394_ = lean_string_push(v___x_393_, v_c_379_);
v___x_395_ = lean_string_to_utf8(v___x_394_);
v___x_396_ = lean_unsigned_to_nat(0u);
v___x_397_ = lean_byte_array_size(v___x_395_);
v___x_398_ = lean_nat_dec_lt(v___x_396_, v___x_397_);
if (v___x_398_ == 0)
{
lean_dec_ref(v___x_395_);
return v___x_393_;
}
else
{
size_t v___x_399_; size_t v___x_400_; lean_object* v___x_401_; 
v___x_399_ = ((size_t)0ULL);
v___x_400_ = lean_usize_of_nat(v___x_397_);
v___x_401_ = l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1(v___x_395_, v___x_399_, v___x_400_, v___x_393_);
lean_dec_ref(v___x_395_);
return v___x_401_;
}
}
else
{
lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_402_ = ((lean_object*)(l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1___closed__0));
v___x_403_ = lean_string_push(v___x_402_, v_c_379_);
return v___x_403_;
}
}
else
{
goto v___jp_380_;
}
}
else
{
goto v___jp_380_;
}
v___jp_380_:
{
lean_object* v___x_381_; lean_object* v___x_382_; uint8_t v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_381_ = ((lean_object*)(l_ByteArray_foldlMUnsafe_fold___at___00System_Uri_UriEscape_uriEscapeAsciiChar_spec__1___closed__0));
v___x_382_ = lean_uint32_to_nat(v_c_379_);
v___x_383_ = lean_uint8_of_nat(v___x_382_);
lean_dec(v___x_382_);
v___x_384_ = l___private_Init_System_Uri_0__System_Uri_UriEscape_uriEscapeAsciiChar_uInt8ToHex(v___x_383_);
v___x_385_ = lean_string_append(v___x_381_, v___x_384_);
lean_dec_ref(v___x_384_);
return v___x_385_;
}
}
}
LEAN_EXPORT lean_object* l_System_Uri_UriEscape_uriEscapeAsciiChar___boxed(lean_object* v_c_404_){
_start:
{
uint32_t v_c_boxed_405_; lean_object* v_res_406_; 
v_c_boxed_405_ = lean_unbox_uint32(v_c_404_);
lean_dec(v_c_404_);
v_res_406_ = l_System_Uri_UriEscape_uriEscapeAsciiChar(v_c_boxed_405_);
return v_res_406_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___redArg(lean_object* v___x_407_, lean_object* v_uri_408_, lean_object* v_a_409_, lean_object* v_b_410_){
_start:
{
uint8_t v_decide_411_; 
v_decide_411_ = lean_nat_dec_eq(v_a_409_, v___x_407_);
if (v_decide_411_ == 0)
{
uint32_t v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; 
v___x_412_ = lean_string_utf8_get_fast(v_uri_408_, v_a_409_);
v___x_413_ = lean_string_utf8_next_fast(v_uri_408_, v_a_409_);
lean_dec(v_a_409_);
v___x_414_ = l_System_Uri_UriEscape_uriEscapeAsciiChar(v___x_412_);
v___x_415_ = lean_string_append(v_b_410_, v___x_414_);
lean_dec_ref(v___x_414_);
v_a_409_ = v___x_413_;
v_b_410_ = v___x_415_;
goto _start;
}
else
{
lean_dec(v_a_409_);
return v_b_410_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___redArg___boxed(lean_object* v___x_417_, lean_object* v_uri_418_, lean_object* v_a_419_, lean_object* v_b_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___redArg(v___x_417_, v_uri_418_, v_a_419_, v_b_420_);
lean_dec_ref(v_uri_418_);
lean_dec(v___x_417_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l_System_Uri_escapeUri(lean_object* v_uri_422_){
_start:
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_423_ = ((lean_object*)(l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1___closed__0));
v___x_424_ = lean_string_utf8_byte_size(v_uri_422_);
v___x_425_ = lean_unsigned_to_nat(0u);
v___x_426_ = l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___redArg(v___x_424_, v_uri_422_, v___x_425_, v___x_423_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_System_Uri_escapeUri___boxed(lean_object* v_uri_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l_System_Uri_escapeUri(v_uri_427_);
lean_dec_ref(v_uri_427_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0(lean_object* v___x_429_, lean_object* v___x_430_, lean_object* v_uri_431_, lean_object* v_inst_432_, lean_object* v_R_433_, lean_object* v_a_434_, lean_object* v_b_435_, lean_object* v_c_436_){
_start:
{
lean_object* v___x_437_; 
v___x_437_ = l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___redArg(v___x_430_, v_uri_431_, v_a_434_, v_b_435_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___boxed(lean_object* v___x_438_, lean_object* v___x_439_, lean_object* v_uri_440_, lean_object* v_inst_441_, lean_object* v_R_442_, lean_object* v_a_443_, lean_object* v_b_444_, lean_object* v_c_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0(v___x_438_, v___x_439_, v_uri_440_, v_inst_441_, v_R_442_, v_a_443_, v_b_444_, v_c_445_);
lean_dec_ref(v_uri_440_);
lean_dec(v___x_439_);
lean_dec_ref(v___x_438_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l_System_Uri_unescapeUri(lean_object* v_s_447_){
_start:
{
lean_object* v___x_448_; 
v___x_448_ = l_System_Uri_UriEscape_decodeUri(v_s_447_);
return v___x_448_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___redArg(lean_object* v___x_449_, lean_object* v_uri_450_, lean_object* v___x_451_, lean_object* v_countdown_452_, lean_object* v_inner_453_, lean_object* v_b_454_){
_start:
{
lean_object* v___x_455_; uint8_t v___x_456_; 
v___x_455_ = lean_unsigned_to_nat(1u);
v___x_456_ = lean_nat_dec_eq(v_countdown_452_, v___x_455_);
if (v___x_456_ == 0)
{
uint8_t v_decide_457_; 
v_decide_457_ = lean_nat_dec_eq(v_inner_453_, v___x_451_);
if (v_decide_457_ == 0)
{
lean_object* v___x_458_; uint32_t v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; 
v___x_458_ = lean_string_utf8_next_fast(v_uri_450_, v_inner_453_);
v___x_459_ = lean_string_utf8_get_fast(v_uri_450_, v_inner_453_);
lean_dec(v_inner_453_);
v___x_460_ = lean_nat_sub(v_countdown_452_, v___x_455_);
lean_dec(v_countdown_452_);
v___x_461_ = lean_box_uint32(v___x_459_);
v___x_462_ = lean_array_push(v_b_454_, v___x_461_);
v_countdown_452_ = v___x_460_;
v_inner_453_ = v___x_458_;
v_b_454_ = v___x_462_;
goto _start;
}
else
{
lean_dec(v_inner_453_);
lean_dec(v_countdown_452_);
return v_b_454_;
}
}
else
{
lean_dec(v_inner_453_);
lean_dec(v_countdown_452_);
return v_b_454_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___redArg___boxed(lean_object* v___x_464_, lean_object* v_uri_465_, lean_object* v___x_466_, lean_object* v_countdown_467_, lean_object* v_inner_468_, lean_object* v_b_469_){
_start:
{
lean_object* v_res_470_; 
v_res_470_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___redArg(v___x_464_, v_uri_465_, v___x_466_, v_countdown_467_, v_inner_468_, v_b_469_);
lean_dec(v___x_466_);
lean_dec_ref(v_uri_465_);
lean_dec_ref(v___x_464_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_normalizeDriveLetter(lean_object* v_uri_473_){
_start:
{
lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_474_ = lean_unsigned_to_nat(0u);
v___x_475_ = lean_string_utf8_byte_size(v_uri_473_);
lean_inc_ref(v_uri_473_);
v___x_476_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_476_, 0, v_uri_473_);
lean_ctor_set(v___x_476_, 1, v___x_474_);
lean_ctor_set(v___x_476_, 2, v___x_475_);
v___x_477_ = lean_unsigned_to_nat(3u);
v___x_478_ = ((lean_object*)(l___private_Init_System_Uri_0__System_Uri_normalizeDriveLetter___closed__0));
v___x_479_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___redArg(v___x_476_, v_uri_473_, v___x_475_, v___x_477_, v___x_474_, v___x_478_);
lean_dec_ref_known(v___x_476_, 3);
v___x_480_ = lean_array_to_list(v___x_479_);
if (lean_obj_tag(v___x_480_) == 1)
{
lean_object* v_tail_481_; 
v_tail_481_ = lean_ctor_get(v___x_480_, 1);
lean_inc(v_tail_481_);
if (lean_obj_tag(v_tail_481_) == 1)
{
lean_object* v_head_482_; lean_object* v_head_483_; lean_object* v_tail_484_; uint32_t v___x_485_; uint32_t v___x_486_; uint8_t v___x_487_; 
v_head_482_ = lean_ctor_get(v___x_480_, 0);
lean_inc(v_head_482_);
lean_dec_ref_known(v___x_480_, 2);
v_head_483_ = lean_ctor_get(v_tail_481_, 0);
lean_inc(v_head_483_);
v_tail_484_ = lean_ctor_get(v_tail_481_, 1);
lean_inc(v_tail_484_);
lean_dec_ref_known(v_tail_481_, 2);
v___x_485_ = 58;
v___x_486_ = lean_unbox_uint32(v_head_483_);
lean_dec(v_head_483_);
v___x_487_ = lean_uint32_dec_eq(v___x_486_, v___x_485_);
if (v___x_487_ == 0)
{
lean_dec(v_tail_484_);
lean_dec(v_head_482_);
return v_uri_473_;
}
else
{
if (lean_obj_tag(v_tail_484_) == 0)
{
uint32_t v___x_488_; uint32_t v___x_489_; uint8_t v___x_490_; 
v___x_488_ = 65;
v___x_489_ = lean_unbox_uint32(v_head_482_);
v___x_490_ = lean_uint32_dec_le(v___x_488_, v___x_489_);
if (v___x_490_ == 0)
{
lean_dec(v_head_482_);
return v_uri_473_;
}
else
{
uint32_t v___x_491_; uint32_t v___x_492_; uint8_t v___x_493_; 
v___x_491_ = 90;
v___x_492_ = lean_unbox_uint32(v_head_482_);
lean_dec(v_head_482_);
v___x_493_ = lean_uint32_dec_le(v___x_492_, v___x_491_);
if (v___x_493_ == 0)
{
return v_uri_473_;
}
else
{
uint32_t v___x_494_; uint8_t v___x_495_; 
v___x_494_ = lean_string_utf8_get(v_uri_473_, v___x_474_);
v___x_495_ = lean_uint32_dec_le(v___x_488_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; 
v___x_496_ = lean_string_utf8_set(v_uri_473_, v___x_474_, v___x_494_);
return v___x_496_;
}
else
{
uint8_t v___x_497_; 
v___x_497_ = lean_uint32_dec_le(v___x_494_, v___x_491_);
if (v___x_497_ == 0)
{
lean_object* v___x_498_; 
v___x_498_ = lean_string_utf8_set(v_uri_473_, v___x_474_, v___x_494_);
return v___x_498_;
}
else
{
uint32_t v___x_499_; uint32_t v___x_500_; lean_object* v___x_501_; 
v___x_499_ = 32;
v___x_500_ = lean_uint32_add(v___x_494_, v___x_499_);
v___x_501_ = lean_string_utf8_set(v_uri_473_, v___x_474_, v___x_500_);
return v___x_501_;
}
}
}
}
}
else
{
lean_dec(v_tail_484_);
lean_dec(v_head_482_);
return v_uri_473_;
}
}
}
else
{
lean_dec_ref_known(v___x_480_, 2);
lean_dec(v_tail_481_);
return v_uri_473_;
}
}
else
{
lean_dec(v___x_480_);
return v_uri_473_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat(lean_object* v___x_502_, lean_object* v_uri_503_, lean_object* v___x_504_, lean_object* v_inst_505_, lean_object* v_R_506_, lean_object* v_countdown_507_, lean_object* v_inner_508_, lean_object* v_b_509_){
_start:
{
lean_object* v___x_510_; 
v___x_510_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___redArg(v___x_502_, v_uri_503_, v___x_504_, v_countdown_507_, v_inner_508_, v_b_509_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___boxed(lean_object* v___x_511_, lean_object* v_uri_512_, lean_object* v___x_513_, lean_object* v_inst_514_, lean_object* v_R_515_, lean_object* v_countdown_516_, lean_object* v_inner_517_, lean_object* v_b_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat(v___x_511_, v_uri_512_, v___x_513_, v_inst_514_, v_R_515_, v_countdown_516_, v_inner_517_, v_b_518_);
lean_dec(v___x_513_);
lean_dec_ref(v_uri_512_);
lean_dec_ref(v___x_511_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0(lean_object* v___x_520_, lean_object* v_uri_521_, lean_object* v___x_522_, lean_object* v_inst_523_, lean_object* v_R_524_, lean_object* v_a_525_, lean_object* v_b_526_){
_start:
{
lean_object* v___f_527_; lean_object* v___f_528_; lean_object* v___x_529_; 
v___f_527_ = lean_ctor_get(v_a_525_, 0);
lean_inc(v___f_527_);
v___f_528_ = lean_ctor_get(v_a_525_, 1);
lean_inc(v___f_528_);
lean_dec_ref(v_a_525_);
v___x_529_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___flat___redArg(v___x_520_, v_uri_521_, v___x_522_, v___f_527_, v___f_528_, v_b_526_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0___boxed(lean_object* v___x_530_, lean_object* v_uri_531_, lean_object* v___x_532_, lean_object* v_inst_533_, lean_object* v_R_534_, lean_object* v_a_535_, lean_object* v_b_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveLetter_spec__0(v___x_530_, v_uri_531_, v___x_532_, v_inst_533_, v_R_534_, v_a_535_, v_b_536_);
lean_dec(v___x_532_);
lean_dec_ref(v_uri_531_);
lean_dec_ref(v___x_530_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00System_Uri_pathToUri_spec__0(lean_object* v_s_538_, lean_object* v_p_539_){
_start:
{
lean_object* v___x_540_; uint8_t v_decide_541_; 
v___x_540_ = lean_string_utf8_byte_size(v_s_538_);
v_decide_541_ = lean_nat_dec_eq(v_p_539_, v___x_540_);
if (v_decide_541_ == 0)
{
lean_object* v___y_543_; lean_object* v___y_544_; uint32_t v___y_548_; uint32_t v___x_560_; uint32_t v___x_561_; uint8_t v___x_562_; 
v___x_560_ = lean_string_utf8_get_fast(v_s_538_, v_p_539_);
v___x_561_ = 92;
v___x_562_ = lean_uint32_dec_eq(v___x_560_, v___x_561_);
if (v___x_562_ == 0)
{
v___y_548_ = v___x_560_;
goto v___jp_547_;
}
else
{
uint32_t v___x_563_; 
v___x_563_ = 47;
v___y_548_ = v___x_563_;
goto v___jp_547_;
}
v___jp_542_:
{
lean_object* v___x_545_; 
v___x_545_ = lean_nat_add(v_p_539_, v___y_544_);
lean_dec(v_p_539_);
v_s_538_ = v___y_543_;
v_p_539_ = v___x_545_;
goto _start;
}
v___jp_547_:
{
lean_object* v___x_549_; uint32_t v___x_550_; uint8_t v___x_551_; 
lean_inc(v_p_539_);
v___x_549_ = lean_string_utf8_set(v_s_538_, v_p_539_, v___y_548_);
v___x_550_ = 127;
v___x_551_ = lean_uint32_dec_le(v___y_548_, v___x_550_);
if (v___x_551_ == 0)
{
uint32_t v___x_552_; uint8_t v___x_553_; 
v___x_552_ = 2047;
v___x_553_ = lean_uint32_dec_le(v___y_548_, v___x_552_);
if (v___x_553_ == 0)
{
uint32_t v___x_554_; uint8_t v___x_555_; 
v___x_554_ = 65535;
v___x_555_ = lean_uint32_dec_le(v___y_548_, v___x_554_);
if (v___x_555_ == 0)
{
lean_object* v___x_556_; 
v___x_556_ = lean_unsigned_to_nat(4u);
v___y_543_ = v___x_549_;
v___y_544_ = v___x_556_;
goto v___jp_542_;
}
else
{
lean_object* v___x_557_; 
v___x_557_ = lean_unsigned_to_nat(3u);
v___y_543_ = v___x_549_;
v___y_544_ = v___x_557_;
goto v___jp_542_;
}
}
else
{
lean_object* v___x_558_; 
v___x_558_ = lean_unsigned_to_nat(2u);
v___y_543_ = v___x_549_;
v___y_544_ = v___x_558_;
goto v___jp_542_;
}
}
else
{
lean_object* v___x_559_; 
v___x_559_ = lean_unsigned_to_nat(1u);
v___y_543_ = v___x_549_;
v___y_544_ = v___x_559_;
goto v___jp_542_;
}
}
}
else
{
lean_dec(v_p_539_);
return v_s_538_;
}
}
}
LEAN_EXPORT lean_object* l_System_Uri_pathToUri(lean_object* v_fname_567_){
_start:
{
lean_object* v___y_569_; lean_object* v_uri_573_; lean_object* v_uri_585_; uint8_t v___x_586_; 
v_uri_585_ = l_System_FilePath_normalize(v_fname_567_);
v___x_586_ = l_System_Platform_isWindows;
if (v___x_586_ == 0)
{
v_uri_573_ = v_uri_585_;
goto v___jp_572_;
}
else
{
lean_object* v_uri_587_; lean_object* v___x_588_; lean_object* v_uri_589_; 
v_uri_587_ = l___private_Init_System_Uri_0__System_Uri_normalizeDriveLetter(v_uri_585_);
v___x_588_ = lean_unsigned_to_nat(0u);
v_uri_589_ = l_String_mapAux___at___00System_Uri_pathToUri_spec__0(v_uri_587_, v___x_588_);
v_uri_573_ = v_uri_589_;
goto v___jp_572_;
}
v___jp_568_:
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = ((lean_object*)(l_System_Uri_pathToUri___closed__0));
v___x_571_ = lean_string_append(v___x_570_, v___y_569_);
lean_dec_ref(v___y_569_);
return v___x_571_;
}
v___jp_572_:
{
lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v_uri_577_; lean_object* v___x_578_; lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_574_ = ((lean_object*)(l_panic___at___00System_Uri_UriEscape_decodeUri_spec__1___closed__0));
v___x_575_ = lean_string_utf8_byte_size(v_uri_573_);
v___x_576_ = lean_unsigned_to_nat(0u);
v_uri_577_ = l_WellFounded_opaqueFix_u2083___at___00System_Uri_escapeUri_spec__0___redArg(v___x_575_, v_uri_573_, v___x_576_, v___x_574_);
lean_dec_ref(v_uri_573_);
v___x_578_ = lean_string_utf8_byte_size(v_uri_577_);
v___x_579_ = lean_unsigned_to_nat(1u);
v___x_580_ = lean_nat_dec_le(v___x_579_, v___x_578_);
if (v___x_580_ == 0)
{
v___y_569_ = v_uri_577_;
goto v___jp_568_;
}
else
{
lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_581_ = ((lean_object*)(l_System_Uri_pathToUri___closed__1));
v___x_582_ = lean_string_memcmp(v_uri_577_, v___x_581_, v___x_576_, v___x_576_, v___x_579_);
if (v___x_582_ == 0)
{
v___y_569_ = v_uri_577_;
goto v___jp_568_;
}
else
{
lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_583_ = ((lean_object*)(l_System_Uri_pathToUri___closed__2));
v___x_584_ = lean_string_append(v___x_583_, v_uri_577_);
lean_dec_ref(v_uri_577_);
return v___x_584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___redArg(lean_object* v_str_590_, lean_object* v_startInclusive_591_, lean_object* v_endExclusive_592_, lean_object* v_countdown_593_, lean_object* v_inner_594_, lean_object* v_b_595_){
_start:
{
lean_object* v___x_596_; uint8_t v___x_597_; 
v___x_596_ = lean_unsigned_to_nat(1u);
v___x_597_ = lean_nat_dec_eq(v_countdown_593_, v___x_596_);
if (v___x_597_ == 0)
{
lean_object* v___x_598_; uint8_t v_decide_599_; 
v___x_598_ = lean_nat_sub(v_endExclusive_592_, v_startInclusive_591_);
v_decide_599_ = lean_nat_dec_eq(v_inner_594_, v___x_598_);
lean_dec(v___x_598_);
if (v_decide_599_ == 0)
{
lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; uint32_t v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_600_ = lean_nat_add(v_startInclusive_591_, v_inner_594_);
lean_dec(v_inner_594_);
v___x_601_ = lean_string_utf8_next_fast(v_str_590_, v___x_600_);
v___x_602_ = lean_nat_sub(v___x_601_, v_startInclusive_591_);
v___x_603_ = lean_string_utf8_get_fast(v_str_590_, v___x_600_);
lean_dec(v___x_600_);
v___x_604_ = lean_nat_sub(v_countdown_593_, v___x_596_);
lean_dec(v_countdown_593_);
v___x_605_ = lean_box_uint32(v___x_603_);
v___x_606_ = lean_array_push(v_b_595_, v___x_605_);
v_countdown_593_ = v___x_604_;
v_inner_594_ = v___x_602_;
v_b_595_ = v___x_606_;
goto _start;
}
else
{
lean_dec(v_inner_594_);
lean_dec(v_countdown_593_);
return v_b_595_;
}
}
else
{
lean_dec(v_inner_594_);
lean_dec(v_countdown_593_);
return v_b_595_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___redArg___boxed(lean_object* v_str_608_, lean_object* v_startInclusive_609_, lean_object* v_endExclusive_610_, lean_object* v_countdown_611_, lean_object* v_inner_612_, lean_object* v_b_613_){
_start:
{
lean_object* v_res_614_; 
v_res_614_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___redArg(v_str_608_, v_startInclusive_609_, v_endExclusive_610_, v_countdown_611_, v_inner_612_, v_b_613_);
lean_dec(v_endExclusive_610_);
lean_dec(v_startInclusive_609_);
lean_dec_ref(v_str_608_);
return v_res_614_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_normalizeDriveExpression(lean_object* v_p_615_){
_start:
{
lean_object* v___f_616_; lean_object* v___f_617_; lean_object* v___f_618_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
v___f_616_ = lean_ctor_get(v_p_615_, 0);
v___f_617_ = lean_ctor_get(v_p_615_, 1);
v___f_618_ = lean_ctor_get(v_p_615_, 2);
v___x_624_ = lean_unsigned_to_nat(0u);
v___x_625_ = lean_unsigned_to_nat(4u);
v___x_626_ = ((lean_object*)(l___private_Init_System_Uri_0__System_Uri_normalizeDriveLetter___closed__0));
v___x_627_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___redArg(v___f_616_, v___f_617_, v___f_618_, v___x_625_, v___x_624_, v___x_626_);
v___x_628_ = lean_array_to_list(v___x_627_);
if (lean_obj_tag(v___x_628_) == 1)
{
lean_object* v_head_629_; lean_object* v_tail_630_; uint32_t v___x_631_; uint32_t v___x_632_; uint8_t v___x_633_; 
v_head_629_ = lean_ctor_get(v___x_628_, 0);
lean_inc(v_head_629_);
v_tail_630_ = lean_ctor_get(v___x_628_, 1);
lean_inc(v_tail_630_);
lean_dec_ref_known(v___x_628_, 2);
v___x_631_ = 47;
v___x_632_ = lean_unbox_uint32(v_head_629_);
lean_dec(v_head_629_);
v___x_633_ = lean_uint32_dec_eq(v___x_632_, v___x_631_);
if (v___x_633_ == 0)
{
lean_dec(v_tail_630_);
goto v___jp_619_;
}
else
{
if (lean_obj_tag(v_tail_630_) == 1)
{
lean_object* v_tail_634_; 
v_tail_634_ = lean_ctor_get(v_tail_630_, 1);
lean_inc(v_tail_634_);
if (lean_obj_tag(v_tail_634_) == 1)
{
lean_object* v_head_635_; lean_object* v_head_636_; lean_object* v_tail_637_; uint32_t v___x_638_; uint32_t v___x_639_; uint8_t v___x_640_; 
v_head_635_ = lean_ctor_get(v_tail_630_, 0);
lean_inc(v_head_635_);
lean_dec_ref_known(v_tail_630_, 2);
v_head_636_ = lean_ctor_get(v_tail_634_, 0);
lean_inc(v_head_636_);
v_tail_637_ = lean_ctor_get(v_tail_634_, 1);
lean_inc(v_tail_637_);
lean_dec_ref_known(v_tail_634_, 2);
v___x_638_ = 58;
v___x_639_ = lean_unbox_uint32(v_head_636_);
lean_dec(v_head_636_);
v___x_640_ = lean_uint32_dec_eq(v___x_639_, v___x_638_);
if (v___x_640_ == 0)
{
lean_dec(v_tail_637_);
lean_dec(v_head_635_);
goto v___jp_619_;
}
else
{
if (lean_obj_tag(v_tail_637_) == 0)
{
uint32_t v___x_665_; uint32_t v___x_666_; uint8_t v___x_667_; 
v___x_665_ = 65;
v___x_666_ = lean_unbox_uint32(v_head_635_);
v___x_667_ = lean_uint32_dec_le(v___x_665_, v___x_666_);
if (v___x_667_ == 0)
{
goto v___jp_656_;
}
else
{
uint32_t v___x_668_; uint32_t v___x_669_; uint8_t v___x_670_; 
v___x_668_ = 90;
v___x_669_ = lean_unbox_uint32(v_head_635_);
v___x_670_ = lean_uint32_dec_le(v___x_669_, v___x_668_);
if (v___x_670_ == 0)
{
goto v___jp_656_;
}
else
{
lean_dec(v_head_635_);
goto v___jp_641_;
}
}
v___jp_641_:
{
lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; uint32_t v___x_646_; uint32_t v___x_647_; uint8_t v___x_648_; 
v___x_642_ = lean_unsigned_to_nat(1u);
v___x_643_ = l_String_Slice_Pos_nextn___flat(v___f_616_, v___f_617_, v___f_618_, v___x_624_, v___x_642_);
v___x_644_ = lean_nat_add(v___f_617_, v___x_643_);
lean_dec(v___x_643_);
v___x_645_ = lean_string_utf8_extract_fast(v___f_616_, v___x_644_, v___f_618_);
lean_dec(v___x_644_);
v___x_646_ = lean_string_utf8_get(v___x_645_, v___x_624_);
v___x_647_ = 97;
v___x_648_ = lean_uint32_dec_le(v___x_647_, v___x_646_);
if (v___x_648_ == 0)
{
lean_object* v___x_649_; 
v___x_649_ = lean_string_utf8_set(v___x_645_, v___x_624_, v___x_646_);
return v___x_649_;
}
else
{
uint32_t v___x_650_; uint8_t v___x_651_; 
v___x_650_ = 122;
v___x_651_ = lean_uint32_dec_le(v___x_646_, v___x_650_);
if (v___x_651_ == 0)
{
lean_object* v___x_652_; 
v___x_652_ = lean_string_utf8_set(v___x_645_, v___x_624_, v___x_646_);
return v___x_652_;
}
else
{
uint32_t v___x_653_; uint32_t v___x_654_; lean_object* v___x_655_; 
v___x_653_ = 4294967264;
v___x_654_ = lean_uint32_add(v___x_646_, v___x_653_);
v___x_655_ = lean_string_utf8_set(v___x_645_, v___x_624_, v___x_654_);
return v___x_655_;
}
}
}
v___jp_656_:
{
uint32_t v___x_657_; uint32_t v___x_658_; uint8_t v___x_659_; 
v___x_657_ = 97;
v___x_658_ = lean_unbox_uint32(v_head_635_);
v___x_659_ = lean_uint32_dec_le(v___x_657_, v___x_658_);
if (v___x_659_ == 0)
{
lean_object* v___x_660_; 
lean_dec(v_head_635_);
v___x_660_ = lean_string_utf8_extract_fast(v___f_616_, v___f_617_, v___f_618_);
return v___x_660_;
}
else
{
uint32_t v___x_661_; uint32_t v___x_662_; uint8_t v___x_663_; 
v___x_661_ = 122;
v___x_662_ = lean_unbox_uint32(v_head_635_);
lean_dec(v_head_635_);
v___x_663_ = lean_uint32_dec_le(v___x_662_, v___x_661_);
if (v___x_663_ == 0)
{
lean_object* v___x_664_; 
v___x_664_ = lean_string_utf8_extract_fast(v___f_616_, v___f_617_, v___f_618_);
return v___x_664_;
}
else
{
goto v___jp_641_;
}
}
}
}
else
{
lean_dec(v_tail_637_);
lean_dec(v_head_635_);
goto v___jp_619_;
}
}
}
else
{
lean_dec(v_tail_634_);
lean_dec_ref_known(v_tail_630_, 2);
goto v___jp_619_;
}
}
else
{
lean_dec(v_tail_630_);
goto v___jp_619_;
}
}
}
else
{
lean_dec(v___x_628_);
goto v___jp_619_;
}
v___jp_619_:
{
lean_object* v_str_620_; lean_object* v_startInclusive_621_; lean_object* v_endExclusive_622_; lean_object* v___x_623_; 
v_str_620_ = lean_ctor_get(v_p_615_, 0);
v_startInclusive_621_ = lean_ctor_get(v_p_615_, 1);
v_endExclusive_622_ = lean_ctor_get(v_p_615_, 2);
v___x_623_ = lean_string_utf8_extract_fast(v_str_620_, v_startInclusive_621_, v_endExclusive_622_);
return v___x_623_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_System_Uri_0__System_Uri_normalizeDriveExpression___boxed(lean_object* v_p_671_){
_start:
{
lean_object* v_res_672_; 
v_res_672_ = l___private_Init_System_Uri_0__System_Uri_normalizeDriveExpression(v_p_671_);
lean_dec_ref(v_p_671_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat(lean_object* v_str_673_, lean_object* v_startInclusive_674_, lean_object* v_endExclusive_675_, lean_object* v_inst_676_, lean_object* v_R_677_, lean_object* v_countdown_678_, lean_object* v_inner_679_, lean_object* v_b_680_){
_start:
{
lean_object* v___x_681_; 
v___x_681_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___redArg(v_str_673_, v_startInclusive_674_, v_endExclusive_675_, v_countdown_678_, v_inner_679_, v_b_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___boxed(lean_object* v_str_682_, lean_object* v_startInclusive_683_, lean_object* v_endExclusive_684_, lean_object* v_inst_685_, lean_object* v_R_686_, lean_object* v_countdown_687_, lean_object* v_inner_688_, lean_object* v_b_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat(v_str_682_, v_startInclusive_683_, v_endExclusive_684_, v_inst_685_, v_R_686_, v_countdown_687_, v_inner_688_, v_b_689_);
lean_dec(v_endExclusive_684_);
lean_dec(v_startInclusive_683_);
lean_dec_ref(v_str_682_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0(lean_object* v_p_691_, lean_object* v_inst_692_, lean_object* v_R_693_, lean_object* v_a_694_, lean_object* v_b_695_){
_start:
{
lean_object* v___f_696_; lean_object* v___f_697_; lean_object* v___f_698_; lean_object* v___f_699_; lean_object* v___f_700_; lean_object* v___x_701_; 
v___f_696_ = lean_ctor_get(v_p_691_, 0);
v___f_697_ = lean_ctor_get(v_p_691_, 1);
v___f_698_ = lean_ctor_get(v_p_691_, 2);
v___f_699_ = lean_ctor_get(v_a_694_, 0);
lean_inc(v___f_699_);
v___f_700_ = lean_ctor_get(v_a_694_, 1);
lean_inc(v___f_700_);
lean_dec_ref(v_a_694_);
v___x_701_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___flat___redArg(v___f_696_, v___f_697_, v___f_698_, v___f_699_, v___f_700_, v_b_695_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0___boxed(lean_object* v_p_702_, lean_object* v_inst_703_, lean_object* v_R_704_, lean_object* v_a_705_, lean_object* v_b_706_){
_start:
{
lean_object* v_res_707_; 
v_res_707_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_Uri_0__System_Uri_normalizeDriveExpression_spec__0(v_p_702_, v_inst_703_, v_R_704_, v_a_705_, v_b_706_);
lean_dec_ref(v_p_702_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0___redArg(lean_object* v_s_708_){
_start:
{
lean_object* v___x_709_; lean_object* v___x_710_; uint8_t v___x_711_; 
v___x_709_ = lean_string_utf8_byte_size(v_s_708_);
v___x_710_ = lean_unsigned_to_nat(7u);
v___x_711_ = lean_nat_dec_le(v___x_710_, v___x_709_);
if (v___x_711_ == 0)
{
lean_object* v___x_712_; 
lean_dec_ref(v_s_708_);
v___x_712_ = lean_box(0);
return v___x_712_;
}
else
{
lean_object* v___x_713_; lean_object* v___x_714_; uint8_t v___x_715_; 
v___x_713_ = ((lean_object*)(l_System_Uri_pathToUri___closed__2));
v___x_714_ = lean_unsigned_to_nat(0u);
v___x_715_ = lean_string_memcmp(v_s_708_, v___x_713_, v___x_714_, v___x_714_, v___x_710_);
if (v___x_715_ == 0)
{
lean_object* v___x_716_; 
lean_dec_ref(v_s_708_);
v___x_716_ = lean_box(0);
return v___x_716_;
}
else
{
lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; 
lean_inc_ref(v_s_708_);
v___x_717_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_717_, 0, v_s_708_);
lean_ctor_set(v___x_717_, 1, v___x_714_);
lean_ctor_set(v___x_717_, 2, v___x_709_);
v___x_718_ = l_String_Slice_pos_x21(v___x_717_, v___x_710_);
lean_dec_ref_known(v___x_717_, 3);
v___x_719_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_719_, 0, v_s_708_);
lean_ctor_set(v___x_719_, 1, v___x_718_);
lean_ctor_set(v___x_719_, 2, v___x_709_);
v___x_720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_720_, 0, v___x_719_);
return v___x_720_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0(lean_object* v_s_721_, lean_object* v_pat_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0___redArg(v_s_721_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0___boxed(lean_object* v_s_724_, lean_object* v_pat_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0(v_s_724_, v_pat_725_);
lean_dec_ref(v_pat_725_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00System_Uri_fileUriToPath_x3f_spec__2(lean_object* v_s_727_, lean_object* v_p_728_){
_start:
{
lean_object* v___x_729_; uint8_t v_decide_730_; 
v___x_729_ = lean_string_utf8_byte_size(v_s_727_);
v_decide_730_ = lean_nat_dec_eq(v_p_728_, v___x_729_);
if (v_decide_730_ == 0)
{
lean_object* v___y_732_; lean_object* v___y_733_; uint32_t v___y_737_; uint32_t v___x_749_; uint32_t v___x_750_; uint8_t v___x_751_; 
v___x_749_ = lean_string_utf8_get_fast(v_s_727_, v_p_728_);
v___x_750_ = 47;
v___x_751_ = lean_uint32_dec_eq(v___x_749_, v___x_750_);
if (v___x_751_ == 0)
{
v___y_737_ = v___x_749_;
goto v___jp_736_;
}
else
{
uint32_t v___x_752_; 
v___x_752_ = 92;
v___y_737_ = v___x_752_;
goto v___jp_736_;
}
v___jp_731_:
{
lean_object* v___x_734_; 
v___x_734_ = lean_nat_add(v_p_728_, v___y_733_);
lean_dec(v_p_728_);
v_s_727_ = v___y_732_;
v_p_728_ = v___x_734_;
goto _start;
}
v___jp_736_:
{
lean_object* v___x_738_; uint32_t v___x_739_; uint8_t v___x_740_; 
lean_inc(v_p_728_);
v___x_738_ = lean_string_utf8_set(v_s_727_, v_p_728_, v___y_737_);
v___x_739_ = 127;
v___x_740_ = lean_uint32_dec_le(v___y_737_, v___x_739_);
if (v___x_740_ == 0)
{
uint32_t v___x_741_; uint8_t v___x_742_; 
v___x_741_ = 2047;
v___x_742_ = lean_uint32_dec_le(v___y_737_, v___x_741_);
if (v___x_742_ == 0)
{
uint32_t v___x_743_; uint8_t v___x_744_; 
v___x_743_ = 65535;
v___x_744_ = lean_uint32_dec_le(v___y_737_, v___x_743_);
if (v___x_744_ == 0)
{
lean_object* v___x_745_; 
v___x_745_ = lean_unsigned_to_nat(4u);
v___y_732_ = v___x_738_;
v___y_733_ = v___x_745_;
goto v___jp_731_;
}
else
{
lean_object* v___x_746_; 
v___x_746_ = lean_unsigned_to_nat(3u);
v___y_732_ = v___x_738_;
v___y_733_ = v___x_746_;
goto v___jp_731_;
}
}
else
{
lean_object* v___x_747_; 
v___x_747_ = lean_unsigned_to_nat(2u);
v___y_732_ = v___x_738_;
v___y_733_ = v___x_747_;
goto v___jp_731_;
}
}
else
{
lean_object* v___x_748_; 
v___x_748_ = lean_unsigned_to_nat(1u);
v___y_732_ = v___x_738_;
v___y_733_ = v___x_748_;
goto v___jp_731_;
}
}
}
else
{
lean_dec(v_p_728_);
return v_s_727_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___flat(lean_object* v_str_753_, lean_object* v_startInclusive_754_, lean_object* v_endExclusive_755_, lean_object* v_pos_756_){
_start:
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; uint8_t v_decide_760_; 
v___x_757_ = lean_nat_add(v_startInclusive_754_, v_pos_756_);
v___x_758_ = lean_unsigned_to_nat(0u);
v___x_759_ = lean_nat_sub(v_endExclusive_755_, v___x_757_);
v_decide_760_ = lean_nat_dec_eq(v___x_758_, v___x_759_);
lean_dec(v___x_759_);
if (v_decide_760_ == 0)
{
uint32_t v___x_761_; uint32_t v___x_762_; uint8_t v___x_763_; 
v___x_761_ = lean_string_utf8_get_fast(v_str_753_, v___x_757_);
v___x_762_ = 47;
v___x_763_ = lean_uint32_dec_eq(v___x_761_, v___x_762_);
if (v___x_763_ == 0)
{
lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; uint8_t v___x_769_; 
v___x_764_ = lean_string_utf8_next_fast(v_str_753_, v___x_757_);
v___x_765_ = lean_nat_sub(v___x_764_, v___x_757_);
lean_dec(v___x_757_);
v___x_766_ = lean_nat_add(v_pos_756_, v___x_765_);
lean_dec(v___x_765_);
v___x_767_ = lean_unsigned_to_nat(1u);
v___x_768_ = lean_nat_add(v_pos_756_, v___x_767_);
v___x_769_ = lean_nat_dec_le(v___x_768_, v___x_766_);
lean_dec(v___x_768_);
if (v___x_769_ == 0)
{
lean_dec(v___x_766_);
return v_pos_756_;
}
else
{
lean_dec(v_pos_756_);
v_pos_756_ = v___x_766_;
goto _start;
}
}
else
{
lean_dec(v___x_757_);
return v_pos_756_;
}
}
else
{
lean_dec(v___x_757_);
return v_pos_756_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___flat___boxed(lean_object* v_str_771_, lean_object* v_startInclusive_772_, lean_object* v_endExclusive_773_, lean_object* v_pos_774_){
_start:
{
lean_object* v_res_775_; 
v_res_775_ = l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___flat(v_str_771_, v_startInclusive_772_, v_endExclusive_773_, v_pos_774_);
lean_dec(v_endExclusive_773_);
lean_dec(v_startInclusive_772_);
lean_dec_ref(v_str_771_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l_System_Uri_fileUriToPath_x3f(lean_object* v_uri_776_){
_start:
{
lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_777_ = l_System_Uri_UriEscape_decodeUri(v_uri_776_);
v___x_778_ = l_String_dropPrefix_x3f___at___00System_Uri_fileUriToPath_x3f_spec__0___redArg(v___x_777_);
if (lean_obj_tag(v___x_778_) == 0)
{
lean_object* v___x_779_; 
v___x_779_ = lean_box(0);
return v___x_779_;
}
else
{
lean_object* v_val_780_; lean_object* v___x_782_; uint8_t v_isShared_783_; uint8_t v_isSharedCheck_807_; 
v_val_780_ = lean_ctor_get(v___x_778_, 0);
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_778_);
if (v_isSharedCheck_807_ == 0)
{
v___x_782_ = v___x_778_;
v_isShared_783_ = v_isSharedCheck_807_;
goto v_resetjp_781_;
}
else
{
lean_inc(v_val_780_);
lean_dec(v___x_778_);
v___x_782_ = lean_box(0);
v_isShared_783_ = v_isSharedCheck_807_;
goto v_resetjp_781_;
}
v_resetjp_781_:
{
lean_object* v_str_784_; lean_object* v_startInclusive_785_; lean_object* v_endExclusive_786_; lean_object* v___x_788_; uint8_t v_isShared_789_; uint8_t v_isSharedCheck_806_; 
v_str_784_ = lean_ctor_get(v_val_780_, 0);
v_startInclusive_785_ = lean_ctor_get(v_val_780_, 1);
v_endExclusive_786_ = lean_ctor_get(v_val_780_, 2);
v_isSharedCheck_806_ = !lean_is_exclusive(v_val_780_);
if (v_isSharedCheck_806_ == 0)
{
v___x_788_ = v_val_780_;
v_isShared_789_ = v_isSharedCheck_806_;
goto v_resetjp_787_;
}
else
{
lean_inc(v_endExclusive_786_);
lean_inc(v_startInclusive_785_);
lean_inc(v_str_784_);
lean_dec(v_val_780_);
v___x_788_ = lean_box(0);
v_isShared_789_ = v_isSharedCheck_806_;
goto v_resetjp_787_;
}
v_resetjp_787_:
{
lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; uint8_t v___x_793_; 
v___x_790_ = lean_unsigned_to_nat(0u);
v___x_791_ = l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___flat(v_str_784_, v_startInclusive_785_, v_endExclusive_786_, v___x_790_);
v___x_792_ = lean_nat_add(v_startInclusive_785_, v___x_791_);
lean_dec(v___x_791_);
lean_dec(v_startInclusive_785_);
v___x_793_ = l_System_Platform_isWindows;
if (v___x_793_ == 0)
{
lean_object* v___x_794_; lean_object* v___x_796_; 
lean_del_object(v___x_788_);
v___x_794_ = lean_string_utf8_extract_fast(v_str_784_, v___x_792_, v_endExclusive_786_);
lean_dec(v_endExclusive_786_);
lean_dec(v___x_792_);
lean_dec_ref(v_str_784_);
if (v_isShared_783_ == 0)
{
lean_ctor_set(v___x_782_, 0, v___x_794_);
v___x_796_ = v___x_782_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_797_; 
v_reuseFailAlloc_797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_797_, 0, v___x_794_);
v___x_796_ = v_reuseFailAlloc_797_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
return v___x_796_;
}
}
else
{
lean_object* v_p_799_; 
if (v_isShared_789_ == 0)
{
lean_ctor_set(v___x_788_, 1, v___x_792_);
v_p_799_ = v___x_788_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v_str_784_);
lean_ctor_set(v_reuseFailAlloc_805_, 1, v___x_792_);
lean_ctor_set(v_reuseFailAlloc_805_, 2, v_endExclusive_786_);
v_p_799_ = v_reuseFailAlloc_805_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_803_; 
v___x_800_ = l___private_Init_System_Uri_0__System_Uri_normalizeDriveExpression(v_p_799_);
lean_dec_ref(v_p_799_);
v___x_801_ = l_String_mapAux___at___00System_Uri_fileUriToPath_x3f_spec__2(v___x_800_, v___x_790_);
if (v_isShared_783_ == 0)
{
lean_ctor_set(v___x_782_, 0, v___x_801_);
v___x_803_ = v___x_782_;
goto v_reusejp_802_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v___x_801_);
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
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1(lean_object* v_s_808_, lean_object* v_pos_809_){
_start:
{
lean_object* v___f_810_; lean_object* v___f_811_; lean_object* v___f_812_; lean_object* v___x_813_; 
v___f_810_ = lean_ctor_get(v_s_808_, 0);
v___f_811_ = lean_ctor_get(v_s_808_, 1);
v___f_812_ = lean_ctor_get(v_s_808_, 2);
v___x_813_ = l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___flat(v___f_810_, v___f_811_, v___f_812_, v_pos_809_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1___boxed(lean_object* v_s_814_, lean_object* v_pos_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l_String_Slice_Pos_skipWhile___at___00System_Uri_fileUriToPath_x3f_spec__1(v_s_814_, v_pos_815_);
lean_dec_ref(v_s_814_);
return v_res_816_;
}
}
lean_object* runtime_initialize_Init_System_FilePath(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Combinators_Take(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_System_Uri(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Combinators_Take(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_System_Uri_UriEscape_zero = _init_l_System_Uri_UriEscape_zero();
l_System_Uri_UriEscape_nine = _init_l_System_Uri_UriEscape_nine();
l_System_Uri_UriEscape_lettera = _init_l_System_Uri_UriEscape_lettera();
l_System_Uri_UriEscape_letterf = _init_l_System_Uri_UriEscape_letterf();
l_System_Uri_UriEscape_letterA = _init_l_System_Uri_UriEscape_letterA();
l_System_Uri_UriEscape_letterF = _init_l_System_Uri_UriEscape_letterF();
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__0___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__1___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__2___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__3___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__4___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__5___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__6___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__7___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__8___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__9___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__10___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__11___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__12___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__13___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__14___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__15___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__16___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__17___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18___boxed__const__1 = _init_l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18___boxed__const__1();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars___closed__18___boxed__const__1);
l_System_Uri_UriEscape_rfc3986ReservedChars = _init_l_System_Uri_UriEscape_rfc3986ReservedChars();
lean_mark_persistent(l_System_Uri_UriEscape_rfc3986ReservedChars);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_System_Uri(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_FilePath(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Combinators_Take(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_System_Uri(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Combinators_Take(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Uri(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_System_Uri(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_System_Uri(builtin);
}
#ifdef __cplusplus
}
#endif
