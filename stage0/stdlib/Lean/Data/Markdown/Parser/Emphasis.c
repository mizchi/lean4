// Lean compiler output
// Module: Lean.Data.Markdown.Parser.Emphasis
// Imports: import Init.While import Init.Data.Vector.Basic public import Lean.Data.Markdown.Inline public import Lean.Data.Markdown.InlineCursor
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
typedef struct lean_struct_o_u32_o_u8_u8 { lean_object* f0; uint32_t f1; lean_object* f2; uint8_t f3; uint8_t f4; } lean_struct_o_u32_o_u8_u8;
typedef struct lean_struct_u32_o_o_o_u8_o { uint32_t f0; lean_object* f1; lean_object* f2; lean_object* f3; uint8_t f4; lean_object* f5; } lean_struct_u32_o_o_o_u8_o;
lean_object* l_Lean_Markdown_instInhabitedInline_default(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineSource_linesBetween(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Fin_mul(lean_object*, lean_object*, lean_object*);
lean_object* l_Fin_add(lean_object*, lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(65, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___closed__0 = (const lean_object*)&l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___closed__0_value;
LEAN_EXPORT lean_struct_o_u32_o_u8_u8 l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_u32_o_u8_u8 l_Lean_Markdown_instInhabitedDelimSequence___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_inline_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_inline_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_inline_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_delim_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_delim_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_delim_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineTok_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineTok_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineTok(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineTok___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_pushTokText___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_pushTokText(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_pushTokText___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(65, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___closed__0 = (const lean_object*)&l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___closed__0_value;
LEAN_EXPORT lean_struct_u32_o_o_o_u8_o l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___boxed(lean_object*);
LEAN_EXPORT lean_struct_u32_o_o_o_u8_o l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg___unboxed();
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__1;
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___redArg(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_processEmphasis_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_processEmphasis_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_processEmphasis(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_processEmphasis___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(lean_object* v_s_1_, lean_object* v_p_2_, lean_object* v_n_3_){
_start:
{
lean_object* v___f_4_; lean_object* v___f_5_; lean_object* v___f_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___f_4_ = lean_ctor_get(v_s_1_, 0);
v___f_5_ = lean_ctor_get(v_s_1_, 1);
v___f_6_ = lean_ctor_get(v_s_1_, 2);
lean_inc(v_p_2_);
v___x_7_ = l_String_Slice_Pos_nextn___flat(v___f_4_, v___f_5_, v___f_6_, v_p_2_, v_n_3_);
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v_p_2_);
lean_ctor_set(v___x_8_, 1, v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice___boxed(lean_object* v_s_9_, lean_object* v_p_10_, lean_object* v_n_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(v_s_9_, v_p_10_, v_n_11_);
lean_dec_ref(v_s_9_);
return v_res_12_;
}
}
LEAN_EXPORT lean_struct_o_u32_o_u8_u8 l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___unboxed(){
_start:
{
lean_object* v___x_18_; lean_object* v___f_19_; uint32_t v___f_20_; lean_object* v___f_21_; uint8_t v___f_22_; uint8_t v___f_23_; lean_struct_o_u32_o_u8_u8 v___s_24_; 
v___x_18_ = ((lean_object*)(l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___closed__0));
v___f_19_ = lean_ctor_get(v___x_18_, 0);
v___f_20_ = lean_ctor_get_uint32(v___x_18_, sizeof(void*)*2);
v___f_21_ = lean_ctor_get(v___x_18_, 1);
v___f_22_ = lean_ctor_get_uint8(v___x_18_, sizeof(void*)*2 + 4);
v___f_23_ = lean_ctor_get_uint8(v___x_18_, sizeof(void*)*2 + 5);
lean_inc(v___f_21_);
lean_inc(v___f_19_);
v___s_24_.f0 = v___f_19_;
v___s_24_.f1 = v___f_20_;
v___s_24_.f2 = v___f_21_;
v___s_24_.f3 = v___f_22_;
v___s_24_.f4 = v___f_23_;
return v___s_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___redArg(){
_start:
{
lean_struct_o_u32_o_u8_u8 v___r_26_; lean_object* v___f_27_; uint32_t v___f_28_; lean_object* v___f_29_; uint8_t v___f_30_; uint8_t v___f_31_; lean_object* v___y_32_; 
v___r_26_ = l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___unboxed();
v___f_27_ = v___r_26_.f0;
v___f_28_ = v___r_26_.f1;
v___f_29_ = v___r_26_.f2;
v___f_30_ = v___r_26_.f3;
v___f_31_ = v___r_26_.f4;
v___y_32_ = lean_alloc_ctor(0, 2, 6);
lean_ctor_set(v___y_32_, 0, v___f_27_);
lean_ctor_set(v___y_32_, 1, v___f_29_);
lean_ctor_set_uint32(v___y_32_, sizeof(void*)*2, v___f_28_);
lean_ctor_set_uint8(v___y_32_, sizeof(void*)*2 + 4, v___f_30_);
lean_ctor_set_uint8(v___y_32_, sizeof(void*)*2 + 5, v___f_31_);
return v___y_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___unboxed___boxed(lean_object* v___dummy_33_){
_start:
{
lean_struct_o_u32_o_u8_u8 v_res_34_; lean_object* v_r_35_; 
v_res_34_ = l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___unboxed();
v_r_35_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_35_, 0, v_res_34_.f0);
lean_ctor_set(v_r_35_, 1, lean_box_uint32(v_res_34_.f1));
lean_ctor_set(v_r_35_, 2, v_res_34_.f2);
lean_ctor_set(v_r_35_, 3, lean_box(v_res_34_.f3));
lean_ctor_set(v_r_35_, 4, lean_box(v_res_34_.f4));
return v_r_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___redArg___boxed(lean_object* v___dummy_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Markdown_instInhabitedDelimSequence_default___redArg();
return v_res_37_;
}
}
static lean_object* _init_l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0(void){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l_Lean_Markdown_instInhabitedDelimSequence_default___redArg();
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default(lean_object* v_s_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = lean_obj_once(&l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0, &l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence_default___boxed(lean_object* v_s_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l_Lean_Markdown_instInhabitedDelimSequence_default(v_s_41_);
lean_dec_ref(v_s_41_);
return v_res_42_;
}
}
LEAN_EXPORT lean_struct_o_u32_o_u8_u8 l_Lean_Markdown_instInhabitedDelimSequence___redArg___unboxed(){
_start:
{
lean_object* v___x_44_; lean_object* v___f_45_; uint32_t v___f_46_; lean_object* v___f_47_; uint8_t v___f_48_; uint8_t v___f_49_; lean_struct_o_u32_o_u8_u8 v___s_50_; 
v___x_44_ = lean_obj_once(&l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0, &l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0);
v___f_45_ = lean_ctor_get(v___x_44_, 0);
v___f_46_ = lean_ctor_get_uint32(v___x_44_, sizeof(void*)*2);
v___f_47_ = lean_ctor_get(v___x_44_, 1);
v___f_48_ = lean_ctor_get_uint8(v___x_44_, sizeof(void*)*2 + 4);
v___f_49_ = lean_ctor_get_uint8(v___x_44_, sizeof(void*)*2 + 5);
lean_inc(v___f_47_);
lean_inc(v___f_45_);
v___s_50_.f0 = v___f_45_;
v___s_50_.f1 = v___f_46_;
v___s_50_.f2 = v___f_47_;
v___s_50_.f3 = v___f_48_;
v___s_50_.f4 = v___f_49_;
return v___s_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence___redArg(){
_start:
{
lean_struct_o_u32_o_u8_u8 v___r_52_; lean_object* v___f_53_; uint32_t v___f_54_; lean_object* v___f_55_; uint8_t v___f_56_; uint8_t v___f_57_; lean_object* v___y_58_; 
v___r_52_ = l_Lean_Markdown_instInhabitedDelimSequence___redArg___unboxed();
v___f_53_ = v___r_52_.f0;
v___f_54_ = v___r_52_.f1;
v___f_55_ = v___r_52_.f2;
v___f_56_ = v___r_52_.f3;
v___f_57_ = v___r_52_.f4;
v___y_58_ = lean_alloc_ctor(0, 2, 6);
lean_ctor_set(v___y_58_, 0, v___f_53_);
lean_ctor_set(v___y_58_, 1, v___f_55_);
lean_ctor_set_uint32(v___y_58_, sizeof(void*)*2, v___f_54_);
lean_ctor_set_uint8(v___y_58_, sizeof(void*)*2 + 4, v___f_56_);
lean_ctor_set_uint8(v___y_58_, sizeof(void*)*2 + 5, v___f_57_);
return v___y_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence___redArg___unboxed___boxed(lean_object* v___dummy_59_){
_start:
{
lean_struct_o_u32_o_u8_u8 v_res_60_; lean_object* v_r_61_; 
v_res_60_ = l_Lean_Markdown_instInhabitedDelimSequence___redArg___unboxed();
v_r_61_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_61_, 0, v_res_60_.f0);
lean_ctor_set(v_r_61_, 1, lean_box_uint32(v_res_60_.f1));
lean_ctor_set(v_r_61_, 2, v_res_60_.f2);
lean_ctor_set(v_r_61_, 3, lean_box(v_res_60_.f3));
lean_ctor_set(v_r_61_, 4, lean_box(v_res_60_.f4));
return v_r_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence___redArg___boxed(lean_object* v___dummy_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lean_Markdown_instInhabitedDelimSequence___redArg();
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence(lean_object* v_a_64_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = lean_obj_once(&l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0, &l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedDelimSequence_default___closed__0);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedDelimSequence___boxed(lean_object* v_a_66_){
_start:
{
lean_object* v_res_67_; 
v_res_67_ = l_Lean_Markdown_instInhabitedDelimSequence(v_a_66_);
lean_dec_ref(v_a_66_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorIdx___impl___redArg(lean_object* v_x_68_){
_start:
{
lean_object* v___x_69_; 
v___x_69_ = lean_obj_tag_nat(v_x_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorIdx___impl___redArg___boxed(lean_object* v_x_70_){
_start:
{
lean_object* v_res_71_; 
v_res_71_ = l_Lean_Markdown_InlineTok_ctorIdx___impl___redArg(v_x_70_);
lean_dec_ref(v_x_70_);
return v_res_71_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorIdx___impl(lean_object* v_s_72_, lean_object* v_x_73_){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_obj_tag_nat(v_x_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorIdx___impl___boxed(lean_object* v_s_75_, lean_object* v_x_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l_Lean_Markdown_InlineTok_ctorIdx___impl(v_s_75_, v_x_76_);
lean_dec_ref(v_x_76_);
lean_dec_ref(v_s_75_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorElim___redArg(lean_object* v_t_78_, lean_object* v_k_79_){
_start:
{
lean_object* v_i_80_; lean_object* v___x_81_; 
v_i_80_ = lean_ctor_get(v_t_78_, 0);
lean_inc_ref(v_i_80_);
lean_dec_ref(v_t_78_);
v___x_81_ = lean_apply_1(v_k_79_, v_i_80_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorElim(lean_object* v_s_82_, lean_object* v_motive_83_, lean_object* v_ctorIdx_84_, lean_object* v_t_85_, lean_object* v_h_86_, lean_object* v_k_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = l_Lean_Markdown_InlineTok_ctorElim___redArg(v_t_85_, v_k_87_);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_ctorElim___boxed(lean_object* v_s_89_, lean_object* v_motive_90_, lean_object* v_ctorIdx_91_, lean_object* v_t_92_, lean_object* v_h_93_, lean_object* v_k_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l_Lean_Markdown_InlineTok_ctorElim(v_s_89_, v_motive_90_, v_ctorIdx_91_, v_t_92_, v_h_93_, v_k_94_);
lean_dec(v_ctorIdx_91_);
lean_dec_ref(v_s_89_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_inline_elim___redArg(lean_object* v_t_96_, lean_object* v_inline_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = l_Lean_Markdown_InlineTok_ctorElim___redArg(v_t_96_, v_inline_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_inline_elim(lean_object* v_s_99_, lean_object* v_motive_100_, lean_object* v_t_101_, lean_object* v_h_102_, lean_object* v_inline_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = l_Lean_Markdown_InlineTok_ctorElim___redArg(v_t_101_, v_inline_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_inline_elim___boxed(lean_object* v_s_105_, lean_object* v_motive_106_, lean_object* v_t_107_, lean_object* v_h_108_, lean_object* v_inline_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lean_Markdown_InlineTok_inline_elim(v_s_105_, v_motive_106_, v_t_107_, v_h_108_, v_inline_109_);
lean_dec_ref(v_s_105_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_delim_elim___redArg(lean_object* v_t_111_, lean_object* v_delim_112_){
_start:
{
lean_object* v___x_113_; 
v___x_113_ = l_Lean_Markdown_InlineTok_ctorElim___redArg(v_t_111_, v_delim_112_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_delim_elim(lean_object* v_s_114_, lean_object* v_motive_115_, lean_object* v_t_116_, lean_object* v_h_117_, lean_object* v_delim_118_){
_start:
{
lean_object* v___x_119_; 
v___x_119_ = l_Lean_Markdown_InlineTok_ctorElim___redArg(v_t_116_, v_delim_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_InlineTok_delim_elim___boxed(lean_object* v_s_120_, lean_object* v_motive_121_, lean_object* v_t_122_, lean_object* v_h_123_, lean_object* v_delim_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Lean_Markdown_InlineTok_delim_elim(v_s_120_, v_motive_121_, v_t_122_, v_h_123_, v_delim_124_);
lean_dec_ref(v_s_120_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineTok_default(lean_object* v_s_126_){
_start:
{
lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_127_ = l_Lean_Markdown_instInhabitedInline_default(v_s_126_);
v___x_128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineTok_default___boxed(lean_object* v_s_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l_Lean_Markdown_instInhabitedInlineTok_default(v_s_129_);
lean_dec_ref(v_s_129_);
return v_res_130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineTok(lean_object* v_a_131_){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = l_Lean_Markdown_instInhabitedInlineTok_default(v_a_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedInlineTok___boxed(lean_object* v_a_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l_Lean_Markdown_instInhabitedInlineTok(v_a_133_);
lean_dec_ref(v_a_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_pushTokText___redArg(lean_object* v_out_135_, lean_object* v_textStart_136_, lean_object* v_pos_137_){
_start:
{
lean_object* v___x_138_; lean_object* v___x_139_; uint8_t v___x_140_; 
v___x_138_ = lean_unsigned_to_nat(1u);
v___x_139_ = lean_nat_add(v_textStart_136_, v___x_138_);
v___x_140_ = lean_nat_dec_le(v___x_139_, v_pos_137_);
lean_dec(v___x_139_);
if (v___x_140_ == 0)
{
lean_dec(v_pos_137_);
lean_dec(v_textStart_136_);
return v_out_135_;
}
else
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_141_ = l_Lean_Markdown_subsliceClamped___redArg(v_textStart_136_, v_pos_137_);
v___x_142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_142_, 0, v___x_141_);
v___x_143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_143_, 0, v___x_142_);
v___x_144_ = lean_array_push(v_out_135_, v___x_143_);
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_pushTokText(lean_object* v_s_145_, lean_object* v_out_146_, lean_object* v_textStart_147_, lean_object* v_pos_148_){
_start:
{
lean_object* v___x_149_; 
v___x_149_ = l_Lean_Markdown_pushTokText___redArg(v_out_146_, v_textStart_147_, v_pos_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_pushTokText___boxed(lean_object* v_s_150_, lean_object* v_out_151_, lean_object* v_textStart_152_, lean_object* v_pos_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l_Lean_Markdown_pushTokText(v_s_150_, v_out_151_, v_textStart_152_, v_pos_153_);
lean_dec_ref(v_s_150_);
return v_res_154_;
}
}
LEAN_EXPORT lean_struct_u32_o_o_o_u8_o l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___unboxed(){
_start:
{
lean_object* v___x_160_; uint32_t v___f_161_; lean_object* v___f_162_; lean_object* v___f_163_; lean_object* v___f_164_; uint8_t v___f_165_; lean_object* v___f_166_; lean_struct_u32_o_o_o_u8_o v___s_167_; 
v___x_160_ = ((lean_object*)(l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___closed__0));
v___f_161_ = lean_ctor_get_uint32(v___x_160_, sizeof(void*)*4);
v___f_162_ = lean_ctor_get(v___x_160_, 0);
v___f_163_ = lean_ctor_get(v___x_160_, 1);
v___f_164_ = lean_ctor_get(v___x_160_, 2);
v___f_165_ = lean_ctor_get_uint8(v___x_160_, sizeof(void*)*4 + 4);
v___f_166_ = lean_ctor_get(v___x_160_, 3);
lean_inc(v___f_166_);
lean_inc(v___f_164_);
lean_inc(v___f_163_);
lean_inc(v___f_162_);
v___s_167_.f0 = v___f_161_;
v___s_167_.f1 = v___f_162_;
v___s_167_.f2 = v___f_163_;
v___s_167_.f3 = v___f_164_;
v___s_167_.f4 = v___f_165_;
v___s_167_.f5 = v___f_166_;
return v___s_167_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg(){
_start:
{
lean_struct_u32_o_o_o_u8_o v___r_169_; uint32_t v___f_170_; lean_object* v___f_171_; lean_object* v___f_172_; lean_object* v___f_173_; uint8_t v___f_174_; lean_object* v___f_175_; lean_object* v___y_176_; 
v___r_169_ = l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___unboxed();
v___f_170_ = v___r_169_.f0;
v___f_171_ = v___r_169_.f1;
v___f_172_ = v___r_169_.f2;
v___f_173_ = v___r_169_.f3;
v___f_174_ = v___r_169_.f4;
v___f_175_ = v___r_169_.f5;
v___y_176_ = lean_alloc_ctor(0, 4, 5);
lean_ctor_set(v___y_176_, 0, v___f_171_);
lean_ctor_set(v___y_176_, 1, v___f_172_);
lean_ctor_set(v___y_176_, 2, v___f_173_);
lean_ctor_set(v___y_176_, 3, v___f_175_);
lean_ctor_set_uint32(v___y_176_, sizeof(void*)*4, v___f_170_);
lean_ctor_set_uint8(v___y_176_, sizeof(void*)*4 + 4, v___f_174_);
return v___y_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___unboxed___boxed(lean_object* v___dummy_177_){
_start:
{
lean_struct_u32_o_o_o_u8_o v_res_178_; lean_object* v_r_179_; 
v_res_178_ = l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___unboxed();
v_r_179_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_179_, 0, lean_box_uint32(v_res_178_.f0));
lean_ctor_set(v_r_179_, 1, v_res_178_.f1);
lean_ctor_set(v_r_179_, 2, v_res_178_.f2);
lean_ctor_set(v_r_179_, 3, v_res_178_.f3);
lean_ctor_set(v_r_179_, 4, lean_box(v_res_178_.f4));
lean_ctor_set(v_r_179_, 5, v_res_178_.f5);
return v_r_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg___boxed(lean_object* v___dummy_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg();
return v_res_181_;
}
}
static lean_object* _init_l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0(void){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = l_Lean_Markdown_instInhabitedOpenerFrame_default___redArg();
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default(lean_object* v_s_183_){
_start:
{
lean_object* v___x_184_; 
v___x_184_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0, &l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenerFrame_default___boxed(lean_object* v_s_185_){
_start:
{
lean_object* v_res_186_; 
v_res_186_ = l_Lean_Markdown_instInhabitedOpenerFrame_default(v_s_185_);
lean_dec_ref(v_s_185_);
return v_res_186_;
}
}
LEAN_EXPORT lean_struct_u32_o_o_o_u8_o l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg___unboxed(){
_start:
{
lean_object* v___x_188_; uint32_t v___f_189_; lean_object* v___f_190_; lean_object* v___f_191_; lean_object* v___f_192_; uint8_t v___f_193_; lean_object* v___f_194_; lean_struct_u32_o_o_o_u8_o v___s_195_; 
v___x_188_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0, &l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0);
v___f_189_ = lean_ctor_get_uint32(v___x_188_, sizeof(void*)*4);
v___f_190_ = lean_ctor_get(v___x_188_, 0);
v___f_191_ = lean_ctor_get(v___x_188_, 1);
v___f_192_ = lean_ctor_get(v___x_188_, 2);
v___f_193_ = lean_ctor_get_uint8(v___x_188_, sizeof(void*)*4 + 4);
v___f_194_ = lean_ctor_get(v___x_188_, 3);
lean_inc(v___f_194_);
lean_inc(v___f_192_);
lean_inc(v___f_191_);
lean_inc(v___f_190_);
v___s_195_.f0 = v___f_189_;
v___s_195_.f1 = v___f_190_;
v___s_195_.f2 = v___f_191_;
v___s_195_.f3 = v___f_192_;
v___s_195_.f4 = v___f_193_;
v___s_195_.f5 = v___f_194_;
return v___s_195_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg(){
_start:
{
lean_struct_u32_o_o_o_u8_o v___r_197_; uint32_t v___f_198_; lean_object* v___f_199_; lean_object* v___f_200_; lean_object* v___f_201_; uint8_t v___f_202_; lean_object* v___f_203_; lean_object* v___y_204_; 
v___r_197_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg___unboxed();
v___f_198_ = v___r_197_.f0;
v___f_199_ = v___r_197_.f1;
v___f_200_ = v___r_197_.f2;
v___f_201_ = v___r_197_.f3;
v___f_202_ = v___r_197_.f4;
v___f_203_ = v___r_197_.f5;
v___y_204_ = lean_alloc_ctor(0, 4, 5);
lean_ctor_set(v___y_204_, 0, v___f_199_);
lean_ctor_set(v___y_204_, 1, v___f_200_);
lean_ctor_set(v___y_204_, 2, v___f_201_);
lean_ctor_set(v___y_204_, 3, v___f_203_);
lean_ctor_set_uint32(v___y_204_, sizeof(void*)*4, v___f_198_);
lean_ctor_set_uint8(v___y_204_, sizeof(void*)*4 + 4, v___f_202_);
return v___y_204_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg___unboxed___boxed(lean_object* v___dummy_205_){
_start:
{
lean_struct_u32_o_o_o_u8_o v_res_206_; lean_object* v_r_207_; 
v_res_206_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg___unboxed();
v_r_207_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_207_, 0, lean_box_uint32(v_res_206_.f0));
lean_ctor_set(v_r_207_, 1, v_res_206_.f1);
lean_ctor_set(v_r_207_, 2, v_res_206_.f2);
lean_ctor_set(v_r_207_, 3, v_res_206_.f3);
lean_ctor_set(v_r_207_, 4, lean_box(v_res_206_.f4));
lean_ctor_set(v_r_207_, 5, v_res_206_.f5);
return v_r_207_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg___boxed(lean_object* v___dummy_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___redArg();
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame(lean_object* v_a_210_){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0, &l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame___boxed(lean_object* v_a_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_instInhabitedOpenerFrame(v_a_212_);
lean_dec_ref(v_a_212_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___redArg(lean_object* v_seq_214_){
_start:
{
uint32_t v_ch_215_; lean_object* v_origLen_216_; uint8_t v_canOpen_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v_lenMod3_220_; lean_object* v___y_222_; uint32_t v___x_230_; uint8_t v___x_231_; 
v_ch_215_ = lean_ctor_get_uint32(v_seq_214_, sizeof(void*)*2);
v_origLen_216_ = lean_ctor_get(v_seq_214_, 1);
v_canOpen_217_ = lean_ctor_get_uint8(v_seq_214_, sizeof(void*)*2 + 4);
v___x_218_ = lean_unsigned_to_nat(12u);
v___x_219_ = lean_unsigned_to_nat(3u);
v_lenMod3_220_ = lean_nat_mod(v_origLen_216_, v___x_219_);
v___x_230_ = 42;
v___x_231_ = lean_uint32_dec_eq(v_ch_215_, v___x_230_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; 
v___x_232_ = lean_unsigned_to_nat(6u);
v___y_222_ = v___x_232_;
goto v___jp_221_;
}
else
{
lean_object* v___x_233_; 
v___x_233_ = lean_unsigned_to_nat(0u);
v___y_222_ = v___x_233_;
goto v___jp_221_;
}
v___jp_221_:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_223_ = lean_unsigned_to_nat(2u);
v___x_224_ = l_Fin_mul(v___x_218_, v_lenMod3_220_, v___x_223_);
lean_dec(v_lenMod3_220_);
v___x_225_ = l_Fin_add(v___x_218_, v___y_222_, v___x_224_);
lean_dec(v___x_224_);
if (v_canOpen_217_ == 0)
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_unsigned_to_nat(0u);
v___x_227_ = l_Fin_add(v___x_218_, v___x_225_, v___x_226_);
lean_dec(v___x_225_);
return v___x_227_;
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_228_ = lean_unsigned_to_nat(1u);
v___x_229_ = l_Fin_add(v___x_218_, v___x_225_, v___x_228_);
lean_dec(v___x_225_);
return v___x_229_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___redArg___boxed(lean_object* v_seq_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___redArg(v_seq_234_);
lean_dec_ref(v_seq_234_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey(lean_object* v_s_236_, lean_object* v_seq_237_){
_start:
{
lean_object* v___x_238_; 
v___x_238_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___redArg(v_seq_237_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___boxed(lean_object* v_s_239_, lean_object* v_seq_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey(v_s_239_, v_seq_240_);
lean_dec_ref(v_seq_240_);
lean_dec_ref(v_s_239_);
return v_res_241_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__1(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_244_ = lean_unsigned_to_nat(0u);
v___x_245_ = lean_unsigned_to_nat(12u);
v___x_246_ = lean_mk_array(v___x_245_, v___x_244_);
return v___x_246_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__2(void){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; 
v___x_247_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__1, &l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__1_once, _init_l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__1);
v___x_248_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__0));
v___x_249_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_249_, 0, v___x_248_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
lean_ctor_set(v___x_249_, 2, v___x_248_);
lean_ctor_set(v___x_249_, 3, v___x_247_);
return v___x_249_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg(){
_start:
{
lean_object* v___x_251_; 
v___x_251_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__2, &l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__2_once, _init_l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__2);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___boxed(lean_object* v___dummy_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg();
return v_res_253_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0(void){
_start:
{
lean_object* v___x_254_; 
v___x_254_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg();
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty(lean_object* v_s_255_){
_start:
{
lean_object* v___x_256_; 
v___x_256_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0, &l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0);
return v___x_256_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___boxed(lean_object* v_s_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty(v_s_257_);
lean_dec_ref(v_s_257_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___redArg(lean_object* v_as_259_, size_t v_i_260_, size_t v_stop_261_, lean_object* v_b_262_){
_start:
{
uint8_t v___x_263_; 
v___x_263_ = lean_usize_dec_eq(v_i_260_, v_stop_261_);
if (v___x_263_ == 0)
{
lean_object* v___y_265_; lean_object* v___x_269_; 
v___x_269_ = lean_array_uget_borrowed(v_as_259_, v_i_260_);
if (lean_obj_tag(v___x_269_) == 0)
{
lean_object* v_range_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
v_range_270_ = lean_ctor_get(v___x_269_, 0);
v___x_271_ = lean_array_get_size(v_b_262_);
v___x_272_ = lean_unsigned_to_nat(1u);
v___x_273_ = lean_nat_sub(v___x_271_, v___x_272_);
v___x_274_ = lean_nat_dec_lt(v___x_273_, v___x_271_);
if (v___x_274_ == 0)
{
lean_object* v___x_275_; 
lean_dec(v___x_273_);
lean_inc_ref(v___x_269_);
v___x_275_ = lean_array_push(v_b_262_, v___x_269_);
v___y_265_ = v___x_275_;
goto v___jp_264_;
}
else
{
lean_object* v___x_276_; 
v___x_276_ = lean_array_fget(v_b_262_, v___x_273_);
lean_dec(v___x_273_);
if (lean_obj_tag(v___x_276_) == 0)
{
lean_object* v_range_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_293_; 
v_range_277_ = lean_ctor_get(v___x_276_, 0);
v_isSharedCheck_293_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_293_ == 0)
{
v___x_279_ = v___x_276_;
v_isShared_280_ = v_isSharedCheck_293_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_range_277_);
lean_dec(v___x_276_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_293_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v_startInclusive_281_; lean_object* v_endExclusive_282_; lean_object* v_startInclusive_283_; lean_object* v_endExclusive_284_; uint8_t v_decide_285_; 
v_startInclusive_281_ = lean_ctor_get(v_range_277_, 0);
lean_inc(v_startInclusive_281_);
v_endExclusive_282_ = lean_ctor_get(v_range_277_, 1);
lean_inc(v_endExclusive_282_);
lean_dec_ref(v_range_277_);
v_startInclusive_283_ = lean_ctor_get(v_range_270_, 0);
v_endExclusive_284_ = lean_ctor_get(v_range_270_, 1);
v_decide_285_ = lean_nat_dec_eq(v_endExclusive_282_, v_startInclusive_283_);
lean_dec(v_endExclusive_282_);
if (v_decide_285_ == 0)
{
lean_object* v___x_286_; 
lean_dec(v_startInclusive_281_);
lean_del_object(v___x_279_);
lean_inc_ref(v___x_269_);
v___x_286_ = lean_array_push(v_b_262_, v___x_269_);
v___y_265_ = v___x_286_;
goto v___jp_264_;
}
else
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_290_; 
v___x_287_ = lean_array_pop(v_b_262_);
lean_inc(v_endExclusive_284_);
v___x_288_ = l_Lean_Markdown_subsliceClamped___redArg(v_startInclusive_281_, v_endExclusive_284_);
if (v_isShared_280_ == 0)
{
lean_ctor_set(v___x_279_, 0, v___x_288_);
v___x_290_ = v___x_279_;
goto v_reusejp_289_;
}
else
{
lean_object* v_reuseFailAlloc_292_; 
v_reuseFailAlloc_292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_292_, 0, v___x_288_);
v___x_290_ = v_reuseFailAlloc_292_;
goto v_reusejp_289_;
}
v_reusejp_289_:
{
lean_object* v___x_291_; 
v___x_291_ = lean_array_push(v___x_287_, v___x_290_);
v___y_265_ = v___x_291_;
goto v___jp_264_;
}
}
}
}
else
{
lean_object* v___x_294_; 
lean_dec(v___x_276_);
lean_inc_ref(v___x_269_);
v___x_294_ = lean_array_push(v_b_262_, v___x_269_);
v___y_265_ = v___x_294_;
goto v___jp_264_;
}
}
}
else
{
lean_object* v___x_295_; 
lean_inc(v___x_269_);
v___x_295_ = lean_array_push(v_b_262_, v___x_269_);
v___y_265_ = v___x_295_;
goto v___jp_264_;
}
v___jp_264_:
{
size_t v___x_266_; size_t v___x_267_; 
v___x_266_ = ((size_t)1ULL);
v___x_267_ = lean_usize_add(v_i_260_, v___x_266_);
v_i_260_ = v___x_267_;
v_b_262_ = v___y_265_;
goto _start;
}
}
else
{
return v_b_262_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___redArg___boxed(lean_object* v_as_296_, lean_object* v_i_297_, lean_object* v_stop_298_, lean_object* v_b_299_){
_start:
{
size_t v_i_boxed_300_; size_t v_stop_boxed_301_; lean_object* v_res_302_; 
v_i_boxed_300_ = lean_unbox_usize(v_i_297_);
lean_dec(v_i_297_);
v_stop_boxed_301_ = lean_unbox_usize(v_stop_298_);
lean_dec(v_stop_298_);
v_res_302_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___redArg(v_as_296_, v_i_boxed_300_, v_stop_boxed_301_, v_b_299_);
lean_dec_ref(v_as_296_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText(lean_object* v_s_303_, lean_object* v_inlines_304_){
_start:
{
lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_305_ = lean_array_get_size(v_inlines_304_);
v___x_306_ = lean_mk_empty_array_with_capacity(v___x_305_);
v___x_307_ = lean_unsigned_to_nat(0u);
v___x_308_ = lean_nat_dec_lt(v___x_307_, v___x_305_);
if (v___x_308_ == 0)
{
return v___x_306_;
}
else
{
size_t v___x_309_; size_t v___x_310_; lean_object* v___x_311_; 
v___x_309_ = ((size_t)0ULL);
v___x_310_ = lean_usize_of_nat(v___x_305_);
v___x_311_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___redArg(v_inlines_304_, v___x_309_, v___x_310_, v___x_306_);
return v___x_311_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText___boxed(lean_object* v_s_312_, lean_object* v_inlines_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText(v_s_312_, v_inlines_313_);
lean_dec_ref(v_inlines_313_);
lean_dec_ref(v_s_312_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0(lean_object* v_s_315_, lean_object* v_as_316_, size_t v_i_317_, size_t v_stop_318_, lean_object* v_b_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___redArg(v_as_316_, v_i_317_, v_stop_318_, v_b_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0___boxed(lean_object* v_s_321_, lean_object* v_as_322_, lean_object* v_i_323_, lean_object* v_stop_324_, lean_object* v_b_325_){
_start:
{
size_t v_i_boxed_326_; size_t v_stop_boxed_327_; lean_object* v_res_328_; 
v_i_boxed_326_ = lean_unbox_usize(v_i_323_);
lean_dec(v_i_323_);
v_stop_boxed_327_ = lean_unbox_usize(v_stop_324_);
lean_dec(v_stop_324_);
v_res_328_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText_spec__0(v_s_321_, v_as_322_, v_i_boxed_326_, v_stop_boxed_327_, v_b_325_);
lean_dec_ref(v_as_322_);
lean_dec_ref(v_s_321_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit___redArg(lean_object* v_inl_329_, lean_object* v_a_330_){
_start:
{
lean_object* v_delimiters_331_; lean_object* v_output_332_; lean_object* v_mathOpeners_333_; lean_object* v_openersBottom_334_; lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_344_; 
v_delimiters_331_ = lean_ctor_get(v_a_330_, 0);
v_output_332_ = lean_ctor_get(v_a_330_, 1);
v_mathOpeners_333_ = lean_ctor_get(v_a_330_, 2);
v_openersBottom_334_ = lean_ctor_get(v_a_330_, 3);
v_isSharedCheck_344_ = !lean_is_exclusive(v_a_330_);
if (v_isSharedCheck_344_ == 0)
{
v___x_336_ = v_a_330_;
v_isShared_337_ = v_isSharedCheck_344_;
goto v_resetjp_335_;
}
else
{
lean_inc(v_openersBottom_334_);
lean_inc(v_mathOpeners_333_);
lean_inc(v_output_332_);
lean_inc(v_delimiters_331_);
lean_dec(v_a_330_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_344_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_341_; 
v___x_338_ = lean_box(0);
v___x_339_ = lean_array_push(v_output_332_, v_inl_329_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 1, v___x_339_);
v___x_341_ = v___x_336_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_343_; 
v_reuseFailAlloc_343_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_343_, 0, v_delimiters_331_);
lean_ctor_set(v_reuseFailAlloc_343_, 1, v___x_339_);
lean_ctor_set(v_reuseFailAlloc_343_, 2, v_mathOpeners_333_);
lean_ctor_set(v_reuseFailAlloc_343_, 3, v_openersBottom_334_);
v___x_341_ = v_reuseFailAlloc_343_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
lean_object* v___x_342_; 
v___x_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_338_);
lean_ctor_set(v___x_342_, 1, v___x_341_);
return v___x_342_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit(lean_object* v_s_345_, lean_object* v_inl_346_, lean_object* v_a_347_, lean_object* v_a_348_){
_start:
{
lean_object* v___x_349_; 
v___x_349_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit___redArg(v_inl_346_, v_a_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit___boxed(lean_object* v_s_350_, lean_object* v_inl_351_, lean_object* v_a_352_, lean_object* v_a_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit(v_s_350_, v_inl_351_, v_a_352_, v_a_353_);
lean_dec_ref(v_a_352_);
lean_dec_ref(v_s_350_);
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter_spec__0(lean_object* v_size_355_, size_t v_sz_356_, size_t v_i_357_, lean_object* v_bs_358_){
_start:
{
uint8_t v___x_359_; 
v___x_359_ = lean_usize_dec_lt(v_i_357_, v_sz_356_);
if (v___x_359_ == 0)
{
lean_dec(v_size_355_);
return v_bs_358_;
}
else
{
lean_object* v_v_360_; lean_object* v___x_361_; lean_object* v_bs_x27_362_; lean_object* v___y_364_; uint8_t v___x_369_; 
v_v_360_ = lean_array_uget(v_bs_358_, v_i_357_);
v___x_361_ = lean_unsigned_to_nat(0u);
v_bs_x27_362_ = lean_array_uset(v_bs_358_, v_i_357_, v___x_361_);
v___x_369_ = lean_nat_dec_le(v_v_360_, v_size_355_);
if (v___x_369_ == 0)
{
lean_dec(v_v_360_);
lean_inc(v_size_355_);
v___y_364_ = v_size_355_;
goto v___jp_363_;
}
else
{
v___y_364_ = v_v_360_;
goto v___jp_363_;
}
v___jp_363_:
{
size_t v___x_365_; size_t v___x_366_; lean_object* v___x_367_; 
v___x_365_ = ((size_t)1ULL);
v___x_366_ = lean_usize_add(v_i_357_, v___x_365_);
v___x_367_ = lean_array_uset(v_bs_x27_362_, v_i_357_, v___y_364_);
v_i_357_ = v___x_366_;
v_bs_358_ = v___x_367_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter_spec__0___boxed(lean_object* v_size_370_, lean_object* v_sz_371_, lean_object* v_i_372_, lean_object* v_bs_373_){
_start:
{
size_t v_sz_boxed_374_; size_t v_i_boxed_375_; lean_object* v_res_376_; 
v_sz_boxed_374_ = lean_unbox_usize(v_sz_371_);
lean_dec(v_sz_371_);
v_i_boxed_375_ = lean_unbox_usize(v_i_372_);
lean_dec(v_i_372_);
v_res_376_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter_spec__0(v_size_370_, v_sz_boxed_374_, v_i_boxed_375_, v_bs_373_);
return v_res_376_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___redArg(lean_object* v_s_377_, uint32_t v_ch_378_, lean_object* v_startPos_379_, lean_object* v_origLen_380_, lean_object* v_remaining_381_, uint8_t v_canClose_382_, lean_object* v_a_383_){
_start:
{
lean_object* v_delimiters_384_; lean_object* v_output_385_; lean_object* v_mathOpeners_386_; lean_object* v_openersBottom_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_406_; 
v_delimiters_384_ = lean_ctor_get(v_a_383_, 0);
v_output_385_ = lean_ctor_get(v_a_383_, 1);
v_mathOpeners_386_ = lean_ctor_get(v_a_383_, 2);
v_openersBottom_387_ = lean_ctor_get(v_a_383_, 3);
v_isSharedCheck_406_ = !lean_is_exclusive(v_a_383_);
if (v_isSharedCheck_406_ == 0)
{
v___x_389_ = v_a_383_;
v_isShared_390_ = v_isSharedCheck_406_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_openersBottom_387_);
lean_inc(v_mathOpeners_386_);
lean_inc(v_output_385_);
lean_inc(v_delimiters_384_);
lean_dec(v_a_383_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_406_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
lean_object* v___x_391_; lean_object* v_size_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; size_t v_sz_399_; size_t v___x_400_; lean_object* v___x_401_; lean_object* v___x_403_; 
v___x_391_ = lean_box(0);
v_size_392_ = lean_array_get_size(v_delimiters_384_);
v___x_393_ = lean_array_get_size(v_output_385_);
lean_inc(v_remaining_381_);
lean_inc(v_startPos_379_);
v___x_394_ = lean_alloc_ctor(0, 4, 5);
lean_ctor_set(v___x_394_, 0, v_startPos_379_);
lean_ctor_set(v___x_394_, 1, v_origLen_380_);
lean_ctor_set(v___x_394_, 2, v_remaining_381_);
lean_ctor_set(v___x_394_, 3, v___x_393_);
lean_ctor_set_uint32(v___x_394_, sizeof(void*)*4, v_ch_378_);
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*4 + 4, v_canClose_382_);
v___x_395_ = lean_array_push(v_delimiters_384_, v___x_394_);
v___x_396_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(v_s_377_, v_startPos_379_, v_remaining_381_);
v___x_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
v___x_398_ = lean_array_push(v_output_385_, v___x_397_);
v_sz_399_ = lean_array_size(v_openersBottom_387_);
v___x_400_ = ((size_t)0ULL);
v___x_401_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter_spec__0(v_size_392_, v_sz_399_, v___x_400_, v_openersBottom_387_);
if (v_isShared_390_ == 0)
{
lean_ctor_set(v___x_389_, 3, v___x_401_);
lean_ctor_set(v___x_389_, 1, v___x_398_);
lean_ctor_set(v___x_389_, 0, v___x_395_);
v___x_403_ = v___x_389_;
goto v_reusejp_402_;
}
else
{
lean_object* v_reuseFailAlloc_405_; 
v_reuseFailAlloc_405_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_405_, 0, v___x_395_);
lean_ctor_set(v_reuseFailAlloc_405_, 1, v___x_398_);
lean_ctor_set(v_reuseFailAlloc_405_, 2, v_mathOpeners_386_);
lean_ctor_set(v_reuseFailAlloc_405_, 3, v___x_401_);
v___x_403_ = v_reuseFailAlloc_405_;
goto v_reusejp_402_;
}
v_reusejp_402_:
{
lean_object* v___x_404_; 
v___x_404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_404_, 0, v___x_391_);
lean_ctor_set(v___x_404_, 1, v___x_403_);
return v___x_404_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___redArg___boxed(lean_object* v_s_407_, lean_object* v_ch_408_, lean_object* v_startPos_409_, lean_object* v_origLen_410_, lean_object* v_remaining_411_, lean_object* v_canClose_412_, lean_object* v_a_413_){
_start:
{
uint32_t v_ch_boxed_414_; uint8_t v_canClose_boxed_415_; lean_object* v_res_416_; 
v_ch_boxed_414_ = lean_unbox_uint32(v_ch_408_);
lean_dec(v_ch_408_);
v_canClose_boxed_415_ = lean_unbox(v_canClose_412_);
v_res_416_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___redArg(v_s_407_, v_ch_boxed_414_, v_startPos_409_, v_origLen_410_, v_remaining_411_, v_canClose_boxed_415_, v_a_413_);
lean_dec_ref(v_s_407_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter(lean_object* v_s_417_, uint32_t v_ch_418_, lean_object* v_startPos_419_, lean_object* v_origLen_420_, lean_object* v_remaining_421_, uint8_t v_canClose_422_, lean_object* v_a_423_, lean_object* v_a_424_){
_start:
{
lean_object* v___x_425_; 
v___x_425_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___redArg(v_s_417_, v_ch_418_, v_startPos_419_, v_origLen_420_, v_remaining_421_, v_canClose_422_, v_a_424_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___boxed(lean_object* v_s_426_, lean_object* v_ch_427_, lean_object* v_startPos_428_, lean_object* v_origLen_429_, lean_object* v_remaining_430_, lean_object* v_canClose_431_, lean_object* v_a_432_, lean_object* v_a_433_){
_start:
{
uint32_t v_ch_boxed_434_; uint8_t v_canClose_boxed_435_; lean_object* v_res_436_; 
v_ch_boxed_434_ = lean_unbox_uint32(v_ch_427_);
lean_dec(v_ch_427_);
v_canClose_boxed_435_ = lean_unbox(v_canClose_431_);
v_res_436_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter(v_s_426_, v_ch_boxed_434_, v_startPos_428_, v_origLen_429_, v_remaining_430_, v_canClose_boxed_435_, v_a_432_, v_a_433_);
lean_dec_ref(v_a_432_);
lean_dec_ref(v_s_426_);
return v_res_436_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener___redArg(lean_object* v_a_437_){
_start:
{
lean_object* v_delimiters_438_; lean_object* v_output_439_; lean_object* v_mathOpeners_440_; lean_object* v_openersBottom_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_451_; 
v_delimiters_438_ = lean_ctor_get(v_a_437_, 0);
v_output_439_ = lean_ctor_get(v_a_437_, 1);
v_mathOpeners_440_ = lean_ctor_get(v_a_437_, 2);
v_openersBottom_441_ = lean_ctor_get(v_a_437_, 3);
v_isSharedCheck_451_ = !lean_is_exclusive(v_a_437_);
if (v_isSharedCheck_451_ == 0)
{
v___x_443_ = v_a_437_;
v_isShared_444_ = v_isSharedCheck_451_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_openersBottom_441_);
lean_inc(v_mathOpeners_440_);
lean_inc(v_output_439_);
lean_inc(v_delimiters_438_);
lean_dec(v_a_437_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_451_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_448_; 
v___x_445_ = lean_box(0);
v___x_446_ = lean_array_pop(v_delimiters_438_);
if (v_isShared_444_ == 0)
{
lean_ctor_set(v___x_443_, 0, v___x_446_);
v___x_448_ = v___x_443_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_450_; 
v_reuseFailAlloc_450_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_450_, 0, v___x_446_);
lean_ctor_set(v_reuseFailAlloc_450_, 1, v_output_439_);
lean_ctor_set(v_reuseFailAlloc_450_, 2, v_mathOpeners_440_);
lean_ctor_set(v_reuseFailAlloc_450_, 3, v_openersBottom_441_);
v___x_448_ = v_reuseFailAlloc_450_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
lean_object* v___x_449_; 
v___x_449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_445_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
return v___x_449_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener(lean_object* v_s_452_, lean_object* v_a_453_, lean_object* v_a_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener___redArg(v_a_454_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener___boxed(lean_object* v_s_456_, lean_object* v_a_457_, lean_object* v_a_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener(v_s_456_, v_a_457_, v_a_458_);
lean_dec_ref(v_a_457_);
lean_dec_ref(v_s_456_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched_spec__0(lean_object* v___x_460_, lean_object* v_as_461_, size_t v_i_462_, size_t v_stop_463_, lean_object* v_b_464_){
_start:
{
uint8_t v___x_465_; 
v___x_465_ = lean_usize_dec_eq(v_i_462_, v_stop_463_);
if (v___x_465_ == 0)
{
lean_object* v___x_466_; lean_object* v_snd_467_; lean_object* v_snd_468_; lean_object* v___y_470_; uint8_t v___x_474_; 
v___x_466_ = lean_array_uget_borrowed(v_as_461_, v_i_462_);
v_snd_467_ = lean_ctor_get(v___x_466_, 1);
v_snd_468_ = lean_ctor_get(v_snd_467_, 1);
v___x_474_ = lean_nat_dec_le(v_snd_468_, v___x_460_);
if (v___x_474_ == 0)
{
v___y_470_ = v_b_464_;
goto v___jp_469_;
}
else
{
lean_object* v___x_475_; 
lean_inc(v___x_466_);
v___x_475_ = lean_array_push(v_b_464_, v___x_466_);
v___y_470_ = v___x_475_;
goto v___jp_469_;
}
v___jp_469_:
{
size_t v___x_471_; size_t v___x_472_; 
v___x_471_ = ((size_t)1ULL);
v___x_472_ = lean_usize_add(v_i_462_, v___x_471_);
v_i_462_ = v___x_472_;
v_b_464_ = v___y_470_;
goto _start;
}
}
else
{
return v_b_464_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched_spec__0___boxed(lean_object* v___x_476_, lean_object* v_as_477_, lean_object* v_i_478_, lean_object* v_stop_479_, lean_object* v_b_480_){
_start:
{
size_t v_i_boxed_481_; size_t v_stop_boxed_482_; lean_object* v_res_483_; 
v_i_boxed_481_ = lean_unbox_usize(v_i_478_);
lean_dec(v_i_478_);
v_stop_boxed_482_ = lean_unbox_usize(v_stop_479_);
lean_dec(v_stop_479_);
v_res_483_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched_spec__0(v___x_476_, v_as_477_, v_i_boxed_481_, v_stop_boxed_482_, v_b_480_);
lean_dec_ref(v_as_477_);
lean_dec(v___x_476_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg(lean_object* v_s_486_, lean_object* v_matchLen_487_, lean_object* v_openDelim_488_, lean_object* v_closeDelim_489_, lean_object* v_a_490_){
_start:
{
lean_object* v_delimiters_491_; lean_object* v_output_492_; lean_object* v_mathOpeners_493_; lean_object* v_openersBottom_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_558_; 
v_delimiters_491_ = lean_ctor_get(v_a_490_, 0);
v_output_492_ = lean_ctor_get(v_a_490_, 1);
v_mathOpeners_493_ = lean_ctor_get(v_a_490_, 2);
v_openersBottom_494_ = lean_ctor_get(v_a_490_, 3);
v_isSharedCheck_558_ = !lean_is_exclusive(v_a_490_);
if (v_isSharedCheck_558_ == 0)
{
v___x_496_ = v_a_490_;
v_isShared_497_ = v_isSharedCheck_558_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_openersBottom_494_);
lean_inc(v_mathOpeners_493_);
lean_inc(v_output_492_);
lean_inc(v_delimiters_491_);
lean_dec(v_a_490_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_558_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; uint32_t v_ch_503_; lean_object* v_startPos_504_; lean_object* v_origLen_505_; lean_object* v_remaining_506_; uint8_t v_canClose_507_; lean_object* v_outIdx_508_; lean_object* v___x_510_; uint8_t v_isShared_511_; uint8_t v_isSharedCheck_557_; 
v___x_498_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0, &l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0);
v___x_499_ = lean_array_get_size(v_delimiters_491_);
v___x_500_ = lean_unsigned_to_nat(1u);
v___x_501_ = lean_nat_sub(v___x_499_, v___x_500_);
v___x_502_ = lean_array_get(v___x_498_, v_delimiters_491_, v___x_501_);
lean_dec(v___x_501_);
v_ch_503_ = lean_ctor_get_uint32(v___x_502_, sizeof(void*)*4);
v_startPos_504_ = lean_ctor_get(v___x_502_, 0);
v_origLen_505_ = lean_ctor_get(v___x_502_, 1);
v_remaining_506_ = lean_ctor_get(v___x_502_, 2);
v_canClose_507_ = lean_ctor_get_uint8(v___x_502_, sizeof(void*)*4 + 4);
v_outIdx_508_ = lean_ctor_get(v___x_502_, 3);
v_isSharedCheck_557_ = !lean_is_exclusive(v___x_502_);
if (v_isSharedCheck_557_ == 0)
{
v___x_510_ = v___x_502_;
v_isShared_511_ = v_isSharedCheck_557_;
goto v_resetjp_509_;
}
else
{
lean_inc(v_outIdx_508_);
lean_inc(v_remaining_506_);
lean_inc(v_origLen_505_);
lean_inc(v_startPos_504_);
lean_dec(v___x_502_);
v___x_510_ = lean_box(0);
v_isShared_511_ = v_isSharedCheck_557_;
goto v_resetjp_509_;
}
v_resetjp_509_:
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___y_516_; lean_object* v___y_517_; lean_object* v___y_518_; lean_object* v___y_542_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; uint8_t v___x_554_; 
v___x_512_ = lean_nat_sub(v_remaining_506_, v_matchLen_487_);
lean_dec(v_remaining_506_);
v___x_513_ = lean_box(0);
v___x_514_ = lean_nat_add(v_outIdx_508_, v___x_500_);
v___x_550_ = lean_array_get_size(v_output_492_);
lean_inc(v___x_514_);
v___x_551_ = l_Array_extract___redArg(v_output_492_, v___x_514_, v___x_550_);
v___x_552_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText(v_s_486_, v___x_551_);
lean_dec_ref(v___x_551_);
v___x_553_ = lean_unsigned_to_nat(2u);
v___x_554_ = lean_nat_dec_eq(v_matchLen_487_, v___x_553_);
if (v___x_554_ == 0)
{
lean_object* v___x_555_; 
v___x_555_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_555_, 0, v_openDelim_488_);
lean_ctor_set(v___x_555_, 1, v___x_552_);
lean_ctor_set(v___x_555_, 2, v_closeDelim_489_);
v___y_542_ = v___x_555_;
goto v___jp_541_;
}
else
{
lean_object* v___x_556_; 
v___x_556_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_556_, 0, v_openDelim_488_);
lean_ctor_set(v___x_556_, 1, v___x_552_);
lean_ctor_set(v___x_556_, 2, v_closeDelim_489_);
v___y_542_ = v___x_556_;
goto v___jp_541_;
}
v___jp_515_:
{
uint8_t v___x_519_; 
v___x_519_ = lean_nat_dec_eq(v___x_512_, v___y_516_);
if (v___x_519_ == 0)
{
lean_object* v___x_520_; lean_object* v___x_522_; 
v___x_520_ = lean_array_pop(v_delimiters_491_);
lean_inc(v_outIdx_508_);
lean_inc(v___x_512_);
lean_inc(v_startPos_504_);
if (v_isShared_511_ == 0)
{
lean_ctor_set(v___x_510_, 2, v___x_512_);
v___x_522_ = v___x_510_;
goto v_reusejp_521_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(0, 4, 5);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v_startPos_504_);
lean_ctor_set(v_reuseFailAlloc_533_, 1, v_origLen_505_);
lean_ctor_set(v_reuseFailAlloc_533_, 2, v___x_512_);
lean_ctor_set(v_reuseFailAlloc_533_, 3, v_outIdx_508_);
lean_ctor_set_uint32(v_reuseFailAlloc_533_, sizeof(void*)*4, v_ch_503_);
lean_ctor_set_uint8(v_reuseFailAlloc_533_, sizeof(void*)*4 + 4, v_canClose_507_);
v___x_522_ = v_reuseFailAlloc_533_;
goto v_reusejp_521_;
}
v_reusejp_521_:
{
lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_530_; 
v___x_523_ = lean_array_push(v___x_520_, v___x_522_);
v___x_524_ = l_Array_shrink___redArg(v_output_492_, v___x_514_);
lean_dec(v___x_514_);
v___x_525_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(v_s_486_, v_startPos_504_, v___x_512_);
v___x_526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_526_, 0, v___x_525_);
v___x_527_ = lean_array_set(v___x_524_, v_outIdx_508_, v___x_526_);
lean_dec(v_outIdx_508_);
v___x_528_ = lean_array_push(v___x_527_, v___y_517_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 2, v___y_518_);
lean_ctor_set(v___x_496_, 1, v___x_528_);
lean_ctor_set(v___x_496_, 0, v___x_523_);
v___x_530_ = v___x_496_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v___x_523_);
lean_ctor_set(v_reuseFailAlloc_532_, 1, v___x_528_);
lean_ctor_set(v_reuseFailAlloc_532_, 2, v___y_518_);
lean_ctor_set(v_reuseFailAlloc_532_, 3, v_openersBottom_494_);
v___x_530_ = v_reuseFailAlloc_532_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
lean_object* v___x_531_; 
v___x_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_531_, 0, v___x_513_);
lean_ctor_set(v___x_531_, 1, v___x_530_);
return v___x_531_;
}
}
}
else
{
lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_538_; 
lean_dec(v___x_514_);
lean_dec(v___x_512_);
lean_del_object(v___x_510_);
lean_dec(v_origLen_505_);
lean_dec(v_startPos_504_);
v___x_534_ = lean_array_pop(v_delimiters_491_);
v___x_535_ = l_Array_shrink___redArg(v_output_492_, v_outIdx_508_);
lean_dec(v_outIdx_508_);
v___x_536_ = lean_array_push(v___x_535_, v___y_517_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 2, v___y_518_);
lean_ctor_set(v___x_496_, 1, v___x_536_);
lean_ctor_set(v___x_496_, 0, v___x_534_);
v___x_538_ = v___x_496_;
goto v_reusejp_537_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v___x_534_);
lean_ctor_set(v_reuseFailAlloc_540_, 1, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_540_, 2, v___y_518_);
lean_ctor_set(v_reuseFailAlloc_540_, 3, v_openersBottom_494_);
v___x_538_ = v_reuseFailAlloc_540_;
goto v_reusejp_537_;
}
v_reusejp_537_:
{
lean_object* v___x_539_; 
v___x_539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_539_, 0, v___x_513_);
lean_ctor_set(v___x_539_, 1, v___x_538_);
return v___x_539_;
}
}
}
v___jp_541_:
{
lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; uint8_t v___x_546_; 
v___x_543_ = lean_unsigned_to_nat(0u);
v___x_544_ = lean_array_get_size(v_mathOpeners_493_);
v___x_545_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg___closed__0));
v___x_546_ = lean_nat_dec_lt(v___x_543_, v___x_544_);
if (v___x_546_ == 0)
{
lean_dec_ref(v_mathOpeners_493_);
v___y_516_ = v___x_543_;
v___y_517_ = v___y_542_;
v___y_518_ = v___x_545_;
goto v___jp_515_;
}
else
{
size_t v___x_547_; size_t v___x_548_; lean_object* v___x_549_; 
v___x_547_ = ((size_t)0ULL);
v___x_548_ = lean_usize_of_nat(v___x_544_);
v___x_549_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched_spec__0(v_outIdx_508_, v_mathOpeners_493_, v___x_547_, v___x_548_, v___x_545_);
lean_dec_ref(v_mathOpeners_493_);
v___y_516_ = v___x_543_;
v___y_517_ = v___y_542_;
v___y_518_ = v___x_549_;
goto v___jp_515_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg___boxed(lean_object* v_s_559_, lean_object* v_matchLen_560_, lean_object* v_openDelim_561_, lean_object* v_closeDelim_562_, lean_object* v_a_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg(v_s_559_, v_matchLen_560_, v_openDelim_561_, v_closeDelim_562_, v_a_563_);
lean_dec(v_matchLen_560_);
lean_dec_ref(v_s_559_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched(lean_object* v_s_565_, lean_object* v_matchLen_566_, lean_object* v_openDelim_567_, lean_object* v_closeDelim_568_, lean_object* v_a_569_, lean_object* v_a_570_){
_start:
{
lean_object* v___x_571_; 
v___x_571_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg(v_s_565_, v_matchLen_566_, v_openDelim_567_, v_closeDelim_568_, v_a_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___boxed(lean_object* v_s_572_, lean_object* v_matchLen_573_, lean_object* v_openDelim_574_, lean_object* v_closeDelim_575_, lean_object* v_a_576_, lean_object* v_a_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched(v_s_572_, v_matchLen_573_, v_openDelim_574_, v_closeDelim_575_, v_a_576_, v_a_577_);
lean_dec_ref(v_a_576_);
lean_dec(v_matchLen_573_);
lean_dec_ref(v_s_572_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___redArg(lean_object* v_s_579_, lean_object* v_a_580_){
_start:
{
lean_object* v_output_581_; lean_object* v_mathOpeners_582_; lean_object* v_openersBottom_583_; lean_object* v___x_585_; uint8_t v_isShared_586_; uint8_t v_isSharedCheck_593_; 
v_output_581_ = lean_ctor_get(v_a_580_, 1);
v_mathOpeners_582_ = lean_ctor_get(v_a_580_, 2);
v_openersBottom_583_ = lean_ctor_get(v_a_580_, 3);
v_isSharedCheck_593_ = !lean_is_exclusive(v_a_580_);
if (v_isSharedCheck_593_ == 0)
{
lean_object* v_unused_594_; 
v_unused_594_ = lean_ctor_get(v_a_580_, 0);
lean_dec(v_unused_594_);
v___x_585_ = v_a_580_;
v_isShared_586_ = v_isSharedCheck_593_;
goto v_resetjp_584_;
}
else
{
lean_inc(v_openersBottom_583_);
lean_inc(v_mathOpeners_582_);
lean_inc(v_output_581_);
lean_dec(v_a_580_);
v___x_585_ = lean_box(0);
v_isShared_586_ = v_isSharedCheck_593_;
goto v_resetjp_584_;
}
v_resetjp_584_:
{
lean_object* v___x_587_; lean_object* v___x_589_; 
v___x_587_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__0));
lean_inc_ref(v_output_581_);
if (v_isShared_586_ == 0)
{
lean_ctor_set(v___x_585_, 0, v___x_587_);
v___x_589_ = v___x_585_;
goto v_reusejp_588_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v___x_587_);
lean_ctor_set(v_reuseFailAlloc_592_, 1, v_output_581_);
lean_ctor_set(v_reuseFailAlloc_592_, 2, v_mathOpeners_582_);
lean_ctor_set(v_reuseFailAlloc_592_, 3, v_openersBottom_583_);
v___x_589_ = v_reuseFailAlloc_592_;
goto v_reusejp_588_;
}
v_reusejp_588_:
{
lean_object* v___x_590_; lean_object* v___x_591_; 
v___x_590_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_coalesceText(v_s_579_, v_output_581_);
lean_dec_ref(v_output_581_);
v___x_591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_591_, 0, v___x_590_);
lean_ctor_set(v___x_591_, 1, v___x_589_);
return v___x_591_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___redArg___boxed(lean_object* v_s_595_, lean_object* v_a_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___redArg(v_s_595_, v_a_596_);
lean_dec_ref(v_s_595_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis(lean_object* v_s_598_, lean_object* v_a_599_, lean_object* v_a_600_){
_start:
{
lean_object* v___x_601_; 
v___x_601_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___redArg(v_s_598_, v_a_600_);
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___boxed(lean_object* v_s_602_, lean_object* v_a_603_, lean_object* v_a_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis(v_s_602_, v_a_603_, v_a_604_);
lean_dec_ref(v_a_603_);
lean_dec_ref(v_s_602_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg(lean_object* v_bottom_608_, lean_object* v_stack_609_, lean_object* v_startPos_610_, uint32_t v_ch_611_, lean_object* v_origLen_612_, uint8_t v_canOpen_613_, uint8_t v_canClose_614_, lean_object* v_fst_615_, lean_object* v_snd_616_){
_start:
{
lean_object* v___x_617_; uint8_t v___x_618_; 
v___x_617_ = lean_box(0);
v___x_618_ = lean_nat_dec_lt(v_bottom_608_, v_snd_616_);
if (v___x_618_ == 0)
{
lean_object* v___x_619_; 
v___x_619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_619_, 0, v___x_617_);
lean_ctor_set(v___x_619_, 1, v_snd_616_);
return v___x_619_;
}
else
{
lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_620_ = lean_unsigned_to_nat(1u);
v___x_621_ = lean_nat_sub(v_snd_616_, v___x_620_);
lean_dec(v_snd_616_);
v___x_622_ = lean_array_get_size(v_stack_609_);
v___x_623_ = lean_nat_dec_lt(v___x_621_, v___x_622_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; lean_object* v___x_625_; 
v___x_624_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg___closed__0));
v___x_625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_625_, 0, v___x_624_);
lean_ctor_set(v___x_625_, 1, v___x_621_);
return v___x_625_;
}
else
{
lean_object* v___x_626_; uint32_t v_ch_627_; lean_object* v_origLen_628_; uint8_t v_canClose_629_; uint8_t v___x_630_; 
v___x_626_ = lean_array_fget_borrowed(v_stack_609_, v___x_621_);
v_ch_627_ = lean_ctor_get_uint32(v___x_626_, sizeof(void*)*4);
v_origLen_628_ = lean_ctor_get(v___x_626_, 1);
v_canClose_629_ = lean_ctor_get_uint8(v___x_626_, sizeof(void*)*4 + 4);
v___x_630_ = lean_uint32_dec_eq(v_ch_627_, v_ch_611_);
if (v___x_630_ == 0)
{
v_fst_615_ = v___x_617_;
v_snd_616_ = v___x_621_;
goto _start;
}
else
{
lean_object* v___x_636_; 
v___x_636_ = lean_nat_add(v_origLen_628_, v_origLen_612_);
if (v_canClose_629_ == 0)
{
if (v_canOpen_613_ == 0)
{
lean_dec(v___x_636_);
goto v___jp_632_;
}
else
{
goto v___jp_637_;
}
}
else
{
goto v___jp_637_;
}
v___jp_632_:
{
lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; 
lean_inc(v___x_621_);
v___x_633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_633_, 0, v___x_621_);
v___x_634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_634_, 0, v___x_633_);
v___x_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set(v___x_635_, 1, v___x_621_);
return v___x_635_;
}
v___jp_637_:
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; uint8_t v___x_641_; 
v___x_638_ = lean_unsigned_to_nat(3u);
v___x_639_ = lean_nat_mod(v___x_636_, v___x_638_);
lean_dec(v___x_636_);
v___x_640_ = lean_unsigned_to_nat(0u);
v___x_641_ = lean_nat_dec_eq(v___x_639_, v___x_640_);
lean_dec(v___x_639_);
if (v___x_641_ == 0)
{
goto v___jp_632_;
}
else
{
lean_object* v___x_642_; uint8_t v___x_643_; 
v___x_642_ = lean_nat_mod(v_origLen_628_, v___x_638_);
v___x_643_ = lean_nat_dec_eq(v___x_642_, v___x_640_);
lean_dec(v___x_642_);
if (v___x_643_ == 0)
{
v_fst_615_ = v___x_617_;
v_snd_616_ = v___x_621_;
goto _start;
}
else
{
lean_object* v___x_645_; uint8_t v___x_646_; 
v___x_645_ = lean_nat_mod(v_origLen_612_, v___x_638_);
v___x_646_ = lean_nat_dec_eq(v___x_645_, v___x_640_);
lean_dec(v___x_645_);
if (v___x_646_ == 0)
{
v_fst_615_ = v___x_617_;
v_snd_616_ = v___x_621_;
goto _start;
}
else
{
goto v___jp_632_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg___boxed(lean_object* v_bottom_648_, lean_object* v_stack_649_, lean_object* v_startPos_650_, lean_object* v_ch_651_, lean_object* v_origLen_652_, lean_object* v_canOpen_653_, lean_object* v_canClose_654_, lean_object* v_fst_655_, lean_object* v_snd_656_){
_start:
{
uint32_t v_ch_boxed_657_; uint8_t v_canOpen_boxed_658_; uint8_t v_canClose_boxed_659_; lean_object* v_res_660_; 
v_ch_boxed_657_ = lean_unbox_uint32(v_ch_651_);
lean_dec(v_ch_651_);
v_canOpen_boxed_658_ = lean_unbox(v_canOpen_653_);
v_canClose_boxed_659_ = lean_unbox(v_canClose_654_);
v_res_660_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg(v_bottom_648_, v_stack_649_, v_startPos_650_, v_ch_boxed_657_, v_origLen_652_, v_canOpen_boxed_658_, v_canClose_boxed_659_, v_fst_655_, v_snd_656_);
lean_dec(v_fst_655_);
lean_dec(v_origLen_652_);
lean_dec(v_startPos_650_);
lean_dec_ref(v_stack_649_);
lean_dec(v_bottom_648_);
return v_res_660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___redArg(lean_object* v_stack_661_, lean_object* v_seq_662_, lean_object* v_bottom_663_){
_start:
{
lean_object* v___f_664_; uint32_t v___f_665_; lean_object* v___f_666_; uint8_t v___f_667_; uint8_t v___f_668_; lean_object* v_i_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v_fst_672_; 
v___f_664_ = lean_ctor_get(v_seq_662_, 0);
v___f_665_ = lean_ctor_get_uint32(v_seq_662_, sizeof(void*)*2);
v___f_666_ = lean_ctor_get(v_seq_662_, 1);
v___f_667_ = lean_ctor_get_uint8(v_seq_662_, sizeof(void*)*2 + 4);
v___f_668_ = lean_ctor_get_uint8(v_seq_662_, sizeof(void*)*2 + 5);
v_i_669_ = lean_array_get_size(v_stack_661_);
v___x_670_ = lean_box(0);
v___x_671_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg(v_bottom_663_, v_stack_661_, v___f_664_, v___f_665_, v___f_666_, v___f_667_, v___f_668_, v___x_670_, v_i_669_);
v_fst_672_ = lean_ctor_get(v___x_671_, 0);
lean_inc(v_fst_672_);
lean_dec_ref(v___x_671_);
if (lean_obj_tag(v_fst_672_) == 0)
{
return v___x_670_;
}
else
{
lean_object* v_val_673_; 
v_val_673_ = lean_ctor_get(v_fst_672_, 0);
lean_inc(v_val_673_);
lean_dec_ref_known(v_fst_672_, 1);
return v_val_673_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___redArg___boxed(lean_object* v_stack_674_, lean_object* v_seq_675_, lean_object* v_bottom_676_){
_start:
{
lean_object* v_res_677_; 
v_res_677_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___redArg(v_stack_674_, v_seq_675_, v_bottom_676_);
lean_dec(v_bottom_676_);
lean_dec_ref(v_seq_675_);
lean_dec_ref(v_stack_674_);
return v_res_677_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener(lean_object* v_s_678_, lean_object* v_stack_679_, lean_object* v_seq_680_, lean_object* v_bottom_681_){
_start:
{
lean_object* v___x_682_; 
v___x_682_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___redArg(v_stack_679_, v_seq_680_, v_bottom_681_);
return v___x_682_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___boxed(lean_object* v_s_683_, lean_object* v_stack_684_, lean_object* v_seq_685_, lean_object* v_bottom_686_){
_start:
{
lean_object* v_res_687_; 
v_res_687_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener(v_s_683_, v_stack_684_, v_seq_685_, v_bottom_686_);
lean_dec(v_bottom_686_);
lean_dec_ref(v_seq_685_);
lean_dec_ref(v_stack_684_);
lean_dec_ref(v_s_683_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat(lean_object* v_bottom_688_, lean_object* v_stack_689_, lean_object* v_startPos_690_, uint32_t v_ch_691_, lean_object* v_origLen_692_, uint8_t v_canOpen_693_, uint8_t v_canClose_694_, lean_object* v_inst_695_, lean_object* v_fst_696_, lean_object* v_snd_697_){
_start:
{
lean_object* v___x_698_; 
v___x_698_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg(v_bottom_688_, v_stack_689_, v_startPos_690_, v_ch_691_, v_origLen_692_, v_canOpen_693_, v_canClose_694_, v_fst_696_, v_snd_697_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___boxed(lean_object* v_bottom_699_, lean_object* v_stack_700_, lean_object* v_startPos_701_, lean_object* v_ch_702_, lean_object* v_origLen_703_, lean_object* v_canOpen_704_, lean_object* v_canClose_705_, lean_object* v_inst_706_, lean_object* v_fst_707_, lean_object* v_snd_708_){
_start:
{
uint32_t v_ch_boxed_709_; uint8_t v_canOpen_boxed_710_; uint8_t v_canClose_boxed_711_; lean_object* v_res_712_; 
v_ch_boxed_709_ = lean_unbox_uint32(v_ch_702_);
lean_dec(v_ch_702_);
v_canOpen_boxed_710_ = lean_unbox(v_canOpen_704_);
v_canClose_boxed_711_ = lean_unbox(v_canClose_705_);
v_res_712_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat(v_bottom_699_, v_stack_700_, v_startPos_701_, v_ch_boxed_709_, v_origLen_703_, v_canOpen_boxed_710_, v_canClose_boxed_711_, v_inst_706_, v_fst_707_, v_snd_708_);
lean_dec(v_fst_707_);
lean_dec(v_origLen_703_);
lean_dec(v_startPos_701_);
lean_dec_ref(v_stack_700_);
lean_dec(v_bottom_699_);
return v_res_712_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0(lean_object* v_bottom_713_, lean_object* v_stack_714_, lean_object* v_seq_715_, lean_object* v_inst_716_, lean_object* v_a_717_){
_start:
{
lean_object* v___f_718_; uint32_t v___f_719_; lean_object* v___f_720_; uint8_t v___f_721_; uint8_t v___f_722_; lean_object* v___f_723_; lean_object* v___f_724_; lean_object* v___x_725_; 
v___f_718_ = lean_ctor_get(v_seq_715_, 0);
v___f_719_ = lean_ctor_get_uint32(v_seq_715_, sizeof(void*)*2);
v___f_720_ = lean_ctor_get(v_seq_715_, 1);
v___f_721_ = lean_ctor_get_uint8(v_seq_715_, sizeof(void*)*2 + 4);
v___f_722_ = lean_ctor_get_uint8(v_seq_715_, sizeof(void*)*2 + 5);
v___f_723_ = lean_ctor_get(v_a_717_, 0);
lean_inc(v___f_723_);
v___f_724_ = lean_ctor_get(v_a_717_, 1);
lean_inc(v___f_724_);
lean_dec_ref(v_a_717_);
v___x_725_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___flat___redArg(v_bottom_713_, v_stack_714_, v___f_718_, v___f_719_, v___f_720_, v___f_721_, v___f_722_, v___f_723_, v___f_724_);
lean_dec(v___f_723_);
return v___x_725_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0___boxed(lean_object* v_bottom_726_, lean_object* v_stack_727_, lean_object* v_seq_728_, lean_object* v_inst_729_, lean_object* v_a_730_){
_start:
{
lean_object* v_res_731_; 
v_res_731_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener_spec__0(v_bottom_726_, v_stack_727_, v_seq_728_, v_inst_729_, v_a_730_);
lean_dec_ref(v_seq_728_);
lean_dec_ref(v_stack_727_);
lean_dec(v_bottom_726_);
return v_res_731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___redArg(lean_object* v_val_732_, lean_object* v___y_733_){
_start:
{
lean_object* v_delimiters_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; uint8_t v___x_738_; 
v_delimiters_734_ = lean_ctor_get(v___y_733_, 0);
v___x_735_ = lean_unsigned_to_nat(1u);
v___x_736_ = lean_nat_add(v_val_732_, v___x_735_);
v___x_737_ = lean_array_get_size(v_delimiters_734_);
v___x_738_ = lean_nat_dec_lt(v___x_736_, v___x_737_);
lean_dec(v___x_736_);
if (v___x_738_ == 0)
{
lean_object* v___x_739_; lean_object* v___x_740_; 
v___x_739_ = lean_box(0);
v___x_740_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_740_, 0, v___x_739_);
lean_ctor_set(v___x_740_, 1, v___y_733_);
return v___x_740_;
}
else
{
lean_object* v___x_741_; lean_object* v_snd_742_; 
v___x_741_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_abandonOpener___redArg(v___y_733_);
v_snd_742_ = lean_ctor_get(v___x_741_, 1);
lean_inc(v_snd_742_);
lean_dec_ref(v___x_741_);
v___y_733_ = v_snd_742_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___redArg___boxed(lean_object* v_val_744_, lean_object* v___y_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___redArg(v_val_744_, v___y_745_);
lean_dec(v_val_744_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___redArg(lean_object* v_key_747_, lean_object* v_s_748_, lean_object* v_seq_749_, lean_object* v_fst_750_, lean_object* v_snd_751_, lean_object* v___y_752_, lean_object* v___y_753_){
_start:
{
lean_object* v___x_754_; uint8_t v___x_755_; 
v___x_754_ = lean_unsigned_to_nat(0u);
v___x_755_ = lean_nat_dec_lt(v___x_754_, v_fst_750_);
if (v___x_755_ == 0)
{
lean_object* v___x_756_; lean_object* v___x_757_; 
v___x_756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_756_, 0, v_fst_750_);
lean_ctor_set(v___x_756_, 1, v_snd_751_);
v___x_757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_757_, 0, v___x_756_);
lean_ctor_set(v___x_757_, 1, v___y_753_);
return v___x_757_;
}
else
{
lean_object* v_delimiters_758_; lean_object* v_output_759_; lean_object* v_mathOpeners_760_; lean_object* v_openersBottom_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
v_delimiters_758_ = lean_ctor_get(v___y_753_, 0);
v_output_759_ = lean_ctor_get(v___y_753_, 1);
v_mathOpeners_760_ = lean_ctor_get(v___y_753_, 2);
v_openersBottom_761_ = lean_ctor_get(v___y_753_, 3);
v___x_762_ = lean_array_fget_borrowed(v_openersBottom_761_, v_key_747_);
v___x_763_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_findMatchingOpener___redArg(v_delimiters_758_, v_seq_749_, v___x_762_);
if (lean_obj_tag(v___x_763_) == 0)
{
lean_object* v___x_765_; uint8_t v_isShared_766_; uint8_t v_isSharedCheck_774_; 
lean_inc_ref(v_openersBottom_761_);
lean_inc_ref(v_mathOpeners_760_);
lean_inc_ref(v_output_759_);
lean_inc_ref(v_delimiters_758_);
v_isSharedCheck_774_ = !lean_is_exclusive(v___y_753_);
if (v_isSharedCheck_774_ == 0)
{
lean_object* v_unused_775_; lean_object* v_unused_776_; lean_object* v_unused_777_; lean_object* v_unused_778_; 
v_unused_775_ = lean_ctor_get(v___y_753_, 3);
lean_dec(v_unused_775_);
v_unused_776_ = lean_ctor_get(v___y_753_, 2);
lean_dec(v_unused_776_);
v_unused_777_ = lean_ctor_get(v___y_753_, 1);
lean_dec(v_unused_777_);
v_unused_778_ = lean_ctor_get(v___y_753_, 0);
lean_dec(v_unused_778_);
v___x_765_ = v___y_753_;
v_isShared_766_ = v_isSharedCheck_774_;
goto v_resetjp_764_;
}
else
{
lean_dec(v___y_753_);
v___x_765_ = lean_box(0);
v_isShared_766_ = v_isSharedCheck_774_;
goto v_resetjp_764_;
}
v_resetjp_764_:
{
lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_770_; 
v___x_767_ = lean_array_get_size(v_delimiters_758_);
v___x_768_ = lean_array_fset(v_openersBottom_761_, v_key_747_, v___x_767_);
if (v_isShared_766_ == 0)
{
lean_ctor_set(v___x_765_, 3, v___x_768_);
v___x_770_ = v___x_765_;
goto v_reusejp_769_;
}
else
{
lean_object* v_reuseFailAlloc_773_; 
v_reuseFailAlloc_773_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_773_, 0, v_delimiters_758_);
lean_ctor_set(v_reuseFailAlloc_773_, 1, v_output_759_);
lean_ctor_set(v_reuseFailAlloc_773_, 2, v_mathOpeners_760_);
lean_ctor_set(v_reuseFailAlloc_773_, 3, v___x_768_);
v___x_770_ = v_reuseFailAlloc_773_;
goto v_reusejp_769_;
}
v_reusejp_769_:
{
lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_771_, 0, v_fst_750_);
lean_ctor_set(v___x_771_, 1, v_snd_751_);
v___x_772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_772_, 0, v___x_771_);
lean_ctor_set(v___x_772_, 1, v___x_770_);
return v___x_772_;
}
}
}
else
{
lean_object* v_val_779_; lean_object* v___x_780_; lean_object* v_snd_781_; lean_object* v_delimiters_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v_startPos_788_; lean_object* v_remaining_789_; lean_object* v___y_791_; lean_object* v___x_804_; uint8_t v___x_805_; 
v_val_779_ = lean_ctor_get(v___x_763_, 0);
lean_inc(v_val_779_);
lean_dec_ref_known(v___x_763_, 1);
v___x_780_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___redArg(v_val_779_, v___y_753_);
lean_dec(v_val_779_);
v_snd_781_ = lean_ctor_get(v___x_780_, 1);
lean_inc(v_snd_781_);
lean_dec_ref(v___x_780_);
v_delimiters_782_ = lean_ctor_get(v_snd_781_, 0);
v___x_783_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0, &l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenerFrame_default___closed__0);
v___x_784_ = lean_array_get_size(v_delimiters_782_);
v___x_785_ = lean_unsigned_to_nat(1u);
v___x_786_ = lean_nat_sub(v___x_784_, v___x_785_);
v___x_787_ = lean_array_get_borrowed(v___x_783_, v_delimiters_782_, v___x_786_);
lean_dec(v___x_786_);
v_startPos_788_ = lean_ctor_get(v___x_787_, 0);
v_remaining_789_ = lean_ctor_get(v___x_787_, 2);
v___x_804_ = lean_unsigned_to_nat(2u);
v___x_805_ = lean_nat_dec_le(v___x_804_, v_remaining_789_);
if (v___x_805_ == 0)
{
v___y_791_ = v___x_785_;
goto v___jp_790_;
}
else
{
uint8_t v___x_806_; 
v___x_806_ = lean_nat_dec_le(v___x_804_, v_fst_750_);
if (v___x_806_ == 0)
{
v___y_791_ = v___x_785_;
goto v___jp_790_;
}
else
{
v___y_791_ = v___x_804_;
goto v___jp_790_;
}
}
v___jp_790_:
{
lean_object* v___f_792_; lean_object* v___f_793_; lean_object* v___f_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v_snd_800_; lean_object* v___x_801_; lean_object* v___x_802_; 
v___f_792_ = lean_ctor_get(v_s_748_, 0);
v___f_793_ = lean_ctor_get(v_s_748_, 1);
v___f_794_ = lean_ctor_get(v_s_748_, 2);
v___x_795_ = lean_nat_sub(v_remaining_789_, v___y_791_);
lean_inc(v_startPos_788_);
v___x_796_ = l_String_Slice_Pos_nextn___flat(v___f_792_, v___f_793_, v___f_794_, v_startPos_788_, v___x_795_);
lean_inc_n(v___y_791_, 2);
v___x_797_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(v_s_748_, v___x_796_, v___y_791_);
lean_inc(v_snd_751_);
v___x_798_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(v_s_748_, v_snd_751_, v___y_791_);
v___x_799_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg(v_s_748_, v___y_791_, v___x_797_, v___x_798_, v_snd_781_);
v_snd_800_ = lean_ctor_get(v___x_799_, 1);
lean_inc(v_snd_800_);
lean_dec_ref(v___x_799_);
v___x_801_ = lean_nat_sub(v_fst_750_, v___y_791_);
lean_dec(v_fst_750_);
v___x_802_ = l_String_Slice_Pos_nextn___flat(v___f_792_, v___f_793_, v___f_794_, v_snd_751_, v___y_791_);
v_fst_750_ = v___x_801_;
v_snd_751_ = v___x_802_;
v___y_753_ = v_snd_800_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___redArg___boxed(lean_object* v_key_807_, lean_object* v_s_808_, lean_object* v_seq_809_, lean_object* v_fst_810_, lean_object* v_snd_811_, lean_object* v___y_812_, lean_object* v___y_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___redArg(v_key_807_, v_s_808_, v_seq_809_, v_fst_810_, v_snd_811_, v___y_812_, v___y_813_);
lean_dec_ref(v___y_812_);
lean_dec_ref(v_seq_809_);
lean_dec_ref(v_s_808_);
lean_dec(v_key_807_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence(lean_object* v_s_815_, lean_object* v_seq_816_, lean_object* v_a_817_, lean_object* v_a_818_){
_start:
{
lean_object* v_startPos_819_; uint32_t v_ch_820_; lean_object* v_origLen_821_; uint8_t v_canOpen_822_; uint8_t v_canClose_823_; lean_object* v_seqRem_825_; lean_object* v_seqStart_826_; lean_object* v___y_827_; 
v_startPos_819_ = lean_ctor_get(v_seq_816_, 0);
lean_inc(v_startPos_819_);
v_ch_820_ = lean_ctor_get_uint32(v_seq_816_, sizeof(void*)*2);
v_origLen_821_ = lean_ctor_get(v_seq_816_, 1);
lean_inc(v_origLen_821_);
v_canOpen_822_ = lean_ctor_get_uint8(v_seq_816_, sizeof(void*)*2 + 4);
v_canClose_823_ = lean_ctor_get_uint8(v_seq_816_, sizeof(void*)*2 + 5);
if (v_canClose_823_ == 0)
{
lean_dec_ref(v_seq_816_);
lean_inc(v_origLen_821_);
v_seqRem_825_ = v_origLen_821_;
v_seqStart_826_ = v_startPos_819_;
v___y_827_ = v_a_818_;
goto v___jp_824_;
}
else
{
lean_object* v_key_836_; lean_object* v___x_837_; lean_object* v_fst_838_; lean_object* v_snd_839_; lean_object* v_fst_840_; lean_object* v_snd_841_; 
v_key_836_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_bottomKey___redArg(v_seq_816_);
lean_inc(v_origLen_821_);
v___x_837_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___redArg(v_key_836_, v_s_815_, v_seq_816_, v_origLen_821_, v_startPos_819_, v_a_817_, v_a_818_);
lean_dec_ref(v_seq_816_);
lean_dec(v_key_836_);
v_fst_838_ = lean_ctor_get(v___x_837_, 0);
lean_inc(v_fst_838_);
v_snd_839_ = lean_ctor_get(v___x_837_, 1);
lean_inc(v_snd_839_);
lean_dec_ref(v___x_837_);
v_fst_840_ = lean_ctor_get(v_fst_838_, 0);
lean_inc(v_fst_840_);
v_snd_841_ = lean_ctor_get(v_fst_838_, 1);
lean_inc(v_snd_841_);
lean_dec(v_fst_838_);
v_seqRem_825_ = v_fst_840_;
v_seqStart_826_ = v_snd_841_;
v___y_827_ = v_snd_839_;
goto v___jp_824_;
}
v___jp_824_:
{
lean_object* v___x_828_; uint8_t v___x_829_; 
v___x_828_ = lean_unsigned_to_nat(0u);
v___x_829_ = lean_nat_dec_lt(v___x_828_, v_seqRem_825_);
if (v___x_829_ == 0)
{
lean_object* v___x_830_; lean_object* v___x_831_; 
lean_dec(v_seqStart_826_);
lean_dec(v_seqRem_825_);
lean_dec(v_origLen_821_);
v___x_830_ = lean_box(0);
v___x_831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_830_);
lean_ctor_set(v___x_831_, 1, v___y_827_);
return v___x_831_;
}
else
{
if (v_canOpen_822_ == 0)
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
lean_dec(v_origLen_821_);
v___x_832_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(v_s_815_, v_seqStart_826_, v_seqRem_825_);
v___x_833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_833_, 0, v___x_832_);
v___x_834_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit___redArg(v___x_833_, v___y_827_);
return v___x_834_;
}
else
{
lean_object* v___x_835_; 
v___x_835_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_openDelimiter___redArg(v_s_815_, v_ch_820_, v_seqStart_826_, v_origLen_821_, v_seqRem_825_, v_canClose_823_, v___y_827_);
return v___x_835_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence___boxed(lean_object* v_s_842_, lean_object* v_seq_843_, lean_object* v_a_844_, lean_object* v_a_845_){
_start:
{
lean_object* v_res_846_; 
v_res_846_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence(v_s_842_, v_seq_843_, v_a_844_, v_a_845_);
lean_dec_ref(v_a_844_);
lean_dec_ref(v_s_842_);
return v_res_846_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0(lean_object* v_val_847_, lean_object* v_s_848_, lean_object* v_inst_849_, lean_object* v_a_850_, lean_object* v___y_851_, lean_object* v___y_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___redArg(v_val_847_, v___y_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0___boxed(lean_object* v_val_854_, lean_object* v_s_855_, lean_object* v_inst_856_, lean_object* v_a_857_, lean_object* v___y_858_, lean_object* v___y_859_){
_start:
{
lean_object* v_res_860_; 
v_res_860_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__0(v_val_854_, v_s_855_, v_inst_856_, v_a_857_, v___y_858_, v___y_859_);
lean_dec_ref(v___y_858_);
lean_dec_ref(v_s_855_);
lean_dec(v_val_854_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat(lean_object* v_key_861_, lean_object* v_s_862_, lean_object* v_seq_863_, lean_object* v_inst_864_, lean_object* v_fst_865_, lean_object* v_snd_866_, lean_object* v___y_867_, lean_object* v___y_868_){
_start:
{
lean_object* v___x_869_; 
v___x_869_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___redArg(v_key_861_, v_s_862_, v_seq_863_, v_fst_865_, v_snd_866_, v___y_867_, v___y_868_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___boxed(lean_object* v_key_870_, lean_object* v_s_871_, lean_object* v_seq_872_, lean_object* v_inst_873_, lean_object* v_fst_874_, lean_object* v_snd_875_, lean_object* v___y_876_, lean_object* v___y_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat(v_key_870_, v_s_871_, v_seq_872_, v_inst_873_, v_fst_874_, v_snd_875_, v___y_876_, v___y_877_);
lean_dec_ref(v___y_876_);
lean_dec_ref(v_seq_872_);
lean_dec_ref(v_s_871_);
lean_dec(v_key_870_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1(lean_object* v_key_879_, lean_object* v_s_880_, lean_object* v_seq_881_, lean_object* v_inst_882_, lean_object* v_a_883_, lean_object* v___y_884_, lean_object* v___y_885_){
_start:
{
lean_object* v___f_886_; lean_object* v___f_887_; lean_object* v___x_888_; 
v___f_886_ = lean_ctor_get(v_a_883_, 0);
lean_inc(v___f_886_);
v___f_887_ = lean_ctor_get(v_a_883_, 1);
lean_inc(v___f_887_);
lean_dec_ref(v_a_883_);
v___x_888_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___flat___redArg(v_key_879_, v_s_880_, v_seq_881_, v___f_886_, v___f_887_, v___y_884_, v___y_885_);
return v___x_888_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1___boxed(lean_object* v_key_889_, lean_object* v_s_890_, lean_object* v_seq_891_, lean_object* v_inst_892_, lean_object* v_a_893_, lean_object* v___y_894_, lean_object* v___y_895_){
_start:
{
lean_object* v_res_896_; 
v_res_896_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence_spec__1(v_key_889_, v_s_890_, v_seq_891_, v_inst_892_, v_a_893_, v___y_894_, v___y_895_);
lean_dec_ref(v___y_894_);
lean_dec_ref(v_seq_891_);
lean_dec_ref(v_s_890_);
lean_dec(v_key_889_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__1(lean_object* v_snd_897_, lean_object* v_as_898_, size_t v_i_899_, size_t v_stop_900_, lean_object* v_b_901_){
_start:
{
uint8_t v___x_902_; 
v___x_902_ = lean_usize_dec_eq(v_i_899_, v_stop_900_);
if (v___x_902_ == 0)
{
lean_object* v___x_903_; lean_object* v_outIdx_904_; lean_object* v___y_906_; uint8_t v___x_910_; 
v___x_903_ = lean_array_uget_borrowed(v_as_898_, v_i_899_);
v_outIdx_904_ = lean_ctor_get(v___x_903_, 3);
v___x_910_ = lean_nat_dec_lt(v_outIdx_904_, v_snd_897_);
if (v___x_910_ == 0)
{
v___y_906_ = v_b_901_;
goto v___jp_905_;
}
else
{
lean_object* v___x_911_; 
lean_inc(v___x_903_);
v___x_911_ = lean_array_push(v_b_901_, v___x_903_);
v___y_906_ = v___x_911_;
goto v___jp_905_;
}
v___jp_905_:
{
size_t v___x_907_; size_t v___x_908_; 
v___x_907_ = ((size_t)1ULL);
v___x_908_ = lean_usize_add(v_i_899_, v___x_907_);
v_i_899_ = v___x_908_;
v_b_901_ = v___y_906_;
goto _start;
}
}
else
{
return v_b_901_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__1___boxed(lean_object* v_snd_912_, lean_object* v_as_913_, lean_object* v_i_914_, lean_object* v_stop_915_, lean_object* v_b_916_){
_start:
{
size_t v_i_boxed_917_; size_t v_stop_boxed_918_; lean_object* v_res_919_; 
v_i_boxed_917_ = lean_unbox_usize(v_i_914_);
lean_dec(v_i_914_);
v_stop_boxed_918_ = lean_unbox_usize(v_stop_915_);
lean_dec(v_stop_915_);
v_res_919_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__1(v_snd_912_, v_as_913_, v_i_boxed_917_, v_stop_boxed_918_, v_b_916_);
lean_dec_ref(v_as_913_);
lean_dec(v_snd_912_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__0(lean_object* v___y_920_, size_t v_sz_921_, size_t v_i_922_, lean_object* v_bs_923_){
_start:
{
uint8_t v___x_924_; 
v___x_924_ = lean_usize_dec_lt(v_i_922_, v_sz_921_);
if (v___x_924_ == 0)
{
return v_bs_923_;
}
else
{
lean_object* v_v_925_; lean_object* v___x_926_; lean_object* v_bs_x27_927_; lean_object* v___y_929_; lean_object* v___x_934_; uint8_t v___x_935_; 
v_v_925_ = lean_array_uget(v_bs_923_, v_i_922_);
v___x_926_ = lean_unsigned_to_nat(0u);
v_bs_x27_927_ = lean_array_uset(v_bs_923_, v_i_922_, v___x_926_);
v___x_934_ = lean_array_get_size(v___y_920_);
v___x_935_ = lean_nat_dec_le(v_v_925_, v___x_934_);
if (v___x_935_ == 0)
{
lean_dec(v_v_925_);
v___y_929_ = v___x_934_;
goto v___jp_928_;
}
else
{
v___y_929_ = v_v_925_;
goto v___jp_928_;
}
v___jp_928_:
{
size_t v___x_930_; size_t v___x_931_; lean_object* v___x_932_; 
v___x_930_ = ((size_t)1ULL);
v___x_931_ = lean_usize_add(v_i_922_, v___x_930_);
v___x_932_ = lean_array_uset(v_bs_x27_927_, v_i_922_, v___y_929_);
v_i_922_ = v___x_931_;
v_bs_923_ = v___x_932_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__0___boxed(lean_object* v___y_936_, lean_object* v_sz_937_, lean_object* v_i_938_, lean_object* v_bs_939_){
_start:
{
size_t v_sz_boxed_940_; size_t v_i_boxed_941_; lean_object* v_res_942_; 
v_sz_boxed_940_ = lean_unbox_usize(v_sz_937_);
lean_dec(v_sz_937_);
v_i_boxed_941_ = lean_unbox_usize(v_i_938_);
lean_dec(v_i_938_);
v_res_942_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__0(v___y_936_, v_sz_boxed_940_, v_i_boxed_941_, v_bs_939_);
lean_dec_ref(v___y_936_);
return v_res_942_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence(lean_object* v_s_943_, lean_object* v_seq_944_, lean_object* v_a_945_, lean_object* v_a_946_){
_start:
{
lean_object* v_startPos_947_; lean_object* v_origLen_948_; uint8_t v_canOpen_949_; uint8_t v_canClose_950_; lean_object* v___x_951_; lean_object* v___y_953_; 
v_startPos_947_ = lean_ctor_get(v_seq_944_, 0);
lean_inc_n(v_startPos_947_, 2);
v_origLen_948_ = lean_ctor_get(v_seq_944_, 1);
lean_inc_n(v_origLen_948_, 2);
v_canOpen_949_ = lean_ctor_get_uint8(v_seq_944_, sizeof(void*)*2 + 4);
v_canClose_950_ = lean_ctor_get_uint8(v_seq_944_, sizeof(void*)*2 + 5);
lean_dec_ref(v_seq_944_);
v___x_951_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(v_s_943_, v_startPos_947_, v_origLen_948_);
if (v_canClose_950_ == 0)
{
lean_inc_ref(v_a_946_);
v___y_953_ = v_a_946_;
goto v___jp_952_;
}
else
{
lean_object* v_delimiters_975_; lean_object* v_output_976_; lean_object* v_mathOpeners_977_; lean_object* v_openersBottom_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; uint8_t v___x_982_; 
v_delimiters_975_ = lean_ctor_get(v_a_946_, 0);
v_output_976_ = lean_ctor_get(v_a_946_, 1);
v_mathOpeners_977_ = lean_ctor_get(v_a_946_, 2);
v_openersBottom_978_ = lean_ctor_get(v_a_946_, 3);
v___x_979_ = lean_array_get_size(v_mathOpeners_977_);
v___x_980_ = lean_unsigned_to_nat(1u);
v___x_981_ = lean_nat_sub(v___x_979_, v___x_980_);
v___x_982_ = lean_nat_dec_lt(v___x_981_, v___x_979_);
if (v___x_982_ == 0)
{
lean_dec(v___x_981_);
lean_inc_ref(v_a_946_);
v___y_953_ = v_a_946_;
goto v___jp_952_;
}
else
{
lean_object* v___x_983_; lean_object* v_snd_984_; lean_object* v_fst_985_; lean_object* v_fst_986_; lean_object* v_snd_987_; lean_object* v___x_989_; uint8_t v_isShared_990_; uint8_t v_isSharedCheck_1032_; 
v___x_983_ = lean_array_fget_borrowed(v_mathOpeners_977_, v___x_981_);
lean_dec(v___x_981_);
v_snd_984_ = lean_ctor_get(v___x_983_, 1);
lean_inc(v_snd_984_);
v_fst_985_ = lean_ctor_get(v___x_983_, 0);
v_fst_986_ = lean_ctor_get(v_snd_984_, 0);
v_snd_987_ = lean_ctor_get(v_snd_984_, 1);
v_isSharedCheck_1032_ = !lean_is_exclusive(v_snd_984_);
if (v_isSharedCheck_1032_ == 0)
{
v___x_989_ = v_snd_984_;
v_isShared_990_ = v_isSharedCheck_1032_;
goto v_resetjp_988_;
}
else
{
lean_inc(v_snd_987_);
lean_inc(v_fst_986_);
lean_dec(v_snd_984_);
v___x_989_ = lean_box(0);
v_isShared_990_ = v_isSharedCheck_1032_;
goto v_resetjp_988_;
}
v_resetjp_988_:
{
uint8_t v___x_991_; 
v___x_991_ = lean_nat_dec_eq(v_fst_986_, v_origLen_948_);
if (v___x_991_ == 0)
{
lean_del_object(v___x_989_);
lean_dec(v_snd_987_);
lean_dec(v_fst_986_);
lean_inc_ref(v_a_946_);
v___y_953_ = v_a_946_;
goto v___jp_952_;
}
else
{
lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_1027_; 
lean_inc(v_fst_985_);
lean_inc_ref(v_openersBottom_978_);
lean_inc_ref(v_output_976_);
lean_inc_ref(v_delimiters_975_);
v_isSharedCheck_1027_ = !lean_is_exclusive(v_a_946_);
if (v_isSharedCheck_1027_ == 0)
{
lean_object* v_unused_1028_; lean_object* v_unused_1029_; lean_object* v_unused_1030_; lean_object* v_unused_1031_; 
v_unused_1028_ = lean_ctor_get(v_a_946_, 3);
lean_dec(v_unused_1028_);
v_unused_1029_ = lean_ctor_get(v_a_946_, 2);
lean_dec(v_unused_1029_);
v_unused_1030_ = lean_ctor_get(v_a_946_, 1);
lean_dec(v_unused_1030_);
v_unused_1031_ = lean_ctor_get(v_a_946_, 0);
lean_dec(v_unused_1031_);
v___x_993_ = v_a_946_;
v_isShared_994_ = v_isSharedCheck_1027_;
goto v_resetjp_992_;
}
else
{
lean_dec(v_a_946_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_1027_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
lean_object* v_src_995_; lean_object* v___f_996_; lean_object* v___f_997_; lean_object* v___f_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; uint8_t v___x_1003_; lean_object* v___x_1004_; lean_object* v___y_1006_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; uint8_t v___x_1023_; 
v_src_995_ = lean_ctor_get(v_a_945_, 1);
v___f_996_ = lean_ctor_get(v_s_943_, 0);
v___f_997_ = lean_ctor_get(v_s_943_, 1);
v___f_998_ = lean_ctor_get(v_s_943_, 2);
lean_inc(v_fst_986_);
lean_inc(v_fst_985_);
v___x_999_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_delimiterSubslice(v_s_943_, v_fst_985_, v_fst_986_);
v___x_1000_ = l_String_Slice_Pos_nextn___flat(v___f_996_, v___f_997_, v___f_998_, v_fst_985_, v_fst_986_);
v___x_1001_ = l_Lean_Markdown_InlineSource_linesBetween(v_s_943_, v_src_995_, v___x_1000_, v_startPos_947_);
v___x_1002_ = lean_unsigned_to_nat(2u);
v___x_1003_ = lean_nat_dec_eq(v_origLen_948_, v___x_1002_);
lean_dec(v_origLen_948_);
v___x_1004_ = lean_alloc_ctor(8, 3, 1);
lean_ctor_set(v___x_1004_, 0, v___x_999_);
lean_ctor_set(v___x_1004_, 1, v___x_1001_);
lean_ctor_set(v___x_1004_, 2, v___x_951_);
lean_ctor_set_uint8(v___x_1004_, sizeof(void*)*3, v___x_1003_);
v___x_1020_ = lean_unsigned_to_nat(0u);
v___x_1021_ = lean_array_get_size(v_delimiters_975_);
v___x_1022_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___redArg___closed__0));
v___x_1023_ = lean_nat_dec_lt(v___x_1020_, v___x_1021_);
if (v___x_1023_ == 0)
{
lean_dec_ref(v_delimiters_975_);
v___y_1006_ = v___x_1022_;
goto v___jp_1005_;
}
else
{
size_t v___x_1024_; size_t v___x_1025_; lean_object* v___x_1026_; 
v___x_1024_ = ((size_t)0ULL);
v___x_1025_ = lean_usize_of_nat(v___x_1021_);
v___x_1026_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__1(v_snd_987_, v_delimiters_975_, v___x_1024_, v___x_1025_, v___x_1022_);
lean_dec_ref(v_delimiters_975_);
v___y_1006_ = v___x_1026_;
goto v___jp_1005_;
}
v___jp_1005_:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; size_t v_sz_1010_; size_t v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1014_; 
v___x_1007_ = l_Array_shrink___redArg(v_output_976_, v_snd_987_);
lean_dec(v_snd_987_);
v___x_1008_ = lean_array_push(v___x_1007_, v___x_1004_);
v___x_1009_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_closeMatched___redArg___closed__0));
v_sz_1010_ = lean_array_size(v_openersBottom_978_);
v___x_1011_ = ((size_t)0ULL);
v___x_1012_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence_spec__0(v___y_1006_, v_sz_1010_, v___x_1011_, v_openersBottom_978_);
if (v_isShared_994_ == 0)
{
lean_ctor_set(v___x_993_, 3, v___x_1012_);
lean_ctor_set(v___x_993_, 2, v___x_1009_);
lean_ctor_set(v___x_993_, 1, v___x_1008_);
lean_ctor_set(v___x_993_, 0, v___y_1006_);
v___x_1014_ = v___x_993_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1019_; 
v_reuseFailAlloc_1019_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1019_, 0, v___y_1006_);
lean_ctor_set(v_reuseFailAlloc_1019_, 1, v___x_1008_);
lean_ctor_set(v_reuseFailAlloc_1019_, 2, v___x_1009_);
lean_ctor_set(v_reuseFailAlloc_1019_, 3, v___x_1012_);
v___x_1014_ = v_reuseFailAlloc_1019_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
lean_object* v___x_1015_; lean_object* v___x_1017_; 
v___x_1015_ = lean_box(0);
if (v_isShared_990_ == 0)
{
lean_ctor_set(v___x_989_, 1, v___x_1014_);
lean_ctor_set(v___x_989_, 0, v___x_1015_);
v___x_1017_ = v___x_989_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1018_; 
v_reuseFailAlloc_1018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1018_, 0, v___x_1015_);
lean_ctor_set(v_reuseFailAlloc_1018_, 1, v___x_1014_);
v___x_1017_ = v_reuseFailAlloc_1018_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
return v___x_1017_;
}
}
}
}
}
}
}
}
v___jp_952_:
{
if (v_canOpen_949_ == 0)
{
lean_object* v___x_954_; lean_object* v___x_955_; 
lean_dec(v_origLen_948_);
lean_dec(v_startPos_947_);
lean_dec_ref(v_a_946_);
v___x_954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_954_, 0, v___x_951_);
v___x_955_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit___redArg(v___x_954_, v___y_953_);
return v___x_955_;
}
else
{
lean_object* v_delimiters_956_; lean_object* v_output_957_; lean_object* v_mathOpeners_958_; lean_object* v_openersBottom_959_; lean_object* v___x_961_; uint8_t v_isShared_962_; uint8_t v_isSharedCheck_974_; 
lean_dec_ref(v___y_953_);
v_delimiters_956_ = lean_ctor_get(v_a_946_, 0);
v_output_957_ = lean_ctor_get(v_a_946_, 1);
v_mathOpeners_958_ = lean_ctor_get(v_a_946_, 2);
v_openersBottom_959_ = lean_ctor_get(v_a_946_, 3);
v_isSharedCheck_974_ = !lean_is_exclusive(v_a_946_);
if (v_isSharedCheck_974_ == 0)
{
v___x_961_ = v_a_946_;
v_isShared_962_ = v_isSharedCheck_974_;
goto v_resetjp_960_;
}
else
{
lean_inc(v_openersBottom_959_);
lean_inc(v_mathOpeners_958_);
lean_inc(v_output_957_);
lean_inc(v_delimiters_956_);
lean_dec(v_a_946_);
v___x_961_ = lean_box(0);
v_isShared_962_ = v_isSharedCheck_974_;
goto v_resetjp_960_;
}
v_resetjp_960_:
{
lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_970_; 
v___x_963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_963_, 0, v___x_951_);
lean_inc_ref(v_output_957_);
v___x_964_ = lean_array_push(v_output_957_, v___x_963_);
v___x_965_ = lean_array_get_size(v_output_957_);
lean_dec_ref(v_output_957_);
v___x_966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_966_, 0, v_origLen_948_);
lean_ctor_set(v___x_966_, 1, v___x_965_);
v___x_967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_967_, 0, v_startPos_947_);
lean_ctor_set(v___x_967_, 1, v___x_966_);
v___x_968_ = lean_array_push(v_mathOpeners_958_, v___x_967_);
if (v_isShared_962_ == 0)
{
lean_ctor_set(v___x_961_, 2, v___x_968_);
lean_ctor_set(v___x_961_, 1, v___x_964_);
v___x_970_ = v___x_961_;
goto v_reusejp_969_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_delimiters_956_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v___x_964_);
lean_ctor_set(v_reuseFailAlloc_973_, 2, v___x_968_);
lean_ctor_set(v_reuseFailAlloc_973_, 3, v_openersBottom_959_);
v___x_970_ = v_reuseFailAlloc_973_;
goto v_reusejp_969_;
}
v_reusejp_969_:
{
lean_object* v___x_971_; lean_object* v___x_972_; 
v___x_971_ = lean_box(0);
v___x_972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_972_, 0, v___x_971_);
lean_ctor_set(v___x_972_, 1, v___x_970_);
return v___x_972_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence___boxed(lean_object* v_s_1033_, lean_object* v_seq_1034_, lean_object* v_a_1035_, lean_object* v_a_1036_){
_start:
{
lean_object* v_res_1037_; 
v_res_1037_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence(v_s_1033_, v_seq_1034_, v_a_1035_, v_a_1036_);
lean_dec_ref(v_a_1035_);
lean_dec_ref(v_s_1033_);
return v_res_1037_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_processEmphasis_spec__0(lean_object* v_s_1038_, lean_object* v_as_1039_, size_t v_sz_1040_, size_t v_i_1041_, lean_object* v_b_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_){
_start:
{
uint8_t v___x_1045_; 
v___x_1045_ = lean_usize_dec_lt(v_i_1041_, v_sz_1040_);
if (v___x_1045_ == 0)
{
lean_object* v___x_1046_; 
v___x_1046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1046_, 0, v_b_1042_);
lean_ctor_set(v___x_1046_, 1, v___y_1044_);
return v___x_1046_;
}
else
{
lean_object* v_a_1048_; lean_object* v_snd_1049_; lean_object* v___x_1053_; lean_object* v_a_1054_; 
v___x_1053_ = lean_box(0);
v_a_1054_ = lean_array_uget_borrowed(v_as_1039_, v_i_1041_);
if (lean_obj_tag(v_a_1054_) == 0)
{
lean_object* v_i_1055_; lean_object* v___x_1056_; lean_object* v_snd_1057_; 
v_i_1055_ = lean_ctor_get(v_a_1054_, 0);
lean_inc_ref(v_i_1055_);
v___x_1056_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_emit___redArg(v_i_1055_, v___y_1044_);
v_snd_1057_ = lean_ctor_get(v___x_1056_, 1);
lean_inc(v_snd_1057_);
lean_dec_ref(v___x_1056_);
v_a_1048_ = v___x_1053_;
v_snd_1049_ = v_snd_1057_;
goto v___jp_1047_;
}
else
{
lean_object* v_seq_1058_; uint32_t v_ch_1059_; uint32_t v___x_1060_; uint8_t v___x_1061_; 
v_seq_1058_ = lean_ctor_get(v_a_1054_, 0);
v_ch_1059_ = lean_ctor_get_uint32(v_seq_1058_, sizeof(void*)*2);
v___x_1060_ = 36;
v___x_1061_ = lean_uint32_dec_eq(v_ch_1059_, v___x_1060_);
if (v___x_1061_ == 0)
{
lean_object* v___x_1062_; lean_object* v_snd_1063_; 
lean_inc_ref(v_seq_1058_);
v___x_1062_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processDelimSequence(v_s_1038_, v_seq_1058_, v___y_1043_, v___y_1044_);
v_snd_1063_ = lean_ctor_get(v___x_1062_, 1);
lean_inc(v_snd_1063_);
lean_dec_ref(v___x_1062_);
v_a_1048_ = v___x_1053_;
v_snd_1049_ = v_snd_1063_;
goto v___jp_1047_;
}
else
{
lean_object* v___x_1064_; lean_object* v_snd_1065_; 
lean_inc_ref(v_seq_1058_);
v___x_1064_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_processMathSequence(v_s_1038_, v_seq_1058_, v___y_1043_, v___y_1044_);
v_snd_1065_ = lean_ctor_get(v___x_1064_, 1);
lean_inc(v_snd_1065_);
lean_dec_ref(v___x_1064_);
v_a_1048_ = v___x_1053_;
v_snd_1049_ = v_snd_1065_;
goto v___jp_1047_;
}
}
v___jp_1047_:
{
size_t v___x_1050_; size_t v___x_1051_; 
v___x_1050_ = ((size_t)1ULL);
v___x_1051_ = lean_usize_add(v_i_1041_, v___x_1050_);
v_i_1041_ = v___x_1051_;
v_b_1042_ = v_a_1048_;
v___y_1044_ = v_snd_1049_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_processEmphasis_spec__0___boxed(lean_object* v_s_1066_, lean_object* v_as_1067_, lean_object* v_sz_1068_, lean_object* v_i_1069_, lean_object* v_b_1070_, lean_object* v___y_1071_, lean_object* v___y_1072_){
_start:
{
size_t v_sz_boxed_1073_; size_t v_i_boxed_1074_; lean_object* v_res_1075_; 
v_sz_boxed_1073_ = lean_unbox_usize(v_sz_1068_);
lean_dec(v_sz_1068_);
v_i_boxed_1074_ = lean_unbox_usize(v_i_1069_);
lean_dec(v_i_1069_);
v_res_1075_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_processEmphasis_spec__0(v_s_1066_, v_as_1067_, v_sz_boxed_1073_, v_i_boxed_1074_, v_b_1070_, v___y_1071_, v___y_1072_);
lean_dec_ref(v___y_1071_);
lean_dec_ref(v_as_1067_);
lean_dec_ref(v_s_1066_);
return v_res_1075_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_processEmphasis(lean_object* v_s_1076_, lean_object* v_ctx_1077_, lean_object* v_toks_1078_){
_start:
{
lean_object* v___x_1079_; size_t v_sz_1080_; size_t v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v_snd_1084_; lean_object* v___x_1085_; lean_object* v_fst_1086_; 
v___x_1079_ = lean_box(0);
v_sz_1080_ = lean_array_size(v_toks_1078_);
v___x_1081_ = ((size_t)0ULL);
v___x_1082_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0, &l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_DelimiterMatchState_empty___closed__0);
v___x_1083_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Markdown_processEmphasis_spec__0(v_s_1076_, v_toks_1078_, v_sz_1080_, v___x_1081_, v___x_1079_, v_ctx_1077_, v___x_1082_);
v_snd_1084_ = lean_ctor_get(v___x_1083_, 1);
lean_inc(v_snd_1084_);
lean_dec_ref(v___x_1083_);
v___x_1085_ = l___private_Lean_Data_Markdown_Parser_Emphasis_0__Lean_Markdown_finalizeEmphasis___redArg(v_s_1076_, v_snd_1084_);
v_fst_1086_ = lean_ctor_get(v___x_1085_, 0);
lean_inc(v_fst_1086_);
lean_dec_ref(v___x_1085_);
return v_fst_1086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_processEmphasis___boxed(lean_object* v_s_1087_, lean_object* v_ctx_1088_, lean_object* v_toks_1089_){
_start:
{
lean_object* v_res_1090_; 
v_res_1090_ = l_Lean_Markdown_processEmphasis(v_s_1087_, v_ctx_1088_, v_toks_1089_);
lean_dec_ref(v_toks_1089_);
lean_dec_ref(v_ctx_1088_);
lean_dec_ref(v_s_1087_);
return v_res_1090_;
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Inline(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Parser_Emphasis(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Inline(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Parser_Emphasis(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Inline(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Parser_Emphasis(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Inline(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_Emphasis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Parser_Emphasis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Parser_Emphasis(builtin);
}
#ifdef __cplusplus
}
#endif
