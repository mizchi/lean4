// Lean compiler output
// Module: Init.Data.String.Substring
// Imports: public import Init.Data.String.Slice.Pattern public import Init.Data.String.Iterate import Init.Data.Option.BasicAux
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
typedef struct lean_struct_u8_u8_u8_u8 { uint8_t f0; uint8_t f1; uint8_t f2; uint8_t f3; } lean_struct_u8_u8_u8_u8;
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* l_Char_isWhitespace___boxed(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_string_utf8_prev(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_String_instInhabitedSlice;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t l_String_Pos_Raw_substrEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(lean_object*);
lean_object* l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_instIteratorLoopIdSearchStep___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
uint8_t l_String_Slice_contains___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
lean_object* l_String_Slice_revPositions(lean_object*);
lean_object* l_String_Slice_Pos_skipWhile___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_ofSlice(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toSlice_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_isEmpty___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_substring_isempty(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_isEmptyImpl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toString(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toString___boxed(lean_object*);
LEAN_EXPORT lean_object* lean_substring_tostring(lean_object*);
LEAN_EXPORT uint32_t l_Substring_Raw_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t lean_substring_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_getImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_next___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_get_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_get_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prev___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_substring_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_nextn___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_nextn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_nextn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prevn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prevn___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prevn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_prevn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Substring_Raw_front(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_front___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_substring_front(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_frontImpl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___lam__0(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_posOf(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_drop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_substring_drop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropRight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_take(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRight(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_atEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_atEnd___boxed(lean_object*, lean_object*);
static const lean_string_object l_Substring_Raw_extract___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Substring_Raw_extract___closed__0 = (const lean_object*)&l_Substring_Raw_extract___closed__0_value;
static const lean_ctor_object l_Substring_Raw_extract___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Substring_Raw_extract___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Substring_Raw_extract___closed__1 = (const lean_object*)&l_Substring_Raw_extract___closed__1_value;
LEAN_EXPORT lean_object* l_Substring_Raw_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_substring_extract(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg___closed__0_value)}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg___closed__1 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Substring_Raw_splitOn_spec__2(lean_object*, lean_object*);
static const lean_array_object l_Substring_Raw_splitOn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Substring_Raw_splitOn___closed__0 = (const lean_object*)&l_Substring_Raw_splitOn___closed__0_value;
LEAN_EXPORT lean_object* l_Substring_Raw_splitOn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Substring_Raw_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Substring_Raw_foldl___redArg___closed__0 = (const lean_object*)&l_Substring_Raw_foldl___redArg___closed__0_value;
static const lean_string_object l_Substring_Raw_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Substring_Raw_foldl___redArg___closed__1 = (const lean_object*)&l_Substring_Raw_foldl___redArg___closed__1_value;
static const lean_string_object l_Substring_Raw_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Substring_Raw_foldl___redArg___closed__2 = (const lean_object*)&l_Substring_Raw_foldl___redArg___closed__2_value;
static lean_once_cell_t l_Substring_Raw_foldl___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Substring_Raw_foldl___redArg___closed__3;
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_foldr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_any___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_any(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_any___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_all(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_all___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_substring_all(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_allImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_contains___lam__0(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Substring_Raw_contains___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_contains(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Substring_Raw_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_substring_takewhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropWhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropRightWhile(lean_object*, lean_object*);
static const lean_closure_object l_Substring_Raw_trimLeft___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Char_isWhitespace___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Substring_Raw_trimLeft___closed__0 = (const lean_object*)&l_Substring_Raw_trimLeft___closed__0_value;
LEAN_EXPORT lean_object* l_Substring_Raw_trimLeft(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_trimRight(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_trim(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___lam__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_isNat(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_u8_u8_u8 l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_toNat_x3f(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_repair(lean_object*);
LEAN_EXPORT uint8_t l_Substring_Raw_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_substring_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_beqImpl___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Substring_Raw_hasBeq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Substring_Raw_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Substring_Raw_hasBeq___closed__0 = (const lean_object*)&l_Substring_Raw_hasBeq___closed__0_value;
LEAN_EXPORT const lean_object* l_Substring_Raw_hasBeq = (const lean_object*)&l_Substring_Raw_hasBeq___closed__0_value;
LEAN_EXPORT uint8_t l_Substring_Raw_sameAs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_sameAs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_commonPrefix(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_commonSuffix(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropPrefix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_dropSuffix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_bsize(lean_object*);
LEAN_EXPORT lean_object* l_Substring_bsize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_toString(lean_object*);
LEAN_EXPORT lean_object* l_Substring_toString___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Substring_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Substring_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_next___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_prev___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_atEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_atEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Substring_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_ofSlice(lean_object* v_s_1_){
_start:
{
lean_object* v_str_2_; lean_object* v_startInclusive_3_; lean_object* v_endExclusive_4_; lean_object* v___x_6_; uint8_t v_isShared_7_; uint8_t v_isSharedCheck_11_; 
v_str_2_ = lean_ctor_get(v_s_1_, 0);
v_startInclusive_3_ = lean_ctor_get(v_s_1_, 1);
v_endExclusive_4_ = lean_ctor_get(v_s_1_, 2);
v_isSharedCheck_11_ = !lean_is_exclusive(v_s_1_);
if (v_isSharedCheck_11_ == 0)
{
v___x_6_ = v_s_1_;
v_isShared_7_ = v_isSharedCheck_11_;
goto v_resetjp_5_;
}
else
{
lean_inc(v_endExclusive_4_);
lean_inc(v_startInclusive_3_);
lean_inc(v_str_2_);
lean_dec(v_s_1_);
v___x_6_ = lean_box(0);
v_isShared_7_ = v_isSharedCheck_11_;
goto v_resetjp_5_;
}
v_resetjp_5_:
{
lean_object* v___x_9_; 
if (v_isShared_7_ == 0)
{
v___x_9_ = v___x_6_;
goto v_reusejp_8_;
}
else
{
lean_object* v_reuseFailAlloc_10_; 
v_reuseFailAlloc_10_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_10_, 0, v_str_2_);
lean_ctor_set(v_reuseFailAlloc_10_, 1, v_startInclusive_3_);
lean_ctor_set(v_reuseFailAlloc_10_, 2, v_endExclusive_4_);
v___x_9_ = v_reuseFailAlloc_10_;
goto v_reusejp_8_;
}
v_reusejp_8_:
{
return v___x_9_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toSlice_x3f(lean_object* v_s_12_){
_start:
{
lean_object* v_str_13_; lean_object* v_startPos_14_; lean_object* v_stopPos_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_29_; 
v_str_13_ = lean_ctor_get(v_s_12_, 0);
v_startPos_14_ = lean_ctor_get(v_s_12_, 1);
v_stopPos_15_ = lean_ctor_get(v_s_12_, 2);
v_isSharedCheck_29_ = !lean_is_exclusive(v_s_12_);
if (v_isSharedCheck_29_ == 0)
{
v___x_17_ = v_s_12_;
v_isShared_18_ = v_isSharedCheck_29_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_stopPos_15_);
lean_inc(v_startPos_14_);
lean_inc(v_str_13_);
lean_dec(v_s_12_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_29_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
uint8_t v___x_19_; 
v___x_19_ = lean_string_is_valid_pos(v_str_13_, v_startPos_14_);
if (v___x_19_ == 0)
{
lean_object* v___x_20_; 
lean_del_object(v___x_17_);
lean_dec(v_stopPos_15_);
lean_dec(v_startPos_14_);
lean_dec_ref(v_str_13_);
v___x_20_ = lean_box(0);
return v___x_20_;
}
else
{
uint8_t v___x_21_; 
v___x_21_ = lean_string_is_valid_pos(v_str_13_, v_stopPos_15_);
if (v___x_21_ == 0)
{
lean_object* v___x_22_; 
lean_del_object(v___x_17_);
lean_dec(v_stopPos_15_);
lean_dec(v_startPos_14_);
lean_dec_ref(v_str_13_);
v___x_22_ = lean_box(0);
return v___x_22_;
}
else
{
uint8_t v___x_23_; 
v___x_23_ = lean_nat_dec_le(v_startPos_14_, v_stopPos_15_);
if (v___x_23_ == 0)
{
lean_object* v___x_24_; 
lean_del_object(v___x_17_);
lean_dec(v_stopPos_15_);
lean_dec(v_startPos_14_);
lean_dec_ref(v_str_13_);
v___x_24_ = lean_box(0);
return v___x_24_;
}
else
{
lean_object* v___x_26_; 
if (v_isShared_18_ == 0)
{
v___x_26_ = v___x_17_;
goto v_reusejp_25_;
}
else
{
lean_object* v_reuseFailAlloc_28_; 
v_reuseFailAlloc_28_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_28_, 0, v_str_13_);
lean_ctor_set(v_reuseFailAlloc_28_, 1, v_startPos_14_);
lean_ctor_set(v_reuseFailAlloc_28_, 2, v_stopPos_15_);
v___x_26_ = v_reuseFailAlloc_28_;
goto v_reusejp_25_;
}
v_reusejp_25_:
{
lean_object* v___x_27_; 
v___x_27_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_27_, 0, v___x_26_);
return v___x_27_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_isEmpty(lean_object* v_ss_30_){
_start:
{
lean_object* v_startPos_31_; lean_object* v_stopPos_32_; lean_object* v___x_33_; lean_object* v___x_34_; uint8_t v___x_35_; 
v_startPos_31_ = lean_ctor_get(v_ss_30_, 1);
v_stopPos_32_ = lean_ctor_get(v_ss_30_, 2);
v___x_33_ = lean_nat_sub(v_stopPos_32_, v_startPos_31_);
v___x_34_ = lean_unsigned_to_nat(0u);
v___x_35_ = lean_nat_dec_eq(v___x_33_, v___x_34_);
lean_dec(v___x_33_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_isEmpty___boxed(lean_object* v_ss_36_){
_start:
{
uint8_t v_res_37_; lean_object* v_r_38_; 
v_res_37_ = l_Substring_Raw_isEmpty(v_ss_36_);
lean_dec_ref(v_ss_36_);
v_r_38_ = lean_box(v_res_37_);
return v_r_38_;
}
}
LEAN_EXPORT uint8_t lean_substring_isempty(lean_object* v_ss_39_){
_start:
{
lean_object* v_startPos_40_; lean_object* v_stopPos_41_; lean_object* v___x_42_; lean_object* v___x_43_; uint8_t v___x_44_; 
v_startPos_40_ = lean_ctor_get(v_ss_39_, 1);
lean_inc(v_startPos_40_);
v_stopPos_41_ = lean_ctor_get(v_ss_39_, 2);
lean_inc(v_stopPos_41_);
lean_dec_ref(v_ss_39_);
v___x_42_ = lean_nat_sub(v_stopPos_41_, v_startPos_40_);
lean_dec(v_startPos_40_);
lean_dec(v_stopPos_41_);
v___x_43_ = lean_unsigned_to_nat(0u);
v___x_44_ = lean_nat_dec_eq(v___x_42_, v___x_43_);
lean_dec(v___x_42_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_isEmptyImpl___boxed(lean_object* v_ss_45_){
_start:
{
uint8_t v_res_46_; lean_object* v_r_47_; 
v_res_46_ = lean_substring_isempty(v_ss_45_);
v_r_47_ = lean_box(v_res_46_);
return v_r_47_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toString(lean_object* v_x_48_){
_start:
{
lean_object* v_str_49_; lean_object* v_startPos_50_; lean_object* v_stopPos_51_; lean_object* v___x_52_; 
v_str_49_ = lean_ctor_get(v_x_48_, 0);
v_startPos_50_ = lean_ctor_get(v_x_48_, 1);
v_stopPos_51_ = lean_ctor_get(v_x_48_, 2);
v___x_52_ = lean_string_utf8_extract(v_str_49_, v_startPos_50_, v_stopPos_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toString___boxed(lean_object* v_x_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l_Substring_Raw_toString(v_x_53_);
lean_dec_ref(v_x_53_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* lean_substring_tostring(lean_object* v_a_55_){
_start:
{
lean_object* v_str_56_; lean_object* v_startPos_57_; lean_object* v_stopPos_58_; lean_object* v___x_59_; 
v_str_56_ = lean_ctor_get(v_a_55_, 0);
lean_inc_ref(v_str_56_);
v_startPos_57_ = lean_ctor_get(v_a_55_, 1);
lean_inc(v_startPos_57_);
v_stopPos_58_ = lean_ctor_get(v_a_55_, 2);
lean_inc(v_stopPos_58_);
lean_dec_ref(v_a_55_);
v___x_59_ = lean_string_utf8_extract(v_str_56_, v_startPos_57_, v_stopPos_58_);
lean_dec(v_stopPos_58_);
lean_dec(v_startPos_57_);
lean_dec_ref(v_str_56_);
return v___x_59_;
}
}
LEAN_EXPORT uint32_t l_Substring_Raw_get(lean_object* v_x_60_, lean_object* v_x_61_){
_start:
{
lean_object* v_str_62_; lean_object* v_startPos_63_; lean_object* v___x_64_; uint32_t v___x_65_; 
v_str_62_ = lean_ctor_get(v_x_60_, 0);
v_startPos_63_ = lean_ctor_get(v_x_60_, 1);
v___x_64_ = lean_nat_add(v_startPos_63_, v_x_61_);
v___x_65_ = lean_string_utf8_get(v_str_62_, v___x_64_);
lean_dec(v___x_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_get___boxed(lean_object* v_x_66_, lean_object* v_x_67_){
_start:
{
uint32_t v_res_68_; lean_object* v_r_69_; 
v_res_68_ = l_Substring_Raw_get(v_x_66_, v_x_67_);
lean_dec(v_x_67_);
lean_dec_ref(v_x_66_);
v_r_69_ = lean_box_uint32(v_res_68_);
return v_r_69_;
}
}
LEAN_EXPORT uint32_t lean_substring_get(lean_object* v_a_70_, lean_object* v_a_71_){
_start:
{
lean_object* v_str_72_; lean_object* v_startPos_73_; lean_object* v___x_74_; uint32_t v___x_75_; 
v_str_72_ = lean_ctor_get(v_a_70_, 0);
lean_inc_ref(v_str_72_);
v_startPos_73_ = lean_ctor_get(v_a_70_, 1);
lean_inc(v_startPos_73_);
lean_dec_ref(v_a_70_);
v___x_74_ = lean_nat_add(v_startPos_73_, v_a_71_);
lean_dec(v_a_71_);
lean_dec(v_startPos_73_);
v___x_75_ = lean_string_utf8_get(v_str_72_, v___x_74_);
lean_dec(v___x_74_);
lean_dec_ref(v_str_72_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_getImpl___boxed(lean_object* v_a_76_, lean_object* v_a_77_){
_start:
{
uint32_t v_res_78_; lean_object* v_r_79_; 
v_res_78_ = lean_substring_get(v_a_76_, v_a_77_);
v_r_79_ = lean_box_uint32(v_res_78_);
return v_r_79_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_next(lean_object* v_x_80_, lean_object* v_x_81_){
_start:
{
lean_object* v_str_82_; lean_object* v_startPos_83_; lean_object* v_stopPos_84_; lean_object* v_absP_85_; uint8_t v_decide_86_; 
v_str_82_ = lean_ctor_get(v_x_80_, 0);
v_startPos_83_ = lean_ctor_get(v_x_80_, 1);
v_stopPos_84_ = lean_ctor_get(v_x_80_, 2);
v_absP_85_ = lean_nat_add(v_startPos_83_, v_x_81_);
v_decide_86_ = lean_nat_dec_eq(v_absP_85_, v_stopPos_84_);
if (v_decide_86_ == 0)
{
lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_87_ = lean_string_utf8_next(v_str_82_, v_absP_85_);
lean_dec(v_absP_85_);
v___x_88_ = lean_nat_sub(v___x_87_, v_startPos_83_);
lean_dec(v___x_87_);
return v___x_88_;
}
else
{
lean_dec(v_absP_85_);
lean_inc(v_x_81_);
return v_x_81_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_next___boxed(lean_object* v_x_89_, lean_object* v_x_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Substring_Raw_next(v_x_89_, v_x_90_);
lean_dec(v_x_90_);
lean_dec_ref(v_x_89_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_get_match__1_splitter___redArg(lean_object* v_x_92_, lean_object* v_x_93_, lean_object* v_h__1_94_){
_start:
{
lean_object* v_str_95_; lean_object* v_startPos_96_; lean_object* v_stopPos_97_; lean_object* v___x_98_; 
v_str_95_ = lean_ctor_get(v_x_92_, 0);
lean_inc_ref(v_str_95_);
v_startPos_96_ = lean_ctor_get(v_x_92_, 1);
lean_inc(v_startPos_96_);
v_stopPos_97_ = lean_ctor_get(v_x_92_, 2);
lean_inc(v_stopPos_97_);
lean_dec_ref(v_x_92_);
v___x_98_ = lean_apply_4(v_h__1_94_, v_str_95_, v_startPos_96_, v_stopPos_97_, v_x_93_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_get_match__1_splitter(lean_object* v_motive_99_, lean_object* v_x_100_, lean_object* v_x_101_, lean_object* v_h__1_102_){
_start:
{
lean_object* v_str_103_; lean_object* v_startPos_104_; lean_object* v_stopPos_105_; lean_object* v___x_106_; 
v_str_103_ = lean_ctor_get(v_x_100_, 0);
lean_inc_ref(v_str_103_);
v_startPos_104_ = lean_ctor_get(v_x_100_, 1);
lean_inc(v_startPos_104_);
v_stopPos_105_ = lean_ctor_get(v_x_100_, 2);
lean_inc(v_stopPos_105_);
lean_dec_ref(v_x_100_);
v___x_106_ = lean_apply_4(v_h__1_102_, v_str_103_, v_startPos_104_, v_stopPos_105_, v_x_101_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prev(lean_object* v_x_107_, lean_object* v_x_108_){
_start:
{
lean_object* v_str_109_; lean_object* v_startPos_110_; lean_object* v_absP_111_; uint8_t v_decide_112_; 
v_str_109_ = lean_ctor_get(v_x_107_, 0);
v_startPos_110_ = lean_ctor_get(v_x_107_, 1);
v_absP_111_ = lean_nat_add(v_startPos_110_, v_x_108_);
v_decide_112_ = lean_nat_dec_eq(v_absP_111_, v_startPos_110_);
if (v_decide_112_ == 0)
{
lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_113_ = lean_string_utf8_prev(v_str_109_, v_absP_111_);
lean_dec(v_absP_111_);
v___x_114_ = lean_nat_sub(v___x_113_, v_startPos_110_);
lean_dec(v___x_113_);
return v___x_114_;
}
else
{
lean_dec(v_absP_111_);
lean_inc(v_x_108_);
return v_x_108_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prev___boxed(lean_object* v_x_115_, lean_object* v_x_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_Substring_Raw_prev(v_x_115_, v_x_116_);
lean_dec(v_x_116_);
lean_dec_ref(v_x_115_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* lean_substring_prev(lean_object* v_a_118_, lean_object* v_a_119_){
_start:
{
lean_object* v_str_120_; lean_object* v_startPos_121_; lean_object* v_absP_122_; uint8_t v_decide_123_; 
v_str_120_ = lean_ctor_get(v_a_118_, 0);
lean_inc_ref(v_str_120_);
v_startPos_121_ = lean_ctor_get(v_a_118_, 1);
lean_inc(v_startPos_121_);
lean_dec_ref(v_a_118_);
v_absP_122_ = lean_nat_add(v_startPos_121_, v_a_119_);
v_decide_123_ = lean_nat_dec_eq(v_absP_122_, v_startPos_121_);
if (v_decide_123_ == 0)
{
lean_object* v___x_124_; lean_object* v___x_125_; 
lean_dec(v_a_119_);
v___x_124_ = lean_string_utf8_prev(v_str_120_, v_absP_122_);
lean_dec(v_absP_122_);
lean_dec_ref(v_str_120_);
v___x_125_ = lean_nat_sub(v___x_124_, v_startPos_121_);
lean_dec(v_startPos_121_);
lean_dec(v___x_124_);
return v___x_125_;
}
else
{
lean_dec(v_absP_122_);
lean_dec(v_startPos_121_);
lean_dec_ref(v_str_120_);
return v_a_119_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_nextn___flat(lean_object* v_str_126_, lean_object* v_startPos_127_, lean_object* v_stopPos_128_, lean_object* v_x_129_, lean_object* v_x_130_){
_start:
{
lean_object* v_zero_131_; uint8_t v_isZero_132_; 
v_zero_131_ = lean_unsigned_to_nat(0u);
v_isZero_132_ = lean_nat_dec_eq(v_x_129_, v_zero_131_);
if (v_isZero_132_ == 1)
{
lean_dec(v_x_129_);
return v_x_130_;
}
else
{
lean_object* v_one_133_; lean_object* v_n_134_; lean_object* v_absP_135_; uint8_t v_decide_136_; 
v_one_133_ = lean_unsigned_to_nat(1u);
v_n_134_ = lean_nat_sub(v_x_129_, v_one_133_);
lean_dec(v_x_129_);
v_absP_135_ = lean_nat_add(v_startPos_127_, v_x_130_);
v_decide_136_ = lean_nat_dec_eq(v_absP_135_, v_stopPos_128_);
if (v_decide_136_ == 0)
{
lean_object* v___x_137_; lean_object* v___x_138_; 
lean_dec(v_x_130_);
v___x_137_ = lean_string_utf8_next(v_str_126_, v_absP_135_);
lean_dec(v_absP_135_);
v___x_138_ = lean_nat_sub(v___x_137_, v_startPos_127_);
lean_dec(v___x_137_);
v_x_129_ = v_n_134_;
v_x_130_ = v___x_138_;
goto _start;
}
else
{
lean_dec(v_absP_135_);
v_x_129_ = v_n_134_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_nextn___flat___boxed(lean_object* v_str_141_, lean_object* v_startPos_142_, lean_object* v_stopPos_143_, lean_object* v_x_144_, lean_object* v_x_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l_Substring_Raw_nextn___flat(v_str_141_, v_startPos_142_, v_stopPos_143_, v_x_144_, v_x_145_);
lean_dec(v_stopPos_143_);
lean_dec(v_startPos_142_);
lean_dec_ref(v_str_141_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_nextn(lean_object* v_x_147_, lean_object* v_x_148_, lean_object* v_x_149_){
_start:
{
lean_object* v___f_150_; lean_object* v___f_151_; lean_object* v___f_152_; lean_object* v___x_153_; 
v___f_150_ = lean_ctor_get(v_x_147_, 0);
v___f_151_ = lean_ctor_get(v_x_147_, 1);
v___f_152_ = lean_ctor_get(v_x_147_, 2);
v___x_153_ = l_Substring_Raw_nextn___flat(v___f_150_, v___f_151_, v___f_152_, v_x_148_, v_x_149_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_nextn___boxed(lean_object* v_x_154_, lean_object* v_x_155_, lean_object* v_x_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Substring_Raw_nextn(v_x_154_, v_x_155_, v_x_156_);
lean_dec_ref(v_x_154_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prevn___flat(lean_object* v_str_158_, lean_object* v_startPos_159_, lean_object* v_stopPos_160_, lean_object* v_x_161_, lean_object* v_x_162_){
_start:
{
lean_object* v_zero_163_; uint8_t v_isZero_164_; 
v_zero_163_ = lean_unsigned_to_nat(0u);
v_isZero_164_ = lean_nat_dec_eq(v_x_161_, v_zero_163_);
if (v_isZero_164_ == 1)
{
lean_dec(v_x_161_);
return v_x_162_;
}
else
{
lean_object* v_one_165_; lean_object* v_n_166_; lean_object* v_absP_167_; uint8_t v_decide_168_; 
v_one_165_ = lean_unsigned_to_nat(1u);
v_n_166_ = lean_nat_sub(v_x_161_, v_one_165_);
lean_dec(v_x_161_);
v_absP_167_ = lean_nat_add(v_startPos_159_, v_x_162_);
v_decide_168_ = lean_nat_dec_eq(v_absP_167_, v_startPos_159_);
if (v_decide_168_ == 0)
{
lean_object* v___x_169_; lean_object* v___x_170_; 
lean_dec(v_x_162_);
v___x_169_ = lean_string_utf8_prev(v_str_158_, v_absP_167_);
lean_dec(v_absP_167_);
v___x_170_ = lean_nat_sub(v___x_169_, v_startPos_159_);
lean_dec(v___x_169_);
v_x_161_ = v_n_166_;
v_x_162_ = v___x_170_;
goto _start;
}
else
{
lean_dec(v_absP_167_);
v_x_161_ = v_n_166_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prevn___flat___boxed(lean_object* v_str_173_, lean_object* v_startPos_174_, lean_object* v_stopPos_175_, lean_object* v_x_176_, lean_object* v_x_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l_Substring_Raw_prevn___flat(v_str_173_, v_startPos_174_, v_stopPos_175_, v_x_176_, v_x_177_);
lean_dec(v_stopPos_175_);
lean_dec(v_startPos_174_);
lean_dec_ref(v_str_173_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prevn(lean_object* v_x_179_, lean_object* v_x_180_, lean_object* v_x_181_){
_start:
{
lean_object* v___f_182_; lean_object* v___f_183_; lean_object* v___f_184_; lean_object* v___x_185_; 
v___f_182_ = lean_ctor_get(v_x_179_, 0);
v___f_183_ = lean_ctor_get(v_x_179_, 1);
v___f_184_ = lean_ctor_get(v_x_179_, 2);
v___x_185_ = l_Substring_Raw_prevn___flat(v___f_182_, v___f_183_, v___f_184_, v_x_180_, v_x_181_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_prevn___boxed(lean_object* v_x_186_, lean_object* v_x_187_, lean_object* v_x_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Substring_Raw_prevn(v_x_186_, v_x_187_, v_x_188_);
lean_dec_ref(v_x_186_);
return v_res_189_;
}
}
LEAN_EXPORT uint32_t l_Substring_Raw_front(lean_object* v_s_190_){
_start:
{
lean_object* v_str_191_; lean_object* v_startPos_192_; uint32_t v___x_193_; 
v_str_191_ = lean_ctor_get(v_s_190_, 0);
v_startPos_192_ = lean_ctor_get(v_s_190_, 1);
v___x_193_ = lean_string_utf8_get(v_str_191_, v_startPos_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_front___boxed(lean_object* v_s_194_){
_start:
{
uint32_t v_res_195_; lean_object* v_r_196_; 
v_res_195_ = l_Substring_Raw_front(v_s_194_);
lean_dec_ref(v_s_194_);
v_r_196_ = lean_box_uint32(v_res_195_);
return v_r_196_;
}
}
LEAN_EXPORT uint32_t lean_substring_front(lean_object* v_s_197_){
_start:
{
lean_object* v_str_198_; lean_object* v_startPos_199_; uint32_t v___x_200_; 
v_str_198_ = lean_ctor_get(v_s_197_, 0);
lean_inc_ref(v_str_198_);
v_startPos_199_ = lean_ctor_get(v_s_197_, 1);
lean_inc(v_startPos_199_);
lean_dec_ref(v_s_197_);
v___x_200_ = lean_string_utf8_get(v_str_198_, v_startPos_199_);
lean_dec(v_startPos_199_);
lean_dec_ref(v_str_198_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_frontImpl___boxed(lean_object* v_s_201_){
_start:
{
uint32_t v_res_202_; lean_object* v_r_203_; 
v_res_202_ = lean_substring_front(v_s_201_);
v_r_203_ = lean_box_uint32(v_res_202_);
return v_r_203_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___lam__0(lean_object* v_stopPos_204_, lean_object* v_startPos_205_, lean_object* v_str_206_, uint32_t v_c_207_, lean_object* v___x_208_, lean_object* v_it_209_, lean_object* v_acc_210_, lean_object* v_hP_211_, lean_object* v_recur_212_){
_start:
{
lean_object* v___x_213_; uint8_t v_decide_214_; 
v___x_213_ = lean_nat_sub(v_stopPos_204_, v_startPos_205_);
v_decide_214_ = lean_nat_dec_eq(v_it_209_, v___x_213_);
lean_dec(v___x_213_);
if (v_decide_214_ == 0)
{
lean_object* v___x_215_; uint32_t v___x_216_; uint8_t v___x_217_; 
v___x_215_ = lean_nat_add(v_startPos_205_, v_it_209_);
v___x_216_ = lean_string_utf8_get_fast(v_str_206_, v___x_215_);
v___x_217_ = lean_uint32_dec_eq(v___x_216_, v_c_207_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
lean_dec(v_it_209_);
v___x_218_ = lean_string_utf8_next_fast(v_str_206_, v___x_215_);
lean_dec(v___x_215_);
v___x_219_ = lean_nat_sub(v___x_218_, v_startPos_205_);
v___x_220_ = lean_apply_4(v_recur_212_, v___x_219_, v___x_208_, lean_box(0), lean_box(0));
return v___x_220_;
}
else
{
lean_object* v___x_221_; 
lean_dec(v___x_215_);
lean_dec_ref(v_recur_212_);
lean_dec(v___x_208_);
v___x_221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_221_, 0, v_it_209_);
return v___x_221_;
}
}
else
{
lean_dec_ref(v_recur_212_);
lean_dec(v_it_209_);
lean_dec(v___x_208_);
lean_inc(v_acc_210_);
return v_acc_210_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___lam__0___boxed(lean_object* v_stopPos_222_, lean_object* v_startPos_223_, lean_object* v_str_224_, lean_object* v_c_225_, lean_object* v___x_226_, lean_object* v_it_227_, lean_object* v_acc_228_, lean_object* v_hP_229_, lean_object* v_recur_230_){
_start:
{
uint32_t v_c_boxed_231_; lean_object* v_res_232_; 
v_c_boxed_231_ = lean_unbox_uint32(v_c_225_);
lean_dec(v_c_225_);
v_res_232_ = l_Substring_Raw_posOf___lam__0(v_stopPos_222_, v_startPos_223_, v_str_224_, v_c_boxed_231_, v___x_226_, v_it_227_, v_acc_228_, v_hP_229_, v_recur_230_);
lean_dec(v_acc_228_);
lean_dec_ref(v_str_224_);
lean_dec(v_startPos_223_);
lean_dec(v_stopPos_222_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_posOf(lean_object* v_s_233_, uint32_t v_c_234_){
_start:
{
lean_object* v_str_235_; lean_object* v_startPos_236_; lean_object* v_stopPos_237_; uint8_t v___x_238_; 
v_str_235_ = lean_ctor_get(v_s_233_, 0);
lean_inc_ref(v_str_235_);
v_startPos_236_ = lean_ctor_get(v_s_233_, 1);
lean_inc(v_startPos_236_);
v_stopPos_237_ = lean_ctor_get(v_s_233_, 2);
lean_inc(v_stopPos_237_);
lean_dec_ref(v_s_233_);
v___x_238_ = lean_string_is_valid_pos(v_str_235_, v_startPos_236_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; 
lean_dec_ref(v_str_235_);
v___x_239_ = lean_nat_sub(v_stopPos_237_, v_startPos_236_);
lean_dec(v_startPos_236_);
lean_dec(v_stopPos_237_);
return v___x_239_;
}
else
{
uint8_t v___x_240_; 
v___x_240_ = lean_string_is_valid_pos(v_str_235_, v_stopPos_237_);
if (v___x_240_ == 0)
{
lean_object* v___x_241_; 
lean_dec_ref(v_str_235_);
v___x_241_ = lean_nat_sub(v_stopPos_237_, v_startPos_236_);
lean_dec(v_startPos_236_);
lean_dec(v_stopPos_237_);
return v___x_241_;
}
else
{
uint8_t v___x_242_; 
v___x_242_ = lean_nat_dec_le(v_startPos_236_, v_stopPos_237_);
if (v___x_242_ == 0)
{
lean_object* v___x_243_; 
lean_dec_ref(v_str_235_);
v___x_243_ = lean_nat_sub(v_stopPos_237_, v_startPos_236_);
lean_dec(v_startPos_236_);
lean_dec(v_stopPos_237_);
return v___x_243_;
}
else
{
lean_object* v_searcher_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___f_247_; lean_object* v___x_248_; 
v_searcher_244_ = lean_unsigned_to_nat(0u);
v___x_245_ = lean_box(0);
v___x_246_ = lean_box_uint32(v_c_234_);
lean_inc(v_startPos_236_);
lean_inc(v_stopPos_237_);
v___f_247_ = lean_alloc_closure((void*)(l_Substring_Raw_posOf___lam__0___boxed), 9, 5);
lean_closure_set(v___f_247_, 0, v_stopPos_237_);
lean_closure_set(v___f_247_, 1, v_startPos_236_);
lean_closure_set(v___f_247_, 2, v_str_235_);
lean_closure_set(v___f_247_, 3, v___x_246_);
lean_closure_set(v___f_247_, 4, v___x_245_);
v___x_248_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_247_, v_searcher_244_, v___x_245_, lean_box(0));
if (lean_obj_tag(v___x_248_) == 0)
{
lean_object* v___x_249_; 
v___x_249_ = lean_nat_sub(v_stopPos_237_, v_startPos_236_);
lean_dec(v_startPos_236_);
lean_dec(v_stopPos_237_);
return v___x_249_;
}
else
{
lean_object* v_val_250_; 
lean_dec(v_stopPos_237_);
lean_dec(v_startPos_236_);
v_val_250_ = lean_ctor_get(v___x_248_, 0);
lean_inc(v_val_250_);
lean_dec_ref_known(v___x_248_, 1);
return v_val_250_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_posOf___boxed(lean_object* v_s_251_, lean_object* v_c_252_){
_start:
{
uint32_t v_c_boxed_253_; lean_object* v_res_254_; 
v_c_boxed_253_ = lean_unbox_uint32(v_c_252_);
lean_dec(v_c_252_);
v_res_254_ = l_Substring_Raw_posOf(v_s_251_, v_c_boxed_253_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_drop(lean_object* v_x_255_, lean_object* v_x_256_){
_start:
{
lean_object* v_str_257_; lean_object* v_startPos_258_; lean_object* v_stopPos_259_; lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_269_; 
v_str_257_ = lean_ctor_get(v_x_255_, 0);
v_startPos_258_ = lean_ctor_get(v_x_255_, 1);
v_stopPos_259_ = lean_ctor_get(v_x_255_, 2);
v_isSharedCheck_269_ = !lean_is_exclusive(v_x_255_);
if (v_isSharedCheck_269_ == 0)
{
v___x_261_ = v_x_255_;
v_isShared_262_ = v_isSharedCheck_269_;
goto v_resetjp_260_;
}
else
{
lean_inc(v_stopPos_259_);
lean_inc(v_startPos_258_);
lean_inc(v_str_257_);
lean_dec(v_x_255_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_269_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_267_; 
v___x_263_ = lean_unsigned_to_nat(0u);
v___x_264_ = l_Substring_Raw_nextn___flat(v_str_257_, v_startPos_258_, v_stopPos_259_, v_x_256_, v___x_263_);
v___x_265_ = lean_nat_add(v_startPos_258_, v___x_264_);
lean_dec(v___x_264_);
lean_dec(v_startPos_258_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 1, v___x_265_);
v___x_267_ = v___x_261_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_str_257_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v___x_265_);
lean_ctor_set(v_reuseFailAlloc_268_, 2, v_stopPos_259_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
}
LEAN_EXPORT lean_object* lean_substring_drop(lean_object* v_a_270_, lean_object* v_a_271_){
_start:
{
lean_object* v_str_272_; lean_object* v_startPos_273_; lean_object* v_stopPos_274_; lean_object* v___x_276_; uint8_t v_isShared_277_; uint8_t v_isSharedCheck_284_; 
v_str_272_ = lean_ctor_get(v_a_270_, 0);
v_startPos_273_ = lean_ctor_get(v_a_270_, 1);
v_stopPos_274_ = lean_ctor_get(v_a_270_, 2);
v_isSharedCheck_284_ = !lean_is_exclusive(v_a_270_);
if (v_isSharedCheck_284_ == 0)
{
v___x_276_ = v_a_270_;
v_isShared_277_ = v_isSharedCheck_284_;
goto v_resetjp_275_;
}
else
{
lean_inc(v_stopPos_274_);
lean_inc(v_startPos_273_);
lean_inc(v_str_272_);
lean_dec(v_a_270_);
v___x_276_ = lean_box(0);
v_isShared_277_ = v_isSharedCheck_284_;
goto v_resetjp_275_;
}
v_resetjp_275_:
{
lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_282_; 
v___x_278_ = lean_unsigned_to_nat(0u);
v___x_279_ = l_Substring_Raw_nextn___flat(v_str_272_, v_startPos_273_, v_stopPos_274_, v_a_271_, v___x_278_);
v___x_280_ = lean_nat_add(v_startPos_273_, v___x_279_);
lean_dec(v___x_279_);
lean_dec(v_startPos_273_);
if (v_isShared_277_ == 0)
{
lean_ctor_set(v___x_276_, 1, v___x_280_);
v___x_282_ = v___x_276_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_str_272_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v___x_280_);
lean_ctor_set(v_reuseFailAlloc_283_, 2, v_stopPos_274_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
return v___x_282_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropRight(lean_object* v_x_285_, lean_object* v_x_286_){
_start:
{
lean_object* v_str_287_; lean_object* v_startPos_288_; lean_object* v_stopPos_289_; lean_object* v___x_291_; uint8_t v_isShared_292_; uint8_t v_isSharedCheck_299_; 
v_str_287_ = lean_ctor_get(v_x_285_, 0);
v_startPos_288_ = lean_ctor_get(v_x_285_, 1);
v_stopPos_289_ = lean_ctor_get(v_x_285_, 2);
v_isSharedCheck_299_ = !lean_is_exclusive(v_x_285_);
if (v_isSharedCheck_299_ == 0)
{
v___x_291_ = v_x_285_;
v_isShared_292_ = v_isSharedCheck_299_;
goto v_resetjp_290_;
}
else
{
lean_inc(v_stopPos_289_);
lean_inc(v_startPos_288_);
lean_inc(v_str_287_);
lean_dec(v_x_285_);
v___x_291_ = lean_box(0);
v_isShared_292_ = v_isSharedCheck_299_;
goto v_resetjp_290_;
}
v_resetjp_290_:
{
lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_297_; 
v___x_293_ = lean_nat_sub(v_stopPos_289_, v_startPos_288_);
v___x_294_ = l_Substring_Raw_prevn___flat(v_str_287_, v_startPos_288_, v_stopPos_289_, v_x_286_, v___x_293_);
lean_dec(v_stopPos_289_);
v___x_295_ = lean_nat_add(v_startPos_288_, v___x_294_);
lean_dec(v___x_294_);
if (v_isShared_292_ == 0)
{
lean_ctor_set(v___x_291_, 2, v___x_295_);
v___x_297_ = v___x_291_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v_str_287_);
lean_ctor_set(v_reuseFailAlloc_298_, 1, v_startPos_288_);
lean_ctor_set(v_reuseFailAlloc_298_, 2, v___x_295_);
v___x_297_ = v_reuseFailAlloc_298_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
return v___x_297_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_take(lean_object* v_x_300_, lean_object* v_x_301_){
_start:
{
lean_object* v_str_302_; lean_object* v_startPos_303_; lean_object* v_stopPos_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_314_; 
v_str_302_ = lean_ctor_get(v_x_300_, 0);
v_startPos_303_ = lean_ctor_get(v_x_300_, 1);
v_stopPos_304_ = lean_ctor_get(v_x_300_, 2);
v_isSharedCheck_314_ = !lean_is_exclusive(v_x_300_);
if (v_isSharedCheck_314_ == 0)
{
v___x_306_ = v_x_300_;
v_isShared_307_ = v_isSharedCheck_314_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_stopPos_304_);
lean_inc(v_startPos_303_);
lean_inc(v_str_302_);
lean_dec(v_x_300_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_314_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_312_; 
v___x_308_ = lean_unsigned_to_nat(0u);
v___x_309_ = l_Substring_Raw_nextn___flat(v_str_302_, v_startPos_303_, v_stopPos_304_, v_x_301_, v___x_308_);
lean_dec(v_stopPos_304_);
v___x_310_ = lean_nat_add(v_startPos_303_, v___x_309_);
lean_dec(v___x_309_);
if (v_isShared_307_ == 0)
{
lean_ctor_set(v___x_306_, 2, v___x_310_);
v___x_312_ = v___x_306_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v_str_302_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v_startPos_303_);
lean_ctor_set(v_reuseFailAlloc_313_, 2, v___x_310_);
v___x_312_ = v_reuseFailAlloc_313_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
return v___x_312_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRight(lean_object* v_x_315_, lean_object* v_x_316_){
_start:
{
lean_object* v_str_317_; lean_object* v_startPos_318_; lean_object* v_stopPos_319_; lean_object* v___x_321_; uint8_t v_isShared_322_; uint8_t v_isSharedCheck_329_; 
v_str_317_ = lean_ctor_get(v_x_315_, 0);
v_startPos_318_ = lean_ctor_get(v_x_315_, 1);
v_stopPos_319_ = lean_ctor_get(v_x_315_, 2);
v_isSharedCheck_329_ = !lean_is_exclusive(v_x_315_);
if (v_isSharedCheck_329_ == 0)
{
v___x_321_ = v_x_315_;
v_isShared_322_ = v_isSharedCheck_329_;
goto v_resetjp_320_;
}
else
{
lean_inc(v_stopPos_319_);
lean_inc(v_startPos_318_);
lean_inc(v_str_317_);
lean_dec(v_x_315_);
v___x_321_ = lean_box(0);
v_isShared_322_ = v_isSharedCheck_329_;
goto v_resetjp_320_;
}
v_resetjp_320_:
{
lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_327_; 
v___x_323_ = lean_nat_sub(v_stopPos_319_, v_startPos_318_);
v___x_324_ = l_Substring_Raw_prevn___flat(v_str_317_, v_startPos_318_, v_stopPos_319_, v_x_316_, v___x_323_);
v___x_325_ = lean_nat_add(v_startPos_318_, v___x_324_);
lean_dec(v___x_324_);
lean_dec(v_startPos_318_);
if (v_isShared_322_ == 0)
{
lean_ctor_set(v___x_321_, 1, v___x_325_);
v___x_327_ = v___x_321_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v_str_317_);
lean_ctor_set(v_reuseFailAlloc_328_, 1, v___x_325_);
lean_ctor_set(v_reuseFailAlloc_328_, 2, v_stopPos_319_);
v___x_327_ = v_reuseFailAlloc_328_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
return v___x_327_;
}
}
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_atEnd(lean_object* v_x_330_, lean_object* v_x_331_){
_start:
{
lean_object* v_startPos_332_; lean_object* v_stopPos_333_; lean_object* v___x_334_; uint8_t v_decide_335_; 
v_startPos_332_ = lean_ctor_get(v_x_330_, 1);
v_stopPos_333_ = lean_ctor_get(v_x_330_, 2);
v___x_334_ = lean_nat_add(v_startPos_332_, v_x_331_);
v_decide_335_ = lean_nat_dec_eq(v___x_334_, v_stopPos_333_);
lean_dec(v___x_334_);
return v_decide_335_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_atEnd___boxed(lean_object* v_x_336_, lean_object* v_x_337_){
_start:
{
uint8_t v_res_338_; lean_object* v_r_339_; 
v_res_338_ = l_Substring_Raw_atEnd(v_x_336_, v_x_337_);
lean_dec(v_x_337_);
lean_dec_ref(v_x_336_);
v_r_339_ = lean_box(v_res_338_);
return v_r_339_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_extract(lean_object* v_x_344_, lean_object* v_x_345_, lean_object* v_x_346_){
_start:
{
lean_object* v_str_347_; lean_object* v_startPos_348_; lean_object* v_stopPos_349_; lean_object* v___x_351_; uint8_t v_isShared_352_; uint8_t v_isSharedCheck_367_; 
v_str_347_ = lean_ctor_get(v_x_344_, 0);
v_startPos_348_ = lean_ctor_get(v_x_344_, 1);
v_stopPos_349_ = lean_ctor_get(v_x_344_, 2);
v_isSharedCheck_367_ = !lean_is_exclusive(v_x_344_);
if (v_isSharedCheck_367_ == 0)
{
v___x_351_ = v_x_344_;
v_isShared_352_ = v_isSharedCheck_367_;
goto v_resetjp_350_;
}
else
{
lean_inc(v_stopPos_349_);
lean_inc(v_startPos_348_);
lean_inc(v_str_347_);
lean_dec(v_x_344_);
v___x_351_ = lean_box(0);
v_isShared_352_ = v_isSharedCheck_367_;
goto v_resetjp_350_;
}
v_resetjp_350_:
{
uint8_t v___x_353_; 
v___x_353_ = lean_nat_dec_le(v_x_346_, v_x_345_);
if (v___x_353_ == 0)
{
lean_object* v___y_355_; lean_object* v___x_364_; uint8_t v___x_365_; 
v___x_364_ = lean_nat_add(v_startPos_348_, v_x_345_);
v___x_365_ = lean_nat_dec_le(v_stopPos_349_, v___x_364_);
if (v___x_365_ == 0)
{
v___y_355_ = v___x_364_;
goto v___jp_354_;
}
else
{
lean_dec(v___x_364_);
lean_inc(v_stopPos_349_);
v___y_355_ = v_stopPos_349_;
goto v___jp_354_;
}
v___jp_354_:
{
lean_object* v___x_356_; uint8_t v___x_357_; 
v___x_356_ = lean_nat_add(v_startPos_348_, v_x_346_);
lean_dec(v_startPos_348_);
v___x_357_ = lean_nat_dec_le(v_stopPos_349_, v___x_356_);
if (v___x_357_ == 0)
{
lean_object* v___x_359_; 
lean_dec(v_stopPos_349_);
if (v_isShared_352_ == 0)
{
lean_ctor_set(v___x_351_, 2, v___x_356_);
lean_ctor_set(v___x_351_, 1, v___y_355_);
v___x_359_ = v___x_351_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_str_347_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v___y_355_);
lean_ctor_set(v_reuseFailAlloc_360_, 2, v___x_356_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
else
{
lean_object* v___x_362_; 
lean_dec(v___x_356_);
if (v_isShared_352_ == 0)
{
lean_ctor_set(v___x_351_, 1, v___y_355_);
v___x_362_ = v___x_351_;
goto v_reusejp_361_;
}
else
{
lean_object* v_reuseFailAlloc_363_; 
v_reuseFailAlloc_363_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_363_, 0, v_str_347_);
lean_ctor_set(v_reuseFailAlloc_363_, 1, v___y_355_);
lean_ctor_set(v_reuseFailAlloc_363_, 2, v_stopPos_349_);
v___x_362_ = v_reuseFailAlloc_363_;
goto v_reusejp_361_;
}
v_reusejp_361_:
{
return v___x_362_;
}
}
}
}
else
{
lean_object* v___x_366_; 
lean_del_object(v___x_351_);
lean_dec(v_stopPos_349_);
lean_dec(v_startPos_348_);
lean_dec_ref(v_str_347_);
v___x_366_ = ((lean_object*)(l_Substring_Raw_extract___closed__1));
return v___x_366_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_extract___boxed(lean_object* v_x_368_, lean_object* v_x_369_, lean_object* v_x_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Substring_Raw_extract(v_x_368_, v_x_369_, v_x_370_);
lean_dec(v_x_370_);
lean_dec(v_x_369_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* lean_substring_extract(lean_object* v_a_372_, lean_object* v_a_373_, lean_object* v_a_374_){
_start:
{
lean_object* v_str_375_; lean_object* v_startPos_376_; lean_object* v_stopPos_377_; lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_395_; 
v_str_375_ = lean_ctor_get(v_a_372_, 0);
v_startPos_376_ = lean_ctor_get(v_a_372_, 1);
v_stopPos_377_ = lean_ctor_get(v_a_372_, 2);
v_isSharedCheck_395_ = !lean_is_exclusive(v_a_372_);
if (v_isSharedCheck_395_ == 0)
{
v___x_379_ = v_a_372_;
v_isShared_380_ = v_isSharedCheck_395_;
goto v_resetjp_378_;
}
else
{
lean_inc(v_stopPos_377_);
lean_inc(v_startPos_376_);
lean_inc(v_str_375_);
lean_dec(v_a_372_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_395_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
uint8_t v___x_381_; 
v___x_381_ = lean_nat_dec_le(v_a_374_, v_a_373_);
if (v___x_381_ == 0)
{
lean_object* v___y_383_; lean_object* v___x_392_; uint8_t v___x_393_; 
v___x_392_ = lean_nat_add(v_startPos_376_, v_a_373_);
lean_dec(v_a_373_);
v___x_393_ = lean_nat_dec_le(v_stopPos_377_, v___x_392_);
if (v___x_393_ == 0)
{
v___y_383_ = v___x_392_;
goto v___jp_382_;
}
else
{
lean_dec(v___x_392_);
lean_inc(v_stopPos_377_);
v___y_383_ = v_stopPos_377_;
goto v___jp_382_;
}
v___jp_382_:
{
lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_384_ = lean_nat_add(v_startPos_376_, v_a_374_);
lean_dec(v_a_374_);
lean_dec(v_startPos_376_);
v___x_385_ = lean_nat_dec_le(v_stopPos_377_, v___x_384_);
if (v___x_385_ == 0)
{
lean_object* v___x_387_; 
lean_dec(v_stopPos_377_);
if (v_isShared_380_ == 0)
{
lean_ctor_set(v___x_379_, 2, v___x_384_);
lean_ctor_set(v___x_379_, 1, v___y_383_);
v___x_387_ = v___x_379_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v_str_375_);
lean_ctor_set(v_reuseFailAlloc_388_, 1, v___y_383_);
lean_ctor_set(v_reuseFailAlloc_388_, 2, v___x_384_);
v___x_387_ = v_reuseFailAlloc_388_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
return v___x_387_;
}
}
else
{
lean_object* v___x_390_; 
lean_dec(v___x_384_);
if (v_isShared_380_ == 0)
{
lean_ctor_set(v___x_379_, 1, v___y_383_);
v___x_390_ = v___x_379_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_391_; 
v_reuseFailAlloc_391_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_391_, 0, v_str_375_);
lean_ctor_set(v_reuseFailAlloc_391_, 1, v___y_383_);
lean_ctor_set(v_reuseFailAlloc_391_, 2, v_stopPos_377_);
v___x_390_ = v_reuseFailAlloc_391_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
return v___x_390_;
}
}
}
}
else
{
lean_object* v___x_394_; 
lean_del_object(v___x_379_);
lean_dec(v_stopPos_377_);
lean_dec(v_startPos_376_);
lean_dec_ref(v_str_375_);
lean_dec(v_a_374_);
lean_dec(v_a_373_);
v___x_394_ = ((lean_object*)(l_Substring_Raw_extract___closed__1));
return v___x_394_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg(lean_object* v_sep_401_){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; uint8_t v___x_404_; 
v___x_402_ = lean_unsigned_to_nat(0u);
v___x_403_ = lean_string_utf8_byte_size(v_sep_401_);
v___x_404_ = lean_nat_dec_eq(v___x_403_, v___x_402_);
if (v___x_404_ == 0)
{
lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_405_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_405_, 0, v_sep_401_);
lean_ctor_set(v___x_405_, 1, v___x_402_);
lean_ctor_set(v___x_405_, 2, v___x_403_);
v___x_406_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_405_);
v___x_407_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_407_, 0, v___x_405_);
lean_ctor_set(v___x_407_, 1, v___x_406_);
lean_ctor_set(v___x_407_, 2, v___x_402_);
lean_ctor_set(v___x_407_, 3, v___x_402_);
v___x_408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_408_, 0, v___x_402_);
lean_ctor_set(v___x_408_, 1, v___x_407_);
return v___x_408_;
}
else
{
lean_object* v___x_409_; 
lean_dec_ref(v_sep_401_);
v___x_409_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg___closed__1));
return v___x_409_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0(lean_object* v_sep_410_, lean_object* v_s_411_){
_start:
{
lean_object* v___x_412_; 
v___x_412_ = l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg(v_sep_410_);
return v___x_412_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___boxed(lean_object* v_sep_413_, lean_object* v_s_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0(v_sep_413_, v_s_414_);
lean_dec_ref(v_s_414_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___redArg(lean_object* v___x_416_, lean_object* v___x_417_, lean_object* v___x_418_, lean_object* v___x_419_, lean_object* v_a_420_, lean_object* v_b_421_){
_start:
{
if (lean_obj_tag(v_a_420_) == 0)
{
lean_object* v_currPos_422_; lean_object* v_searcher_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_543_; 
v_currPos_422_ = lean_ctor_get(v_a_420_, 0);
v_searcher_423_ = lean_ctor_get(v_a_420_, 1);
v_isSharedCheck_543_ = !lean_is_exclusive(v_a_420_);
if (v_isSharedCheck_543_ == 0)
{
v___x_425_ = v_a_420_;
v_isShared_426_ = v_isSharedCheck_543_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_searcher_423_);
lean_inc(v_currPos_422_);
lean_dec(v_a_420_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_543_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v_it_428_; lean_object* v_startInclusive_429_; lean_object* v_endExclusive_430_; lean_object* v_it_437_; lean_object* v_it_443_; lean_object* v_startPos_444_; lean_object* v_endPos_445_; 
switch(lean_obj_tag(v_searcher_423_))
{
case 0:
{
lean_object* v_pos_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_471_; 
lean_del_object(v___x_425_);
v_pos_459_ = lean_ctor_get(v_searcher_423_, 0);
v_isSharedCheck_471_ = !lean_is_exclusive(v_searcher_423_);
if (v_isSharedCheck_471_ == 0)
{
v___x_461_ = v_searcher_423_;
v_isShared_462_ = v_isSharedCheck_471_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_pos_459_);
lean_dec(v_searcher_423_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_471_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
lean_object* v_startInclusive_463_; lean_object* v_endExclusive_464_; lean_object* v___x_465_; uint8_t v_decide_466_; 
v_startInclusive_463_ = lean_ctor_get(v___x_418_, 1);
v_endExclusive_464_ = lean_ctor_get(v___x_418_, 2);
v___x_465_ = lean_nat_sub(v_endExclusive_464_, v_startInclusive_463_);
v_decide_466_ = lean_nat_dec_eq(v_pos_459_, v___x_465_);
lean_dec(v___x_465_);
if (v_decide_466_ == 0)
{
lean_object* v___x_468_; 
lean_inc(v_pos_459_);
if (v_isShared_462_ == 0)
{
lean_ctor_set_tag(v___x_461_, 1);
v___x_468_ = v___x_461_;
goto v_reusejp_467_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_pos_459_);
v___x_468_ = v_reuseFailAlloc_469_;
goto v_reusejp_467_;
}
v_reusejp_467_:
{
lean_inc(v_pos_459_);
v_it_443_ = v___x_468_;
v_startPos_444_ = v_pos_459_;
v_endPos_445_ = v_pos_459_;
goto v___jp_442_;
}
}
else
{
lean_object* v___x_470_; 
lean_del_object(v___x_461_);
v___x_470_ = lean_box(3);
lean_inc(v_pos_459_);
v_it_443_ = v___x_470_;
v_startPos_444_ = v_pos_459_;
v_endPos_445_ = v_pos_459_;
goto v___jp_442_;
}
}
}
case 1:
{
lean_object* v_pos_472_; lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_482_; 
v_pos_472_ = lean_ctor_get(v_searcher_423_, 0);
v_isSharedCheck_482_ = !lean_is_exclusive(v_searcher_423_);
if (v_isSharedCheck_482_ == 0)
{
v___x_474_ = v_searcher_423_;
v_isShared_475_ = v_isSharedCheck_482_;
goto v_resetjp_473_;
}
else
{
lean_inc(v_pos_472_);
lean_dec(v_searcher_423_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_482_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_480_; 
v___x_476_ = lean_nat_add(v___x_416_, v_pos_472_);
lean_dec(v_pos_472_);
v___x_477_ = lean_string_utf8_next_fast(v___x_417_, v___x_476_);
lean_dec(v___x_476_);
v___x_478_ = lean_nat_sub(v___x_477_, v___x_416_);
if (v_isShared_475_ == 0)
{
lean_ctor_set_tag(v___x_474_, 0);
lean_ctor_set(v___x_474_, 0, v___x_478_);
v___x_480_ = v___x_474_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v___x_478_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
v_it_437_ = v___x_480_;
goto v___jp_436_;
}
}
}
case 2:
{
lean_object* v_needle_483_; lean_object* v_table_484_; lean_object* v_stackPos_485_; lean_object* v_needlePos_486_; lean_object* v___x_488_; uint8_t v_isShared_489_; uint8_t v_isSharedCheck_542_; 
v_needle_483_ = lean_ctor_get(v_searcher_423_, 0);
v_table_484_ = lean_ctor_get(v_searcher_423_, 1);
v_stackPos_485_ = lean_ctor_get(v_searcher_423_, 2);
v_needlePos_486_ = lean_ctor_get(v_searcher_423_, 3);
v_isSharedCheck_542_ = !lean_is_exclusive(v_searcher_423_);
if (v_isSharedCheck_542_ == 0)
{
v___x_488_ = v_searcher_423_;
v_isShared_489_ = v_isSharedCheck_542_;
goto v_resetjp_487_;
}
else
{
lean_inc(v_needlePos_486_);
lean_inc(v_stackPos_485_);
lean_inc(v_table_484_);
lean_inc(v_needle_483_);
lean_dec(v_searcher_423_);
v___x_488_ = lean_box(0);
v_isShared_489_ = v_isSharedCheck_542_;
goto v_resetjp_487_;
}
v_resetjp_487_:
{
lean_object* v_str_490_; lean_object* v_startInclusive_491_; lean_object* v_endExclusive_492_; lean_object* v_basePos_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; uint8_t v___x_497_; 
v_str_490_ = lean_ctor_get(v_needle_483_, 0);
v_startInclusive_491_ = lean_ctor_get(v_needle_483_, 1);
v_endExclusive_492_ = lean_ctor_get(v_needle_483_, 2);
v_basePos_493_ = lean_nat_sub(v_stackPos_485_, v_needlePos_486_);
v___x_494_ = lean_nat_sub(v_endExclusive_492_, v_startInclusive_491_);
v___x_495_ = lean_nat_add(v_basePos_493_, v___x_494_);
v___x_496_ = lean_nat_sub(v___x_419_, v___x_416_);
v___x_497_ = lean_nat_dec_le(v___x_495_, v___x_496_);
lean_dec(v___x_495_);
if (v___x_497_ == 0)
{
lean_object* v___x_498_; lean_object* v___x_499_; uint8_t v___x_500_; 
lean_dec(v___x_494_);
lean_del_object(v___x_488_);
lean_dec(v_needlePos_486_);
lean_dec(v_stackPos_485_);
lean_dec_ref(v_table_484_);
lean_dec_ref(v_needle_483_);
v___x_498_ = lean_unsigned_to_nat(1u);
v___x_499_ = lean_nat_add(v_basePos_493_, v___x_498_);
lean_dec(v_basePos_493_);
v___x_500_ = lean_nat_dec_le(v___x_499_, v___x_496_);
lean_dec(v___x_496_);
lean_dec(v___x_499_);
if (v___x_500_ == 0)
{
lean_del_object(v___x_425_);
goto v___jp_456_;
}
else
{
lean_object* v___x_501_; 
v___x_501_ = lean_box(3);
v_it_437_ = v___x_501_;
goto v___jp_436_;
}
}
else
{
lean_object* v___x_502_; uint8_t v_stackByte_503_; lean_object* v___x_504_; uint8_t v_patByte_505_; uint8_t v___x_506_; 
lean_dec(v___x_496_);
lean_dec(v_basePos_493_);
v___x_502_ = lean_nat_add(v___x_416_, v_stackPos_485_);
v_stackByte_503_ = lean_string_get_byte_fast(v___x_417_, v___x_502_);
v___x_504_ = lean_nat_add(v_startInclusive_491_, v_needlePos_486_);
v_patByte_505_ = lean_string_get_byte_fast(v_str_490_, v___x_504_);
v___x_506_ = lean_uint8_dec_eq(v_stackByte_503_, v_patByte_505_);
if (v___x_506_ == 0)
{
lean_object* v___x_507_; uint8_t v_decide_508_; 
lean_dec(v___x_494_);
v___x_507_ = lean_unsigned_to_nat(0u);
v_decide_508_ = lean_nat_dec_eq(v_needlePos_486_, v___x_507_);
if (v_decide_508_ == 0)
{
lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v_newNeedlePos_511_; uint8_t v___x_512_; 
v___x_509_ = lean_unsigned_to_nat(1u);
v___x_510_ = lean_nat_sub(v_needlePos_486_, v___x_509_);
lean_dec(v_needlePos_486_);
v_newNeedlePos_511_ = lean_array_fget_borrowed(v_table_484_, v___x_510_);
lean_dec(v___x_510_);
v___x_512_ = lean_nat_dec_eq(v_newNeedlePos_511_, v___x_507_);
if (v___x_512_ == 0)
{
lean_object* v___x_514_; 
lean_inc(v_newNeedlePos_511_);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 3, v_newNeedlePos_511_);
v___x_514_ = v___x_488_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_515_; 
v_reuseFailAlloc_515_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_515_, 0, v_needle_483_);
lean_ctor_set(v_reuseFailAlloc_515_, 1, v_table_484_);
lean_ctor_set(v_reuseFailAlloc_515_, 2, v_stackPos_485_);
lean_ctor_set(v_reuseFailAlloc_515_, 3, v_newNeedlePos_511_);
v___x_514_ = v_reuseFailAlloc_515_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
v_it_437_ = v___x_514_;
goto v___jp_436_;
}
}
else
{
lean_object* v_nextStackPos_516_; lean_object* v___x_518_; 
v_nextStackPos_516_ = l_String_Slice_posGE___redArg(v___x_418_, v_stackPos_485_);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 3, v___x_507_);
lean_ctor_set(v___x_488_, 2, v_nextStackPos_516_);
v___x_518_ = v___x_488_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v_needle_483_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v_table_484_);
lean_ctor_set(v_reuseFailAlloc_519_, 2, v_nextStackPos_516_);
lean_ctor_set(v_reuseFailAlloc_519_, 3, v___x_507_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
v_it_437_ = v___x_518_;
goto v___jp_436_;
}
}
}
else
{
lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v_nextStackPos_522_; lean_object* v___x_524_; 
lean_dec(v_needlePos_486_);
v___x_520_ = lean_unsigned_to_nat(1u);
v___x_521_ = lean_nat_add(v_stackPos_485_, v___x_520_);
lean_dec(v_stackPos_485_);
v_nextStackPos_522_ = l_String_Slice_posGE___redArg(v___x_418_, v___x_521_);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 3, v___x_507_);
lean_ctor_set(v___x_488_, 2, v_nextStackPos_522_);
v___x_524_ = v___x_488_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v_needle_483_);
lean_ctor_set(v_reuseFailAlloc_525_, 1, v_table_484_);
lean_ctor_set(v_reuseFailAlloc_525_, 2, v_nextStackPos_522_);
lean_ctor_set(v_reuseFailAlloc_525_, 3, v___x_507_);
v___x_524_ = v_reuseFailAlloc_525_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
v_it_437_ = v___x_524_;
goto v___jp_436_;
}
}
}
else
{
lean_object* v___x_526_; lean_object* v_nextStackPos_527_; lean_object* v_nextNeedlePos_528_; uint8_t v_decide_529_; 
lean_del_object(v___x_425_);
v___x_526_ = lean_unsigned_to_nat(1u);
v_nextStackPos_527_ = lean_nat_add(v_stackPos_485_, v___x_526_);
lean_dec(v_stackPos_485_);
v_nextNeedlePos_528_ = lean_nat_add(v_needlePos_486_, v___x_526_);
lean_dec(v_needlePos_486_);
v_decide_529_ = lean_nat_dec_eq(v_nextNeedlePos_528_, v___x_494_);
lean_dec(v___x_494_);
if (v_decide_529_ == 0)
{
lean_object* v___x_531_; 
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 3, v_nextNeedlePos_528_);
lean_ctor_set(v___x_488_, 2, v_nextStackPos_527_);
v___x_531_ = v___x_488_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v_needle_483_);
lean_ctor_set(v_reuseFailAlloc_534_, 1, v_table_484_);
lean_ctor_set(v_reuseFailAlloc_534_, 2, v_nextStackPos_527_);
lean_ctor_set(v_reuseFailAlloc_534_, 3, v_nextNeedlePos_528_);
v___x_531_ = v_reuseFailAlloc_534_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
lean_object* v___x_532_; 
v___x_532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_532_, 0, v_currPos_422_);
lean_ctor_set(v___x_532_, 1, v___x_531_);
v_a_420_ = v___x_532_;
goto _start;
}
}
else
{
lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_540_; 
v___x_535_ = lean_nat_sub(v_nextStackPos_527_, v_nextNeedlePos_528_);
lean_dec(v_nextNeedlePos_528_);
v___x_536_ = l_String_Slice_pos_x21(v___x_418_, v___x_535_);
lean_dec(v___x_535_);
v___x_537_ = l_String_Slice_pos_x21(v___x_418_, v_nextStackPos_527_);
v___x_538_ = lean_unsigned_to_nat(0u);
if (v_isShared_489_ == 0)
{
lean_ctor_set(v___x_488_, 3, v___x_538_);
lean_ctor_set(v___x_488_, 2, v_nextStackPos_527_);
v___x_540_ = v___x_488_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_needle_483_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v_table_484_);
lean_ctor_set(v_reuseFailAlloc_541_, 2, v_nextStackPos_527_);
lean_ctor_set(v_reuseFailAlloc_541_, 3, v___x_538_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
v_it_443_ = v___x_540_;
v_startPos_444_ = v___x_536_;
v_endPos_445_ = v___x_537_;
goto v___jp_442_;
}
}
}
}
}
}
default: 
{
lean_del_object(v___x_425_);
goto v___jp_456_;
}
}
v___jp_427_:
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_431_ = lean_nat_add(v___x_416_, v_startInclusive_429_);
lean_dec(v_startInclusive_429_);
v___x_432_ = lean_nat_add(v___x_416_, v_endExclusive_430_);
lean_dec(v_endExclusive_430_);
lean_inc_ref(v___x_417_);
v___x_433_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_433_, 0, v___x_417_);
lean_ctor_set(v___x_433_, 1, v___x_431_);
lean_ctor_set(v___x_433_, 2, v___x_432_);
v___x_434_ = lean_array_push(v_b_421_, v___x_433_);
v_a_420_ = v_it_428_;
v_b_421_ = v___x_434_;
goto _start;
}
v___jp_436_:
{
lean_object* v___x_439_; 
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 1, v_it_437_);
v___x_439_ = v___x_425_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v_currPos_422_);
lean_ctor_set(v_reuseFailAlloc_441_, 1, v_it_437_);
v___x_439_ = v_reuseFailAlloc_441_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
v_a_420_ = v___x_439_;
goto _start;
}
}
v___jp_442_:
{
lean_object* v_slice_446_; lean_object* v_startInclusive_447_; lean_object* v_endExclusive_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_455_; 
v_slice_446_ = l_String_Slice_subslice_x21(v___x_418_, v_currPos_422_, v_startPos_444_);
v_startInclusive_447_ = lean_ctor_get(v_slice_446_, 0);
v_endExclusive_448_ = lean_ctor_get(v_slice_446_, 1);
v_isSharedCheck_455_ = !lean_is_exclusive(v_slice_446_);
if (v_isSharedCheck_455_ == 0)
{
v___x_450_ = v_slice_446_;
v_isShared_451_ = v_isSharedCheck_455_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_endExclusive_448_);
lean_inc(v_startInclusive_447_);
lean_dec(v_slice_446_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_455_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v_nextIt_453_; 
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 1, v_it_443_);
lean_ctor_set(v___x_450_, 0, v_endPos_445_);
v_nextIt_453_ = v___x_450_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_endPos_445_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v_it_443_);
v_nextIt_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
v_it_428_ = v_nextIt_453_;
v_startInclusive_429_ = v_startInclusive_447_;
v_endExclusive_430_ = v_endExclusive_448_;
goto v___jp_427_;
}
}
}
v___jp_456_:
{
lean_object* v___x_457_; lean_object* v___x_458_; 
v___x_457_ = lean_nat_sub(v___x_419_, v___x_416_);
v___x_458_ = lean_box(1);
v_it_428_ = v___x_458_;
v_startInclusive_429_ = v_currPos_422_;
v_endExclusive_430_ = v___x_457_;
goto v___jp_427_;
}
}
}
else
{
lean_dec_ref(v___x_417_);
return v_b_421_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___redArg___boxed(lean_object* v___x_544_, lean_object* v___x_545_, lean_object* v___x_546_, lean_object* v___x_547_, lean_object* v_a_548_, lean_object* v_b_549_){
_start:
{
lean_object* v_res_550_; 
v_res_550_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___redArg(v___x_544_, v___x_545_, v___x_546_, v___x_547_, v_a_548_, v_b_549_);
lean_dec(v___x_547_);
lean_dec_ref(v___x_546_);
lean_dec(v___x_544_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Substring_Raw_splitOn_spec__2(lean_object* v_a_551_, lean_object* v_a_552_){
_start:
{
if (lean_obj_tag(v_a_551_) == 0)
{
lean_object* v___x_553_; 
v___x_553_ = l_List_reverse___redArg(v_a_552_);
return v___x_553_;
}
else
{
lean_object* v_head_554_; lean_object* v_tail_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_573_; 
v_head_554_ = lean_ctor_get(v_a_551_, 0);
v_tail_555_ = lean_ctor_get(v_a_551_, 1);
v_isSharedCheck_573_ = !lean_is_exclusive(v_a_551_);
if (v_isSharedCheck_573_ == 0)
{
v___x_557_ = v_a_551_;
v_isShared_558_ = v_isSharedCheck_573_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_tail_555_);
lean_inc(v_head_554_);
lean_dec(v_a_551_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_573_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v_str_559_; lean_object* v_startInclusive_560_; lean_object* v_endExclusive_561_; lean_object* v___x_563_; uint8_t v_isShared_564_; uint8_t v_isSharedCheck_572_; 
v_str_559_ = lean_ctor_get(v_head_554_, 0);
v_startInclusive_560_ = lean_ctor_get(v_head_554_, 1);
v_endExclusive_561_ = lean_ctor_get(v_head_554_, 2);
v_isSharedCheck_572_ = !lean_is_exclusive(v_head_554_);
if (v_isSharedCheck_572_ == 0)
{
v___x_563_ = v_head_554_;
v_isShared_564_ = v_isSharedCheck_572_;
goto v_resetjp_562_;
}
else
{
lean_inc(v_endExclusive_561_);
lean_inc(v_startInclusive_560_);
lean_inc(v_str_559_);
lean_dec(v_head_554_);
v___x_563_ = lean_box(0);
v_isShared_564_ = v_isSharedCheck_572_;
goto v_resetjp_562_;
}
v_resetjp_562_:
{
lean_object* v___x_566_; 
if (v_isShared_564_ == 0)
{
v___x_566_ = v___x_563_;
goto v_reusejp_565_;
}
else
{
lean_object* v_reuseFailAlloc_571_; 
v_reuseFailAlloc_571_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_571_, 0, v_str_559_);
lean_ctor_set(v_reuseFailAlloc_571_, 1, v_startInclusive_560_);
lean_ctor_set(v_reuseFailAlloc_571_, 2, v_endExclusive_561_);
v___x_566_ = v_reuseFailAlloc_571_;
goto v_reusejp_565_;
}
v_reusejp_565_:
{
lean_object* v___x_568_; 
if (v_isShared_558_ == 0)
{
lean_ctor_set(v___x_557_, 1, v_a_552_);
lean_ctor_set(v___x_557_, 0, v___x_566_);
v___x_568_ = v___x_557_;
goto v_reusejp_567_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v___x_566_);
lean_ctor_set(v_reuseFailAlloc_570_, 1, v_a_552_);
v___x_568_ = v_reuseFailAlloc_570_;
goto v_reusejp_567_;
}
v_reusejp_567_:
{
v_a_551_ = v_tail_555_;
v_a_552_ = v___x_568_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_splitOn(lean_object* v_s_576_, lean_object* v_sep_577_){
_start:
{
lean_object* v___x_578_; uint8_t v___x_579_; 
v___x_578_ = ((lean_object*)(l_Substring_Raw_extract___closed__0));
v___x_579_ = lean_string_dec_eq(v_sep_577_, v___x_578_);
if (v___x_579_ == 0)
{
lean_object* v_str_580_; lean_object* v_startPos_581_; lean_object* v_stopPos_582_; uint8_t v___x_586_; 
v_str_580_ = lean_ctor_get(v_s_576_, 0);
v_startPos_581_ = lean_ctor_get(v_s_576_, 1);
v_stopPos_582_ = lean_ctor_get(v_s_576_, 2);
v___x_586_ = lean_string_is_valid_pos(v_str_580_, v_startPos_581_);
if (v___x_586_ == 0)
{
lean_dec_ref(v_sep_577_);
goto v___jp_583_;
}
else
{
uint8_t v___x_587_; 
v___x_587_ = lean_string_is_valid_pos(v_str_580_, v_stopPos_582_);
if (v___x_587_ == 0)
{
lean_dec_ref(v_sep_577_);
goto v___jp_583_;
}
else
{
uint8_t v___x_588_; 
v___x_588_ = lean_nat_dec_le(v_startPos_581_, v_stopPos_582_);
if (v___x_588_ == 0)
{
lean_dec_ref(v_sep_577_);
goto v___jp_583_;
}
else
{
lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_601_; 
lean_inc(v_stopPos_582_);
lean_inc(v_startPos_581_);
lean_inc_ref(v_str_580_);
v_isSharedCheck_601_ = !lean_is_exclusive(v_s_576_);
if (v_isSharedCheck_601_ == 0)
{
lean_object* v_unused_602_; lean_object* v_unused_603_; lean_object* v_unused_604_; 
v_unused_602_ = lean_ctor_get(v_s_576_, 2);
lean_dec(v_unused_602_);
v_unused_603_ = lean_ctor_get(v_s_576_, 1);
lean_dec(v_unused_603_);
v_unused_604_ = lean_ctor_get(v_s_576_, 0);
lean_dec(v_unused_604_);
v___x_590_ = v_s_576_;
v_isShared_591_ = v_isSharedCheck_601_;
goto v_resetjp_589_;
}
else
{
lean_dec(v_s_576_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_601_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
lean_object* v___x_593_; 
lean_inc(v_stopPos_582_);
lean_inc(v_startPos_581_);
lean_inc_ref(v_str_580_);
if (v_isShared_591_ == 0)
{
v___x_593_ = v___x_590_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_str_580_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v_startPos_581_);
lean_ctor_set(v_reuseFailAlloc_600_, 2, v_stopPos_582_);
v___x_593_ = v_reuseFailAlloc_600_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_594_ = l_String_Slice_splitToSubslice___at___00Substring_Raw_splitOn_spec__0___redArg(v_sep_577_);
v___x_595_ = ((lean_object*)(l_Substring_Raw_splitOn___closed__0));
v___x_596_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___redArg(v_startPos_581_, v_str_580_, v___x_593_, v_stopPos_582_, v___x_594_, v___x_595_);
lean_dec(v_stopPos_582_);
lean_dec_ref(v___x_593_);
lean_dec(v_startPos_581_);
v___x_597_ = lean_array_to_list(v___x_596_);
v___x_598_ = lean_box(0);
v___x_599_ = l_List_mapTR_loop___at___00Substring_Raw_splitOn_spec__2(v___x_597_, v___x_598_);
return v___x_599_;
}
}
}
}
}
v___jp_583_:
{
lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_584_ = lean_box(0);
v___x_585_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_585_, 0, v_s_576_);
lean_ctor_set(v___x_585_, 1, v___x_584_);
return v___x_585_;
}
}
else
{
lean_object* v___x_605_; lean_object* v___x_606_; 
lean_dec_ref(v_sep_577_);
v___x_605_ = lean_box(0);
v___x_606_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_606_, 0, v_s_576_);
lean_ctor_set(v___x_606_, 1, v___x_605_);
return v___x_606_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1(lean_object* v___x_607_, lean_object* v___x_608_, lean_object* v_sep_609_, lean_object* v___x_610_, lean_object* v___x_611_, lean_object* v_inst_612_, lean_object* v_R_613_, lean_object* v_a_614_, lean_object* v_b_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___redArg(v___x_607_, v___x_608_, v___x_610_, v___x_611_, v_a_614_, v_b_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1___boxed(lean_object* v___x_617_, lean_object* v___x_618_, lean_object* v_sep_619_, lean_object* v___x_620_, lean_object* v___x_621_, lean_object* v_inst_622_, lean_object* v_R_623_, lean_object* v_a_624_, lean_object* v_b_625_){
_start:
{
lean_object* v_res_626_; 
v_res_626_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Substring_Raw_splitOn_spec__1(v___x_617_, v___x_618_, v_sep_619_, v___x_620_, v___x_621_, v_inst_622_, v_R_623_, v_a_624_, v_b_625_);
lean_dec(v___x_621_);
lean_dec_ref(v___x_620_);
lean_dec_ref(v_sep_619_);
lean_dec(v___x_617_);
return v_res_626_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg___lam__0(lean_object* v___y_627_, lean_object* v_f_628_, lean_object* v_it_629_, lean_object* v_acc_630_, lean_object* v_hP_631_, lean_object* v_recur_632_){
_start:
{
lean_object* v_str_633_; lean_object* v_startInclusive_634_; lean_object* v_endExclusive_635_; lean_object* v___x_636_; uint8_t v_decide_637_; 
v_str_633_ = lean_ctor_get(v___y_627_, 0);
v_startInclusive_634_ = lean_ctor_get(v___y_627_, 1);
v_endExclusive_635_ = lean_ctor_get(v___y_627_, 2);
v___x_636_ = lean_nat_sub(v_endExclusive_635_, v_startInclusive_634_);
v_decide_637_ = lean_nat_dec_eq(v_it_629_, v___x_636_);
lean_dec(v___x_636_);
if (v_decide_637_ == 0)
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; uint32_t v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_638_ = lean_nat_add(v_startInclusive_634_, v_it_629_);
v___x_639_ = lean_string_utf8_next_fast(v_str_633_, v___x_638_);
v___x_640_ = lean_nat_sub(v___x_639_, v_startInclusive_634_);
v___x_641_ = lean_string_utf8_get_fast(v_str_633_, v___x_638_);
lean_dec(v___x_638_);
v___x_642_ = lean_box_uint32(v___x_641_);
v___x_643_ = lean_apply_2(v_f_628_, v_acc_630_, v___x_642_);
v___x_644_ = lean_apply_4(v_recur_632_, v___x_640_, v___x_643_, lean_box(0), lean_box(0));
return v___x_644_;
}
else
{
lean_dec(v_recur_632_);
lean_dec(v_f_628_);
return v_acc_630_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg___lam__0___boxed(lean_object* v___y_645_, lean_object* v_f_646_, lean_object* v_it_647_, lean_object* v_acc_648_, lean_object* v_hP_649_, lean_object* v_recur_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Substring_Raw_foldl___redArg___lam__0(v___y_645_, v_f_646_, v_it_647_, v_acc_648_, v_hP_649_, v_recur_650_);
lean_dec(v_it_647_);
lean_dec_ref(v___y_645_);
return v_res_651_;
}
}
static lean_object* _init_l_Substring_Raw_foldl___redArg___closed__3(void){
_start:
{
lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_655_ = ((lean_object*)(l_Substring_Raw_foldl___redArg___closed__2));
v___x_656_ = lean_unsigned_to_nat(14u);
v___x_657_ = lean_unsigned_to_nat(22u);
v___x_658_ = ((lean_object*)(l_Substring_Raw_foldl___redArg___closed__1));
v___x_659_ = ((lean_object*)(l_Substring_Raw_foldl___redArg___closed__0));
v___x_660_ = l_mkPanicMessageWithDecl(v___x_659_, v___x_658_, v___x_657_, v___x_656_, v___x_655_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldl___redArg(lean_object* v_f_661_, lean_object* v_init_662_, lean_object* v_s_663_){
_start:
{
lean_object* v_str_664_; lean_object* v_startPos_665_; lean_object* v_stopPos_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_685_; 
v_str_664_ = lean_ctor_get(v_s_663_, 0);
v_startPos_665_ = lean_ctor_get(v_s_663_, 1);
v_stopPos_666_ = lean_ctor_get(v_s_663_, 2);
v_isSharedCheck_685_ = !lean_is_exclusive(v_s_663_);
if (v_isSharedCheck_685_ == 0)
{
v___x_668_ = v_s_663_;
v_isShared_669_ = v_isSharedCheck_685_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_stopPos_666_);
lean_inc(v_startPos_665_);
lean_inc(v_str_664_);
lean_dec(v_s_663_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_685_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___y_671_; lean_object* v___x_675_; uint8_t v___x_679_; 
v___x_675_ = l_String_instInhabitedSlice;
v___x_679_ = lean_string_is_valid_pos(v_str_664_, v_startPos_665_);
if (v___x_679_ == 0)
{
lean_del_object(v___x_668_);
lean_dec(v_stopPos_666_);
lean_dec(v_startPos_665_);
lean_dec_ref(v_str_664_);
goto v___jp_676_;
}
else
{
uint8_t v___x_680_; 
v___x_680_ = lean_string_is_valid_pos(v_str_664_, v_stopPos_666_);
if (v___x_680_ == 0)
{
lean_del_object(v___x_668_);
lean_dec(v_stopPos_666_);
lean_dec(v_startPos_665_);
lean_dec_ref(v_str_664_);
goto v___jp_676_;
}
else
{
uint8_t v___x_681_; 
v___x_681_ = lean_nat_dec_le(v_startPos_665_, v_stopPos_666_);
if (v___x_681_ == 0)
{
lean_del_object(v___x_668_);
lean_dec(v_stopPos_666_);
lean_dec(v_startPos_665_);
lean_dec_ref(v_str_664_);
goto v___jp_676_;
}
else
{
lean_object* v___x_683_; 
if (v_isShared_669_ == 0)
{
v___x_683_ = v___x_668_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v_str_664_);
lean_ctor_set(v_reuseFailAlloc_684_, 1, v_startPos_665_);
lean_ctor_set(v_reuseFailAlloc_684_, 2, v_stopPos_666_);
v___x_683_ = v_reuseFailAlloc_684_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
v___y_671_ = v___x_683_;
goto v___jp_670_;
}
}
}
}
v___jp_670_:
{
lean_object* v___f_672_; lean_object* v___x_673_; lean_object* v___x_674_; 
v___f_672_ = lean_alloc_closure((void*)(l_Substring_Raw_foldl___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_672_, 0, v___y_671_);
lean_closure_set(v___f_672_, 1, v_f_661_);
v___x_673_ = lean_unsigned_to_nat(0u);
v___x_674_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_672_, v___x_673_, v_init_662_, lean_box(0));
return v___x_674_;
}
v___jp_676_:
{
lean_object* v___x_677_; lean_object* v___x_678_; 
v___x_677_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_678_ = l_panic___redArg(v___x_675_, v___x_677_);
v___y_671_ = v___x_678_;
goto v___jp_670_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldl(lean_object* v_00_u03b1_686_, lean_object* v_f_687_, lean_object* v_init_688_, lean_object* v_s_689_){
_start:
{
lean_object* v_str_690_; lean_object* v_startPos_691_; lean_object* v_stopPos_692_; lean_object* v___x_694_; uint8_t v_isShared_695_; uint8_t v_isSharedCheck_711_; 
v_str_690_ = lean_ctor_get(v_s_689_, 0);
v_startPos_691_ = lean_ctor_get(v_s_689_, 1);
v_stopPos_692_ = lean_ctor_get(v_s_689_, 2);
v_isSharedCheck_711_ = !lean_is_exclusive(v_s_689_);
if (v_isSharedCheck_711_ == 0)
{
v___x_694_ = v_s_689_;
v_isShared_695_ = v_isSharedCheck_711_;
goto v_resetjp_693_;
}
else
{
lean_inc(v_stopPos_692_);
lean_inc(v_startPos_691_);
lean_inc(v_str_690_);
lean_dec(v_s_689_);
v___x_694_ = lean_box(0);
v_isShared_695_ = v_isSharedCheck_711_;
goto v_resetjp_693_;
}
v_resetjp_693_:
{
lean_object* v___y_697_; lean_object* v___x_701_; uint8_t v___x_705_; 
v___x_701_ = l_String_instInhabitedSlice;
v___x_705_ = lean_string_is_valid_pos(v_str_690_, v_startPos_691_);
if (v___x_705_ == 0)
{
lean_del_object(v___x_694_);
lean_dec(v_stopPos_692_);
lean_dec(v_startPos_691_);
lean_dec_ref(v_str_690_);
goto v___jp_702_;
}
else
{
uint8_t v___x_706_; 
v___x_706_ = lean_string_is_valid_pos(v_str_690_, v_stopPos_692_);
if (v___x_706_ == 0)
{
lean_del_object(v___x_694_);
lean_dec(v_stopPos_692_);
lean_dec(v_startPos_691_);
lean_dec_ref(v_str_690_);
goto v___jp_702_;
}
else
{
uint8_t v___x_707_; 
v___x_707_ = lean_nat_dec_le(v_startPos_691_, v_stopPos_692_);
if (v___x_707_ == 0)
{
lean_del_object(v___x_694_);
lean_dec(v_stopPos_692_);
lean_dec(v_startPos_691_);
lean_dec_ref(v_str_690_);
goto v___jp_702_;
}
else
{
lean_object* v___x_709_; 
if (v_isShared_695_ == 0)
{
v___x_709_ = v___x_694_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_str_690_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_startPos_691_);
lean_ctor_set(v_reuseFailAlloc_710_, 2, v_stopPos_692_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
v___y_697_ = v___x_709_;
goto v___jp_696_;
}
}
}
}
v___jp_696_:
{
lean_object* v___f_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
v___f_698_ = lean_alloc_closure((void*)(l_Substring_Raw_foldl___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_698_, 0, v___y_697_);
lean_closure_set(v___f_698_, 1, v_f_687_);
v___x_699_ = lean_unsigned_to_nat(0u);
v___x_700_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_698_, v___x_699_, v_init_688_, lean_box(0));
return v___x_700_;
}
v___jp_702_:
{
lean_object* v___x_703_; lean_object* v___x_704_; 
v___x_703_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_704_ = l_panic___redArg(v___x_701_, v___x_703_);
v___y_697_ = v___x_704_;
goto v___jp_696_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg___lam__0(lean_object* v___y_712_, lean_object* v_f_713_, lean_object* v_it_714_, lean_object* v_acc_715_, lean_object* v_hP_716_, lean_object* v_recur_717_){
_start:
{
lean_object* v___x_718_; uint8_t v_decide_719_; 
v___x_718_ = lean_unsigned_to_nat(0u);
v_decide_719_ = lean_nat_dec_eq(v_it_714_, v___x_718_);
if (v_decide_719_ == 0)
{
lean_object* v_str_720_; lean_object* v_startInclusive_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v_prevPos_724_; lean_object* v___x_725_; uint32_t v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
v_str_720_ = lean_ctor_get(v___y_712_, 0);
v_startInclusive_721_ = lean_ctor_get(v___y_712_, 1);
v___x_722_ = lean_unsigned_to_nat(1u);
v___x_723_ = lean_nat_sub(v_it_714_, v___x_722_);
v_prevPos_724_ = l_String_Slice_posLE(v___y_712_, v___x_723_);
v___x_725_ = lean_nat_add(v_startInclusive_721_, v_prevPos_724_);
v___x_726_ = lean_string_utf8_get_fast(v_str_720_, v___x_725_);
lean_dec(v___x_725_);
v___x_727_ = lean_box_uint32(v___x_726_);
v___x_728_ = lean_apply_2(v_f_713_, v___x_727_, v_acc_715_);
v___x_729_ = lean_apply_4(v_recur_717_, v_prevPos_724_, v___x_728_, lean_box(0), lean_box(0));
return v___x_729_;
}
else
{
lean_dec(v_recur_717_);
lean_dec(v_f_713_);
return v_acc_715_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg___lam__0___boxed(lean_object* v___y_730_, lean_object* v_f_731_, lean_object* v_it_732_, lean_object* v_acc_733_, lean_object* v_hP_734_, lean_object* v_recur_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_Substring_Raw_foldr___redArg___lam__0(v___y_730_, v_f_731_, v_it_732_, v_acc_733_, v_hP_734_, v_recur_735_);
lean_dec(v_it_732_);
lean_dec_ref(v___y_730_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldr___redArg(lean_object* v_f_737_, lean_object* v_init_738_, lean_object* v_s_739_){
_start:
{
lean_object* v_str_740_; lean_object* v_startPos_741_; lean_object* v_stopPos_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_761_; 
v_str_740_ = lean_ctor_get(v_s_739_, 0);
v_startPos_741_ = lean_ctor_get(v_s_739_, 1);
v_stopPos_742_ = lean_ctor_get(v_s_739_, 2);
v_isSharedCheck_761_ = !lean_is_exclusive(v_s_739_);
if (v_isSharedCheck_761_ == 0)
{
v___x_744_ = v_s_739_;
v_isShared_745_ = v_isSharedCheck_761_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_stopPos_742_);
lean_inc(v_startPos_741_);
lean_inc(v_str_740_);
lean_dec(v_s_739_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_761_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
lean_object* v___y_747_; lean_object* v___x_751_; uint8_t v___x_755_; 
v___x_751_ = l_String_instInhabitedSlice;
v___x_755_ = lean_string_is_valid_pos(v_str_740_, v_startPos_741_);
if (v___x_755_ == 0)
{
lean_del_object(v___x_744_);
lean_dec(v_stopPos_742_);
lean_dec(v_startPos_741_);
lean_dec_ref(v_str_740_);
goto v___jp_752_;
}
else
{
uint8_t v___x_756_; 
v___x_756_ = lean_string_is_valid_pos(v_str_740_, v_stopPos_742_);
if (v___x_756_ == 0)
{
lean_del_object(v___x_744_);
lean_dec(v_stopPos_742_);
lean_dec(v_startPos_741_);
lean_dec_ref(v_str_740_);
goto v___jp_752_;
}
else
{
uint8_t v___x_757_; 
v___x_757_ = lean_nat_dec_le(v_startPos_741_, v_stopPos_742_);
if (v___x_757_ == 0)
{
lean_del_object(v___x_744_);
lean_dec(v_stopPos_742_);
lean_dec(v_startPos_741_);
lean_dec_ref(v_str_740_);
goto v___jp_752_;
}
else
{
lean_object* v___x_759_; 
if (v_isShared_745_ == 0)
{
v___x_759_ = v___x_744_;
goto v_reusejp_758_;
}
else
{
lean_object* v_reuseFailAlloc_760_; 
v_reuseFailAlloc_760_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_760_, 0, v_str_740_);
lean_ctor_set(v_reuseFailAlloc_760_, 1, v_startPos_741_);
lean_ctor_set(v_reuseFailAlloc_760_, 2, v_stopPos_742_);
v___x_759_ = v_reuseFailAlloc_760_;
goto v_reusejp_758_;
}
v_reusejp_758_:
{
v___y_747_ = v___x_759_;
goto v___jp_746_;
}
}
}
}
v___jp_746_:
{
lean_object* v___f_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
lean_inc_ref(v___y_747_);
v___f_748_ = lean_alloc_closure((void*)(l_Substring_Raw_foldr___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_748_, 0, v___y_747_);
lean_closure_set(v___f_748_, 1, v_f_737_);
v___x_749_ = l_String_Slice_revPositions(v___y_747_);
lean_dec_ref(v___y_747_);
v___x_750_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_748_, v___x_749_, v_init_738_, lean_box(0));
return v___x_750_;
}
v___jp_752_:
{
lean_object* v___x_753_; lean_object* v___x_754_; 
v___x_753_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_754_ = l_panic___redArg(v___x_751_, v___x_753_);
v___y_747_ = v___x_754_;
goto v___jp_746_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_foldr(lean_object* v_00_u03b1_762_, lean_object* v_f_763_, lean_object* v_init_764_, lean_object* v_s_765_){
_start:
{
lean_object* v_str_766_; lean_object* v_startPos_767_; lean_object* v_stopPos_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_787_; 
v_str_766_ = lean_ctor_get(v_s_765_, 0);
v_startPos_767_ = lean_ctor_get(v_s_765_, 1);
v_stopPos_768_ = lean_ctor_get(v_s_765_, 2);
v_isSharedCheck_787_ = !lean_is_exclusive(v_s_765_);
if (v_isSharedCheck_787_ == 0)
{
v___x_770_ = v_s_765_;
v_isShared_771_ = v_isSharedCheck_787_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_stopPos_768_);
lean_inc(v_startPos_767_);
lean_inc(v_str_766_);
lean_dec(v_s_765_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_787_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
lean_object* v___y_773_; lean_object* v___x_777_; uint8_t v___x_781_; 
v___x_777_ = l_String_instInhabitedSlice;
v___x_781_ = lean_string_is_valid_pos(v_str_766_, v_startPos_767_);
if (v___x_781_ == 0)
{
lean_del_object(v___x_770_);
lean_dec(v_stopPos_768_);
lean_dec(v_startPos_767_);
lean_dec_ref(v_str_766_);
goto v___jp_778_;
}
else
{
uint8_t v___x_782_; 
v___x_782_ = lean_string_is_valid_pos(v_str_766_, v_stopPos_768_);
if (v___x_782_ == 0)
{
lean_del_object(v___x_770_);
lean_dec(v_stopPos_768_);
lean_dec(v_startPos_767_);
lean_dec_ref(v_str_766_);
goto v___jp_778_;
}
else
{
uint8_t v___x_783_; 
v___x_783_ = lean_nat_dec_le(v_startPos_767_, v_stopPos_768_);
if (v___x_783_ == 0)
{
lean_del_object(v___x_770_);
lean_dec(v_stopPos_768_);
lean_dec(v_startPos_767_);
lean_dec_ref(v_str_766_);
goto v___jp_778_;
}
else
{
lean_object* v___x_785_; 
if (v_isShared_771_ == 0)
{
v___x_785_ = v___x_770_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_786_; 
v_reuseFailAlloc_786_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_786_, 0, v_str_766_);
lean_ctor_set(v_reuseFailAlloc_786_, 1, v_startPos_767_);
lean_ctor_set(v_reuseFailAlloc_786_, 2, v_stopPos_768_);
v___x_785_ = v_reuseFailAlloc_786_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
v___y_773_ = v___x_785_;
goto v___jp_772_;
}
}
}
}
v___jp_772_:
{
lean_object* v___f_774_; lean_object* v___x_775_; lean_object* v___x_776_; 
lean_inc_ref(v___y_773_);
v___f_774_ = lean_alloc_closure((void*)(l_Substring_Raw_foldr___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_774_, 0, v___y_773_);
lean_closure_set(v___f_774_, 1, v_f_763_);
v___x_775_ = l_String_Slice_revPositions(v___y_773_);
lean_dec_ref(v___y_773_);
v___x_776_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_774_, v___x_775_, v_init_764_, lean_box(0));
return v___x_776_;
}
v___jp_778_:
{
lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_779_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_780_ = l_panic___redArg(v___x_777_, v___x_779_);
v___y_773_ = v___x_780_;
goto v___jp_772_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_any___lam__0(lean_object* v___x_788_, lean_object* v_s_789_, lean_object* v___y_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_, lean_object* v___y_794_, lean_object* v___y_795_){
_start:
{
lean_object* v___x_796_; 
v___x_796_ = l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_instIteratorLoopIdSearchStep___redArg___lam__2(v_s_789_, v___x_788_, v___y_790_, lean_box(0), lean_box(0), v___y_793_, v___y_794_, v___y_795_);
return v___x_796_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_any(lean_object* v_s_797_, lean_object* v_p_798_){
_start:
{
lean_object* v___x_799_; lean_object* v_str_800_; lean_object* v_startPos_801_; lean_object* v_stopPos_802_; lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_820_; 
lean_inc_ref(v_p_798_);
v___x_799_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v_p_798_);
v_str_800_ = lean_ctor_get(v_s_797_, 0);
v_startPos_801_ = lean_ctor_get(v_s_797_, 1);
v_stopPos_802_ = lean_ctor_get(v_s_797_, 2);
v_isSharedCheck_820_ = !lean_is_exclusive(v_s_797_);
if (v_isSharedCheck_820_ == 0)
{
v___x_804_ = v_s_797_;
v_isShared_805_ = v_isSharedCheck_820_;
goto v_resetjp_803_;
}
else
{
lean_inc(v_stopPos_802_);
lean_inc(v_startPos_801_);
lean_inc(v_str_800_);
lean_dec(v_s_797_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_820_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v___x_806_; lean_object* v___f_807_; lean_object* v___x_808_; uint8_t v___x_813_; 
v___x_806_ = l_String_instInhabitedSlice;
v___f_807_ = lean_alloc_closure((void*)(l_Substring_Raw_any___lam__0), 8, 1);
lean_closure_set(v___f_807_, 0, v___x_799_);
v___x_808_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed), 3, 2);
lean_closure_set(v___x_808_, 0, lean_box(0));
lean_closure_set(v___x_808_, 1, v_p_798_);
v___x_813_ = lean_string_is_valid_pos(v_str_800_, v_startPos_801_);
if (v___x_813_ == 0)
{
lean_del_object(v___x_804_);
lean_dec(v_stopPos_802_);
lean_dec(v_startPos_801_);
lean_dec_ref(v_str_800_);
goto v___jp_809_;
}
else
{
uint8_t v___x_814_; 
v___x_814_ = lean_string_is_valid_pos(v_str_800_, v_stopPos_802_);
if (v___x_814_ == 0)
{
lean_del_object(v___x_804_);
lean_dec(v_stopPos_802_);
lean_dec(v_startPos_801_);
lean_dec_ref(v_str_800_);
goto v___jp_809_;
}
else
{
uint8_t v___x_815_; 
v___x_815_ = lean_nat_dec_le(v_startPos_801_, v_stopPos_802_);
if (v___x_815_ == 0)
{
lean_del_object(v___x_804_);
lean_dec(v_stopPos_802_);
lean_dec(v_startPos_801_);
lean_dec_ref(v_str_800_);
goto v___jp_809_;
}
else
{
lean_object* v___x_817_; 
if (v_isShared_805_ == 0)
{
v___x_817_ = v___x_804_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v_str_800_);
lean_ctor_set(v_reuseFailAlloc_819_, 1, v_startPos_801_);
lean_ctor_set(v_reuseFailAlloc_819_, 2, v_stopPos_802_);
v___x_817_ = v_reuseFailAlloc_819_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
uint8_t v___x_818_; 
v___x_818_ = l_String_Slice_contains___redArg(v___f_807_, v___x_817_, v___x_808_);
return v___x_818_;
}
}
}
}
v___jp_809_:
{
lean_object* v___x_810_; lean_object* v___x_811_; uint8_t v___x_812_; 
v___x_810_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_811_ = l_panic___redArg(v___x_806_, v___x_810_);
v___x_812_ = l_String_Slice_contains___redArg(v___f_807_, v___x_811_, v___x_808_);
return v___x_812_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_any___boxed(lean_object* v_s_821_, lean_object* v_p_822_){
_start:
{
uint8_t v_res_823_; lean_object* v_r_824_; 
v_res_823_ = l_Substring_Raw_any(v_s_821_, v_p_822_);
v_r_824_ = lean_box(v_res_823_);
return v_r_824_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_all(lean_object* v_s_825_, lean_object* v_p_826_){
_start:
{
lean_object* v_str_827_; lean_object* v_startPos_828_; lean_object* v_stopPos_829_; lean_object* v___f_831_; lean_object* v___f_832_; lean_object* v___f_833_; lean_object* v___x_842_; uint8_t v___x_849_; 
v_str_827_ = lean_ctor_get(v_s_825_, 0);
lean_inc_ref(v_str_827_);
v_startPos_828_ = lean_ctor_get(v_s_825_, 1);
lean_inc(v_startPos_828_);
v_stopPos_829_ = lean_ctor_get(v_s_825_, 2);
lean_inc(v_stopPos_829_);
lean_dec_ref(v_s_825_);
v___x_842_ = l_String_instInhabitedSlice;
v___x_849_ = lean_string_is_valid_pos(v_str_827_, v_startPos_828_);
if (v___x_849_ == 0)
{
lean_dec(v_stopPos_829_);
lean_dec(v_startPos_828_);
lean_dec_ref(v_str_827_);
goto v___jp_843_;
}
else
{
uint8_t v___x_850_; 
v___x_850_ = lean_string_is_valid_pos(v_str_827_, v_stopPos_829_);
if (v___x_850_ == 0)
{
lean_dec(v_stopPos_829_);
lean_dec(v_startPos_828_);
lean_dec_ref(v_str_827_);
goto v___jp_843_;
}
else
{
uint8_t v___x_851_; 
v___x_851_ = lean_nat_dec_le(v_startPos_828_, v_stopPos_829_);
if (v___x_851_ == 0)
{
lean_dec(v_stopPos_829_);
lean_dec(v_startPos_828_);
lean_dec_ref(v_str_827_);
goto v___jp_843_;
}
else
{
v___f_831_ = v_str_827_;
v___f_832_ = v_startPos_828_;
v___f_833_ = v_stopPos_829_;
goto v___jp_830_;
}
}
}
v___jp_830_:
{
lean_object* v___x_834_; lean_object* v___f_835_; lean_object* v___f_836_; lean_object* v___f_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; uint8_t v_decide_841_; 
lean_inc_ref(v_p_826_);
v___x_834_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v_p_826_);
v___f_835_ = lean_ctor_get(v___x_834_, 0);
lean_inc_ref(v___f_835_);
v___f_836_ = lean_ctor_get(v___x_834_, 1);
lean_inc_ref(v___f_836_);
v___f_837_ = lean_ctor_get(v___x_834_, 2);
lean_inc_ref(v___f_837_);
lean_dec_ref(v___x_834_);
v___x_838_ = lean_unsigned_to_nat(0u);
lean_inc(v___f_833_);
v___x_839_ = l_String_Slice_Pos_skipWhile___flat___redArg(v___f_831_, v___f_832_, v___f_833_, v___x_838_, v_p_826_, v___f_835_, v___f_836_, v___f_837_);
lean_dec_ref(v___f_837_);
lean_dec_ref(v___f_836_);
lean_dec_ref(v_p_826_);
v___x_840_ = lean_nat_sub(v___f_833_, v___f_832_);
lean_dec(v___f_832_);
lean_dec(v___f_833_);
v_decide_841_ = lean_nat_dec_eq(v___x_839_, v___x_840_);
lean_dec(v___x_840_);
lean_dec(v___x_839_);
return v_decide_841_;
}
v___jp_843_:
{
lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___f_846_; lean_object* v___f_847_; lean_object* v___f_848_; 
v___x_844_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_845_ = l_panic___redArg(v___x_842_, v___x_844_);
v___f_846_ = lean_ctor_get(v___x_845_, 0);
lean_inc_ref(v___f_846_);
v___f_847_ = lean_ctor_get(v___x_845_, 1);
lean_inc(v___f_847_);
v___f_848_ = lean_ctor_get(v___x_845_, 2);
lean_inc(v___f_848_);
lean_dec(v___x_845_);
v___f_831_ = v___f_846_;
v___f_832_ = v___f_847_;
v___f_833_ = v___f_848_;
goto v___jp_830_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_all___boxed(lean_object* v_s_852_, lean_object* v_p_853_){
_start:
{
uint8_t v_res_854_; lean_object* v_r_855_; 
v_res_854_ = l_Substring_Raw_all(v_s_852_, v_p_853_);
v_r_855_ = lean_box(v_res_854_);
return v_r_855_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(lean_object* v_msg_856_){
_start:
{
lean_object* v___x_857_; lean_object* v___x_858_; 
v___x_857_ = l_String_instInhabitedSlice;
v___x_858_ = lean_panic_fn_borrowed(v___x_857_, v_msg_856_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___flat(lean_object* v_p_859_, lean_object* v_str_860_, lean_object* v_startInclusive_861_, lean_object* v_endExclusive_862_, lean_object* v_pos_863_){
_start:
{
lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; uint8_t v_decide_867_; 
v___x_864_ = lean_nat_add(v_startInclusive_861_, v_pos_863_);
v___x_865_ = lean_unsigned_to_nat(0u);
v___x_866_ = lean_nat_sub(v_endExclusive_862_, v___x_864_);
v_decide_867_ = lean_nat_dec_eq(v___x_865_, v___x_866_);
lean_dec(v___x_866_);
if (v_decide_867_ == 0)
{
uint32_t v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; uint8_t v___x_871_; 
v___x_868_ = lean_string_utf8_get_fast(v_str_860_, v___x_864_);
v___x_869_ = lean_box_uint32(v___x_868_);
lean_inc_ref(v_p_859_);
v___x_870_ = lean_apply_1(v_p_859_, v___x_869_);
v___x_871_ = lean_unbox(v___x_870_);
if (v___x_871_ == 0)
{
lean_dec(v___x_864_);
lean_dec_ref(v_p_859_);
return v_pos_863_;
}
else
{
lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; uint8_t v___x_877_; 
v___x_872_ = lean_string_utf8_next_fast(v_str_860_, v___x_864_);
v___x_873_ = lean_nat_sub(v___x_872_, v___x_864_);
lean_dec(v___x_864_);
v___x_874_ = lean_nat_add(v_pos_863_, v___x_873_);
lean_dec(v___x_873_);
v___x_875_ = lean_unsigned_to_nat(1u);
v___x_876_ = lean_nat_add(v_pos_863_, v___x_875_);
v___x_877_ = lean_nat_dec_le(v___x_876_, v___x_874_);
lean_dec(v___x_876_);
if (v___x_877_ == 0)
{
lean_dec(v___x_874_);
lean_dec_ref(v_p_859_);
return v_pos_863_;
}
else
{
lean_dec(v_pos_863_);
v_pos_863_ = v___x_874_;
goto _start;
}
}
}
else
{
lean_dec(v___x_864_);
lean_dec_ref(v_p_859_);
return v_pos_863_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___flat___boxed(lean_object* v_p_879_, lean_object* v_str_880_, lean_object* v_startInclusive_881_, lean_object* v_endExclusive_882_, lean_object* v_pos_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___flat(v_p_879_, v_str_880_, v_startInclusive_881_, v_endExclusive_882_, v_pos_883_);
lean_dec(v_endExclusive_882_);
lean_dec(v_startInclusive_881_);
lean_dec_ref(v_str_880_);
return v_res_884_;
}
}
LEAN_EXPORT uint8_t lean_substring_all(lean_object* v_s_885_, lean_object* v_p_886_){
_start:
{
lean_object* v_str_887_; lean_object* v_startPos_888_; lean_object* v_stopPos_889_; lean_object* v_str_891_; lean_object* v_startInclusive_892_; lean_object* v_endExclusive_893_; uint8_t v___x_904_; 
v_str_887_ = lean_ctor_get(v_s_885_, 0);
lean_inc_ref(v_str_887_);
v_startPos_888_ = lean_ctor_get(v_s_885_, 1);
lean_inc(v_startPos_888_);
v_stopPos_889_ = lean_ctor_get(v_s_885_, 2);
lean_inc(v_stopPos_889_);
lean_dec_ref(v_s_885_);
v___x_904_ = lean_string_is_valid_pos(v_str_887_, v_startPos_888_);
if (v___x_904_ == 0)
{
lean_dec(v_stopPos_889_);
lean_dec(v_startPos_888_);
lean_dec_ref(v_str_887_);
goto v___jp_898_;
}
else
{
uint8_t v___x_905_; 
v___x_905_ = lean_string_is_valid_pos(v_str_887_, v_stopPos_889_);
if (v___x_905_ == 0)
{
lean_dec(v_stopPos_889_);
lean_dec(v_startPos_888_);
lean_dec_ref(v_str_887_);
goto v___jp_898_;
}
else
{
uint8_t v___x_906_; 
v___x_906_ = lean_nat_dec_le(v_startPos_888_, v_stopPos_889_);
if (v___x_906_ == 0)
{
lean_dec(v_stopPos_889_);
lean_dec(v_startPos_888_);
lean_dec_ref(v_str_887_);
goto v___jp_898_;
}
else
{
v_str_891_ = v_str_887_;
v_startInclusive_892_ = v_startPos_888_;
v_endExclusive_893_ = v_stopPos_889_;
goto v___jp_890_;
}
}
}
v___jp_890_:
{
lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; uint8_t v_decide_897_; 
v___x_894_ = lean_unsigned_to_nat(0u);
v___x_895_ = l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___flat(v_p_886_, v_str_891_, v_startInclusive_892_, v_endExclusive_893_, v___x_894_);
lean_dec_ref(v_str_891_);
v___x_896_ = lean_nat_sub(v_endExclusive_893_, v_startInclusive_892_);
lean_dec(v_startInclusive_892_);
lean_dec(v_endExclusive_893_);
v_decide_897_ = lean_nat_dec_eq(v___x_895_, v___x_896_);
lean_dec(v___x_896_);
lean_dec(v___x_895_);
return v_decide_897_;
}
v___jp_898_:
{
lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v_str_901_; lean_object* v_startInclusive_902_; lean_object* v_endExclusive_903_; 
v___x_899_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_900_ = l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(v___x_899_);
v_str_901_ = lean_ctor_get(v___x_900_, 0);
lean_inc_ref(v_str_901_);
v_startInclusive_902_ = lean_ctor_get(v___x_900_, 1);
lean_inc(v_startInclusive_902_);
v_endExclusive_903_ = lean_ctor_get(v___x_900_, 2);
lean_inc(v_endExclusive_903_);
lean_dec_ref(v___x_900_);
v_str_891_ = v_str_901_;
v_startInclusive_892_ = v_startInclusive_902_;
v_endExclusive_893_ = v_endExclusive_903_;
goto v___jp_890_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_allImpl___boxed(lean_object* v_s_907_, lean_object* v_p_908_){
_start:
{
uint8_t v_res_909_; lean_object* v_r_910_; 
v_res_909_ = lean_substring_all(v_s_907_, v_p_908_);
v_r_910_ = lean_box(v_res_909_);
return v_r_910_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0(lean_object* v_p_911_, lean_object* v_s_912_, lean_object* v_pos_913_){
_start:
{
lean_object* v___f_914_; lean_object* v___f_915_; lean_object* v___f_916_; lean_object* v___x_917_; 
v___f_914_ = lean_ctor_get(v_s_912_, 0);
v___f_915_ = lean_ctor_get(v_s_912_, 1);
v___f_916_ = lean_ctor_get(v_s_912_, 2);
v___x_917_ = l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___flat(v_p_911_, v___f_914_, v___f_915_, v___f_916_, v_pos_913_);
return v___x_917_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0___boxed(lean_object* v_p_918_, lean_object* v_s_919_, lean_object* v_pos_920_){
_start:
{
lean_object* v_res_921_; 
v_res_921_ = l_String_Slice_Pos_skipWhile___at___00Substring_Raw_Internal_allImpl_spec__0(v_p_918_, v_s_919_, v_pos_920_);
lean_dec_ref(v_s_919_);
return v_res_921_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_contains___lam__0(uint32_t v_c_922_, uint32_t v_a_923_){
_start:
{
uint8_t v___x_924_; 
v___x_924_ = lean_uint32_dec_eq(v_a_923_, v_c_922_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_contains___lam__0___boxed(lean_object* v_c_925_, lean_object* v_a_926_){
_start:
{
uint32_t v_c_boxed_927_; uint32_t v_a_boxed_928_; uint8_t v_res_929_; lean_object* v_r_930_; 
v_c_boxed_927_ = lean_unbox_uint32(v_c_925_);
lean_dec(v_c_925_);
v_a_boxed_928_ = lean_unbox_uint32(v_a_926_);
lean_dec(v_a_926_);
v_res_929_ = l_Substring_Raw_contains___lam__0(v_c_boxed_927_, v_a_boxed_928_);
v_r_930_ = lean_box(v_res_929_);
return v_r_930_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_contains(lean_object* v_s_931_, uint32_t v_c_932_){
_start:
{
lean_object* v___x_933_; lean_object* v___f_934_; lean_object* v___x_935_; lean_object* v_str_936_; lean_object* v_startPos_937_; lean_object* v_stopPos_938_; lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_956_; 
v___x_933_ = lean_box_uint32(v_c_932_);
v___f_934_ = lean_alloc_closure((void*)(l_Substring_Raw_contains___lam__0___boxed), 2, 1);
lean_closure_set(v___f_934_, 0, v___x_933_);
lean_inc_ref(v___f_934_);
v___x_935_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___f_934_);
v_str_936_ = lean_ctor_get(v_s_931_, 0);
v_startPos_937_ = lean_ctor_get(v_s_931_, 1);
v_stopPos_938_ = lean_ctor_get(v_s_931_, 2);
v_isSharedCheck_956_ = !lean_is_exclusive(v_s_931_);
if (v_isSharedCheck_956_ == 0)
{
v___x_940_ = v_s_931_;
v_isShared_941_ = v_isSharedCheck_956_;
goto v_resetjp_939_;
}
else
{
lean_inc(v_stopPos_938_);
lean_inc(v_startPos_937_);
lean_inc(v_str_936_);
lean_dec(v_s_931_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_956_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
lean_object* v___x_942_; lean_object* v___f_943_; lean_object* v___x_944_; uint8_t v___x_949_; 
v___x_942_ = l_String_instInhabitedSlice;
v___f_943_ = lean_alloc_closure((void*)(l_Substring_Raw_any___lam__0), 8, 1);
lean_closure_set(v___f_943_, 0, v___x_935_);
v___x_944_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ToForwardSearcher_DefaultForwardSearcher_iter___boxed), 3, 2);
lean_closure_set(v___x_944_, 0, lean_box(0));
lean_closure_set(v___x_944_, 1, v___f_934_);
v___x_949_ = lean_string_is_valid_pos(v_str_936_, v_startPos_937_);
if (v___x_949_ == 0)
{
lean_del_object(v___x_940_);
lean_dec(v_stopPos_938_);
lean_dec(v_startPos_937_);
lean_dec_ref(v_str_936_);
goto v___jp_945_;
}
else
{
uint8_t v___x_950_; 
v___x_950_ = lean_string_is_valid_pos(v_str_936_, v_stopPos_938_);
if (v___x_950_ == 0)
{
lean_del_object(v___x_940_);
lean_dec(v_stopPos_938_);
lean_dec(v_startPos_937_);
lean_dec_ref(v_str_936_);
goto v___jp_945_;
}
else
{
uint8_t v___x_951_; 
v___x_951_ = lean_nat_dec_le(v_startPos_937_, v_stopPos_938_);
if (v___x_951_ == 0)
{
lean_del_object(v___x_940_);
lean_dec(v_stopPos_938_);
lean_dec(v_startPos_937_);
lean_dec_ref(v_str_936_);
goto v___jp_945_;
}
else
{
lean_object* v___x_953_; 
if (v_isShared_941_ == 0)
{
v___x_953_ = v___x_940_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_955_; 
v_reuseFailAlloc_955_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_955_, 0, v_str_936_);
lean_ctor_set(v_reuseFailAlloc_955_, 1, v_startPos_937_);
lean_ctor_set(v_reuseFailAlloc_955_, 2, v_stopPos_938_);
v___x_953_ = v_reuseFailAlloc_955_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
uint8_t v___x_954_; 
v___x_954_ = l_String_Slice_contains___redArg(v___f_943_, v___x_953_, v___x_944_);
return v___x_954_;
}
}
}
}
v___jp_945_:
{
lean_object* v___x_946_; lean_object* v___x_947_; uint8_t v___x_948_; 
v___x_946_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_947_ = l_panic___redArg(v___x_942_, v___x_946_);
v___x_948_ = l_String_Slice_contains___redArg(v___f_943_, v___x_947_, v___x_944_);
return v___x_948_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_contains___boxed(lean_object* v_s_957_, lean_object* v_c_958_){
_start:
{
uint32_t v_c_boxed_959_; uint8_t v_res_960_; lean_object* v_r_961_; 
v_c_boxed_959_ = lean_unbox_uint32(v_c_958_);
lean_dec(v_c_958_);
v_res_960_ = l_Substring_Raw_contains(v_s_957_, v_c_boxed_959_);
v_r_961_ = lean_box(v_res_960_);
return v_r_961_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux(lean_object* v_s_962_, lean_object* v_stopPos_963_, lean_object* v_p_964_, lean_object* v_i_965_){
_start:
{
lean_object* v___x_966_; lean_object* v___x_967_; uint8_t v___x_968_; 
v___x_966_ = lean_unsigned_to_nat(1u);
v___x_967_ = lean_nat_add(v_i_965_, v___x_966_);
v___x_968_ = lean_nat_dec_le(v___x_967_, v_stopPos_963_);
lean_dec(v___x_967_);
if (v___x_968_ == 0)
{
lean_dec_ref(v_p_964_);
return v_i_965_;
}
else
{
uint32_t v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; uint8_t v___x_972_; 
v___x_969_ = lean_string_utf8_get(v_s_962_, v_i_965_);
v___x_970_ = lean_box_uint32(v___x_969_);
lean_inc_ref(v_p_964_);
v___x_971_ = lean_apply_1(v_p_964_, v___x_970_);
v___x_972_ = lean_unbox(v___x_971_);
if (v___x_972_ == 0)
{
lean_dec_ref(v_p_964_);
return v_i_965_;
}
else
{
lean_object* v___x_973_; 
v___x_973_ = lean_string_utf8_next(v_s_962_, v_i_965_);
lean_dec(v_i_965_);
v_i_965_ = v___x_973_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___boxed(lean_object* v_s_975_, lean_object* v_stopPos_976_, lean_object* v_p_977_, lean_object* v_i_978_){
_start:
{
lean_object* v_res_979_; 
v_res_979_ = l_Substring_Raw_takeWhileAux(v_s_975_, v_stopPos_976_, v_p_977_, v_i_978_);
lean_dec(v_stopPos_976_);
lean_dec_ref(v_s_975_);
return v_res_979_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhile(lean_object* v_x_980_, lean_object* v_x_981_){
_start:
{
lean_object* v_str_982_; lean_object* v_startPos_983_; lean_object* v_stopPos_984_; lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_992_; 
v_str_982_ = lean_ctor_get(v_x_980_, 0);
v_startPos_983_ = lean_ctor_get(v_x_980_, 1);
v_stopPos_984_ = lean_ctor_get(v_x_980_, 2);
v_isSharedCheck_992_ = !lean_is_exclusive(v_x_980_);
if (v_isSharedCheck_992_ == 0)
{
v___x_986_ = v_x_980_;
v_isShared_987_ = v_isSharedCheck_992_;
goto v_resetjp_985_;
}
else
{
lean_inc(v_stopPos_984_);
lean_inc(v_startPos_983_);
lean_inc(v_str_982_);
lean_dec(v_x_980_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_992_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v_e_988_; lean_object* v___x_990_; 
lean_inc(v_startPos_983_);
v_e_988_ = l_Substring_Raw_takeWhileAux(v_str_982_, v_stopPos_984_, v_x_981_, v_startPos_983_);
lean_dec(v_stopPos_984_);
if (v_isShared_987_ == 0)
{
lean_ctor_set(v___x_986_, 2, v_e_988_);
v___x_990_ = v___x_986_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v_str_982_);
lean_ctor_set(v_reuseFailAlloc_991_, 1, v_startPos_983_);
lean_ctor_set(v_reuseFailAlloc_991_, 2, v_e_988_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0(lean_object* v_a_993_, lean_object* v_s_994_, lean_object* v_stopPos_995_, lean_object* v_i_996_){
_start:
{
lean_object* v___x_997_; lean_object* v___x_998_; uint8_t v___x_999_; 
v___x_997_ = lean_unsigned_to_nat(1u);
v___x_998_ = lean_nat_add(v_i_996_, v___x_997_);
v___x_999_ = lean_nat_dec_le(v___x_998_, v_stopPos_995_);
lean_dec(v___x_998_);
if (v___x_999_ == 0)
{
lean_dec_ref(v_a_993_);
return v_i_996_;
}
else
{
uint32_t v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; uint8_t v___x_1003_; 
v___x_1000_ = lean_string_utf8_get(v_s_994_, v_i_996_);
v___x_1001_ = lean_box_uint32(v___x_1000_);
lean_inc_ref(v_a_993_);
v___x_1002_ = lean_apply_1(v_a_993_, v___x_1001_);
v___x_1003_ = lean_unbox(v___x_1002_);
if (v___x_1003_ == 0)
{
lean_dec_ref(v_a_993_);
return v_i_996_;
}
else
{
lean_object* v___x_1004_; 
v___x_1004_ = lean_string_utf8_next(v_s_994_, v_i_996_);
lean_dec(v_i_996_);
v_i_996_ = v___x_1004_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0___boxed(lean_object* v_a_1006_, lean_object* v_s_1007_, lean_object* v_stopPos_1008_, lean_object* v_i_1009_){
_start:
{
lean_object* v_res_1010_; 
v_res_1010_ = l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0(v_a_1006_, v_s_1007_, v_stopPos_1008_, v_i_1009_);
lean_dec(v_stopPos_1008_);
lean_dec_ref(v_s_1007_);
return v_res_1010_;
}
}
LEAN_EXPORT lean_object* lean_substring_takewhile(lean_object* v_a_1011_, lean_object* v_a_1012_){
_start:
{
lean_object* v_str_1013_; lean_object* v_startPos_1014_; lean_object* v_stopPos_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1023_; 
v_str_1013_ = lean_ctor_get(v_a_1011_, 0);
v_startPos_1014_ = lean_ctor_get(v_a_1011_, 1);
v_stopPos_1015_ = lean_ctor_get(v_a_1011_, 2);
v_isSharedCheck_1023_ = !lean_is_exclusive(v_a_1011_);
if (v_isSharedCheck_1023_ == 0)
{
v___x_1017_ = v_a_1011_;
v_isShared_1018_ = v_isSharedCheck_1023_;
goto v_resetjp_1016_;
}
else
{
lean_inc(v_stopPos_1015_);
lean_inc(v_startPos_1014_);
lean_inc(v_str_1013_);
lean_dec(v_a_1011_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1023_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v_e_1019_; lean_object* v___x_1021_; 
lean_inc(v_startPos_1014_);
v_e_1019_ = l_Substring_Raw_takeWhileAux___at___00Substring_Raw_Internal_takeWhileImpl_spec__0(v_a_1012_, v_str_1013_, v_stopPos_1015_, v_startPos_1014_);
lean_dec(v_stopPos_1015_);
if (v_isShared_1018_ == 0)
{
lean_ctor_set(v___x_1017_, 2, v_e_1019_);
v___x_1021_ = v___x_1017_;
goto v_reusejp_1020_;
}
else
{
lean_object* v_reuseFailAlloc_1022_; 
v_reuseFailAlloc_1022_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1022_, 0, v_str_1013_);
lean_ctor_set(v_reuseFailAlloc_1022_, 1, v_startPos_1014_);
lean_ctor_set(v_reuseFailAlloc_1022_, 2, v_e_1019_);
v___x_1021_ = v_reuseFailAlloc_1022_;
goto v_reusejp_1020_;
}
v_reusejp_1020_:
{
return v___x_1021_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropWhile(lean_object* v_x_1024_, lean_object* v_x_1025_){
_start:
{
lean_object* v_str_1026_; lean_object* v_startPos_1027_; lean_object* v_stopPos_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1036_; 
v_str_1026_ = lean_ctor_get(v_x_1024_, 0);
v_startPos_1027_ = lean_ctor_get(v_x_1024_, 1);
v_stopPos_1028_ = lean_ctor_get(v_x_1024_, 2);
v_isSharedCheck_1036_ = !lean_is_exclusive(v_x_1024_);
if (v_isSharedCheck_1036_ == 0)
{
v___x_1030_ = v_x_1024_;
v_isShared_1031_ = v_isSharedCheck_1036_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_stopPos_1028_);
lean_inc(v_startPos_1027_);
lean_inc(v_str_1026_);
lean_dec(v_x_1024_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1036_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v_b_1032_; lean_object* v___x_1034_; 
v_b_1032_ = l_Substring_Raw_takeWhileAux(v_str_1026_, v_stopPos_1028_, v_x_1025_, v_startPos_1027_);
if (v_isShared_1031_ == 0)
{
lean_ctor_set(v___x_1030_, 1, v_b_1032_);
v___x_1034_ = v___x_1030_;
goto v_reusejp_1033_;
}
else
{
lean_object* v_reuseFailAlloc_1035_; 
v_reuseFailAlloc_1035_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1035_, 0, v_str_1026_);
lean_ctor_set(v_reuseFailAlloc_1035_, 1, v_b_1032_);
lean_ctor_set(v_reuseFailAlloc_1035_, 2, v_stopPos_1028_);
v___x_1034_ = v_reuseFailAlloc_1035_;
goto v_reusejp_1033_;
}
v_reusejp_1033_:
{
return v___x_1034_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux(lean_object* v_s_1037_, lean_object* v_begPos_1038_, lean_object* v_p_1039_, lean_object* v_i_1040_){
_start:
{
lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___x_1043_; 
v___x_1041_ = lean_unsigned_to_nat(1u);
v___x_1042_ = lean_nat_add(v_begPos_1038_, v___x_1041_);
v___x_1043_ = lean_nat_dec_le(v___x_1042_, v_i_1040_);
lean_dec(v___x_1042_);
if (v___x_1043_ == 0)
{
lean_dec_ref(v_p_1039_);
return v_i_1040_;
}
else
{
lean_object* v_i_x27_1044_; uint32_t v_c_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; uint8_t v___x_1048_; 
v_i_x27_1044_ = lean_string_utf8_prev(v_s_1037_, v_i_1040_);
v_c_1045_ = lean_string_utf8_get(v_s_1037_, v_i_x27_1044_);
v___x_1046_ = lean_box_uint32(v_c_1045_);
lean_inc_ref(v_p_1039_);
v___x_1047_ = lean_apply_1(v_p_1039_, v___x_1046_);
v___x_1048_ = lean_unbox(v___x_1047_);
if (v___x_1048_ == 0)
{
lean_dec(v_i_x27_1044_);
lean_dec_ref(v_p_1039_);
return v_i_1040_;
}
else
{
lean_dec(v_i_1040_);
v_i_1040_ = v_i_x27_1044_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux___boxed(lean_object* v_s_1050_, lean_object* v_begPos_1051_, lean_object* v_p_1052_, lean_object* v_i_1053_){
_start:
{
lean_object* v_res_1054_; 
v_res_1054_ = l_Substring_Raw_takeRightWhileAux(v_s_1050_, v_begPos_1051_, v_p_1052_, v_i_1053_);
lean_dec(v_begPos_1051_);
lean_dec_ref(v_s_1050_);
return v_res_1054_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhile(lean_object* v_x_1055_, lean_object* v_x_1056_){
_start:
{
lean_object* v_str_1057_; lean_object* v_startPos_1058_; lean_object* v_stopPos_1059_; lean_object* v___x_1061_; uint8_t v_isShared_1062_; uint8_t v_isSharedCheck_1067_; 
v_str_1057_ = lean_ctor_get(v_x_1055_, 0);
v_startPos_1058_ = lean_ctor_get(v_x_1055_, 1);
v_stopPos_1059_ = lean_ctor_get(v_x_1055_, 2);
v_isSharedCheck_1067_ = !lean_is_exclusive(v_x_1055_);
if (v_isSharedCheck_1067_ == 0)
{
v___x_1061_ = v_x_1055_;
v_isShared_1062_ = v_isSharedCheck_1067_;
goto v_resetjp_1060_;
}
else
{
lean_inc(v_stopPos_1059_);
lean_inc(v_startPos_1058_);
lean_inc(v_str_1057_);
lean_dec(v_x_1055_);
v___x_1061_ = lean_box(0);
v_isShared_1062_ = v_isSharedCheck_1067_;
goto v_resetjp_1060_;
}
v_resetjp_1060_:
{
lean_object* v_b_1063_; lean_object* v___x_1065_; 
lean_inc(v_stopPos_1059_);
v_b_1063_ = l_Substring_Raw_takeRightWhileAux(v_str_1057_, v_startPos_1058_, v_x_1056_, v_stopPos_1059_);
lean_dec(v_startPos_1058_);
if (v_isShared_1062_ == 0)
{
lean_ctor_set(v___x_1061_, 1, v_b_1063_);
v___x_1065_ = v___x_1061_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_str_1057_);
lean_ctor_set(v_reuseFailAlloc_1066_, 1, v_b_1063_);
lean_ctor_set(v_reuseFailAlloc_1066_, 2, v_stopPos_1059_);
v___x_1065_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
return v___x_1065_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropRightWhile(lean_object* v_x_1068_, lean_object* v_x_1069_){
_start:
{
lean_object* v_str_1070_; lean_object* v_startPos_1071_; lean_object* v_stopPos_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1080_; 
v_str_1070_ = lean_ctor_get(v_x_1068_, 0);
v_startPos_1071_ = lean_ctor_get(v_x_1068_, 1);
v_stopPos_1072_ = lean_ctor_get(v_x_1068_, 2);
v_isSharedCheck_1080_ = !lean_is_exclusive(v_x_1068_);
if (v_isSharedCheck_1080_ == 0)
{
v___x_1074_ = v_x_1068_;
v_isShared_1075_ = v_isSharedCheck_1080_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_stopPos_1072_);
lean_inc(v_startPos_1071_);
lean_inc(v_str_1070_);
lean_dec(v_x_1068_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1080_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v_e_1076_; lean_object* v___x_1078_; 
v_e_1076_ = l_Substring_Raw_takeRightWhileAux(v_str_1070_, v_startPos_1071_, v_x_1069_, v_stopPos_1072_);
if (v_isShared_1075_ == 0)
{
lean_ctor_set(v___x_1074_, 2, v_e_1076_);
v___x_1078_ = v___x_1074_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v_str_1070_);
lean_ctor_set(v_reuseFailAlloc_1079_, 1, v_startPos_1071_);
lean_ctor_set(v_reuseFailAlloc_1079_, 2, v_e_1076_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
return v___x_1078_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_trimLeft(lean_object* v_s_1082_){
_start:
{
lean_object* v_str_1083_; lean_object* v_startPos_1084_; lean_object* v_stopPos_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1094_; 
v_str_1083_ = lean_ctor_get(v_s_1082_, 0);
v_startPos_1084_ = lean_ctor_get(v_s_1082_, 1);
v_stopPos_1085_ = lean_ctor_get(v_s_1082_, 2);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_s_1082_);
if (v_isSharedCheck_1094_ == 0)
{
v___x_1087_ = v_s_1082_;
v_isShared_1088_ = v_isSharedCheck_1094_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_stopPos_1085_);
lean_inc(v_startPos_1084_);
lean_inc(v_str_1083_);
lean_dec(v_s_1082_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1094_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1089_; lean_object* v_b_1090_; lean_object* v___x_1092_; 
v___x_1089_ = ((lean_object*)(l_Substring_Raw_trimLeft___closed__0));
v_b_1090_ = l_Substring_Raw_takeWhileAux(v_str_1083_, v_stopPos_1085_, v___x_1089_, v_startPos_1084_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 1, v_b_1090_);
v___x_1092_ = v___x_1087_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v_str_1083_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v_b_1090_);
lean_ctor_set(v_reuseFailAlloc_1093_, 2, v_stopPos_1085_);
v___x_1092_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
return v___x_1092_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_trimRight(lean_object* v_s_1095_){
_start:
{
lean_object* v_str_1096_; lean_object* v_startPos_1097_; lean_object* v_stopPos_1098_; lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1107_; 
v_str_1096_ = lean_ctor_get(v_s_1095_, 0);
v_startPos_1097_ = lean_ctor_get(v_s_1095_, 1);
v_stopPos_1098_ = lean_ctor_get(v_s_1095_, 2);
v_isSharedCheck_1107_ = !lean_is_exclusive(v_s_1095_);
if (v_isSharedCheck_1107_ == 0)
{
v___x_1100_ = v_s_1095_;
v_isShared_1101_ = v_isSharedCheck_1107_;
goto v_resetjp_1099_;
}
else
{
lean_inc(v_stopPos_1098_);
lean_inc(v_startPos_1097_);
lean_inc(v_str_1096_);
lean_dec(v_s_1095_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1107_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
lean_object* v___x_1102_; lean_object* v_e_1103_; lean_object* v___x_1105_; 
v___x_1102_ = ((lean_object*)(l_Substring_Raw_trimLeft___closed__0));
v_e_1103_ = l_Substring_Raw_takeRightWhileAux(v_str_1096_, v_startPos_1097_, v___x_1102_, v_stopPos_1098_);
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 2, v_e_1103_);
v___x_1105_ = v___x_1100_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v_str_1096_);
lean_ctor_set(v_reuseFailAlloc_1106_, 1, v_startPos_1097_);
lean_ctor_set(v_reuseFailAlloc_1106_, 2, v_e_1103_);
v___x_1105_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
return v___x_1105_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_trim(lean_object* v_x_1108_){
_start:
{
lean_object* v_str_1109_; lean_object* v_startPos_1110_; lean_object* v_stopPos_1111_; lean_object* v___x_1113_; uint8_t v_isShared_1114_; uint8_t v_isSharedCheck_1121_; 
v_str_1109_ = lean_ctor_get(v_x_1108_, 0);
v_startPos_1110_ = lean_ctor_get(v_x_1108_, 1);
v_stopPos_1111_ = lean_ctor_get(v_x_1108_, 2);
v_isSharedCheck_1121_ = !lean_is_exclusive(v_x_1108_);
if (v_isSharedCheck_1121_ == 0)
{
v___x_1113_ = v_x_1108_;
v_isShared_1114_ = v_isSharedCheck_1121_;
goto v_resetjp_1112_;
}
else
{
lean_inc(v_stopPos_1111_);
lean_inc(v_startPos_1110_);
lean_inc(v_str_1109_);
lean_dec(v_x_1108_);
v___x_1113_ = lean_box(0);
v_isShared_1114_ = v_isSharedCheck_1121_;
goto v_resetjp_1112_;
}
v_resetjp_1112_:
{
lean_object* v___x_1115_; lean_object* v_b_1116_; lean_object* v_e_1117_; lean_object* v___x_1119_; 
v___x_1115_ = ((lean_object*)(l_Substring_Raw_trimLeft___closed__0));
v_b_1116_ = l_Substring_Raw_takeWhileAux(v_str_1109_, v_stopPos_1111_, v___x_1115_, v_startPos_1110_);
v_e_1117_ = l_Substring_Raw_takeRightWhileAux(v_str_1109_, v_b_1116_, v___x_1115_, v_stopPos_1111_);
if (v_isShared_1114_ == 0)
{
lean_ctor_set(v___x_1113_, 2, v_e_1117_);
lean_ctor_set(v___x_1113_, 1, v_b_1116_);
v___x_1119_ = v___x_1113_;
goto v_reusejp_1118_;
}
else
{
lean_object* v_reuseFailAlloc_1120_; 
v_reuseFailAlloc_1120_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1120_, 0, v_str_1109_);
lean_ctor_set(v_reuseFailAlloc_1120_, 1, v_b_1116_);
lean_ctor_set(v_reuseFailAlloc_1120_, 2, v_e_1117_);
v___x_1119_ = v_reuseFailAlloc_1120_;
goto v_reusejp_1118_;
}
v_reusejp_1118_:
{
return v___x_1119_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___lam__0(lean_object* v___y_1122_, uint8_t v___x_1123_, uint8_t v___x_1124_, lean_object* v_it_1125_, lean_object* v_acc_1126_, lean_object* v_hP_1127_, lean_object* v_recur_1128_){
_start:
{
lean_object* v_str_1129_; lean_object* v_startInclusive_1130_; lean_object* v_endExclusive_1131_; lean_object* v___x_1132_; uint8_t v_decide_1133_; 
v_str_1129_ = lean_ctor_get(v___y_1122_, 0);
v_startInclusive_1130_ = lean_ctor_get(v___y_1122_, 1);
v_endExclusive_1131_ = lean_ctor_get(v___y_1122_, 2);
v___x_1132_ = lean_nat_sub(v_endExclusive_1131_, v_startInclusive_1130_);
v_decide_1133_ = lean_nat_dec_eq(v_it_1125_, v___x_1132_);
lean_dec(v___x_1132_);
if (v_decide_1133_ == 0)
{
lean_object* v_snd_1134_; lean_object* v_snd_1135_; lean_object* v_fst_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1196_; 
v_snd_1134_ = lean_ctor_get(v_acc_1126_, 1);
lean_inc(v_snd_1134_);
v_snd_1135_ = lean_ctor_get(v_snd_1134_, 1);
lean_inc(v_snd_1135_);
v_fst_1136_ = lean_ctor_get(v_acc_1126_, 0);
v_isSharedCheck_1196_ = !lean_is_exclusive(v_acc_1126_);
if (v_isSharedCheck_1196_ == 0)
{
lean_object* v_unused_1197_; 
v_unused_1197_ = lean_ctor_get(v_acc_1126_, 1);
lean_dec(v_unused_1197_);
v___x_1138_ = v_acc_1126_;
v_isShared_1139_ = v_isSharedCheck_1196_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_fst_1136_);
lean_dec(v_acc_1126_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1196_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v_fst_1140_; lean_object* v___x_1142_; uint8_t v_isShared_1143_; uint8_t v_isSharedCheck_1194_; 
v_fst_1140_ = lean_ctor_get(v_snd_1134_, 0);
v_isSharedCheck_1194_ = !lean_is_exclusive(v_snd_1134_);
if (v_isSharedCheck_1194_ == 0)
{
lean_object* v_unused_1195_; 
v_unused_1195_ = lean_ctor_get(v_snd_1134_, 1);
lean_dec(v_unused_1195_);
v___x_1142_ = v_snd_1134_;
v_isShared_1143_ = v_isSharedCheck_1194_;
goto v_resetjp_1141_;
}
else
{
lean_inc(v_fst_1140_);
lean_dec(v_snd_1134_);
v___x_1142_ = lean_box(0);
v_isShared_1143_ = v_isSharedCheck_1194_;
goto v_resetjp_1141_;
}
v_resetjp_1141_:
{
lean_object* v_snd_1144_; lean_object* v___x_1146_; uint8_t v_isShared_1147_; uint8_t v_isSharedCheck_1192_; 
v_snd_1144_ = lean_ctor_get(v_snd_1135_, 1);
v_isSharedCheck_1192_ = !lean_is_exclusive(v_snd_1135_);
if (v_isSharedCheck_1192_ == 0)
{
lean_object* v_unused_1193_; 
v_unused_1193_ = lean_ctor_get(v_snd_1135_, 0);
lean_dec(v_unused_1193_);
v___x_1146_ = v_snd_1135_;
v_isShared_1147_ = v_isSharedCheck_1192_;
goto v_resetjp_1145_;
}
else
{
lean_inc(v_snd_1144_);
lean_dec(v_snd_1135_);
v___x_1146_ = lean_box(0);
v_isShared_1147_ = v_isSharedCheck_1192_;
goto v_resetjp_1145_;
}
v_resetjp_1145_:
{
lean_object* v___x_1148_; uint32_t v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; uint8_t v___y_1153_; uint8_t v___y_1154_; uint8_t v___y_1172_; uint8_t v___y_1173_; uint8_t v___y_1178_; uint8_t v___y_1179_; uint8_t v___y_1184_; uint32_t v___x_1188_; uint8_t v___x_1189_; 
v___x_1148_ = lean_nat_add(v_startInclusive_1130_, v_it_1125_);
v___x_1149_ = lean_string_utf8_get_fast(v_str_1129_, v___x_1148_);
v___x_1150_ = lean_string_utf8_next_fast(v_str_1129_, v___x_1148_);
lean_dec(v___x_1148_);
v___x_1151_ = lean_nat_sub(v___x_1150_, v_startInclusive_1130_);
v___x_1188_ = 48;
v___x_1189_ = lean_uint32_dec_le(v___x_1188_, v___x_1149_);
if (v___x_1189_ == 0)
{
v___y_1184_ = v___x_1189_;
goto v___jp_1183_;
}
else
{
uint32_t v___x_1190_; uint8_t v___x_1191_; 
v___x_1190_ = 57;
v___x_1191_ = lean_uint32_dec_le(v___x_1149_, v___x_1190_);
v___y_1184_ = v___x_1191_;
goto v___jp_1183_;
}
v___jp_1152_:
{
uint32_t v___x_1155_; uint8_t v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1160_; 
v___x_1155_ = 95;
v___x_1156_ = lean_uint32_dec_eq(v___x_1149_, v___x_1155_);
v___x_1157_ = lean_box(v___y_1153_);
v___x_1158_ = lean_box(v___y_1154_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 1, v___x_1158_);
lean_ctor_set(v___x_1146_, 0, v___x_1157_);
v___x_1160_ = v___x_1146_;
goto v_reusejp_1159_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v___x_1157_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v___x_1158_);
v___x_1160_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1159_;
}
v_reusejp_1159_:
{
lean_object* v___x_1161_; lean_object* v___x_1163_; 
v___x_1161_ = lean_box(v___x_1156_);
if (v_isShared_1143_ == 0)
{
lean_ctor_set(v___x_1142_, 1, v___x_1160_);
lean_ctor_set(v___x_1142_, 0, v___x_1161_);
v___x_1163_ = v___x_1142_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v___x_1161_);
lean_ctor_set(v_reuseFailAlloc_1169_, 1, v___x_1160_);
v___x_1163_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
lean_object* v___x_1164_; lean_object* v___x_1166_; 
v___x_1164_ = lean_box(v___x_1123_);
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 1, v___x_1163_);
lean_ctor_set(v___x_1138_, 0, v___x_1164_);
v___x_1166_ = v___x_1138_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v___x_1164_);
lean_ctor_set(v_reuseFailAlloc_1168_, 1, v___x_1163_);
v___x_1166_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
lean_object* v___x_1167_; 
v___x_1167_ = lean_apply_4(v_recur_1128_, v___x_1151_, v___x_1166_, lean_box(0), lean_box(0));
return v___x_1167_;
}
}
}
}
v___jp_1171_:
{
uint8_t v___x_1174_; 
v___x_1174_ = lean_unbox(v_fst_1140_);
lean_dec(v_fst_1140_);
if (v___x_1174_ == 0)
{
v___y_1153_ = v___y_1172_;
v___y_1154_ = v___y_1173_;
goto v___jp_1152_;
}
else
{
uint32_t v___x_1175_; uint8_t v___x_1176_; 
v___x_1175_ = 95;
v___x_1176_ = lean_uint32_dec_eq(v___x_1149_, v___x_1175_);
if (v___x_1176_ == 0)
{
v___y_1153_ = v___y_1172_;
v___y_1154_ = v___y_1173_;
goto v___jp_1152_;
}
else
{
v___y_1153_ = v___y_1172_;
v___y_1154_ = v___x_1123_;
goto v___jp_1152_;
}
}
}
v___jp_1177_:
{
uint8_t v___x_1180_; 
v___x_1180_ = lean_unbox(v_fst_1136_);
lean_dec(v_fst_1136_);
if (v___x_1180_ == 0)
{
v___y_1172_ = v___y_1178_;
v___y_1173_ = v___y_1179_;
goto v___jp_1171_;
}
else
{
uint32_t v___x_1181_; uint8_t v___x_1182_; 
v___x_1181_ = 95;
v___x_1182_ = lean_uint32_dec_eq(v___x_1149_, v___x_1181_);
if (v___x_1182_ == 0)
{
v___y_1172_ = v___y_1178_;
v___y_1173_ = v___y_1179_;
goto v___jp_1171_;
}
else
{
lean_dec(v_fst_1140_);
v___y_1153_ = v___y_1178_;
v___y_1154_ = v___x_1123_;
goto v___jp_1152_;
}
}
}
v___jp_1183_:
{
uint8_t v___x_1185_; 
v___x_1185_ = lean_unbox(v_snd_1144_);
lean_dec(v_snd_1144_);
if (v___x_1185_ == 0)
{
lean_dec(v_fst_1140_);
lean_dec(v_fst_1136_);
v___y_1153_ = v___y_1184_;
v___y_1154_ = v___x_1123_;
goto v___jp_1152_;
}
else
{
if (v___y_1184_ == 0)
{
uint32_t v___x_1186_; uint8_t v___x_1187_; 
v___x_1186_ = 95;
v___x_1187_ = lean_uint32_dec_eq(v___x_1149_, v___x_1186_);
if (v___x_1187_ == 0)
{
lean_dec(v_fst_1140_);
lean_dec(v_fst_1136_);
v___y_1153_ = v___y_1184_;
v___y_1154_ = v___x_1123_;
goto v___jp_1152_;
}
else
{
v___y_1178_ = v___y_1184_;
v___y_1179_ = v___x_1187_;
goto v___jp_1177_;
}
}
else
{
v___y_1178_ = v___y_1184_;
v___y_1179_ = v___x_1124_;
goto v___jp_1177_;
}
}
}
}
}
}
}
else
{
lean_dec_ref(v_recur_1128_);
return v_acc_1126_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___lam__0___boxed(lean_object* v___y_1198_, lean_object* v___x_1199_, lean_object* v___x_1200_, lean_object* v_it_1201_, lean_object* v_acc_1202_, lean_object* v_hP_1203_, lean_object* v_recur_1204_){
_start:
{
uint8_t v___x_790__boxed_1205_; uint8_t v___x_791__boxed_1206_; lean_object* v_res_1207_; 
v___x_790__boxed_1205_ = lean_unbox(v___x_1199_);
v___x_791__boxed_1206_ = lean_unbox(v___x_1200_);
v_res_1207_ = l_Substring_Raw_isNat___lam__0(v___y_1198_, v___x_790__boxed_1205_, v___x_791__boxed_1206_, v_it_1201_, v_acc_1202_, v_hP_1203_, v_recur_1204_);
lean_dec(v_it_1201_);
lean_dec_ref(v___y_1198_);
return v_res_1207_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_isNat(lean_object* v_s_1208_){
_start:
{
lean_object* v_str_1209_; lean_object* v_startPos_1210_; lean_object* v_stopPos_1211_; lean_object* v___x_1213_; uint8_t v_isShared_1214_; uint8_t v_isSharedCheck_1249_; 
v_str_1209_ = lean_ctor_get(v_s_1208_, 0);
v_startPos_1210_ = lean_ctor_get(v_s_1208_, 1);
v_stopPos_1211_ = lean_ctor_get(v_s_1208_, 2);
v_isSharedCheck_1249_ = !lean_is_exclusive(v_s_1208_);
if (v_isSharedCheck_1249_ == 0)
{
v___x_1213_ = v_s_1208_;
v_isShared_1214_ = v_isSharedCheck_1249_;
goto v_resetjp_1212_;
}
else
{
lean_inc(v_stopPos_1211_);
lean_inc(v_startPos_1210_);
lean_inc(v_str_1209_);
lean_dec(v_s_1208_);
v___x_1213_ = lean_box(0);
v_isShared_1214_ = v_isSharedCheck_1249_;
goto v_resetjp_1212_;
}
v_resetjp_1212_:
{
lean_object* v___x_1215_; lean_object* v___x_1216_; uint8_t v___x_1217_; 
v___x_1215_ = lean_nat_sub(v_stopPos_1211_, v_startPos_1210_);
v___x_1216_ = lean_unsigned_to_nat(0u);
v___x_1217_ = lean_nat_dec_eq(v___x_1215_, v___x_1216_);
lean_dec(v___x_1215_);
if (v___x_1217_ == 0)
{
uint8_t v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___y_1227_; lean_object* v___x_1238_; uint8_t v___x_1242_; 
v___x_1218_ = 1;
v___x_1219_ = lean_box(v___x_1217_);
v___x_1220_ = lean_box(v___x_1218_);
v___x_1221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1221_, 0, v___x_1219_);
lean_ctor_set(v___x_1221_, 1, v___x_1220_);
v___x_1222_ = lean_box(v___x_1217_);
v___x_1223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1223_, 0, v___x_1222_);
lean_ctor_set(v___x_1223_, 1, v___x_1221_);
v___x_1224_ = lean_box(v___x_1218_);
v___x_1225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1225_, 0, v___x_1224_);
lean_ctor_set(v___x_1225_, 1, v___x_1223_);
v___x_1238_ = l_String_instInhabitedSlice;
v___x_1242_ = lean_string_is_valid_pos(v_str_1209_, v_startPos_1210_);
if (v___x_1242_ == 0)
{
lean_del_object(v___x_1213_);
lean_dec(v_stopPos_1211_);
lean_dec(v_startPos_1210_);
lean_dec_ref(v_str_1209_);
goto v___jp_1239_;
}
else
{
uint8_t v___x_1243_; 
v___x_1243_ = lean_string_is_valid_pos(v_str_1209_, v_stopPos_1211_);
if (v___x_1243_ == 0)
{
lean_del_object(v___x_1213_);
lean_dec(v_stopPos_1211_);
lean_dec(v_startPos_1210_);
lean_dec_ref(v_str_1209_);
goto v___jp_1239_;
}
else
{
uint8_t v___x_1244_; 
v___x_1244_ = lean_nat_dec_le(v_startPos_1210_, v_stopPos_1211_);
if (v___x_1244_ == 0)
{
lean_del_object(v___x_1213_);
lean_dec(v_stopPos_1211_);
lean_dec(v_startPos_1210_);
lean_dec_ref(v_str_1209_);
goto v___jp_1239_;
}
else
{
lean_object* v___x_1246_; 
if (v_isShared_1214_ == 0)
{
v___x_1246_ = v___x_1213_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_str_1209_);
lean_ctor_set(v_reuseFailAlloc_1247_, 1, v_startPos_1210_);
lean_ctor_set(v_reuseFailAlloc_1247_, 2, v_stopPos_1211_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
v___y_1227_ = v___x_1246_;
goto v___jp_1226_;
}
}
}
}
v___jp_1226_:
{
lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___f_1230_; lean_object* v___x_1231_; lean_object* v_snd_1232_; lean_object* v_snd_1233_; lean_object* v_snd_1234_; uint8_t v___x_1235_; 
v___x_1228_ = lean_box(v___x_1217_);
v___x_1229_ = lean_box(v___x_1218_);
v___f_1230_ = lean_alloc_closure((void*)(l_Substring_Raw_isNat___lam__0___boxed), 7, 3);
lean_closure_set(v___f_1230_, 0, v___y_1227_);
lean_closure_set(v___f_1230_, 1, v___x_1228_);
lean_closure_set(v___f_1230_, 2, v___x_1229_);
v___x_1231_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1230_, v___x_1216_, v___x_1225_, lean_box(0));
v_snd_1232_ = lean_ctor_get(v___x_1231_, 1);
lean_inc(v_snd_1232_);
lean_dec(v___x_1231_);
v_snd_1233_ = lean_ctor_get(v_snd_1232_, 1);
lean_inc(v_snd_1233_);
lean_dec(v_snd_1232_);
v_snd_1234_ = lean_ctor_get(v_snd_1233_, 1);
v___x_1235_ = lean_unbox(v_snd_1234_);
if (v___x_1235_ == 0)
{
lean_dec(v_snd_1233_);
return v___x_1217_;
}
else
{
lean_object* v_fst_1236_; uint8_t v___x_1237_; 
v_fst_1236_ = lean_ctor_get(v_snd_1233_, 0);
lean_inc(v_fst_1236_);
lean_dec(v_snd_1233_);
v___x_1237_ = lean_unbox(v_fst_1236_);
lean_dec(v_fst_1236_);
return v___x_1237_;
}
}
v___jp_1239_:
{
lean_object* v___x_1240_; lean_object* v___x_1241_; 
v___x_1240_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_1241_ = l_panic___redArg(v___x_1238_, v___x_1240_);
v___y_1227_ = v___x_1241_;
goto v___jp_1226_;
}
}
else
{
uint8_t v___x_1248_; 
lean_del_object(v___x_1213_);
lean_dec(v_stopPos_1211_);
lean_dec(v_startPos_1210_);
lean_dec_ref(v_str_1209_);
v___x_1248_ = 0;
return v___x_1248_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_isNat___boxed(lean_object* v_s_1250_){
_start:
{
uint8_t v_res_1251_; lean_object* v_r_1252_; 
v_res_1251_ = l_Substring_Raw_isNat(v_s_1250_);
v_r_1252_ = lean_box(v_res_1251_);
return v_r_1252_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___redArg(lean_object* v_str_1253_, lean_object* v_startInclusive_1254_, lean_object* v_endExclusive_1255_, lean_object* v_a_1256_, lean_object* v_b_1257_){
_start:
{
lean_object* v___x_1258_; uint8_t v_decide_1259_; 
v___x_1258_ = lean_nat_sub(v_endExclusive_1255_, v_startInclusive_1254_);
v_decide_1259_ = lean_nat_dec_eq(v_a_1256_, v___x_1258_);
lean_dec(v___x_1258_);
if (v_decide_1259_ == 0)
{
lean_object* v___x_1260_; uint32_t v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; uint32_t v___x_1264_; uint8_t v___x_1265_; 
v___x_1260_ = lean_nat_add(v_startInclusive_1254_, v_a_1256_);
lean_dec(v_a_1256_);
v___x_1261_ = lean_string_utf8_get_fast(v_str_1253_, v___x_1260_);
v___x_1262_ = lean_string_utf8_next_fast(v_str_1253_, v___x_1260_);
lean_dec(v___x_1260_);
v___x_1263_ = lean_nat_sub(v___x_1262_, v_startInclusive_1254_);
v___x_1264_ = 95;
v___x_1265_ = lean_uint32_dec_eq(v___x_1261_, v___x_1264_);
if (v___x_1265_ == 0)
{
lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1266_ = lean_unsigned_to_nat(10u);
v___x_1267_ = lean_nat_mul(v_b_1257_, v___x_1266_);
lean_dec(v_b_1257_);
v___x_1268_ = lean_uint32_to_nat(v___x_1261_);
v___x_1269_ = lean_unsigned_to_nat(48u);
v___x_1270_ = lean_nat_sub(v___x_1268_, v___x_1269_);
lean_dec(v___x_1268_);
v___x_1271_ = lean_nat_add(v___x_1267_, v___x_1270_);
lean_dec(v___x_1270_);
lean_dec(v___x_1267_);
v_a_1256_ = v___x_1263_;
v_b_1257_ = v___x_1271_;
goto _start;
}
else
{
v_a_1256_ = v___x_1263_;
goto _start;
}
}
else
{
lean_dec(v_a_1256_);
return v_b_1257_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___redArg___boxed(lean_object* v_str_1274_, lean_object* v_startInclusive_1275_, lean_object* v_endExclusive_1276_, lean_object* v_a_1277_, lean_object* v_b_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___redArg(v_str_1274_, v_startInclusive_1275_, v_endExclusive_1276_, v_a_1277_, v_b_1278_);
lean_dec(v_endExclusive_1276_);
lean_dec(v_startInclusive_1275_);
lean_dec_ref(v_str_1274_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_struct_u8_u8_u8_u8 l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___unboxed(lean_object* v___x_1280_, lean_object* v_str_1281_, lean_object* v_startInclusive_1282_, lean_object* v_endExclusive_1283_, lean_object* v_a_1284_, uint8_t v_fst_1285_, uint8_t v_fst_1286_, uint8_t v_fst_1287_, uint8_t v_snd_1288_){
_start:
{
lean_object* v___x_1289_; uint8_t v_decide_1290_; 
v___x_1289_ = lean_nat_sub(v_endExclusive_1283_, v_startInclusive_1282_);
v_decide_1290_ = lean_nat_dec_eq(v_a_1284_, v___x_1289_);
lean_dec(v___x_1289_);
if (v_decide_1290_ == 0)
{
lean_object* v___x_1291_; uint8_t v___x_1292_; uint8_t v___x_1293_; lean_object* v___x_1294_; uint32_t v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; uint8_t v___y_1299_; uint8_t v___y_1300_; uint8_t v___y_1305_; uint8_t v___y_1306_; uint8_t v___y_1310_; uint8_t v___y_1311_; uint8_t v___y_1315_; uint32_t v___x_1318_; uint8_t v___x_1319_; 
v___x_1291_ = lean_unsigned_to_nat(0u);
v___x_1292_ = lean_nat_dec_eq(v___x_1280_, v___x_1291_);
v___x_1293_ = 1;
v___x_1294_ = lean_nat_add(v_startInclusive_1282_, v_a_1284_);
lean_dec(v_a_1284_);
v___x_1295_ = lean_string_utf8_get_fast(v_str_1281_, v___x_1294_);
v___x_1296_ = lean_string_utf8_next_fast(v_str_1281_, v___x_1294_);
lean_dec(v___x_1294_);
v___x_1297_ = lean_nat_sub(v___x_1296_, v_startInclusive_1282_);
v___x_1318_ = 48;
v___x_1319_ = lean_uint32_dec_le(v___x_1318_, v___x_1295_);
if (v___x_1319_ == 0)
{
v___y_1315_ = v___x_1319_;
goto v___jp_1314_;
}
else
{
uint32_t v___x_1320_; uint8_t v___x_1321_; 
v___x_1320_ = 57;
v___x_1321_ = lean_uint32_dec_le(v___x_1295_, v___x_1320_);
v___y_1315_ = v___x_1321_;
goto v___jp_1314_;
}
v___jp_1298_:
{
uint32_t v___x_1301_; uint8_t v___x_1302_; 
v___x_1301_ = 95;
v___x_1302_ = lean_uint32_dec_eq(v___x_1295_, v___x_1301_);
v_a_1284_ = v___x_1297_;
v_fst_1285_ = v___x_1292_;
v_fst_1286_ = v___x_1302_;
v_fst_1287_ = v___y_1299_;
v_snd_1288_ = v___y_1300_;
goto _start;
}
v___jp_1304_:
{
if (v_fst_1286_ == 0)
{
v___y_1299_ = v___y_1305_;
v___y_1300_ = v___y_1306_;
goto v___jp_1298_;
}
else
{
uint32_t v___x_1307_; uint8_t v___x_1308_; 
v___x_1307_ = 95;
v___x_1308_ = lean_uint32_dec_eq(v___x_1295_, v___x_1307_);
if (v___x_1308_ == 0)
{
v___y_1299_ = v___y_1305_;
v___y_1300_ = v___y_1306_;
goto v___jp_1298_;
}
else
{
v___y_1299_ = v___y_1305_;
v___y_1300_ = v___x_1292_;
goto v___jp_1298_;
}
}
}
v___jp_1309_:
{
if (v_fst_1285_ == 0)
{
v___y_1305_ = v___y_1310_;
v___y_1306_ = v___y_1311_;
goto v___jp_1304_;
}
else
{
uint32_t v___x_1312_; uint8_t v___x_1313_; 
v___x_1312_ = 95;
v___x_1313_ = lean_uint32_dec_eq(v___x_1295_, v___x_1312_);
if (v___x_1313_ == 0)
{
v___y_1305_ = v___y_1310_;
v___y_1306_ = v___y_1311_;
goto v___jp_1304_;
}
else
{
v___y_1299_ = v___y_1310_;
v___y_1300_ = v___x_1292_;
goto v___jp_1298_;
}
}
}
v___jp_1314_:
{
if (v_snd_1288_ == 0)
{
v___y_1299_ = v___y_1315_;
v___y_1300_ = v___x_1292_;
goto v___jp_1298_;
}
else
{
if (v___y_1315_ == 0)
{
uint32_t v___x_1316_; uint8_t v___x_1317_; 
v___x_1316_ = 95;
v___x_1317_ = lean_uint32_dec_eq(v___x_1295_, v___x_1316_);
if (v___x_1317_ == 0)
{
v___y_1299_ = v___y_1315_;
v___y_1300_ = v___x_1292_;
goto v___jp_1298_;
}
else
{
v___y_1310_ = v___y_1315_;
v___y_1311_ = v___x_1317_;
goto v___jp_1309_;
}
}
else
{
v___y_1310_ = v___y_1315_;
v___y_1311_ = v___x_1293_;
goto v___jp_1309_;
}
}
}
}
else
{
lean_struct_u8_u8_u8_u8 v___s_1322_; 
lean_dec(v_a_1284_);
v___s_1322_.f0 = v_fst_1285_;
v___s_1322_.f1 = v_fst_1286_;
v___s_1322_.f2 = v_fst_1287_;
v___s_1322_.f3 = v_snd_1288_;
return v___s_1322_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg(lean_object* v___x_1323_, lean_object* v_str_1324_, lean_object* v_startInclusive_1325_, lean_object* v_endExclusive_1326_, lean_object* v_a_1327_, uint8_t v_fst_1328_, uint8_t v_fst_1329_, uint8_t v_fst_1330_, uint8_t v_snd_1331_){
_start:
{
lean_struct_u8_u8_u8_u8 v___r_1332_; uint8_t v___f_1333_; uint8_t v___f_1334_; uint8_t v___f_1335_; uint8_t v___f_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___y_1339_; lean_object* v___x_1340_; lean_object* v___y_1341_; lean_object* v___x_1342_; lean_object* v___y_1343_; 
v___r_1332_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___unboxed(v___x_1323_, v_str_1324_, v_startInclusive_1325_, v_endExclusive_1326_, v_a_1327_, v_fst_1328_, v_fst_1329_, v_fst_1330_, v_snd_1331_);
v___f_1333_ = v___r_1332_.f0;
v___f_1334_ = v___r_1332_.f1;
v___f_1335_ = v___r_1332_.f2;
v___f_1336_ = v___r_1332_.f3;
v___x_1337_ = lean_box(v___f_1335_);
v___x_1338_ = lean_box(v___f_1336_);
v___y_1339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1339_, 0, v___x_1337_);
lean_ctor_set(v___y_1339_, 1, v___x_1338_);
v___x_1340_ = lean_box(v___f_1334_);
v___y_1341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1341_, 0, v___x_1340_);
lean_ctor_set(v___y_1341_, 1, v___y_1339_);
v___x_1342_ = lean_box(v___f_1333_);
v___y_1343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1343_, 0, v___x_1342_);
lean_ctor_set(v___y_1343_, 1, v___y_1341_);
return v___y_1343_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___unboxed___boxed(lean_object* v___x_1344_, lean_object* v_str_1345_, lean_object* v_startInclusive_1346_, lean_object* v_endExclusive_1347_, lean_object* v_a_1348_, lean_object* v_fst_1349_, lean_object* v_fst_1350_, lean_object* v_fst_1351_, lean_object* v_snd_1352_){
_start:
{
uint8_t v_fst_1264__boxed_1353_; uint8_t v_fst_1265__boxed_1354_; uint8_t v_fst_1266__boxed_1355_; uint8_t v_snd_1267__boxed_1356_; lean_struct_u8_u8_u8_u8 v_res_1357_; lean_object* v_r_1358_; 
v_fst_1264__boxed_1353_ = lean_unbox(v_fst_1349_);
v_fst_1265__boxed_1354_ = lean_unbox(v_fst_1350_);
v_fst_1266__boxed_1355_ = lean_unbox(v_fst_1351_);
v_snd_1267__boxed_1356_ = lean_unbox(v_snd_1352_);
v_res_1357_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___unboxed(v___x_1344_, v_str_1345_, v_startInclusive_1346_, v_endExclusive_1347_, v_a_1348_, v_fst_1264__boxed_1353_, v_fst_1265__boxed_1354_, v_fst_1266__boxed_1355_, v_snd_1267__boxed_1356_);
lean_dec(v_endExclusive_1347_);
lean_dec(v_startInclusive_1346_);
lean_dec_ref(v_str_1345_);
lean_dec(v___x_1344_);
v_r_1358_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_1358_, 0, lean_box(v_res_1357_.f0));
lean_ctor_set(v_r_1358_, 1, lean_box(v_res_1357_.f1));
lean_ctor_set(v_r_1358_, 2, lean_box(v_res_1357_.f2));
lean_ctor_set(v_r_1358_, 3, lean_box(v_res_1357_.f3));
return v_r_1358_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___boxed(lean_object* v___x_1359_, lean_object* v_str_1360_, lean_object* v_startInclusive_1361_, lean_object* v_endExclusive_1362_, lean_object* v_a_1363_, lean_object* v_fst_1364_, lean_object* v_fst_1365_, lean_object* v_fst_1366_, lean_object* v_snd_1367_){
_start:
{
uint8_t v_fst_1302__boxed_1368_; uint8_t v_fst_1303__boxed_1369_; uint8_t v_fst_1304__boxed_1370_; uint8_t v_snd_1305__boxed_1371_; lean_object* v_res_1372_; 
v_fst_1302__boxed_1368_ = lean_unbox(v_fst_1364_);
v_fst_1303__boxed_1369_ = lean_unbox(v_fst_1365_);
v_fst_1304__boxed_1370_ = lean_unbox(v_fst_1366_);
v_snd_1305__boxed_1371_ = lean_unbox(v_snd_1367_);
v_res_1372_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg(v___x_1359_, v_str_1360_, v_startInclusive_1361_, v_endExclusive_1362_, v_a_1363_, v_fst_1302__boxed_1368_, v_fst_1303__boxed_1369_, v_fst_1304__boxed_1370_, v_snd_1305__boxed_1371_);
lean_dec(v_endExclusive_1362_);
lean_dec(v_startInclusive_1361_);
lean_dec_ref(v_str_1360_);
lean_dec(v___x_1359_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_toNat_x3f(lean_object* v_s_1373_){
_start:
{
lean_object* v_str_1374_; lean_object* v_startPos_1375_; lean_object* v_stopPos_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; uint8_t v___x_1379_; 
v_str_1374_ = lean_ctor_get(v_s_1373_, 0);
lean_inc_ref(v_str_1374_);
v_startPos_1375_ = lean_ctor_get(v_s_1373_, 1);
lean_inc(v_startPos_1375_);
v_stopPos_1376_ = lean_ctor_get(v_s_1373_, 2);
lean_inc(v_stopPos_1376_);
lean_dec_ref(v_s_1373_);
v___x_1377_ = lean_nat_sub(v_stopPos_1376_, v_startPos_1375_);
v___x_1378_ = lean_unsigned_to_nat(0u);
v___x_1379_ = lean_nat_dec_eq(v___x_1377_, v___x_1378_);
if (v___x_1379_ == 0)
{
lean_object* v___f_1381_; lean_object* v___f_1382_; lean_object* v___f_1383_; uint8_t v___x_1392_; lean_object* v___f_1394_; lean_object* v___f_1395_; lean_object* v___f_1396_; uint8_t v___x_1411_; 
v___x_1392_ = 1;
v___x_1411_ = lean_string_is_valid_pos(v_str_1374_, v_startPos_1375_);
if (v___x_1411_ == 0)
{
goto v___jp_1405_;
}
else
{
uint8_t v___x_1412_; 
v___x_1412_ = lean_string_is_valid_pos(v_str_1374_, v_stopPos_1376_);
if (v___x_1412_ == 0)
{
goto v___jp_1405_;
}
else
{
uint8_t v___x_1413_; 
v___x_1413_ = lean_nat_dec_le(v_startPos_1375_, v_stopPos_1376_);
if (v___x_1413_ == 0)
{
goto v___jp_1405_;
}
else
{
lean_inc(v_stopPos_1376_);
lean_inc(v_startPos_1375_);
lean_inc_ref(v_str_1374_);
v___f_1394_ = v_str_1374_;
v___f_1395_ = v_startPos_1375_;
v___f_1396_ = v_stopPos_1376_;
goto v___jp_1393_;
}
}
}
v___jp_1380_:
{
lean_object* v___x_1384_; lean_object* v___x_1385_; 
v___x_1384_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___redArg(v___f_1381_, v___f_1382_, v___f_1383_, v___x_1378_, v___x_1378_);
lean_dec(v___f_1383_);
lean_dec(v___f_1382_);
lean_dec_ref(v___f_1381_);
v___x_1385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1385_, 0, v___x_1384_);
return v___x_1385_;
}
v___jp_1386_:
{
lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___f_1389_; lean_object* v___f_1390_; lean_object* v___f_1391_; 
v___x_1387_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_1388_ = l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(v___x_1387_);
v___f_1389_ = lean_ctor_get(v___x_1388_, 0);
lean_inc_ref(v___f_1389_);
v___f_1390_ = lean_ctor_get(v___x_1388_, 1);
lean_inc(v___f_1390_);
v___f_1391_ = lean_ctor_get(v___x_1388_, 2);
lean_inc(v___f_1391_);
lean_dec_ref(v___x_1388_);
v___f_1381_ = v___f_1389_;
v___f_1382_ = v___f_1390_;
v___f_1383_ = v___f_1391_;
goto v___jp_1380_;
}
v___jp_1393_:
{
lean_struct_u8_u8_u8_u8 v___x_1397_; uint8_t v_snd_1398_; 
v___x_1397_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg___unboxed(v___x_1377_, v___f_1394_, v___f_1395_, v___f_1396_, v___x_1378_, v___x_1392_, v___x_1379_, v___x_1379_, v___x_1392_);
lean_dec(v___f_1396_);
lean_dec(v___f_1395_);
lean_dec_ref(v___f_1394_);
lean_dec(v___x_1377_);
v_snd_1398_ = v___x_1397_.f3;
if (v_snd_1398_ == 0)
{
lean_object* v___x_1399_; 
lean_dec(v_stopPos_1376_);
lean_dec(v_startPos_1375_);
lean_dec_ref(v_str_1374_);
v___x_1399_ = lean_box(0);
return v___x_1399_;
}
else
{
uint8_t v_fst_1400_; 
v_fst_1400_ = v___x_1397_.f2;
if (v_fst_1400_ == 0)
{
lean_object* v___x_1401_; 
lean_dec(v_stopPos_1376_);
lean_dec(v_startPos_1375_);
lean_dec_ref(v_str_1374_);
v___x_1401_ = lean_box(0);
return v___x_1401_;
}
else
{
uint8_t v___x_1402_; 
v___x_1402_ = lean_string_is_valid_pos(v_str_1374_, v_startPos_1375_);
if (v___x_1402_ == 0)
{
lean_dec(v_stopPos_1376_);
lean_dec(v_startPos_1375_);
lean_dec_ref(v_str_1374_);
goto v___jp_1386_;
}
else
{
uint8_t v___x_1403_; 
v___x_1403_ = lean_string_is_valid_pos(v_str_1374_, v_stopPos_1376_);
if (v___x_1403_ == 0)
{
lean_dec(v_stopPos_1376_);
lean_dec(v_startPos_1375_);
lean_dec_ref(v_str_1374_);
goto v___jp_1386_;
}
else
{
uint8_t v___x_1404_; 
v___x_1404_ = lean_nat_dec_le(v_startPos_1375_, v_stopPos_1376_);
if (v___x_1404_ == 0)
{
lean_dec(v_stopPos_1376_);
lean_dec(v_startPos_1375_);
lean_dec_ref(v_str_1374_);
goto v___jp_1386_;
}
else
{
v___f_1381_ = v_str_1374_;
v___f_1382_ = v_startPos_1375_;
v___f_1383_ = v_stopPos_1376_;
goto v___jp_1380_;
}
}
}
}
}
}
v___jp_1405_:
{
lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___f_1408_; lean_object* v___f_1409_; lean_object* v___f_1410_; 
v___x_1406_ = lean_obj_once(&l_Substring_Raw_foldl___redArg___closed__3, &l_Substring_Raw_foldl___redArg___closed__3_once, _init_l_Substring_Raw_foldl___redArg___closed__3);
v___x_1407_ = l_panic___at___00Substring_Raw_Internal_allImpl_spec__1(v___x_1406_);
v___f_1408_ = lean_ctor_get(v___x_1407_, 0);
lean_inc_ref(v___f_1408_);
v___f_1409_ = lean_ctor_get(v___x_1407_, 1);
lean_inc(v___f_1409_);
v___f_1410_ = lean_ctor_get(v___x_1407_, 2);
lean_inc(v___f_1410_);
lean_dec_ref(v___x_1407_);
v___f_1394_ = v___f_1408_;
v___f_1395_ = v___f_1409_;
v___f_1396_ = v___f_1410_;
goto v___jp_1393_;
}
}
else
{
lean_object* v___x_1414_; 
lean_dec(v___x_1377_);
lean_dec(v_stopPos_1376_);
lean_dec(v_startPos_1375_);
lean_dec_ref(v_str_1374_);
v___x_1414_ = lean_box(0);
return v___x_1414_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat(lean_object* v___x_1415_, lean_object* v_str_1416_, lean_object* v_startInclusive_1417_, lean_object* v_endExclusive_1418_, lean_object* v_inst_1419_, lean_object* v_R_1420_, lean_object* v_a_1421_, uint8_t v_fst_1422_, uint8_t v_fst_1423_, uint8_t v_fst_1424_, uint8_t v_snd_1425_, lean_object* v_c_1426_){
_start:
{
lean_object* v___x_1427_; 
v___x_1427_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg(v___x_1415_, v_str_1416_, v_startInclusive_1417_, v_endExclusive_1418_, v_a_1421_, v_fst_1422_, v_fst_1423_, v_fst_1424_, v_snd_1425_);
return v___x_1427_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___boxed(lean_object* v___x_1428_, lean_object* v_str_1429_, lean_object* v_startInclusive_1430_, lean_object* v_endExclusive_1431_, lean_object* v_inst_1432_, lean_object* v_R_1433_, lean_object* v_a_1434_, lean_object* v_fst_1435_, lean_object* v_fst_1436_, lean_object* v_fst_1437_, lean_object* v_snd_1438_, lean_object* v_c_1439_){
_start:
{
uint8_t v_fst_1451__boxed_1440_; uint8_t v_fst_1452__boxed_1441_; uint8_t v_fst_1453__boxed_1442_; uint8_t v_snd_1454__boxed_1443_; lean_object* v_res_1444_; 
v_fst_1451__boxed_1440_ = lean_unbox(v_fst_1435_);
v_fst_1452__boxed_1441_ = lean_unbox(v_fst_1436_);
v_fst_1453__boxed_1442_ = lean_unbox(v_fst_1437_);
v_snd_1454__boxed_1443_ = lean_unbox(v_snd_1438_);
v_res_1444_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat(v___x_1428_, v_str_1429_, v_startInclusive_1430_, v_endExclusive_1431_, v_inst_1432_, v_R_1433_, v_a_1434_, v_fst_1451__boxed_1440_, v_fst_1452__boxed_1441_, v_fst_1453__boxed_1442_, v_snd_1454__boxed_1443_, v_c_1439_);
lean_dec(v_endExclusive_1431_);
lean_dec(v_startInclusive_1430_);
lean_dec_ref(v_str_1429_);
lean_dec(v___x_1428_);
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0(lean_object* v___x_1445_, lean_object* v___y_1446_, lean_object* v_inst_1447_, lean_object* v_R_1448_, lean_object* v_a_1449_, lean_object* v_b_1450_, lean_object* v_c_1451_){
_start:
{
lean_object* v___f_1452_; lean_object* v___f_1453_; lean_object* v___f_1454_; lean_object* v___f_1455_; lean_object* v___f_1456_; lean_object* v___f_1457_; lean_object* v___f_1458_; lean_object* v___f_1459_; lean_object* v___f_1460_; uint8_t v___x_1461_; uint8_t v___x_1462_; uint8_t v___x_1463_; uint8_t v___x_1464_; lean_object* v___x_1465_; 
v___f_1452_ = lean_ctor_get(v_b_1450_, 1);
v___f_1453_ = lean_ctor_get(v___f_1452_, 1);
v___f_1454_ = lean_ctor_get(v___y_1446_, 0);
v___f_1455_ = lean_ctor_get(v___y_1446_, 1);
v___f_1456_ = lean_ctor_get(v___y_1446_, 2);
v___f_1457_ = lean_ctor_get(v_b_1450_, 0);
v___f_1458_ = lean_ctor_get(v___f_1452_, 0);
v___f_1459_ = lean_ctor_get(v___f_1453_, 0);
v___f_1460_ = lean_ctor_get(v___f_1453_, 1);
v___x_1461_ = lean_unbox(v___f_1457_);
v___x_1462_ = lean_unbox(v___f_1458_);
v___x_1463_ = lean_unbox(v___f_1459_);
v___x_1464_ = lean_unbox(v___f_1460_);
v___x_1465_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___flat___redArg(v___x_1445_, v___f_1454_, v___f_1455_, v___f_1456_, v_a_1449_, v___x_1461_, v___x_1462_, v___x_1463_, v___x_1464_);
return v___x_1465_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0___boxed(lean_object* v___x_1466_, lean_object* v___y_1467_, lean_object* v_inst_1468_, lean_object* v_R_1469_, lean_object* v_a_1470_, lean_object* v_b_1471_, lean_object* v_c_1472_){
_start:
{
lean_object* v_res_1473_; 
v_res_1473_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__0(v___x_1466_, v___y_1467_, v_inst_1468_, v_R_1469_, v_a_1470_, v_b_1471_, v_c_1472_);
lean_dec_ref(v_b_1471_);
lean_dec_ref(v___y_1467_);
lean_dec(v___x_1466_);
return v_res_1473_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat(lean_object* v_str_1474_, lean_object* v_startInclusive_1475_, lean_object* v_endExclusive_1476_, lean_object* v_inst_1477_, lean_object* v_R_1478_, lean_object* v_a_1479_, lean_object* v_b_1480_, lean_object* v_c_1481_){
_start:
{
lean_object* v___x_1482_; 
v___x_1482_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___redArg(v_str_1474_, v_startInclusive_1475_, v_endExclusive_1476_, v_a_1479_, v_b_1480_);
return v___x_1482_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___boxed(lean_object* v_str_1483_, lean_object* v_startInclusive_1484_, lean_object* v_endExclusive_1485_, lean_object* v_inst_1486_, lean_object* v_R_1487_, lean_object* v_a_1488_, lean_object* v_b_1489_, lean_object* v_c_1490_){
_start:
{
lean_object* v_res_1491_; 
v_res_1491_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat(v_str_1483_, v_startInclusive_1484_, v_endExclusive_1485_, v_inst_1486_, v_R_1487_, v_a_1488_, v_b_1489_, v_c_1490_);
lean_dec(v_endExclusive_1485_);
lean_dec(v_startInclusive_1484_);
lean_dec_ref(v_str_1483_);
return v_res_1491_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1(lean_object* v___y_1492_, lean_object* v_inst_1493_, lean_object* v_R_1494_, lean_object* v_a_1495_, lean_object* v_b_1496_, lean_object* v_c_1497_){
_start:
{
lean_object* v___f_1498_; lean_object* v___f_1499_; lean_object* v___f_1500_; lean_object* v___x_1501_; 
v___f_1498_ = lean_ctor_get(v___y_1492_, 0);
v___f_1499_ = lean_ctor_get(v___y_1492_, 1);
v___f_1500_ = lean_ctor_get(v___y_1492_, 2);
v___x_1501_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___flat___redArg(v___f_1498_, v___f_1499_, v___f_1500_, v_a_1495_, v_b_1496_);
return v___x_1501_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1___boxed(lean_object* v___y_1502_, lean_object* v_inst_1503_, lean_object* v_R_1504_, lean_object* v_a_1505_, lean_object* v_b_1506_, lean_object* v_c_1507_){
_start:
{
lean_object* v_res_1508_; 
v_res_1508_ = l_WellFounded_opaqueFix_u2083___at___00Substring_Raw_toNat_x3f_spec__1(v___y_1502_, v_inst_1503_, v_R_1504_, v_a_1505_, v_b_1506_, v_c_1507_);
lean_dec_ref(v___y_1502_);
return v_res_1508_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_repair(lean_object* v_x_1509_){
_start:
{
lean_object* v_str_1510_; lean_object* v_startPos_1511_; lean_object* v_stopPos_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1528_; 
v_str_1510_ = lean_ctor_get(v_x_1509_, 0);
v_startPos_1511_ = lean_ctor_get(v_x_1509_, 1);
v_stopPos_1512_ = lean_ctor_get(v_x_1509_, 2);
v_isSharedCheck_1528_ = !lean_is_exclusive(v_x_1509_);
if (v_isSharedCheck_1528_ == 0)
{
v___x_1514_ = v_x_1509_;
v_isShared_1515_ = v_isSharedCheck_1528_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_stopPos_1512_);
lean_inc(v_startPos_1511_);
lean_inc(v_str_1510_);
lean_dec(v_x_1509_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1528_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v___y_1517_; uint8_t v___x_1526_; 
v___x_1526_ = lean_string_is_valid_pos(v_str_1510_, v_startPos_1511_);
if (v___x_1526_ == 0)
{
lean_object* v___x_1527_; 
lean_dec(v_startPos_1511_);
v___x_1527_ = lean_string_utf8_byte_size(v_str_1510_);
v___y_1517_ = v___x_1527_;
goto v___jp_1516_;
}
else
{
v___y_1517_ = v_startPos_1511_;
goto v___jp_1516_;
}
v___jp_1516_:
{
uint8_t v___x_1518_; 
v___x_1518_ = lean_string_is_valid_pos(v_str_1510_, v_stopPos_1512_);
if (v___x_1518_ == 0)
{
lean_object* v___x_1519_; lean_object* v___x_1521_; 
lean_dec(v_stopPos_1512_);
v___x_1519_ = lean_string_utf8_byte_size(v_str_1510_);
if (v_isShared_1515_ == 0)
{
lean_ctor_set(v___x_1514_, 2, v___x_1519_);
lean_ctor_set(v___x_1514_, 1, v___y_1517_);
v___x_1521_ = v___x_1514_;
goto v_reusejp_1520_;
}
else
{
lean_object* v_reuseFailAlloc_1522_; 
v_reuseFailAlloc_1522_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1522_, 0, v_str_1510_);
lean_ctor_set(v_reuseFailAlloc_1522_, 1, v___y_1517_);
lean_ctor_set(v_reuseFailAlloc_1522_, 2, v___x_1519_);
v___x_1521_ = v_reuseFailAlloc_1522_;
goto v_reusejp_1520_;
}
v_reusejp_1520_:
{
return v___x_1521_;
}
}
else
{
lean_object* v___x_1524_; 
if (v_isShared_1515_ == 0)
{
lean_ctor_set(v___x_1514_, 1, v___y_1517_);
v___x_1524_ = v___x_1514_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v_str_1510_);
lean_ctor_set(v_reuseFailAlloc_1525_, 1, v___y_1517_);
lean_ctor_set(v_reuseFailAlloc_1525_, 2, v_stopPos_1512_);
v___x_1524_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
return v___x_1524_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_beq(lean_object* v_ss1_1529_, lean_object* v_ss2_1530_){
_start:
{
lean_object* v_ss1_1531_; lean_object* v_str_1532_; lean_object* v_startPos_1533_; lean_object* v_stopPos_1534_; lean_object* v_ss2_1535_; lean_object* v_str_1536_; lean_object* v_startPos_1537_; lean_object* v_stopPos_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; uint8_t v___x_1541_; 
v_ss1_1531_ = l_Substring_Raw_repair(v_ss1_1529_);
v_str_1532_ = lean_ctor_get(v_ss1_1531_, 0);
lean_inc_ref(v_str_1532_);
v_startPos_1533_ = lean_ctor_get(v_ss1_1531_, 1);
lean_inc(v_startPos_1533_);
v_stopPos_1534_ = lean_ctor_get(v_ss1_1531_, 2);
lean_inc(v_stopPos_1534_);
lean_dec_ref(v_ss1_1531_);
v_ss2_1535_ = l_Substring_Raw_repair(v_ss2_1530_);
v_str_1536_ = lean_ctor_get(v_ss2_1535_, 0);
lean_inc_ref(v_str_1536_);
v_startPos_1537_ = lean_ctor_get(v_ss2_1535_, 1);
lean_inc(v_startPos_1537_);
v_stopPos_1538_ = lean_ctor_get(v_ss2_1535_, 2);
lean_inc(v_stopPos_1538_);
lean_dec_ref(v_ss2_1535_);
v___x_1539_ = lean_nat_sub(v_stopPos_1534_, v_startPos_1533_);
lean_dec(v_stopPos_1534_);
v___x_1540_ = lean_nat_sub(v_stopPos_1538_, v_startPos_1537_);
lean_dec(v_stopPos_1538_);
v___x_1541_ = lean_nat_dec_eq(v___x_1539_, v___x_1540_);
lean_dec(v___x_1540_);
if (v___x_1541_ == 0)
{
lean_dec(v___x_1539_);
lean_dec(v_startPos_1537_);
lean_dec_ref(v_str_1536_);
lean_dec(v_startPos_1533_);
lean_dec_ref(v_str_1532_);
return v___x_1541_;
}
else
{
uint8_t v___x_1542_; 
v___x_1542_ = l_String_Pos_Raw_substrEq(v_str_1532_, v_startPos_1533_, v_str_1536_, v_startPos_1537_, v___x_1539_);
lean_dec(v___x_1539_);
lean_dec_ref(v_str_1536_);
lean_dec_ref(v_str_1532_);
return v___x_1542_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_beq___boxed(lean_object* v_ss1_1543_, lean_object* v_ss2_1544_){
_start:
{
uint8_t v_res_1545_; lean_object* v_r_1546_; 
v_res_1545_ = l_Substring_Raw_beq(v_ss1_1543_, v_ss2_1544_);
v_r_1546_ = lean_box(v_res_1545_);
return v_r_1546_;
}
}
LEAN_EXPORT uint8_t lean_substring_beq(lean_object* v_ss1_1547_, lean_object* v_ss2_1548_){
_start:
{
uint8_t v___x_1549_; 
v___x_1549_ = l_Substring_Raw_beq(v_ss1_1547_, v_ss2_1548_);
return v___x_1549_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_Internal_beqImpl___boxed(lean_object* v_ss1_1550_, lean_object* v_ss2_1551_){
_start:
{
uint8_t v_res_1552_; lean_object* v_r_1553_; 
v_res_1552_ = lean_substring_beq(v_ss1_1550_, v_ss2_1551_);
v_r_1553_ = lean_box(v_res_1552_);
return v_r_1553_;
}
}
LEAN_EXPORT uint8_t l_Substring_Raw_sameAs(lean_object* v_ss1_1556_, lean_object* v_ss2_1557_){
_start:
{
lean_object* v_startPos_1558_; lean_object* v_startPos_1559_; uint8_t v_decide_1560_; 
v_startPos_1558_ = lean_ctor_get(v_ss1_1556_, 1);
v_startPos_1559_ = lean_ctor_get(v_ss2_1557_, 1);
v_decide_1560_ = lean_nat_dec_eq(v_startPos_1558_, v_startPos_1559_);
if (v_decide_1560_ == 0)
{
lean_dec_ref(v_ss2_1557_);
lean_dec_ref(v_ss1_1556_);
return v_decide_1560_;
}
else
{
uint8_t v___x_1561_; 
v___x_1561_ = l_Substring_Raw_beq(v_ss1_1556_, v_ss2_1557_);
return v___x_1561_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_sameAs___boxed(lean_object* v_ss1_1562_, lean_object* v_ss2_1563_){
_start:
{
uint8_t v_res_1564_; lean_object* v_r_1565_; 
v_res_1564_ = l_Substring_Raw_sameAs(v_ss1_1562_, v_ss2_1563_);
v_r_1565_ = lean_box(v_res_1564_);
return v_r_1565_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___flat(lean_object* v_str_1566_, lean_object* v_startPos_1567_, lean_object* v_stopPos_1568_, lean_object* v_str_1569_, lean_object* v_startPos_1570_, lean_object* v_stopPos_1571_, lean_object* v_spos_1572_, lean_object* v_tpos_1573_){
_start:
{
lean_object* v___x_1574_; lean_object* v___x_1575_; uint8_t v___x_1576_; 
v___x_1574_ = lean_unsigned_to_nat(1u);
v___x_1575_ = lean_nat_add(v_spos_1572_, v___x_1574_);
v___x_1576_ = lean_nat_dec_le(v___x_1575_, v_stopPos_1568_);
lean_dec(v___x_1575_);
if (v___x_1576_ == 0)
{
lean_dec(v_tpos_1573_);
return v_spos_1572_;
}
else
{
lean_object* v___x_1577_; uint8_t v___x_1578_; 
v___x_1577_ = lean_nat_add(v_tpos_1573_, v___x_1574_);
v___x_1578_ = lean_nat_dec_le(v___x_1577_, v_stopPos_1571_);
lean_dec(v___x_1577_);
if (v___x_1578_ == 0)
{
lean_dec(v_tpos_1573_);
return v_spos_1572_;
}
else
{
uint32_t v___x_1579_; uint32_t v___x_1580_; uint8_t v___x_1581_; 
v___x_1579_ = lean_string_utf8_get(v_str_1566_, v_spos_1572_);
v___x_1580_ = lean_string_utf8_get(v_str_1569_, v_tpos_1573_);
v___x_1581_ = lean_uint32_dec_eq(v___x_1579_, v___x_1580_);
if (v___x_1581_ == 0)
{
lean_dec(v_tpos_1573_);
return v_spos_1572_;
}
else
{
lean_object* v___x_1582_; lean_object* v___x_1583_; 
v___x_1582_ = lean_string_utf8_next(v_str_1566_, v_spos_1572_);
lean_dec(v_spos_1572_);
v___x_1583_ = lean_string_utf8_next(v_str_1569_, v_tpos_1573_);
lean_dec(v_tpos_1573_);
v_spos_1572_ = v___x_1582_;
v_tpos_1573_ = v___x_1583_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___flat___boxed(lean_object* v_str_1585_, lean_object* v_startPos_1586_, lean_object* v_stopPos_1587_, lean_object* v_str_1588_, lean_object* v_startPos_1589_, lean_object* v_stopPos_1590_, lean_object* v_spos_1591_, lean_object* v_tpos_1592_){
_start:
{
lean_object* v_res_1593_; 
v_res_1593_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___flat(v_str_1585_, v_startPos_1586_, v_stopPos_1587_, v_str_1588_, v_startPos_1589_, v_stopPos_1590_, v_spos_1591_, v_tpos_1592_);
lean_dec(v_stopPos_1590_);
lean_dec(v_startPos_1589_);
lean_dec_ref(v_str_1588_);
lean_dec(v_stopPos_1587_);
lean_dec(v_startPos_1586_);
lean_dec_ref(v_str_1585_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop(lean_object* v_s_1594_, lean_object* v_t_1595_, lean_object* v_spos_1596_, lean_object* v_tpos_1597_){
_start:
{
lean_object* v___f_1598_; lean_object* v___f_1599_; lean_object* v___f_1600_; lean_object* v___f_1601_; lean_object* v___f_1602_; lean_object* v___f_1603_; lean_object* v___x_1604_; 
v___f_1598_ = lean_ctor_get(v_s_1594_, 0);
v___f_1599_ = lean_ctor_get(v_s_1594_, 1);
v___f_1600_ = lean_ctor_get(v_s_1594_, 2);
v___f_1601_ = lean_ctor_get(v_t_1595_, 0);
v___f_1602_ = lean_ctor_get(v_t_1595_, 1);
v___f_1603_ = lean_ctor_get(v_t_1595_, 2);
v___x_1604_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___flat(v___f_1598_, v___f_1599_, v___f_1600_, v___f_1601_, v___f_1602_, v___f_1603_, v_spos_1596_, v_tpos_1597_);
return v___x_1604_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___boxed(lean_object* v_s_1605_, lean_object* v_t_1606_, lean_object* v_spos_1607_, lean_object* v_tpos_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop(v_s_1605_, v_t_1606_, v_spos_1607_, v_tpos_1608_);
lean_dec_ref(v_t_1606_);
lean_dec_ref(v_s_1605_);
return v_res_1609_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_commonPrefix(lean_object* v_s_1610_, lean_object* v_t_1611_){
_start:
{
lean_object* v_str_1612_; lean_object* v_startPos_1613_; lean_object* v_stopPos_1614_; lean_object* v_str_1615_; lean_object* v_startPos_1616_; lean_object* v_stopPos_1617_; lean_object* v___x_1619_; uint8_t v_isShared_1620_; uint8_t v_isSharedCheck_1625_; 
v_str_1612_ = lean_ctor_get(v_s_1610_, 0);
lean_inc_ref(v_str_1612_);
v_startPos_1613_ = lean_ctor_get(v_s_1610_, 1);
lean_inc(v_startPos_1613_);
v_stopPos_1614_ = lean_ctor_get(v_s_1610_, 2);
lean_inc(v_stopPos_1614_);
lean_dec_ref(v_s_1610_);
v_str_1615_ = lean_ctor_get(v_t_1611_, 0);
v_startPos_1616_ = lean_ctor_get(v_t_1611_, 1);
v_stopPos_1617_ = lean_ctor_get(v_t_1611_, 2);
v_isSharedCheck_1625_ = !lean_is_exclusive(v_t_1611_);
if (v_isSharedCheck_1625_ == 0)
{
v___x_1619_ = v_t_1611_;
v_isShared_1620_ = v_isSharedCheck_1625_;
goto v_resetjp_1618_;
}
else
{
lean_inc(v_stopPos_1617_);
lean_inc(v_startPos_1616_);
lean_inc(v_str_1615_);
lean_dec(v_t_1611_);
v___x_1619_ = lean_box(0);
v_isShared_1620_ = v_isSharedCheck_1625_;
goto v_resetjp_1618_;
}
v_resetjp_1618_:
{
lean_object* v___x_1621_; lean_object* v___x_1623_; 
lean_inc(v_startPos_1616_);
lean_inc(v_startPos_1613_);
v___x_1621_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonPrefix_loop___flat(v_str_1612_, v_startPos_1613_, v_stopPos_1614_, v_str_1615_, v_startPos_1616_, v_stopPos_1617_, v_startPos_1613_, v_startPos_1616_);
lean_dec(v_stopPos_1617_);
lean_dec(v_startPos_1616_);
lean_dec_ref(v_str_1615_);
lean_dec(v_stopPos_1614_);
if (v_isShared_1620_ == 0)
{
lean_ctor_set(v___x_1619_, 2, v___x_1621_);
lean_ctor_set(v___x_1619_, 1, v_startPos_1613_);
lean_ctor_set(v___x_1619_, 0, v_str_1612_);
v___x_1623_ = v___x_1619_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v_str_1612_);
lean_ctor_set(v_reuseFailAlloc_1624_, 1, v_startPos_1613_);
lean_ctor_set(v_reuseFailAlloc_1624_, 2, v___x_1621_);
v___x_1623_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
return v___x_1623_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___flat(lean_object* v_str_1626_, lean_object* v_startPos_1627_, lean_object* v_stopPos_1628_, lean_object* v_str_1629_, lean_object* v_startPos_1630_, lean_object* v_stopPos_1631_, lean_object* v_spos_1632_, lean_object* v_tpos_1633_){
_start:
{
lean_object* v___x_1634_; lean_object* v___x_1635_; uint8_t v___x_1636_; 
v___x_1634_ = lean_unsigned_to_nat(1u);
v___x_1635_ = lean_nat_add(v_startPos_1627_, v___x_1634_);
v___x_1636_ = lean_nat_dec_le(v___x_1635_, v_spos_1632_);
lean_dec(v___x_1635_);
if (v___x_1636_ == 0)
{
lean_dec(v_tpos_1633_);
return v_spos_1632_;
}
else
{
lean_object* v___x_1637_; uint8_t v___x_1638_; 
v___x_1637_ = lean_nat_add(v_startPos_1630_, v___x_1634_);
v___x_1638_ = lean_nat_dec_le(v___x_1637_, v_tpos_1633_);
lean_dec(v___x_1637_);
if (v___x_1638_ == 0)
{
lean_dec(v_tpos_1633_);
return v_spos_1632_;
}
else
{
lean_object* v_spos_x27_1639_; lean_object* v_tpos_x27_1640_; uint32_t v___x_1641_; uint32_t v___x_1642_; uint8_t v___x_1643_; 
v_spos_x27_1639_ = lean_string_utf8_prev(v_str_1626_, v_spos_1632_);
v_tpos_x27_1640_ = lean_string_utf8_prev(v_str_1629_, v_tpos_1633_);
lean_dec(v_tpos_1633_);
v___x_1641_ = lean_string_utf8_get(v_str_1626_, v_spos_x27_1639_);
v___x_1642_ = lean_string_utf8_get(v_str_1629_, v_tpos_x27_1640_);
v___x_1643_ = lean_uint32_dec_eq(v___x_1641_, v___x_1642_);
if (v___x_1643_ == 0)
{
lean_dec(v_tpos_x27_1640_);
lean_dec(v_spos_x27_1639_);
return v_spos_1632_;
}
else
{
lean_dec(v_spos_1632_);
v_spos_1632_ = v_spos_x27_1639_;
v_tpos_1633_ = v_tpos_x27_1640_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___flat___boxed(lean_object* v_str_1645_, lean_object* v_startPos_1646_, lean_object* v_stopPos_1647_, lean_object* v_str_1648_, lean_object* v_startPos_1649_, lean_object* v_stopPos_1650_, lean_object* v_spos_1651_, lean_object* v_tpos_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___flat(v_str_1645_, v_startPos_1646_, v_stopPos_1647_, v_str_1648_, v_startPos_1649_, v_stopPos_1650_, v_spos_1651_, v_tpos_1652_);
lean_dec(v_stopPos_1650_);
lean_dec(v_startPos_1649_);
lean_dec_ref(v_str_1648_);
lean_dec(v_stopPos_1647_);
lean_dec(v_startPos_1646_);
lean_dec_ref(v_str_1645_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop(lean_object* v_s_1654_, lean_object* v_t_1655_, lean_object* v_spos_1656_, lean_object* v_tpos_1657_){
_start:
{
lean_object* v___f_1658_; lean_object* v___f_1659_; lean_object* v___f_1660_; lean_object* v___f_1661_; lean_object* v___f_1662_; lean_object* v___f_1663_; lean_object* v___x_1664_; 
v___f_1658_ = lean_ctor_get(v_s_1654_, 0);
v___f_1659_ = lean_ctor_get(v_s_1654_, 1);
v___f_1660_ = lean_ctor_get(v_s_1654_, 2);
v___f_1661_ = lean_ctor_get(v_t_1655_, 0);
v___f_1662_ = lean_ctor_get(v_t_1655_, 1);
v___f_1663_ = lean_ctor_get(v_t_1655_, 2);
v___x_1664_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___flat(v___f_1658_, v___f_1659_, v___f_1660_, v___f_1661_, v___f_1662_, v___f_1663_, v_spos_1656_, v_tpos_1657_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___boxed(lean_object* v_s_1665_, lean_object* v_t_1666_, lean_object* v_spos_1667_, lean_object* v_tpos_1668_){
_start:
{
lean_object* v_res_1669_; 
v_res_1669_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop(v_s_1665_, v_t_1666_, v_spos_1667_, v_tpos_1668_);
lean_dec_ref(v_t_1666_);
lean_dec_ref(v_s_1665_);
return v_res_1669_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_commonSuffix(lean_object* v_s_1670_, lean_object* v_t_1671_){
_start:
{
lean_object* v_str_1672_; lean_object* v_startPos_1673_; lean_object* v_stopPos_1674_; lean_object* v_str_1675_; lean_object* v_startPos_1676_; lean_object* v_stopPos_1677_; lean_object* v___x_1679_; uint8_t v_isShared_1680_; uint8_t v_isSharedCheck_1685_; 
v_str_1672_ = lean_ctor_get(v_s_1670_, 0);
lean_inc_ref(v_str_1672_);
v_startPos_1673_ = lean_ctor_get(v_s_1670_, 1);
lean_inc(v_startPos_1673_);
v_stopPos_1674_ = lean_ctor_get(v_s_1670_, 2);
lean_inc(v_stopPos_1674_);
lean_dec_ref(v_s_1670_);
v_str_1675_ = lean_ctor_get(v_t_1671_, 0);
v_startPos_1676_ = lean_ctor_get(v_t_1671_, 1);
v_stopPos_1677_ = lean_ctor_get(v_t_1671_, 2);
v_isSharedCheck_1685_ = !lean_is_exclusive(v_t_1671_);
if (v_isSharedCheck_1685_ == 0)
{
v___x_1679_ = v_t_1671_;
v_isShared_1680_ = v_isSharedCheck_1685_;
goto v_resetjp_1678_;
}
else
{
lean_inc(v_stopPos_1677_);
lean_inc(v_startPos_1676_);
lean_inc(v_str_1675_);
lean_dec(v_t_1671_);
v___x_1679_ = lean_box(0);
v_isShared_1680_ = v_isSharedCheck_1685_;
goto v_resetjp_1678_;
}
v_resetjp_1678_:
{
lean_object* v___x_1681_; lean_object* v___x_1683_; 
lean_inc(v_stopPos_1677_);
lean_inc(v_stopPos_1674_);
v___x_1681_ = l___private_Init_Data_String_Substring_0__Substring_Raw_commonSuffix_loop___flat(v_str_1672_, v_startPos_1673_, v_stopPos_1674_, v_str_1675_, v_startPos_1676_, v_stopPos_1677_, v_stopPos_1674_, v_stopPos_1677_);
lean_dec(v_stopPos_1677_);
lean_dec(v_startPos_1676_);
lean_dec_ref(v_str_1675_);
lean_dec(v_startPos_1673_);
if (v_isShared_1680_ == 0)
{
lean_ctor_set(v___x_1679_, 2, v_stopPos_1674_);
lean_ctor_set(v___x_1679_, 1, v___x_1681_);
lean_ctor_set(v___x_1679_, 0, v_str_1672_);
v___x_1683_ = v___x_1679_;
goto v_reusejp_1682_;
}
else
{
lean_object* v_reuseFailAlloc_1684_; 
v_reuseFailAlloc_1684_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1684_, 0, v_str_1672_);
lean_ctor_set(v_reuseFailAlloc_1684_, 1, v___x_1681_);
lean_ctor_set(v_reuseFailAlloc_1684_, 2, v_stopPos_1674_);
v___x_1683_ = v_reuseFailAlloc_1684_;
goto v_reusejp_1682_;
}
v_reusejp_1682_:
{
return v___x_1683_;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropPrefix_x3f(lean_object* v_s_1686_, lean_object* v_pre_1687_){
_start:
{
lean_object* v_t_1688_; lean_object* v_startPos_1689_; lean_object* v_stopPos_1690_; lean_object* v_startPos_1691_; lean_object* v_stopPos_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; uint8_t v___x_1695_; 
lean_inc_ref(v_pre_1687_);
lean_inc_ref(v_s_1686_);
v_t_1688_ = l_Substring_Raw_commonPrefix(v_s_1686_, v_pre_1687_);
v_startPos_1689_ = lean_ctor_get(v_t_1688_, 1);
lean_inc(v_startPos_1689_);
v_stopPos_1690_ = lean_ctor_get(v_t_1688_, 2);
lean_inc(v_stopPos_1690_);
lean_dec_ref(v_t_1688_);
v_startPos_1691_ = lean_ctor_get(v_pre_1687_, 1);
lean_inc(v_startPos_1691_);
v_stopPos_1692_ = lean_ctor_get(v_pre_1687_, 2);
lean_inc(v_stopPos_1692_);
lean_dec_ref(v_pre_1687_);
v___x_1693_ = lean_nat_sub(v_stopPos_1690_, v_startPos_1689_);
lean_dec(v_startPos_1689_);
v___x_1694_ = lean_nat_sub(v_stopPos_1692_, v_startPos_1691_);
lean_dec(v_startPos_1691_);
lean_dec(v_stopPos_1692_);
v___x_1695_ = lean_nat_dec_eq(v___x_1693_, v___x_1694_);
lean_dec(v___x_1694_);
lean_dec(v___x_1693_);
if (v___x_1695_ == 0)
{
lean_object* v___x_1696_; 
lean_dec(v_stopPos_1690_);
lean_dec_ref(v_s_1686_);
v___x_1696_ = lean_box(0);
return v___x_1696_;
}
else
{
lean_object* v_str_1697_; lean_object* v_stopPos_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1706_; 
v_str_1697_ = lean_ctor_get(v_s_1686_, 0);
v_stopPos_1698_ = lean_ctor_get(v_s_1686_, 2);
v_isSharedCheck_1706_ = !lean_is_exclusive(v_s_1686_);
if (v_isSharedCheck_1706_ == 0)
{
lean_object* v_unused_1707_; 
v_unused_1707_ = lean_ctor_get(v_s_1686_, 1);
lean_dec(v_unused_1707_);
v___x_1700_ = v_s_1686_;
v_isShared_1701_ = v_isSharedCheck_1706_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_stopPos_1698_);
lean_inc(v_str_1697_);
lean_dec(v_s_1686_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1706_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1703_; 
if (v_isShared_1701_ == 0)
{
lean_ctor_set(v___x_1700_, 1, v_stopPos_1690_);
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1705_; 
v_reuseFailAlloc_1705_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1705_, 0, v_str_1697_);
lean_ctor_set(v_reuseFailAlloc_1705_, 1, v_stopPos_1690_);
lean_ctor_set(v_reuseFailAlloc_1705_, 2, v_stopPos_1698_);
v___x_1703_ = v_reuseFailAlloc_1705_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
lean_object* v___x_1704_; 
v___x_1704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1704_, 0, v___x_1703_);
return v___x_1704_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_dropSuffix_x3f(lean_object* v_s_1708_, lean_object* v_suff_1709_){
_start:
{
lean_object* v_t_1710_; lean_object* v_startPos_1711_; lean_object* v_stopPos_1712_; lean_object* v_startPos_1713_; lean_object* v_stopPos_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; uint8_t v___x_1717_; 
lean_inc_ref(v_suff_1709_);
lean_inc_ref(v_s_1708_);
v_t_1710_ = l_Substring_Raw_commonSuffix(v_s_1708_, v_suff_1709_);
v_startPos_1711_ = lean_ctor_get(v_t_1710_, 1);
lean_inc(v_startPos_1711_);
v_stopPos_1712_ = lean_ctor_get(v_t_1710_, 2);
lean_inc(v_stopPos_1712_);
lean_dec_ref(v_t_1710_);
v_startPos_1713_ = lean_ctor_get(v_suff_1709_, 1);
lean_inc(v_startPos_1713_);
v_stopPos_1714_ = lean_ctor_get(v_suff_1709_, 2);
lean_inc(v_stopPos_1714_);
lean_dec_ref(v_suff_1709_);
v___x_1715_ = lean_nat_sub(v_stopPos_1712_, v_startPos_1711_);
lean_dec(v_stopPos_1712_);
v___x_1716_ = lean_nat_sub(v_stopPos_1714_, v_startPos_1713_);
lean_dec(v_startPos_1713_);
lean_dec(v_stopPos_1714_);
v___x_1717_ = lean_nat_dec_eq(v___x_1715_, v___x_1716_);
lean_dec(v___x_1716_);
lean_dec(v___x_1715_);
if (v___x_1717_ == 0)
{
lean_object* v___x_1718_; 
lean_dec(v_startPos_1711_);
lean_dec_ref(v_s_1708_);
v___x_1718_ = lean_box(0);
return v___x_1718_;
}
else
{
lean_object* v_str_1719_; lean_object* v_startPos_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1728_; 
v_str_1719_ = lean_ctor_get(v_s_1708_, 0);
v_startPos_1720_ = lean_ctor_get(v_s_1708_, 1);
v_isSharedCheck_1728_ = !lean_is_exclusive(v_s_1708_);
if (v_isSharedCheck_1728_ == 0)
{
lean_object* v_unused_1729_; 
v_unused_1729_ = lean_ctor_get(v_s_1708_, 2);
lean_dec(v_unused_1729_);
v___x_1722_ = v_s_1708_;
v_isShared_1723_ = v_isSharedCheck_1728_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_startPos_1720_);
lean_inc(v_str_1719_);
lean_dec(v_s_1708_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1728_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 2, v_startPos_1711_);
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_str_1719_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_startPos_1720_);
lean_ctor_set(v_reuseFailAlloc_1727_, 2, v_startPos_1711_);
v___x_1725_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
lean_object* v___x_1726_; 
v___x_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1725_);
return v___x_1726_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg(lean_object* v_x_1730_, lean_object* v_x_1731_, lean_object* v_x_1732_, lean_object* v_h__1_1733_, lean_object* v_h__2_1734_){
_start:
{
lean_object* v_zero_1735_; uint8_t v_isZero_1736_; 
v_zero_1735_ = lean_unsigned_to_nat(0u);
v_isZero_1736_ = lean_nat_dec_eq(v_x_1731_, v_zero_1735_);
if (v_isZero_1736_ == 1)
{
lean_object* v___x_1737_; 
lean_dec(v_h__2_1734_);
v___x_1737_ = lean_apply_2(v_h__1_1733_, v_x_1730_, v_x_1732_);
return v___x_1737_;
}
else
{
lean_object* v_one_1738_; lean_object* v_n_1739_; lean_object* v___x_1740_; 
lean_dec(v_h__1_1733_);
v_one_1738_ = lean_unsigned_to_nat(1u);
v_n_1739_ = lean_nat_sub(v_x_1731_, v_one_1738_);
v___x_1740_ = lean_apply_3(v_h__2_1734_, v_x_1730_, v_n_1739_, v_x_1732_);
return v___x_1740_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg___boxed(lean_object* v_x_1741_, lean_object* v_x_1742_, lean_object* v_x_1743_, lean_object* v_h__1_1744_, lean_object* v_h__2_1745_){
_start:
{
lean_object* v_res_1746_; 
v_res_1746_ = l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___redArg(v_x_1741_, v_x_1742_, v_x_1743_, v_h__1_1744_, v_h__2_1745_);
lean_dec(v_x_1742_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter(lean_object* v_motive_1747_, lean_object* v_x_1748_, lean_object* v_x_1749_, lean_object* v_x_1750_, lean_object* v_h__1_1751_, lean_object* v_h__2_1752_){
_start:
{
lean_object* v_zero_1753_; uint8_t v_isZero_1754_; 
v_zero_1753_ = lean_unsigned_to_nat(0u);
v_isZero_1754_ = lean_nat_dec_eq(v_x_1749_, v_zero_1753_);
if (v_isZero_1754_ == 1)
{
lean_object* v___x_1755_; 
lean_dec(v_h__2_1752_);
v___x_1755_ = lean_apply_2(v_h__1_1751_, v_x_1748_, v_x_1750_);
return v___x_1755_;
}
else
{
lean_object* v_one_1756_; lean_object* v_n_1757_; lean_object* v___x_1758_; 
lean_dec(v_h__1_1751_);
v_one_1756_ = lean_unsigned_to_nat(1u);
v_n_1757_ = lean_nat_sub(v_x_1749_, v_one_1756_);
v___x_1758_ = lean_apply_3(v_h__2_1752_, v_x_1748_, v_n_1757_, v_x_1750_);
return v___x_1758_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter___boxed(lean_object* v_motive_1759_, lean_object* v_x_1760_, lean_object* v_x_1761_, lean_object* v_x_1762_, lean_object* v_h__1_1763_, lean_object* v_h__2_1764_){
_start:
{
lean_object* v_res_1765_; 
v_res_1765_ = l___private_Init_Data_String_Substring_0__Substring_Raw_nextn_match__1_splitter(v_motive_1759_, v_x_1760_, v_x_1761_, v_x_1762_, v_h__1_1763_, v_h__2_1764_);
lean_dec(v_x_1761_);
return v_res_1765_;
}
}
LEAN_EXPORT lean_object* l_Substring_bsize(lean_object* v_a_1766_){
_start:
{
lean_object* v_startPos_1767_; lean_object* v_stopPos_1768_; lean_object* v___x_1769_; 
v_startPos_1767_ = lean_ctor_get(v_a_1766_, 1);
v_stopPos_1768_ = lean_ctor_get(v_a_1766_, 2);
v___x_1769_ = lean_nat_sub(v_stopPos_1768_, v_startPos_1767_);
return v___x_1769_;
}
}
LEAN_EXPORT lean_object* l_Substring_bsize___boxed(lean_object* v_a_1770_){
_start:
{
lean_object* v_res_1771_; 
v_res_1771_ = l_Substring_bsize(v_a_1770_);
lean_dec_ref(v_a_1770_);
return v_res_1771_;
}
}
LEAN_EXPORT lean_object* l_Substring_toString(lean_object* v_a_1772_){
_start:
{
lean_object* v_str_1773_; lean_object* v_startPos_1774_; lean_object* v_stopPos_1775_; lean_object* v___x_1776_; 
v_str_1773_ = lean_ctor_get(v_a_1772_, 0);
v_startPos_1774_ = lean_ctor_get(v_a_1772_, 1);
v_stopPos_1775_ = lean_ctor_get(v_a_1772_, 2);
v___x_1776_ = lean_string_utf8_extract(v_str_1773_, v_startPos_1774_, v_stopPos_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l_Substring_toString___boxed(lean_object* v_a_1777_){
_start:
{
lean_object* v_res_1778_; 
v_res_1778_ = l_Substring_toString(v_a_1777_);
lean_dec_ref(v_a_1777_);
return v_res_1778_;
}
}
LEAN_EXPORT uint8_t l_Substring_isEmpty(lean_object* v_ss_1779_){
_start:
{
lean_object* v_startPos_1780_; lean_object* v_stopPos_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; uint8_t v___x_1784_; 
v_startPos_1780_ = lean_ctor_get(v_ss_1779_, 1);
v_stopPos_1781_ = lean_ctor_get(v_ss_1779_, 2);
v___x_1782_ = lean_nat_sub(v_stopPos_1781_, v_startPos_1780_);
v___x_1783_ = lean_unsigned_to_nat(0u);
v___x_1784_ = lean_nat_dec_eq(v___x_1782_, v___x_1783_);
lean_dec(v___x_1782_);
return v___x_1784_;
}
}
LEAN_EXPORT lean_object* l_Substring_isEmpty___boxed(lean_object* v_ss_1785_){
_start:
{
uint8_t v_res_1786_; lean_object* v_r_1787_; 
v_res_1786_ = l_Substring_isEmpty(v_ss_1785_);
lean_dec_ref(v_ss_1785_);
v_r_1787_ = lean_box(v_res_1786_);
return v_r_1787_;
}
}
LEAN_EXPORT lean_object* l_Substring_next(lean_object* v_a_1788_, lean_object* v_a_1789_){
_start:
{
lean_object* v_str_1790_; lean_object* v_startPos_1791_; lean_object* v_stopPos_1792_; lean_object* v_absP_1793_; uint8_t v_decide_1794_; 
v_str_1790_ = lean_ctor_get(v_a_1788_, 0);
v_startPos_1791_ = lean_ctor_get(v_a_1788_, 1);
v_stopPos_1792_ = lean_ctor_get(v_a_1788_, 2);
v_absP_1793_ = lean_nat_add(v_startPos_1791_, v_a_1789_);
v_decide_1794_ = lean_nat_dec_eq(v_absP_1793_, v_stopPos_1792_);
if (v_decide_1794_ == 0)
{
lean_object* v___x_1795_; lean_object* v___x_1796_; 
v___x_1795_ = lean_string_utf8_next(v_str_1790_, v_absP_1793_);
lean_dec(v_absP_1793_);
v___x_1796_ = lean_nat_sub(v___x_1795_, v_startPos_1791_);
lean_dec(v___x_1795_);
return v___x_1796_;
}
else
{
lean_dec(v_absP_1793_);
lean_inc(v_a_1789_);
return v_a_1789_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_next___boxed(lean_object* v_a_1797_, lean_object* v_a_1798_){
_start:
{
lean_object* v_res_1799_; 
v_res_1799_ = l_Substring_next(v_a_1797_, v_a_1798_);
lean_dec(v_a_1798_);
lean_dec_ref(v_a_1797_);
return v_res_1799_;
}
}
LEAN_EXPORT lean_object* l_Substring_prev(lean_object* v_a_1800_, lean_object* v_a_1801_){
_start:
{
lean_object* v_str_1802_; lean_object* v_startPos_1803_; lean_object* v_absP_1804_; uint8_t v_decide_1805_; 
v_str_1802_ = lean_ctor_get(v_a_1800_, 0);
v_startPos_1803_ = lean_ctor_get(v_a_1800_, 1);
v_absP_1804_ = lean_nat_add(v_startPos_1803_, v_a_1801_);
v_decide_1805_ = lean_nat_dec_eq(v_absP_1804_, v_startPos_1803_);
if (v_decide_1805_ == 0)
{
lean_object* v___x_1806_; lean_object* v___x_1807_; 
v___x_1806_ = lean_string_utf8_prev(v_str_1802_, v_absP_1804_);
lean_dec(v_absP_1804_);
v___x_1807_ = lean_nat_sub(v___x_1806_, v_startPos_1803_);
lean_dec(v___x_1806_);
return v___x_1807_;
}
else
{
lean_dec(v_absP_1804_);
lean_inc(v_a_1801_);
return v_a_1801_;
}
}
}
LEAN_EXPORT lean_object* l_Substring_prev___boxed(lean_object* v_a_1808_, lean_object* v_a_1809_){
_start:
{
lean_object* v_res_1810_; 
v_res_1810_ = l_Substring_prev(v_a_1808_, v_a_1809_);
lean_dec(v_a_1809_);
lean_dec_ref(v_a_1808_);
return v_res_1810_;
}
}
LEAN_EXPORT uint8_t l_Substring_atEnd(lean_object* v_a_1811_, lean_object* v_a_1812_){
_start:
{
lean_object* v_startPos_1813_; lean_object* v_stopPos_1814_; lean_object* v___x_1815_; uint8_t v_decide_1816_; 
v_startPos_1813_ = lean_ctor_get(v_a_1811_, 1);
v_stopPos_1814_ = lean_ctor_get(v_a_1811_, 2);
v___x_1815_ = lean_nat_add(v_startPos_1813_, v_a_1812_);
v_decide_1816_ = lean_nat_dec_eq(v___x_1815_, v_stopPos_1814_);
lean_dec(v___x_1815_);
return v_decide_1816_;
}
}
LEAN_EXPORT lean_object* l_Substring_atEnd___boxed(lean_object* v_a_1817_, lean_object* v_a_1818_){
_start:
{
uint8_t v_res_1819_; lean_object* v_r_1820_; 
v_res_1819_ = l_Substring_atEnd(v_a_1817_, v_a_1818_);
lean_dec(v_a_1818_);
lean_dec_ref(v_a_1817_);
v_r_1820_ = lean_box(v_res_1819_);
return v_r_1820_;
}
}
LEAN_EXPORT uint8_t l_Substring_beq(lean_object* v_ss1_1821_, lean_object* v_ss2_1822_){
_start:
{
uint8_t v___x_1823_; 
v___x_1823_ = l_Substring_Raw_beq(v_ss1_1821_, v_ss2_1822_);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l_Substring_beq___boxed(lean_object* v_ss1_1824_, lean_object* v_ss2_1825_){
_start:
{
uint8_t v_res_1826_; lean_object* v_r_1827_; 
v_res_1826_ = l_Substring_beq(v_ss1_1824_, v_ss2_1825_);
v_r_1827_ = lean_box(v_res_1826_);
return v_r_1827_;
}
}
lean_object* runtime_initialize_Init_Data_String_Slice_Pattern(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_BasicAux(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Substring(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Slice_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Substring(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Slice_Pattern(uint8_t builtin);
lean_object* initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* initialize_Init_Data_Option_BasicAux(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Substring(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Slice_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Substring(builtin);
}
#ifdef __cplusplus
}
#endif
