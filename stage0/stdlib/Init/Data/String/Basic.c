// Lean compiler output
// Module: Init.Data.String.Basic
// Imports: public import Init.Data.String.Decode public import Init.Data.String.Defs import Init.Data.ByteArray.Lemmas import Init.Data.Char.Lemmas public import Init.Data.Char.Basic import Init.ByCases import Init.Data.Array.Bootstrap import Init.Data.Array.Lemmas import Init.Data.List.Nat.TakeDrop import Init.Data.List.Sublist import Init.Data.List.TakeDrop import Init.Data.Option.Lemmas import Init.Omega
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_String_instInhabitedSlice;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
uint32_t lean_uint8_to_uint32(uint8_t);
uint32_t lean_uint32_shift_left(uint32_t, uint32_t);
uint32_t lean_uint32_lor(uint32_t, uint32_t);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_from_utf8_unchecked(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___redArg___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___redArg___cold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8Decode_x3f_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8Decode_x3f_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_ByteArray_utf8Decode_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_ByteArray_utf8Decode_x3f___closed__0 = (const lean_object*)&l_ByteArray_utf8Decode_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8_go___redArg___cold(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8_go___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8_go___redArg___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_validate_utf8(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instDecidableIsValidUTF8(lean_object*);
LEAN_EXPORT lean_object* l_instDecidableIsValidUTF8___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_fromUTF8_x3f(lean_object*);
static const lean_string_object l_String_fromUTF8_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_String_fromUTF8_x21___closed__0 = (const lean_object*)&l_String_fromUTF8_x21___closed__0_value;
static const lean_string_object l_String_fromUTF8_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Init.Data.String.Basic"};
static const lean_object* l_String_fromUTF8_x21___closed__1 = (const lean_object*)&l_String_fromUTF8_x21___closed__1_value;
static const lean_string_object l_String_fromUTF8_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "String.fromUTF8!"};
static const lean_object* l_String_fromUTF8_x21___closed__2 = (const lean_object*)&l_String_fromUTF8_x21___closed__2_value;
static const lean_string_object l_String_fromUTF8_x21___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid UTF-8 string"};
static const lean_object* l_String_fromUTF8_x21___closed__3 = (const lean_object*)&l_String_fromUTF8_x21___closed__3_value;
static lean_once_cell_t l_String_fromUTF8_x21___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_fromUTF8_x21___closed__4;
LEAN_EXPORT lean_object* l_String_fromUTF8_x21(lean_object*);
LEAN_EXPORT lean_object* l_String_Internal_toArray(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__10_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__10_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__6_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__6_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__8_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__8_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_isValid___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_instDecidableIsValid(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_instDecidableIsValid___boxed(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_copy(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_copy___boxed(lean_object*);
LEAN_EXPORT uint8_t l_String_Pos_Raw_isValidForSlice(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_isValidForSlice___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_instDecidableIsValidForSlice(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_instDecidableIsValidForSlice___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_str(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_str___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofStr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofStr___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofStr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofStr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_sliceFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_sliceFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceStart(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceStart___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_sliceTo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_sliceTo___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_slice___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_slice___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_slice(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_slice___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_slice_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_slice_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_slice_x21_spec__0(lean_object*);
static const lean_string_object l_String_Slice_slice_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "String.Slice.slice!"};
static const lean_object* l_String_Slice_slice_x21___closed__0 = (const lean_object*)&l_String_Slice_slice_x21___closed__0_value;
static const lean_string_object l_String_Slice_slice_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "Starting position must be less than or equal to end position."};
static const lean_object* l_String_Slice_slice_x21___closed__1 = (const lean_object*)&l_String_Slice_slice_x21___closed__1_value;
static lean_once_cell_t l_String_Slice_slice_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_slice_x21___closed__2;
LEAN_EXPORT lean_object* l_String_Slice_slice_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_slice_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd_x21___boxed(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_decodeChar___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_String_Slice_Pos_get___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_get___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_String_Slice_Pos_get(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_get___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_get_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_Pos_get_x21_spec__0___boxed__const__1;
LEAN_EXPORT uint32_t l_panic___at___00String_Slice_Pos_get_x21_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_Pos_get_x21_spec__0___boxed(lean_object*);
static const lean_string_object l_String_Slice_Pos_get_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "String.Slice.Pos.get!"};
static const lean_object* l_String_Slice_Pos_get_x21___closed__0 = (const lean_object*)&l_String_Slice_Pos_get_x21___closed__0_value;
static const lean_string_object l_String_Slice_Pos_get_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Cannot retrieve character at end position"};
static const lean_object* l_String_Slice_Pos_get_x21___closed__1 = (const lean_object*)&l_String_Slice_Pos_get_x21___closed__1_value;
static lean_once_cell_t l_String_Slice_Pos_get_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_Pos_get_x21___closed__2;
LEAN_EXPORT uint32_t l_String_Slice_Pos_get_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_get_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toSlice___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toSlice___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toSlice(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toSlice___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofToSlice___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofToSlice___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofToSlice(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofToSlice___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_String_Pos_get___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_get___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_String_Pos_get(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_get___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_get_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_get_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_String_Pos_get_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_get_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Pos_byte___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_byte___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Pos_byte(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_byte___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofCopy___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofCopy___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofCopy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofCopy___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_copy___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_copy___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_copy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_copy___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toCopy___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toCopy___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toCopy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toCopy___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceFrom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceFrom___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceFrom(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceStart___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceStart___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceStart(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceStart___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceFrom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceFrom___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceStart___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceStart___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceStart(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceStart___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceTo___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceTo___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceTo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceEnd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceEnd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceEnd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceEnd___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceTo___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceTo___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceTo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceTo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceEnd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceEnd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceEnd(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceEnd___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_pos___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_pos___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_pos(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_pos___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_pos_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_pos_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_pos_x21_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_pos_x21_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_pos_x21_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_Slice_pos_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "String.Slice.pos!"};
static const lean_object* l_String_Slice_pos_x21___closed__0 = (const lean_object*)&l_String_Slice_pos_x21___closed__0_value;
static const lean_string_object l_String_Slice_pos_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "Offset is not at a valid UTF-8 character boundary"};
static const lean_object* l_String_Slice_pos_x21___closed__1 = (const lean_object*)&l_String_Slice_pos_x21___closed__1_value;
static lean_once_cell_t l_String_Slice_pos_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_pos_x21___closed__2;
LEAN_EXPORT lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_pos_x21___boxed(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_next___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_pos___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_pos___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_pos(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_pos___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_pos_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_pos_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_pos_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_cast___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_cast___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_cast(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_cast___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_cast___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_cast___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_cast(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_cast___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_String_Pos_Raw_utf8GetAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8GetAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_String_utf8GetAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8GetAux___boxed(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_get___boxed(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8GetAux_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8GetAux_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8GetAux_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8GetAux_x3f___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_get_opt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_get_x3f___boxed(lean_object*, lean_object*);
lean_object* lean_string_utf8_get_opt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_get_x3f___boxed(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_bang(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_get_x21___boxed(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_bang(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_get_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8SetAux(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8SetAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8SetAux(uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8SetAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextFast___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextFast___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextFast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextFast___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_next_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_next_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_Slice_Pos_next_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "String.Slice.Pos.next!"};
static const lean_object* l_String_Slice_Pos_next_x21___closed__0 = (const lean_object*)&l_String_Slice_Pos_next_x21___closed__0_value;
static const lean_string_object l_String_Slice_Pos_next_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Cannot advance the end position"};
static const lean_object* l_String_Slice_Pos_next_x21___closed__1 = (const lean_object*)&l_String_Slice_Pos_next_x21___closed__1_value;
static lean_once_cell_t l_String_Slice_Pos_next_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_Pos_next_x21___closed__2;
LEAN_EXPORT lean_object* l_String_Slice_Pos_next_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_next_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_next_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_next_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_next_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_next_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_sliceTo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_replaceEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_sliceFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_replaceStart(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_slice___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_slice(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_slice_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_slice_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_slice_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_replaceStartEnd_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_replaceStartEnd_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSliceFrom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSliceFrom___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSliceFrom(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSliceFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceStart___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceStart___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceStart(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceStart___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceFrom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceFrom___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceFrom(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toReplaceStart___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toReplaceStart___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toReplaceStart(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toReplaceStart___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSliceTo___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSliceTo___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSliceTo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSliceTo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceEnd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceEnd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceEnd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceEnd___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceTo___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceTo___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceTo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceTo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toReplaceEnd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toReplaceEnd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toReplaceEnd(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_toReplaceEnd___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSlice___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSlice___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSlice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSlice___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_slice___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_slice___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_slice___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_Pos_sliceOrPanic___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "String.Slice.Pos.sliceOrPanic"};
static const lean_object* l_String_Slice_Pos_sliceOrPanic___redArg___closed__0 = (const lean_object*)&l_String_Slice_Pos_sliceOrPanic___redArg___closed__0_value;
static const lean_string_object l_String_Slice_Pos_sliceOrPanic___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "Position is outside of the bounds of the slice."};
static const lean_object* l_String_Slice_Pos_sliceOrPanic___redArg___closed__1 = (const lean_object*)&l_String_Slice_Pos_sliceOrPanic___redArg___closed__1_value;
static lean_once_cell_t l_String_Slice_Pos_sliceOrPanic___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_Pos_sliceOrPanic___redArg___closed__2;
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceOrPanic___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceOrPanic___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceOrPanic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceOrPanic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceOrPanic___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceOrPanic___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceOrPanic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_sliceOrPanic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_Pos_ofSlice_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "String.Slice.Pos.ofSlice!"};
static const lean_object* l_String_Slice_Pos_ofSlice_x21___redArg___closed__0 = (const lean_object*)&l_String_Slice_Pos_ofSlice_x21___redArg___closed__0_value;
static lean_once_cell_t l_String_Slice_Pos_ofSlice_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_Pos_ofSlice_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSlice_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSlice_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSlice_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_ofSlice_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_Pos_slice_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "String.Slice.Pos.slice!"};
static const lean_object* l_String_Slice_Pos_slice_x21___redArg___closed__0 = (const lean_object*)&l_String_Slice_Pos_slice_x21___redArg___closed__0_value;
static const lean_string_object l_String_Slice_Pos_slice_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 126, .m_capacity = 126, .m_length = 125, .m_data = "Starting position must be less than or equal to end position and position must be between starting position and end position."};
static const lean_object* l_String_Slice_Pos_slice_x21___redArg___closed__1 = (const lean_object*)&l_String_Slice_Pos_slice_x21___redArg___closed__1_value;
static lean_once_cell_t l_String_Slice_Pos_slice_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_Pos_slice_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_slice_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_slice_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_slice_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_slice_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextn___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_nextn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_nextn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_next___boxed(lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_next___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8PrevAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8PrevAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8PrevAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8PrevAux___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_prev___boxed(lean_object*, lean_object*);
lean_object* lean_string_utf8_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_prev___boxed(lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_atEnd___boxed(lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_atEnd___boxed(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_get_x27___boxed(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_get_x27___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_next_x27___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_next_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Pos_Raw_utf8GetAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Pos_Raw_utf8GetAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_firstDiffPos_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_firstDiffPos_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_firstDiffPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_firstDiffPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract_go_u2082(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract_go_u2082___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract_go_u2081(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract_go_u2081___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_offsetOfPosAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_offsetOfPosAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_offsetOfPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_offsetOfPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_offsetOfPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_offsetOfPos___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_string_offsetofpos(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_String_Basic_0__String_Pos_Raw_substrEq_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Pos_Raw_substrEq_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Pos_Raw_substrEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Pos_Raw_substrEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_substrEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_substrEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___redArg___cold(lean_object* v_b_1_, lean_object* v_i_2_, lean_object* v_acc_3_){
_start:
{
lean_object* v___x_4_; uint8_t v___x_5_; 
v___x_4_ = lean_byte_array_size(v_b_1_);
v___x_5_ = lean_nat_dec_lt(v_i_2_, v___x_4_);
if (v___x_5_ == 0)
{
lean_object* v___x_6_; 
v___x_6_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6_, 0, v_acc_3_);
return v___x_6_;
}
else
{
uint32_t v___y_8_; lean_object* v___y_9_; uint32_t v_val_15_; uint8_t v___x_26_; uint8_t v___x_27_; uint8_t v___x_28_; uint8_t v___x_29_; uint8_t v___x_30_; 
v___x_26_ = lean_byte_array_fget(v_b_1_, v_i_2_);
v___x_27_ = 128;
v___x_28_ = lean_uint8_land(v___x_26_, v___x_27_);
v___x_29_ = 0;
v___x_30_ = lean_uint8_dec_eq(v___x_28_, v___x_29_);
if (v___x_30_ == 0)
{
uint8_t v___x_31_; uint8_t v___x_32_; uint8_t v___x_33_; uint8_t v___x_34_; 
v___x_31_ = 224;
v___x_32_ = lean_uint8_land(v___x_26_, v___x_31_);
v___x_33_ = 192;
v___x_34_ = lean_uint8_dec_eq(v___x_32_, v___x_33_);
if (v___x_34_ == 0)
{
uint8_t v___x_35_; uint8_t v___x_36_; uint8_t v___x_37_; 
v___x_35_ = 240;
v___x_36_ = lean_uint8_land(v___x_26_, v___x_35_);
v___x_37_ = lean_uint8_dec_eq(v___x_36_, v___x_31_);
if (v___x_37_ == 0)
{
uint8_t v___x_38_; uint8_t v___x_39_; uint8_t v___x_40_; 
v___x_38_ = 248;
v___x_39_ = lean_uint8_land(v___x_26_, v___x_38_);
v___x_40_ = lean_uint8_dec_eq(v___x_39_, v___x_35_);
if (v___x_40_ == 0)
{
lean_object* v___x_41_; 
lean_dec_ref(v_acc_3_);
v___x_41_ = lean_box(0);
return v___x_41_;
}
else
{
lean_object* v___x_42_; lean_object* v___x_43_; uint8_t v___x_44_; 
v___x_42_ = lean_unsigned_to_nat(3u);
v___x_43_ = lean_nat_add(v_i_2_, v___x_42_);
v___x_44_ = lean_nat_dec_lt(v___x_43_, v___x_4_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; 
lean_dec(v___x_43_);
lean_dec_ref(v_acc_3_);
v___x_45_ = lean_box(0);
return v___x_45_;
}
else
{
size_t v___x_46_; size_t v___x_47_; size_t v___x_48_; uint8_t v___x_49_; uint8_t v___x_50_; uint8_t v___x_51_; 
v___x_46_ = lean_usize_of_nat(v_i_2_);
v___x_47_ = ((size_t)1ULL);
v___x_48_ = lean_usize_add(v___x_46_, v___x_47_);
v___x_49_ = lean_byte_array_uget(v_b_1_, v___x_48_);
v___x_50_ = lean_uint8_land(v___x_49_, v___x_33_);
v___x_51_ = lean_uint8_dec_eq(v___x_50_, v___x_27_);
if (v___x_51_ == 0)
{
lean_object* v___x_52_; 
lean_dec(v___x_43_);
lean_dec_ref(v_acc_3_);
v___x_52_ = lean_box(0);
return v___x_52_;
}
else
{
size_t v___x_53_; size_t v___x_54_; uint8_t v___x_55_; uint8_t v___x_56_; uint8_t v___x_57_; 
v___x_53_ = ((size_t)2ULL);
v___x_54_ = lean_usize_add(v___x_46_, v___x_53_);
v___x_55_ = lean_byte_array_uget(v_b_1_, v___x_54_);
v___x_56_ = lean_uint8_land(v___x_55_, v___x_33_);
v___x_57_ = lean_uint8_dec_eq(v___x_56_, v___x_27_);
if (v___x_57_ == 0)
{
lean_object* v___x_58_; 
lean_dec(v___x_43_);
lean_dec_ref(v_acc_3_);
v___x_58_ = lean_box(0);
return v___x_58_;
}
else
{
uint8_t v___x_59_; uint8_t v___x_60_; uint8_t v___x_61_; 
v___x_59_ = lean_byte_array_fget(v_b_1_, v___x_43_);
lean_dec(v___x_43_);
v___x_60_ = lean_uint8_land(v___x_59_, v___x_33_);
v___x_61_ = lean_uint8_dec_eq(v___x_60_, v___x_27_);
if (v___x_61_ == 0)
{
lean_object* v___x_62_; 
lean_dec_ref(v_acc_3_);
v___x_62_ = lean_box(0);
return v___x_62_;
}
else
{
uint8_t v___x_63_; uint8_t v_b_u2080_64_; uint8_t v___x_65_; uint8_t v_b_u2081_66_; uint8_t v_b_u2082_67_; uint8_t v_b_u2083_68_; uint32_t v___x_69_; uint32_t v___x_70_; uint32_t v___x_71_; uint32_t v___x_72_; uint32_t v___x_73_; uint32_t v___x_74_; uint32_t v___x_75_; uint32_t v___x_76_; uint32_t v___x_77_; uint32_t v___x_78_; uint32_t v___x_79_; uint32_t v___x_80_; uint32_t v_r_81_; uint32_t v___x_82_; uint8_t v___x_83_; 
v___x_63_ = 7;
v_b_u2080_64_ = lean_uint8_land(v___x_26_, v___x_63_);
v___x_65_ = 63;
v_b_u2081_66_ = lean_uint8_land(v___x_49_, v___x_65_);
v_b_u2082_67_ = lean_uint8_land(v___x_55_, v___x_65_);
v_b_u2083_68_ = lean_uint8_land(v___x_59_, v___x_65_);
v___x_69_ = lean_uint8_to_uint32(v_b_u2080_64_);
v___x_70_ = 18;
v___x_71_ = lean_uint32_shift_left(v___x_69_, v___x_70_);
v___x_72_ = lean_uint8_to_uint32(v_b_u2081_66_);
v___x_73_ = 12;
v___x_74_ = lean_uint32_shift_left(v___x_72_, v___x_73_);
v___x_75_ = lean_uint32_lor(v___x_71_, v___x_74_);
v___x_76_ = lean_uint8_to_uint32(v_b_u2082_67_);
v___x_77_ = 6;
v___x_78_ = lean_uint32_shift_left(v___x_76_, v___x_77_);
v___x_79_ = lean_uint32_lor(v___x_75_, v___x_78_);
v___x_80_ = lean_uint8_to_uint32(v_b_u2083_68_);
v_r_81_ = lean_uint32_lor(v___x_79_, v___x_80_);
v___x_82_ = 65536;
v___x_83_ = lean_uint32_dec_lt(v_r_81_, v___x_82_);
if (v___x_83_ == 0)
{
uint32_t v___x_84_; uint8_t v___x_85_; 
v___x_84_ = 1114111;
v___x_85_ = lean_uint32_dec_lt(v___x_84_, v_r_81_);
if (v___x_85_ == 0)
{
v_val_15_ = v_r_81_;
goto v___jp_14_;
}
else
{
lean_object* v___x_86_; 
lean_dec_ref(v_acc_3_);
v___x_86_ = lean_box(0);
return v___x_86_;
}
}
else
{
lean_object* v___x_87_; 
lean_dec_ref(v_acc_3_);
v___x_87_ = lean_box(0);
return v___x_87_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_88_; lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_88_ = lean_unsigned_to_nat(2u);
v___x_89_ = lean_nat_add(v_i_2_, v___x_88_);
v___x_90_ = lean_nat_dec_lt(v___x_89_, v___x_4_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; 
lean_dec(v___x_89_);
lean_dec_ref(v_acc_3_);
v___x_91_ = lean_box(0);
return v___x_91_;
}
else
{
size_t v___x_92_; size_t v___x_93_; size_t v___x_94_; uint8_t v___x_95_; uint8_t v___x_96_; uint8_t v___x_97_; 
v___x_92_ = lean_usize_of_nat(v_i_2_);
v___x_93_ = ((size_t)1ULL);
v___x_94_ = lean_usize_add(v___x_92_, v___x_93_);
v___x_95_ = lean_byte_array_uget(v_b_1_, v___x_94_);
v___x_96_ = lean_uint8_land(v___x_95_, v___x_33_);
v___x_97_ = lean_uint8_dec_eq(v___x_96_, v___x_27_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; 
lean_dec(v___x_89_);
lean_dec_ref(v_acc_3_);
v___x_98_ = lean_box(0);
return v___x_98_;
}
else
{
uint8_t v___x_99_; uint8_t v___x_100_; uint8_t v___x_101_; 
v___x_99_ = lean_byte_array_fget(v_b_1_, v___x_89_);
lean_dec(v___x_89_);
v___x_100_ = lean_uint8_land(v___x_99_, v___x_33_);
v___x_101_ = lean_uint8_dec_eq(v___x_100_, v___x_27_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; 
lean_dec_ref(v_acc_3_);
v___x_102_ = lean_box(0);
return v___x_102_;
}
else
{
uint8_t v___x_103_; uint8_t v_b_u2080_104_; uint8_t v___x_105_; uint8_t v_b_u2081_106_; uint8_t v_b_u2082_107_; uint32_t v___x_108_; uint32_t v___x_109_; uint32_t v___x_110_; uint32_t v___x_111_; uint32_t v___x_112_; uint32_t v___x_113_; uint32_t v___x_114_; uint32_t v___x_115_; uint32_t v_r_116_; uint32_t v___x_117_; uint8_t v___x_118_; 
v___x_103_ = 15;
v_b_u2080_104_ = lean_uint8_land(v___x_26_, v___x_103_);
v___x_105_ = 63;
v_b_u2081_106_ = lean_uint8_land(v___x_95_, v___x_105_);
v_b_u2082_107_ = lean_uint8_land(v___x_99_, v___x_105_);
v___x_108_ = lean_uint8_to_uint32(v_b_u2080_104_);
v___x_109_ = 12;
v___x_110_ = lean_uint32_shift_left(v___x_108_, v___x_109_);
v___x_111_ = lean_uint8_to_uint32(v_b_u2081_106_);
v___x_112_ = 6;
v___x_113_ = lean_uint32_shift_left(v___x_111_, v___x_112_);
v___x_114_ = lean_uint32_lor(v___x_110_, v___x_113_);
v___x_115_ = lean_uint8_to_uint32(v_b_u2082_107_);
v_r_116_ = lean_uint32_lor(v___x_114_, v___x_115_);
v___x_117_ = 2048;
v___x_118_ = lean_uint32_dec_lt(v_r_116_, v___x_117_);
if (v___x_118_ == 0)
{
uint32_t v___x_119_; uint8_t v___x_120_; 
v___x_119_ = 55296;
v___x_120_ = lean_uint32_dec_le(v___x_119_, v_r_116_);
if (v___x_120_ == 0)
{
v_val_15_ = v_r_116_;
goto v___jp_14_;
}
else
{
uint32_t v___x_121_; uint8_t v___x_122_; 
v___x_121_ = 57343;
v___x_122_ = lean_uint32_dec_le(v_r_116_, v___x_121_);
if (v___x_122_ == 0)
{
v_val_15_ = v_r_116_;
goto v___jp_14_;
}
else
{
lean_object* v___x_123_; 
lean_dec_ref(v_acc_3_);
v___x_123_ = lean_box(0);
return v___x_123_;
}
}
}
else
{
lean_object* v___x_124_; 
lean_dec_ref(v_acc_3_);
v___x_124_ = lean_box(0);
return v___x_124_;
}
}
}
}
}
}
else
{
lean_object* v___x_125_; lean_object* v___x_126_; uint8_t v___x_127_; 
v___x_125_ = lean_unsigned_to_nat(1u);
v___x_126_ = lean_nat_add(v_i_2_, v___x_125_);
v___x_127_ = lean_nat_dec_lt(v___x_126_, v___x_4_);
if (v___x_127_ == 0)
{
lean_object* v___x_128_; 
lean_dec(v___x_126_);
lean_dec_ref(v_acc_3_);
v___x_128_ = lean_box(0);
return v___x_128_;
}
else
{
uint8_t v___x_129_; uint8_t v___x_130_; uint8_t v___x_131_; 
v___x_129_ = lean_byte_array_fget(v_b_1_, v___x_126_);
lean_dec(v___x_126_);
v___x_130_ = lean_uint8_land(v___x_129_, v___x_33_);
v___x_131_ = lean_uint8_dec_eq(v___x_130_, v___x_27_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; 
lean_dec_ref(v_acc_3_);
v___x_132_ = lean_box(0);
return v___x_132_;
}
else
{
uint8_t v___x_133_; uint8_t v_b_u2080_134_; uint8_t v___x_135_; uint8_t v_b_u2081_136_; uint32_t v___x_137_; uint32_t v___x_138_; uint32_t v___x_139_; uint32_t v___x_140_; uint32_t v_r_141_; uint32_t v___x_142_; uint8_t v___x_143_; 
v___x_133_ = 31;
v_b_u2080_134_ = lean_uint8_land(v___x_26_, v___x_133_);
v___x_135_ = 63;
v_b_u2081_136_ = lean_uint8_land(v___x_129_, v___x_135_);
v___x_137_ = lean_uint8_to_uint32(v_b_u2080_134_);
v___x_138_ = 6;
v___x_139_ = lean_uint32_shift_left(v___x_137_, v___x_138_);
v___x_140_ = lean_uint8_to_uint32(v_b_u2081_136_);
v_r_141_ = lean_uint32_lor(v___x_139_, v___x_140_);
v___x_142_ = 128;
v___x_143_ = lean_uint32_dec_lt(v_r_141_, v___x_142_);
if (v___x_143_ == 0)
{
v_val_15_ = v_r_141_;
goto v___jp_14_;
}
else
{
lean_object* v___x_144_; 
lean_dec_ref(v_acc_3_);
v___x_144_ = lean_box(0);
return v___x_144_;
}
}
}
}
}
else
{
uint32_t v___x_145_; 
v___x_145_ = lean_uint8_to_uint32(v___x_26_);
v_val_15_ = v___x_145_;
goto v___jp_14_;
}
v___jp_7_:
{
lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_10_ = lean_nat_add(v_i_2_, v___y_9_);
v___x_11_ = lean_box_uint32(v___y_8_);
v___x_12_ = lean_array_push(v_acc_3_, v___x_11_);
v___x_13_ = l_ByteArray_utf8Decode_x3f_go___redArg(v_b_1_, v___x_10_, v___x_12_);
return v___x_13_;
}
v___jp_14_:
{
uint32_t v___x_16_; uint8_t v___x_17_; 
v___x_16_ = 127;
v___x_17_ = lean_uint32_dec_le(v_val_15_, v___x_16_);
if (v___x_17_ == 0)
{
uint32_t v___x_18_; uint8_t v___x_19_; 
v___x_18_ = 2047;
v___x_19_ = lean_uint32_dec_le(v_val_15_, v___x_18_);
if (v___x_19_ == 0)
{
uint32_t v___x_20_; uint8_t v___x_21_; 
v___x_20_ = 65535;
v___x_21_ = lean_uint32_dec_le(v_val_15_, v___x_20_);
if (v___x_21_ == 0)
{
lean_object* v___x_22_; 
v___x_22_ = lean_unsigned_to_nat(4u);
v___y_8_ = v_val_15_;
v___y_9_ = v___x_22_;
goto v___jp_7_;
}
else
{
lean_object* v___x_23_; 
v___x_23_ = lean_unsigned_to_nat(3u);
v___y_8_ = v_val_15_;
v___y_9_ = v___x_23_;
goto v___jp_7_;
}
}
else
{
lean_object* v___x_24_; 
v___x_24_ = lean_unsigned_to_nat(2u);
v___y_8_ = v_val_15_;
v___y_9_ = v___x_24_;
goto v___jp_7_;
}
}
else
{
lean_object* v___x_25_; 
v___x_25_ = lean_unsigned_to_nat(1u);
v___y_8_ = v_val_15_;
v___y_9_ = v___x_25_;
goto v___jp_7_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___redArg(lean_object* v_b_146_, lean_object* v_i_147_, lean_object* v_acc_148_){
_start:
{
lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_149_ = lean_unsigned_to_nat(3u);
v___x_150_ = lean_nat_add(v_i_147_, v___x_149_);
v___x_151_ = lean_byte_array_size(v_b_146_);
v___x_152_ = lean_nat_dec_lt(v___x_150_, v___x_151_);
lean_dec(v___x_150_);
if (v___x_152_ == 0)
{
lean_object* v___x_153_; 
v___x_153_ = l_ByteArray_utf8Decode_x3f_go___redArg___cold(v_b_146_, v_i_147_, v_acc_148_);
lean_dec(v_i_147_);
return v___x_153_;
}
else
{
uint32_t v___y_155_; lean_object* v___y_156_; uint32_t v_val_162_; uint8_t v___x_172_; uint8_t v___x_173_; uint8_t v___x_174_; uint8_t v___x_175_; uint8_t v___x_176_; 
v___x_172_ = lean_byte_array_fget(v_b_146_, v_i_147_);
v___x_173_ = 128;
v___x_174_ = lean_uint8_land(v___x_172_, v___x_173_);
v___x_175_ = 0;
v___x_176_ = lean_uint8_dec_eq(v___x_174_, v___x_175_);
if (v___x_176_ == 0)
{
uint8_t v___x_177_; uint8_t v___x_178_; uint8_t v___x_179_; uint8_t v___x_180_; 
v___x_177_ = 224;
v___x_178_ = lean_uint8_land(v___x_172_, v___x_177_);
v___x_179_ = 192;
v___x_180_ = lean_uint8_dec_eq(v___x_178_, v___x_179_);
if (v___x_180_ == 0)
{
uint8_t v___x_181_; uint8_t v___x_182_; uint8_t v___x_183_; 
v___x_181_ = 240;
v___x_182_ = lean_uint8_land(v___x_172_, v___x_181_);
v___x_183_ = lean_uint8_dec_eq(v___x_182_, v___x_177_);
if (v___x_183_ == 0)
{
uint8_t v___x_184_; uint8_t v___x_185_; uint8_t v___x_186_; 
v___x_184_ = 248;
v___x_185_ = lean_uint8_land(v___x_172_, v___x_184_);
v___x_186_ = lean_uint8_dec_eq(v___x_185_, v___x_181_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_187_ = lean_box(0);
return v___x_187_;
}
else
{
size_t v___x_188_; size_t v___x_189_; size_t v___x_190_; uint8_t v___x_191_; uint8_t v___x_192_; uint8_t v___x_193_; 
v___x_188_ = lean_usize_of_nat(v_i_147_);
v___x_189_ = ((size_t)1ULL);
v___x_190_ = lean_usize_add(v___x_188_, v___x_189_);
v___x_191_ = lean_byte_array_uget(v_b_146_, v___x_190_);
v___x_192_ = lean_uint8_land(v___x_191_, v___x_179_);
v___x_193_ = lean_uint8_dec_eq(v___x_192_, v___x_173_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_194_ = lean_box(0);
return v___x_194_;
}
else
{
size_t v___x_195_; size_t v___x_196_; uint8_t v___x_197_; uint8_t v___x_198_; uint8_t v___x_199_; 
v___x_195_ = ((size_t)2ULL);
v___x_196_ = lean_usize_add(v___x_188_, v___x_195_);
v___x_197_ = lean_byte_array_uget(v_b_146_, v___x_196_);
v___x_198_ = lean_uint8_land(v___x_197_, v___x_179_);
v___x_199_ = lean_uint8_dec_eq(v___x_198_, v___x_173_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_200_ = lean_box(0);
return v___x_200_;
}
else
{
size_t v___x_201_; size_t v___x_202_; uint8_t v___x_203_; uint8_t v___x_204_; uint8_t v___x_205_; 
v___x_201_ = ((size_t)3ULL);
v___x_202_ = lean_usize_add(v___x_188_, v___x_201_);
v___x_203_ = lean_byte_array_uget(v_b_146_, v___x_202_);
v___x_204_ = lean_uint8_land(v___x_203_, v___x_179_);
v___x_205_ = lean_uint8_dec_eq(v___x_204_, v___x_173_);
if (v___x_205_ == 0)
{
lean_object* v___x_206_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_206_ = lean_box(0);
return v___x_206_;
}
else
{
uint8_t v___x_207_; uint8_t v_b_u2080_208_; uint8_t v___x_209_; uint8_t v_b_u2081_210_; uint8_t v_b_u2082_211_; uint8_t v_b_u2083_212_; uint32_t v___x_213_; uint32_t v___x_214_; uint32_t v___x_215_; uint32_t v___x_216_; uint32_t v___x_217_; uint32_t v___x_218_; uint32_t v___x_219_; uint32_t v___x_220_; uint32_t v___x_221_; uint32_t v___x_222_; uint32_t v___x_223_; uint32_t v___x_224_; uint32_t v_r_225_; uint32_t v___x_226_; uint8_t v___x_227_; 
v___x_207_ = 7;
v_b_u2080_208_ = lean_uint8_land(v___x_172_, v___x_207_);
v___x_209_ = 63;
v_b_u2081_210_ = lean_uint8_land(v___x_191_, v___x_209_);
v_b_u2082_211_ = lean_uint8_land(v___x_197_, v___x_209_);
v_b_u2083_212_ = lean_uint8_land(v___x_203_, v___x_209_);
v___x_213_ = lean_uint8_to_uint32(v_b_u2080_208_);
v___x_214_ = 18;
v___x_215_ = lean_uint32_shift_left(v___x_213_, v___x_214_);
v___x_216_ = lean_uint8_to_uint32(v_b_u2081_210_);
v___x_217_ = 12;
v___x_218_ = lean_uint32_shift_left(v___x_216_, v___x_217_);
v___x_219_ = lean_uint32_lor(v___x_215_, v___x_218_);
v___x_220_ = lean_uint8_to_uint32(v_b_u2082_211_);
v___x_221_ = 6;
v___x_222_ = lean_uint32_shift_left(v___x_220_, v___x_221_);
v___x_223_ = lean_uint32_lor(v___x_219_, v___x_222_);
v___x_224_ = lean_uint8_to_uint32(v_b_u2083_212_);
v_r_225_ = lean_uint32_lor(v___x_223_, v___x_224_);
v___x_226_ = 65536;
v___x_227_ = lean_uint32_dec_lt(v_r_225_, v___x_226_);
if (v___x_227_ == 0)
{
uint32_t v___x_228_; uint8_t v___x_229_; 
v___x_228_ = 1114111;
v___x_229_ = lean_uint32_dec_lt(v___x_228_, v_r_225_);
if (v___x_229_ == 0)
{
v_val_162_ = v_r_225_;
goto v___jp_161_;
}
else
{
lean_object* v___x_230_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_230_ = lean_box(0);
return v___x_230_;
}
}
else
{
lean_object* v___x_231_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_231_ = lean_box(0);
return v___x_231_;
}
}
}
}
}
}
else
{
size_t v___x_232_; size_t v___x_233_; size_t v___x_234_; uint8_t v___x_235_; uint8_t v___x_236_; uint8_t v___x_237_; 
v___x_232_ = lean_usize_of_nat(v_i_147_);
v___x_233_ = ((size_t)1ULL);
v___x_234_ = lean_usize_add(v___x_232_, v___x_233_);
v___x_235_ = lean_byte_array_uget(v_b_146_, v___x_234_);
v___x_236_ = lean_uint8_land(v___x_235_, v___x_179_);
v___x_237_ = lean_uint8_dec_eq(v___x_236_, v___x_173_);
if (v___x_237_ == 0)
{
lean_object* v___x_238_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_238_ = lean_box(0);
return v___x_238_;
}
else
{
size_t v___x_239_; size_t v___x_240_; uint8_t v___x_241_; uint8_t v___x_242_; uint8_t v___x_243_; 
v___x_239_ = ((size_t)2ULL);
v___x_240_ = lean_usize_add(v___x_232_, v___x_239_);
v___x_241_ = lean_byte_array_uget(v_b_146_, v___x_240_);
v___x_242_ = lean_uint8_land(v___x_241_, v___x_179_);
v___x_243_ = lean_uint8_dec_eq(v___x_242_, v___x_173_);
if (v___x_243_ == 0)
{
lean_object* v___x_244_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_244_ = lean_box(0);
return v___x_244_;
}
else
{
uint8_t v___x_245_; uint8_t v_b_u2080_246_; uint8_t v___x_247_; uint8_t v_b_u2081_248_; uint8_t v_b_u2082_249_; uint32_t v___x_250_; uint32_t v___x_251_; uint32_t v___x_252_; uint32_t v___x_253_; uint32_t v___x_254_; uint32_t v___x_255_; uint32_t v___x_256_; uint32_t v___x_257_; uint32_t v_r_258_; uint32_t v___x_259_; uint8_t v___x_260_; 
v___x_245_ = 15;
v_b_u2080_246_ = lean_uint8_land(v___x_172_, v___x_245_);
v___x_247_ = 63;
v_b_u2081_248_ = lean_uint8_land(v___x_235_, v___x_247_);
v_b_u2082_249_ = lean_uint8_land(v___x_241_, v___x_247_);
v___x_250_ = lean_uint8_to_uint32(v_b_u2080_246_);
v___x_251_ = 12;
v___x_252_ = lean_uint32_shift_left(v___x_250_, v___x_251_);
v___x_253_ = lean_uint8_to_uint32(v_b_u2081_248_);
v___x_254_ = 6;
v___x_255_ = lean_uint32_shift_left(v___x_253_, v___x_254_);
v___x_256_ = lean_uint32_lor(v___x_252_, v___x_255_);
v___x_257_ = lean_uint8_to_uint32(v_b_u2082_249_);
v_r_258_ = lean_uint32_lor(v___x_256_, v___x_257_);
v___x_259_ = 2048;
v___x_260_ = lean_uint32_dec_lt(v_r_258_, v___x_259_);
if (v___x_260_ == 0)
{
uint32_t v___x_261_; uint8_t v___x_262_; 
v___x_261_ = 55296;
v___x_262_ = lean_uint32_dec_le(v___x_261_, v_r_258_);
if (v___x_262_ == 0)
{
v_val_162_ = v_r_258_;
goto v___jp_161_;
}
else
{
uint32_t v___x_263_; uint8_t v___x_264_; 
v___x_263_ = 57343;
v___x_264_ = lean_uint32_dec_le(v_r_258_, v___x_263_);
if (v___x_264_ == 0)
{
v_val_162_ = v_r_258_;
goto v___jp_161_;
}
else
{
lean_object* v___x_265_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_265_ = lean_box(0);
return v___x_265_;
}
}
}
else
{
lean_object* v___x_266_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_266_ = lean_box(0);
return v___x_266_;
}
}
}
}
}
else
{
size_t v___x_267_; size_t v___x_268_; size_t v___x_269_; uint8_t v___x_270_; uint8_t v___x_271_; uint8_t v___x_272_; 
v___x_267_ = lean_usize_of_nat(v_i_147_);
v___x_268_ = ((size_t)1ULL);
v___x_269_ = lean_usize_add(v___x_267_, v___x_268_);
v___x_270_ = lean_byte_array_uget(v_b_146_, v___x_269_);
v___x_271_ = lean_uint8_land(v___x_270_, v___x_179_);
v___x_272_ = lean_uint8_dec_eq(v___x_271_, v___x_173_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_273_ = lean_box(0);
return v___x_273_;
}
else
{
uint8_t v___x_274_; uint8_t v_b_u2080_275_; uint8_t v___x_276_; uint8_t v_b_u2081_277_; uint32_t v___x_278_; uint32_t v___x_279_; uint32_t v___x_280_; uint32_t v___x_281_; uint32_t v_r_282_; uint32_t v___x_283_; uint8_t v___x_284_; 
v___x_274_ = 31;
v_b_u2080_275_ = lean_uint8_land(v___x_172_, v___x_274_);
v___x_276_ = 63;
v_b_u2081_277_ = lean_uint8_land(v___x_270_, v___x_276_);
v___x_278_ = lean_uint8_to_uint32(v_b_u2080_275_);
v___x_279_ = 6;
v___x_280_ = lean_uint32_shift_left(v___x_278_, v___x_279_);
v___x_281_ = lean_uint8_to_uint32(v_b_u2081_277_);
v_r_282_ = lean_uint32_lor(v___x_280_, v___x_281_);
v___x_283_ = 128;
v___x_284_ = lean_uint32_dec_lt(v_r_282_, v___x_283_);
if (v___x_284_ == 0)
{
v_val_162_ = v_r_282_;
goto v___jp_161_;
}
else
{
lean_object* v___x_285_; 
lean_dec_ref(v_acc_148_);
lean_dec(v_i_147_);
v___x_285_ = lean_box(0);
return v___x_285_;
}
}
}
}
else
{
uint32_t v___x_286_; 
v___x_286_ = lean_uint8_to_uint32(v___x_172_);
v_val_162_ = v___x_286_;
goto v___jp_161_;
}
v___jp_154_:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v___x_157_ = lean_nat_add(v_i_147_, v___y_156_);
lean_dec(v_i_147_);
v___x_158_ = lean_box_uint32(v___y_155_);
v___x_159_ = lean_array_push(v_acc_148_, v___x_158_);
v_i_147_ = v___x_157_;
v_acc_148_ = v___x_159_;
goto _start;
}
v___jp_161_:
{
uint32_t v___x_163_; uint8_t v___x_164_; 
v___x_163_ = 127;
v___x_164_ = lean_uint32_dec_le(v_val_162_, v___x_163_);
if (v___x_164_ == 0)
{
uint32_t v___x_165_; uint8_t v___x_166_; 
v___x_165_ = 2047;
v___x_166_ = lean_uint32_dec_le(v_val_162_, v___x_165_);
if (v___x_166_ == 0)
{
uint32_t v___x_167_; uint8_t v___x_168_; 
v___x_167_ = 65535;
v___x_168_ = lean_uint32_dec_le(v_val_162_, v___x_167_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; 
v___x_169_ = lean_unsigned_to_nat(4u);
v___y_155_ = v_val_162_;
v___y_156_ = v___x_169_;
goto v___jp_154_;
}
else
{
v___y_155_ = v_val_162_;
v___y_156_ = v___x_149_;
goto v___jp_154_;
}
}
else
{
lean_object* v___x_170_; 
v___x_170_ = lean_unsigned_to_nat(2u);
v___y_155_ = v_val_162_;
v___y_156_ = v___x_170_;
goto v___jp_154_;
}
}
else
{
lean_object* v___x_171_; 
v___x_171_ = lean_unsigned_to_nat(1u);
v___y_155_ = v_val_162_;
v___y_156_ = v___x_171_;
goto v___jp_154_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___redArg___boxed(lean_object* v_b_287_, lean_object* v_i_288_, lean_object* v_acc_289_){
_start:
{
lean_object* v_res_290_; 
v_res_290_ = l_ByteArray_utf8Decode_x3f_go___redArg(v_b_287_, v_i_288_, v_acc_289_);
lean_dec_ref(v_b_287_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___redArg___cold___boxed(lean_object* v_b_291_, lean_object* v_i_292_, lean_object* v_acc_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l_ByteArray_utf8Decode_x3f_go___redArg___cold(v_b_291_, v_i_292_, v_acc_293_);
lean_dec(v_i_292_);
lean_dec_ref(v_b_291_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go(lean_object* v_b_295_, lean_object* v_i_296_, lean_object* v_acc_297_, lean_object* v_hi_298_){
_start:
{
lean_object* v___x_299_; 
v___x_299_ = l_ByteArray_utf8Decode_x3f_go___redArg(v_b_295_, v_i_296_, v_acc_297_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f_go___boxed(lean_object* v_b_300_, lean_object* v_i_301_, lean_object* v_acc_302_, lean_object* v_hi_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = l_ByteArray_utf8Decode_x3f_go(v_b_300_, v_i_301_, v_acc_302_, v_hi_303_);
lean_dec_ref(v_b_300_);
return v_res_304_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8Decode_x3f_go_match__1_splitter___redArg(lean_object* v_x_305_, lean_object* v_h__1_306_, lean_object* v_h__2_307_){
_start:
{
if (lean_obj_tag(v_x_305_) == 0)
{
lean_object* v___x_308_; 
lean_dec(v_h__2_307_);
v___x_308_ = lean_apply_1(v_h__1_306_, lean_box(0));
return v___x_308_;
}
else
{
lean_object* v_val_309_; lean_object* v___x_310_; 
lean_dec(v_h__1_306_);
v_val_309_ = lean_ctor_get(v_x_305_, 0);
lean_inc(v_val_309_);
lean_dec_ref_known(v_x_305_, 1);
v___x_310_ = lean_apply_2(v_h__2_307_, v_val_309_, lean_box(0));
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8Decode_x3f_go_match__1_splitter(lean_object* v_motive_311_, lean_object* v_x_312_, lean_object* v_h__1_313_, lean_object* v_h__2_314_){
_start:
{
if (lean_obj_tag(v_x_312_) == 0)
{
lean_object* v___x_315_; 
lean_dec(v_h__2_314_);
v___x_315_ = lean_apply_1(v_h__1_313_, lean_box(0));
return v___x_315_;
}
else
{
lean_object* v_val_316_; lean_object* v___x_317_; 
lean_dec(v_h__1_313_);
v_val_316_ = lean_ctor_get(v_x_312_, 0);
lean_inc(v_val_316_);
lean_dec_ref_known(v_x_312_, 1);
v___x_317_ = lean_apply_2(v_h__2_314_, v_val_316_, lean_box(0));
return v___x_317_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f(lean_object* v_b_320_){
_start:
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_321_ = lean_unsigned_to_nat(0u);
v___x_322_ = ((lean_object*)(l_ByteArray_utf8Decode_x3f___closed__0));
v___x_323_ = l_ByteArray_utf8Decode_x3f_go___redArg(v_b_320_, v___x_321_, v___x_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8Decode_x3f___boxed(lean_object* v_b_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_ByteArray_utf8Decode_x3f(v_b_324_);
lean_dec_ref(v_b_324_);
return v_res_325_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8_go___redArg___cold(lean_object* v_b_326_, lean_object* v_i_327_){
_start:
{
lean_object* v___x_328_; uint8_t v___x_329_; 
v___x_328_ = lean_byte_array_size(v_b_326_);
v___x_329_ = lean_nat_dec_lt(v_i_327_, v___x_328_);
if (v___x_329_ == 0)
{
uint8_t v___x_330_; 
v___x_330_ = 1;
return v___x_330_;
}
else
{
lean_object* v___y_332_; uint8_t v___x_352_; uint8_t v___x_353_; uint8_t v___x_354_; uint8_t v___x_355_; uint8_t v___x_356_; 
v___x_352_ = lean_byte_array_fget(v_b_326_, v_i_327_);
v___x_353_ = 128;
v___x_354_ = lean_uint8_land(v___x_352_, v___x_353_);
v___x_355_ = 0;
v___x_356_ = lean_uint8_dec_eq(v___x_354_, v___x_355_);
if (v___x_356_ == 0)
{
uint8_t v___y_358_; uint8_t v___x_359_; uint8_t v___x_360_; uint8_t v___x_361_; uint8_t v___x_362_; 
v___x_359_ = 224;
v___x_360_ = lean_uint8_land(v___x_352_, v___x_359_);
v___x_361_ = 192;
v___x_362_ = lean_uint8_dec_eq(v___x_360_, v___x_361_);
if (v___x_362_ == 0)
{
uint8_t v___x_363_; uint8_t v___x_364_; uint8_t v___x_365_; 
v___x_363_ = 240;
v___x_364_ = lean_uint8_land(v___x_352_, v___x_363_);
v___x_365_ = lean_uint8_dec_eq(v___x_364_, v___x_359_);
if (v___x_365_ == 0)
{
uint8_t v___x_366_; uint8_t v___x_367_; uint8_t v___x_368_; 
v___x_366_ = 248;
v___x_367_ = lean_uint8_land(v___x_352_, v___x_366_);
v___x_368_ = lean_uint8_dec_eq(v___x_367_, v___x_363_);
if (v___x_368_ == 0)
{
return v___x_368_;
}
else
{
lean_object* v___x_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v___x_369_ = lean_unsigned_to_nat(3u);
v___x_370_ = lean_nat_add(v_i_327_, v___x_369_);
v___x_371_ = lean_nat_dec_lt(v___x_370_, v___x_328_);
if (v___x_371_ == 0)
{
lean_dec(v___x_370_);
return v___x_371_;
}
else
{
size_t v___x_372_; size_t v___x_373_; size_t v___x_374_; uint8_t v___x_375_; uint8_t v___x_376_; uint8_t v___x_377_; 
v___x_372_ = lean_usize_of_nat(v_i_327_);
v___x_373_ = ((size_t)1ULL);
v___x_374_ = lean_usize_add(v___x_372_, v___x_373_);
v___x_375_ = lean_byte_array_uget(v_b_326_, v___x_374_);
v___x_376_ = lean_uint8_land(v___x_375_, v___x_361_);
v___x_377_ = lean_uint8_dec_eq(v___x_376_, v___x_353_);
if (v___x_377_ == 0)
{
lean_dec(v___x_370_);
return v___x_377_;
}
else
{
size_t v___x_378_; size_t v___x_379_; uint8_t v___x_380_; uint8_t v___x_381_; uint8_t v___x_382_; 
v___x_378_ = ((size_t)2ULL);
v___x_379_ = lean_usize_add(v___x_372_, v___x_378_);
v___x_380_ = lean_byte_array_uget(v_b_326_, v___x_379_);
v___x_381_ = lean_uint8_land(v___x_380_, v___x_361_);
v___x_382_ = lean_uint8_dec_eq(v___x_381_, v___x_353_);
if (v___x_382_ == 0)
{
lean_dec(v___x_370_);
return v___x_365_;
}
else
{
uint8_t v___x_383_; uint8_t v___x_384_; uint8_t v___x_385_; 
v___x_383_ = lean_byte_array_fget(v_b_326_, v___x_370_);
lean_dec(v___x_370_);
v___x_384_ = lean_uint8_land(v___x_383_, v___x_361_);
v___x_385_ = lean_uint8_dec_eq(v___x_384_, v___x_353_);
if (v___x_385_ == 0)
{
return v___x_365_;
}
else
{
uint8_t v___x_386_; uint8_t v_b_u2080_387_; uint8_t v___x_388_; uint8_t v_b_u2081_389_; uint8_t v_b_u2082_390_; uint8_t v_b_u2083_391_; uint32_t v___x_392_; uint32_t v___x_393_; uint32_t v___x_394_; uint32_t v___x_395_; uint32_t v___x_396_; uint32_t v___x_397_; uint32_t v___x_398_; uint32_t v___x_399_; uint32_t v___x_400_; uint32_t v___x_401_; uint32_t v___x_402_; uint32_t v___x_403_; uint32_t v_r_404_; uint32_t v___x_405_; uint8_t v___x_406_; 
v___x_386_ = 7;
v_b_u2080_387_ = lean_uint8_land(v___x_352_, v___x_386_);
v___x_388_ = 63;
v_b_u2081_389_ = lean_uint8_land(v___x_375_, v___x_388_);
v_b_u2082_390_ = lean_uint8_land(v___x_380_, v___x_388_);
v_b_u2083_391_ = lean_uint8_land(v___x_383_, v___x_388_);
v___x_392_ = lean_uint8_to_uint32(v_b_u2080_387_);
v___x_393_ = 18;
v___x_394_ = lean_uint32_shift_left(v___x_392_, v___x_393_);
v___x_395_ = lean_uint8_to_uint32(v_b_u2081_389_);
v___x_396_ = 12;
v___x_397_ = lean_uint32_shift_left(v___x_395_, v___x_396_);
v___x_398_ = lean_uint32_lor(v___x_394_, v___x_397_);
v___x_399_ = lean_uint8_to_uint32(v_b_u2082_390_);
v___x_400_ = 6;
v___x_401_ = lean_uint32_shift_left(v___x_399_, v___x_400_);
v___x_402_ = lean_uint32_lor(v___x_398_, v___x_401_);
v___x_403_ = lean_uint8_to_uint32(v_b_u2083_391_);
v_r_404_ = lean_uint32_lor(v___x_402_, v___x_403_);
v___x_405_ = 65536;
v___x_406_ = lean_uint32_dec_le(v___x_405_, v_r_404_);
if (v___x_406_ == 0)
{
return v___x_365_;
}
else
{
uint32_t v___x_407_; uint8_t v___x_408_; 
v___x_407_ = 1114111;
v___x_408_ = lean_uint32_dec_le(v_r_404_, v___x_407_);
v___y_358_ = v___x_408_;
goto v___jp_357_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_409_; lean_object* v___x_410_; uint8_t v___x_411_; 
v___x_409_ = lean_unsigned_to_nat(2u);
v___x_410_ = lean_nat_add(v_i_327_, v___x_409_);
v___x_411_ = lean_nat_dec_lt(v___x_410_, v___x_328_);
if (v___x_411_ == 0)
{
lean_dec(v___x_410_);
return v___x_411_;
}
else
{
size_t v___x_412_; size_t v___x_413_; size_t v___x_414_; uint8_t v___x_415_; uint8_t v___x_416_; uint8_t v___x_417_; 
v___x_412_ = lean_usize_of_nat(v_i_327_);
v___x_413_ = ((size_t)1ULL);
v___x_414_ = lean_usize_add(v___x_412_, v___x_413_);
v___x_415_ = lean_byte_array_uget(v_b_326_, v___x_414_);
v___x_416_ = lean_uint8_land(v___x_415_, v___x_361_);
v___x_417_ = lean_uint8_dec_eq(v___x_416_, v___x_353_);
if (v___x_417_ == 0)
{
lean_dec(v___x_410_);
return v___x_417_;
}
else
{
uint8_t v___x_418_; uint8_t v___x_419_; uint8_t v___x_420_; 
v___x_418_ = lean_byte_array_fget(v_b_326_, v___x_410_);
lean_dec(v___x_410_);
v___x_419_ = lean_uint8_land(v___x_418_, v___x_361_);
v___x_420_ = lean_uint8_dec_eq(v___x_419_, v___x_353_);
if (v___x_420_ == 0)
{
return v___x_362_;
}
else
{
uint8_t v___x_421_; uint8_t v_b_u2080_422_; uint8_t v___x_423_; uint8_t v_b_u2081_424_; uint8_t v_b_u2082_425_; uint32_t v___x_426_; uint32_t v___x_427_; uint32_t v___x_428_; uint32_t v___x_429_; uint32_t v___x_430_; uint32_t v___x_431_; uint32_t v___x_432_; uint32_t v___x_433_; uint32_t v_r_434_; uint32_t v___x_435_; uint8_t v___x_436_; 
v___x_421_ = 15;
v_b_u2080_422_ = lean_uint8_land(v___x_352_, v___x_421_);
v___x_423_ = 63;
v_b_u2081_424_ = lean_uint8_land(v___x_415_, v___x_423_);
v_b_u2082_425_ = lean_uint8_land(v___x_418_, v___x_423_);
v___x_426_ = lean_uint8_to_uint32(v_b_u2080_422_);
v___x_427_ = 12;
v___x_428_ = lean_uint32_shift_left(v___x_426_, v___x_427_);
v___x_429_ = lean_uint8_to_uint32(v_b_u2081_424_);
v___x_430_ = 6;
v___x_431_ = lean_uint32_shift_left(v___x_429_, v___x_430_);
v___x_432_ = lean_uint32_lor(v___x_428_, v___x_431_);
v___x_433_ = lean_uint8_to_uint32(v_b_u2082_425_);
v_r_434_ = lean_uint32_lor(v___x_432_, v___x_433_);
v___x_435_ = 2048;
v___x_436_ = lean_uint32_dec_le(v___x_435_, v_r_434_);
if (v___x_436_ == 0)
{
return v___x_362_;
}
else
{
uint32_t v___x_437_; uint8_t v___x_438_; 
v___x_437_ = 55296;
v___x_438_ = lean_uint32_dec_lt(v_r_434_, v___x_437_);
if (v___x_438_ == 0)
{
uint32_t v___x_439_; uint8_t v___x_440_; 
v___x_439_ = 57343;
v___x_440_ = lean_uint32_dec_lt(v___x_439_, v_r_434_);
v___y_358_ = v___x_440_;
goto v___jp_357_;
}
else
{
goto v___jp_335_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_441_; lean_object* v___x_442_; uint8_t v___x_443_; 
v___x_441_ = lean_unsigned_to_nat(1u);
v___x_442_ = lean_nat_add(v_i_327_, v___x_441_);
v___x_443_ = lean_nat_dec_lt(v___x_442_, v___x_328_);
if (v___x_443_ == 0)
{
lean_dec(v___x_442_);
return v___x_443_;
}
else
{
uint8_t v___x_444_; uint8_t v___x_445_; uint8_t v___x_446_; 
v___x_444_ = lean_byte_array_fget(v_b_326_, v___x_442_);
lean_dec(v___x_442_);
v___x_445_ = lean_uint8_land(v___x_444_, v___x_361_);
v___x_446_ = lean_uint8_dec_eq(v___x_445_, v___x_353_);
if (v___x_446_ == 0)
{
return v___x_446_;
}
else
{
uint8_t v___x_447_; uint8_t v_b_u2080_448_; uint8_t v___x_449_; uint8_t v_b_u2081_450_; uint32_t v___x_451_; uint32_t v___x_452_; uint32_t v___x_453_; uint32_t v___x_454_; uint32_t v_r_455_; uint32_t v___x_456_; uint8_t v___x_457_; 
v___x_447_ = 31;
v_b_u2080_448_ = lean_uint8_land(v___x_352_, v___x_447_);
v___x_449_ = 63;
v_b_u2081_450_ = lean_uint8_land(v___x_444_, v___x_449_);
v___x_451_ = lean_uint8_to_uint32(v_b_u2080_448_);
v___x_452_ = 6;
v___x_453_ = lean_uint32_shift_left(v___x_451_, v___x_452_);
v___x_454_ = lean_uint8_to_uint32(v_b_u2081_450_);
v_r_455_ = lean_uint32_lor(v___x_453_, v___x_454_);
v___x_456_ = 128;
v___x_457_ = lean_uint32_dec_le(v___x_456_, v_r_455_);
v___y_358_ = v___x_457_;
goto v___jp_357_;
}
}
}
v___jp_357_:
{
if (v___y_358_ == 0)
{
return v___y_358_;
}
else
{
goto v___jp_335_;
}
}
}
else
{
goto v___jp_335_;
}
v___jp_331_:
{
lean_object* v___x_333_; uint8_t v___x_334_; 
v___x_333_ = lean_nat_add(v_i_327_, v___y_332_);
v___x_334_ = l_ByteArray_validateUTF8_go___redArg(v_b_326_, v___x_333_);
return v___x_334_;
}
v___jp_335_:
{
uint8_t v___x_336_; uint8_t v___x_337_; uint8_t v___x_338_; uint8_t v___x_339_; uint8_t v___x_340_; 
v___x_336_ = lean_byte_array_fget(v_b_326_, v_i_327_);
v___x_337_ = 128;
v___x_338_ = lean_uint8_land(v___x_336_, v___x_337_);
v___x_339_ = 0;
v___x_340_ = lean_uint8_dec_eq(v___x_338_, v___x_339_);
if (v___x_340_ == 0)
{
uint8_t v___x_341_; uint8_t v___x_342_; uint8_t v___x_343_; uint8_t v___x_344_; 
v___x_341_ = 224;
v___x_342_ = lean_uint8_land(v___x_336_, v___x_341_);
v___x_343_ = 192;
v___x_344_ = lean_uint8_dec_eq(v___x_342_, v___x_343_);
if (v___x_344_ == 0)
{
uint8_t v___x_345_; uint8_t v___x_346_; uint8_t v___x_347_; 
v___x_345_ = 240;
v___x_346_ = lean_uint8_land(v___x_336_, v___x_345_);
v___x_347_ = lean_uint8_dec_eq(v___x_346_, v___x_341_);
if (v___x_347_ == 0)
{
lean_object* v___x_348_; 
v___x_348_ = lean_unsigned_to_nat(4u);
v___y_332_ = v___x_348_;
goto v___jp_331_;
}
else
{
lean_object* v___x_349_; 
v___x_349_ = lean_unsigned_to_nat(3u);
v___y_332_ = v___x_349_;
goto v___jp_331_;
}
}
else
{
lean_object* v___x_350_; 
v___x_350_ = lean_unsigned_to_nat(2u);
v___y_332_ = v___x_350_;
goto v___jp_331_;
}
}
else
{
lean_object* v___x_351_; 
v___x_351_ = lean_unsigned_to_nat(1u);
v___y_332_ = v___x_351_;
goto v___jp_331_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8_go___redArg(lean_object* v_b_458_, lean_object* v_i_459_){
_start:
{
lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_460_ = lean_unsigned_to_nat(3u);
v___x_461_ = lean_nat_add(v_i_459_, v___x_460_);
v___x_462_ = lean_byte_array_size(v_b_458_);
v___x_463_ = lean_nat_dec_lt(v___x_461_, v___x_462_);
lean_dec(v___x_461_);
if (v___x_463_ == 0)
{
uint8_t v___x_464_; 
v___x_464_ = l_ByteArray_validateUTF8_go___redArg___cold(v_b_458_, v_i_459_);
lean_dec(v_i_459_);
return v___x_464_;
}
else
{
lean_object* v___y_466_; uint8_t v___x_485_; uint8_t v___x_486_; uint8_t v___x_487_; uint8_t v___x_488_; uint8_t v___x_489_; 
v___x_485_ = lean_byte_array_fget(v_b_458_, v_i_459_);
v___x_486_ = 128;
v___x_487_ = lean_uint8_land(v___x_485_, v___x_486_);
v___x_488_ = 0;
v___x_489_ = lean_uint8_dec_eq(v___x_487_, v___x_488_);
if (v___x_489_ == 0)
{
uint8_t v___y_491_; uint8_t v___x_492_; uint8_t v___x_493_; uint8_t v___x_494_; uint8_t v___x_495_; 
v___x_492_ = 224;
v___x_493_ = lean_uint8_land(v___x_485_, v___x_492_);
v___x_494_ = 192;
v___x_495_ = lean_uint8_dec_eq(v___x_493_, v___x_494_);
if (v___x_495_ == 0)
{
uint8_t v___x_496_; uint8_t v___x_497_; uint8_t v___x_498_; 
v___x_496_ = 240;
v___x_497_ = lean_uint8_land(v___x_485_, v___x_496_);
v___x_498_ = lean_uint8_dec_eq(v___x_497_, v___x_492_);
if (v___x_498_ == 0)
{
uint8_t v___x_499_; uint8_t v___x_500_; uint8_t v___x_501_; 
v___x_499_ = 248;
v___x_500_ = lean_uint8_land(v___x_485_, v___x_499_);
v___x_501_ = lean_uint8_dec_eq(v___x_500_, v___x_496_);
if (v___x_501_ == 0)
{
lean_dec(v_i_459_);
return v___x_501_;
}
else
{
size_t v___x_502_; size_t v___x_503_; size_t v___x_504_; uint8_t v___x_505_; uint8_t v___x_506_; uint8_t v___x_507_; 
v___x_502_ = lean_usize_of_nat(v_i_459_);
v___x_503_ = ((size_t)1ULL);
v___x_504_ = lean_usize_add(v___x_502_, v___x_503_);
v___x_505_ = lean_byte_array_uget(v_b_458_, v___x_504_);
v___x_506_ = lean_uint8_land(v___x_505_, v___x_494_);
v___x_507_ = lean_uint8_dec_eq(v___x_506_, v___x_486_);
if (v___x_507_ == 0)
{
lean_dec(v_i_459_);
return v___x_507_;
}
else
{
size_t v___x_508_; size_t v___x_509_; uint8_t v___x_510_; uint8_t v___x_511_; uint8_t v___x_512_; 
v___x_508_ = ((size_t)2ULL);
v___x_509_ = lean_usize_add(v___x_502_, v___x_508_);
v___x_510_ = lean_byte_array_uget(v_b_458_, v___x_509_);
v___x_511_ = lean_uint8_land(v___x_510_, v___x_494_);
v___x_512_ = lean_uint8_dec_eq(v___x_511_, v___x_486_);
if (v___x_512_ == 0)
{
lean_dec(v_i_459_);
return v___x_498_;
}
else
{
size_t v___x_513_; size_t v___x_514_; uint8_t v___x_515_; uint8_t v___x_516_; uint8_t v___x_517_; 
v___x_513_ = ((size_t)3ULL);
v___x_514_ = lean_usize_add(v___x_502_, v___x_513_);
v___x_515_ = lean_byte_array_uget(v_b_458_, v___x_514_);
v___x_516_ = lean_uint8_land(v___x_515_, v___x_494_);
v___x_517_ = lean_uint8_dec_eq(v___x_516_, v___x_486_);
if (v___x_517_ == 0)
{
lean_dec(v_i_459_);
return v___x_498_;
}
else
{
uint8_t v___x_518_; uint8_t v_b_u2080_519_; uint8_t v___x_520_; uint8_t v_b_u2081_521_; uint8_t v_b_u2082_522_; uint8_t v_b_u2083_523_; uint32_t v___x_524_; uint32_t v___x_525_; uint32_t v___x_526_; uint32_t v___x_527_; uint32_t v___x_528_; uint32_t v___x_529_; uint32_t v___x_530_; uint32_t v___x_531_; uint32_t v___x_532_; uint32_t v___x_533_; uint32_t v___x_534_; uint32_t v___x_535_; uint32_t v_r_536_; uint32_t v___x_537_; uint8_t v___x_538_; 
v___x_518_ = 7;
v_b_u2080_519_ = lean_uint8_land(v___x_485_, v___x_518_);
v___x_520_ = 63;
v_b_u2081_521_ = lean_uint8_land(v___x_505_, v___x_520_);
v_b_u2082_522_ = lean_uint8_land(v___x_510_, v___x_520_);
v_b_u2083_523_ = lean_uint8_land(v___x_515_, v___x_520_);
v___x_524_ = lean_uint8_to_uint32(v_b_u2080_519_);
v___x_525_ = 18;
v___x_526_ = lean_uint32_shift_left(v___x_524_, v___x_525_);
v___x_527_ = lean_uint8_to_uint32(v_b_u2081_521_);
v___x_528_ = 12;
v___x_529_ = lean_uint32_shift_left(v___x_527_, v___x_528_);
v___x_530_ = lean_uint32_lor(v___x_526_, v___x_529_);
v___x_531_ = lean_uint8_to_uint32(v_b_u2082_522_);
v___x_532_ = 6;
v___x_533_ = lean_uint32_shift_left(v___x_531_, v___x_532_);
v___x_534_ = lean_uint32_lor(v___x_530_, v___x_533_);
v___x_535_ = lean_uint8_to_uint32(v_b_u2083_523_);
v_r_536_ = lean_uint32_lor(v___x_534_, v___x_535_);
v___x_537_ = 65536;
v___x_538_ = lean_uint32_dec_le(v___x_537_, v_r_536_);
if (v___x_538_ == 0)
{
lean_dec(v_i_459_);
return v___x_498_;
}
else
{
uint32_t v___x_539_; uint8_t v___x_540_; 
v___x_539_ = 1114111;
v___x_540_ = lean_uint32_dec_le(v_r_536_, v___x_539_);
v___y_491_ = v___x_540_;
goto v___jp_490_;
}
}
}
}
}
}
else
{
size_t v___x_541_; size_t v___x_542_; size_t v___x_543_; uint8_t v___x_544_; uint8_t v___x_545_; uint8_t v___x_546_; 
v___x_541_ = lean_usize_of_nat(v_i_459_);
v___x_542_ = ((size_t)1ULL);
v___x_543_ = lean_usize_add(v___x_541_, v___x_542_);
v___x_544_ = lean_byte_array_uget(v_b_458_, v___x_543_);
v___x_545_ = lean_uint8_land(v___x_544_, v___x_494_);
v___x_546_ = lean_uint8_dec_eq(v___x_545_, v___x_486_);
if (v___x_546_ == 0)
{
lean_dec(v_i_459_);
return v___x_546_;
}
else
{
size_t v___x_547_; size_t v___x_548_; uint8_t v___x_549_; uint8_t v___x_550_; uint8_t v___x_551_; 
v___x_547_ = ((size_t)2ULL);
v___x_548_ = lean_usize_add(v___x_541_, v___x_547_);
v___x_549_ = lean_byte_array_uget(v_b_458_, v___x_548_);
v___x_550_ = lean_uint8_land(v___x_549_, v___x_494_);
v___x_551_ = lean_uint8_dec_eq(v___x_550_, v___x_486_);
if (v___x_551_ == 0)
{
lean_dec(v_i_459_);
return v___x_495_;
}
else
{
uint8_t v___x_552_; uint8_t v_b_u2080_553_; uint8_t v___x_554_; uint8_t v_b_u2081_555_; uint8_t v_b_u2082_556_; uint32_t v___x_557_; uint32_t v___x_558_; uint32_t v___x_559_; uint32_t v___x_560_; uint32_t v___x_561_; uint32_t v___x_562_; uint32_t v___x_563_; uint32_t v___x_564_; uint32_t v_r_565_; uint32_t v___x_566_; uint8_t v___x_567_; 
v___x_552_ = 15;
v_b_u2080_553_ = lean_uint8_land(v___x_485_, v___x_552_);
v___x_554_ = 63;
v_b_u2081_555_ = lean_uint8_land(v___x_544_, v___x_554_);
v_b_u2082_556_ = lean_uint8_land(v___x_549_, v___x_554_);
v___x_557_ = lean_uint8_to_uint32(v_b_u2080_553_);
v___x_558_ = 12;
v___x_559_ = lean_uint32_shift_left(v___x_557_, v___x_558_);
v___x_560_ = lean_uint8_to_uint32(v_b_u2081_555_);
v___x_561_ = 6;
v___x_562_ = lean_uint32_shift_left(v___x_560_, v___x_561_);
v___x_563_ = lean_uint32_lor(v___x_559_, v___x_562_);
v___x_564_ = lean_uint8_to_uint32(v_b_u2082_556_);
v_r_565_ = lean_uint32_lor(v___x_563_, v___x_564_);
v___x_566_ = 2048;
v___x_567_ = lean_uint32_dec_le(v___x_566_, v_r_565_);
if (v___x_567_ == 0)
{
lean_dec(v_i_459_);
return v___x_495_;
}
else
{
uint32_t v___x_568_; uint8_t v___x_569_; 
v___x_568_ = 55296;
v___x_569_ = lean_uint32_dec_lt(v_r_565_, v___x_568_);
if (v___x_569_ == 0)
{
uint32_t v___x_570_; uint8_t v___x_571_; 
v___x_570_ = 57343;
v___x_571_ = lean_uint32_dec_lt(v___x_570_, v_r_565_);
v___y_491_ = v___x_571_;
goto v___jp_490_;
}
else
{
goto v___jp_469_;
}
}
}
}
}
}
else
{
size_t v___x_572_; size_t v___x_573_; size_t v___x_574_; uint8_t v___x_575_; uint8_t v___x_576_; uint8_t v___x_577_; 
v___x_572_ = lean_usize_of_nat(v_i_459_);
v___x_573_ = ((size_t)1ULL);
v___x_574_ = lean_usize_add(v___x_572_, v___x_573_);
v___x_575_ = lean_byte_array_uget(v_b_458_, v___x_574_);
v___x_576_ = lean_uint8_land(v___x_575_, v___x_494_);
v___x_577_ = lean_uint8_dec_eq(v___x_576_, v___x_486_);
if (v___x_577_ == 0)
{
lean_dec(v_i_459_);
return v___x_577_;
}
else
{
uint8_t v___x_578_; uint8_t v_b_u2080_579_; uint8_t v___x_580_; uint8_t v_b_u2081_581_; uint32_t v___x_582_; uint32_t v___x_583_; uint32_t v___x_584_; uint32_t v___x_585_; uint32_t v_r_586_; uint32_t v___x_587_; uint8_t v___x_588_; 
v___x_578_ = 31;
v_b_u2080_579_ = lean_uint8_land(v___x_485_, v___x_578_);
v___x_580_ = 63;
v_b_u2081_581_ = lean_uint8_land(v___x_575_, v___x_580_);
v___x_582_ = lean_uint8_to_uint32(v_b_u2080_579_);
v___x_583_ = 6;
v___x_584_ = lean_uint32_shift_left(v___x_582_, v___x_583_);
v___x_585_ = lean_uint8_to_uint32(v_b_u2081_581_);
v_r_586_ = lean_uint32_lor(v___x_584_, v___x_585_);
v___x_587_ = 128;
v___x_588_ = lean_uint32_dec_le(v___x_587_, v_r_586_);
v___y_491_ = v___x_588_;
goto v___jp_490_;
}
}
v___jp_490_:
{
if (v___y_491_ == 0)
{
lean_dec(v_i_459_);
return v___y_491_;
}
else
{
goto v___jp_469_;
}
}
}
else
{
goto v___jp_469_;
}
v___jp_465_:
{
lean_object* v___x_467_; 
v___x_467_ = lean_nat_add(v_i_459_, v___y_466_);
lean_dec(v_i_459_);
v_i_459_ = v___x_467_;
goto _start;
}
v___jp_469_:
{
uint8_t v___x_470_; uint8_t v___x_471_; uint8_t v___x_472_; uint8_t v___x_473_; uint8_t v___x_474_; 
v___x_470_ = lean_byte_array_fget(v_b_458_, v_i_459_);
v___x_471_ = 128;
v___x_472_ = lean_uint8_land(v___x_470_, v___x_471_);
v___x_473_ = 0;
v___x_474_ = lean_uint8_dec_eq(v___x_472_, v___x_473_);
if (v___x_474_ == 0)
{
uint8_t v___x_475_; uint8_t v___x_476_; uint8_t v___x_477_; uint8_t v___x_478_; 
v___x_475_ = 224;
v___x_476_ = lean_uint8_land(v___x_470_, v___x_475_);
v___x_477_ = 192;
v___x_478_ = lean_uint8_dec_eq(v___x_476_, v___x_477_);
if (v___x_478_ == 0)
{
uint8_t v___x_479_; uint8_t v___x_480_; uint8_t v___x_481_; 
v___x_479_ = 240;
v___x_480_ = lean_uint8_land(v___x_470_, v___x_479_);
v___x_481_ = lean_uint8_dec_eq(v___x_480_, v___x_475_);
if (v___x_481_ == 0)
{
lean_object* v___x_482_; 
v___x_482_ = lean_unsigned_to_nat(4u);
v___y_466_ = v___x_482_;
goto v___jp_465_;
}
else
{
v___y_466_ = v___x_460_;
goto v___jp_465_;
}
}
else
{
lean_object* v___x_483_; 
v___x_483_ = lean_unsigned_to_nat(2u);
v___y_466_ = v___x_483_;
goto v___jp_465_;
}
}
else
{
lean_object* v___x_484_; 
v___x_484_ = lean_unsigned_to_nat(1u);
v___y_466_ = v___x_484_;
goto v___jp_465_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8_go___redArg___boxed(lean_object* v_b_589_, lean_object* v_i_590_){
_start:
{
uint8_t v_res_591_; lean_object* v_r_592_; 
v_res_591_ = l_ByteArray_validateUTF8_go___redArg(v_b_589_, v_i_590_);
lean_dec_ref(v_b_589_);
v_r_592_ = lean_box(v_res_591_);
return v_r_592_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8_go___redArg___cold___boxed(lean_object* v_b_593_, lean_object* v_i_594_){
_start:
{
uint8_t v_res_595_; lean_object* v_r_596_; 
v_res_595_ = l_ByteArray_validateUTF8_go___redArg___cold(v_b_593_, v_i_594_);
lean_dec(v_i_594_);
lean_dec_ref(v_b_593_);
v_r_596_ = lean_box(v_res_595_);
return v_r_596_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8_go(lean_object* v_b_597_, lean_object* v_i_598_, lean_object* v_hi_599_){
_start:
{
uint8_t v___x_600_; 
v___x_600_ = l_ByteArray_validateUTF8_go___redArg(v_b_597_, v_i_598_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8_go___boxed(lean_object* v_b_601_, lean_object* v_i_602_, lean_object* v_hi_603_){
_start:
{
uint8_t v_res_604_; lean_object* v_r_605_; 
v_res_604_ = l_ByteArray_validateUTF8_go(v_b_601_, v_i_602_, v_hi_603_);
lean_dec_ref(v_b_601_);
v_r_605_ = lean_box(v_res_604_);
return v_r_605_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter___redArg(uint8_t v_x_606_, lean_object* v_h__1_607_, lean_object* v_h__2_608_){
_start:
{
if (v_x_606_ == 0)
{
lean_object* v___x_609_; 
lean_dec(v_h__2_608_);
v___x_609_ = lean_apply_1(v_h__1_607_, lean_box(0));
return v___x_609_;
}
else
{
lean_object* v___x_610_; 
lean_dec(v_h__1_607_);
v___x_610_ = lean_apply_1(v_h__2_608_, lean_box(0));
return v___x_610_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter___redArg___boxed(lean_object* v_x_611_, lean_object* v_h__1_612_, lean_object* v_h__2_613_){
_start:
{
uint8_t v_x_26__boxed_614_; lean_object* v_res_615_; 
v_x_26__boxed_614_ = lean_unbox(v_x_611_);
v_res_615_ = l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter___redArg(v_x_26__boxed_614_, v_h__1_612_, v_h__2_613_);
return v_res_615_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter(lean_object* v_motive_616_, uint8_t v_x_617_, lean_object* v_h__1_618_, lean_object* v_h__2_619_){
_start:
{
if (v_x_617_ == 0)
{
lean_object* v___x_620_; 
lean_dec(v_h__2_619_);
v___x_620_ = lean_apply_1(v_h__1_618_, lean_box(0));
return v___x_620_;
}
else
{
lean_object* v___x_621_; 
lean_dec(v_h__1_618_);
v___x_621_ = lean_apply_1(v_h__2_619_, lean_box(0));
return v___x_621_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter___boxed(lean_object* v_motive_622_, lean_object* v_x_623_, lean_object* v_h__1_624_, lean_object* v_h__2_625_){
_start:
{
uint8_t v_x_33__boxed_626_; lean_object* v_res_627_; 
v_x_33__boxed_626_ = lean_unbox(v_x_623_);
v_res_627_ = l___private_Init_Data_String_Basic_0__ByteArray_validateUTF8_go_match__1_splitter(v_motive_622_, v_x_33__boxed_626_, v_h__1_624_, v_h__2_625_);
return v_res_627_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8___boxed(lean_object* v_b_629_){
_start:
{
uint8_t v_res_630_; lean_object* v_r_631_; 
v_res_630_ = lean_string_validate_utf8(v_b_629_);
lean_dec_ref(v_b_629_);
v_r_631_ = lean_box(v_res_630_);
return v_r_631_;
}
}
LEAN_EXPORT uint8_t l_instDecidableIsValidUTF8(lean_object* v_b_632_){
_start:
{
uint8_t v___x_633_; 
v___x_633_ = lean_string_validate_utf8(v_b_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_instDecidableIsValidUTF8___boxed(lean_object* v_b_634_){
_start:
{
uint8_t v_res_635_; lean_object* v_r_636_; 
v_res_635_ = l_instDecidableIsValidUTF8(v_b_634_);
lean_dec_ref(v_b_634_);
v_r_636_ = lean_box(v_res_635_);
return v_r_636_;
}
}
LEAN_EXPORT lean_object* l_String_fromUTF8_x3f(lean_object* v_a_637_){
_start:
{
uint8_t v___x_638_; 
v___x_638_ = lean_string_validate_utf8(v_a_637_);
if (v___x_638_ == 0)
{
lean_object* v___x_639_; 
lean_dec_ref(v_a_637_);
v___x_639_ = lean_box(0);
return v___x_639_;
}
else
{
lean_object* v___x_640_; lean_object* v___x_641_; 
v___x_640_ = lean_string_from_utf8_unchecked(v_a_637_);
v___x_641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_641_, 0, v___x_640_);
return v___x_641_;
}
}
}
static lean_object* _init_l_String_fromUTF8_x21___closed__4(void){
_start:
{
lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; 
v___x_646_ = ((lean_object*)(l_String_fromUTF8_x21___closed__3));
v___x_647_ = lean_unsigned_to_nat(46u);
v___x_648_ = lean_unsigned_to_nat(193u);
v___x_649_ = ((lean_object*)(l_String_fromUTF8_x21___closed__2));
v___x_650_ = ((lean_object*)(l_String_fromUTF8_x21___closed__1));
v___x_651_ = l_mkPanicMessageWithDecl(v___x_650_, v___x_649_, v___x_648_, v___x_647_, v___x_646_);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l_String_fromUTF8_x21(lean_object* v_a_652_){
_start:
{
uint8_t v___x_653_; 
v___x_653_ = lean_string_validate_utf8(v_a_652_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; 
lean_dec_ref(v_a_652_);
v___x_654_ = ((lean_object*)(l_String_fromUTF8_x21___closed__0));
v___x_655_ = lean_obj_once(&l_String_fromUTF8_x21___closed__4, &l_String_fromUTF8_x21___closed__4_once, _init_l_String_fromUTF8_x21___closed__4);
v___x_656_ = l_panic___redArg(v___x_654_, v___x_655_);
return v___x_656_;
}
else
{
lean_object* v___x_657_; 
v___x_657_ = lean_string_from_utf8_unchecked(v_a_652_);
return v___x_657_;
}
}
}
LEAN_EXPORT lean_object* l_String_Internal_toArray(lean_object* v_b_658_){
_start:
{
lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v_val_663_; 
v___x_659_ = lean_string_to_utf8(v_b_658_);
v___x_660_ = lean_unsigned_to_nat(0u);
v___x_661_ = ((lean_object*)(l_ByteArray_utf8Decode_x3f___closed__0));
v___x_662_ = l_ByteArray_utf8Decode_x3f_go___redArg(v___x_659_, v___x_660_, v___x_661_);
lean_dec_ref(v___x_659_);
v_val_663_ = lean_ctor_get(v___x_662_, 0);
lean_inc(v_val_663_);
lean_dec(v___x_662_);
return v_val_663_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__10_splitter___redArg(lean_object* v_x_664_, lean_object* v_h__1_665_, lean_object* v_h__2_666_){
_start:
{
if (lean_obj_tag(v_x_664_) == 0)
{
lean_object* v___x_667_; lean_object* v___x_668_; 
lean_dec(v_h__2_666_);
v___x_667_ = lean_box(0);
v___x_668_ = lean_apply_1(v_h__1_665_, v___x_667_);
return v___x_668_;
}
else
{
lean_object* v_head_669_; lean_object* v_tail_670_; lean_object* v___x_671_; 
lean_dec(v_h__1_665_);
v_head_669_ = lean_ctor_get(v_x_664_, 0);
lean_inc(v_head_669_);
v_tail_670_ = lean_ctor_get(v_x_664_, 1);
lean_inc(v_tail_670_);
lean_dec_ref_known(v_x_664_, 2);
v___x_671_ = lean_apply_2(v_h__2_666_, v_head_669_, v_tail_670_);
return v___x_671_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__10_splitter(lean_object* v_motive_672_, lean_object* v_x_673_, lean_object* v_h__1_674_, lean_object* v_h__2_675_){
_start:
{
if (lean_obj_tag(v_x_673_) == 0)
{
lean_object* v___x_676_; lean_object* v___x_677_; 
lean_dec(v_h__2_675_);
v___x_676_ = lean_box(0);
v___x_677_ = lean_apply_1(v_h__1_674_, v___x_676_);
return v___x_677_;
}
else
{
lean_object* v_head_678_; lean_object* v_tail_679_; lean_object* v___x_680_; 
lean_dec(v_h__1_674_);
v_head_678_ = lean_ctor_get(v_x_673_, 0);
lean_inc(v_head_678_);
v_tail_679_ = lean_ctor_get(v_x_673_, 1);
lean_inc(v_tail_679_);
lean_dec_ref_known(v_x_673_, 2);
v___x_680_ = lean_apply_2(v_h__2_675_, v_head_678_, v_tail_679_);
return v___x_680_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg(uint8_t v_x_681_, lean_object* v_h__1_682_, lean_object* v_h__2_683_, lean_object* v_h__3_684_, lean_object* v_h__4_685_, lean_object* v_h__5_686_){
_start:
{
switch(v_x_681_)
{
case 0:
{
lean_object* v___x_687_; 
lean_dec(v_h__5_686_);
lean_dec(v_h__4_685_);
lean_dec(v_h__3_684_);
lean_dec(v_h__2_683_);
v___x_687_ = lean_apply_1(v_h__1_682_, lean_box(0));
return v___x_687_;
}
case 1:
{
lean_object* v___x_688_; 
lean_dec(v_h__5_686_);
lean_dec(v_h__4_685_);
lean_dec(v_h__3_684_);
lean_dec(v_h__1_682_);
v___x_688_ = lean_apply_1(v_h__2_683_, lean_box(0));
return v___x_688_;
}
case 2:
{
lean_object* v___x_689_; 
lean_dec(v_h__5_686_);
lean_dec(v_h__4_685_);
lean_dec(v_h__2_683_);
lean_dec(v_h__1_682_);
v___x_689_ = lean_apply_1(v_h__3_684_, lean_box(0));
return v___x_689_;
}
case 3:
{
lean_object* v___x_690_; 
lean_dec(v_h__5_686_);
lean_dec(v_h__3_684_);
lean_dec(v_h__2_683_);
lean_dec(v_h__1_682_);
v___x_690_ = lean_apply_1(v_h__4_685_, lean_box(0));
return v___x_690_;
}
default: 
{
lean_object* v___x_691_; 
lean_dec(v_h__4_685_);
lean_dec(v_h__3_684_);
lean_dec(v_h__2_683_);
lean_dec(v_h__1_682_);
v___x_691_ = lean_apply_1(v_h__5_686_, lean_box(0));
return v___x_691_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg___boxed(lean_object* v_x_692_, lean_object* v_h__1_693_, lean_object* v_h__2_694_, lean_object* v_h__3_695_, lean_object* v_h__4_696_, lean_object* v_h__5_697_){
_start:
{
uint8_t v_x_47__boxed_698_; lean_object* v_res_699_; 
v_x_47__boxed_698_ = lean_unbox(v_x_692_);
v_res_699_ = l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg(v_x_47__boxed_698_, v_h__1_693_, v_h__2_694_, v_h__3_695_, v_h__4_696_, v_h__5_697_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter(lean_object* v_motive_700_, uint8_t v_x_701_, lean_object* v_h__1_702_, lean_object* v_h__2_703_, lean_object* v_h__3_704_, lean_object* v_h__4_705_, lean_object* v_h__5_706_){
_start:
{
switch(v_x_701_)
{
case 0:
{
lean_object* v___x_707_; 
lean_dec(v_h__5_706_);
lean_dec(v_h__4_705_);
lean_dec(v_h__3_704_);
lean_dec(v_h__2_703_);
v___x_707_ = lean_apply_1(v_h__1_702_, lean_box(0));
return v___x_707_;
}
case 1:
{
lean_object* v___x_708_; 
lean_dec(v_h__5_706_);
lean_dec(v_h__4_705_);
lean_dec(v_h__3_704_);
lean_dec(v_h__1_702_);
v___x_708_ = lean_apply_1(v_h__2_703_, lean_box(0));
return v___x_708_;
}
case 2:
{
lean_object* v___x_709_; 
lean_dec(v_h__5_706_);
lean_dec(v_h__4_705_);
lean_dec(v_h__2_703_);
lean_dec(v_h__1_702_);
v___x_709_ = lean_apply_1(v_h__3_704_, lean_box(0));
return v___x_709_;
}
case 3:
{
lean_object* v___x_710_; 
lean_dec(v_h__5_706_);
lean_dec(v_h__3_704_);
lean_dec(v_h__2_703_);
lean_dec(v_h__1_702_);
v___x_710_ = lean_apply_1(v_h__4_705_, lean_box(0));
return v___x_710_;
}
default: 
{
lean_object* v___x_711_; 
lean_dec(v_h__4_705_);
lean_dec(v_h__3_704_);
lean_dec(v_h__2_703_);
lean_dec(v_h__1_702_);
v___x_711_ = lean_apply_1(v_h__5_706_, lean_box(0));
return v___x_711_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___boxed(lean_object* v_motive_712_, lean_object* v_x_713_, lean_object* v_h__1_714_, lean_object* v_h__2_715_, lean_object* v_h__3_716_, lean_object* v_h__4_717_, lean_object* v_h__5_718_){
_start:
{
uint8_t v_x_60__boxed_719_; lean_object* v_res_720_; 
v_x_60__boxed_719_ = lean_unbox(v_x_713_);
v_res_720_ = l___private_Init_Data_String_Basic_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter(v_motive_712_, v_x_60__boxed_719_, v_h__1_714_, v_h__2_715_, v_h__3_716_, v_h__4_717_, v_h__5_718_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__1_splitter___redArg(lean_object* v_x_721_, lean_object* v_h__1_722_, lean_object* v_h__2_723_){
_start:
{
if (lean_obj_tag(v_x_721_) == 0)
{
lean_object* v___x_724_; lean_object* v___x_725_; 
lean_dec(v_h__1_722_);
v___x_724_ = lean_box(0);
v___x_725_ = lean_apply_1(v_h__2_723_, v___x_724_);
return v___x_725_;
}
else
{
lean_object* v_val_726_; lean_object* v___x_727_; 
lean_dec(v_h__2_723_);
v_val_726_ = lean_ctor_get(v_x_721_, 0);
lean_inc(v_val_726_);
lean_dec_ref_known(v_x_721_, 1);
v___x_727_ = lean_apply_1(v_h__1_722_, v_val_726_);
return v___x_727_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__1_splitter(lean_object* v_motive_728_, lean_object* v_x_729_, lean_object* v_h__1_730_, lean_object* v_h__2_731_){
_start:
{
if (lean_obj_tag(v_x_729_) == 0)
{
lean_object* v___x_732_; lean_object* v___x_733_; 
lean_dec(v_h__1_730_);
v___x_732_ = lean_box(0);
v___x_733_ = lean_apply_1(v_h__2_731_, v___x_732_);
return v___x_733_;
}
else
{
lean_object* v_val_734_; lean_object* v___x_735_; 
lean_dec(v_h__2_731_);
v_val_734_ = lean_ctor_get(v_x_729_, 0);
lean_inc(v_val_734_);
lean_dec_ref_known(v_x_729_, 1);
v___x_735_ = lean_apply_1(v_h__1_730_, v_val_734_);
return v___x_735_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__3_splitter___redArg(lean_object* v_ws_736_, lean_object* v_h__1_737_, lean_object* v_h__2_738_){
_start:
{
if (lean_obj_tag(v_ws_736_) == 1)
{
lean_object* v_head_739_; lean_object* v_tail_740_; lean_object* v___x_741_; 
lean_dec(v_h__2_738_);
v_head_739_ = lean_ctor_get(v_ws_736_, 0);
lean_inc(v_head_739_);
v_tail_740_ = lean_ctor_get(v_ws_736_, 1);
lean_inc(v_tail_740_);
lean_dec_ref_known(v_ws_736_, 2);
v___x_741_ = lean_apply_2(v_h__1_737_, v_head_739_, v_tail_740_);
return v___x_741_;
}
else
{
lean_object* v___x_742_; 
lean_dec(v_h__1_737_);
v___x_742_ = lean_apply_2(v_h__2_738_, v_ws_736_, lean_box(0));
return v___x_742_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__3_splitter(lean_object* v_motive_743_, lean_object* v_ws_744_, lean_object* v_h__1_745_, lean_object* v_h__2_746_){
_start:
{
if (lean_obj_tag(v_ws_744_) == 1)
{
lean_object* v_head_747_; lean_object* v_tail_748_; lean_object* v___x_749_; 
lean_dec(v_h__2_746_);
v_head_747_ = lean_ctor_get(v_ws_744_, 0);
lean_inc(v_head_747_);
v_tail_748_ = lean_ctor_get(v_ws_744_, 1);
lean_inc(v_tail_748_);
lean_dec_ref_known(v_ws_744_, 2);
v___x_749_ = lean_apply_2(v_h__1_745_, v_head_747_, v_tail_748_);
return v___x_749_;
}
else
{
lean_object* v___x_750_; 
lean_dec(v_h__1_745_);
v___x_750_ = lean_apply_2(v_h__2_746_, v_ws_744_, lean_box(0));
return v___x_750_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__6_splitter___redArg(lean_object* v_ws_751_, lean_object* v_h__1_752_, lean_object* v_h__2_753_){
_start:
{
if (lean_obj_tag(v_ws_751_) == 1)
{
lean_object* v_tail_754_; 
v_tail_754_ = lean_ctor_get(v_ws_751_, 1);
if (lean_obj_tag(v_tail_754_) == 1)
{
lean_object* v_head_755_; lean_object* v_head_756_; lean_object* v_tail_757_; lean_object* v___x_758_; 
lean_inc_ref(v_tail_754_);
lean_dec(v_h__2_753_);
v_head_755_ = lean_ctor_get(v_ws_751_, 0);
lean_inc(v_head_755_);
lean_dec_ref_known(v_ws_751_, 2);
v_head_756_ = lean_ctor_get(v_tail_754_, 0);
lean_inc(v_head_756_);
v_tail_757_ = lean_ctor_get(v_tail_754_, 1);
lean_inc(v_tail_757_);
lean_dec_ref_known(v_tail_754_, 2);
v___x_758_ = lean_apply_3(v_h__1_752_, v_head_755_, v_head_756_, v_tail_757_);
return v___x_758_;
}
else
{
lean_object* v___x_759_; 
lean_dec(v_h__1_752_);
v___x_759_ = lean_apply_2(v_h__2_753_, v_ws_751_, lean_box(0));
return v___x_759_;
}
}
else
{
lean_object* v___x_760_; 
lean_dec(v_h__1_752_);
v___x_760_ = lean_apply_2(v_h__2_753_, v_ws_751_, lean_box(0));
return v___x_760_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__6_splitter(lean_object* v_motive_761_, lean_object* v_ws_762_, lean_object* v_h__1_763_, lean_object* v_h__2_764_){
_start:
{
if (lean_obj_tag(v_ws_762_) == 1)
{
lean_object* v_tail_765_; 
v_tail_765_ = lean_ctor_get(v_ws_762_, 1);
if (lean_obj_tag(v_tail_765_) == 1)
{
lean_object* v_head_766_; lean_object* v_head_767_; lean_object* v_tail_768_; lean_object* v___x_769_; 
lean_inc_ref(v_tail_765_);
lean_dec(v_h__2_764_);
v_head_766_ = lean_ctor_get(v_ws_762_, 0);
lean_inc(v_head_766_);
lean_dec_ref_known(v_ws_762_, 2);
v_head_767_ = lean_ctor_get(v_tail_765_, 0);
lean_inc(v_head_767_);
v_tail_768_ = lean_ctor_get(v_tail_765_, 1);
lean_inc(v_tail_768_);
lean_dec_ref_known(v_tail_765_, 2);
v___x_769_ = lean_apply_3(v_h__1_763_, v_head_766_, v_head_767_, v_tail_768_);
return v___x_769_;
}
else
{
lean_object* v___x_770_; 
lean_dec(v_h__1_763_);
v___x_770_ = lean_apply_2(v_h__2_764_, v_ws_762_, lean_box(0));
return v___x_770_;
}
}
else
{
lean_object* v___x_771_; 
lean_dec(v_h__1_763_);
v___x_771_ = lean_apply_2(v_h__2_764_, v_ws_762_, lean_box(0));
return v___x_771_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__8_splitter___redArg(lean_object* v_ws_772_, lean_object* v_h__1_773_, lean_object* v_h__2_774_){
_start:
{
if (lean_obj_tag(v_ws_772_) == 1)
{
lean_object* v_tail_775_; 
v_tail_775_ = lean_ctor_get(v_ws_772_, 1);
if (lean_obj_tag(v_tail_775_) == 1)
{
lean_object* v_tail_776_; 
v_tail_776_ = lean_ctor_get(v_tail_775_, 1);
if (lean_obj_tag(v_tail_776_) == 1)
{
lean_object* v_head_777_; lean_object* v_head_778_; lean_object* v_head_779_; lean_object* v_tail_780_; lean_object* v___x_781_; 
lean_inc_ref(v_tail_776_);
lean_inc_ref(v_tail_775_);
lean_dec(v_h__2_774_);
v_head_777_ = lean_ctor_get(v_ws_772_, 0);
lean_inc(v_head_777_);
lean_dec_ref_known(v_ws_772_, 2);
v_head_778_ = lean_ctor_get(v_tail_775_, 0);
lean_inc(v_head_778_);
lean_dec_ref_known(v_tail_775_, 2);
v_head_779_ = lean_ctor_get(v_tail_776_, 0);
lean_inc(v_head_779_);
v_tail_780_ = lean_ctor_get(v_tail_776_, 1);
lean_inc(v_tail_780_);
lean_dec_ref_known(v_tail_776_, 2);
v___x_781_ = lean_apply_4(v_h__1_773_, v_head_777_, v_head_778_, v_head_779_, v_tail_780_);
return v___x_781_;
}
else
{
lean_object* v___x_782_; 
lean_dec(v_h__1_773_);
v___x_782_ = lean_apply_2(v_h__2_774_, v_ws_772_, lean_box(0));
return v___x_782_;
}
}
else
{
lean_object* v___x_783_; 
lean_dec(v_h__1_773_);
v___x_783_ = lean_apply_2(v_h__2_774_, v_ws_772_, lean_box(0));
return v___x_783_;
}
}
else
{
lean_object* v___x_784_; 
lean_dec(v_h__1_773_);
v___x_784_ = lean_apply_2(v_h__2_774_, v_ws_772_, lean_box(0));
return v___x_784_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Internal_utf8DecodeList_match__8_splitter(lean_object* v_motive_785_, lean_object* v_ws_786_, lean_object* v_h__1_787_, lean_object* v_h__2_788_){
_start:
{
if (lean_obj_tag(v_ws_786_) == 1)
{
lean_object* v_tail_789_; 
v_tail_789_ = lean_ctor_get(v_ws_786_, 1);
if (lean_obj_tag(v_tail_789_) == 1)
{
lean_object* v_tail_790_; 
v_tail_790_ = lean_ctor_get(v_tail_789_, 1);
if (lean_obj_tag(v_tail_790_) == 1)
{
lean_object* v_head_791_; lean_object* v_head_792_; lean_object* v_head_793_; lean_object* v_tail_794_; lean_object* v___x_795_; 
lean_inc_ref(v_tail_790_);
lean_inc_ref(v_tail_789_);
lean_dec(v_h__2_788_);
v_head_791_ = lean_ctor_get(v_ws_786_, 0);
lean_inc(v_head_791_);
lean_dec_ref_known(v_ws_786_, 2);
v_head_792_ = lean_ctor_get(v_tail_789_, 0);
lean_inc(v_head_792_);
lean_dec_ref_known(v_tail_789_, 2);
v_head_793_ = lean_ctor_get(v_tail_790_, 0);
lean_inc(v_head_793_);
v_tail_794_ = lean_ctor_get(v_tail_790_, 1);
lean_inc(v_tail_794_);
lean_dec_ref_known(v_tail_790_, 2);
v___x_795_ = lean_apply_4(v_h__1_787_, v_head_791_, v_head_792_, v_head_793_, v_tail_794_);
return v___x_795_;
}
else
{
lean_object* v___x_796_; 
lean_dec(v_h__1_787_);
v___x_796_ = lean_apply_2(v_h__2_788_, v_ws_786_, lean_box(0));
return v___x_796_;
}
}
else
{
lean_object* v___x_797_; 
lean_dec(v_h__1_787_);
v___x_797_ = lean_apply_2(v_h__2_788_, v_ws_786_, lean_box(0));
return v___x_797_;
}
}
else
{
lean_object* v___x_798_; 
lean_dec(v_h__1_787_);
v___x_798_ = lean_apply_2(v_h__2_788_, v_ws_786_, lean_box(0));
return v___x_798_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_isValid___boxed(lean_object* v_s_801_, lean_object* v_p_802_){
_start:
{
uint8_t v_res_803_; lean_object* v_r_804_; 
v_res_803_ = lean_string_is_valid_pos(v_s_801_, v_p_802_);
lean_dec(v_p_802_);
lean_dec_ref(v_s_801_);
v_r_804_ = lean_box(v_res_803_);
return v_r_804_;
}
}
LEAN_EXPORT uint8_t l_String_instDecidableIsValid(lean_object* v_s_805_, lean_object* v_p_806_){
_start:
{
uint8_t v___x_807_; 
v___x_807_ = lean_string_is_valid_pos(v_s_805_, v_p_806_);
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l_String_instDecidableIsValid___boxed(lean_object* v_s_808_, lean_object* v_p_809_){
_start:
{
uint8_t v_res_810_; lean_object* v_r_811_; 
v_res_810_ = l_String_instDecidableIsValid(v_s_808_, v_p_809_);
lean_dec(v_p_809_);
lean_dec_ref(v_s_808_);
v_r_811_ = lean_box(v_res_810_);
return v_r_811_;
}
}
LEAN_EXPORT lean_object* l_String_extract___boxed(lean_object* v_s_815_, lean_object* v_b_816_, lean_object* v_e_817_){
_start:
{
lean_object* v_res_818_; 
v_res_818_ = lean_string_utf8_extract_fast(v_s_815_, v_b_816_, v_e_817_);
lean_dec(v_e_817_);
lean_dec(v_b_816_);
lean_dec_ref(v_s_815_);
return v_res_818_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_extract(lean_object* v_s_819_, lean_object* v_b_820_, lean_object* v_e_821_){
_start:
{
lean_object* v___x_822_; 
v___x_822_ = lean_string_utf8_extract_fast(v_s_819_, v_b_820_, v_e_821_);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_extract___boxed(lean_object* v_s_823_, lean_object* v_b_824_, lean_object* v_e_825_){
_start:
{
lean_object* v_res_826_; 
v_res_826_ = l_String_Pos_extract(v_s_823_, v_b_824_, v_e_825_);
lean_dec(v_e_825_);
lean_dec(v_b_824_);
lean_dec_ref(v_s_823_);
return v_res_826_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_copy(lean_object* v_s_827_){
_start:
{
lean_object* v_str_828_; lean_object* v_startInclusive_829_; lean_object* v_endExclusive_830_; lean_object* v___x_831_; 
v_str_828_ = lean_ctor_get(v_s_827_, 0);
v_startInclusive_829_ = lean_ctor_get(v_s_827_, 1);
v_endExclusive_830_ = lean_ctor_get(v_s_827_, 2);
v___x_831_ = lean_string_utf8_extract_fast(v_str_828_, v_startInclusive_829_, v_endExclusive_830_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_copy___boxed(lean_object* v_s_832_){
_start:
{
lean_object* v_res_833_; 
v_res_833_ = l_String_Slice_copy(v_s_832_);
lean_dec_ref(v_s_832_);
return v_res_833_;
}
}
LEAN_EXPORT uint8_t l_String_Pos_Raw_isValidForSlice(lean_object* v_s_834_, lean_object* v_p_835_){
_start:
{
lean_object* v_str_836_; lean_object* v_startInclusive_837_; lean_object* v_endExclusive_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; uint8_t v___x_842_; 
v_str_836_ = lean_ctor_get(v_s_834_, 0);
v_startInclusive_837_ = lean_ctor_get(v_s_834_, 1);
v_endExclusive_838_ = lean_ctor_get(v_s_834_, 2);
v___x_839_ = lean_nat_sub(v_endExclusive_838_, v_startInclusive_837_);
v___x_840_ = lean_unsigned_to_nat(1u);
v___x_841_ = lean_nat_add(v_p_835_, v___x_840_);
v___x_842_ = lean_nat_dec_le(v___x_841_, v___x_839_);
lean_dec(v___x_841_);
if (v___x_842_ == 0)
{
uint8_t v_decide_843_; 
v_decide_843_ = lean_nat_dec_eq(v_p_835_, v___x_839_);
lean_dec(v___x_839_);
return v_decide_843_;
}
else
{
lean_object* v___x_844_; uint8_t v___x_845_; uint8_t v___x_846_; uint8_t v___x_847_; uint8_t v___x_848_; uint8_t v___x_849_; 
lean_dec(v___x_839_);
v___x_844_ = lean_nat_add(v_startInclusive_837_, v_p_835_);
v___x_845_ = lean_string_get_byte_fast(v_str_836_, v___x_844_);
v___x_846_ = 128;
v___x_847_ = lean_uint8_land(v___x_845_, v___x_846_);
v___x_848_ = 0;
v___x_849_ = lean_uint8_dec_eq(v___x_847_, v___x_848_);
if (v___x_849_ == 0)
{
uint8_t v___x_850_; uint8_t v___x_851_; uint8_t v___x_852_; uint8_t v___x_853_; 
v___x_850_ = 224;
v___x_851_ = lean_uint8_land(v___x_845_, v___x_850_);
v___x_852_ = 192;
v___x_853_ = lean_uint8_dec_eq(v___x_851_, v___x_852_);
if (v___x_853_ == 0)
{
uint8_t v___x_854_; uint8_t v___x_855_; uint8_t v___x_856_; 
v___x_854_ = 240;
v___x_855_ = lean_uint8_land(v___x_845_, v___x_854_);
v___x_856_ = lean_uint8_dec_eq(v___x_855_, v___x_850_);
if (v___x_856_ == 0)
{
uint8_t v___x_857_; uint8_t v___x_858_; uint8_t v___x_859_; 
v___x_857_ = 248;
v___x_858_ = lean_uint8_land(v___x_845_, v___x_857_);
v___x_859_ = lean_uint8_dec_eq(v___x_858_, v___x_854_);
return v___x_859_;
}
else
{
return v___x_856_;
}
}
else
{
return v___x_853_;
}
}
else
{
return v___x_849_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_isValidForSlice___boxed(lean_object* v_s_860_, lean_object* v_p_861_){
_start:
{
uint8_t v_res_862_; lean_object* v_r_863_; 
v_res_862_ = l_String_Pos_Raw_isValidForSlice(v_s_860_, v_p_861_);
lean_dec(v_p_861_);
lean_dec_ref(v_s_860_);
v_r_863_ = lean_box(v_res_862_);
return v_r_863_;
}
}
LEAN_EXPORT uint8_t l_String_instDecidableIsValidForSlice(lean_object* v_s_864_, lean_object* v_p_865_){
_start:
{
uint8_t v___x_866_; 
v___x_866_ = l_String_Pos_Raw_isValidForSlice(v_s_864_, v_p_865_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_String_instDecidableIsValidForSlice___boxed(lean_object* v_s_867_, lean_object* v_p_868_){
_start:
{
uint8_t v_res_869_; lean_object* v_r_870_; 
v_res_869_ = l_String_instDecidableIsValidForSlice(v_s_867_, v_p_868_);
lean_dec(v_p_868_);
lean_dec_ref(v_s_867_);
v_r_870_ = lean_box(v_res_869_);
return v_r_870_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_str(lean_object* v_s_871_, lean_object* v_pos_872_){
_start:
{
lean_object* v_startInclusive_873_; lean_object* v___x_874_; 
v_startInclusive_873_ = lean_ctor_get(v_s_871_, 1);
v___x_874_ = lean_nat_add(v_startInclusive_873_, v_pos_872_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_str___boxed(lean_object* v_s_875_, lean_object* v_pos_876_){
_start:
{
lean_object* v_res_877_; 
v_res_877_ = l_String_Slice_Pos_str(v_s_875_, v_pos_876_);
lean_dec(v_pos_876_);
lean_dec_ref(v_s_875_);
return v_res_877_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofStr___redArg(lean_object* v_s_878_, lean_object* v_pos_879_){
_start:
{
lean_object* v_startInclusive_880_; lean_object* v___x_881_; 
v_startInclusive_880_ = lean_ctor_get(v_s_878_, 1);
v___x_881_ = lean_nat_sub(v_pos_879_, v_startInclusive_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofStr___redArg___boxed(lean_object* v_s_882_, lean_object* v_pos_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_String_Slice_Pos_ofStr___redArg(v_s_882_, v_pos_883_);
lean_dec(v_pos_883_);
lean_dec_ref(v_s_882_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofStr(lean_object* v_s_885_, lean_object* v_pos_886_, lean_object* v_h_u2081_887_, lean_object* v_h_u2082_888_){
_start:
{
lean_object* v_startInclusive_889_; lean_object* v___x_890_; 
v_startInclusive_889_ = lean_ctor_get(v_s_885_, 1);
v___x_890_ = lean_nat_sub(v_pos_886_, v_startInclusive_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofStr___boxed(lean_object* v_s_891_, lean_object* v_pos_892_, lean_object* v_h_u2081_893_, lean_object* v_h_u2082_894_){
_start:
{
lean_object* v_res_895_; 
v_res_895_ = l_String_Slice_Pos_ofStr(v_s_891_, v_pos_892_, v_h_u2081_893_, v_h_u2082_894_);
lean_dec(v_pos_892_);
lean_dec_ref(v_s_891_);
return v_res_895_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_sliceFrom(lean_object* v_s_896_, lean_object* v_pos_897_){
_start:
{
lean_object* v_str_898_; lean_object* v_startInclusive_899_; lean_object* v_endExclusive_900_; lean_object* v___x_902_; uint8_t v_isShared_903_; uint8_t v_isSharedCheck_908_; 
v_str_898_ = lean_ctor_get(v_s_896_, 0);
v_startInclusive_899_ = lean_ctor_get(v_s_896_, 1);
v_endExclusive_900_ = lean_ctor_get(v_s_896_, 2);
v_isSharedCheck_908_ = !lean_is_exclusive(v_s_896_);
if (v_isSharedCheck_908_ == 0)
{
v___x_902_ = v_s_896_;
v_isShared_903_ = v_isSharedCheck_908_;
goto v_resetjp_901_;
}
else
{
lean_inc(v_endExclusive_900_);
lean_inc(v_startInclusive_899_);
lean_inc(v_str_898_);
lean_dec(v_s_896_);
v___x_902_ = lean_box(0);
v_isShared_903_ = v_isSharedCheck_908_;
goto v_resetjp_901_;
}
v_resetjp_901_:
{
lean_object* v___x_904_; lean_object* v___x_906_; 
v___x_904_ = lean_nat_add(v_startInclusive_899_, v_pos_897_);
lean_dec(v_startInclusive_899_);
if (v_isShared_903_ == 0)
{
lean_ctor_set(v___x_902_, 1, v___x_904_);
v___x_906_ = v___x_902_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v_str_898_);
lean_ctor_set(v_reuseFailAlloc_907_, 1, v___x_904_);
lean_ctor_set(v_reuseFailAlloc_907_, 2, v_endExclusive_900_);
v___x_906_ = v_reuseFailAlloc_907_;
goto v_reusejp_905_;
}
v_reusejp_905_:
{
return v___x_906_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_sliceFrom___boxed(lean_object* v_s_909_, lean_object* v_pos_910_){
_start:
{
lean_object* v_res_911_; 
v_res_911_ = l_String_Slice_sliceFrom(v_s_909_, v_pos_910_);
lean_dec(v_pos_910_);
return v_res_911_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceStart(lean_object* v_s_912_, lean_object* v_pos_913_){
_start:
{
lean_object* v_str_914_; lean_object* v_startInclusive_915_; lean_object* v_endExclusive_916_; lean_object* v___x_918_; uint8_t v_isShared_919_; uint8_t v_isSharedCheck_924_; 
v_str_914_ = lean_ctor_get(v_s_912_, 0);
v_startInclusive_915_ = lean_ctor_get(v_s_912_, 1);
v_endExclusive_916_ = lean_ctor_get(v_s_912_, 2);
v_isSharedCheck_924_ = !lean_is_exclusive(v_s_912_);
if (v_isSharedCheck_924_ == 0)
{
v___x_918_ = v_s_912_;
v_isShared_919_ = v_isSharedCheck_924_;
goto v_resetjp_917_;
}
else
{
lean_inc(v_endExclusive_916_);
lean_inc(v_startInclusive_915_);
lean_inc(v_str_914_);
lean_dec(v_s_912_);
v___x_918_ = lean_box(0);
v_isShared_919_ = v_isSharedCheck_924_;
goto v_resetjp_917_;
}
v_resetjp_917_:
{
lean_object* v___x_920_; lean_object* v___x_922_; 
v___x_920_ = lean_nat_add(v_startInclusive_915_, v_pos_913_);
lean_dec(v_startInclusive_915_);
if (v_isShared_919_ == 0)
{
lean_ctor_set(v___x_918_, 1, v___x_920_);
v___x_922_ = v___x_918_;
goto v_reusejp_921_;
}
else
{
lean_object* v_reuseFailAlloc_923_; 
v_reuseFailAlloc_923_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_923_, 0, v_str_914_);
lean_ctor_set(v_reuseFailAlloc_923_, 1, v___x_920_);
lean_ctor_set(v_reuseFailAlloc_923_, 2, v_endExclusive_916_);
v___x_922_ = v_reuseFailAlloc_923_;
goto v_reusejp_921_;
}
v_reusejp_921_:
{
return v___x_922_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceStart___boxed(lean_object* v_s_925_, lean_object* v_pos_926_){
_start:
{
lean_object* v_res_927_; 
v_res_927_ = l_String_Slice_replaceStart(v_s_925_, v_pos_926_);
lean_dec(v_pos_926_);
return v_res_927_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_sliceTo(lean_object* v_s_928_, lean_object* v_pos_929_){
_start:
{
lean_object* v_str_930_; lean_object* v_startInclusive_931_; lean_object* v___x_933_; uint8_t v_isShared_934_; uint8_t v_isSharedCheck_939_; 
v_str_930_ = lean_ctor_get(v_s_928_, 0);
v_startInclusive_931_ = lean_ctor_get(v_s_928_, 1);
v_isSharedCheck_939_ = !lean_is_exclusive(v_s_928_);
if (v_isSharedCheck_939_ == 0)
{
lean_object* v_unused_940_; 
v_unused_940_ = lean_ctor_get(v_s_928_, 2);
lean_dec(v_unused_940_);
v___x_933_ = v_s_928_;
v_isShared_934_ = v_isSharedCheck_939_;
goto v_resetjp_932_;
}
else
{
lean_inc(v_startInclusive_931_);
lean_inc(v_str_930_);
lean_dec(v_s_928_);
v___x_933_ = lean_box(0);
v_isShared_934_ = v_isSharedCheck_939_;
goto v_resetjp_932_;
}
v_resetjp_932_:
{
lean_object* v___x_935_; lean_object* v___x_937_; 
v___x_935_ = lean_nat_add(v_startInclusive_931_, v_pos_929_);
if (v_isShared_934_ == 0)
{
lean_ctor_set(v___x_933_, 2, v___x_935_);
v___x_937_ = v___x_933_;
goto v_reusejp_936_;
}
else
{
lean_object* v_reuseFailAlloc_938_; 
v_reuseFailAlloc_938_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_938_, 0, v_str_930_);
lean_ctor_set(v_reuseFailAlloc_938_, 1, v_startInclusive_931_);
lean_ctor_set(v_reuseFailAlloc_938_, 2, v___x_935_);
v___x_937_ = v_reuseFailAlloc_938_;
goto v_reusejp_936_;
}
v_reusejp_936_:
{
return v___x_937_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_sliceTo___boxed(lean_object* v_s_941_, lean_object* v_pos_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l_String_Slice_sliceTo(v_s_941_, v_pos_942_);
lean_dec(v_pos_942_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceEnd(lean_object* v_s_944_, lean_object* v_pos_945_){
_start:
{
lean_object* v_str_946_; lean_object* v_startInclusive_947_; lean_object* v___x_949_; uint8_t v_isShared_950_; uint8_t v_isSharedCheck_955_; 
v_str_946_ = lean_ctor_get(v_s_944_, 0);
v_startInclusive_947_ = lean_ctor_get(v_s_944_, 1);
v_isSharedCheck_955_ = !lean_is_exclusive(v_s_944_);
if (v_isSharedCheck_955_ == 0)
{
lean_object* v_unused_956_; 
v_unused_956_ = lean_ctor_get(v_s_944_, 2);
lean_dec(v_unused_956_);
v___x_949_ = v_s_944_;
v_isShared_950_ = v_isSharedCheck_955_;
goto v_resetjp_948_;
}
else
{
lean_inc(v_startInclusive_947_);
lean_inc(v_str_946_);
lean_dec(v_s_944_);
v___x_949_ = lean_box(0);
v_isShared_950_ = v_isSharedCheck_955_;
goto v_resetjp_948_;
}
v_resetjp_948_:
{
lean_object* v___x_951_; lean_object* v___x_953_; 
v___x_951_ = lean_nat_add(v_startInclusive_947_, v_pos_945_);
if (v_isShared_950_ == 0)
{
lean_ctor_set(v___x_949_, 2, v___x_951_);
v___x_953_ = v___x_949_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_str_946_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_startInclusive_947_);
lean_ctor_set(v_reuseFailAlloc_954_, 2, v___x_951_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
return v___x_953_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceEnd___boxed(lean_object* v_s_957_, lean_object* v_pos_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l_String_Slice_replaceEnd(v_s_957_, v_pos_958_);
lean_dec(v_pos_958_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_slice___redArg(lean_object* v_s_960_, lean_object* v_newStart_961_, lean_object* v_newEnd_962_){
_start:
{
lean_object* v_str_963_; lean_object* v_startInclusive_964_; lean_object* v___x_966_; uint8_t v_isShared_967_; uint8_t v_isSharedCheck_973_; 
v_str_963_ = lean_ctor_get(v_s_960_, 0);
v_startInclusive_964_ = lean_ctor_get(v_s_960_, 1);
v_isSharedCheck_973_ = !lean_is_exclusive(v_s_960_);
if (v_isSharedCheck_973_ == 0)
{
lean_object* v_unused_974_; 
v_unused_974_ = lean_ctor_get(v_s_960_, 2);
lean_dec(v_unused_974_);
v___x_966_ = v_s_960_;
v_isShared_967_ = v_isSharedCheck_973_;
goto v_resetjp_965_;
}
else
{
lean_inc(v_startInclusive_964_);
lean_inc(v_str_963_);
lean_dec(v_s_960_);
v___x_966_ = lean_box(0);
v_isShared_967_ = v_isSharedCheck_973_;
goto v_resetjp_965_;
}
v_resetjp_965_:
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_971_; 
v___x_968_ = lean_nat_add(v_startInclusive_964_, v_newStart_961_);
v___x_969_ = lean_nat_add(v_startInclusive_964_, v_newEnd_962_);
lean_dec(v_startInclusive_964_);
if (v_isShared_967_ == 0)
{
lean_ctor_set(v___x_966_, 2, v___x_969_);
lean_ctor_set(v___x_966_, 1, v___x_968_);
v___x_971_ = v___x_966_;
goto v_reusejp_970_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v_str_963_);
lean_ctor_set(v_reuseFailAlloc_972_, 1, v___x_968_);
lean_ctor_set(v_reuseFailAlloc_972_, 2, v___x_969_);
v___x_971_ = v_reuseFailAlloc_972_;
goto v_reusejp_970_;
}
v_reusejp_970_:
{
return v___x_971_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_slice___redArg___boxed(lean_object* v_s_975_, lean_object* v_newStart_976_, lean_object* v_newEnd_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l_String_Slice_slice___redArg(v_s_975_, v_newStart_976_, v_newEnd_977_);
lean_dec(v_newEnd_977_);
lean_dec(v_newStart_976_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_slice(lean_object* v_s_979_, lean_object* v_newStart_980_, lean_object* v_newEnd_981_, lean_object* v_h_982_){
_start:
{
lean_object* v_str_983_; lean_object* v_startInclusive_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_993_; 
v_str_983_ = lean_ctor_get(v_s_979_, 0);
v_startInclusive_984_ = lean_ctor_get(v_s_979_, 1);
v_isSharedCheck_993_ = !lean_is_exclusive(v_s_979_);
if (v_isSharedCheck_993_ == 0)
{
lean_object* v_unused_994_; 
v_unused_994_ = lean_ctor_get(v_s_979_, 2);
lean_dec(v_unused_994_);
v___x_986_ = v_s_979_;
v_isShared_987_ = v_isSharedCheck_993_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_startInclusive_984_);
lean_inc(v_str_983_);
lean_dec(v_s_979_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_993_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_991_; 
v___x_988_ = lean_nat_add(v_startInclusive_984_, v_newStart_980_);
v___x_989_ = lean_nat_add(v_startInclusive_984_, v_newEnd_981_);
lean_dec(v_startInclusive_984_);
if (v_isShared_987_ == 0)
{
lean_ctor_set(v___x_986_, 2, v___x_989_);
lean_ctor_set(v___x_986_, 1, v___x_988_);
v___x_991_ = v___x_986_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v_str_983_);
lean_ctor_set(v_reuseFailAlloc_992_, 1, v___x_988_);
lean_ctor_set(v_reuseFailAlloc_992_, 2, v___x_989_);
v___x_991_ = v_reuseFailAlloc_992_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
return v___x_991_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_slice___boxed(lean_object* v_s_995_, lean_object* v_newStart_996_, lean_object* v_newEnd_997_, lean_object* v_h_998_){
_start:
{
lean_object* v_res_999_; 
v_res_999_ = l_String_Slice_slice(v_s_995_, v_newStart_996_, v_newEnd_997_, v_h_998_);
lean_dec(v_newEnd_997_);
lean_dec(v_newStart_996_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd___redArg(lean_object* v_s_1000_, lean_object* v_newStart_1001_, lean_object* v_newEnd_1002_){
_start:
{
lean_object* v_str_1003_; lean_object* v_startInclusive_1004_; lean_object* v___x_1006_; uint8_t v_isShared_1007_; uint8_t v_isSharedCheck_1013_; 
v_str_1003_ = lean_ctor_get(v_s_1000_, 0);
v_startInclusive_1004_ = lean_ctor_get(v_s_1000_, 1);
v_isSharedCheck_1013_ = !lean_is_exclusive(v_s_1000_);
if (v_isSharedCheck_1013_ == 0)
{
lean_object* v_unused_1014_; 
v_unused_1014_ = lean_ctor_get(v_s_1000_, 2);
lean_dec(v_unused_1014_);
v___x_1006_ = v_s_1000_;
v_isShared_1007_ = v_isSharedCheck_1013_;
goto v_resetjp_1005_;
}
else
{
lean_inc(v_startInclusive_1004_);
lean_inc(v_str_1003_);
lean_dec(v_s_1000_);
v___x_1006_ = lean_box(0);
v_isShared_1007_ = v_isSharedCheck_1013_;
goto v_resetjp_1005_;
}
v_resetjp_1005_:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1011_; 
v___x_1008_ = lean_nat_add(v_startInclusive_1004_, v_newStart_1001_);
v___x_1009_ = lean_nat_add(v_startInclusive_1004_, v_newEnd_1002_);
lean_dec(v_startInclusive_1004_);
if (v_isShared_1007_ == 0)
{
lean_ctor_set(v___x_1006_, 2, v___x_1009_);
lean_ctor_set(v___x_1006_, 1, v___x_1008_);
v___x_1011_ = v___x_1006_;
goto v_reusejp_1010_;
}
else
{
lean_object* v_reuseFailAlloc_1012_; 
v_reuseFailAlloc_1012_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1012_, 0, v_str_1003_);
lean_ctor_set(v_reuseFailAlloc_1012_, 1, v___x_1008_);
lean_ctor_set(v_reuseFailAlloc_1012_, 2, v___x_1009_);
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
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd___redArg___boxed(lean_object* v_s_1015_, lean_object* v_newStart_1016_, lean_object* v_newEnd_1017_){
_start:
{
lean_object* v_res_1018_; 
v_res_1018_ = l_String_Slice_replaceStartEnd___redArg(v_s_1015_, v_newStart_1016_, v_newEnd_1017_);
lean_dec(v_newEnd_1017_);
lean_dec(v_newStart_1016_);
return v_res_1018_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd(lean_object* v_s_1019_, lean_object* v_newStart_1020_, lean_object* v_newEnd_1021_, lean_object* v_h_1022_){
_start:
{
lean_object* v___x_1023_; 
v___x_1023_ = l_String_Slice_replaceStartEnd___redArg(v_s_1019_, v_newStart_1020_, v_newEnd_1021_);
return v___x_1023_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd___boxed(lean_object* v_s_1024_, lean_object* v_newStart_1025_, lean_object* v_newEnd_1026_, lean_object* v_h_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = l_String_Slice_replaceStartEnd(v_s_1024_, v_newStart_1025_, v_newEnd_1026_, v_h_1027_);
lean_dec(v_newEnd_1026_);
lean_dec(v_newStart_1025_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_slice_x3f(lean_object* v_s_1029_, lean_object* v_newStart_1030_, lean_object* v_newEnd_1031_){
_start:
{
uint8_t v___x_1032_; 
v___x_1032_ = lean_nat_dec_le(v_newStart_1030_, v_newEnd_1031_);
if (v___x_1032_ == 0)
{
lean_object* v___x_1033_; 
lean_dec_ref(v_s_1029_);
v___x_1033_ = lean_box(0);
return v___x_1033_;
}
else
{
lean_object* v_str_1034_; lean_object* v_startInclusive_1035_; lean_object* v___x_1037_; uint8_t v_isShared_1038_; uint8_t v_isSharedCheck_1045_; 
v_str_1034_ = lean_ctor_get(v_s_1029_, 0);
v_startInclusive_1035_ = lean_ctor_get(v_s_1029_, 1);
v_isSharedCheck_1045_ = !lean_is_exclusive(v_s_1029_);
if (v_isSharedCheck_1045_ == 0)
{
lean_object* v_unused_1046_; 
v_unused_1046_ = lean_ctor_get(v_s_1029_, 2);
lean_dec(v_unused_1046_);
v___x_1037_ = v_s_1029_;
v_isShared_1038_ = v_isSharedCheck_1045_;
goto v_resetjp_1036_;
}
else
{
lean_inc(v_startInclusive_1035_);
lean_inc(v_str_1034_);
lean_dec(v_s_1029_);
v___x_1037_ = lean_box(0);
v_isShared_1038_ = v_isSharedCheck_1045_;
goto v_resetjp_1036_;
}
v_resetjp_1036_:
{
lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1042_; 
v___x_1039_ = lean_nat_add(v_startInclusive_1035_, v_newStart_1030_);
v___x_1040_ = lean_nat_add(v_startInclusive_1035_, v_newEnd_1031_);
lean_dec(v_startInclusive_1035_);
if (v_isShared_1038_ == 0)
{
lean_ctor_set(v___x_1037_, 2, v___x_1040_);
lean_ctor_set(v___x_1037_, 1, v___x_1039_);
v___x_1042_ = v___x_1037_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v_str_1034_);
lean_ctor_set(v_reuseFailAlloc_1044_, 1, v___x_1039_);
lean_ctor_set(v_reuseFailAlloc_1044_, 2, v___x_1040_);
v___x_1042_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
lean_object* v___x_1043_; 
v___x_1043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1042_);
return v___x_1043_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_slice_x3f___boxed(lean_object* v_s_1047_, lean_object* v_newStart_1048_, lean_object* v_newEnd_1049_){
_start:
{
lean_object* v_res_1050_; 
v_res_1050_ = l_String_Slice_slice_x3f(v_s_1047_, v_newStart_1048_, v_newEnd_1049_);
lean_dec(v_newEnd_1049_);
lean_dec(v_newStart_1048_);
return v_res_1050_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_slice_x21_spec__0(lean_object* v_msg_1051_){
_start:
{
lean_object* v___x_1052_; lean_object* v___x_1053_; 
v___x_1052_ = l_String_instInhabitedSlice;
v___x_1053_ = lean_panic_fn_borrowed(v___x_1052_, v_msg_1051_);
return v___x_1053_;
}
}
static lean_object* _init_l_String_Slice_slice_x21___closed__2(void){
_start:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1056_ = ((lean_object*)(l_String_Slice_slice_x21___closed__1));
v___x_1057_ = lean_unsigned_to_nat(4u);
v___x_1058_ = lean_unsigned_to_nat(1133u);
v___x_1059_ = ((lean_object*)(l_String_Slice_slice_x21___closed__0));
v___x_1060_ = ((lean_object*)(l_String_fromUTF8_x21___closed__1));
v___x_1061_ = l_mkPanicMessageWithDecl(v___x_1060_, v___x_1059_, v___x_1058_, v___x_1057_, v___x_1056_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_slice_x21(lean_object* v_s_1062_, lean_object* v_newStart_1063_, lean_object* v_newEnd_1064_){
_start:
{
uint8_t v___x_1065_; 
v___x_1065_ = lean_nat_dec_le(v_newStart_1063_, v_newEnd_1064_);
if (v___x_1065_ == 0)
{
lean_object* v___x_1066_; lean_object* v___x_1067_; 
lean_dec_ref(v_s_1062_);
v___x_1066_ = lean_obj_once(&l_String_Slice_slice_x21___closed__2, &l_String_Slice_slice_x21___closed__2_once, _init_l_String_Slice_slice_x21___closed__2);
v___x_1067_ = l_panic___at___00String_Slice_slice_x21_spec__0(v___x_1066_);
return v___x_1067_;
}
else
{
lean_object* v_str_1068_; lean_object* v_startInclusive_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1078_; 
v_str_1068_ = lean_ctor_get(v_s_1062_, 0);
v_startInclusive_1069_ = lean_ctor_get(v_s_1062_, 1);
v_isSharedCheck_1078_ = !lean_is_exclusive(v_s_1062_);
if (v_isSharedCheck_1078_ == 0)
{
lean_object* v_unused_1079_; 
v_unused_1079_ = lean_ctor_get(v_s_1062_, 2);
lean_dec(v_unused_1079_);
v___x_1071_ = v_s_1062_;
v_isShared_1072_ = v_isSharedCheck_1078_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_startInclusive_1069_);
lean_inc(v_str_1068_);
lean_dec(v_s_1062_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1078_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1076_; 
v___x_1073_ = lean_nat_add(v_startInclusive_1069_, v_newStart_1063_);
v___x_1074_ = lean_nat_add(v_startInclusive_1069_, v_newEnd_1064_);
lean_dec(v_startInclusive_1069_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 2, v___x_1074_);
lean_ctor_set(v___x_1071_, 1, v___x_1073_);
v___x_1076_ = v___x_1071_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v_str_1068_);
lean_ctor_set(v_reuseFailAlloc_1077_, 1, v___x_1073_);
lean_ctor_set(v_reuseFailAlloc_1077_, 2, v___x_1074_);
v___x_1076_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
return v___x_1076_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_slice_x21___boxed(lean_object* v_s_1080_, lean_object* v_newStart_1081_, lean_object* v_newEnd_1082_){
_start:
{
lean_object* v_res_1083_; 
v_res_1083_ = l_String_Slice_slice_x21(v_s_1080_, v_newStart_1081_, v_newEnd_1082_);
lean_dec(v_newEnd_1082_);
lean_dec(v_newStart_1081_);
return v_res_1083_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd_x21(lean_object* v_s_1084_, lean_object* v_newStart_1085_, lean_object* v_newEnd_1086_){
_start:
{
lean_object* v___x_1087_; 
v___x_1087_ = l_String_Slice_slice_x21(v_s_1084_, v_newStart_1085_, v_newEnd_1086_);
return v___x_1087_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replaceStartEnd_x21___boxed(lean_object* v_s_1088_, lean_object* v_newStart_1089_, lean_object* v_newEnd_1090_){
_start:
{
lean_object* v_res_1091_; 
v_res_1091_ = l_String_Slice_replaceStartEnd_x21(v_s_1088_, v_newStart_1089_, v_newEnd_1090_);
lean_dec(v_newEnd_1090_);
lean_dec(v_newStart_1089_);
return v_res_1091_;
}
}
LEAN_EXPORT lean_object* l_String_decodeChar___boxed(lean_object* v_s_1095_, lean_object* v_byteIdx_1096_, lean_object* v_h_1097_){
_start:
{
uint32_t v_res_1098_; lean_object* v_r_1099_; 
v_res_1098_ = lean_string_utf8_get_fast(v_s_1095_, v_byteIdx_1096_);
lean_dec(v_byteIdx_1096_);
lean_dec_ref(v_s_1095_);
v_r_1099_ = lean_box_uint32(v_res_1098_);
return v_r_1099_;
}
}
LEAN_EXPORT uint32_t l_String_Slice_Pos_get___redArg(lean_object* v_s_1100_, lean_object* v_pos_1101_){
_start:
{
lean_object* v_str_1102_; lean_object* v_startInclusive_1103_; lean_object* v___x_1104_; uint32_t v___x_1105_; 
v_str_1102_ = lean_ctor_get(v_s_1100_, 0);
v_startInclusive_1103_ = lean_ctor_get(v_s_1100_, 1);
v___x_1104_ = lean_nat_add(v_startInclusive_1103_, v_pos_1101_);
v___x_1105_ = lean_string_utf8_get_fast(v_str_1102_, v___x_1104_);
lean_dec(v___x_1104_);
return v___x_1105_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_get___redArg___boxed(lean_object* v_s_1106_, lean_object* v_pos_1107_){
_start:
{
uint32_t v_res_1108_; lean_object* v_r_1109_; 
v_res_1108_ = l_String_Slice_Pos_get___redArg(v_s_1106_, v_pos_1107_);
lean_dec(v_pos_1107_);
lean_dec_ref(v_s_1106_);
v_r_1109_ = lean_box_uint32(v_res_1108_);
return v_r_1109_;
}
}
LEAN_EXPORT uint32_t l_String_Slice_Pos_get(lean_object* v_s_1110_, lean_object* v_pos_1111_, lean_object* v_h_1112_){
_start:
{
lean_object* v_str_1113_; lean_object* v_startInclusive_1114_; lean_object* v___x_1115_; uint32_t v___x_1116_; 
v_str_1113_ = lean_ctor_get(v_s_1110_, 0);
v_startInclusive_1114_ = lean_ctor_get(v_s_1110_, 1);
v___x_1115_ = lean_nat_add(v_startInclusive_1114_, v_pos_1111_);
v___x_1116_ = lean_string_utf8_get_fast(v_str_1113_, v___x_1115_);
lean_dec(v___x_1115_);
return v___x_1116_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_get___boxed(lean_object* v_s_1117_, lean_object* v_pos_1118_, lean_object* v_h_1119_){
_start:
{
uint32_t v_res_1120_; lean_object* v_r_1121_; 
v_res_1120_ = l_String_Slice_Pos_get(v_s_1117_, v_pos_1118_, v_h_1119_);
lean_dec(v_pos_1118_);
lean_dec_ref(v_s_1117_);
v_r_1121_ = lean_box_uint32(v_res_1120_);
return v_r_1121_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_get_x3f(lean_object* v_s_1122_, lean_object* v_pos_1123_){
_start:
{
lean_object* v_str_1124_; lean_object* v_startInclusive_1125_; lean_object* v_endExclusive_1126_; lean_object* v___x_1127_; uint8_t v_decide_1128_; 
v_str_1124_ = lean_ctor_get(v_s_1122_, 0);
v_startInclusive_1125_ = lean_ctor_get(v_s_1122_, 1);
v_endExclusive_1126_ = lean_ctor_get(v_s_1122_, 2);
v___x_1127_ = lean_nat_sub(v_endExclusive_1126_, v_startInclusive_1125_);
v_decide_1128_ = lean_nat_dec_eq(v_pos_1123_, v___x_1127_);
lean_dec(v___x_1127_);
if (v_decide_1128_ == 0)
{
lean_object* v___x_1129_; uint32_t v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1129_ = lean_nat_add(v_startInclusive_1125_, v_pos_1123_);
v___x_1130_ = lean_string_utf8_get_fast(v_str_1124_, v___x_1129_);
lean_dec(v___x_1129_);
v___x_1131_ = lean_box_uint32(v___x_1130_);
v___x_1132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1132_, 0, v___x_1131_);
return v___x_1132_;
}
else
{
lean_object* v___x_1133_; 
v___x_1133_ = lean_box(0);
return v___x_1133_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_get_x3f___boxed(lean_object* v_s_1134_, lean_object* v_pos_1135_){
_start:
{
lean_object* v_res_1136_; 
v_res_1136_ = l_String_Slice_Pos_get_x3f(v_s_1134_, v_pos_1135_);
lean_dec(v_pos_1135_);
lean_dec_ref(v_s_1134_);
return v_res_1136_;
}
}
static lean_object* _init_l_panic___at___00String_Slice_Pos_get_x21_spec__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1137_; lean_object* v___x_1138_; 
v___x_1137_ = 65;
v___x_1138_ = lean_box_uint32(v___x_1137_);
return v___x_1138_;
}
}
LEAN_EXPORT uint32_t l_panic___at___00String_Slice_Pos_get_x21_spec__0(lean_object* v_msg_1139_){
_start:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; uint32_t v___x_1142_; 
v___x_1140_ = l_panic___at___00String_Slice_Pos_get_x21_spec__0___boxed__const__1;
v___x_1141_ = lean_panic_fn_borrowed(v___x_1140_, v_msg_1139_);
v___x_1142_ = lean_unbox_uint32(v___x_1141_);
lean_dec(v___x_1141_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_Pos_get_x21_spec__0___boxed(lean_object* v_msg_1143_){
_start:
{
uint32_t v_res_1144_; lean_object* v_r_1145_; 
v_res_1144_ = l_panic___at___00String_Slice_Pos_get_x21_spec__0(v_msg_1143_);
v_r_1145_ = lean_box_uint32(v_res_1144_);
return v_r_1145_;
}
}
static lean_object* _init_l_String_Slice_Pos_get_x21___closed__2(void){
_start:
{
lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1148_ = ((lean_object*)(l_String_Slice_Pos_get_x21___closed__1));
v___x_1149_ = lean_unsigned_to_nat(29u);
v___x_1150_ = lean_unsigned_to_nat(1218u);
v___x_1151_ = ((lean_object*)(l_String_Slice_Pos_get_x21___closed__0));
v___x_1152_ = ((lean_object*)(l_String_fromUTF8_x21___closed__1));
v___x_1153_ = l_mkPanicMessageWithDecl(v___x_1152_, v___x_1151_, v___x_1150_, v___x_1149_, v___x_1148_);
return v___x_1153_;
}
}
LEAN_EXPORT uint32_t l_String_Slice_Pos_get_x21(lean_object* v_s_1154_, lean_object* v_pos_1155_){
_start:
{
lean_object* v_str_1156_; lean_object* v_startInclusive_1157_; lean_object* v_endExclusive_1158_; lean_object* v___x_1159_; uint8_t v_decide_1160_; 
v_str_1156_ = lean_ctor_get(v_s_1154_, 0);
v_startInclusive_1157_ = lean_ctor_get(v_s_1154_, 1);
v_endExclusive_1158_ = lean_ctor_get(v_s_1154_, 2);
v___x_1159_ = lean_nat_sub(v_endExclusive_1158_, v_startInclusive_1157_);
v_decide_1160_ = lean_nat_dec_eq(v_pos_1155_, v___x_1159_);
lean_dec(v___x_1159_);
if (v_decide_1160_ == 0)
{
lean_object* v___x_1161_; uint32_t v___x_1162_; 
v___x_1161_ = lean_nat_add(v_startInclusive_1157_, v_pos_1155_);
v___x_1162_ = lean_string_utf8_get_fast(v_str_1156_, v___x_1161_);
lean_dec(v___x_1161_);
return v___x_1162_;
}
else
{
lean_object* v___x_1163_; uint32_t v___x_1164_; 
v___x_1163_ = lean_obj_once(&l_String_Slice_Pos_get_x21___closed__2, &l_String_Slice_Pos_get_x21___closed__2_once, _init_l_String_Slice_Pos_get_x21___closed__2);
v___x_1164_ = l_panic___at___00String_Slice_Pos_get_x21_spec__0(v___x_1163_);
return v___x_1164_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_get_x21___boxed(lean_object* v_s_1165_, lean_object* v_pos_1166_){
_start:
{
uint32_t v_res_1167_; lean_object* v_r_1168_; 
v_res_1167_ = l_String_Slice_Pos_get_x21(v_s_1165_, v_pos_1166_);
lean_dec(v_pos_1166_);
lean_dec_ref(v_s_1165_);
v_r_1168_ = lean_box_uint32(v_res_1167_);
return v_r_1168_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toSlice___redArg(lean_object* v_pos_1169_){
_start:
{
lean_inc(v_pos_1169_);
return v_pos_1169_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toSlice___redArg___boxed(lean_object* v_pos_1170_){
_start:
{
lean_object* v_res_1171_; 
v_res_1171_ = l_String_Pos_toSlice___redArg(v_pos_1170_);
lean_dec(v_pos_1170_);
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toSlice(lean_object* v_s_1172_, lean_object* v_pos_1173_){
_start:
{
lean_inc(v_pos_1173_);
return v_pos_1173_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toSlice___boxed(lean_object* v_s_1174_, lean_object* v_pos_1175_){
_start:
{
lean_object* v_res_1176_; 
v_res_1176_ = l_String_Pos_toSlice(v_s_1174_, v_pos_1175_);
lean_dec(v_pos_1175_);
lean_dec_ref(v_s_1174_);
return v_res_1176_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofToSlice___redArg(lean_object* v_pos_1177_){
_start:
{
lean_inc(v_pos_1177_);
return v_pos_1177_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofToSlice___redArg___boxed(lean_object* v_pos_1178_){
_start:
{
lean_object* v_res_1179_; 
v_res_1179_ = l_String_Pos_ofToSlice___redArg(v_pos_1178_);
lean_dec(v_pos_1178_);
return v_res_1179_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofToSlice(lean_object* v_s_1180_, lean_object* v_pos_1181_){
_start:
{
lean_inc(v_pos_1181_);
return v_pos_1181_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofToSlice___boxed(lean_object* v_s_1182_, lean_object* v_pos_1183_){
_start:
{
lean_object* v_res_1184_; 
v_res_1184_ = l_String_Pos_ofToSlice(v_s_1182_, v_pos_1183_);
lean_dec(v_pos_1183_);
lean_dec_ref(v_s_1182_);
return v_res_1184_;
}
}
LEAN_EXPORT uint32_t l_String_Pos_get___redArg(lean_object* v_s_1185_, lean_object* v_pos_1186_){
_start:
{
uint32_t v___x_1187_; 
v___x_1187_ = lean_string_utf8_get_fast(v_s_1185_, v_pos_1186_);
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_get___redArg___boxed(lean_object* v_s_1188_, lean_object* v_pos_1189_){
_start:
{
uint32_t v_res_1190_; lean_object* v_r_1191_; 
v_res_1190_ = l_String_Pos_get___redArg(v_s_1188_, v_pos_1189_);
lean_dec(v_pos_1189_);
lean_dec_ref(v_s_1188_);
v_r_1191_ = lean_box_uint32(v_res_1190_);
return v_r_1191_;
}
}
LEAN_EXPORT uint32_t l_String_Pos_get(lean_object* v_s_1192_, lean_object* v_pos_1193_, lean_object* v_h_1194_){
_start:
{
uint32_t v___x_1195_; 
v___x_1195_ = lean_string_utf8_get_fast(v_s_1192_, v_pos_1193_);
return v___x_1195_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_get___boxed(lean_object* v_s_1196_, lean_object* v_pos_1197_, lean_object* v_h_1198_){
_start:
{
uint32_t v_res_1199_; lean_object* v_r_1200_; 
v_res_1199_ = l_String_Pos_get(v_s_1196_, v_pos_1197_, v_h_1198_);
lean_dec(v_pos_1197_);
lean_dec_ref(v_s_1196_);
v_r_1200_ = lean_box_uint32(v_res_1199_);
return v_r_1200_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_get_x3f(lean_object* v_s_1201_, lean_object* v_pos_1202_){
_start:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; 
v___x_1203_ = lean_unsigned_to_nat(0u);
v___x_1204_ = lean_string_utf8_byte_size(v_s_1201_);
v___x_1205_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1205_, 0, v_s_1201_);
lean_ctor_set(v___x_1205_, 1, v___x_1203_);
lean_ctor_set(v___x_1205_, 2, v___x_1204_);
v___x_1206_ = l_String_Slice_Pos_get_x3f(v___x_1205_, v_pos_1202_);
lean_dec_ref_known(v___x_1205_, 3);
return v___x_1206_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_get_x3f___boxed(lean_object* v_s_1207_, lean_object* v_pos_1208_){
_start:
{
lean_object* v_res_1209_; 
v_res_1209_ = l_String_Pos_get_x3f(v_s_1207_, v_pos_1208_);
lean_dec(v_pos_1208_);
return v_res_1209_;
}
}
LEAN_EXPORT uint32_t l_String_Pos_get_x21(lean_object* v_s_1210_, lean_object* v_pos_1211_){
_start:
{
lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; uint32_t v___x_1215_; 
v___x_1212_ = lean_unsigned_to_nat(0u);
v___x_1213_ = lean_string_utf8_byte_size(v_s_1210_);
v___x_1214_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1214_, 0, v_s_1210_);
lean_ctor_set(v___x_1214_, 1, v___x_1212_);
lean_ctor_set(v___x_1214_, 2, v___x_1213_);
v___x_1215_ = l_String_Slice_Pos_get_x21(v___x_1214_, v_pos_1211_);
lean_dec_ref_known(v___x_1214_, 3);
return v___x_1215_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_get_x21___boxed(lean_object* v_s_1216_, lean_object* v_pos_1217_){
_start:
{
uint32_t v_res_1218_; lean_object* v_r_1219_; 
v_res_1218_ = l_String_Pos_get_x21(v_s_1216_, v_pos_1217_);
lean_dec(v_pos_1217_);
v_r_1219_ = lean_box_uint32(v_res_1218_);
return v_r_1219_;
}
}
LEAN_EXPORT uint8_t l_String_Pos_byte___redArg(lean_object* v_s_1220_, lean_object* v_pos_1221_){
_start:
{
uint8_t v___x_1222_; 
v___x_1222_ = lean_string_get_byte_fast(v_s_1220_, v_pos_1221_);
return v___x_1222_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_byte___redArg___boxed(lean_object* v_s_1223_, lean_object* v_pos_1224_){
_start:
{
uint8_t v_res_1225_; lean_object* v_r_1226_; 
v_res_1225_ = l_String_Pos_byte___redArg(v_s_1223_, v_pos_1224_);
lean_dec_ref(v_s_1223_);
v_r_1226_ = lean_box(v_res_1225_);
return v_r_1226_;
}
}
LEAN_EXPORT uint8_t l_String_Pos_byte(lean_object* v_s_1227_, lean_object* v_pos_1228_, lean_object* v_h_1229_){
_start:
{
uint8_t v___x_1230_; 
v___x_1230_ = lean_string_get_byte_fast(v_s_1227_, v_pos_1228_);
return v___x_1230_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_byte___boxed(lean_object* v_s_1231_, lean_object* v_pos_1232_, lean_object* v_h_1233_){
_start:
{
uint8_t v_res_1234_; lean_object* v_r_1235_; 
v_res_1234_ = l_String_Pos_byte(v_s_1231_, v_pos_1232_, v_h_1233_);
lean_dec_ref(v_s_1231_);
v_r_1235_ = lean_box(v_res_1234_);
return v_r_1235_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofCopy___redArg(lean_object* v_pos_1236_){
_start:
{
lean_inc(v_pos_1236_);
return v_pos_1236_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofCopy___redArg___boxed(lean_object* v_pos_1237_){
_start:
{
lean_object* v_res_1238_; 
v_res_1238_ = l_String_Pos_ofCopy___redArg(v_pos_1237_);
lean_dec(v_pos_1237_);
return v_res_1238_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofCopy(lean_object* v_s_1239_, lean_object* v_pos_1240_){
_start:
{
lean_inc(v_pos_1240_);
return v_pos_1240_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofCopy___boxed(lean_object* v_s_1241_, lean_object* v_pos_1242_){
_start:
{
lean_object* v_res_1243_; 
v_res_1243_ = l_String_Pos_ofCopy(v_s_1241_, v_pos_1242_);
lean_dec(v_pos_1242_);
lean_dec_ref(v_s_1241_);
return v_res_1243_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_copy___redArg(lean_object* v_pos_1244_){
_start:
{
lean_inc(v_pos_1244_);
return v_pos_1244_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_copy___redArg___boxed(lean_object* v_pos_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = l_String_Slice_Pos_copy___redArg(v_pos_1245_);
lean_dec(v_pos_1245_);
return v_res_1246_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_copy(lean_object* v_s_1247_, lean_object* v_pos_1248_){
_start:
{
lean_inc(v_pos_1248_);
return v_pos_1248_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_copy___boxed(lean_object* v_s_1249_, lean_object* v_pos_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_String_Slice_Pos_copy(v_s_1249_, v_pos_1250_);
lean_dec(v_pos_1250_);
lean_dec_ref(v_s_1249_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toCopy___redArg(lean_object* v_pos_1252_){
_start:
{
lean_inc(v_pos_1252_);
return v_pos_1252_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toCopy___redArg___boxed(lean_object* v_pos_1253_){
_start:
{
lean_object* v_res_1254_; 
v_res_1254_ = l_String_Slice_Pos_toCopy___redArg(v_pos_1253_);
lean_dec(v_pos_1253_);
return v_res_1254_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toCopy(lean_object* v_s_1255_, lean_object* v_pos_1256_){
_start:
{
lean_inc(v_pos_1256_);
return v_pos_1256_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toCopy___boxed(lean_object* v_s_1257_, lean_object* v_pos_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_String_Slice_Pos_toCopy(v_s_1257_, v_pos_1258_);
lean_dec(v_pos_1258_);
lean_dec_ref(v_s_1257_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceFrom___redArg(lean_object* v_p_u2080_1260_, lean_object* v_pos_1261_){
_start:
{
lean_object* v___x_1262_; 
v___x_1262_ = lean_nat_add(v_p_u2080_1260_, v_pos_1261_);
return v___x_1262_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceFrom___redArg___boxed(lean_object* v_p_u2080_1263_, lean_object* v_pos_1264_){
_start:
{
lean_object* v_res_1265_; 
v_res_1265_ = l_String_Slice_Pos_ofSliceFrom___redArg(v_p_u2080_1263_, v_pos_1264_);
lean_dec(v_pos_1264_);
lean_dec(v_p_u2080_1263_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceFrom(lean_object* v_s_1266_, lean_object* v_p_u2080_1267_, lean_object* v_pos_1268_){
_start:
{
lean_object* v___x_1269_; 
v___x_1269_ = lean_nat_add(v_p_u2080_1267_, v_pos_1268_);
return v___x_1269_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceFrom___boxed(lean_object* v_s_1270_, lean_object* v_p_u2080_1271_, lean_object* v_pos_1272_){
_start:
{
lean_object* v_res_1273_; 
v_res_1273_ = l_String_Slice_Pos_ofSliceFrom(v_s_1270_, v_p_u2080_1271_, v_pos_1272_);
lean_dec(v_pos_1272_);
lean_dec(v_p_u2080_1271_);
lean_dec_ref(v_s_1270_);
return v_res_1273_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceStart___redArg(lean_object* v_p_u2080_1274_, lean_object* v_pos_1275_){
_start:
{
lean_object* v___x_1276_; 
v___x_1276_ = lean_nat_add(v_p_u2080_1274_, v_pos_1275_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceStart___redArg___boxed(lean_object* v_p_u2080_1277_, lean_object* v_pos_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_String_Slice_Pos_ofReplaceStart___redArg(v_p_u2080_1277_, v_pos_1278_);
lean_dec(v_pos_1278_);
lean_dec(v_p_u2080_1277_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceStart(lean_object* v_s_1280_, lean_object* v_p_u2080_1281_, lean_object* v_pos_1282_){
_start:
{
lean_object* v___x_1283_; 
v___x_1283_ = lean_nat_add(v_p_u2080_1281_, v_pos_1282_);
return v___x_1283_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceStart___boxed(lean_object* v_s_1284_, lean_object* v_p_u2080_1285_, lean_object* v_pos_1286_){
_start:
{
lean_object* v_res_1287_; 
v_res_1287_ = l_String_Slice_Pos_ofReplaceStart(v_s_1284_, v_p_u2080_1285_, v_pos_1286_);
lean_dec(v_pos_1286_);
lean_dec(v_p_u2080_1285_);
lean_dec_ref(v_s_1284_);
return v_res_1287_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceFrom___redArg(lean_object* v_p_u2080_1288_, lean_object* v_pos_1289_){
_start:
{
lean_object* v___x_1290_; 
v___x_1290_ = lean_nat_sub(v_pos_1289_, v_p_u2080_1288_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceFrom___redArg___boxed(lean_object* v_p_u2080_1291_, lean_object* v_pos_1292_){
_start:
{
lean_object* v_res_1293_; 
v_res_1293_ = l_String_Slice_Pos_sliceFrom___redArg(v_p_u2080_1291_, v_pos_1292_);
lean_dec(v_pos_1292_);
lean_dec(v_p_u2080_1291_);
return v_res_1293_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceFrom(lean_object* v_s_1294_, lean_object* v_p_u2080_1295_, lean_object* v_pos_1296_, lean_object* v_h_1297_){
_start:
{
lean_object* v___x_1298_; 
v___x_1298_ = lean_nat_sub(v_pos_1296_, v_p_u2080_1295_);
return v___x_1298_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceFrom___boxed(lean_object* v_s_1299_, lean_object* v_p_u2080_1300_, lean_object* v_pos_1301_, lean_object* v_h_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = l_String_Slice_Pos_sliceFrom(v_s_1299_, v_p_u2080_1300_, v_pos_1301_, v_h_1302_);
lean_dec(v_pos_1301_);
lean_dec(v_p_u2080_1300_);
lean_dec_ref(v_s_1299_);
return v_res_1303_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceStart___redArg(lean_object* v_p_u2080_1304_, lean_object* v_pos_1305_){
_start:
{
lean_object* v___x_1306_; 
v___x_1306_ = lean_nat_sub(v_pos_1305_, v_p_u2080_1304_);
return v___x_1306_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceStart___redArg___boxed(lean_object* v_p_u2080_1307_, lean_object* v_pos_1308_){
_start:
{
lean_object* v_res_1309_; 
v_res_1309_ = l_String_Slice_Pos_toReplaceStart___redArg(v_p_u2080_1307_, v_pos_1308_);
lean_dec(v_pos_1308_);
lean_dec(v_p_u2080_1307_);
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceStart(lean_object* v_s_1310_, lean_object* v_p_u2080_1311_, lean_object* v_pos_1312_, lean_object* v_h_1313_){
_start:
{
lean_object* v___x_1314_; 
v___x_1314_ = lean_nat_sub(v_pos_1312_, v_p_u2080_1311_);
return v___x_1314_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceStart___boxed(lean_object* v_s_1315_, lean_object* v_p_u2080_1316_, lean_object* v_pos_1317_, lean_object* v_h_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_String_Slice_Pos_toReplaceStart(v_s_1315_, v_p_u2080_1316_, v_pos_1317_, v_h_1318_);
lean_dec(v_pos_1317_);
lean_dec(v_p_u2080_1316_);
lean_dec_ref(v_s_1315_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceTo___redArg(lean_object* v_pos_1320_){
_start:
{
lean_inc(v_pos_1320_);
return v_pos_1320_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceTo___redArg___boxed(lean_object* v_pos_1321_){
_start:
{
lean_object* v_res_1322_; 
v_res_1322_ = l_String_Slice_Pos_ofSliceTo___redArg(v_pos_1321_);
lean_dec(v_pos_1321_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceTo(lean_object* v_s_1323_, lean_object* v_p_u2080_1324_, lean_object* v_pos_1325_){
_start:
{
lean_inc(v_pos_1325_);
return v_pos_1325_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSliceTo___boxed(lean_object* v_s_1326_, lean_object* v_p_u2080_1327_, lean_object* v_pos_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l_String_Slice_Pos_ofSliceTo(v_s_1326_, v_p_u2080_1327_, v_pos_1328_);
lean_dec(v_pos_1328_);
lean_dec(v_p_u2080_1327_);
lean_dec_ref(v_s_1326_);
return v_res_1329_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceEnd___redArg(lean_object* v_pos_1330_){
_start:
{
lean_inc(v_pos_1330_);
return v_pos_1330_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceEnd___redArg___boxed(lean_object* v_pos_1331_){
_start:
{
lean_object* v_res_1332_; 
v_res_1332_ = l_String_Slice_Pos_ofReplaceEnd___redArg(v_pos_1331_);
lean_dec(v_pos_1331_);
return v_res_1332_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceEnd(lean_object* v_s_1333_, lean_object* v_p_u2080_1334_, lean_object* v_pos_1335_){
_start:
{
lean_inc(v_pos_1335_);
return v_pos_1335_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofReplaceEnd___boxed(lean_object* v_s_1336_, lean_object* v_p_u2080_1337_, lean_object* v_pos_1338_){
_start:
{
lean_object* v_res_1339_; 
v_res_1339_ = l_String_Slice_Pos_ofReplaceEnd(v_s_1336_, v_p_u2080_1337_, v_pos_1338_);
lean_dec(v_pos_1338_);
lean_dec(v_p_u2080_1337_);
lean_dec_ref(v_s_1336_);
return v_res_1339_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceTo___redArg(lean_object* v_pos_1340_){
_start:
{
lean_inc(v_pos_1340_);
return v_pos_1340_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceTo___redArg___boxed(lean_object* v_pos_1341_){
_start:
{
lean_object* v_res_1342_; 
v_res_1342_ = l_String_Slice_Pos_sliceTo___redArg(v_pos_1341_);
lean_dec(v_pos_1341_);
return v_res_1342_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceTo(lean_object* v_s_1343_, lean_object* v_p_u2080_1344_, lean_object* v_pos_1345_, lean_object* v_h_1346_){
_start:
{
lean_inc(v_pos_1345_);
return v_pos_1345_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceTo___boxed(lean_object* v_s_1347_, lean_object* v_p_u2080_1348_, lean_object* v_pos_1349_, lean_object* v_h_1350_){
_start:
{
lean_object* v_res_1351_; 
v_res_1351_ = l_String_Slice_Pos_sliceTo(v_s_1347_, v_p_u2080_1348_, v_pos_1349_, v_h_1350_);
lean_dec(v_pos_1349_);
lean_dec(v_p_u2080_1348_);
lean_dec_ref(v_s_1347_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceEnd___redArg(lean_object* v_pos_1352_){
_start:
{
lean_inc(v_pos_1352_);
return v_pos_1352_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceEnd___redArg___boxed(lean_object* v_pos_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = l_String_Slice_Pos_toReplaceEnd___redArg(v_pos_1353_);
lean_dec(v_pos_1353_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceEnd(lean_object* v_s_1355_, lean_object* v_p_u2080_1356_, lean_object* v_pos_1357_, lean_object* v_h_1358_){
_start:
{
lean_inc(v_pos_1357_);
return v_pos_1357_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_toReplaceEnd___boxed(lean_object* v_s_1359_, lean_object* v_p_u2080_1360_, lean_object* v_pos_1361_, lean_object* v_h_1362_){
_start:
{
lean_object* v_res_1363_; 
v_res_1363_ = l_String_Slice_Pos_toReplaceEnd(v_s_1359_, v_p_u2080_1360_, v_pos_1361_, v_h_1362_);
lean_dec(v_pos_1361_);
lean_dec(v_p_u2080_1360_);
lean_dec_ref(v_s_1359_);
return v_res_1363_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___flat___redArg(lean_object* v_str_1364_, lean_object* v_startInclusive_1365_, lean_object* v_endExclusive_1366_, lean_object* v_off_1367_){
_start:
{
lean_object* v___x_1368_; uint8_t v___x_1369_; uint8_t v___x_1370_; uint8_t v___x_1371_; uint8_t v___x_1372_; uint8_t v___x_1373_; 
v___x_1368_ = lean_nat_add(v_startInclusive_1365_, v_off_1367_);
v___x_1369_ = lean_string_get_byte_fast(v_str_1364_, v___x_1368_);
v___x_1370_ = 128;
v___x_1371_ = lean_uint8_land(v___x_1369_, v___x_1370_);
v___x_1372_ = 0;
v___x_1373_ = lean_uint8_dec_eq(v___x_1371_, v___x_1372_);
if (v___x_1373_ == 0)
{
uint8_t v___x_1374_; uint8_t v___x_1375_; uint8_t v___x_1376_; uint8_t v___x_1377_; 
v___x_1374_ = 224;
v___x_1375_ = lean_uint8_land(v___x_1369_, v___x_1374_);
v___x_1376_ = 192;
v___x_1377_ = lean_uint8_dec_eq(v___x_1375_, v___x_1376_);
if (v___x_1377_ == 0)
{
uint8_t v___x_1378_; uint8_t v___x_1379_; uint8_t v___x_1380_; 
v___x_1378_ = 240;
v___x_1379_ = lean_uint8_land(v___x_1369_, v___x_1378_);
v___x_1380_ = lean_uint8_dec_eq(v___x_1379_, v___x_1374_);
if (v___x_1380_ == 0)
{
uint8_t v___x_1381_; uint8_t v___x_1382_; uint8_t v___x_1383_; 
v___x_1381_ = 248;
v___x_1382_ = lean_uint8_land(v___x_1369_, v___x_1381_);
v___x_1383_ = lean_uint8_dec_eq(v___x_1382_, v___x_1378_);
if (v___x_1383_ == 0)
{
lean_object* v_zero_1384_; uint8_t v_isZero_1385_; lean_object* v_one_1386_; lean_object* v_n_1387_; 
v_zero_1384_ = lean_unsigned_to_nat(0u);
v_isZero_1385_ = lean_nat_dec_eq(v_off_1367_, v_zero_1384_);
v_one_1386_ = lean_unsigned_to_nat(1u);
v_n_1387_ = lean_nat_sub(v_off_1367_, v_one_1386_);
lean_dec(v_off_1367_);
v_off_1367_ = v_n_1387_;
goto _start;
}
else
{
return v_off_1367_;
}
}
else
{
return v_off_1367_;
}
}
else
{
return v_off_1367_;
}
}
else
{
return v_off_1367_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___flat___redArg___boxed(lean_object* v_str_1389_, lean_object* v_startInclusive_1390_, lean_object* v_endExclusive_1391_, lean_object* v_off_1392_){
_start:
{
lean_object* v_res_1393_; 
v_res_1393_ = l_String_Slice_Pos_prevAux_go___flat___redArg(v_str_1389_, v_startInclusive_1390_, v_endExclusive_1391_, v_off_1392_);
lean_dec(v_endExclusive_1391_);
lean_dec(v_startInclusive_1390_);
lean_dec_ref(v_str_1389_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___flat(lean_object* v_str_1394_, lean_object* v_startInclusive_1395_, lean_object* v_endExclusive_1396_, lean_object* v_off_1397_, lean_object* v_h_u2081_1398_){
_start:
{
lean_object* v___x_1399_; 
v___x_1399_ = l_String_Slice_Pos_prevAux_go___flat___redArg(v_str_1394_, v_startInclusive_1395_, v_endExclusive_1396_, v_off_1397_);
return v___x_1399_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___flat___boxed(lean_object* v_str_1400_, lean_object* v_startInclusive_1401_, lean_object* v_endExclusive_1402_, lean_object* v_off_1403_, lean_object* v_h_u2081_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l_String_Slice_Pos_prevAux_go___flat(v_str_1400_, v_startInclusive_1401_, v_endExclusive_1402_, v_off_1403_, v_h_u2081_1404_);
lean_dec(v_endExclusive_1402_);
lean_dec(v_startInclusive_1401_);
lean_dec_ref(v_str_1400_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go(lean_object* v_s_1406_, lean_object* v_off_1407_, lean_object* v_h_u2081_1408_){
_start:
{
lean_object* v___f_1409_; lean_object* v___f_1410_; lean_object* v___f_1411_; lean_object* v___x_1412_; 
v___f_1409_ = lean_ctor_get(v_s_1406_, 0);
v___f_1410_ = lean_ctor_get(v_s_1406_, 1);
v___f_1411_ = lean_ctor_get(v_s_1406_, 2);
v___x_1412_ = l_String_Slice_Pos_prevAux_go___flat___redArg(v___f_1409_, v___f_1410_, v___f_1411_, v_off_1407_);
return v___x_1412_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux_go___boxed(lean_object* v_s_1413_, lean_object* v_off_1414_, lean_object* v_h_u2081_1415_){
_start:
{
lean_object* v_res_1416_; 
v_res_1416_ = l_String_Slice_Pos_prevAux_go(v_s_1413_, v_off_1414_, v_h_u2081_1415_);
lean_dec_ref(v_s_1413_);
return v_res_1416_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux___redArg(lean_object* v_s_1417_, lean_object* v_pos_1418_){
_start:
{
lean_object* v___f_1419_; lean_object* v___f_1420_; lean_object* v___f_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; 
v___f_1419_ = lean_ctor_get(v_s_1417_, 0);
v___f_1420_ = lean_ctor_get(v_s_1417_, 1);
v___f_1421_ = lean_ctor_get(v_s_1417_, 2);
v___x_1422_ = lean_unsigned_to_nat(1u);
v___x_1423_ = lean_nat_sub(v_pos_1418_, v___x_1422_);
v___x_1424_ = l_String_Slice_Pos_prevAux_go___flat___redArg(v___f_1419_, v___f_1420_, v___f_1421_, v___x_1423_);
return v___x_1424_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux___redArg___boxed(lean_object* v_s_1425_, lean_object* v_pos_1426_){
_start:
{
lean_object* v_res_1427_; 
v_res_1427_ = l_String_Slice_Pos_prevAux___redArg(v_s_1425_, v_pos_1426_);
lean_dec(v_pos_1426_);
lean_dec_ref(v_s_1425_);
return v_res_1427_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux(lean_object* v_s_1428_, lean_object* v_pos_1429_, lean_object* v_h_1430_){
_start:
{
lean_object* v___f_1431_; lean_object* v___f_1432_; lean_object* v___f_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; 
v___f_1431_ = lean_ctor_get(v_s_1428_, 0);
v___f_1432_ = lean_ctor_get(v_s_1428_, 1);
v___f_1433_ = lean_ctor_get(v_s_1428_, 2);
v___x_1434_ = lean_unsigned_to_nat(1u);
v___x_1435_ = lean_nat_sub(v_pos_1429_, v___x_1434_);
v___x_1436_ = l_String_Slice_Pos_prevAux_go___flat___redArg(v___f_1431_, v___f_1432_, v___f_1433_, v___x_1435_);
return v___x_1436_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_prevAux___boxed(lean_object* v_s_1437_, lean_object* v_pos_1438_, lean_object* v_h_1439_){
_start:
{
lean_object* v_res_1440_; 
v_res_1440_ = l_String_Slice_Pos_prevAux(v_s_1437_, v_pos_1438_, v_h_1439_);
lean_dec(v_pos_1438_);
lean_dec_ref(v_s_1437_);
return v_res_1440_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter___redArg(lean_object* v_off_1441_, lean_object* v_h__1_1442_, lean_object* v_h__2_1443_){
_start:
{
lean_object* v_zero_1444_; uint8_t v_isZero_1445_; 
v_zero_1444_ = lean_unsigned_to_nat(0u);
v_isZero_1445_ = lean_nat_dec_eq(v_off_1441_, v_zero_1444_);
if (v_isZero_1445_ == 1)
{
lean_object* v___x_1446_; 
lean_dec(v_h__2_1443_);
v___x_1446_ = lean_apply_3(v_h__1_1442_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1446_;
}
else
{
lean_object* v_one_1447_; lean_object* v_n_1448_; lean_object* v___x_1449_; 
lean_dec(v_h__1_1442_);
v_one_1447_ = lean_unsigned_to_nat(1u);
v_n_1448_ = lean_nat_sub(v_off_1441_, v_one_1447_);
v___x_1449_ = lean_apply_4(v_h__2_1443_, v_n_1448_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1449_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter___redArg___boxed(lean_object* v_off_1450_, lean_object* v_h__1_1451_, lean_object* v_h__2_1452_){
_start:
{
lean_object* v_res_1453_; 
v_res_1453_ = l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter___redArg(v_off_1450_, v_h__1_1451_, v_h__2_1452_);
lean_dec(v_off_1450_);
return v_res_1453_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter(lean_object* v_s_1454_, lean_object* v_motive_1455_, lean_object* v_off_1456_, lean_object* v_h_u2081_1457_, lean_object* v_hbyte_1458_, lean_object* v_this_1459_, lean_object* v_h__1_1460_, lean_object* v_h__2_1461_){
_start:
{
lean_object* v_zero_1462_; uint8_t v_isZero_1463_; 
v_zero_1462_ = lean_unsigned_to_nat(0u);
v_isZero_1463_ = lean_nat_dec_eq(v_off_1456_, v_zero_1462_);
if (v_isZero_1463_ == 1)
{
lean_object* v___x_1464_; 
lean_dec(v_h__2_1461_);
v___x_1464_ = lean_apply_3(v_h__1_1460_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1464_;
}
else
{
lean_object* v_one_1465_; lean_object* v_n_1466_; lean_object* v___x_1467_; 
lean_dec(v_h__1_1460_);
v_one_1465_ = lean_unsigned_to_nat(1u);
v_n_1466_ = lean_nat_sub(v_off_1456_, v_one_1465_);
v___x_1467_ = lean_apply_4(v_h__2_1461_, v_n_1466_, lean_box(0), lean_box(0), lean_box(0));
return v___x_1467_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter___boxed(lean_object* v_s_1468_, lean_object* v_motive_1469_, lean_object* v_off_1470_, lean_object* v_h_u2081_1471_, lean_object* v_hbyte_1472_, lean_object* v_this_1473_, lean_object* v_h__1_1474_, lean_object* v_h__2_1475_){
_start:
{
lean_object* v_res_1476_; 
v_res_1476_ = l___private_Init_Data_String_Basic_0__String_Slice_Pos_prevAux_go_match__1_splitter(v_s_1468_, v_motive_1469_, v_off_1470_, v_h_u2081_1471_, v_hbyte_1472_, v_this_1473_, v_h__1_1474_, v_h__2_1475_);
lean_dec(v_off_1470_);
lean_dec_ref(v_s_1468_);
return v_res_1476_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_pos___redArg(lean_object* v_off_1477_){
_start:
{
lean_inc(v_off_1477_);
return v_off_1477_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_pos___redArg___boxed(lean_object* v_off_1478_){
_start:
{
lean_object* v_res_1479_; 
v_res_1479_ = l_String_Slice_pos___redArg(v_off_1478_);
lean_dec(v_off_1478_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_pos(lean_object* v_s_1480_, lean_object* v_off_1481_, lean_object* v_h_1482_){
_start:
{
lean_inc(v_off_1481_);
return v_off_1481_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_pos___boxed(lean_object* v_s_1483_, lean_object* v_off_1484_, lean_object* v_h_1485_){
_start:
{
lean_object* v_res_1486_; 
v_res_1486_ = l_String_Slice_pos(v_s_1483_, v_off_1484_, v_h_1485_);
lean_dec(v_off_1484_);
lean_dec_ref(v_s_1483_);
return v_res_1486_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_pos_x3f(lean_object* v_s_1487_, lean_object* v_off_1488_){
_start:
{
uint8_t v___x_1489_; 
v___x_1489_ = l_String_Pos_Raw_isValidForSlice(v_s_1487_, v_off_1488_);
if (v___x_1489_ == 0)
{
lean_object* v___x_1490_; 
lean_dec(v_off_1488_);
v___x_1490_ = lean_box(0);
return v___x_1490_;
}
else
{
lean_object* v___x_1491_; 
v___x_1491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1491_, 0, v_off_1488_);
return v___x_1491_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_pos_x3f___boxed(lean_object* v_s_1492_, lean_object* v_off_1493_){
_start:
{
lean_object* v_res_1494_; 
v_res_1494_ = l_String_Slice_pos_x3f(v_s_1492_, v_off_1493_);
lean_dec_ref(v_s_1492_);
return v_res_1494_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_pos_x21_spec__0___redArg(lean_object* v_msg_1495_){
_start:
{
lean_object* v___x_1496_; lean_object* v___x_1497_; 
v___x_1496_ = lean_unsigned_to_nat(0u);
v___x_1497_ = lean_panic_fn_borrowed(v___x_1496_, v_msg_1495_);
return v___x_1497_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_pos_x21_spec__0(lean_object* v_s_1498_, lean_object* v_msg_1499_){
_start:
{
lean_object* v___x_1500_; 
v___x_1500_ = l_panic___at___00String_Slice_pos_x21_spec__0___redArg(v_msg_1499_);
return v___x_1500_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00String_Slice_pos_x21_spec__0___boxed(lean_object* v_s_1501_, lean_object* v_msg_1502_){
_start:
{
lean_object* v_res_1503_; 
v_res_1503_ = l_panic___at___00String_Slice_pos_x21_spec__0(v_s_1501_, v_msg_1502_);
lean_dec_ref(v_s_1501_);
return v_res_1503_;
}
}
static lean_object* _init_l_String_Slice_pos_x21___closed__2(void){
_start:
{
lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; 
v___x_1506_ = ((lean_object*)(l_String_Slice_pos_x21___closed__1));
v___x_1507_ = lean_unsigned_to_nat(4u);
v___x_1508_ = lean_unsigned_to_nat(1681u);
v___x_1509_ = ((lean_object*)(l_String_Slice_pos_x21___closed__0));
v___x_1510_ = ((lean_object*)(l_String_fromUTF8_x21___closed__1));
v___x_1511_ = l_mkPanicMessageWithDecl(v___x_1510_, v___x_1509_, v___x_1508_, v___x_1507_, v___x_1506_);
return v___x_1511_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_pos_x21(lean_object* v_s_1512_, lean_object* v_off_1513_){
_start:
{
uint8_t v___x_1514_; 
v___x_1514_ = l_String_Pos_Raw_isValidForSlice(v_s_1512_, v_off_1513_);
if (v___x_1514_ == 0)
{
lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___x_1515_ = lean_obj_once(&l_String_Slice_pos_x21___closed__2, &l_String_Slice_pos_x21___closed__2_once, _init_l_String_Slice_pos_x21___closed__2);
v___x_1516_ = l_panic___at___00String_Slice_pos_x21_spec__0___redArg(v___x_1515_);
return v___x_1516_;
}
else
{
lean_inc(v_off_1513_);
return v_off_1513_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_pos_x21___boxed(lean_object* v_s_1517_, lean_object* v_off_1518_){
_start:
{
lean_object* v_res_1519_; 
v_res_1519_ = l_String_Slice_pos_x21(v_s_1517_, v_off_1518_);
lean_dec(v_off_1518_);
lean_dec_ref(v_s_1517_);
return v_res_1519_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_next___boxed(lean_object* v_s_1523_, lean_object* v_pos_1524_, lean_object* v_h_1525_){
_start:
{
lean_object* v_res_1526_; 
v_res_1526_ = lean_string_utf8_next_fast(v_s_1523_, v_pos_1524_);
lean_dec(v_pos_1524_);
lean_dec_ref(v_s_1523_);
return v_res_1526_;
}
}
LEAN_EXPORT lean_object* l_String_pos___redArg(lean_object* v_off_1527_){
_start:
{
lean_inc(v_off_1527_);
return v_off_1527_;
}
}
LEAN_EXPORT lean_object* l_String_pos___redArg___boxed(lean_object* v_off_1528_){
_start:
{
lean_object* v_res_1529_; 
v_res_1529_ = l_String_pos___redArg(v_off_1528_);
lean_dec(v_off_1528_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l_String_pos(lean_object* v_s_1530_, lean_object* v_off_1531_, lean_object* v_h_1532_){
_start:
{
lean_inc(v_off_1531_);
return v_off_1531_;
}
}
LEAN_EXPORT lean_object* l_String_pos___boxed(lean_object* v_s_1533_, lean_object* v_off_1534_, lean_object* v_h_1535_){
_start:
{
lean_object* v_res_1536_; 
v_res_1536_ = l_String_pos(v_s_1533_, v_off_1534_, v_h_1535_);
lean_dec(v_off_1534_);
lean_dec_ref(v_s_1533_);
return v_res_1536_;
}
}
LEAN_EXPORT lean_object* l_String_pos_x3f(lean_object* v_s_1537_, lean_object* v_off_1538_){
_start:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; 
v___x_1539_ = lean_unsigned_to_nat(0u);
v___x_1540_ = lean_string_utf8_byte_size(v_s_1537_);
v___x_1541_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1541_, 0, v_s_1537_);
lean_ctor_set(v___x_1541_, 1, v___x_1539_);
lean_ctor_set(v___x_1541_, 2, v___x_1540_);
v___x_1542_ = l_String_Slice_pos_x3f(v___x_1541_, v_off_1538_);
lean_dec_ref_known(v___x_1541_, 3);
if (lean_obj_tag(v___x_1542_) == 0)
{
lean_object* v___x_1543_; 
v___x_1543_ = lean_box(0);
return v___x_1543_;
}
else
{
lean_object* v_val_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1551_; 
v_val_1544_ = lean_ctor_get(v___x_1542_, 0);
v_isSharedCheck_1551_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1551_ == 0)
{
v___x_1546_ = v___x_1542_;
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_val_1544_);
lean_dec(v___x_1542_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1549_; 
if (v_isShared_1547_ == 0)
{
v___x_1549_ = v___x_1546_;
goto v_reusejp_1548_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_val_1544_);
v___x_1549_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1548_;
}
v_reusejp_1548_:
{
return v___x_1549_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_pos_x21(lean_object* v_s_1552_, lean_object* v_off_1553_){
_start:
{
lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; 
v___x_1554_ = lean_unsigned_to_nat(0u);
v___x_1555_ = lean_string_utf8_byte_size(v_s_1552_);
v___x_1556_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1556_, 0, v_s_1552_);
lean_ctor_set(v___x_1556_, 1, v___x_1554_);
lean_ctor_set(v___x_1556_, 2, v___x_1555_);
v___x_1557_ = l_String_Slice_pos_x21(v___x_1556_, v_off_1553_);
lean_dec_ref_known(v___x_1556_, 3);
return v___x_1557_;
}
}
LEAN_EXPORT lean_object* l_String_pos_x21___boxed(lean_object* v_s_1558_, lean_object* v_off_1559_){
_start:
{
lean_object* v_res_1560_; 
v_res_1560_ = l_String_pos_x21(v_s_1558_, v_off_1559_);
lean_dec(v_off_1559_);
return v_res_1560_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_cast___redArg(lean_object* v_pos_1561_){
_start:
{
lean_inc(v_pos_1561_);
return v_pos_1561_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_cast___redArg___boxed(lean_object* v_pos_1562_){
_start:
{
lean_object* v_res_1563_; 
v_res_1563_ = l_String_Slice_Pos_cast___redArg(v_pos_1562_);
lean_dec(v_pos_1562_);
return v_res_1563_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_cast(lean_object* v_s_1564_, lean_object* v_t_1565_, lean_object* v_pos_1566_, lean_object* v_h_1567_){
_start:
{
lean_inc(v_pos_1566_);
return v_pos_1566_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_cast___boxed(lean_object* v_s_1568_, lean_object* v_t_1569_, lean_object* v_pos_1570_, lean_object* v_h_1571_){
_start:
{
lean_object* v_res_1572_; 
v_res_1572_ = l_String_Slice_Pos_cast(v_s_1568_, v_t_1569_, v_pos_1570_, v_h_1571_);
lean_dec(v_pos_1570_);
lean_dec_ref(v_t_1569_);
lean_dec_ref(v_s_1568_);
return v_res_1572_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_cast___redArg(lean_object* v_pos_1573_){
_start:
{
lean_inc(v_pos_1573_);
return v_pos_1573_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_cast___redArg___boxed(lean_object* v_pos_1574_){
_start:
{
lean_object* v_res_1575_; 
v_res_1575_ = l_String_Pos_cast___redArg(v_pos_1574_);
lean_dec(v_pos_1574_);
return v_res_1575_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_cast(lean_object* v_s_1576_, lean_object* v_t_1577_, lean_object* v_pos_1578_, lean_object* v_h_1579_){
_start:
{
lean_inc(v_pos_1578_);
return v_pos_1578_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_cast___boxed(lean_object* v_s_1580_, lean_object* v_t_1581_, lean_object* v_pos_1582_, lean_object* v_h_1583_){
_start:
{
lean_object* v_res_1584_; 
v_res_1584_ = l_String_Pos_cast(v_s_1580_, v_t_1581_, v_pos_1582_, v_h_1583_);
lean_dec(v_pos_1582_);
lean_dec_ref(v_t_1581_);
lean_dec_ref(v_s_1580_);
return v_res_1584_;
}
}
LEAN_EXPORT uint32_t l_String_Pos_Raw_utf8GetAux(lean_object* v_x_1585_, lean_object* v_x_1586_, lean_object* v_x_1587_){
_start:
{
if (lean_obj_tag(v_x_1585_) == 0)
{
uint32_t v___x_1588_; 
lean_dec(v_x_1586_);
v___x_1588_ = 65;
return v___x_1588_;
}
else
{
lean_object* v_head_1589_; lean_object* v_tail_1590_; uint8_t v_decide_1591_; 
v_head_1589_ = lean_ctor_get(v_x_1585_, 0);
v_tail_1590_ = lean_ctor_get(v_x_1585_, 1);
v_decide_1591_ = lean_nat_dec_eq(v_x_1586_, v_x_1587_);
if (v_decide_1591_ == 0)
{
lean_object* v___y_1593_; uint32_t v___x_1596_; uint32_t v___x_1597_; uint8_t v___x_1598_; 
v___x_1596_ = 127;
v___x_1597_ = lean_unbox_uint32(v_head_1589_);
v___x_1598_ = lean_uint32_dec_le(v___x_1597_, v___x_1596_);
if (v___x_1598_ == 0)
{
uint32_t v___x_1599_; uint32_t v___x_1600_; uint8_t v___x_1601_; 
v___x_1599_ = 2047;
v___x_1600_ = lean_unbox_uint32(v_head_1589_);
v___x_1601_ = lean_uint32_dec_le(v___x_1600_, v___x_1599_);
if (v___x_1601_ == 0)
{
uint32_t v___x_1602_; uint32_t v___x_1603_; uint8_t v___x_1604_; 
v___x_1602_ = 65535;
v___x_1603_ = lean_unbox_uint32(v_head_1589_);
v___x_1604_ = lean_uint32_dec_le(v___x_1603_, v___x_1602_);
if (v___x_1604_ == 0)
{
lean_object* v___x_1605_; 
v___x_1605_ = lean_unsigned_to_nat(4u);
v___y_1593_ = v___x_1605_;
goto v___jp_1592_;
}
else
{
lean_object* v___x_1606_; 
v___x_1606_ = lean_unsigned_to_nat(3u);
v___y_1593_ = v___x_1606_;
goto v___jp_1592_;
}
}
else
{
lean_object* v___x_1607_; 
v___x_1607_ = lean_unsigned_to_nat(2u);
v___y_1593_ = v___x_1607_;
goto v___jp_1592_;
}
}
else
{
lean_object* v___x_1608_; 
v___x_1608_ = lean_unsigned_to_nat(1u);
v___y_1593_ = v___x_1608_;
goto v___jp_1592_;
}
v___jp_1592_:
{
lean_object* v___x_1594_; 
v___x_1594_ = lean_nat_add(v_x_1586_, v___y_1593_);
lean_dec(v_x_1586_);
v_x_1585_ = v_tail_1590_;
v_x_1586_ = v___x_1594_;
goto _start;
}
}
else
{
uint32_t v___x_1609_; 
lean_dec(v_x_1586_);
v___x_1609_ = lean_unbox_uint32(v_head_1589_);
return v___x_1609_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8GetAux___boxed(lean_object* v_x_1610_, lean_object* v_x_1611_, lean_object* v_x_1612_){
_start:
{
uint32_t v_res_1613_; lean_object* v_r_1614_; 
v_res_1613_ = l_String_Pos_Raw_utf8GetAux(v_x_1610_, v_x_1611_, v_x_1612_);
lean_dec(v_x_1612_);
lean_dec(v_x_1610_);
v_r_1614_ = lean_box_uint32(v_res_1613_);
return v_r_1614_;
}
}
LEAN_EXPORT uint32_t l_String_utf8GetAux(lean_object* v_a_1615_, lean_object* v_a_1616_, lean_object* v_a_1617_){
_start:
{
uint32_t v___x_1618_; 
v___x_1618_ = l_String_Pos_Raw_utf8GetAux(v_a_1615_, v_a_1616_, v_a_1617_);
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l_String_utf8GetAux___boxed(lean_object* v_a_1619_, lean_object* v_a_1620_, lean_object* v_a_1621_){
_start:
{
uint32_t v_res_1622_; lean_object* v_r_1623_; 
v_res_1622_ = l_String_utf8GetAux(v_a_1619_, v_a_1620_, v_a_1621_);
lean_dec(v_a_1621_);
lean_dec(v_a_1619_);
v_r_1623_ = lean_box_uint32(v_res_1622_);
return v_r_1623_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_get___boxed(lean_object* v_s_1626_, lean_object* v_p_1627_){
_start:
{
uint32_t v_res_1628_; lean_object* v_r_1629_; 
v_res_1628_ = lean_string_utf8_get(v_s_1626_, v_p_1627_);
lean_dec(v_p_1627_);
lean_dec_ref(v_s_1626_);
v_r_1629_ = lean_box_uint32(v_res_1628_);
return v_r_1629_;
}
}
LEAN_EXPORT lean_object* l_String_get___boxed(lean_object* v_s_1632_, lean_object* v_p_1633_){
_start:
{
uint32_t v_res_1634_; lean_object* v_r_1635_; 
v_res_1634_ = lean_string_utf8_get(v_s_1632_, v_p_1633_);
lean_dec(v_p_1633_);
lean_dec_ref(v_s_1632_);
v_r_1635_ = lean_box_uint32(v_res_1634_);
return v_r_1635_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8GetAux_x3f(lean_object* v_x_1636_, lean_object* v_x_1637_, lean_object* v_x_1638_){
_start:
{
if (lean_obj_tag(v_x_1636_) == 0)
{
lean_object* v___x_1639_; 
lean_dec(v_x_1637_);
v___x_1639_ = lean_box(0);
return v___x_1639_;
}
else
{
lean_object* v_head_1640_; lean_object* v_tail_1641_; uint8_t v_decide_1642_; 
v_head_1640_ = lean_ctor_get(v_x_1636_, 0);
v_tail_1641_ = lean_ctor_get(v_x_1636_, 1);
v_decide_1642_ = lean_nat_dec_eq(v_x_1637_, v_x_1638_);
if (v_decide_1642_ == 0)
{
lean_object* v___y_1644_; uint32_t v___x_1647_; uint32_t v___x_1648_; uint8_t v___x_1649_; 
v___x_1647_ = 127;
v___x_1648_ = lean_unbox_uint32(v_head_1640_);
v___x_1649_ = lean_uint32_dec_le(v___x_1648_, v___x_1647_);
if (v___x_1649_ == 0)
{
uint32_t v___x_1650_; uint32_t v___x_1651_; uint8_t v___x_1652_; 
v___x_1650_ = 2047;
v___x_1651_ = lean_unbox_uint32(v_head_1640_);
v___x_1652_ = lean_uint32_dec_le(v___x_1651_, v___x_1650_);
if (v___x_1652_ == 0)
{
uint32_t v___x_1653_; uint32_t v___x_1654_; uint8_t v___x_1655_; 
v___x_1653_ = 65535;
v___x_1654_ = lean_unbox_uint32(v_head_1640_);
v___x_1655_ = lean_uint32_dec_le(v___x_1654_, v___x_1653_);
if (v___x_1655_ == 0)
{
lean_object* v___x_1656_; 
v___x_1656_ = lean_unsigned_to_nat(4u);
v___y_1644_ = v___x_1656_;
goto v___jp_1643_;
}
else
{
lean_object* v___x_1657_; 
v___x_1657_ = lean_unsigned_to_nat(3u);
v___y_1644_ = v___x_1657_;
goto v___jp_1643_;
}
}
else
{
lean_object* v___x_1658_; 
v___x_1658_ = lean_unsigned_to_nat(2u);
v___y_1644_ = v___x_1658_;
goto v___jp_1643_;
}
}
else
{
lean_object* v___x_1659_; 
v___x_1659_ = lean_unsigned_to_nat(1u);
v___y_1644_ = v___x_1659_;
goto v___jp_1643_;
}
v___jp_1643_:
{
lean_object* v___x_1645_; 
v___x_1645_ = lean_nat_add(v_x_1637_, v___y_1644_);
lean_dec(v_x_1637_);
v_x_1636_ = v_tail_1641_;
v_x_1637_ = v___x_1645_;
goto _start;
}
}
else
{
lean_object* v___x_1660_; 
lean_dec(v_x_1637_);
lean_inc(v_head_1640_);
v___x_1660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1660_, 0, v_head_1640_);
return v___x_1660_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8GetAux_x3f___boxed(lean_object* v_x_1661_, lean_object* v_x_1662_, lean_object* v_x_1663_){
_start:
{
lean_object* v_res_1664_; 
v_res_1664_ = l_String_Pos_Raw_utf8GetAux_x3f(v_x_1661_, v_x_1662_, v_x_1663_);
lean_dec(v_x_1663_);
lean_dec(v_x_1661_);
return v_res_1664_;
}
}
LEAN_EXPORT lean_object* l_String_utf8GetAux_x3f(lean_object* v_a_1665_, lean_object* v_a_1666_, lean_object* v_a_1667_){
_start:
{
lean_object* v___x_1668_; 
v___x_1668_ = l_String_Pos_Raw_utf8GetAux_x3f(v_a_1665_, v_a_1666_, v_a_1667_);
return v___x_1668_;
}
}
LEAN_EXPORT lean_object* l_String_utf8GetAux_x3f___boxed(lean_object* v_a_1669_, lean_object* v_a_1670_, lean_object* v_a_1671_){
_start:
{
lean_object* v_res_1672_; 
v_res_1672_ = l_String_utf8GetAux_x3f(v_a_1669_, v_a_1670_, v_a_1671_);
lean_dec(v_a_1671_);
lean_dec(v_a_1669_);
return v_res_1672_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_get_x3f___boxed(lean_object* v_a_00___x40___internal___hyg_1675_, lean_object* v_a_00___x40___internal___hyg_1676_){
_start:
{
lean_object* v_res_1677_; 
v_res_1677_ = lean_string_utf8_get_opt(v_a_00___x40___internal___hyg_1675_, v_a_00___x40___internal___hyg_1676_);
lean_dec(v_a_00___x40___internal___hyg_1676_);
lean_dec_ref(v_a_00___x40___internal___hyg_1675_);
return v_res_1677_;
}
}
LEAN_EXPORT lean_object* l_String_get_x3f___boxed(lean_object* v_a_00___x40___internal___hyg_1680_, lean_object* v_a_00___x40___internal___hyg_1681_){
_start:
{
lean_object* v_res_1682_; 
v_res_1682_ = lean_string_utf8_get_opt(v_a_00___x40___internal___hyg_1680_, v_a_00___x40___internal___hyg_1681_);
lean_dec(v_a_00___x40___internal___hyg_1681_);
lean_dec_ref(v_a_00___x40___internal___hyg_1680_);
return v_res_1682_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_get_x21___boxed(lean_object* v_s_1685_, lean_object* v_p_1686_){
_start:
{
uint32_t v_res_1687_; lean_object* v_r_1688_; 
v_res_1687_ = lean_string_utf8_get_bang(v_s_1685_, v_p_1686_);
lean_dec(v_p_1686_);
lean_dec_ref(v_s_1685_);
v_r_1688_ = lean_box_uint32(v_res_1687_);
return v_r_1688_;
}
}
LEAN_EXPORT lean_object* l_String_get_x21___boxed(lean_object* v_s_1691_, lean_object* v_p_1692_){
_start:
{
uint32_t v_res_1693_; lean_object* v_r_1694_; 
v_res_1693_ = lean_string_utf8_get_bang(v_s_1691_, v_p_1692_);
lean_dec(v_p_1692_);
lean_dec_ref(v_s_1691_);
v_r_1694_ = lean_box_uint32(v_res_1693_);
return v_r_1694_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8SetAux(uint32_t v_c_x27_1695_, lean_object* v_x_1696_, lean_object* v_x_1697_, lean_object* v_x_1698_){
_start:
{
if (lean_obj_tag(v_x_1696_) == 0)
{
return v_x_1696_;
}
else
{
lean_object* v_head_1699_; lean_object* v_tail_1700_; lean_object* v___x_1702_; uint8_t v_isShared_1703_; uint8_t v_isSharedCheck_1729_; 
v_head_1699_ = lean_ctor_get(v_x_1696_, 0);
v_tail_1700_ = lean_ctor_get(v_x_1696_, 1);
v_isSharedCheck_1729_ = !lean_is_exclusive(v_x_1696_);
if (v_isSharedCheck_1729_ == 0)
{
v___x_1702_ = v_x_1696_;
v_isShared_1703_ = v_isSharedCheck_1729_;
goto v_resetjp_1701_;
}
else
{
lean_inc(v_tail_1700_);
lean_inc(v_head_1699_);
lean_dec(v_x_1696_);
v___x_1702_ = lean_box(0);
v_isShared_1703_ = v_isSharedCheck_1729_;
goto v_resetjp_1701_;
}
v_resetjp_1701_:
{
uint8_t v_decide_1704_; 
v_decide_1704_ = lean_nat_dec_eq(v_x_1697_, v_x_1698_);
if (v_decide_1704_ == 0)
{
lean_object* v___y_1706_; uint32_t v___x_1712_; uint32_t v___x_1713_; uint8_t v___x_1714_; 
v___x_1712_ = 127;
v___x_1713_ = lean_unbox_uint32(v_head_1699_);
v___x_1714_ = lean_uint32_dec_le(v___x_1713_, v___x_1712_);
if (v___x_1714_ == 0)
{
uint32_t v___x_1715_; uint32_t v___x_1716_; uint8_t v___x_1717_; 
v___x_1715_ = 2047;
v___x_1716_ = lean_unbox_uint32(v_head_1699_);
v___x_1717_ = lean_uint32_dec_le(v___x_1716_, v___x_1715_);
if (v___x_1717_ == 0)
{
uint32_t v___x_1718_; uint32_t v___x_1719_; uint8_t v___x_1720_; 
v___x_1718_ = 65535;
v___x_1719_ = lean_unbox_uint32(v_head_1699_);
v___x_1720_ = lean_uint32_dec_le(v___x_1719_, v___x_1718_);
if (v___x_1720_ == 0)
{
lean_object* v___x_1721_; 
v___x_1721_ = lean_unsigned_to_nat(4u);
v___y_1706_ = v___x_1721_;
goto v___jp_1705_;
}
else
{
lean_object* v___x_1722_; 
v___x_1722_ = lean_unsigned_to_nat(3u);
v___y_1706_ = v___x_1722_;
goto v___jp_1705_;
}
}
else
{
lean_object* v___x_1723_; 
v___x_1723_ = lean_unsigned_to_nat(2u);
v___y_1706_ = v___x_1723_;
goto v___jp_1705_;
}
}
else
{
lean_object* v___x_1724_; 
v___x_1724_ = lean_unsigned_to_nat(1u);
v___y_1706_ = v___x_1724_;
goto v___jp_1705_;
}
v___jp_1705_:
{
lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1710_; 
v___x_1707_ = lean_nat_add(v_x_1697_, v___y_1706_);
v___x_1708_ = l_String_Pos_Raw_utf8SetAux(v_c_x27_1695_, v_tail_1700_, v___x_1707_, v_x_1698_);
lean_dec(v___x_1707_);
if (v_isShared_1703_ == 0)
{
lean_ctor_set(v___x_1702_, 1, v___x_1708_);
v___x_1710_ = v___x_1702_;
goto v_reusejp_1709_;
}
else
{
lean_object* v_reuseFailAlloc_1711_; 
v_reuseFailAlloc_1711_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1711_, 0, v_head_1699_);
lean_ctor_set(v_reuseFailAlloc_1711_, 1, v___x_1708_);
v___x_1710_ = v_reuseFailAlloc_1711_;
goto v_reusejp_1709_;
}
v_reusejp_1709_:
{
return v___x_1710_;
}
}
}
else
{
lean_object* v___x_1725_; lean_object* v___x_1727_; 
lean_dec(v_head_1699_);
v___x_1725_ = lean_box_uint32(v_c_x27_1695_);
if (v_isShared_1703_ == 0)
{
lean_ctor_set(v___x_1702_, 0, v___x_1725_);
v___x_1727_ = v___x_1702_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1728_; 
v_reuseFailAlloc_1728_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1728_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_1728_, 1, v_tail_1700_);
v___x_1727_ = v_reuseFailAlloc_1728_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
return v___x_1727_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8SetAux___boxed(lean_object* v_c_x27_1730_, lean_object* v_x_1731_, lean_object* v_x_1732_, lean_object* v_x_1733_){
_start:
{
uint32_t v_c_x27_boxed_1734_; lean_object* v_res_1735_; 
v_c_x27_boxed_1734_ = lean_unbox_uint32(v_c_x27_1730_);
lean_dec(v_c_x27_1730_);
v_res_1735_ = l_String_Pos_Raw_utf8SetAux(v_c_x27_boxed_1734_, v_x_1731_, v_x_1732_, v_x_1733_);
lean_dec(v_x_1733_);
lean_dec(v_x_1732_);
return v_res_1735_;
}
}
LEAN_EXPORT lean_object* l_String_utf8SetAux(uint32_t v_c_x27_1736_, lean_object* v_a_1737_, lean_object* v_a_1738_, lean_object* v_a_1739_){
_start:
{
lean_object* v___x_1740_; 
v___x_1740_ = l_String_Pos_Raw_utf8SetAux(v_c_x27_1736_, v_a_1737_, v_a_1738_, v_a_1739_);
return v___x_1740_;
}
}
LEAN_EXPORT lean_object* l_String_utf8SetAux___boxed(lean_object* v_c_x27_1741_, lean_object* v_a_1742_, lean_object* v_a_1743_, lean_object* v_a_1744_){
_start:
{
uint32_t v_c_x27_boxed_1745_; lean_object* v_res_1746_; 
v_c_x27_boxed_1745_ = lean_unbox_uint32(v_c_x27_1741_);
lean_dec(v_c_x27_1741_);
v_res_1746_ = l_String_utf8SetAux(v_c_x27_boxed_1745_, v_a_1742_, v_a_1743_, v_a_1744_);
lean_dec(v_a_1744_);
lean_dec(v_a_1743_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextFast___redArg(lean_object* v_s_1747_, lean_object* v_pos_1748_){
_start:
{
lean_object* v_str_1749_; lean_object* v_startInclusive_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; 
v_str_1749_ = lean_ctor_get(v_s_1747_, 0);
v_startInclusive_1750_ = lean_ctor_get(v_s_1747_, 1);
v___x_1751_ = lean_nat_add(v_startInclusive_1750_, v_pos_1748_);
v___x_1752_ = lean_string_utf8_next_fast(v_str_1749_, v___x_1751_);
lean_dec(v___x_1751_);
v___x_1753_ = lean_nat_sub(v___x_1752_, v_startInclusive_1750_);
return v___x_1753_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextFast___redArg___boxed(lean_object* v_s_1754_, lean_object* v_pos_1755_){
_start:
{
lean_object* v_res_1756_; 
v_res_1756_ = l_String_Slice_Pos_nextFast___redArg(v_s_1754_, v_pos_1755_);
lean_dec(v_pos_1755_);
lean_dec_ref(v_s_1754_);
return v_res_1756_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextFast(lean_object* v_s_1757_, lean_object* v_pos_1758_, lean_object* v_h_1759_){
_start:
{
lean_object* v_str_1760_; lean_object* v_startInclusive_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; 
v_str_1760_ = lean_ctor_get(v_s_1757_, 0);
v_startInclusive_1761_ = lean_ctor_get(v_s_1757_, 1);
v___x_1762_ = lean_nat_add(v_startInclusive_1761_, v_pos_1758_);
v___x_1763_ = lean_string_utf8_next_fast(v_str_1760_, v___x_1762_);
lean_dec(v___x_1762_);
v___x_1764_ = lean_nat_sub(v___x_1763_, v_startInclusive_1761_);
return v___x_1764_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextFast___boxed(lean_object* v_s_1765_, lean_object* v_pos_1766_, lean_object* v_h_1767_){
_start:
{
lean_object* v_res_1768_; 
v_res_1768_ = l_String_Slice_Pos_nextFast(v_s_1765_, v_pos_1766_, v_h_1767_);
lean_dec(v_pos_1766_);
lean_dec_ref(v_s_1765_);
return v_res_1768_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_next_x3f(lean_object* v_s_1769_, lean_object* v_pos_1770_){
_start:
{
lean_object* v_str_1771_; lean_object* v_startInclusive_1772_; lean_object* v_endExclusive_1773_; lean_object* v___x_1774_; uint8_t v_decide_1775_; 
v_str_1771_ = lean_ctor_get(v_s_1769_, 0);
v_startInclusive_1772_ = lean_ctor_get(v_s_1769_, 1);
v_endExclusive_1773_ = lean_ctor_get(v_s_1769_, 2);
v___x_1774_ = lean_nat_sub(v_endExclusive_1773_, v_startInclusive_1772_);
v_decide_1775_ = lean_nat_dec_eq(v_pos_1770_, v___x_1774_);
lean_dec(v___x_1774_);
if (v_decide_1775_ == 0)
{
lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; 
v___x_1776_ = lean_nat_add(v_startInclusive_1772_, v_pos_1770_);
v___x_1777_ = lean_string_utf8_next_fast(v_str_1771_, v___x_1776_);
lean_dec(v___x_1776_);
v___x_1778_ = lean_nat_sub(v___x_1777_, v_startInclusive_1772_);
v___x_1779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1779_, 0, v___x_1778_);
return v___x_1779_;
}
else
{
lean_object* v___x_1780_; 
v___x_1780_ = lean_box(0);
return v___x_1780_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_next_x3f___boxed(lean_object* v_s_1781_, lean_object* v_pos_1782_){
_start:
{
lean_object* v_res_1783_; 
v_res_1783_ = l_String_Slice_Pos_next_x3f(v_s_1781_, v_pos_1782_);
lean_dec(v_pos_1782_);
lean_dec_ref(v_s_1781_);
return v_res_1783_;
}
}
static lean_object* _init_l_String_Slice_Pos_next_x21___closed__2(void){
_start:
{
lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; 
v___x_1786_ = ((lean_object*)(l_String_Slice_Pos_next_x21___closed__1));
v___x_1787_ = lean_unsigned_to_nat(29u);
v___x_1788_ = lean_unsigned_to_nat(2156u);
v___x_1789_ = ((lean_object*)(l_String_Slice_Pos_next_x21___closed__0));
v___x_1790_ = ((lean_object*)(l_String_fromUTF8_x21___closed__1));
v___x_1791_ = l_mkPanicMessageWithDecl(v___x_1790_, v___x_1789_, v___x_1788_, v___x_1787_, v___x_1786_);
return v___x_1791_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_next_x21(lean_object* v_s_1792_, lean_object* v_pos_1793_){
_start:
{
lean_object* v_str_1794_; lean_object* v_startInclusive_1795_; lean_object* v_endExclusive_1796_; lean_object* v___x_1797_; uint8_t v_decide_1798_; 
v_str_1794_ = lean_ctor_get(v_s_1792_, 0);
v_startInclusive_1795_ = lean_ctor_get(v_s_1792_, 1);
v_endExclusive_1796_ = lean_ctor_get(v_s_1792_, 2);
v___x_1797_ = lean_nat_sub(v_endExclusive_1796_, v_startInclusive_1795_);
v_decide_1798_ = lean_nat_dec_eq(v_pos_1793_, v___x_1797_);
lean_dec(v___x_1797_);
if (v_decide_1798_ == 0)
{
lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; 
v___x_1799_ = lean_nat_add(v_startInclusive_1795_, v_pos_1793_);
v___x_1800_ = lean_string_utf8_next_fast(v_str_1794_, v___x_1799_);
lean_dec(v___x_1799_);
v___x_1801_ = lean_nat_sub(v___x_1800_, v_startInclusive_1795_);
return v___x_1801_;
}
else
{
lean_object* v___x_1802_; lean_object* v___x_1803_; 
v___x_1802_ = lean_obj_once(&l_String_Slice_Pos_next_x21___closed__2, &l_String_Slice_Pos_next_x21___closed__2_once, _init_l_String_Slice_Pos_next_x21___closed__2);
v___x_1803_ = l_panic___at___00String_Slice_pos_x21_spec__0___redArg(v___x_1802_);
return v___x_1803_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_next_x21___boxed(lean_object* v_s_1804_, lean_object* v_pos_1805_){
_start:
{
lean_object* v_res_1806_; 
v_res_1806_ = l_String_Slice_Pos_next_x21(v_s_1804_, v_pos_1805_);
lean_dec(v_pos_1805_);
lean_dec_ref(v_s_1804_);
return v_res_1806_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_next_x3f(lean_object* v_s_1807_, lean_object* v_pos_1808_){
_start:
{
lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; 
v___x_1809_ = lean_unsigned_to_nat(0u);
v___x_1810_ = lean_string_utf8_byte_size(v_s_1807_);
v___x_1811_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1811_, 0, v_s_1807_);
lean_ctor_set(v___x_1811_, 1, v___x_1809_);
lean_ctor_set(v___x_1811_, 2, v___x_1810_);
v___x_1812_ = l_String_Slice_Pos_next_x3f(v___x_1811_, v_pos_1808_);
lean_dec_ref_known(v___x_1811_, 3);
if (lean_obj_tag(v___x_1812_) == 0)
{
lean_object* v___x_1813_; 
v___x_1813_ = lean_box(0);
return v___x_1813_;
}
else
{
lean_object* v_val_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1821_; 
v_val_1814_ = lean_ctor_get(v___x_1812_, 0);
v_isSharedCheck_1821_ = !lean_is_exclusive(v___x_1812_);
if (v_isSharedCheck_1821_ == 0)
{
v___x_1816_ = v___x_1812_;
v_isShared_1817_ = v_isSharedCheck_1821_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_val_1814_);
lean_dec(v___x_1812_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1821_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v___x_1819_; 
if (v_isShared_1817_ == 0)
{
v___x_1819_ = v___x_1816_;
goto v_reusejp_1818_;
}
else
{
lean_object* v_reuseFailAlloc_1820_; 
v_reuseFailAlloc_1820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1820_, 0, v_val_1814_);
v___x_1819_ = v_reuseFailAlloc_1820_;
goto v_reusejp_1818_;
}
v_reusejp_1818_:
{
return v___x_1819_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_next_x3f___boxed(lean_object* v_s_1822_, lean_object* v_pos_1823_){
_start:
{
lean_object* v_res_1824_; 
v_res_1824_ = l_String_Pos_next_x3f(v_s_1822_, v_pos_1823_);
lean_dec(v_pos_1823_);
return v_res_1824_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_next_x21(lean_object* v_s_1825_, lean_object* v_pos_1826_){
_start:
{
lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; 
v___x_1827_ = lean_unsigned_to_nat(0u);
v___x_1828_ = lean_string_utf8_byte_size(v_s_1825_);
v___x_1829_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1829_, 0, v_s_1825_);
lean_ctor_set(v___x_1829_, 1, v___x_1827_);
lean_ctor_set(v___x_1829_, 2, v___x_1828_);
v___x_1830_ = l_String_Slice_Pos_next_x21(v___x_1829_, v_pos_1826_);
lean_dec_ref_known(v___x_1829_, 3);
return v___x_1830_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_next_x21___boxed(lean_object* v_s_1831_, lean_object* v_pos_1832_){
_start:
{
lean_object* v_res_1833_; 
v_res_1833_ = l_String_Pos_next_x21(v_s_1831_, v_pos_1832_);
lean_dec(v_pos_1832_);
return v_res_1833_;
}
}
LEAN_EXPORT lean_object* l_String_sliceTo(lean_object* v_s_1834_, lean_object* v_p_1835_){
_start:
{
lean_object* v___x_1836_; lean_object* v___x_1837_; 
v___x_1836_ = lean_unsigned_to_nat(0u);
v___x_1837_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1837_, 0, v_s_1834_);
lean_ctor_set(v___x_1837_, 1, v___x_1836_);
lean_ctor_set(v___x_1837_, 2, v_p_1835_);
return v___x_1837_;
}
}
LEAN_EXPORT lean_object* l_String_replaceEnd(lean_object* v_s_1838_, lean_object* v_p_1839_){
_start:
{
lean_object* v___x_1840_; lean_object* v___x_1841_; 
v___x_1840_ = lean_unsigned_to_nat(0u);
v___x_1841_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1841_, 0, v_s_1838_);
lean_ctor_set(v___x_1841_, 1, v___x_1840_);
lean_ctor_set(v___x_1841_, 2, v_p_1839_);
return v___x_1841_;
}
}
LEAN_EXPORT lean_object* l_String_sliceFrom(lean_object* v_s_1842_, lean_object* v_p_1843_){
_start:
{
lean_object* v___x_1844_; lean_object* v___x_1845_; 
v___x_1844_ = lean_string_utf8_byte_size(v_s_1842_);
v___x_1845_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1845_, 0, v_s_1842_);
lean_ctor_set(v___x_1845_, 1, v_p_1843_);
lean_ctor_set(v___x_1845_, 2, v___x_1844_);
return v___x_1845_;
}
}
LEAN_EXPORT lean_object* l_String_replaceStart(lean_object* v_s_1846_, lean_object* v_p_1847_){
_start:
{
lean_object* v___x_1848_; lean_object* v___x_1849_; 
v___x_1848_ = lean_string_utf8_byte_size(v_s_1846_);
v___x_1849_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1849_, 0, v_s_1846_);
lean_ctor_set(v___x_1849_, 1, v_p_1847_);
lean_ctor_set(v___x_1849_, 2, v___x_1848_);
return v___x_1849_;
}
}
LEAN_EXPORT lean_object* l_String_slice___redArg(lean_object* v_s_1850_, lean_object* v_startInclusive_1851_, lean_object* v_endExclusive_1852_){
_start:
{
lean_object* v___x_1853_; 
v___x_1853_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1853_, 0, v_s_1850_);
lean_ctor_set(v___x_1853_, 1, v_startInclusive_1851_);
lean_ctor_set(v___x_1853_, 2, v_endExclusive_1852_);
return v___x_1853_;
}
}
LEAN_EXPORT lean_object* l_String_slice(lean_object* v_s_1854_, lean_object* v_startInclusive_1855_, lean_object* v_endExclusive_1856_, lean_object* v_h_1857_){
_start:
{
lean_object* v___x_1858_; 
v___x_1858_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1858_, 0, v_s_1854_);
lean_ctor_set(v___x_1858_, 1, v_startInclusive_1855_);
lean_ctor_set(v___x_1858_, 2, v_endExclusive_1856_);
return v___x_1858_;
}
}
LEAN_EXPORT lean_object* l_String_slice_x3f(lean_object* v_s_1859_, lean_object* v_startInclusive_1860_, lean_object* v_endExclusive_1861_){
_start:
{
uint8_t v___x_1862_; 
v___x_1862_ = lean_nat_dec_le(v_startInclusive_1860_, v_endExclusive_1861_);
if (v___x_1862_ == 0)
{
lean_object* v___x_1863_; 
lean_dec(v_endExclusive_1861_);
lean_dec(v_startInclusive_1860_);
lean_dec_ref(v_s_1859_);
v___x_1863_ = lean_box(0);
return v___x_1863_;
}
else
{
lean_object* v___x_1864_; lean_object* v___x_1865_; 
v___x_1864_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1864_, 0, v_s_1859_);
lean_ctor_set(v___x_1864_, 1, v_startInclusive_1860_);
lean_ctor_set(v___x_1864_, 2, v_endExclusive_1861_);
v___x_1865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1865_, 0, v___x_1864_);
return v___x_1865_;
}
}
}
LEAN_EXPORT lean_object* l_String_slice_x21(lean_object* v_s_1866_, lean_object* v_p_u2081_1867_, lean_object* v_p_u2082_1868_){
_start:
{
lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
v___x_1869_ = lean_unsigned_to_nat(0u);
v___x_1870_ = lean_string_utf8_byte_size(v_s_1866_);
v___x_1871_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1871_, 0, v_s_1866_);
lean_ctor_set(v___x_1871_, 1, v___x_1869_);
lean_ctor_set(v___x_1871_, 2, v___x_1870_);
v___x_1872_ = l_String_Slice_slice_x21(v___x_1871_, v_p_u2081_1867_, v_p_u2082_1868_);
return v___x_1872_;
}
}
LEAN_EXPORT lean_object* l_String_slice_x21___boxed(lean_object* v_s_1873_, lean_object* v_p_u2081_1874_, lean_object* v_p_u2082_1875_){
_start:
{
lean_object* v_res_1876_; 
v_res_1876_ = l_String_slice_x21(v_s_1873_, v_p_u2081_1874_, v_p_u2082_1875_);
lean_dec(v_p_u2082_1875_);
lean_dec(v_p_u2081_1874_);
return v_res_1876_;
}
}
LEAN_EXPORT lean_object* l_String_replaceStartEnd_x21(lean_object* v_s_1877_, lean_object* v_p_u2081_1878_, lean_object* v_p_u2082_1879_){
_start:
{
lean_object* v___x_1880_; 
v___x_1880_ = l_String_slice_x21(v_s_1877_, v_p_u2081_1878_, v_p_u2082_1879_);
return v___x_1880_;
}
}
LEAN_EXPORT lean_object* l_String_replaceStartEnd_x21___boxed(lean_object* v_s_1881_, lean_object* v_p_u2081_1882_, lean_object* v_p_u2082_1883_){
_start:
{
lean_object* v_res_1884_; 
v_res_1884_ = l_String_replaceStartEnd_x21(v_s_1881_, v_p_u2081_1882_, v_p_u2082_1883_);
lean_dec(v_p_u2082_1883_);
lean_dec(v_p_u2081_1882_);
return v_res_1884_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSliceFrom___redArg(lean_object* v_p_u2080_1885_, lean_object* v_pos_1886_){
_start:
{
lean_object* v___x_1887_; 
v___x_1887_ = lean_nat_add(v_p_u2080_1885_, v_pos_1886_);
return v___x_1887_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSliceFrom___redArg___boxed(lean_object* v_p_u2080_1888_, lean_object* v_pos_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l_String_Pos_ofSliceFrom___redArg(v_p_u2080_1888_, v_pos_1889_);
lean_dec(v_pos_1889_);
lean_dec(v_p_u2080_1888_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSliceFrom(lean_object* v_s_1891_, lean_object* v_p_u2080_1892_, lean_object* v_pos_1893_){
_start:
{
lean_object* v___x_1894_; 
v___x_1894_ = lean_nat_add(v_p_u2080_1892_, v_pos_1893_);
return v___x_1894_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSliceFrom___boxed(lean_object* v_s_1895_, lean_object* v_p_u2080_1896_, lean_object* v_pos_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l_String_Pos_ofSliceFrom(v_s_1895_, v_p_u2080_1896_, v_pos_1897_);
lean_dec(v_pos_1897_);
lean_dec(v_p_u2080_1896_);
lean_dec_ref(v_s_1895_);
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceStart___redArg(lean_object* v_p_u2080_1899_, lean_object* v_pos_1900_){
_start:
{
lean_object* v___x_1901_; 
v___x_1901_ = lean_nat_add(v_p_u2080_1899_, v_pos_1900_);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceStart___redArg___boxed(lean_object* v_p_u2080_1902_, lean_object* v_pos_1903_){
_start:
{
lean_object* v_res_1904_; 
v_res_1904_ = l_String_Pos_ofReplaceStart___redArg(v_p_u2080_1902_, v_pos_1903_);
lean_dec(v_pos_1903_);
lean_dec(v_p_u2080_1902_);
return v_res_1904_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceStart(lean_object* v_s_1905_, lean_object* v_p_u2080_1906_, lean_object* v_pos_1907_){
_start:
{
lean_object* v___x_1908_; 
v___x_1908_ = lean_nat_add(v_p_u2080_1906_, v_pos_1907_);
return v___x_1908_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceStart___boxed(lean_object* v_s_1909_, lean_object* v_p_u2080_1910_, lean_object* v_pos_1911_){
_start:
{
lean_object* v_res_1912_; 
v_res_1912_ = l_String_Pos_ofReplaceStart(v_s_1909_, v_p_u2080_1910_, v_pos_1911_);
lean_dec(v_pos_1911_);
lean_dec(v_p_u2080_1910_);
lean_dec_ref(v_s_1909_);
return v_res_1912_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceFrom___redArg(lean_object* v_p_u2080_1913_, lean_object* v_pos_1914_){
_start:
{
lean_object* v___x_1915_; 
v___x_1915_ = lean_nat_sub(v_pos_1914_, v_p_u2080_1913_);
return v___x_1915_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceFrom___redArg___boxed(lean_object* v_p_u2080_1916_, lean_object* v_pos_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l_String_Pos_sliceFrom___redArg(v_p_u2080_1916_, v_pos_1917_);
lean_dec(v_pos_1917_);
lean_dec(v_p_u2080_1916_);
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceFrom(lean_object* v_s_1919_, lean_object* v_p_u2080_1920_, lean_object* v_pos_1921_, lean_object* v_h_1922_){
_start:
{
lean_object* v___x_1923_; 
v___x_1923_ = lean_nat_sub(v_pos_1921_, v_p_u2080_1920_);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceFrom___boxed(lean_object* v_s_1924_, lean_object* v_p_u2080_1925_, lean_object* v_pos_1926_, lean_object* v_h_1927_){
_start:
{
lean_object* v_res_1928_; 
v_res_1928_ = l_String_Pos_sliceFrom(v_s_1924_, v_p_u2080_1925_, v_pos_1926_, v_h_1927_);
lean_dec(v_pos_1926_);
lean_dec(v_p_u2080_1925_);
lean_dec_ref(v_s_1924_);
return v_res_1928_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toReplaceStart___redArg(lean_object* v_p_u2080_1929_, lean_object* v_pos_1930_){
_start:
{
lean_object* v___x_1931_; 
v___x_1931_ = lean_nat_sub(v_pos_1930_, v_p_u2080_1929_);
return v___x_1931_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toReplaceStart___redArg___boxed(lean_object* v_p_u2080_1932_, lean_object* v_pos_1933_){
_start:
{
lean_object* v_res_1934_; 
v_res_1934_ = l_String_Pos_toReplaceStart___redArg(v_p_u2080_1932_, v_pos_1933_);
lean_dec(v_pos_1933_);
lean_dec(v_p_u2080_1932_);
return v_res_1934_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toReplaceStart(lean_object* v_s_1935_, lean_object* v_p_u2080_1936_, lean_object* v_pos_1937_, lean_object* v_h_1938_){
_start:
{
lean_object* v___x_1939_; 
v___x_1939_ = lean_nat_sub(v_pos_1937_, v_p_u2080_1936_);
return v___x_1939_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toReplaceStart___boxed(lean_object* v_s_1940_, lean_object* v_p_u2080_1941_, lean_object* v_pos_1942_, lean_object* v_h_1943_){
_start:
{
lean_object* v_res_1944_; 
v_res_1944_ = l_String_Pos_toReplaceStart(v_s_1940_, v_p_u2080_1941_, v_pos_1942_, v_h_1943_);
lean_dec(v_pos_1942_);
lean_dec(v_p_u2080_1941_);
lean_dec_ref(v_s_1940_);
return v_res_1944_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSliceTo___redArg(lean_object* v_pos_1945_){
_start:
{
lean_inc(v_pos_1945_);
return v_pos_1945_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSliceTo___redArg___boxed(lean_object* v_pos_1946_){
_start:
{
lean_object* v_res_1947_; 
v_res_1947_ = l_String_Pos_ofSliceTo___redArg(v_pos_1946_);
lean_dec(v_pos_1946_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSliceTo(lean_object* v_s_1948_, lean_object* v_p_u2080_1949_, lean_object* v_pos_1950_){
_start:
{
lean_inc(v_pos_1950_);
return v_pos_1950_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSliceTo___boxed(lean_object* v_s_1951_, lean_object* v_p_u2080_1952_, lean_object* v_pos_1953_){
_start:
{
lean_object* v_res_1954_; 
v_res_1954_ = l_String_Pos_ofSliceTo(v_s_1951_, v_p_u2080_1952_, v_pos_1953_);
lean_dec(v_pos_1953_);
lean_dec(v_p_u2080_1952_);
lean_dec_ref(v_s_1951_);
return v_res_1954_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceEnd___redArg(lean_object* v_pos_1955_){
_start:
{
lean_inc(v_pos_1955_);
return v_pos_1955_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceEnd___redArg___boxed(lean_object* v_pos_1956_){
_start:
{
lean_object* v_res_1957_; 
v_res_1957_ = l_String_Pos_ofReplaceEnd___redArg(v_pos_1956_);
lean_dec(v_pos_1956_);
return v_res_1957_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceEnd(lean_object* v_s_1958_, lean_object* v_p_u2080_1959_, lean_object* v_pos_1960_){
_start:
{
lean_inc(v_pos_1960_);
return v_pos_1960_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofReplaceEnd___boxed(lean_object* v_s_1961_, lean_object* v_p_u2080_1962_, lean_object* v_pos_1963_){
_start:
{
lean_object* v_res_1964_; 
v_res_1964_ = l_String_Pos_ofReplaceEnd(v_s_1961_, v_p_u2080_1962_, v_pos_1963_);
lean_dec(v_pos_1963_);
lean_dec(v_p_u2080_1962_);
lean_dec_ref(v_s_1961_);
return v_res_1964_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceTo___redArg(lean_object* v_pos_1965_){
_start:
{
lean_inc(v_pos_1965_);
return v_pos_1965_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceTo___redArg___boxed(lean_object* v_pos_1966_){
_start:
{
lean_object* v_res_1967_; 
v_res_1967_ = l_String_Pos_sliceTo___redArg(v_pos_1966_);
lean_dec(v_pos_1966_);
return v_res_1967_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceTo(lean_object* v_s_1968_, lean_object* v_p_u2080_1969_, lean_object* v_pos_1970_, lean_object* v_h_1971_){
_start:
{
lean_inc(v_pos_1970_);
return v_pos_1970_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceTo___boxed(lean_object* v_s_1972_, lean_object* v_p_u2080_1973_, lean_object* v_pos_1974_, lean_object* v_h_1975_){
_start:
{
lean_object* v_res_1976_; 
v_res_1976_ = l_String_Pos_sliceTo(v_s_1972_, v_p_u2080_1973_, v_pos_1974_, v_h_1975_);
lean_dec(v_pos_1974_);
lean_dec(v_p_u2080_1973_);
lean_dec_ref(v_s_1972_);
return v_res_1976_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toReplaceEnd___redArg(lean_object* v_pos_1977_){
_start:
{
lean_inc(v_pos_1977_);
return v_pos_1977_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toReplaceEnd___redArg___boxed(lean_object* v_pos_1978_){
_start:
{
lean_object* v_res_1979_; 
v_res_1979_ = l_String_Pos_toReplaceEnd___redArg(v_pos_1978_);
lean_dec(v_pos_1978_);
return v_res_1979_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toReplaceEnd(lean_object* v_s_1980_, lean_object* v_p_u2080_1981_, lean_object* v_pos_1982_, lean_object* v_h_1983_){
_start:
{
lean_inc(v_pos_1982_);
return v_pos_1982_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_toReplaceEnd___boxed(lean_object* v_s_1984_, lean_object* v_p_u2080_1985_, lean_object* v_pos_1986_, lean_object* v_h_1987_){
_start:
{
lean_object* v_res_1988_; 
v_res_1988_ = l_String_Pos_toReplaceEnd(v_s_1984_, v_p_u2080_1985_, v_pos_1986_, v_h_1987_);
lean_dec(v_pos_1986_);
lean_dec(v_p_u2080_1985_);
lean_dec_ref(v_s_1984_);
return v_res_1988_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice___redArg(lean_object* v_p_u2080_1989_, lean_object* v_pos_1990_){
_start:
{
lean_object* v___x_1991_; 
v___x_1991_ = lean_nat_add(v_p_u2080_1989_, v_pos_1990_);
return v___x_1991_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice___redArg___boxed(lean_object* v_p_u2080_1992_, lean_object* v_pos_1993_){
_start:
{
lean_object* v_res_1994_; 
v_res_1994_ = l_String_Slice_Pos_ofSlice___redArg(v_p_u2080_1992_, v_pos_1993_);
lean_dec(v_pos_1993_);
lean_dec(v_p_u2080_1992_);
return v_res_1994_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice(lean_object* v_s_1995_, lean_object* v_p_u2080_1996_, lean_object* v_p_u2081_1997_, lean_object* v_h_1998_, lean_object* v_pos_1999_){
_start:
{
lean_object* v___x_2000_; 
v___x_2000_ = lean_nat_add(v_p_u2080_1996_, v_pos_1999_);
return v___x_2000_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice___boxed(lean_object* v_s_2001_, lean_object* v_p_u2080_2002_, lean_object* v_p_u2081_2003_, lean_object* v_h_2004_, lean_object* v_pos_2005_){
_start:
{
lean_object* v_res_2006_; 
v_res_2006_ = l_String_Slice_Pos_ofSlice(v_s_2001_, v_p_u2080_2002_, v_p_u2081_2003_, v_h_2004_, v_pos_2005_);
lean_dec(v_pos_2005_);
lean_dec(v_p_u2081_2003_);
lean_dec(v_p_u2080_2002_);
lean_dec_ref(v_s_2001_);
return v_res_2006_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSlice___redArg(lean_object* v_p_u2080_2007_, lean_object* v_pos_2008_){
_start:
{
lean_object* v___x_2009_; 
v___x_2009_ = lean_nat_add(v_p_u2080_2007_, v_pos_2008_);
return v___x_2009_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSlice___redArg___boxed(lean_object* v_p_u2080_2010_, lean_object* v_pos_2011_){
_start:
{
lean_object* v_res_2012_; 
v_res_2012_ = l_String_Pos_ofSlice___redArg(v_p_u2080_2010_, v_pos_2011_);
lean_dec(v_pos_2011_);
lean_dec(v_p_u2080_2010_);
return v_res_2012_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSlice(lean_object* v_s_2013_, lean_object* v_p_u2080_2014_, lean_object* v_p_u2081_2015_, lean_object* v_h_2016_, lean_object* v_pos_2017_){
_start:
{
lean_object* v___x_2018_; 
v___x_2018_ = lean_nat_add(v_p_u2080_2014_, v_pos_2017_);
return v___x_2018_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSlice___boxed(lean_object* v_s_2019_, lean_object* v_p_u2080_2020_, lean_object* v_p_u2081_2021_, lean_object* v_h_2022_, lean_object* v_pos_2023_){
_start:
{
lean_object* v_res_2024_; 
v_res_2024_ = l_String_Pos_ofSlice(v_s_2019_, v_p_u2080_2020_, v_p_u2081_2021_, v_h_2022_, v_pos_2023_);
lean_dec(v_pos_2023_);
lean_dec(v_p_u2081_2021_);
lean_dec(v_p_u2080_2020_);
lean_dec_ref(v_s_2019_);
return v_res_2024_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice___redArg(lean_object* v_pos_2025_, lean_object* v_p_u2080_2026_){
_start:
{
lean_object* v___x_2027_; 
v___x_2027_ = lean_nat_sub(v_pos_2025_, v_p_u2080_2026_);
return v___x_2027_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice___redArg___boxed(lean_object* v_pos_2028_, lean_object* v_p_u2080_2029_){
_start:
{
lean_object* v_res_2030_; 
v_res_2030_ = l_String_Slice_Pos_slice___redArg(v_pos_2028_, v_p_u2080_2029_);
lean_dec(v_p_u2080_2029_);
lean_dec(v_pos_2028_);
return v_res_2030_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice(lean_object* v_s_2031_, lean_object* v_pos_2032_, lean_object* v_p_u2080_2033_, lean_object* v_p_u2081_2034_, lean_object* v_h_u2081_2035_, lean_object* v_h_u2082_2036_){
_start:
{
lean_object* v___x_2037_; 
v___x_2037_ = lean_nat_sub(v_pos_2032_, v_p_u2080_2033_);
return v___x_2037_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice___boxed(lean_object* v_s_2038_, lean_object* v_pos_2039_, lean_object* v_p_u2080_2040_, lean_object* v_p_u2081_2041_, lean_object* v_h_u2081_2042_, lean_object* v_h_u2082_2043_){
_start:
{
lean_object* v_res_2044_; 
v_res_2044_ = l_String_Slice_Pos_slice(v_s_2038_, v_pos_2039_, v_p_u2080_2040_, v_p_u2081_2041_, v_h_u2081_2042_, v_h_u2082_2043_);
lean_dec(v_p_u2081_2041_);
lean_dec(v_p_u2080_2040_);
lean_dec(v_pos_2039_);
lean_dec_ref(v_s_2038_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_slice___redArg(lean_object* v_pos_2045_, lean_object* v_p_u2080_2046_){
_start:
{
lean_object* v___x_2047_; 
v___x_2047_ = lean_nat_sub(v_pos_2045_, v_p_u2080_2046_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_slice___redArg___boxed(lean_object* v_pos_2048_, lean_object* v_p_u2080_2049_){
_start:
{
lean_object* v_res_2050_; 
v_res_2050_ = l_String_Pos_slice___redArg(v_pos_2048_, v_p_u2080_2049_);
lean_dec(v_p_u2080_2049_);
lean_dec(v_pos_2048_);
return v_res_2050_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_slice(lean_object* v_s_2051_, lean_object* v_pos_2052_, lean_object* v_p_u2080_2053_, lean_object* v_p_u2081_2054_, lean_object* v_h_u2081_2055_, lean_object* v_h_u2082_2056_){
_start:
{
lean_object* v___x_2057_; 
v___x_2057_ = lean_nat_sub(v_pos_2052_, v_p_u2080_2053_);
return v___x_2057_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_slice___boxed(lean_object* v_s_2058_, lean_object* v_pos_2059_, lean_object* v_p_u2080_2060_, lean_object* v_p_u2081_2061_, lean_object* v_h_u2081_2062_, lean_object* v_h_u2082_2063_){
_start:
{
lean_object* v_res_2064_; 
v_res_2064_ = l_String_Pos_slice(v_s_2058_, v_pos_2059_, v_p_u2080_2060_, v_p_u2081_2061_, v_h_u2081_2062_, v_h_u2082_2063_);
lean_dec(v_p_u2081_2061_);
lean_dec(v_p_u2080_2060_);
lean_dec(v_pos_2059_);
lean_dec_ref(v_s_2058_);
return v_res_2064_;
}
}
static lean_object* _init_l_String_Slice_Pos_sliceOrPanic___redArg___closed__2(void){
_start:
{
lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; 
v___x_2067_ = ((lean_object*)(l_String_Slice_Pos_sliceOrPanic___redArg___closed__1));
v___x_2068_ = lean_unsigned_to_nat(4u);
v___x_2069_ = lean_unsigned_to_nat(2708u);
v___x_2070_ = ((lean_object*)(l_String_Slice_Pos_sliceOrPanic___redArg___closed__0));
v___x_2071_ = ((lean_object*)(l_String_fromUTF8_x21___closed__1));
v___x_2072_ = l_mkPanicMessageWithDecl(v___x_2071_, v___x_2070_, v___x_2069_, v___x_2068_, v___x_2067_);
return v___x_2072_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceOrPanic___redArg(lean_object* v_pos_2073_, lean_object* v_p_u2080_2074_, lean_object* v_p_u2081_2075_){
_start:
{
uint8_t v___x_2080_; 
v___x_2080_ = lean_nat_dec_le(v_p_u2080_2074_, v_pos_2073_);
if (v___x_2080_ == 0)
{
goto v___jp_2076_;
}
else
{
uint8_t v___x_2081_; 
v___x_2081_ = lean_nat_dec_le(v_pos_2073_, v_p_u2081_2075_);
if (v___x_2081_ == 0)
{
goto v___jp_2076_;
}
else
{
lean_object* v___x_2082_; 
v___x_2082_ = lean_nat_sub(v_pos_2073_, v_p_u2080_2074_);
return v___x_2082_;
}
}
v___jp_2076_:
{
lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; 
v___x_2077_ = lean_unsigned_to_nat(0u);
v___x_2078_ = lean_obj_once(&l_String_Slice_Pos_sliceOrPanic___redArg___closed__2, &l_String_Slice_Pos_sliceOrPanic___redArg___closed__2_once, _init_l_String_Slice_Pos_sliceOrPanic___redArg___closed__2);
v___x_2079_ = l_panic___redArg(v___x_2077_, v___x_2078_);
return v___x_2079_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceOrPanic___redArg___boxed(lean_object* v_pos_2083_, lean_object* v_p_u2080_2084_, lean_object* v_p_u2081_2085_){
_start:
{
lean_object* v_res_2086_; 
v_res_2086_ = l_String_Slice_Pos_sliceOrPanic___redArg(v_pos_2083_, v_p_u2080_2084_, v_p_u2081_2085_);
lean_dec(v_p_u2081_2085_);
lean_dec(v_p_u2080_2084_);
lean_dec(v_pos_2083_);
return v_res_2086_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceOrPanic(lean_object* v_s_2087_, lean_object* v_pos_2088_, lean_object* v_p_u2080_2089_, lean_object* v_p_u2081_2090_, lean_object* v_h_2091_){
_start:
{
uint8_t v___x_2096_; 
v___x_2096_ = lean_nat_dec_le(v_p_u2080_2089_, v_pos_2088_);
if (v___x_2096_ == 0)
{
goto v___jp_2092_;
}
else
{
uint8_t v___x_2097_; 
v___x_2097_ = lean_nat_dec_le(v_pos_2088_, v_p_u2081_2090_);
if (v___x_2097_ == 0)
{
goto v___jp_2092_;
}
else
{
lean_object* v___x_2098_; 
v___x_2098_ = lean_nat_sub(v_pos_2088_, v_p_u2080_2089_);
return v___x_2098_;
}
}
v___jp_2092_:
{
lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
v___x_2093_ = lean_unsigned_to_nat(0u);
v___x_2094_ = lean_obj_once(&l_String_Slice_Pos_sliceOrPanic___redArg___closed__2, &l_String_Slice_Pos_sliceOrPanic___redArg___closed__2_once, _init_l_String_Slice_Pos_sliceOrPanic___redArg___closed__2);
v___x_2095_ = l_panic___redArg(v___x_2093_, v___x_2094_);
return v___x_2095_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_sliceOrPanic___boxed(lean_object* v_s_2099_, lean_object* v_pos_2100_, lean_object* v_p_u2080_2101_, lean_object* v_p_u2081_2102_, lean_object* v_h_2103_){
_start:
{
lean_object* v_res_2104_; 
v_res_2104_ = l_String_Slice_Pos_sliceOrPanic(v_s_2099_, v_pos_2100_, v_p_u2080_2101_, v_p_u2081_2102_, v_h_2103_);
lean_dec(v_p_u2081_2102_);
lean_dec(v_p_u2080_2101_);
lean_dec(v_pos_2100_);
lean_dec_ref(v_s_2099_);
return v_res_2104_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceOrPanic___redArg(lean_object* v_pos_2105_, lean_object* v_p_u2080_2106_, lean_object* v_p_u2081_2107_){
_start:
{
uint8_t v___x_2112_; 
v___x_2112_ = lean_nat_dec_le(v_p_u2080_2106_, v_pos_2105_);
if (v___x_2112_ == 0)
{
goto v___jp_2108_;
}
else
{
uint8_t v___x_2113_; 
v___x_2113_ = lean_nat_dec_le(v_pos_2105_, v_p_u2081_2107_);
if (v___x_2113_ == 0)
{
goto v___jp_2108_;
}
else
{
lean_object* v___x_2114_; 
v___x_2114_ = lean_nat_sub(v_pos_2105_, v_p_u2080_2106_);
return v___x_2114_;
}
}
v___jp_2108_:
{
lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; 
v___x_2109_ = lean_unsigned_to_nat(0u);
v___x_2110_ = lean_obj_once(&l_String_Slice_Pos_sliceOrPanic___redArg___closed__2, &l_String_Slice_Pos_sliceOrPanic___redArg___closed__2_once, _init_l_String_Slice_Pos_sliceOrPanic___redArg___closed__2);
v___x_2111_ = l_panic___redArg(v___x_2109_, v___x_2110_);
return v___x_2111_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceOrPanic___redArg___boxed(lean_object* v_pos_2115_, lean_object* v_p_u2080_2116_, lean_object* v_p_u2081_2117_){
_start:
{
lean_object* v_res_2118_; 
v_res_2118_ = l_String_Pos_sliceOrPanic___redArg(v_pos_2115_, v_p_u2080_2116_, v_p_u2081_2117_);
lean_dec(v_p_u2081_2117_);
lean_dec(v_p_u2080_2116_);
lean_dec(v_pos_2115_);
return v_res_2118_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceOrPanic(lean_object* v_s_2119_, lean_object* v_pos_2120_, lean_object* v_p_u2080_2121_, lean_object* v_p_u2081_2122_, lean_object* v_h_2123_){
_start:
{
uint8_t v___x_2128_; 
v___x_2128_ = lean_nat_dec_le(v_p_u2080_2121_, v_pos_2120_);
if (v___x_2128_ == 0)
{
goto v___jp_2124_;
}
else
{
uint8_t v___x_2129_; 
v___x_2129_ = lean_nat_dec_le(v_pos_2120_, v_p_u2081_2122_);
if (v___x_2129_ == 0)
{
goto v___jp_2124_;
}
else
{
lean_object* v___x_2130_; 
v___x_2130_ = lean_nat_sub(v_pos_2120_, v_p_u2080_2121_);
return v___x_2130_;
}
}
v___jp_2124_:
{
lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
v___x_2125_ = lean_unsigned_to_nat(0u);
v___x_2126_ = lean_obj_once(&l_String_Slice_Pos_sliceOrPanic___redArg___closed__2, &l_String_Slice_Pos_sliceOrPanic___redArg___closed__2_once, _init_l_String_Slice_Pos_sliceOrPanic___redArg___closed__2);
v___x_2127_ = l_panic___redArg(v___x_2125_, v___x_2126_);
return v___x_2127_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_sliceOrPanic___boxed(lean_object* v_s_2131_, lean_object* v_pos_2132_, lean_object* v_p_u2080_2133_, lean_object* v_p_u2081_2134_, lean_object* v_h_2135_){
_start:
{
lean_object* v_res_2136_; 
v_res_2136_ = l_String_Pos_sliceOrPanic(v_s_2131_, v_pos_2132_, v_p_u2080_2133_, v_p_u2081_2134_, v_h_2135_);
lean_dec(v_p_u2081_2134_);
lean_dec(v_p_u2080_2133_);
lean_dec(v_pos_2132_);
lean_dec_ref(v_s_2131_);
return v_res_2136_;
}
}
static lean_object* _init_l_String_Slice_Pos_ofSlice_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; 
v___x_2138_ = ((lean_object*)(l_String_Slice_slice_x21___closed__1));
v___x_2139_ = lean_unsigned_to_nat(4u);
v___x_2140_ = lean_unsigned_to_nat(2732u);
v___x_2141_ = ((lean_object*)(l_String_Slice_Pos_ofSlice_x21___redArg___closed__0));
v___x_2142_ = ((lean_object*)(l_String_fromUTF8_x21___closed__1));
v___x_2143_ = l_mkPanicMessageWithDecl(v___x_2142_, v___x_2141_, v___x_2140_, v___x_2139_, v___x_2138_);
return v___x_2143_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice_x21___redArg(lean_object* v_p_u2080_2144_, lean_object* v_p_u2081_2145_, lean_object* v_pos_2146_){
_start:
{
uint8_t v___x_2147_; 
v___x_2147_ = lean_nat_dec_le(v_p_u2080_2144_, v_p_u2081_2145_);
if (v___x_2147_ == 0)
{
lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; 
v___x_2148_ = lean_unsigned_to_nat(0u);
v___x_2149_ = lean_obj_once(&l_String_Slice_Pos_ofSlice_x21___redArg___closed__1, &l_String_Slice_Pos_ofSlice_x21___redArg___closed__1_once, _init_l_String_Slice_Pos_ofSlice_x21___redArg___closed__1);
v___x_2150_ = l_panic___redArg(v___x_2148_, v___x_2149_);
return v___x_2150_;
}
else
{
lean_object* v___x_2151_; 
v___x_2151_ = lean_nat_add(v_p_u2080_2144_, v_pos_2146_);
return v___x_2151_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice_x21___redArg___boxed(lean_object* v_p_u2080_2152_, lean_object* v_p_u2081_2153_, lean_object* v_pos_2154_){
_start:
{
lean_object* v_res_2155_; 
v_res_2155_ = l_String_Slice_Pos_ofSlice_x21___redArg(v_p_u2080_2152_, v_p_u2081_2153_, v_pos_2154_);
lean_dec(v_pos_2154_);
lean_dec(v_p_u2081_2153_);
lean_dec(v_p_u2080_2152_);
return v_res_2155_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice_x21(lean_object* v_s_2156_, lean_object* v_p_u2080_2157_, lean_object* v_p_u2081_2158_, lean_object* v_pos_2159_){
_start:
{
uint8_t v___x_2160_; 
v___x_2160_ = lean_nat_dec_le(v_p_u2080_2157_, v_p_u2081_2158_);
if (v___x_2160_ == 0)
{
lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; 
v___x_2161_ = lean_unsigned_to_nat(0u);
v___x_2162_ = lean_obj_once(&l_String_Slice_Pos_ofSlice_x21___redArg___closed__1, &l_String_Slice_Pos_ofSlice_x21___redArg___closed__1_once, _init_l_String_Slice_Pos_ofSlice_x21___redArg___closed__1);
v___x_2163_ = l_panic___redArg(v___x_2161_, v___x_2162_);
return v___x_2163_;
}
else
{
lean_object* v___x_2164_; 
v___x_2164_ = lean_nat_add(v_p_u2080_2157_, v_pos_2159_);
return v___x_2164_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_ofSlice_x21___boxed(lean_object* v_s_2165_, lean_object* v_p_u2080_2166_, lean_object* v_p_u2081_2167_, lean_object* v_pos_2168_){
_start:
{
lean_object* v_res_2169_; 
v_res_2169_ = l_String_Slice_Pos_ofSlice_x21(v_s_2165_, v_p_u2080_2166_, v_p_u2081_2167_, v_pos_2168_);
lean_dec(v_pos_2168_);
lean_dec(v_p_u2081_2167_);
lean_dec(v_p_u2080_2166_);
lean_dec_ref(v_s_2165_);
return v_res_2169_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSlice_x21___redArg(lean_object* v_p_u2080_2170_, lean_object* v_p_u2081_2171_, lean_object* v_pos_2172_){
_start:
{
uint8_t v___x_2173_; 
v___x_2173_ = lean_nat_dec_le(v_p_u2080_2170_, v_p_u2081_2171_);
if (v___x_2173_ == 0)
{
lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; 
v___x_2174_ = lean_unsigned_to_nat(0u);
v___x_2175_ = lean_obj_once(&l_String_Slice_Pos_ofSlice_x21___redArg___closed__1, &l_String_Slice_Pos_ofSlice_x21___redArg___closed__1_once, _init_l_String_Slice_Pos_ofSlice_x21___redArg___closed__1);
v___x_2176_ = l_panic___redArg(v___x_2174_, v___x_2175_);
return v___x_2176_;
}
else
{
lean_object* v___x_2177_; 
v___x_2177_ = lean_nat_add(v_p_u2080_2170_, v_pos_2172_);
return v___x_2177_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSlice_x21___redArg___boxed(lean_object* v_p_u2080_2178_, lean_object* v_p_u2081_2179_, lean_object* v_pos_2180_){
_start:
{
lean_object* v_res_2181_; 
v_res_2181_ = l_String_Pos_ofSlice_x21___redArg(v_p_u2080_2178_, v_p_u2081_2179_, v_pos_2180_);
lean_dec(v_pos_2180_);
lean_dec(v_p_u2081_2179_);
lean_dec(v_p_u2080_2178_);
return v_res_2181_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSlice_x21(lean_object* v_s_2182_, lean_object* v_p_u2080_2183_, lean_object* v_p_u2081_2184_, lean_object* v_pos_2185_){
_start:
{
uint8_t v___x_2186_; 
v___x_2186_ = lean_nat_dec_le(v_p_u2080_2183_, v_p_u2081_2184_);
if (v___x_2186_ == 0)
{
lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; 
v___x_2187_ = lean_unsigned_to_nat(0u);
v___x_2188_ = lean_obj_once(&l_String_Slice_Pos_ofSlice_x21___redArg___closed__1, &l_String_Slice_Pos_ofSlice_x21___redArg___closed__1_once, _init_l_String_Slice_Pos_ofSlice_x21___redArg___closed__1);
v___x_2189_ = l_panic___redArg(v___x_2187_, v___x_2188_);
return v___x_2189_;
}
else
{
lean_object* v___x_2190_; 
v___x_2190_ = lean_nat_add(v_p_u2080_2183_, v_pos_2185_);
return v___x_2190_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_ofSlice_x21___boxed(lean_object* v_s_2191_, lean_object* v_p_u2080_2192_, lean_object* v_p_u2081_2193_, lean_object* v_pos_2194_){
_start:
{
lean_object* v_res_2195_; 
v_res_2195_ = l_String_Pos_ofSlice_x21(v_s_2191_, v_p_u2080_2192_, v_p_u2081_2193_, v_pos_2194_);
lean_dec(v_pos_2194_);
lean_dec(v_p_u2081_2193_);
lean_dec(v_p_u2080_2192_);
lean_dec_ref(v_s_2191_);
return v_res_2195_;
}
}
static lean_object* _init_l_String_Slice_Pos_slice_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; 
v___x_2198_ = ((lean_object*)(l_String_Slice_Pos_slice_x21___redArg___closed__1));
v___x_2199_ = lean_unsigned_to_nat(4u);
v___x_2200_ = lean_unsigned_to_nat(2750u);
v___x_2201_ = ((lean_object*)(l_String_Slice_Pos_slice_x21___redArg___closed__0));
v___x_2202_ = ((lean_object*)(l_String_fromUTF8_x21___closed__1));
v___x_2203_ = l_mkPanicMessageWithDecl(v___x_2202_, v___x_2201_, v___x_2200_, v___x_2199_, v___x_2198_);
return v___x_2203_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice_x21___redArg(lean_object* v_pos_2204_, lean_object* v_p_u2080_2205_, lean_object* v_p_u2081_2206_){
_start:
{
uint8_t v___x_2211_; 
v___x_2211_ = lean_nat_dec_le(v_p_u2080_2205_, v_pos_2204_);
if (v___x_2211_ == 0)
{
goto v___jp_2207_;
}
else
{
uint8_t v___x_2212_; 
v___x_2212_ = lean_nat_dec_le(v_pos_2204_, v_p_u2081_2206_);
if (v___x_2212_ == 0)
{
goto v___jp_2207_;
}
else
{
lean_object* v___x_2213_; 
v___x_2213_ = lean_nat_sub(v_pos_2204_, v_p_u2080_2205_);
return v___x_2213_;
}
}
v___jp_2207_:
{
lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; 
v___x_2208_ = lean_unsigned_to_nat(0u);
v___x_2209_ = lean_obj_once(&l_String_Slice_Pos_slice_x21___redArg___closed__2, &l_String_Slice_Pos_slice_x21___redArg___closed__2_once, _init_l_String_Slice_Pos_slice_x21___redArg___closed__2);
v___x_2210_ = l_panic___redArg(v___x_2208_, v___x_2209_);
return v___x_2210_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice_x21___redArg___boxed(lean_object* v_pos_2214_, lean_object* v_p_u2080_2215_, lean_object* v_p_u2081_2216_){
_start:
{
lean_object* v_res_2217_; 
v_res_2217_ = l_String_Slice_Pos_slice_x21___redArg(v_pos_2214_, v_p_u2080_2215_, v_p_u2081_2216_);
lean_dec(v_p_u2081_2216_);
lean_dec(v_p_u2080_2215_);
lean_dec(v_pos_2214_);
return v_res_2217_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice_x21(lean_object* v_s_2218_, lean_object* v_pos_2219_, lean_object* v_p_u2080_2220_, lean_object* v_p_u2081_2221_){
_start:
{
uint8_t v___x_2226_; 
v___x_2226_ = lean_nat_dec_le(v_p_u2080_2220_, v_pos_2219_);
if (v___x_2226_ == 0)
{
goto v___jp_2222_;
}
else
{
uint8_t v___x_2227_; 
v___x_2227_ = lean_nat_dec_le(v_pos_2219_, v_p_u2081_2221_);
if (v___x_2227_ == 0)
{
goto v___jp_2222_;
}
else
{
lean_object* v___x_2228_; 
v___x_2228_ = lean_nat_sub(v_pos_2219_, v_p_u2080_2220_);
return v___x_2228_;
}
}
v___jp_2222_:
{
lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; 
v___x_2223_ = lean_unsigned_to_nat(0u);
v___x_2224_ = lean_obj_once(&l_String_Slice_Pos_slice_x21___redArg___closed__2, &l_String_Slice_Pos_slice_x21___redArg___closed__2_once, _init_l_String_Slice_Pos_slice_x21___redArg___closed__2);
v___x_2225_ = l_panic___redArg(v___x_2223_, v___x_2224_);
return v___x_2225_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_slice_x21___boxed(lean_object* v_s_2229_, lean_object* v_pos_2230_, lean_object* v_p_u2080_2231_, lean_object* v_p_u2081_2232_){
_start:
{
lean_object* v_res_2233_; 
v_res_2233_ = l_String_Slice_Pos_slice_x21(v_s_2229_, v_pos_2230_, v_p_u2080_2231_, v_p_u2081_2232_);
lean_dec(v_p_u2081_2232_);
lean_dec(v_p_u2080_2231_);
lean_dec(v_pos_2230_);
lean_dec_ref(v_s_2229_);
return v_res_2233_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_slice_x21___redArg(lean_object* v_pos_2234_, lean_object* v_p_u2080_2235_, lean_object* v_p_u2081_2236_){
_start:
{
uint8_t v___x_2241_; 
v___x_2241_ = lean_nat_dec_le(v_p_u2080_2235_, v_pos_2234_);
if (v___x_2241_ == 0)
{
goto v___jp_2237_;
}
else
{
uint8_t v___x_2242_; 
v___x_2242_ = lean_nat_dec_le(v_pos_2234_, v_p_u2081_2236_);
if (v___x_2242_ == 0)
{
goto v___jp_2237_;
}
else
{
lean_object* v___x_2243_; 
v___x_2243_ = lean_nat_sub(v_pos_2234_, v_p_u2080_2235_);
return v___x_2243_;
}
}
v___jp_2237_:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2238_ = lean_unsigned_to_nat(0u);
v___x_2239_ = lean_obj_once(&l_String_Slice_Pos_slice_x21___redArg___closed__2, &l_String_Slice_Pos_slice_x21___redArg___closed__2_once, _init_l_String_Slice_Pos_slice_x21___redArg___closed__2);
v___x_2240_ = l_panic___redArg(v___x_2238_, v___x_2239_);
return v___x_2240_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_slice_x21___redArg___boxed(lean_object* v_pos_2244_, lean_object* v_p_u2080_2245_, lean_object* v_p_u2081_2246_){
_start:
{
lean_object* v_res_2247_; 
v_res_2247_ = l_String_Pos_slice_x21___redArg(v_pos_2244_, v_p_u2080_2245_, v_p_u2081_2246_);
lean_dec(v_p_u2081_2246_);
lean_dec(v_p_u2080_2245_);
lean_dec(v_pos_2244_);
return v_res_2247_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_slice_x21(lean_object* v_s_2248_, lean_object* v_pos_2249_, lean_object* v_p_u2080_2250_, lean_object* v_p_u2081_2251_){
_start:
{
uint8_t v___x_2256_; 
v___x_2256_ = lean_nat_dec_le(v_p_u2080_2250_, v_pos_2249_);
if (v___x_2256_ == 0)
{
goto v___jp_2252_;
}
else
{
uint8_t v___x_2257_; 
v___x_2257_ = lean_nat_dec_le(v_pos_2249_, v_p_u2081_2251_);
if (v___x_2257_ == 0)
{
goto v___jp_2252_;
}
else
{
lean_object* v___x_2258_; 
v___x_2258_ = lean_nat_sub(v_pos_2249_, v_p_u2080_2250_);
return v___x_2258_;
}
}
v___jp_2252_:
{
lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2253_ = lean_unsigned_to_nat(0u);
v___x_2254_ = lean_obj_once(&l_String_Slice_Pos_slice_x21___redArg___closed__2, &l_String_Slice_Pos_slice_x21___redArg___closed__2_once, _init_l_String_Slice_Pos_slice_x21___redArg___closed__2);
v___x_2255_ = l_panic___redArg(v___x_2253_, v___x_2254_);
return v___x_2255_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_slice_x21___boxed(lean_object* v_s_2259_, lean_object* v_pos_2260_, lean_object* v_p_u2080_2261_, lean_object* v_p_u2081_2262_){
_start:
{
lean_object* v_res_2263_; 
v_res_2263_ = l_String_Pos_slice_x21(v_s_2259_, v_pos_2260_, v_p_u2080_2261_, v_p_u2081_2262_);
lean_dec(v_p_u2081_2262_);
lean_dec(v_p_u2080_2261_);
lean_dec(v_pos_2260_);
lean_dec_ref(v_s_2259_);
return v_res_2263_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_extract(lean_object* v_s_2264_, lean_object* v_p_u2080_2265_, lean_object* v_p_u2081_2266_){
_start:
{
lean_object* v_str_2267_; lean_object* v_startInclusive_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; 
v_str_2267_ = lean_ctor_get(v_s_2264_, 0);
v_startInclusive_2268_ = lean_ctor_get(v_s_2264_, 1);
v___x_2269_ = lean_nat_add(v_startInclusive_2268_, v_p_u2080_2265_);
v___x_2270_ = lean_nat_add(v_startInclusive_2268_, v_p_u2081_2266_);
v___x_2271_ = lean_string_utf8_extract_fast(v_str_2267_, v___x_2269_, v___x_2270_);
lean_dec(v___x_2270_);
lean_dec(v___x_2269_);
return v___x_2271_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_extract___boxed(lean_object* v_s_2272_, lean_object* v_p_u2080_2273_, lean_object* v_p_u2081_2274_){
_start:
{
lean_object* v_res_2275_; 
v_res_2275_ = l_String_Slice_extract(v_s_2272_, v_p_u2080_2273_, v_p_u2081_2274_);
lean_dec(v_p_u2081_2274_);
lean_dec(v_p_u2080_2273_);
lean_dec_ref(v_s_2272_);
return v_res_2275_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextn___flat(lean_object* v_str_2276_, lean_object* v_startInclusive_2277_, lean_object* v_endExclusive_2278_, lean_object* v_p_2279_, lean_object* v_n_2280_){
_start:
{
lean_object* v_zero_2281_; uint8_t v_isZero_2282_; 
v_zero_2281_ = lean_unsigned_to_nat(0u);
v_isZero_2282_ = lean_nat_dec_eq(v_n_2280_, v_zero_2281_);
if (v_isZero_2282_ == 1)
{
lean_dec(v_n_2280_);
return v_p_2279_;
}
else
{
lean_object* v___x_2283_; uint8_t v_decide_2284_; 
v___x_2283_ = lean_nat_sub(v_endExclusive_2278_, v_startInclusive_2277_);
v_decide_2284_ = lean_nat_dec_eq(v_p_2279_, v___x_2283_);
lean_dec(v___x_2283_);
if (v_decide_2284_ == 0)
{
lean_object* v_one_2285_; lean_object* v_n_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; 
v_one_2285_ = lean_unsigned_to_nat(1u);
v_n_2286_ = lean_nat_sub(v_n_2280_, v_one_2285_);
lean_dec(v_n_2280_);
v___x_2287_ = lean_nat_add(v_startInclusive_2277_, v_p_2279_);
lean_dec(v_p_2279_);
v___x_2288_ = lean_string_utf8_next_fast(v_str_2276_, v___x_2287_);
lean_dec(v___x_2287_);
v___x_2289_ = lean_nat_sub(v___x_2288_, v_startInclusive_2277_);
v_p_2279_ = v___x_2289_;
v_n_2280_ = v_n_2286_;
goto _start;
}
else
{
lean_dec(v_n_2280_);
return v_p_2279_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextn___flat___boxed(lean_object* v_str_2291_, lean_object* v_startInclusive_2292_, lean_object* v_endExclusive_2293_, lean_object* v_p_2294_, lean_object* v_n_2295_){
_start:
{
lean_object* v_res_2296_; 
v_res_2296_ = l_String_Slice_Pos_nextn___flat(v_str_2291_, v_startInclusive_2292_, v_endExclusive_2293_, v_p_2294_, v_n_2295_);
lean_dec(v_endExclusive_2293_);
lean_dec(v_startInclusive_2292_);
lean_dec_ref(v_str_2291_);
return v_res_2296_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextn(lean_object* v_s_2297_, lean_object* v_p_2298_, lean_object* v_n_2299_){
_start:
{
lean_object* v___f_2300_; lean_object* v___f_2301_; lean_object* v___f_2302_; lean_object* v___x_2303_; 
v___f_2300_ = lean_ctor_get(v_s_2297_, 0);
v___f_2301_ = lean_ctor_get(v_s_2297_, 1);
v___f_2302_ = lean_ctor_get(v_s_2297_, 2);
v___x_2303_ = l_String_Slice_Pos_nextn___flat(v___f_2300_, v___f_2301_, v___f_2302_, v_p_2298_, v_n_2299_);
return v___x_2303_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_nextn___boxed(lean_object* v_s_2304_, lean_object* v_p_2305_, lean_object* v_n_2306_){
_start:
{
lean_object* v_res_2307_; 
v_res_2307_ = l_String_Slice_Pos_nextn(v_s_2304_, v_p_2305_, v_n_2306_);
lean_dec_ref(v_s_2304_);
return v_res_2307_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_nextn(lean_object* v_s_2308_, lean_object* v_p_2309_, lean_object* v_n_2310_){
_start:
{
lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; 
v___x_2311_ = lean_unsigned_to_nat(0u);
v___x_2312_ = lean_string_utf8_byte_size(v_s_2308_);
v___x_2313_ = l_String_Slice_Pos_nextn___flat(v_s_2308_, v___x_2311_, v___x_2312_, v_p_2309_, v_n_2310_);
return v___x_2313_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_nextn___boxed(lean_object* v_s_2314_, lean_object* v_p_2315_, lean_object* v_n_2316_){
_start:
{
lean_object* v_res_2317_; 
v_res_2317_ = l_String_Pos_nextn(v_s_2314_, v_p_2315_, v_n_2316_);
lean_dec_ref(v_s_2314_);
return v_res_2317_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter___redArg(lean_object* v_n_2318_, lean_object* v_h__1_2319_, lean_object* v_h__2_2320_){
_start:
{
lean_object* v_zero_2321_; uint8_t v_isZero_2322_; 
v_zero_2321_ = lean_unsigned_to_nat(0u);
v_isZero_2322_ = lean_nat_dec_eq(v_n_2318_, v_zero_2321_);
if (v_isZero_2322_ == 1)
{
lean_object* v___x_2323_; lean_object* v___x_2324_; 
lean_dec(v_h__2_2320_);
v___x_2323_ = lean_box(0);
v___x_2324_ = lean_apply_1(v_h__1_2319_, v___x_2323_);
return v___x_2324_;
}
else
{
lean_object* v_one_2325_; lean_object* v_n_2326_; lean_object* v___x_2327_; 
lean_dec(v_h__1_2319_);
v_one_2325_ = lean_unsigned_to_nat(1u);
v_n_2326_ = lean_nat_sub(v_n_2318_, v_one_2325_);
v___x_2327_ = lean_apply_1(v_h__2_2320_, v_n_2326_);
return v___x_2327_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter___redArg___boxed(lean_object* v_n_2328_, lean_object* v_h__1_2329_, lean_object* v_h__2_2330_){
_start:
{
lean_object* v_res_2331_; 
v_res_2331_ = l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter___redArg(v_n_2328_, v_h__1_2329_, v_h__2_2330_);
lean_dec(v_n_2328_);
return v_res_2331_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter(lean_object* v_motive_2332_, lean_object* v_n_2333_, lean_object* v_h__1_2334_, lean_object* v_h__2_2335_){
_start:
{
lean_object* v_zero_2336_; uint8_t v_isZero_2337_; 
v_zero_2336_ = lean_unsigned_to_nat(0u);
v_isZero_2337_ = lean_nat_dec_eq(v_n_2333_, v_zero_2336_);
if (v_isZero_2337_ == 1)
{
lean_object* v___x_2338_; lean_object* v___x_2339_; 
lean_dec(v_h__2_2335_);
v___x_2338_ = lean_box(0);
v___x_2339_ = lean_apply_1(v_h__1_2334_, v___x_2338_);
return v___x_2339_;
}
else
{
lean_object* v_one_2340_; lean_object* v_n_2341_; lean_object* v___x_2342_; 
lean_dec(v_h__1_2334_);
v_one_2340_ = lean_unsigned_to_nat(1u);
v_n_2341_ = lean_nat_sub(v_n_2333_, v_one_2340_);
v___x_2342_ = lean_apply_1(v_h__2_2335_, v_n_2341_);
return v___x_2342_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter___boxed(lean_object* v_motive_2343_, lean_object* v_n_2344_, lean_object* v_h__1_2345_, lean_object* v_h__2_2346_){
_start:
{
lean_object* v_res_2347_; 
v_res_2347_ = l___private_Init_Data_String_Basic_0__String_Slice_Pos_nextn_match__1_splitter(v_motive_2343_, v_n_2344_, v_h__1_2345_, v_h__2_2346_);
lean_dec(v_n_2344_);
return v_res_2347_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_next___boxed(lean_object* v_s_2350_, lean_object* v_p_2351_){
_start:
{
lean_object* v_res_2352_; 
v_res_2352_ = lean_string_utf8_next(v_s_2350_, v_p_2351_);
lean_dec(v_p_2351_);
lean_dec_ref(v_s_2350_);
return v_res_2352_;
}
}
LEAN_EXPORT lean_object* l_String_next___boxed(lean_object* v_s_2355_, lean_object* v_p_2356_){
_start:
{
lean_object* v_res_2357_; 
v_res_2357_ = lean_string_utf8_next(v_s_2355_, v_p_2356_);
lean_dec(v_p_2356_);
lean_dec_ref(v_s_2355_);
return v_res_2357_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8PrevAux(lean_object* v_x_2358_, lean_object* v_x_2359_, lean_object* v_x_2360_){
_start:
{
if (lean_obj_tag(v_x_2358_) == 0)
{
lean_object* v___x_2361_; lean_object* v___x_2362_; 
lean_dec(v_x_2359_);
v___x_2361_ = lean_unsigned_to_nat(1u);
v___x_2362_ = lean_nat_sub(v_x_2360_, v___x_2361_);
return v___x_2362_;
}
else
{
lean_object* v_head_2363_; lean_object* v_tail_2364_; lean_object* v___y_2366_; uint32_t v___x_2370_; uint32_t v___x_2371_; uint8_t v___x_2372_; 
v_head_2363_ = lean_ctor_get(v_x_2358_, 0);
v_tail_2364_ = lean_ctor_get(v_x_2358_, 1);
v___x_2370_ = 127;
v___x_2371_ = lean_unbox_uint32(v_head_2363_);
v___x_2372_ = lean_uint32_dec_le(v___x_2371_, v___x_2370_);
if (v___x_2372_ == 0)
{
uint32_t v___x_2373_; uint32_t v___x_2374_; uint8_t v___x_2375_; 
v___x_2373_ = 2047;
v___x_2374_ = lean_unbox_uint32(v_head_2363_);
v___x_2375_ = lean_uint32_dec_le(v___x_2374_, v___x_2373_);
if (v___x_2375_ == 0)
{
uint32_t v___x_2376_; uint32_t v___x_2377_; uint8_t v___x_2378_; 
v___x_2376_ = 65535;
v___x_2377_ = lean_unbox_uint32(v_head_2363_);
v___x_2378_ = lean_uint32_dec_le(v___x_2377_, v___x_2376_);
if (v___x_2378_ == 0)
{
lean_object* v___x_2379_; 
v___x_2379_ = lean_unsigned_to_nat(4u);
v___y_2366_ = v___x_2379_;
goto v___jp_2365_;
}
else
{
lean_object* v___x_2380_; 
v___x_2380_ = lean_unsigned_to_nat(3u);
v___y_2366_ = v___x_2380_;
goto v___jp_2365_;
}
}
else
{
lean_object* v___x_2381_; 
v___x_2381_ = lean_unsigned_to_nat(2u);
v___y_2366_ = v___x_2381_;
goto v___jp_2365_;
}
}
else
{
lean_object* v___x_2382_; 
v___x_2382_ = lean_unsigned_to_nat(1u);
v___y_2366_ = v___x_2382_;
goto v___jp_2365_;
}
v___jp_2365_:
{
lean_object* v___x_2367_; uint8_t v___x_2368_; 
v___x_2367_ = lean_nat_add(v_x_2359_, v___y_2366_);
v___x_2368_ = lean_nat_dec_le(v_x_2360_, v___x_2367_);
if (v___x_2368_ == 0)
{
lean_dec(v_x_2359_);
v_x_2358_ = v_tail_2364_;
v_x_2359_ = v___x_2367_;
goto _start;
}
else
{
lean_dec(v___x_2367_);
return v_x_2359_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_utf8PrevAux___boxed(lean_object* v_x_2383_, lean_object* v_x_2384_, lean_object* v_x_2385_){
_start:
{
lean_object* v_res_2386_; 
v_res_2386_ = l_String_Pos_Raw_utf8PrevAux(v_x_2383_, v_x_2384_, v_x_2385_);
lean_dec(v_x_2385_);
lean_dec(v_x_2383_);
return v_res_2386_;
}
}
LEAN_EXPORT lean_object* l_String_utf8PrevAux(lean_object* v_a_2387_, lean_object* v_a_2388_, lean_object* v_a_2389_){
_start:
{
lean_object* v___x_2390_; 
v___x_2390_ = l_String_Pos_Raw_utf8PrevAux(v_a_2387_, v_a_2388_, v_a_2389_);
return v___x_2390_;
}
}
LEAN_EXPORT lean_object* l_String_utf8PrevAux___boxed(lean_object* v_a_2391_, lean_object* v_a_2392_, lean_object* v_a_2393_){
_start:
{
lean_object* v_res_2394_; 
v_res_2394_ = l_String_utf8PrevAux(v_a_2391_, v_a_2392_, v_a_2393_);
lean_dec(v_a_2393_);
lean_dec(v_a_2391_);
return v_res_2394_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_prev___boxed(lean_object* v_a_00___x40___internal___hyg_2397_, lean_object* v_a_00___x40___internal___hyg_2398_){
_start:
{
lean_object* v_res_2399_; 
v_res_2399_ = lean_string_utf8_prev(v_a_00___x40___internal___hyg_2397_, v_a_00___x40___internal___hyg_2398_);
lean_dec(v_a_00___x40___internal___hyg_2398_);
lean_dec_ref(v_a_00___x40___internal___hyg_2397_);
return v_res_2399_;
}
}
LEAN_EXPORT lean_object* l_String_prev___boxed(lean_object* v_a_00___x40___internal___hyg_2402_, lean_object* v_a_00___x40___internal___hyg_2403_){
_start:
{
lean_object* v_res_2404_; 
v_res_2404_ = lean_string_utf8_prev(v_a_00___x40___internal___hyg_2402_, v_a_00___x40___internal___hyg_2403_);
lean_dec(v_a_00___x40___internal___hyg_2403_);
lean_dec_ref(v_a_00___x40___internal___hyg_2402_);
return v_res_2404_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_atEnd___boxed(lean_object* v_a_00___x40___internal___hyg_2407_, lean_object* v_a_00___x40___internal___hyg_2408_){
_start:
{
uint8_t v_res_2409_; lean_object* v_r_2410_; 
v_res_2409_ = lean_string_utf8_at_end(v_a_00___x40___internal___hyg_2407_, v_a_00___x40___internal___hyg_2408_);
lean_dec(v_a_00___x40___internal___hyg_2408_);
lean_dec_ref(v_a_00___x40___internal___hyg_2407_);
v_r_2410_ = lean_box(v_res_2409_);
return v_r_2410_;
}
}
LEAN_EXPORT lean_object* l_String_atEnd___boxed(lean_object* v_a_00___x40___internal___hyg_2413_, lean_object* v_a_00___x40___internal___hyg_2414_){
_start:
{
uint8_t v_res_2415_; lean_object* v_r_2416_; 
v_res_2415_ = lean_string_utf8_at_end(v_a_00___x40___internal___hyg_2413_, v_a_00___x40___internal___hyg_2414_);
lean_dec(v_a_00___x40___internal___hyg_2414_);
lean_dec_ref(v_a_00___x40___internal___hyg_2413_);
v_r_2416_ = lean_box(v_res_2415_);
return v_r_2416_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_get_x27___boxed(lean_object* v_s_2420_, lean_object* v_p_2421_, lean_object* v_h_2422_){
_start:
{
uint32_t v_res_2423_; lean_object* v_r_2424_; 
v_res_2423_ = lean_string_utf8_get_fast(v_s_2420_, v_p_2421_);
lean_dec(v_p_2421_);
lean_dec_ref(v_s_2420_);
v_r_2424_ = lean_box_uint32(v_res_2423_);
return v_r_2424_;
}
}
LEAN_EXPORT lean_object* l_String_get_x27___boxed(lean_object* v_s_2428_, lean_object* v_p_2429_, lean_object* v_h_2430_){
_start:
{
uint32_t v_res_2431_; lean_object* v_r_2432_; 
v_res_2431_ = lean_string_utf8_get_fast(v_s_2428_, v_p_2429_);
lean_dec(v_p_2429_);
lean_dec_ref(v_s_2428_);
v_r_2432_ = lean_box_uint32(v_res_2431_);
return v_r_2432_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_next_x27___boxed(lean_object* v_s_2436_, lean_object* v_p_2437_, lean_object* v_h_2438_){
_start:
{
lean_object* v_res_2439_; 
v_res_2439_ = lean_string_utf8_next_fast(v_s_2436_, v_p_2437_);
lean_dec(v_p_2437_);
lean_dec_ref(v_s_2436_);
return v_res_2439_;
}
}
LEAN_EXPORT lean_object* l_String_next_x27___boxed(lean_object* v_s_2443_, lean_object* v_p_2444_, lean_object* v_h_2445_){
_start:
{
lean_object* v_res_2446_; 
v_res_2446_ = lean_string_utf8_next_fast(v_s_2443_, v_p_2444_);
lean_dec(v_p_2444_);
lean_dec_ref(v_s_2443_);
return v_res_2446_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Pos_Raw_utf8GetAux_match__1_splitter___redArg(lean_object* v_x_2447_, lean_object* v_x_2448_, lean_object* v_x_2449_, lean_object* v_h__1_2450_, lean_object* v_h__2_2451_){
_start:
{
if (lean_obj_tag(v_x_2447_) == 0)
{
lean_object* v___x_2452_; 
lean_dec(v_h__2_2451_);
v___x_2452_ = lean_apply_2(v_h__1_2450_, v_x_2448_, v_x_2449_);
return v___x_2452_;
}
else
{
lean_object* v_head_2453_; lean_object* v_tail_2454_; lean_object* v___x_2455_; 
lean_dec(v_h__1_2450_);
v_head_2453_ = lean_ctor_get(v_x_2447_, 0);
lean_inc(v_head_2453_);
v_tail_2454_ = lean_ctor_get(v_x_2447_, 1);
lean_inc(v_tail_2454_);
lean_dec_ref_known(v_x_2447_, 2);
v___x_2455_ = lean_apply_4(v_h__2_2451_, v_head_2453_, v_tail_2454_, v_x_2448_, v_x_2449_);
return v___x_2455_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Pos_Raw_utf8GetAux_match__1_splitter(lean_object* v_motive_2456_, lean_object* v_x_2457_, lean_object* v_x_2458_, lean_object* v_x_2459_, lean_object* v_h__1_2460_, lean_object* v_h__2_2461_){
_start:
{
if (lean_obj_tag(v_x_2457_) == 0)
{
lean_object* v___x_2462_; 
lean_dec(v_h__2_2461_);
v___x_2462_ = lean_apply_2(v_h__1_2460_, v_x_2458_, v_x_2459_);
return v___x_2462_;
}
else
{
lean_object* v_head_2463_; lean_object* v_tail_2464_; lean_object* v___x_2465_; 
lean_dec(v_h__1_2460_);
v_head_2463_ = lean_ctor_get(v_x_2457_, 0);
lean_inc(v_head_2463_);
v_tail_2464_ = lean_ctor_get(v_x_2457_, 1);
lean_inc(v_tail_2464_);
lean_dec_ref_known(v_x_2457_, 2);
v___x_2465_ = lean_apply_4(v_h__2_2461_, v_head_2463_, v_tail_2464_, v_x_2458_, v_x_2459_);
return v___x_2465_;
}
}
}
LEAN_EXPORT lean_object* l_String_firstDiffPos_loop(lean_object* v_a_2466_, lean_object* v_b_2467_, lean_object* v_stopPos_2468_, lean_object* v_i_2469_){
_start:
{
lean_object* v___x_2470_; lean_object* v___x_2471_; uint8_t v___x_2472_; 
v___x_2470_ = lean_unsigned_to_nat(1u);
v___x_2471_ = lean_nat_add(v_i_2469_, v___x_2470_);
v___x_2472_ = lean_nat_dec_le(v___x_2471_, v_stopPos_2468_);
lean_dec(v___x_2471_);
if (v___x_2472_ == 0)
{
return v_i_2469_;
}
else
{
uint32_t v___x_2473_; uint32_t v___x_2474_; uint8_t v___x_2475_; 
v___x_2473_ = lean_string_utf8_get(v_a_2466_, v_i_2469_);
v___x_2474_ = lean_string_utf8_get(v_b_2467_, v_i_2469_);
v___x_2475_ = lean_uint32_dec_eq(v___x_2473_, v___x_2474_);
if (v___x_2475_ == 0)
{
return v_i_2469_;
}
else
{
lean_object* v___x_2476_; 
v___x_2476_ = lean_string_utf8_next(v_a_2466_, v_i_2469_);
lean_dec(v_i_2469_);
v_i_2469_ = v___x_2476_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_String_firstDiffPos_loop___boxed(lean_object* v_a_2478_, lean_object* v_b_2479_, lean_object* v_stopPos_2480_, lean_object* v_i_2481_){
_start:
{
lean_object* v_res_2482_; 
v_res_2482_ = l_String_firstDiffPos_loop(v_a_2478_, v_b_2479_, v_stopPos_2480_, v_i_2481_);
lean_dec(v_stopPos_2480_);
lean_dec_ref(v_b_2479_);
lean_dec_ref(v_a_2478_);
return v_res_2482_;
}
}
LEAN_EXPORT lean_object* l_String_firstDiffPos(lean_object* v_a_2483_, lean_object* v_b_2484_){
_start:
{
lean_object* v___y_2486_; lean_object* v___x_2489_; lean_object* v___x_2490_; uint8_t v___x_2491_; 
v___x_2489_ = lean_string_utf8_byte_size(v_a_2483_);
v___x_2490_ = lean_string_utf8_byte_size(v_b_2484_);
v___x_2491_ = lean_nat_dec_le(v___x_2489_, v___x_2490_);
if (v___x_2491_ == 0)
{
v___y_2486_ = v___x_2490_;
goto v___jp_2485_;
}
else
{
v___y_2486_ = v___x_2489_;
goto v___jp_2485_;
}
v___jp_2485_:
{
lean_object* v___x_2487_; lean_object* v___x_2488_; 
v___x_2487_ = lean_unsigned_to_nat(0u);
v___x_2488_ = l_String_firstDiffPos_loop(v_a_2483_, v_b_2484_, v___y_2486_, v___x_2487_);
lean_dec(v___y_2486_);
return v___x_2488_;
}
}
}
LEAN_EXPORT lean_object* l_String_firstDiffPos___boxed(lean_object* v_a_2492_, lean_object* v_b_2493_){
_start:
{
lean_object* v_res_2494_; 
v_res_2494_ = l_String_firstDiffPos(v_a_2492_, v_b_2493_);
lean_dec_ref(v_b_2493_);
lean_dec_ref(v_a_2492_);
return v_res_2494_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract_go_u2082(lean_object* v_a_2495_, lean_object* v_a_2496_, lean_object* v_a_2497_){
_start:
{
if (lean_obj_tag(v_a_2495_) == 0)
{
return v_a_2495_;
}
else
{
lean_object* v_head_2498_; lean_object* v_tail_2499_; lean_object* v___x_2501_; uint8_t v_isShared_2502_; uint8_t v_isSharedCheck_2525_; 
v_head_2498_ = lean_ctor_get(v_a_2495_, 0);
v_tail_2499_ = lean_ctor_get(v_a_2495_, 1);
v_isSharedCheck_2525_ = !lean_is_exclusive(v_a_2495_);
if (v_isSharedCheck_2525_ == 0)
{
v___x_2501_ = v_a_2495_;
v_isShared_2502_ = v_isSharedCheck_2525_;
goto v_resetjp_2500_;
}
else
{
lean_inc(v_tail_2499_);
lean_inc(v_head_2498_);
lean_dec(v_a_2495_);
v___x_2501_ = lean_box(0);
v_isShared_2502_ = v_isSharedCheck_2525_;
goto v_resetjp_2500_;
}
v_resetjp_2500_:
{
uint8_t v_decide_2503_; 
v_decide_2503_ = lean_nat_dec_eq(v_a_2496_, v_a_2497_);
if (v_decide_2503_ == 0)
{
lean_object* v___y_2505_; uint32_t v___x_2511_; uint32_t v___x_2512_; uint8_t v___x_2513_; 
v___x_2511_ = 127;
v___x_2512_ = lean_unbox_uint32(v_head_2498_);
v___x_2513_ = lean_uint32_dec_le(v___x_2512_, v___x_2511_);
if (v___x_2513_ == 0)
{
uint32_t v___x_2514_; uint32_t v___x_2515_; uint8_t v___x_2516_; 
v___x_2514_ = 2047;
v___x_2515_ = lean_unbox_uint32(v_head_2498_);
v___x_2516_ = lean_uint32_dec_le(v___x_2515_, v___x_2514_);
if (v___x_2516_ == 0)
{
uint32_t v___x_2517_; uint32_t v___x_2518_; uint8_t v___x_2519_; 
v___x_2517_ = 65535;
v___x_2518_ = lean_unbox_uint32(v_head_2498_);
v___x_2519_ = lean_uint32_dec_le(v___x_2518_, v___x_2517_);
if (v___x_2519_ == 0)
{
lean_object* v___x_2520_; 
v___x_2520_ = lean_unsigned_to_nat(4u);
v___y_2505_ = v___x_2520_;
goto v___jp_2504_;
}
else
{
lean_object* v___x_2521_; 
v___x_2521_ = lean_unsigned_to_nat(3u);
v___y_2505_ = v___x_2521_;
goto v___jp_2504_;
}
}
else
{
lean_object* v___x_2522_; 
v___x_2522_ = lean_unsigned_to_nat(2u);
v___y_2505_ = v___x_2522_;
goto v___jp_2504_;
}
}
else
{
lean_object* v___x_2523_; 
v___x_2523_ = lean_unsigned_to_nat(1u);
v___y_2505_ = v___x_2523_;
goto v___jp_2504_;
}
v___jp_2504_:
{
lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2509_; 
v___x_2506_ = lean_nat_add(v_a_2496_, v___y_2505_);
v___x_2507_ = l_String_Pos_Raw_extract_go_u2082(v_tail_2499_, v___x_2506_, v_a_2497_);
lean_dec(v___x_2506_);
if (v_isShared_2502_ == 0)
{
lean_ctor_set(v___x_2501_, 1, v___x_2507_);
v___x_2509_ = v___x_2501_;
goto v_reusejp_2508_;
}
else
{
lean_object* v_reuseFailAlloc_2510_; 
v_reuseFailAlloc_2510_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2510_, 0, v_head_2498_);
lean_ctor_set(v_reuseFailAlloc_2510_, 1, v___x_2507_);
v___x_2509_ = v_reuseFailAlloc_2510_;
goto v_reusejp_2508_;
}
v_reusejp_2508_:
{
return v___x_2509_;
}
}
}
else
{
lean_object* v___x_2524_; 
lean_del_object(v___x_2501_);
lean_dec(v_tail_2499_);
lean_dec(v_head_2498_);
v___x_2524_ = lean_box(0);
return v___x_2524_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract_go_u2082___boxed(lean_object* v_a_2526_, lean_object* v_a_2527_, lean_object* v_a_2528_){
_start:
{
lean_object* v_res_2529_; 
v_res_2529_ = l_String_Pos_Raw_extract_go_u2082(v_a_2526_, v_a_2527_, v_a_2528_);
lean_dec(v_a_2528_);
lean_dec(v_a_2527_);
return v_res_2529_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract_go_u2081(lean_object* v_a_2530_, lean_object* v_a_2531_, lean_object* v_a_2532_, lean_object* v_a_2533_){
_start:
{
if (lean_obj_tag(v_a_2530_) == 0)
{
lean_dec(v_a_2531_);
return v_a_2530_;
}
else
{
lean_object* v_head_2534_; lean_object* v_tail_2535_; uint8_t v_decide_2536_; 
v_head_2534_ = lean_ctor_get(v_a_2530_, 0);
v_tail_2535_ = lean_ctor_get(v_a_2530_, 1);
v_decide_2536_ = lean_nat_dec_eq(v_a_2531_, v_a_2532_);
if (v_decide_2536_ == 0)
{
lean_object* v___y_2538_; uint32_t v___x_2541_; uint32_t v___x_2542_; uint8_t v___x_2543_; 
lean_inc(v_tail_2535_);
lean_inc(v_head_2534_);
lean_dec_ref_known(v_a_2530_, 2);
v___x_2541_ = 127;
v___x_2542_ = lean_unbox_uint32(v_head_2534_);
v___x_2543_ = lean_uint32_dec_le(v___x_2542_, v___x_2541_);
if (v___x_2543_ == 0)
{
uint32_t v___x_2544_; uint32_t v___x_2545_; uint8_t v___x_2546_; 
v___x_2544_ = 2047;
v___x_2545_ = lean_unbox_uint32(v_head_2534_);
v___x_2546_ = lean_uint32_dec_le(v___x_2545_, v___x_2544_);
if (v___x_2546_ == 0)
{
uint32_t v___x_2547_; uint32_t v___x_2548_; uint8_t v___x_2549_; 
v___x_2547_ = 65535;
v___x_2548_ = lean_unbox_uint32(v_head_2534_);
lean_dec(v_head_2534_);
v___x_2549_ = lean_uint32_dec_le(v___x_2548_, v___x_2547_);
if (v___x_2549_ == 0)
{
lean_object* v___x_2550_; 
v___x_2550_ = lean_unsigned_to_nat(4u);
v___y_2538_ = v___x_2550_;
goto v___jp_2537_;
}
else
{
lean_object* v___x_2551_; 
v___x_2551_ = lean_unsigned_to_nat(3u);
v___y_2538_ = v___x_2551_;
goto v___jp_2537_;
}
}
else
{
lean_object* v___x_2552_; 
lean_dec(v_head_2534_);
v___x_2552_ = lean_unsigned_to_nat(2u);
v___y_2538_ = v___x_2552_;
goto v___jp_2537_;
}
}
else
{
lean_object* v___x_2553_; 
lean_dec(v_head_2534_);
v___x_2553_ = lean_unsigned_to_nat(1u);
v___y_2538_ = v___x_2553_;
goto v___jp_2537_;
}
v___jp_2537_:
{
lean_object* v___x_2539_; 
v___x_2539_ = lean_nat_add(v_a_2531_, v___y_2538_);
lean_dec(v_a_2531_);
v_a_2530_ = v_tail_2535_;
v_a_2531_ = v___x_2539_;
goto _start;
}
}
else
{
lean_object* v___x_2554_; 
v___x_2554_ = l_String_Pos_Raw_extract_go_u2082(v_a_2530_, v_a_2531_, v_a_2533_);
lean_dec(v_a_2531_);
return v___x_2554_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract_go_u2081___boxed(lean_object* v_a_2555_, lean_object* v_a_2556_, lean_object* v_a_2557_, lean_object* v_a_2558_){
_start:
{
lean_object* v_res_2559_; 
v_res_2559_ = l_String_Pos_Raw_extract_go_u2081(v_a_2555_, v_a_2556_, v_a_2557_, v_a_2558_);
lean_dec(v_a_2558_);
lean_dec(v_a_2557_);
return v_res_2559_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_extract___boxed(lean_object* v_a_00___x40___internal___hyg_2563_, lean_object* v_a_00___x40___internal___hyg_2564_, lean_object* v_a_00___x40___internal___hyg_2565_){
_start:
{
lean_object* v_res_2566_; 
v_res_2566_ = lean_string_utf8_extract(v_a_00___x40___internal___hyg_2563_, v_a_00___x40___internal___hyg_2564_, v_a_00___x40___internal___hyg_2565_);
lean_dec(v_a_00___x40___internal___hyg_2565_);
lean_dec(v_a_00___x40___internal___hyg_2564_);
lean_dec_ref(v_a_00___x40___internal___hyg_2563_);
return v_res_2566_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_offsetOfPosAux(lean_object* v_s_2567_, lean_object* v_pos_2568_, lean_object* v_i_2569_, lean_object* v_offset_2570_){
_start:
{
uint8_t v___x_2571_; 
v___x_2571_ = lean_nat_dec_le(v_pos_2568_, v_i_2569_);
if (v___x_2571_ == 0)
{
uint8_t v___x_2572_; 
v___x_2572_ = lean_string_utf8_at_end(v_s_2567_, v_i_2569_);
if (v___x_2572_ == 0)
{
lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; 
v___x_2573_ = lean_string_utf8_next(v_s_2567_, v_i_2569_);
lean_dec(v_i_2569_);
v___x_2574_ = lean_unsigned_to_nat(1u);
v___x_2575_ = lean_nat_add(v_offset_2570_, v___x_2574_);
lean_dec(v_offset_2570_);
v_i_2569_ = v___x_2573_;
v_offset_2570_ = v___x_2575_;
goto _start;
}
else
{
lean_dec(v_i_2569_);
return v_offset_2570_;
}
}
else
{
lean_dec(v_i_2569_);
return v_offset_2570_;
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_offsetOfPosAux___boxed(lean_object* v_s_2577_, lean_object* v_pos_2578_, lean_object* v_i_2579_, lean_object* v_offset_2580_){
_start:
{
lean_object* v_res_2581_; 
v_res_2581_ = l_String_Pos_Raw_offsetOfPosAux(v_s_2577_, v_pos_2578_, v_i_2579_, v_offset_2580_);
lean_dec(v_pos_2578_);
lean_dec_ref(v_s_2577_);
return v_res_2581_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_offsetOfPos(lean_object* v_s_2582_, lean_object* v_pos_2583_){
_start:
{
lean_object* v___x_2584_; lean_object* v___x_2585_; 
v___x_2584_ = lean_unsigned_to_nat(0u);
v___x_2585_ = l_String_Pos_Raw_offsetOfPosAux(v_s_2582_, v_pos_2583_, v___x_2584_, v___x_2584_);
return v___x_2585_;
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_offsetOfPos___boxed(lean_object* v_s_2586_, lean_object* v_pos_2587_){
_start:
{
lean_object* v_res_2588_; 
v_res_2588_ = l_String_Pos_Raw_offsetOfPos(v_s_2586_, v_pos_2587_);
lean_dec(v_pos_2587_);
lean_dec_ref(v_s_2586_);
return v_res_2588_;
}
}
LEAN_EXPORT lean_object* l_String_offsetOfPos(lean_object* v_s_2589_, lean_object* v_pos_2590_){
_start:
{
lean_object* v___x_2591_; lean_object* v___x_2592_; 
v___x_2591_ = lean_unsigned_to_nat(0u);
v___x_2592_ = l_String_Pos_Raw_offsetOfPosAux(v_s_2589_, v_pos_2590_, v___x_2591_, v___x_2591_);
return v___x_2592_;
}
}
LEAN_EXPORT lean_object* l_String_offsetOfPos___boxed(lean_object* v_s_2593_, lean_object* v_pos_2594_){
_start:
{
lean_object* v_res_2595_; 
v_res_2595_ = l_String_offsetOfPos(v_s_2593_, v_pos_2594_);
lean_dec(v_pos_2594_);
lean_dec_ref(v_s_2593_);
return v_res_2595_;
}
}
LEAN_EXPORT lean_object* lean_string_offsetofpos(lean_object* v_s_2596_, lean_object* v_pos_2597_){
_start:
{
lean_object* v___x_2598_; lean_object* v___x_2599_; 
v___x_2598_ = lean_unsigned_to_nat(0u);
v___x_2599_ = l_String_Pos_Raw_offsetOfPosAux(v_s_2596_, v_pos_2597_, v___x_2598_, v___x_2598_);
lean_dec(v_pos_2597_);
lean_dec_ref(v_s_2596_);
return v___x_2599_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_String_Basic_0__String_Pos_Raw_substrEq_loop(lean_object* v_s1_2600_, lean_object* v_s2_2601_, lean_object* v_off1_2602_, lean_object* v_off2_2603_, lean_object* v_stop1_2604_){
_start:
{
uint8_t v___x_2605_; 
v___x_2605_ = lean_nat_dec_lt(v_off1_2602_, v_stop1_2604_);
if (v___x_2605_ == 0)
{
uint8_t v___x_2606_; 
lean_dec(v_off2_2603_);
lean_dec(v_off1_2602_);
v___x_2606_ = 1;
return v___x_2606_;
}
else
{
uint32_t v_c_u2081_2607_; uint32_t v_c_u2082_2608_; uint8_t v___x_2609_; 
v_c_u2081_2607_ = lean_string_utf8_get(v_s1_2600_, v_off1_2602_);
v_c_u2082_2608_ = lean_string_utf8_get(v_s2_2601_, v_off2_2603_);
v___x_2609_ = lean_uint32_dec_eq(v_c_u2081_2607_, v_c_u2082_2608_);
if (v___x_2609_ == 0)
{
lean_dec(v_off2_2603_);
lean_dec(v_off1_2602_);
return v___x_2609_;
}
else
{
lean_object* v___y_2611_; lean_object* v___y_2612_; lean_object* v___y_2616_; uint32_t v___x_2628_; uint8_t v___x_2629_; 
v___x_2628_ = 127;
v___x_2629_ = lean_uint32_dec_le(v_c_u2081_2607_, v___x_2628_);
if (v___x_2629_ == 0)
{
uint32_t v___x_2630_; uint8_t v___x_2631_; 
v___x_2630_ = 2047;
v___x_2631_ = lean_uint32_dec_le(v_c_u2081_2607_, v___x_2630_);
if (v___x_2631_ == 0)
{
uint32_t v___x_2632_; uint8_t v___x_2633_; 
v___x_2632_ = 65535;
v___x_2633_ = lean_uint32_dec_le(v_c_u2081_2607_, v___x_2632_);
if (v___x_2633_ == 0)
{
lean_object* v___x_2634_; 
v___x_2634_ = lean_unsigned_to_nat(4u);
v___y_2616_ = v___x_2634_;
goto v___jp_2615_;
}
else
{
lean_object* v___x_2635_; 
v___x_2635_ = lean_unsigned_to_nat(3u);
v___y_2616_ = v___x_2635_;
goto v___jp_2615_;
}
}
else
{
lean_object* v___x_2636_; 
v___x_2636_ = lean_unsigned_to_nat(2u);
v___y_2616_ = v___x_2636_;
goto v___jp_2615_;
}
}
else
{
lean_object* v___x_2637_; 
v___x_2637_ = lean_unsigned_to_nat(1u);
v___y_2616_ = v___x_2637_;
goto v___jp_2615_;
}
v___jp_2610_:
{
lean_object* v___x_2613_; 
v___x_2613_ = lean_nat_add(v_off2_2603_, v___y_2612_);
lean_dec(v_off2_2603_);
v_off1_2602_ = v___y_2611_;
v_off2_2603_ = v___x_2613_;
goto _start;
}
v___jp_2615_:
{
lean_object* v___x_2617_; uint32_t v___x_2618_; uint8_t v___x_2619_; 
v___x_2617_ = lean_nat_add(v_off1_2602_, v___y_2616_);
lean_dec(v_off1_2602_);
v___x_2618_ = 127;
v___x_2619_ = lean_uint32_dec_le(v_c_u2082_2608_, v___x_2618_);
if (v___x_2619_ == 0)
{
uint32_t v___x_2620_; uint8_t v___x_2621_; 
v___x_2620_ = 2047;
v___x_2621_ = lean_uint32_dec_le(v_c_u2082_2608_, v___x_2620_);
if (v___x_2621_ == 0)
{
uint32_t v___x_2622_; uint8_t v___x_2623_; 
v___x_2622_ = 65535;
v___x_2623_ = lean_uint32_dec_le(v_c_u2082_2608_, v___x_2622_);
if (v___x_2623_ == 0)
{
lean_object* v___x_2624_; 
v___x_2624_ = lean_unsigned_to_nat(4u);
v___y_2611_ = v___x_2617_;
v___y_2612_ = v___x_2624_;
goto v___jp_2610_;
}
else
{
lean_object* v___x_2625_; 
v___x_2625_ = lean_unsigned_to_nat(3u);
v___y_2611_ = v___x_2617_;
v___y_2612_ = v___x_2625_;
goto v___jp_2610_;
}
}
else
{
lean_object* v___x_2626_; 
v___x_2626_ = lean_unsigned_to_nat(2u);
v___y_2611_ = v___x_2617_;
v___y_2612_ = v___x_2626_;
goto v___jp_2610_;
}
}
else
{
lean_object* v___x_2627_; 
v___x_2627_ = lean_unsigned_to_nat(1u);
v___y_2611_ = v___x_2617_;
v___y_2612_ = v___x_2627_;
goto v___jp_2610_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Basic_0__String_Pos_Raw_substrEq_loop___boxed(lean_object* v_s1_2638_, lean_object* v_s2_2639_, lean_object* v_off1_2640_, lean_object* v_off2_2641_, lean_object* v_stop1_2642_){
_start:
{
uint8_t v_res_2643_; lean_object* v_r_2644_; 
v_res_2643_ = l___private_Init_Data_String_Basic_0__String_Pos_Raw_substrEq_loop(v_s1_2638_, v_s2_2639_, v_off1_2640_, v_off2_2641_, v_stop1_2642_);
lean_dec(v_stop1_2642_);
lean_dec_ref(v_s2_2639_);
lean_dec_ref(v_s1_2638_);
v_r_2644_ = lean_box(v_res_2643_);
return v_r_2644_;
}
}
LEAN_EXPORT uint8_t l_String_Pos_Raw_substrEq(lean_object* v_s1_2645_, lean_object* v_pos1_2646_, lean_object* v_s2_2647_, lean_object* v_pos2_2648_, lean_object* v_sz_2649_){
_start:
{
lean_object* v___x_2650_; lean_object* v___x_2651_; uint8_t v___x_2652_; 
v___x_2650_ = lean_nat_add(v_pos1_2646_, v_sz_2649_);
v___x_2651_ = lean_string_utf8_byte_size(v_s1_2645_);
v___x_2652_ = lean_nat_dec_le(v___x_2650_, v___x_2651_);
if (v___x_2652_ == 0)
{
lean_dec(v___x_2650_);
lean_dec(v_pos2_2648_);
lean_dec(v_pos1_2646_);
return v___x_2652_;
}
else
{
lean_object* v___x_2653_; lean_object* v___x_2654_; uint8_t v___x_2655_; 
v___x_2653_ = lean_nat_add(v_pos2_2648_, v_sz_2649_);
v___x_2654_ = lean_string_utf8_byte_size(v_s2_2647_);
v___x_2655_ = lean_nat_dec_le(v___x_2653_, v___x_2654_);
lean_dec(v___x_2653_);
if (v___x_2655_ == 0)
{
lean_dec(v___x_2650_);
lean_dec(v_pos2_2648_);
lean_dec(v_pos1_2646_);
return v___x_2655_;
}
else
{
uint8_t v___x_2656_; 
v___x_2656_ = l___private_Init_Data_String_Basic_0__String_Pos_Raw_substrEq_loop(v_s1_2645_, v_s2_2647_, v_pos1_2646_, v_pos2_2648_, v___x_2650_);
lean_dec(v___x_2650_);
return v___x_2656_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Pos_Raw_substrEq___boxed(lean_object* v_s1_2657_, lean_object* v_pos1_2658_, lean_object* v_s2_2659_, lean_object* v_pos2_2660_, lean_object* v_sz_2661_){
_start:
{
uint8_t v_res_2662_; lean_object* v_r_2663_; 
v_res_2662_ = l_String_Pos_Raw_substrEq(v_s1_2657_, v_pos1_2658_, v_s2_2659_, v_pos2_2660_, v_sz_2661_);
lean_dec(v_sz_2661_);
lean_dec_ref(v_s2_2659_);
lean_dec_ref(v_s1_2657_);
v_r_2663_ = lean_box(v_res_2662_);
return v_r_2663_;
}
}
LEAN_EXPORT uint8_t l_String_substrEq(lean_object* v_s1_2664_, lean_object* v_pos1_2665_, lean_object* v_s2_2666_, lean_object* v_pos2_2667_, lean_object* v_sz_2668_){
_start:
{
uint8_t v___x_2669_; 
v___x_2669_ = l_String_Pos_Raw_substrEq(v_s1_2664_, v_pos1_2665_, v_s2_2666_, v_pos2_2667_, v_sz_2668_);
return v___x_2669_;
}
}
LEAN_EXPORT lean_object* l_String_substrEq___boxed(lean_object* v_s1_2670_, lean_object* v_pos1_2671_, lean_object* v_s2_2672_, lean_object* v_pos2_2673_, lean_object* v_sz_2674_){
_start:
{
uint8_t v_res_2675_; lean_object* v_r_2676_; 
v_res_2675_ = l_String_substrEq(v_s1_2670_, v_pos1_2671_, v_s2_2672_, v_pos2_2673_, v_sz_2674_);
lean_dec(v_sz_2674_);
lean_dec_ref(v_s2_2672_);
lean_dec_ref(v_s1_2670_);
v_r_2676_ = lean_box(v_res_2675_);
return v_r_2676_;
}
}
lean_object* runtime_initialize_Init_Data_String_Decode(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ByteArray_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Char_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Nat_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Sublist(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Decode(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Char_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Nat_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Sublist(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_panic___at___00String_Slice_Pos_get_x21_spec__0___boxed__const__1 = _init_l_panic___at___00String_Slice_Pos_get_x21_spec__0___boxed__const__1();
lean_mark_persistent(l_panic___at___00String_Slice_Pos_get_x21_spec__0___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Decode(uint8_t builtin);
lean_object* initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* initialize_Init_Data_ByteArray_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Char_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Char_Basic(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_List_Nat_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_List_Sublist(uint8_t builtin);
lean_object* initialize_Init_Data_List_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Decode(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ByteArray_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Char_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Char_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Nat_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Sublist(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
