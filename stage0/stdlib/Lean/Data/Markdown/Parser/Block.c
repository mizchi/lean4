// Lean compiler output
// Module: Lean.Data.Markdown.Parser.Block
// Imports: public import Init.While import Init.Data.String.Iterate import Init.Data.Range.Polymorphic.Iterators import Init.Data.Range.Polymorphic.Nat import Init.Data.Array.QSort.Basic import Init.Data.String.Compare public import Lean.Data.Markdown.Block public import Lean.Data.Markdown.InlineCursor public import Lean.Data.Markdown.Parser.RefDef import Lean.Data.Markdown.Parser.Cursor import Lean.Data.Markdown.Parser.BlockZipper import Lean.Data.Markdown.Parser.Html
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
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Markdown_LinkLabel_ofString(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_Markdown_instHashableLinkLabel_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_Markdown_instBEqLinkLabel_beq(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_empty___redArg();
lean_object* l_Lean_Markdown_BlockZipper_closeContainer(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_trimTrailing(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_addBlock(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_openBlockquote(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_openItem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Markdown_Cursor_isBlank(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_parseLineEnding_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
uint32_t l_Lean_Markdown_FenceChar_toChar(uint8_t);
lean_object* l_Lean_Markdown_normalizeLabel(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_Lines_singleton___redArg(lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_openLeaf(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_extendParagraph___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_FenceChar_ofChar_x3f(uint32_t);
uint8_t l_Lean_Markdown_instBEqFenceChar_beq(uint8_t, uint8_t);
lean_object* l_Lean_Markdown_BlockZipper_closeLeaf(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_recordBlankLine(lean_object*, lean_object*);
uint8_t l_Lean_Markdown_Children_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_recordContentLine___redArg(lean_object*);
lean_object* l_Lean_Markdown_Cursor_verbatimLine(lean_object*, lean_object*);
uint8_t l_Lean_Markdown_HtmlBlockKind_endConditionMet(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Markdown_InlineSource_ofLines(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineSource_startPos___redArg(lean_object*);
lean_object* l_Lean_Markdown_InlineSource_stopPos___redArg(lean_object*);
lean_object* l_Lean_Markdown_InlineSource_cursor___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_parseCompleteTagLine_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Markdown_isBlockTagName(lean_object*, lean_object*);
uint8_t l_Lean_Markdown_startsWithAscii(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Markdown_isRawTextTagName(lean_object*, lean_object*);
uint8_t l_Lean_Markdown_HtmlBlockKind_interruptsParagraph(uint8_t);
lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddBlank___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Markdown_HtmlBlockKind_endsAtBlankLine(uint8_t);
lean_object* l_Lean_Markdown_BlockZipper_extendHtml___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_extendFencedCode___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_closeFencedCode(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_extractRefDefs(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_BlockZipper_finalize(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg___usize(size_t, size_t, size_t, lean_object*, size_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1___boxed__const__1;
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_isBreak_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_isBreak_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_isBreak_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_failsAt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_failsAt_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_failsAt_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_notCandidate_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_notCandidate_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_notCandidate_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___redArg(lean_object*, uint32_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat(lean_object*, uint32_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0(lean_object*, uint32_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0(lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceClose_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceClose_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg___usize(lean_object*, uint32_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0(lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__0_value;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__1 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__1_value;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__2 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__2_value;
static const lean_string_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "/>"};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__3 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__3_value;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__4 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5___boxed__const__1;
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__6 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__6_value;
static const lean_string_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "--"};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__7 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__7_value;
static const lean_string_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "[CDATA["};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__8 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__8_value;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__9 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__9_value;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__10 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11___boxed__const__1;
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_listMarkerInterruptsParagraph(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_listMarkerInterruptsParagraph___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isInterrupt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isInterrupt___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_takeState___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_takeState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_takeState___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLine___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLine(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLine___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLineWith___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLineWith(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLineWith___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_finishLineWith___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_finishLineWith(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_finishLineWith___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_runContainerM___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_runContainerM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_runContainerM___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__0_value;
static const lean_closure_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__1 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__1_value;
static const lean_closure_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__2 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__2_value;
static const lean_closure_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__3 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__3_value;
static const lean_closure_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__4 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__4_value;
static const lean_closure_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__5 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__5_value;
static const lean_closure_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__6 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__6_value;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__0_value),((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__1_value)}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__7 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__7_value;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__7_value),((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__2_value),((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__3_value),((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__4_value),((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__5_value)}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__8 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__8_value;
static const lean_ctor_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__8_value),((lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__6_value)}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__9 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryLazyContinuation(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeFencedCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeFencedCode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeHtmlBlock(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentedCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentedCode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishThematicBreak(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishThematicBreak___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryAtxHeading(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryAtxHeading___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryHtmlBlockOpener(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryIndentedCodeOpener(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryIndentedCodeOpener___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_emitParagraph(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_emitParagraph___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openLeafBlock(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openLeafBlock___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs___closed__0 = (const lean_object*)&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg___usize(size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Markdown_buildRefTable___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_buildRefTable___closed__0;
static lean_once_cell_t l_Lean_Markdown_buildRefTable___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_buildRefTable___closed__1;
LEAN_EXPORT lean_object* l_Lean_Markdown_buildRefTable(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_buildRefTable___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseBlocks(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseBlocks___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___redArg(lean_object* v_str_1_, lean_object* v_startInclusive_2_, lean_object* v_endExclusive_3_, lean_object* v_fst_4_, lean_object* v_snd_5_){
_start:
{
lean_object* v_pos_6_; lean_object* v_stop_7_; lean_object* v_col_8_; lean_object* v___x_9_; lean_object* v___x_10_; uint8_t v___x_11_; 
v_pos_6_ = lean_ctor_get(v_fst_4_, 0);
v_stop_7_ = lean_ctor_get(v_fst_4_, 1);
v_col_8_ = lean_ctor_get(v_fst_4_, 2);
v___x_9_ = lean_unsigned_to_nat(1u);
v___x_10_ = lean_nat_add(v_pos_6_, v___x_9_);
v___x_11_ = lean_nat_dec_le(v___x_10_, v_stop_7_);
lean_dec(v___x_10_);
if (v___x_11_ == 0)
{
lean_object* v___x_12_; 
v___x_12_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_12_, 0, v_fst_4_);
lean_ctor_set(v___x_12_, 1, v_snd_5_);
return v___x_12_;
}
else
{
lean_object* v___x_13_; uint32_t v___x_14_; uint32_t v___x_15_; uint8_t v___x_16_; 
v___x_13_ = lean_nat_add(v_startInclusive_2_, v_pos_6_);
v___x_14_ = lean_string_utf8_get_fast(v_str_1_, v___x_13_);
v___x_15_ = 32;
v___x_16_ = lean_uint32_dec_eq(v___x_14_, v___x_15_);
if (v___x_16_ == 0)
{
uint32_t v___x_17_; uint8_t v___x_18_; 
v___x_17_ = 9;
v___x_18_ = lean_uint32_dec_eq(v___x_14_, v___x_17_);
if (v___x_18_ == 0)
{
lean_object* v___x_19_; 
lean_dec(v___x_13_);
v___x_19_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_19_, 0, v_fst_4_);
lean_ctor_set(v___x_19_, 1, v_snd_5_);
return v___x_19_;
}
else
{
lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_34_; 
lean_inc(v_col_8_);
lean_inc(v_stop_7_);
v_isSharedCheck_34_ = !lean_is_exclusive(v_fst_4_);
if (v_isSharedCheck_34_ == 0)
{
lean_object* v_unused_35_; lean_object* v_unused_36_; lean_object* v_unused_37_; 
v_unused_35_ = lean_ctor_get(v_fst_4_, 2);
lean_dec(v_unused_35_);
v_unused_36_ = lean_ctor_get(v_fst_4_, 1);
lean_dec(v_unused_36_);
v_unused_37_ = lean_ctor_get(v_fst_4_, 0);
lean_dec(v_unused_37_);
v___x_21_ = v_fst_4_;
v_isShared_22_ = v_isSharedCheck_34_;
goto v_resetjp_20_;
}
else
{
lean_dec(v_fst_4_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_34_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_31_; 
v___x_23_ = lean_unsigned_to_nat(4u);
v___x_24_ = lean_nat_mod(v_col_8_, v___x_23_);
v___x_25_ = lean_nat_sub(v___x_23_, v___x_24_);
lean_dec(v___x_24_);
v___x_26_ = lean_nat_add(v_snd_5_, v___x_25_);
lean_dec(v_snd_5_);
v___x_27_ = lean_string_utf8_next_fast(v_str_1_, v___x_13_);
lean_dec(v___x_13_);
v___x_28_ = lean_nat_sub(v___x_27_, v_startInclusive_2_);
v___x_29_ = lean_nat_add(v_col_8_, v___x_25_);
lean_dec(v___x_25_);
lean_dec(v_col_8_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 2, v___x_29_);
lean_ctor_set(v___x_21_, 0, v___x_28_);
v___x_31_ = v___x_21_;
goto v_reusejp_30_;
}
else
{
lean_object* v_reuseFailAlloc_33_; 
v_reuseFailAlloc_33_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_33_, 0, v___x_28_);
lean_ctor_set(v_reuseFailAlloc_33_, 1, v_stop_7_);
lean_ctor_set(v_reuseFailAlloc_33_, 2, v___x_29_);
v___x_31_ = v_reuseFailAlloc_33_;
goto v_reusejp_30_;
}
v_reusejp_30_:
{
lean_ctor_set_uint8(v___x_31_, sizeof(void*)*3, v___x_16_);
v_fst_4_ = v___x_31_;
v_snd_5_ = v___x_26_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_39_; uint8_t v_isShared_40_; uint8_t v_isSharedCheck_50_; 
lean_inc(v_col_8_);
lean_inc(v_stop_7_);
v_isSharedCheck_50_ = !lean_is_exclusive(v_fst_4_);
if (v_isSharedCheck_50_ == 0)
{
lean_object* v_unused_51_; lean_object* v_unused_52_; lean_object* v_unused_53_; 
v_unused_51_ = lean_ctor_get(v_fst_4_, 2);
lean_dec(v_unused_51_);
v_unused_52_ = lean_ctor_get(v_fst_4_, 1);
lean_dec(v_unused_52_);
v_unused_53_ = lean_ctor_get(v_fst_4_, 0);
lean_dec(v_unused_53_);
v___x_39_ = v_fst_4_;
v_isShared_40_ = v_isSharedCheck_50_;
goto v_resetjp_38_;
}
else
{
lean_dec(v_fst_4_);
v___x_39_ = lean_box(0);
v_isShared_40_ = v_isSharedCheck_50_;
goto v_resetjp_38_;
}
v_resetjp_38_:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; uint8_t v___x_45_; lean_object* v___x_47_; 
v___x_41_ = lean_nat_add(v_snd_5_, v___x_9_);
lean_dec(v_snd_5_);
v___x_42_ = lean_string_utf8_next_fast(v_str_1_, v___x_13_);
lean_dec(v___x_13_);
v___x_43_ = lean_nat_sub(v___x_42_, v_startInclusive_2_);
v___x_44_ = lean_nat_add(v_col_8_, v___x_9_);
lean_dec(v_col_8_);
v___x_45_ = 0;
if (v_isShared_40_ == 0)
{
lean_ctor_set(v___x_39_, 2, v___x_44_);
lean_ctor_set(v___x_39_, 0, v___x_43_);
v___x_47_ = v___x_39_;
goto v_reusejp_46_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v___x_43_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v_stop_7_);
lean_ctor_set(v_reuseFailAlloc_49_, 2, v___x_44_);
v___x_47_ = v_reuseFailAlloc_49_;
goto v_reusejp_46_;
}
v_reusejp_46_:
{
lean_ctor_set_uint8(v___x_47_, sizeof(void*)*3, v___x_45_);
v_fst_4_ = v___x_47_;
v_snd_5_ = v___x_41_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___redArg___boxed(lean_object* v_str_54_, lean_object* v_startInclusive_55_, lean_object* v_endExclusive_56_, lean_object* v_fst_57_, lean_object* v_snd_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___redArg(v_str_54_, v_startInclusive_55_, v_endExclusive_56_, v_fst_57_, v_snd_58_);
lean_dec(v_endExclusive_56_);
lean_dec(v_startInclusive_55_);
lean_dec_ref(v_str_54_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols(lean_object* v_s_60_, lean_object* v_c_61_){
_start:
{
lean_object* v___f_62_; lean_object* v___f_63_; lean_object* v___f_64_; lean_object* v_cols_65_; lean_object* v___x_66_; lean_object* v_fst_67_; lean_object* v_snd_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_75_; 
v___f_62_ = lean_ctor_get(v_s_60_, 0);
v___f_63_ = lean_ctor_get(v_s_60_, 1);
v___f_64_ = lean_ctor_get(v_s_60_, 2);
v_cols_65_ = lean_unsigned_to_nat(0u);
v___x_66_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___redArg(v___f_62_, v___f_63_, v___f_64_, v_c_61_, v_cols_65_);
v_fst_67_ = lean_ctor_get(v___x_66_, 0);
v_snd_68_ = lean_ctor_get(v___x_66_, 1);
v_isSharedCheck_75_ = !lean_is_exclusive(v___x_66_);
if (v_isSharedCheck_75_ == 0)
{
v___x_70_ = v___x_66_;
v_isShared_71_ = v_isSharedCheck_75_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_snd_68_);
lean_inc(v_fst_67_);
lean_dec(v___x_66_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_75_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_73_; 
if (v_isShared_71_ == 0)
{
v___x_73_ = v___x_70_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v_fst_67_);
lean_ctor_set(v_reuseFailAlloc_74_, 1, v_snd_68_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols___boxed(lean_object* v_s_76_, lean_object* v_c_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols(v_s_76_, v_c_77_);
lean_dec_ref(v_s_76_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat(lean_object* v_str_79_, lean_object* v_startInclusive_80_, lean_object* v_endExclusive_81_, lean_object* v_inst_82_, lean_object* v_fst_83_, lean_object* v_snd_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___redArg(v_str_79_, v_startInclusive_80_, v_endExclusive_81_, v_fst_83_, v_snd_84_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___boxed(lean_object* v_str_86_, lean_object* v_startInclusive_87_, lean_object* v_endExclusive_88_, lean_object* v_inst_89_, lean_object* v_fst_90_, lean_object* v_snd_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat(v_str_86_, v_startInclusive_87_, v_endExclusive_88_, v_inst_89_, v_fst_90_, v_snd_91_);
lean_dec(v_endExclusive_88_);
lean_dec(v_startInclusive_87_);
lean_dec_ref(v_str_86_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0(lean_object* v_s_93_, lean_object* v_inst_94_, lean_object* v_a_95_){
_start:
{
lean_object* v___f_96_; lean_object* v___f_97_; lean_object* v___f_98_; lean_object* v___f_99_; lean_object* v___f_100_; lean_object* v___x_101_; 
v___f_96_ = lean_ctor_get(v_s_93_, 0);
v___f_97_ = lean_ctor_get(v_s_93_, 1);
v___f_98_ = lean_ctor_get(v_s_93_, 2);
v___f_99_ = lean_ctor_get(v_a_95_, 0);
lean_inc(v___f_99_);
v___f_100_ = lean_ctor_get(v_a_95_, 1);
lean_inc(v___f_100_);
lean_dec_ref(v_a_95_);
v___x_101_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___flat___redArg(v___f_96_, v___f_97_, v___f_98_, v___f_99_, v___f_100_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0___boxed(lean_object* v_s_102_, lean_object* v_inst_103_, lean_object* v_a_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols_spec__0(v_s_102_, v_inst_103_, v_a_104_);
lean_dec_ref(v_s_102_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(lean_object* v_s_106_, lean_object* v_c_107_){
_start:
{
lean_object* v___x_108_; lean_object* v_fst_109_; lean_object* v_snd_110_; lean_object* v___x_112_; uint8_t v_isShared_113_; uint8_t v_isSharedCheck_117_; 
v___x_108_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols(v_s_106_, v_c_107_);
v_fst_109_ = lean_ctor_get(v___x_108_, 0);
v_snd_110_ = lean_ctor_get(v___x_108_, 1);
v_isSharedCheck_117_ = !lean_is_exclusive(v___x_108_);
if (v_isSharedCheck_117_ == 0)
{
v___x_112_ = v___x_108_;
v_isShared_113_ = v_isSharedCheck_117_;
goto v_resetjp_111_;
}
else
{
lean_inc(v_snd_110_);
lean_inc(v_fst_109_);
lean_dec(v___x_108_);
v___x_112_ = lean_box(0);
v_isShared_113_ = v_isSharedCheck_117_;
goto v_resetjp_111_;
}
v_resetjp_111_:
{
lean_object* v___x_115_; 
if (v_isShared_113_ == 0)
{
v___x_115_ = v___x_112_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_116_; 
v_reuseFailAlloc_116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_116_, 0, v_fst_109_);
lean_ctor_set(v_reuseFailAlloc_116_, 1, v_snd_110_);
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
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent___boxed(lean_object* v_s_118_, lean_object* v_c_119_){
_start:
{
lean_object* v_res_120_; 
v_res_120_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_118_, v_c_119_);
lean_dec_ref(v_s_118_);
return v_res_120_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___redArg(lean_object* v_maxCols_121_, lean_object* v_str_122_, lean_object* v_startInclusive_123_, lean_object* v_endExclusive_124_, lean_object* v_fst_125_, lean_object* v_snd_126_){
_start:
{
lean_object* v_pos_127_; lean_object* v_stop_128_; lean_object* v_col_129_; lean_object* v___x_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v_pos_127_ = lean_ctor_get(v_fst_125_, 0);
v_stop_128_ = lean_ctor_get(v_fst_125_, 1);
v_col_129_ = lean_ctor_get(v_fst_125_, 2);
v___x_130_ = lean_unsigned_to_nat(1u);
v___x_131_ = lean_nat_add(v_pos_127_, v___x_130_);
v___x_132_ = lean_nat_dec_le(v___x_131_, v_stop_128_);
lean_dec(v___x_131_);
if (v___x_132_ == 0)
{
lean_object* v___x_133_; 
lean_dec(v_maxCols_121_);
v___x_133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_133_, 0, v_fst_125_);
lean_ctor_set(v___x_133_, 1, v_snd_126_);
return v___x_133_;
}
else
{
uint8_t v___x_134_; 
v___x_134_ = lean_nat_dec_le(v_maxCols_121_, v_snd_126_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; uint32_t v___x_136_; uint32_t v___x_137_; uint8_t v___x_138_; 
v___x_135_ = lean_nat_add(v_startInclusive_123_, v_pos_127_);
v___x_136_ = lean_string_utf8_get_fast(v_str_122_, v___x_135_);
v___x_137_ = 32;
v___x_138_ = lean_uint32_dec_eq(v___x_136_, v___x_137_);
if (v___x_138_ == 0)
{
uint32_t v___x_139_; uint8_t v___x_140_; 
v___x_139_ = 9;
v___x_140_ = lean_uint32_dec_eq(v___x_136_, v___x_139_);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; 
lean_dec(v___x_135_);
lean_dec(v_maxCols_121_);
v___x_141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_141_, 0, v_fst_125_);
lean_ctor_set(v___x_141_, 1, v_snd_126_);
return v___x_141_;
}
else
{
lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_164_; 
lean_inc(v_col_129_);
lean_inc(v_stop_128_);
lean_inc(v_pos_127_);
v_isSharedCheck_164_ = !lean_is_exclusive(v_fst_125_);
if (v_isSharedCheck_164_ == 0)
{
lean_object* v_unused_165_; lean_object* v_unused_166_; lean_object* v_unused_167_; 
v_unused_165_ = lean_ctor_get(v_fst_125_, 2);
lean_dec(v_unused_165_);
v_unused_166_ = lean_ctor_get(v_fst_125_, 1);
lean_dec(v_unused_166_);
v_unused_167_ = lean_ctor_get(v_fst_125_, 0);
lean_dec(v_unused_167_);
v___x_143_ = v_fst_125_;
v_isShared_144_ = v_isSharedCheck_164_;
goto v_resetjp_142_;
}
else
{
lean_dec(v_fst_125_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_164_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; uint8_t v___x_150_; 
v___x_145_ = lean_unsigned_to_nat(4u);
v___x_146_ = lean_nat_mod(v_col_129_, v___x_145_);
v___x_147_ = lean_nat_sub(v___x_145_, v___x_146_);
lean_dec(v___x_146_);
v___x_148_ = lean_nat_add(v_snd_126_, v___x_147_);
v___x_149_ = lean_nat_add(v_maxCols_121_, v___x_130_);
v___x_150_ = lean_nat_dec_le(v___x_149_, v___x_148_);
lean_dec(v___x_149_);
if (v___x_150_ == 0)
{
lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_155_; 
lean_dec(v_pos_127_);
lean_dec(v_snd_126_);
v___x_151_ = lean_string_utf8_next_fast(v_str_122_, v___x_135_);
lean_dec(v___x_135_);
v___x_152_ = lean_nat_sub(v___x_151_, v_startInclusive_123_);
v___x_153_ = lean_nat_add(v_col_129_, v___x_147_);
lean_dec(v___x_147_);
lean_dec(v_col_129_);
if (v_isShared_144_ == 0)
{
lean_ctor_set(v___x_143_, 2, v___x_153_);
lean_ctor_set(v___x_143_, 0, v___x_152_);
v___x_155_ = v___x_143_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v___x_152_);
lean_ctor_set(v_reuseFailAlloc_157_, 1, v_stop_128_);
lean_ctor_set(v_reuseFailAlloc_157_, 2, v___x_153_);
v___x_155_ = v_reuseFailAlloc_157_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
lean_ctor_set_uint8(v___x_155_, sizeof(void*)*3, v___x_150_);
v_fst_125_ = v___x_155_;
v_snd_126_ = v___x_148_;
goto _start;
}
}
else
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_161_; 
lean_dec(v___x_148_);
lean_dec(v___x_147_);
lean_dec(v___x_135_);
v___x_158_ = lean_nat_sub(v_maxCols_121_, v_snd_126_);
lean_dec(v_snd_126_);
v___x_159_ = lean_nat_add(v_col_129_, v___x_158_);
lean_dec(v___x_158_);
lean_dec(v_col_129_);
if (v_isShared_144_ == 0)
{
lean_ctor_set(v___x_143_, 2, v___x_159_);
v___x_161_ = v___x_143_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_pos_127_);
lean_ctor_set(v_reuseFailAlloc_163_, 1, v_stop_128_);
lean_ctor_set(v_reuseFailAlloc_163_, 2, v___x_159_);
v___x_161_ = v_reuseFailAlloc_163_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
lean_ctor_set_uint8(v___x_161_, sizeof(void*)*3, v___x_150_);
lean_inc(v_maxCols_121_);
{
lean_object* _tmp_4 = v___x_161_;
lean_object* _tmp_5 = v_maxCols_121_;
v_fst_125_ = _tmp_4;
v_snd_126_ = _tmp_5;
}
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_179_; 
lean_inc(v_col_129_);
lean_inc(v_stop_128_);
v_isSharedCheck_179_ = !lean_is_exclusive(v_fst_125_);
if (v_isSharedCheck_179_ == 0)
{
lean_object* v_unused_180_; lean_object* v_unused_181_; lean_object* v_unused_182_; 
v_unused_180_ = lean_ctor_get(v_fst_125_, 2);
lean_dec(v_unused_180_);
v_unused_181_ = lean_ctor_get(v_fst_125_, 1);
lean_dec(v_unused_181_);
v_unused_182_ = lean_ctor_get(v_fst_125_, 0);
lean_dec(v_unused_182_);
v___x_169_ = v_fst_125_;
v_isShared_170_ = v_isSharedCheck_179_;
goto v_resetjp_168_;
}
else
{
lean_dec(v_fst_125_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_179_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_171_ = lean_nat_add(v_snd_126_, v___x_130_);
lean_dec(v_snd_126_);
v___x_172_ = lean_string_utf8_next_fast(v_str_122_, v___x_135_);
lean_dec(v___x_135_);
v___x_173_ = lean_nat_sub(v___x_172_, v_startInclusive_123_);
v___x_174_ = lean_nat_add(v_col_129_, v___x_130_);
lean_dec(v_col_129_);
if (v_isShared_170_ == 0)
{
lean_ctor_set(v___x_169_, 2, v___x_174_);
lean_ctor_set(v___x_169_, 0, v___x_173_);
v___x_176_ = v___x_169_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v___x_173_);
lean_ctor_set(v_reuseFailAlloc_178_, 1, v_stop_128_);
lean_ctor_set(v_reuseFailAlloc_178_, 2, v___x_174_);
v___x_176_ = v_reuseFailAlloc_178_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
lean_ctor_set_uint8(v___x_176_, sizeof(void*)*3, v___x_134_);
v_fst_125_ = v___x_176_;
v_snd_126_ = v___x_171_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_183_; 
lean_dec(v_maxCols_121_);
v___x_183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_183_, 0, v_fst_125_);
lean_ctor_set(v___x_183_, 1, v_snd_126_);
return v___x_183_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___redArg___boxed(lean_object* v_maxCols_184_, lean_object* v_str_185_, lean_object* v_startInclusive_186_, lean_object* v_endExclusive_187_, lean_object* v_fst_188_, lean_object* v_snd_189_){
_start:
{
lean_object* v_res_190_; 
v_res_190_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___redArg(v_maxCols_184_, v_str_185_, v_startInclusive_186_, v_endExclusive_187_, v_fst_188_, v_snd_189_);
lean_dec(v_endExclusive_187_);
lean_dec(v_startInclusive_186_);
lean_dec_ref(v_str_185_);
return v_res_190_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped(lean_object* v_s_191_, lean_object* v_c_192_, lean_object* v_maxCols_193_){
_start:
{
lean_object* v___f_194_; lean_object* v___f_195_; lean_object* v___f_196_; lean_object* v_cols_197_; lean_object* v___x_198_; lean_object* v_fst_199_; lean_object* v_snd_200_; lean_object* v___x_202_; uint8_t v_isShared_203_; uint8_t v_isSharedCheck_207_; 
v___f_194_ = lean_ctor_get(v_s_191_, 0);
v___f_195_ = lean_ctor_get(v_s_191_, 1);
v___f_196_ = lean_ctor_get(v_s_191_, 2);
v_cols_197_ = lean_unsigned_to_nat(0u);
v___x_198_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___redArg(v_maxCols_193_, v___f_194_, v___f_195_, v___f_196_, v_c_192_, v_cols_197_);
v_fst_199_ = lean_ctor_get(v___x_198_, 0);
v_snd_200_ = lean_ctor_get(v___x_198_, 1);
v_isSharedCheck_207_ = !lean_is_exclusive(v___x_198_);
if (v_isSharedCheck_207_ == 0)
{
v___x_202_ = v___x_198_;
v_isShared_203_ = v_isSharedCheck_207_;
goto v_resetjp_201_;
}
else
{
lean_inc(v_snd_200_);
lean_inc(v_fst_199_);
lean_dec(v___x_198_);
v___x_202_ = lean_box(0);
v_isShared_203_ = v_isSharedCheck_207_;
goto v_resetjp_201_;
}
v_resetjp_201_:
{
lean_object* v___x_205_; 
if (v_isShared_203_ == 0)
{
v___x_205_ = v___x_202_;
goto v_reusejp_204_;
}
else
{
lean_object* v_reuseFailAlloc_206_; 
v_reuseFailAlloc_206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_206_, 0, v_fst_199_);
lean_ctor_set(v_reuseFailAlloc_206_, 1, v_snd_200_);
v___x_205_ = v_reuseFailAlloc_206_;
goto v_reusejp_204_;
}
v_reusejp_204_:
{
return v___x_205_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped___boxed(lean_object* v_s_208_, lean_object* v_c_209_, lean_object* v_maxCols_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped(v_s_208_, v_c_209_, v_maxCols_210_);
lean_dec_ref(v_s_208_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat(lean_object* v_maxCols_212_, lean_object* v_str_213_, lean_object* v_startInclusive_214_, lean_object* v_endExclusive_215_, lean_object* v_inst_216_, lean_object* v_fst_217_, lean_object* v_snd_218_){
_start:
{
lean_object* v___x_219_; 
v___x_219_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___redArg(v_maxCols_212_, v_str_213_, v_startInclusive_214_, v_endExclusive_215_, v_fst_217_, v_snd_218_);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___boxed(lean_object* v_maxCols_220_, lean_object* v_str_221_, lean_object* v_startInclusive_222_, lean_object* v_endExclusive_223_, lean_object* v_inst_224_, lean_object* v_fst_225_, lean_object* v_snd_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat(v_maxCols_220_, v_str_221_, v_startInclusive_222_, v_endExclusive_223_, v_inst_224_, v_fst_225_, v_snd_226_);
lean_dec(v_endExclusive_223_);
lean_dec(v_startInclusive_222_);
lean_dec_ref(v_str_221_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0(lean_object* v_maxCols_228_, lean_object* v_s_229_, lean_object* v_inst_230_, lean_object* v_a_231_){
_start:
{
lean_object* v___f_232_; lean_object* v___f_233_; lean_object* v___f_234_; lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___x_237_; 
v___f_232_ = lean_ctor_get(v_s_229_, 0);
v___f_233_ = lean_ctor_get(v_s_229_, 1);
v___f_234_ = lean_ctor_get(v_s_229_, 2);
v___f_235_ = lean_ctor_get(v_a_231_, 0);
lean_inc(v___f_235_);
v___f_236_ = lean_ctor_get(v_a_231_, 1);
lean_inc(v___f_236_);
lean_dec_ref(v_a_231_);
v___x_237_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___flat___redArg(v_maxCols_228_, v___f_232_, v___f_233_, v___f_234_, v___f_235_, v___f_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0___boxed(lean_object* v_maxCols_238_, lean_object* v_s_239_, lean_object* v_inst_240_, lean_object* v_a_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped_spec__0(v_maxCols_238_, v_s_239_, v_inst_240_, v_a_241_);
lean_dec_ref(v_s_239_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(lean_object* v_s_243_, lean_object* v_c_244_){
_start:
{
lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v_fst_247_; lean_object* v___x_248_; 
v___x_245_ = lean_unsigned_to_nat(4u);
v___x_246_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped(v_s_243_, v_c_244_, v___x_245_);
v_fst_247_ = lean_ctor_get(v___x_246_, 0);
lean_inc(v_fst_247_);
lean_dec_ref(v___x_246_);
v___x_248_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_243_, v_fst_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine___boxed(lean_object* v_s_249_, lean_object* v_c_250_){
_start:
{
lean_object* v_res_251_; 
v_res_251_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(v_s_249_, v_c_250_);
lean_dec_ref(v_s_249_);
return v_res_251_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___lam__0(uint32_t v_c_252_){
_start:
{
uint32_t v___x_253_; uint8_t v___x_254_; 
v___x_253_ = 32;
v___x_254_ = lean_uint32_dec_eq(v_c_252_, v___x_253_);
if (v___x_254_ == 0)
{
uint32_t v___x_255_; uint8_t v___x_256_; 
v___x_255_ = 9;
v___x_256_ = lean_uint32_dec_eq(v_c_252_, v___x_255_);
return v___x_256_;
}
else
{
return v___x_254_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___lam__0___boxed(lean_object* v_c_257_){
_start:
{
uint32_t v_c_boxed_258_; uint8_t v_res_259_; lean_object* v_r_260_; 
v_c_boxed_258_ = lean_unbox_uint32(v_c_257_);
lean_dec(v_c_257_);
v_res_259_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___lam__0(v_c_boxed_258_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(lean_object* v_s_262_, lean_object* v_text_263_){
_start:
{
lean_object* v___f_264_; lean_object* v___x_265_; 
v___f_264_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___closed__0));
v___x_265_ = l_Lean_Markdown_trimTrailing(v_s_262_, v_text_263_, v___f_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs___boxed(lean_object* v_s_266_, lean_object* v_text_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(v_s_266_, v_text_267_);
lean_dec_ref(v_s_266_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg___usize(size_t v_upperBound_269_, size_t v_startInclusive_270_, size_t v_endExclusive_271_, lean_object* v_str_272_, size_t v_startInclusive_273_, size_t v_endExclusive_274_, size_t v_a_275_, lean_object* v_b_276_){
_start:
{
uint8_t v___x_277_; 
v___x_277_ = lean_usize_dec_lt(v_a_275_, v_upperBound_269_);
if (v___x_277_ == 0)
{
return v_b_276_;
}
else
{
lean_object* v_endExclusive_278_; lean_object* v___x_279_; lean_object* v___x_280_; uint8_t v___x_281_; 
v_endExclusive_278_ = lean_usize_to_nat(v_endExclusive_271_);
v___x_279_ = lean_unsigned_to_nat(1u);
v___x_280_ = lean_nat_add(v_b_276_, v___x_279_);
v___x_281_ = lean_nat_dec_le(v___x_280_, v_endExclusive_278_);
lean_dec(v_endExclusive_278_);
lean_dec(v___x_280_);
if (v___x_281_ == 0)
{
return v_b_276_;
}
else
{
lean_object* v_startInclusive_282_; lean_object* v___x_283_; uint32_t v___x_284_; uint32_t v___x_285_; uint8_t v___x_286_; 
v_startInclusive_282_ = lean_usize_to_nat(v_startInclusive_273_);
v___x_283_ = lean_nat_add(v_startInclusive_282_, v_b_276_);
v___x_284_ = lean_string_utf8_get_fast(v_str_272_, v___x_283_);
v___x_285_ = 32;
v___x_286_ = lean_uint32_dec_eq(v___x_284_, v___x_285_);
if (v___x_286_ == 0)
{
lean_dec(v___x_283_);
lean_dec(v_startInclusive_282_);
return v_b_276_;
}
else
{
lean_object* v___x_287_; lean_object* v___x_288_; size_t v___x_289_; size_t v___x_290_; 
lean_dec(v_b_276_);
v___x_287_ = lean_string_utf8_next_fast(v_str_272_, v___x_283_);
lean_dec(v___x_283_);
v___x_288_ = lean_nat_sub(v___x_287_, v_startInclusive_282_);
lean_dec(v_startInclusive_282_);
v___x_289_ = ((size_t)1ULL);
v___x_290_ = lean_usize_add(v_a_275_, v___x_289_);
v_a_275_ = v___x_290_;
v_b_276_ = v___x_288_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg(lean_object* v_upperBound_292_, lean_object* v_startInclusive_293_, lean_object* v_endExclusive_294_, lean_object* v_str_295_, lean_object* v_startInclusive_296_, lean_object* v_endExclusive_297_, lean_object* v_a_298_, lean_object* v_b_299_){
_start:
{
uint8_t v___x_313_; 
v___x_313_ = lean_is_scalar(v_upperBound_292_);
if (v___x_313_ == 0)
{
goto v___jp_300_;
}
else
{
uint8_t v___x_314_; 
v___x_314_ = lean_is_scalar(v_startInclusive_293_);
if (v___x_314_ == 0)
{
goto v___jp_300_;
}
else
{
uint8_t v___x_315_; 
v___x_315_ = lean_is_scalar(v_endExclusive_294_);
if (v___x_315_ == 0)
{
goto v___jp_300_;
}
else
{
uint8_t v___x_316_; 
v___x_316_ = lean_is_scalar(v_startInclusive_296_);
if (v___x_316_ == 0)
{
goto v___jp_300_;
}
else
{
uint8_t v___x_317_; 
v___x_317_ = lean_is_scalar(v_endExclusive_297_);
if (v___x_317_ == 0)
{
goto v___jp_300_;
}
else
{
uint8_t v___x_318_; 
v___x_318_ = lean_is_scalar(v_a_298_);
if (v___x_318_ == 0)
{
goto v___jp_300_;
}
else
{
size_t v___x_319_; size_t v___x_320_; size_t v___x_321_; size_t v___x_322_; size_t v___x_323_; size_t v___x_324_; lean_object* v___x_325_; 
v___x_319_ = lean_usize_of_nat(v_upperBound_292_);
v___x_320_ = lean_usize_of_nat(v_startInclusive_293_);
v___x_321_ = lean_usize_of_nat(v_endExclusive_294_);
v___x_322_ = lean_usize_of_nat(v_startInclusive_296_);
v___x_323_ = lean_usize_of_nat(v_endExclusive_297_);
v___x_324_ = lean_usize_of_nat(v_a_298_);
lean_dec(v_a_298_);
v___x_325_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg___usize(v___x_319_, v___x_320_, v___x_321_, v_str_295_, v___x_322_, v___x_323_, v___x_324_, v_b_299_);
return v___x_325_;
}
}
}
}
}
}
v___jp_300_:
{
uint8_t v___x_301_; 
v___x_301_ = lean_nat_dec_lt(v_a_298_, v_upperBound_292_);
if (v___x_301_ == 0)
{
lean_dec(v_a_298_);
return v_b_299_;
}
else
{
lean_object* v___x_302_; lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_302_ = lean_unsigned_to_nat(1u);
v___x_303_ = lean_nat_add(v_b_299_, v___x_302_);
v___x_304_ = lean_nat_dec_le(v___x_303_, v_endExclusive_294_);
lean_dec(v___x_303_);
if (v___x_304_ == 0)
{
lean_dec(v_a_298_);
return v_b_299_;
}
else
{
lean_object* v___x_305_; uint32_t v___x_306_; uint32_t v___x_307_; uint8_t v___x_308_; 
v___x_305_ = lean_nat_add(v_startInclusive_296_, v_b_299_);
v___x_306_ = lean_string_utf8_get_fast(v_str_295_, v___x_305_);
v___x_307_ = 32;
v___x_308_ = lean_uint32_dec_eq(v___x_306_, v___x_307_);
if (v___x_308_ == 0)
{
lean_dec(v___x_305_);
lean_dec(v_a_298_);
return v_b_299_;
}
else
{
lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
lean_dec(v_b_299_);
v___x_309_ = lean_string_utf8_next_fast(v_str_295_, v___x_305_);
lean_dec(v___x_305_);
v___x_310_ = lean_nat_sub(v___x_309_, v_startInclusive_296_);
v___x_311_ = lean_nat_add(v_a_298_, v___x_302_);
lean_dec(v_a_298_);
v_a_298_ = v___x_311_;
v_b_299_ = v___x_310_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg___usize___boxed(lean_object* v_upperBound_326_, lean_object* v_startInclusive_327_, lean_object* v_endExclusive_328_, lean_object* v_str_329_, lean_object* v_startInclusive_330_, lean_object* v_endExclusive_331_, lean_object* v_a_332_, lean_object* v_b_333_){
_start:
{
size_t v_upperBound_862__boxed_334_; size_t v_startInclusive_boxed_335_; size_t v_endExclusive_boxed_336_; size_t v_startInclusive_boxed_337_; size_t v_endExclusive_boxed_338_; size_t v_a_boxed_339_; lean_object* v_res_340_; 
v_upperBound_862__boxed_334_ = lean_unbox_usize(v_upperBound_326_);
lean_dec(v_upperBound_326_);
v_startInclusive_boxed_335_ = lean_unbox_usize(v_startInclusive_327_);
lean_dec(v_startInclusive_327_);
v_endExclusive_boxed_336_ = lean_unbox_usize(v_endExclusive_328_);
lean_dec(v_endExclusive_328_);
v_startInclusive_boxed_337_ = lean_unbox_usize(v_startInclusive_330_);
lean_dec(v_startInclusive_330_);
v_endExclusive_boxed_338_ = lean_unbox_usize(v_endExclusive_331_);
lean_dec(v_endExclusive_331_);
v_a_boxed_339_ = lean_unbox_usize(v_a_332_);
lean_dec(v_a_332_);
v_res_340_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg___usize(v_upperBound_862__boxed_334_, v_startInclusive_boxed_335_, v_endExclusive_boxed_336_, v_str_329_, v_startInclusive_boxed_337_, v_endExclusive_boxed_338_, v_a_boxed_339_, v_b_333_);
lean_dec_ref(v_str_329_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg___boxed(lean_object* v_upperBound_341_, lean_object* v_startInclusive_342_, lean_object* v_endExclusive_343_, lean_object* v_str_344_, lean_object* v_startInclusive_345_, lean_object* v_endExclusive_346_, lean_object* v_a_347_, lean_object* v_b_348_){
_start:
{
lean_object* v_res_349_; 
v_res_349_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg(v_upperBound_341_, v_startInclusive_342_, v_endExclusive_343_, v_str_344_, v_startInclusive_345_, v_endExclusive_346_, v_a_347_, v_b_348_);
lean_dec(v_endExclusive_346_);
lean_dec(v_startInclusive_345_);
lean_dec_ref(v_str_344_);
lean_dec(v_endExclusive_343_);
lean_dec(v_startInclusive_342_);
lean_dec(v_upperBound_341_);
return v_res_349_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent(lean_object* v_s_350_, lean_object* v_line_351_, lean_object* v_indent_352_){
_start:
{
lean_object* v_startInclusive_353_; lean_object* v_endExclusive_354_; lean_object* v___f_355_; lean_object* v___f_356_; lean_object* v___f_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; 
v_startInclusive_353_ = lean_ctor_get(v_line_351_, 0);
lean_inc_n(v_startInclusive_353_, 2);
v_endExclusive_354_ = lean_ctor_get(v_line_351_, 1);
lean_inc(v_endExclusive_354_);
lean_dec_ref(v_line_351_);
v___f_355_ = lean_ctor_get(v_s_350_, 0);
v___f_356_ = lean_ctor_get(v_s_350_, 1);
v___f_357_ = lean_ctor_get(v_s_350_, 2);
v___x_358_ = lean_unsigned_to_nat(0u);
v___x_359_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg(v_indent_352_, v_startInclusive_353_, v_endExclusive_354_, v___f_355_, v___f_356_, v___f_357_, v___x_358_, v_startInclusive_353_);
lean_dec(v_startInclusive_353_);
v___x_360_ = l_Lean_Markdown_subsliceClamped___redArg(v___x_359_, v_endExclusive_354_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent___boxed(lean_object* v_s_361_, lean_object* v_line_362_, lean_object* v_indent_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent(v_s_361_, v_line_362_, v_indent_363_);
lean_dec(v_indent_363_);
lean_dec_ref(v_s_361_);
return v_res_364_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat(lean_object* v_upperBound_365_, lean_object* v_startInclusive_366_, lean_object* v_endExclusive_367_, lean_object* v_str_368_, lean_object* v_startInclusive_369_, lean_object* v_endExclusive_370_, lean_object* v_inst_371_, lean_object* v_R_372_, lean_object* v_a_373_, lean_object* v_b_374_, lean_object* v_c_375_){
_start:
{
lean_object* v___x_376_; 
v___x_376_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg(v_upperBound_365_, v_startInclusive_366_, v_endExclusive_367_, v_str_368_, v_startInclusive_369_, v_endExclusive_370_, v_a_373_, v_b_374_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___boxed(lean_object* v_upperBound_377_, lean_object* v_startInclusive_378_, lean_object* v_endExclusive_379_, lean_object* v_str_380_, lean_object* v_startInclusive_381_, lean_object* v_endExclusive_382_, lean_object* v_inst_383_, lean_object* v_R_384_, lean_object* v_a_385_, lean_object* v_b_386_, lean_object* v_c_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat(v_upperBound_377_, v_startInclusive_378_, v_endExclusive_379_, v_str_380_, v_startInclusive_381_, v_endExclusive_382_, v_inst_383_, v_R_384_, v_a_385_, v_b_386_, v_c_387_);
lean_dec(v_endExclusive_382_);
lean_dec(v_startInclusive_381_);
lean_dec_ref(v_str_380_);
lean_dec(v_endExclusive_379_);
lean_dec(v_startInclusive_378_);
lean_dec(v_upperBound_377_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0(lean_object* v_upperBound_389_, lean_object* v_line_390_, lean_object* v_s_391_, lean_object* v_inst_392_, lean_object* v_R_393_, lean_object* v_a_394_, lean_object* v_b_395_, lean_object* v_c_396_){
_start:
{
lean_object* v___f_397_; lean_object* v___f_398_; lean_object* v___f_399_; lean_object* v___f_400_; lean_object* v___f_401_; lean_object* v___x_402_; 
v___f_397_ = lean_ctor_get(v_line_390_, 0);
v___f_398_ = lean_ctor_get(v_line_390_, 1);
v___f_399_ = lean_ctor_get(v_s_391_, 0);
v___f_400_ = lean_ctor_get(v_s_391_, 1);
v___f_401_ = lean_ctor_get(v_s_391_, 2);
v___x_402_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___flat___redArg(v_upperBound_389_, v___f_397_, v___f_398_, v___f_399_, v___f_400_, v___f_401_, v_a_394_, v_b_395_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0___boxed(lean_object* v_upperBound_403_, lean_object* v_line_404_, lean_object* v_s_405_, lean_object* v_inst_406_, lean_object* v_R_407_, lean_object* v_a_408_, lean_object* v_b_409_, lean_object* v_c_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent_spec__0(v_upperBound_403_, v_line_404_, v_s_405_, v_inst_406_, v_R_407_, v_a_408_, v_b_409_, v_c_410_);
lean_dec_ref(v_s_405_);
lean_dec_ref(v_line_404_);
lean_dec(v_upperBound_403_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines_go(lean_object* v_s_412_, lean_object* v_text_413_, lean_object* v_p_414_, lean_object* v_lineStart_415_, lean_object* v_lines_416_){
_start:
{
lean_object* v_endExclusive_417_; lean_object* v___x_418_; lean_object* v___x_419_; uint8_t v___x_420_; 
v_endExclusive_417_ = lean_ctor_get(v_text_413_, 1);
v___x_418_ = lean_unsigned_to_nat(1u);
v___x_419_ = lean_nat_add(v_p_414_, v___x_418_);
v___x_420_ = lean_nat_dec_le(v___x_419_, v_endExclusive_417_);
lean_dec(v___x_419_);
if (v___x_420_ == 0)
{
lean_object* v___x_421_; uint8_t v___x_422_; 
v___x_421_ = lean_nat_add(v_lineStart_415_, v___x_418_);
v___x_422_ = lean_nat_dec_le(v___x_421_, v_p_414_);
lean_dec(v___x_421_);
if (v___x_422_ == 0)
{
lean_dec(v_lineStart_415_);
lean_dec(v_p_414_);
return v_lines_416_;
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_423_ = l_Lean_Markdown_subsliceClamped___redArg(v_lineStart_415_, v_p_414_);
v___x_424_ = lean_array_push(v_lines_416_, v___x_423_);
return v___x_424_;
}
}
else
{
lean_object* v_str_425_; lean_object* v_startInclusive_426_; lean_object* v___y_428_; lean_object* v___x_438_; uint32_t v_c_439_; uint32_t v___x_440_; uint8_t v___x_441_; 
v_str_425_ = lean_ctor_get(v_s_412_, 0);
v_startInclusive_426_ = lean_ctor_get(v_s_412_, 1);
v___x_438_ = lean_nat_add(v_startInclusive_426_, v_p_414_);
v_c_439_ = lean_string_utf8_get_fast(v_str_425_, v___x_438_);
v___x_440_ = 10;
v___x_441_ = lean_uint32_dec_eq(v_c_439_, v___x_440_);
if (v___x_441_ == 0)
{
uint32_t v___x_442_; uint8_t v___x_443_; 
v___x_442_ = 13;
v___x_443_ = lean_uint32_dec_eq(v_c_439_, v___x_442_);
if (v___x_443_ == 0)
{
lean_object* v___x_444_; lean_object* v___x_445_; 
lean_dec(v_p_414_);
v___x_444_ = lean_string_utf8_next_fast(v_str_425_, v___x_438_);
lean_dec(v___x_438_);
v___x_445_ = lean_nat_sub(v___x_444_, v_startInclusive_426_);
v_p_414_ = v___x_445_;
goto _start;
}
else
{
lean_dec(v___x_438_);
goto v___jp_432_;
}
}
else
{
lean_dec(v___x_438_);
goto v___jp_432_;
}
v___jp_427_:
{
lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_429_ = l_Lean_Markdown_subsliceClamped___redArg(v_lineStart_415_, v_p_414_);
v___x_430_ = lean_array_push(v_lines_416_, v___x_429_);
lean_inc(v___y_428_);
v_p_414_ = v___y_428_;
v_lineStart_415_ = v___y_428_;
v_lines_416_ = v___x_430_;
goto _start;
}
v___jp_432_:
{
lean_object* v___x_433_; 
v___x_433_ = l_Lean_Markdown_parseLineEnding_x3f(v_s_412_, v_text_413_, v_p_414_);
if (lean_obj_tag(v___x_433_) == 0)
{
lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_434_ = lean_nat_add(v_startInclusive_426_, v_p_414_);
v___x_435_ = lean_string_utf8_next_fast(v_str_425_, v___x_434_);
lean_dec(v___x_434_);
v___x_436_ = lean_nat_sub(v___x_435_, v_startInclusive_426_);
v___y_428_ = v___x_436_;
goto v___jp_427_;
}
else
{
lean_object* v_val_437_; 
v_val_437_ = lean_ctor_get(v___x_433_, 0);
lean_inc(v_val_437_);
lean_dec_ref_known(v___x_433_, 1);
v___y_428_ = v_val_437_;
goto v___jp_427_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines_go___boxed(lean_object* v_s_447_, lean_object* v_text_448_, lean_object* v_p_449_, lean_object* v_lineStart_450_, lean_object* v_lines_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines_go(v_s_447_, v_text_448_, v_p_449_, v_lineStart_450_, v_lines_451_);
lean_dec_ref(v_text_448_);
lean_dec_ref(v_s_447_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines(lean_object* v_s_455_, lean_object* v_text_456_){
_start:
{
lean_object* v_startInclusive_457_; lean_object* v___x_458_; lean_object* v___x_459_; 
v_startInclusive_457_ = lean_ctor_get(v_text_456_, 0);
lean_inc_n(v_startInclusive_457_, 2);
v___x_458_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines___closed__0));
v___x_459_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines_go(v_s_455_, v_text_456_, v_startInclusive_457_, v_startInclusive_457_, v___x_458_);
lean_dec_ref(v_text_456_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines___boxed(lean_object* v_s_460_, lean_object* v_text_461_){
_start:
{
lean_object* v_res_462_; 
v_res_462_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines(v_s_460_, v_text_461_);
lean_dec_ref(v_s_460_);
return v_res_462_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(lean_object* v_x_463_, lean_object* v_x_464_){
_start:
{
if (lean_obj_tag(v_x_463_) == 0)
{
if (lean_obj_tag(v_x_464_) == 0)
{
uint8_t v___x_465_; 
v___x_465_ = 1;
return v___x_465_;
}
else
{
uint8_t v___x_466_; 
v___x_466_ = 0;
return v___x_466_;
}
}
else
{
if (lean_obj_tag(v_x_464_) == 0)
{
uint8_t v___x_467_; 
v___x_467_ = 0;
return v___x_467_;
}
else
{
lean_object* v_val_468_; lean_object* v_val_469_; uint32_t v___x_470_; uint32_t v___x_471_; uint8_t v___x_472_; 
v_val_468_ = lean_ctor_get(v_x_463_, 0);
v_val_469_ = lean_ctor_get(v_x_464_, 0);
v___x_470_ = lean_unbox_uint32(v_val_468_);
v___x_471_ = lean_unbox_uint32(v_val_469_);
v___x_472_ = lean_uint32_dec_eq(v___x_470_, v___x_471_);
return v___x_472_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0___boxed(lean_object* v_x_473_, lean_object* v_x_474_){
_start:
{
uint8_t v_res_475_; lean_object* v_r_476_; 
v_res_475_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v_x_473_, v_x_474_);
lean_dec(v_x_474_);
lean_dec(v_x_473_);
v_r_476_ = lean_box(v_res_475_);
return v_r_476_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_477_; lean_object* v___x_478_; 
v___x_477_ = 35;
v___x_478_ = lean_box_uint32(v___x_477_);
return v___x_478_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0(void){
_start:
{
lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_479_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0___boxed__const__1;
v___x_480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_480_, 0, v___x_479_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize(lean_object* v_s_481_, lean_object* v_fst_482_, size_t v_snd_483_){
_start:
{
lean_object* v_pos_484_; lean_object* v_stop_485_; lean_object* v_col_486_; lean_object* v_snd_487_; lean_object* v___y_492_; lean_object* v___x_523_; lean_object* v___x_524_; uint8_t v___x_525_; 
v_pos_484_ = lean_ctor_get(v_fst_482_, 0);
v_stop_485_ = lean_ctor_get(v_fst_482_, 1);
v_col_486_ = lean_ctor_get(v_fst_482_, 2);
v_snd_487_ = lean_usize_to_nat(v_snd_483_);
v___x_523_ = lean_unsigned_to_nat(1u);
v___x_524_ = lean_nat_add(v_pos_484_, v___x_523_);
v___x_525_ = lean_nat_dec_le(v___x_524_, v_stop_485_);
lean_dec(v___x_524_);
if (v___x_525_ == 0)
{
lean_object* v___x_526_; 
v___x_526_ = lean_box(0);
v___y_492_ = v___x_526_;
goto v___jp_491_;
}
else
{
lean_object* v___x_527_; 
v___x_527_ = l_String_Slice_Pos_get_x3f(v_s_481_, v_pos_484_);
v___y_492_ = v___x_527_;
goto v___jp_491_;
}
v___jp_488_:
{
lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_489_, 0, v_fst_482_);
lean_ctor_set(v___x_489_, 1, v_snd_487_);
v___x_490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_490_, 0, v___x_489_);
return v___x_490_;
}
v___jp_491_:
{
lean_object* v___x_493_; uint8_t v___x_494_; 
v___x_493_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0);
v___x_494_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___y_492_, v___x_493_);
lean_dec(v___y_492_);
if (v___x_494_ == 0)
{
goto v___jp_488_;
}
else
{
size_t v___x_495_; uint8_t v___x_496_; 
v___x_495_ = ((size_t)7ULL);
v___x_496_ = lean_usize_dec_lt(v_snd_483_, v___x_495_);
if (v___x_496_ == 0)
{
goto v___jp_488_;
}
else
{
lean_object* v___x_497_; lean_object* v___x_498_; uint8_t v___x_499_; 
lean_dec(v_snd_487_);
v___x_497_ = lean_unsigned_to_nat(1u);
v___x_498_ = lean_nat_add(v_pos_484_, v___x_497_);
v___x_499_ = lean_nat_dec_le(v___x_498_, v_stop_485_);
lean_dec(v___x_498_);
if (v___x_499_ == 0)
{
size_t v___x_500_; size_t v___x_501_; 
v___x_500_ = ((size_t)1ULL);
v___x_501_ = lean_usize_add(v_snd_483_, v___x_500_);
v_snd_483_ = v___x_501_;
goto _start;
}
else
{
lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_519_; 
lean_inc(v_col_486_);
lean_inc(v_stop_485_);
lean_inc(v_pos_484_);
v_isSharedCheck_519_ = !lean_is_exclusive(v_fst_482_);
if (v_isSharedCheck_519_ == 0)
{
lean_object* v_unused_520_; lean_object* v_unused_521_; lean_object* v_unused_522_; 
v_unused_520_ = lean_ctor_get(v_fst_482_, 2);
lean_dec(v_unused_520_);
v_unused_521_ = lean_ctor_get(v_fst_482_, 1);
lean_dec(v_unused_521_);
v_unused_522_ = lean_ctor_get(v_fst_482_, 0);
lean_dec(v_unused_522_);
v___x_504_ = v_fst_482_;
v_isShared_505_ = v_isSharedCheck_519_;
goto v_resetjp_503_;
}
else
{
lean_dec(v_fst_482_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_519_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v_str_506_; lean_object* v_startInclusive_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; uint8_t v___x_512_; lean_object* v___x_514_; 
v_str_506_ = lean_ctor_get(v_s_481_, 0);
v_startInclusive_507_ = lean_ctor_get(v_s_481_, 1);
v___x_508_ = lean_nat_add(v_startInclusive_507_, v_pos_484_);
lean_dec(v_pos_484_);
v___x_509_ = lean_string_utf8_next_fast(v_str_506_, v___x_508_);
lean_dec(v___x_508_);
v___x_510_ = lean_nat_sub(v___x_509_, v_startInclusive_507_);
v___x_511_ = lean_nat_add(v_col_486_, v___x_497_);
lean_dec(v_col_486_);
v___x_512_ = 0;
if (v_isShared_505_ == 0)
{
lean_ctor_set(v___x_504_, 2, v___x_511_);
lean_ctor_set(v___x_504_, 0, v___x_510_);
v___x_514_ = v___x_504_;
goto v_reusejp_513_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v___x_510_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v_stop_485_);
lean_ctor_set(v_reuseFailAlloc_518_, 2, v___x_511_);
v___x_514_ = v_reuseFailAlloc_518_;
goto v_reusejp_513_;
}
v_reusejp_513_:
{
size_t v___x_515_; size_t v___x_516_; 
lean_ctor_set_uint8(v___x_514_, sizeof(void*)*3, v___x_512_);
v___x_515_ = ((size_t)1ULL);
v___x_516_ = lean_usize_add(v_snd_483_, v___x_515_);
v_fst_482_ = v___x_514_;
v_snd_483_ = v___x_516_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg(lean_object* v_s_528_, lean_object* v_fst_529_, lean_object* v_snd_530_){
_start:
{
uint8_t v___x_531_; 
v___x_531_ = lean_is_scalar(v_snd_530_);
if (v___x_531_ == 0)
{
lean_object* v_pos_532_; lean_object* v_stop_533_; lean_object* v_col_534_; lean_object* v___y_539_; lean_object* v___x_566_; lean_object* v___x_567_; uint8_t v___x_568_; 
v_pos_532_ = lean_ctor_get(v_fst_529_, 0);
v_stop_533_ = lean_ctor_get(v_fst_529_, 1);
v_col_534_ = lean_ctor_get(v_fst_529_, 2);
v___x_566_ = lean_unsigned_to_nat(1u);
v___x_567_ = lean_nat_add(v_pos_532_, v___x_566_);
v___x_568_ = lean_nat_dec_le(v___x_567_, v_stop_533_);
lean_dec(v___x_567_);
if (v___x_568_ == 0)
{
lean_object* v___x_569_; 
v___x_569_ = lean_box(0);
v___y_539_ = v___x_569_;
goto v___jp_538_;
}
else
{
lean_object* v___x_570_; 
v___x_570_ = l_String_Slice_Pos_get_x3f(v_s_528_, v_pos_532_);
v___y_539_ = v___x_570_;
goto v___jp_538_;
}
v___jp_535_:
{
lean_object* v___x_536_; lean_object* v___x_537_; 
v___x_536_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_536_, 0, v_fst_529_);
lean_ctor_set(v___x_536_, 1, v_snd_530_);
v___x_537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_537_, 0, v___x_536_);
return v___x_537_;
}
v___jp_538_:
{
lean_object* v___x_540_; uint8_t v___x_541_; 
v___x_540_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0);
v___x_541_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___y_539_, v___x_540_);
lean_dec(v___y_539_);
if (v___x_541_ == 0)
{
goto v___jp_535_;
}
else
{
lean_object* v___x_542_; uint8_t v___x_543_; 
v___x_542_ = lean_unsigned_to_nat(7u);
v___x_543_ = lean_nat_dec_lt(v_snd_530_, v___x_542_);
if (v___x_543_ == 0)
{
goto v___jp_535_;
}
else
{
lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; uint8_t v___x_547_; 
v___x_544_ = lean_unsigned_to_nat(1u);
v___x_545_ = lean_nat_add(v_snd_530_, v___x_544_);
lean_dec(v_snd_530_);
v___x_546_ = lean_nat_add(v_pos_532_, v___x_544_);
v___x_547_ = lean_nat_dec_le(v___x_546_, v_stop_533_);
lean_dec(v___x_546_);
if (v___x_547_ == 0)
{
v_snd_530_ = v___x_545_;
goto _start;
}
else
{
lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_562_; 
lean_inc(v_col_534_);
lean_inc(v_stop_533_);
lean_inc(v_pos_532_);
v_isSharedCheck_562_ = !lean_is_exclusive(v_fst_529_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; lean_object* v_unused_564_; lean_object* v_unused_565_; 
v_unused_563_ = lean_ctor_get(v_fst_529_, 2);
lean_dec(v_unused_563_);
v_unused_564_ = lean_ctor_get(v_fst_529_, 1);
lean_dec(v_unused_564_);
v_unused_565_ = lean_ctor_get(v_fst_529_, 0);
lean_dec(v_unused_565_);
v___x_550_ = v_fst_529_;
v_isShared_551_ = v_isSharedCheck_562_;
goto v_resetjp_549_;
}
else
{
lean_dec(v_fst_529_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_562_;
goto v_resetjp_549_;
}
v_resetjp_549_:
{
lean_object* v_str_552_; lean_object* v_startInclusive_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_559_; 
v_str_552_ = lean_ctor_get(v_s_528_, 0);
v_startInclusive_553_ = lean_ctor_get(v_s_528_, 1);
v___x_554_ = lean_nat_add(v_startInclusive_553_, v_pos_532_);
lean_dec(v_pos_532_);
v___x_555_ = lean_string_utf8_next_fast(v_str_552_, v___x_554_);
lean_dec(v___x_554_);
v___x_556_ = lean_nat_sub(v___x_555_, v_startInclusive_553_);
v___x_557_ = lean_nat_add(v_col_534_, v___x_544_);
lean_dec(v_col_534_);
if (v_isShared_551_ == 0)
{
lean_ctor_set(v___x_550_, 2, v___x_557_);
lean_ctor_set(v___x_550_, 0, v___x_556_);
v___x_559_ = v___x_550_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_561_; 
v_reuseFailAlloc_561_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_561_, 0, v___x_556_);
lean_ctor_set(v_reuseFailAlloc_561_, 1, v_stop_533_);
lean_ctor_set(v_reuseFailAlloc_561_, 2, v___x_557_);
v___x_559_ = v_reuseFailAlloc_561_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
lean_ctor_set_uint8(v___x_559_, sizeof(void*)*3, v___x_531_);
v_fst_529_ = v___x_559_;
v_snd_530_ = v___x_545_;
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
size_t v___x_571_; lean_object* v___x_572_; 
v___x_571_ = lean_usize_of_nat(v_snd_530_);
lean_dec(v_snd_530_);
v___x_572_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize(v_s_528_, v_fst_529_, v___x_571_);
return v___x_572_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___boxed(lean_object* v_s_573_, lean_object* v_fst_574_, lean_object* v_snd_575_){
_start:
{
size_t v_snd_boxed_576_; lean_object* v_res_577_; 
v_snd_boxed_576_ = lean_unbox_usize(v_snd_575_);
lean_dec(v_snd_575_);
v_res_577_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize(v_s_573_, v_fst_574_, v_snd_boxed_576_);
lean_dec_ref(v_s_573_);
return v_res_577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___boxed(lean_object* v_s_578_, lean_object* v_fst_579_, lean_object* v_snd_580_){
_start:
{
lean_object* v_res_581_; 
v_res_581_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg(v_s_578_, v_fst_579_, v_snd_580_);
lean_dec_ref(v_s_578_);
return v_res_581_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___redArg(lean_object* v___x_582_, lean_object* v_s_583_, lean_object* v_a_584_){
_start:
{
lean_object* v___x_585_; lean_object* v___x_586_; uint8_t v___x_587_; 
v___x_585_ = lean_unsigned_to_nat(1u);
v___x_586_ = lean_nat_add(v___x_582_, v___x_585_);
v___x_587_ = lean_nat_dec_le(v___x_586_, v_a_584_);
lean_dec(v___x_586_);
if (v___x_587_ == 0)
{
lean_object* v___x_588_; 
v___x_588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_588_, 0, v_a_584_);
return v___x_588_;
}
else
{
lean_object* v___x_589_; 
v___x_589_ = l_String_Slice_Pos_prev_x3f(v_s_583_, v_a_584_);
if (lean_obj_tag(v___x_589_) == 0)
{
lean_object* v___x_590_; 
v___x_590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_590_, 0, v_a_584_);
return v___x_590_;
}
else
{
lean_object* v_val_591_; lean_object* v___x_593_; uint8_t v_isShared_594_; uint8_t v_isSharedCheck_602_; 
v_val_591_ = lean_ctor_get(v___x_589_, 0);
v_isSharedCheck_602_ = !lean_is_exclusive(v___x_589_);
if (v_isSharedCheck_602_ == 0)
{
v___x_593_ = v___x_589_;
v_isShared_594_ = v_isSharedCheck_602_;
goto v_resetjp_592_;
}
else
{
lean_inc(v_val_591_);
lean_dec(v___x_589_);
v___x_593_ = lean_box(0);
v_isShared_594_ = v_isSharedCheck_602_;
goto v_resetjp_592_;
}
v_resetjp_592_:
{
lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; 
v___x_595_ = l_String_Slice_Pos_get_x3f(v_s_583_, v_val_591_);
v___x_596_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0, &l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0);
v___x_597_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___x_595_, v___x_596_);
lean_dec(v___x_595_);
if (v___x_597_ == 0)
{
lean_object* v___x_599_; 
lean_dec(v_val_591_);
if (v_isShared_594_ == 0)
{
lean_ctor_set(v___x_593_, 0, v_a_584_);
v___x_599_ = v___x_593_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_a_584_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
return v___x_599_;
}
}
else
{
lean_del_object(v___x_593_);
lean_dec(v_a_584_);
v_a_584_ = v_val_591_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___redArg___boxed(lean_object* v___x_603_, lean_object* v_s_604_, lean_object* v_a_605_){
_start:
{
lean_object* v_res_606_; 
v_res_606_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___redArg(v___x_603_, v_s_604_, v_a_605_);
lean_dec_ref(v_s_604_);
lean_dec(v___x_603_);
return v_res_606_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_607_; lean_object* v___x_608_; 
v___x_607_ = 32;
v___x_608_ = lean_box_uint32(v___x_607_);
return v___x_608_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0(void){
_start:
{
lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_609_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0___boxed__const__1;
v___x_610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
return v___x_610_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_611_; lean_object* v___x_612_; 
v___x_611_ = 9;
v___x_612_ = lean_box_uint32(v___x_611_);
return v___x_612_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1(void){
_start:
{
lean_object* v___x_613_; lean_object* v___x_614_; 
v___x_613_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1___boxed__const__1;
v___x_614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_614_, 0, v___x_613_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f(lean_object* v_s_615_, lean_object* v_line_616_){
_start:
{
lean_object* v_after_617_; lean_object* v_indent_618_; lean_object* v___x_619_; uint8_t v___x_620_; 
v_after_617_ = lean_ctor_get(v_line_616_, 0);
lean_inc_ref(v_after_617_);
v_indent_618_ = lean_ctor_get(v_line_616_, 1);
lean_inc(v_indent_618_);
lean_dec_ref(v_line_616_);
v___x_619_ = lean_unsigned_to_nat(3u);
v___x_620_ = lean_nat_dec_le(v_indent_618_, v___x_619_);
lean_dec(v_indent_618_);
if (v___x_620_ == 0)
{
lean_object* v___x_621_; 
lean_dec_ref(v_after_617_);
v___x_621_ = lean_box(0);
return v___x_621_;
}
else
{
lean_object* v_pos_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v_pos_622_ = lean_ctor_get(v_after_617_, 0);
lean_inc(v_pos_622_);
v___x_623_ = lean_unsigned_to_nat(0u);
v___x_624_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg(v_s_615_, v_after_617_, v___x_623_);
if (lean_obj_tag(v___x_624_) == 0)
{
lean_object* v___x_625_; 
lean_dec(v_pos_622_);
v___x_625_ = lean_box(0);
return v___x_625_;
}
else
{
lean_object* v_val_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_701_; 
v_val_626_ = lean_ctor_get(v___x_624_, 0);
v_isSharedCheck_701_ = !lean_is_exclusive(v___x_624_);
if (v_isSharedCheck_701_ == 0)
{
v___x_628_ = v___x_624_;
v_isShared_629_ = v_isSharedCheck_701_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_val_626_);
lean_dec(v___x_624_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_701_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v_fst_630_; lean_object* v_snd_631_; uint8_t v___x_632_; 
v_fst_630_ = lean_ctor_get(v_val_626_, 0);
lean_inc(v_fst_630_);
v_snd_631_ = lean_ctor_get(v_val_626_, 1);
lean_inc(v_snd_631_);
lean_dec(v_val_626_);
v___x_632_ = lean_nat_dec_lt(v___x_623_, v_snd_631_);
if (v___x_632_ == 0)
{
lean_object* v___x_633_; 
lean_dec(v_snd_631_);
lean_dec(v_fst_630_);
lean_del_object(v___x_628_);
lean_dec(v_pos_622_);
v___x_633_ = lean_box(0);
return v___x_633_;
}
else
{
lean_object* v___x_634_; uint8_t v___x_635_; 
v___x_634_ = lean_unsigned_to_nat(6u);
v___x_635_ = lean_nat_dec_le(v_snd_631_, v___x_634_);
if (v___x_635_ == 0)
{
lean_object* v___x_636_; 
lean_dec(v_snd_631_);
lean_dec(v_fst_630_);
lean_del_object(v___x_628_);
lean_dec(v_pos_622_);
v___x_636_ = lean_box(0);
return v___x_636_;
}
else
{
lean_object* v_pos_637_; lean_object* v_stop_638_; lean_object* v___y_640_; lean_object* v_content_641_; lean_object* v_closeHashes_x3f_642_; lean_object* v___y_648_; lean_object* v___y_649_; lean_object* v___y_650_; lean_object* v___y_651_; lean_object* v___x_689_; lean_object* v___x_690_; uint8_t v___x_691_; 
v_pos_637_ = lean_ctor_get(v_fst_630_, 0);
lean_inc(v_pos_637_);
v_stop_638_ = lean_ctor_get(v_fst_630_, 1);
v___x_689_ = lean_unsigned_to_nat(1u);
v___x_690_ = lean_nat_add(v_pos_637_, v___x_689_);
v___x_691_ = lean_nat_dec_le(v___x_690_, v_stop_638_);
lean_dec(v___x_690_);
if (v___x_691_ == 0)
{
goto v___jp_656_;
}
else
{
lean_object* v___x_692_; 
v___x_692_ = l_String_Slice_Pos_get_x3f(v_s_615_, v_pos_637_);
if (lean_obj_tag(v___x_692_) == 1)
{
lean_object* v_val_693_; uint32_t v___x_694_; uint32_t v___x_695_; uint8_t v___x_696_; 
v_val_693_ = lean_ctor_get(v___x_692_, 0);
lean_inc(v_val_693_);
lean_dec_ref_known(v___x_692_, 1);
v___x_694_ = 32;
v___x_695_ = lean_unbox_uint32(v_val_693_);
v___x_696_ = lean_uint32_dec_eq(v___x_695_, v___x_694_);
if (v___x_696_ == 0)
{
uint32_t v___x_697_; uint32_t v___x_698_; uint8_t v___x_699_; 
v___x_697_ = 9;
v___x_698_ = lean_unbox_uint32(v_val_693_);
lean_dec(v_val_693_);
v___x_699_ = lean_uint32_dec_eq(v___x_698_, v___x_697_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; 
lean_dec(v_pos_637_);
lean_dec(v_snd_631_);
lean_dec(v_fst_630_);
lean_del_object(v___x_628_);
lean_dec(v_pos_622_);
v___x_700_ = lean_box(0);
return v___x_700_;
}
else
{
goto v___jp_656_;
}
}
else
{
lean_dec(v_val_693_);
goto v___jp_656_;
}
}
else
{
lean_dec(v___x_692_);
goto v___jp_656_;
}
}
v___jp_639_:
{
lean_object* v___x_643_; lean_object* v___x_645_; 
v___x_643_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_643_, 0, v_snd_631_);
lean_ctor_set(v___x_643_, 1, v___y_640_);
lean_ctor_set(v___x_643_, 2, v_content_641_);
lean_ctor_set(v___x_643_, 3, v_closeHashes_x3f_642_);
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 0, v___x_643_);
v___x_645_ = v___x_628_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v___x_643_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
return v___x_645_;
}
}
v___jp_647_:
{
lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
lean_inc(v___y_651_);
v___x_652_ = l_Lean_Markdown_subsliceClamped___redArg(v___y_651_, v___y_648_);
v___x_653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_653_, 0, v___x_652_);
v___x_654_ = l_Lean_Markdown_subsliceClamped___redArg(v___y_650_, v___y_651_);
v___x_655_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(v_s_615_, v___x_654_);
v___y_640_ = v___y_649_;
v_content_641_ = v___x_655_;
v_closeHashes_x3f_642_ = v___x_653_;
goto v___jp_639_;
}
v___jp_656_:
{
lean_object* v___x_657_; lean_object* v_fst_658_; lean_object* v_pos_659_; lean_object* v_stop_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v_endExclusive_663_; lean_object* v___x_664_; 
v___x_657_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols(v_s_615_, v_fst_630_);
v_fst_658_ = lean_ctor_get(v___x_657_, 0);
lean_inc(v_fst_658_);
lean_dec_ref(v___x_657_);
v_pos_659_ = lean_ctor_get(v_fst_658_, 0);
lean_inc_n(v_pos_659_, 2);
v_stop_660_ = lean_ctor_get(v_fst_658_, 1);
lean_inc(v_stop_660_);
lean_dec(v_fst_658_);
v___x_661_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_659_, v_stop_660_);
v___x_662_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(v_s_615_, v___x_661_);
v_endExclusive_663_ = lean_ctor_get(v___x_662_, 1);
lean_inc(v_endExclusive_663_);
v___x_664_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___redArg(v_pos_659_, v_s_615_, v_endExclusive_663_);
if (lean_obj_tag(v___x_664_) == 0)
{
lean_object* v___x_665_; 
lean_dec_ref(v___x_662_);
lean_dec(v_pos_659_);
lean_dec(v_pos_637_);
lean_dec(v_snd_631_);
lean_del_object(v___x_628_);
lean_dec(v_pos_622_);
v___x_665_ = lean_box(0);
return v___x_665_;
}
else
{
lean_object* v_val_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_688_; 
v_val_666_ = lean_ctor_get(v___x_664_, 0);
v_isSharedCheck_688_ = !lean_is_exclusive(v___x_664_);
if (v_isSharedCheck_688_ == 0)
{
v___x_668_ = v___x_664_;
v_isShared_669_ = v_isSharedCheck_688_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_val_666_);
lean_dec(v___x_664_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_688_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; uint8_t v___x_674_; 
v___x_670_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_622_, v_pos_637_);
v___x_671_ = lean_box(0);
v___x_672_ = lean_unsigned_to_nat(1u);
v___x_673_ = lean_nat_add(v_val_666_, v___x_672_);
v___x_674_ = lean_nat_dec_le(v___x_673_, v_endExclusive_663_);
lean_dec(v___x_673_);
if (v___x_674_ == 0)
{
lean_del_object(v___x_668_);
lean_dec(v_val_666_);
lean_dec(v_pos_659_);
v___y_640_ = v___x_670_;
v_content_641_ = v___x_662_;
v_closeHashes_x3f_642_ = v___x_671_;
goto v___jp_639_;
}
else
{
uint8_t v_decide_675_; 
v_decide_675_ = lean_nat_dec_eq(v_val_666_, v_pos_659_);
if (v_decide_675_ == 0)
{
lean_object* v___x_676_; 
lean_del_object(v___x_668_);
v___x_676_ = l_String_Slice_Pos_prev_x3f(v_s_615_, v_val_666_);
if (lean_obj_tag(v___x_676_) == 1)
{
lean_object* v_val_677_; lean_object* v___x_678_; lean_object* v___x_679_; uint8_t v___x_680_; 
v_val_677_ = lean_ctor_get(v___x_676_, 0);
lean_inc(v_val_677_);
lean_dec_ref_known(v___x_676_, 1);
v___x_678_ = l_String_Slice_Pos_get_x3f(v_s_615_, v_val_677_);
lean_dec(v_val_677_);
v___x_679_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0);
v___x_680_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___x_678_, v___x_679_);
if (v___x_680_ == 0)
{
lean_object* v___x_681_; uint8_t v___x_682_; 
v___x_681_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1);
v___x_682_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___x_678_, v___x_681_);
lean_dec(v___x_678_);
if (v___x_682_ == 0)
{
lean_dec(v_val_666_);
lean_dec(v_pos_659_);
v___y_640_ = v___x_670_;
v_content_641_ = v___x_662_;
v_closeHashes_x3f_642_ = v___x_671_;
goto v___jp_639_;
}
else
{
lean_inc(v_endExclusive_663_);
lean_dec_ref(v___x_662_);
v___y_648_ = v_endExclusive_663_;
v___y_649_ = v___x_670_;
v___y_650_ = v_pos_659_;
v___y_651_ = v_val_666_;
goto v___jp_647_;
}
}
else
{
lean_inc(v_endExclusive_663_);
lean_dec(v___x_678_);
lean_dec_ref(v___x_662_);
v___y_648_ = v_endExclusive_663_;
v___y_649_ = v___x_670_;
v___y_650_ = v_pos_659_;
v___y_651_ = v_val_666_;
goto v___jp_647_;
}
}
else
{
lean_dec(v___x_676_);
lean_dec(v_val_666_);
lean_dec(v_pos_659_);
v___y_640_ = v___x_670_;
v_content_641_ = v___x_662_;
v_closeHashes_x3f_642_ = v___x_671_;
goto v___jp_639_;
}
}
else
{
lean_object* v___x_683_; lean_object* v___x_685_; 
lean_inc(v_endExclusive_663_);
lean_dec_ref(v___x_662_);
lean_inc(v_val_666_);
v___x_683_ = l_Lean_Markdown_subsliceClamped___redArg(v_val_666_, v_endExclusive_663_);
if (v_isShared_669_ == 0)
{
lean_ctor_set(v___x_668_, 0, v___x_683_);
v___x_685_ = v___x_668_;
goto v_reusejp_684_;
}
else
{
lean_object* v_reuseFailAlloc_687_; 
v_reuseFailAlloc_687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_687_, 0, v___x_683_);
v___x_685_ = v_reuseFailAlloc_687_;
goto v_reusejp_684_;
}
v_reusejp_684_:
{
lean_object* v___x_686_; 
v___x_686_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_659_, v_val_666_);
v___y_640_ = v___x_670_;
v_content_641_ = v___x_686_;
v_closeHashes_x3f_642_ = v___x_685_;
goto v___jp_639_;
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
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___boxed(lean_object* v_s_702_, lean_object* v_line_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f(v_s_702_, v_line_703_);
lean_dec_ref(v_s_702_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat(lean_object* v_s_705_, lean_object* v_inst_706_, lean_object* v_fst_707_, lean_object* v_snd_708_){
_start:
{
lean_object* v___x_709_; 
v___x_709_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg(v_s_705_, v_fst_707_, v_snd_708_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___boxed(lean_object* v_s_710_, lean_object* v_inst_711_, lean_object* v_fst_712_, lean_object* v_snd_713_){
_start:
{
lean_object* v_res_714_; 
v_res_714_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat(v_s_710_, v_inst_711_, v_fst_712_, v_snd_713_);
lean_dec_ref(v_s_710_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1(lean_object* v_s_715_, lean_object* v_inst_716_, lean_object* v_a_717_){
_start:
{
lean_object* v___f_718_; lean_object* v___f_719_; lean_object* v___x_720_; 
v___f_718_ = lean_ctor_get(v_a_717_, 0);
lean_inc(v___f_718_);
v___f_719_ = lean_ctor_get(v_a_717_, 1);
lean_inc(v___f_719_);
lean_dec_ref(v_a_717_);
v___x_720_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg(v_s_715_, v___f_718_, v___f_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___boxed(lean_object* v_s_721_, lean_object* v_inst_722_, lean_object* v_a_723_){
_start:
{
lean_object* v_res_724_; 
v_res_724_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1(v_s_721_, v_inst_722_, v_a_723_);
lean_dec_ref(v_s_721_);
return v_res_724_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2(lean_object* v___x_725_, lean_object* v_s_726_, lean_object* v_inst_727_, lean_object* v_a_728_){
_start:
{
lean_object* v___x_729_; 
v___x_729_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___redArg(v___x_725_, v_s_726_, v_a_728_);
return v___x_729_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2___boxed(lean_object* v___x_730_, lean_object* v_s_731_, lean_object* v_inst_732_, lean_object* v_a_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__2(v___x_730_, v_s_731_, v_inst_732_, v_a_733_);
lean_dec_ref(v_s_731_);
lean_dec(v___x_730_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl___redArg(lean_object* v_x_735_){
_start:
{
lean_object* v___x_736_; 
v___x_736_ = lean_obj_tag_nat(v_x_735_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl___redArg___boxed(lean_object* v_x_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl___redArg(v_x_737_);
lean_dec(v_x_737_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl(lean_object* v_s_739_, lean_object* v_x_740_){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = lean_obj_tag_nat(v_x_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl___boxed(lean_object* v_s_742_, lean_object* v_x_743_){
_start:
{
lean_object* v_res_744_; 
v_res_744_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorIdx___impl(v_s_742_, v_x_743_);
lean_dec(v_x_743_);
lean_dec_ref(v_s_742_);
return v_res_744_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(lean_object* v_t_745_, lean_object* v_k_746_){
_start:
{
if (lean_obj_tag(v_t_745_) == 1)
{
lean_object* v_pos_747_; lean_object* v___x_748_; 
v_pos_747_ = lean_ctor_get(v_t_745_, 0);
lean_inc(v_pos_747_);
lean_dec_ref_known(v_t_745_, 1);
v___x_748_ = lean_apply_1(v_k_746_, v_pos_747_);
return v___x_748_;
}
else
{
lean_dec(v_t_745_);
return v_k_746_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim(lean_object* v_s_749_, lean_object* v_motive_750_, lean_object* v_ctorIdx_751_, lean_object* v_t_752_, lean_object* v_h_753_, lean_object* v_k_754_){
_start:
{
lean_object* v___x_755_; 
v___x_755_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(v_t_752_, v_k_754_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___boxed(lean_object* v_s_756_, lean_object* v_motive_757_, lean_object* v_ctorIdx_758_, lean_object* v_t_759_, lean_object* v_h_760_, lean_object* v_k_761_){
_start:
{
lean_object* v_res_762_; 
v_res_762_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim(v_s_756_, v_motive_757_, v_ctorIdx_758_, v_t_759_, v_h_760_, v_k_761_);
lean_dec(v_ctorIdx_758_);
lean_dec_ref(v_s_756_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_isBreak_elim___redArg(lean_object* v_t_763_, lean_object* v_isBreak_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(v_t_763_, v_isBreak_764_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_isBreak_elim(lean_object* v_s_766_, lean_object* v_motive_767_, lean_object* v_t_768_, lean_object* v_h_769_, lean_object* v_isBreak_770_){
_start:
{
lean_object* v___x_771_; 
v___x_771_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(v_t_768_, v_isBreak_770_);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_isBreak_elim___boxed(lean_object* v_s_772_, lean_object* v_motive_773_, lean_object* v_t_774_, lean_object* v_h_775_, lean_object* v_isBreak_776_){
_start:
{
lean_object* v_res_777_; 
v_res_777_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_isBreak_elim(v_s_772_, v_motive_773_, v_t_774_, v_h_775_, v_isBreak_776_);
lean_dec_ref(v_s_772_);
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_failsAt_elim___redArg(lean_object* v_t_778_, lean_object* v_failsAt_779_){
_start:
{
lean_object* v___x_780_; 
v___x_780_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(v_t_778_, v_failsAt_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_failsAt_elim(lean_object* v_s_781_, lean_object* v_motive_782_, lean_object* v_t_783_, lean_object* v_h_784_, lean_object* v_failsAt_785_){
_start:
{
lean_object* v___x_786_; 
v___x_786_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(v_t_783_, v_failsAt_785_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_failsAt_elim___boxed(lean_object* v_s_787_, lean_object* v_motive_788_, lean_object* v_t_789_, lean_object* v_h_790_, lean_object* v_failsAt_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_failsAt_elim(v_s_787_, v_motive_788_, v_t_789_, v_h_790_, v_failsAt_791_);
lean_dec_ref(v_s_787_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_notCandidate_elim___redArg(lean_object* v_t_793_, lean_object* v_notCandidate_794_){
_start:
{
lean_object* v___x_795_; 
v___x_795_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(v_t_793_, v_notCandidate_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_notCandidate_elim(lean_object* v_s_796_, lean_object* v_motive_797_, lean_object* v_t_798_, lean_object* v_h_799_, lean_object* v_notCandidate_800_){
_start:
{
lean_object* v___x_801_; 
v___x_801_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_ctorElim___redArg(v_t_798_, v_notCandidate_800_);
return v___x_801_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_notCandidate_elim___boxed(lean_object* v_s_802_, lean_object* v_motive_803_, lean_object* v_t_804_, lean_object* v_h_805_, lean_object* v_notCandidate_806_){
_start:
{
lean_object* v_res_807_; 
v_res_807_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ThematicBreakCheck_notCandidate_elim(v_s_802_, v_motive_803_, v_t_804_, v_h_805_, v_notCandidate_806_);
lean_dec_ref(v_s_802_);
return v_res_807_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___redArg(lean_object* v_s_808_, uint32_t v_val_809_, uint8_t v___y_810_, lean_object* v_fst_811_, lean_object* v_fst_812_, lean_object* v_snd_813_){
_start:
{
lean_object* v_pos_814_; lean_object* v_stop_815_; lean_object* v_col_816_; lean_object* v___x_817_; lean_object* v___x_821_; lean_object* v___x_822_; uint8_t v___x_823_; 
v_pos_814_ = lean_ctor_get(v_fst_812_, 0);
v_stop_815_ = lean_ctor_get(v_fst_812_, 1);
v_col_816_ = lean_ctor_get(v_fst_812_, 2);
v___x_817_ = lean_box(0);
v___x_821_ = lean_unsigned_to_nat(1u);
v___x_822_ = lean_nat_add(v_pos_814_, v___x_821_);
v___x_823_ = lean_nat_dec_le(v___x_822_, v_stop_815_);
lean_dec(v___x_822_);
if (v___x_823_ == 0)
{
goto v___jp_818_;
}
else
{
lean_object* v___x_824_; 
v___x_824_ = l_String_Slice_Pos_get_x3f(v_s_808_, v_pos_814_);
if (lean_obj_tag(v___x_824_) == 1)
{
lean_object* v_val_825_; lean_object* v___x_827_; uint8_t v_isShared_828_; uint8_t v_isSharedCheck_870_; 
v_val_825_ = lean_ctor_get(v___x_824_, 0);
v_isSharedCheck_870_ = !lean_is_exclusive(v___x_824_);
if (v_isSharedCheck_870_ == 0)
{
v___x_827_ = v___x_824_;
v_isShared_828_ = v_isSharedCheck_870_;
goto v_resetjp_826_;
}
else
{
lean_inc(v_val_825_);
lean_dec(v___x_824_);
v___x_827_ = lean_box(0);
v_isShared_828_ = v_isSharedCheck_870_;
goto v_resetjp_826_;
}
v_resetjp_826_:
{
uint32_t v___x_829_; uint8_t v___x_830_; 
v___x_829_ = lean_unbox_uint32(v_val_825_);
v___x_830_ = lean_uint32_dec_eq(v___x_829_, v_val_809_);
if (v___x_830_ == 0)
{
uint32_t v___x_840_; uint32_t v___x_841_; uint8_t v___x_842_; 
v___x_840_ = 32;
v___x_841_ = lean_unbox_uint32(v_val_825_);
v___x_842_ = lean_uint32_dec_eq(v___x_841_, v___x_840_);
if (v___x_842_ == 0)
{
uint32_t v___x_843_; uint32_t v___x_844_; uint8_t v___x_845_; 
v___x_843_ = 9;
v___x_844_ = lean_unbox_uint32(v_val_825_);
lean_dec(v_val_825_);
v___x_845_ = lean_uint32_dec_eq(v___x_844_, v___x_843_);
if (v___x_845_ == 0)
{
lean_object* v___x_846_; lean_object* v___x_848_; 
lean_inc(v_pos_814_);
v___x_846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_846_, 0, v_pos_814_);
if (v_isShared_828_ == 0)
{
lean_ctor_set(v___x_827_, 0, v___x_846_);
v___x_848_ = v___x_827_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v___x_846_);
v___x_848_ = v_reuseFailAlloc_851_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_849_, 0, v_fst_812_);
lean_ctor_set(v___x_849_, 1, v_snd_813_);
v___x_850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_850_, 0, v___x_848_);
lean_ctor_set(v___x_850_, 1, v___x_849_);
return v___x_850_;
}
}
else
{
lean_inc(v_col_816_);
lean_inc(v_stop_815_);
lean_inc(v_pos_814_);
lean_del_object(v___x_827_);
lean_dec_ref(v_fst_812_);
goto v___jp_831_;
}
}
else
{
lean_inc(v_col_816_);
lean_inc(v_stop_815_);
lean_inc(v_pos_814_);
lean_del_object(v___x_827_);
lean_dec(v_val_825_);
lean_dec_ref(v_fst_812_);
goto v___jp_831_;
}
v___jp_831_:
{
lean_object* v_str_832_; lean_object* v_startInclusive_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v_str_832_ = lean_ctor_get(v_s_808_, 0);
v_startInclusive_833_ = lean_ctor_get(v_s_808_, 1);
v___x_834_ = lean_nat_add(v_startInclusive_833_, v_pos_814_);
lean_dec(v_pos_814_);
v___x_835_ = lean_string_utf8_next_fast(v_str_832_, v___x_834_);
lean_dec(v___x_834_);
v___x_836_ = lean_nat_sub(v___x_835_, v_startInclusive_833_);
v___x_837_ = lean_nat_add(v_col_816_, v___x_821_);
lean_dec(v_col_816_);
v___x_838_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_838_, 0, v___x_836_);
lean_ctor_set(v___x_838_, 1, v_stop_815_);
lean_ctor_set(v___x_838_, 2, v___x_837_);
lean_ctor_set_uint8(v___x_838_, sizeof(void*)*3, v___x_830_);
v_fst_811_ = v___x_817_;
v_fst_812_ = v___x_838_;
goto _start;
}
}
else
{
lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_866_; 
lean_inc(v_col_816_);
lean_inc(v_stop_815_);
lean_inc(v_pos_814_);
lean_del_object(v___x_827_);
lean_dec(v_val_825_);
v_isSharedCheck_866_ = !lean_is_exclusive(v_fst_812_);
if (v_isSharedCheck_866_ == 0)
{
lean_object* v_unused_867_; lean_object* v_unused_868_; lean_object* v_unused_869_; 
v_unused_867_ = lean_ctor_get(v_fst_812_, 2);
lean_dec(v_unused_867_);
v_unused_868_ = lean_ctor_get(v_fst_812_, 1);
lean_dec(v_unused_868_);
v_unused_869_ = lean_ctor_get(v_fst_812_, 0);
lean_dec(v_unused_869_);
v___x_853_ = v_fst_812_;
v_isShared_854_ = v_isSharedCheck_866_;
goto v_resetjp_852_;
}
else
{
lean_dec(v_fst_812_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_866_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v_str_855_; lean_object* v_startInclusive_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_863_; 
v_str_855_ = lean_ctor_get(v_s_808_, 0);
v_startInclusive_856_ = lean_ctor_get(v_s_808_, 1);
v___x_857_ = lean_nat_add(v_snd_813_, v___x_821_);
lean_dec(v_snd_813_);
v___x_858_ = lean_nat_add(v_startInclusive_856_, v_pos_814_);
lean_dec(v_pos_814_);
v___x_859_ = lean_string_utf8_next_fast(v_str_855_, v___x_858_);
lean_dec(v___x_858_);
v___x_860_ = lean_nat_sub(v___x_859_, v_startInclusive_856_);
v___x_861_ = lean_nat_add(v_col_816_, v___x_821_);
lean_dec(v_col_816_);
if (v_isShared_854_ == 0)
{
lean_ctor_set(v___x_853_, 2, v___x_861_);
lean_ctor_set(v___x_853_, 0, v___x_860_);
v___x_863_ = v___x_853_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v___x_860_);
lean_ctor_set(v_reuseFailAlloc_865_, 1, v_stop_815_);
lean_ctor_set(v_reuseFailAlloc_865_, 2, v___x_861_);
v___x_863_ = v_reuseFailAlloc_865_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
lean_ctor_set_uint8(v___x_863_, sizeof(void*)*3, v___y_810_);
v_fst_811_ = v___x_817_;
v_fst_812_ = v___x_863_;
v_snd_813_ = v___x_857_;
goto _start;
}
}
}
}
}
else
{
lean_dec(v___x_824_);
goto v___jp_818_;
}
}
v___jp_818_:
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_819_, 0, v_fst_812_);
lean_ctor_set(v___x_819_, 1, v_snd_813_);
v___x_820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_820_, 0, v___x_817_);
lean_ctor_set(v___x_820_, 1, v___x_819_);
return v___x_820_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___redArg___boxed(lean_object* v_s_871_, lean_object* v_val_872_, lean_object* v___y_873_, lean_object* v_fst_874_, lean_object* v_fst_875_, lean_object* v_snd_876_){
_start:
{
uint32_t v_val_2371__boxed_877_; uint8_t v___y_2372__boxed_878_; lean_object* v_res_879_; 
v_val_2371__boxed_877_ = lean_unbox_uint32(v_val_872_);
lean_dec(v_val_872_);
v___y_2372__boxed_878_ = lean_unbox(v___y_873_);
v_res_879_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___redArg(v_s_871_, v_val_2371__boxed_877_, v___y_2372__boxed_878_, v_fst_874_, v_fst_875_, v_snd_876_);
lean_dec(v_fst_874_);
lean_dec_ref(v_s_871_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak(lean_object* v_s_880_, lean_object* v_line_881_){
_start:
{
lean_object* v_after_882_; lean_object* v_indent_883_; lean_object* v___x_884_; uint8_t v___x_885_; 
v_after_882_ = lean_ctor_get(v_line_881_, 0);
lean_inc_ref(v_after_882_);
v_indent_883_ = lean_ctor_get(v_line_881_, 1);
lean_inc(v_indent_883_);
lean_dec_ref(v_line_881_);
v___x_884_ = lean_unsigned_to_nat(4u);
v___x_885_ = lean_nat_dec_le(v___x_884_, v_indent_883_);
lean_dec(v_indent_883_);
if (v___x_885_ == 0)
{
lean_object* v_pos_886_; lean_object* v_stop_887_; lean_object* v___x_888_; lean_object* v___x_889_; uint8_t v___x_890_; 
v_pos_886_ = lean_ctor_get(v_after_882_, 0);
v_stop_887_ = lean_ctor_get(v_after_882_, 1);
v___x_888_ = lean_unsigned_to_nat(1u);
v___x_889_ = lean_nat_add(v_pos_886_, v___x_888_);
v___x_890_ = lean_nat_dec_le(v___x_889_, v_stop_887_);
lean_dec(v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; 
lean_dec_ref(v_after_882_);
v___x_891_ = lean_box(2);
return v___x_891_;
}
else
{
lean_object* v___x_892_; 
v___x_892_ = l_String_Slice_Pos_get_x3f(v_s_880_, v_pos_886_);
if (lean_obj_tag(v___x_892_) == 1)
{
lean_object* v_val_893_; lean_object* v___x_895_; uint8_t v_isShared_896_; uint8_t v_isSharedCheck_925_; 
v_val_893_ = lean_ctor_get(v___x_892_, 0);
v_isSharedCheck_925_ = !lean_is_exclusive(v___x_892_);
if (v_isSharedCheck_925_ == 0)
{
v___x_895_ = v___x_892_;
v_isShared_896_ = v_isSharedCheck_925_;
goto v_resetjp_894_;
}
else
{
lean_inc(v_val_893_);
lean_dec(v___x_892_);
v___x_895_ = lean_box(0);
v_isShared_896_ = v_isSharedCheck_925_;
goto v_resetjp_894_;
}
v_resetjp_894_:
{
lean_object* v___x_897_; uint8_t v___y_899_; uint32_t v___x_915_; uint32_t v___x_916_; uint8_t v___x_917_; 
v___x_897_ = lean_unsigned_to_nat(3u);
v___x_915_ = 42;
v___x_916_ = lean_unbox_uint32(v_val_893_);
v___x_917_ = lean_uint32_dec_eq(v___x_916_, v___x_915_);
if (v___x_917_ == 0)
{
uint32_t v___x_918_; uint32_t v___x_919_; uint8_t v___x_920_; 
v___x_918_ = 45;
v___x_919_ = lean_unbox_uint32(v_val_893_);
v___x_920_ = lean_uint32_dec_eq(v___x_919_, v___x_918_);
if (v___x_920_ == 0)
{
uint32_t v___x_921_; uint32_t v___x_922_; uint8_t v___x_923_; 
v___x_921_ = 95;
v___x_922_ = lean_unbox_uint32(v_val_893_);
v___x_923_ = lean_uint32_dec_eq(v___x_922_, v___x_921_);
if (v___x_923_ == 0)
{
lean_object* v___x_924_; 
lean_del_object(v___x_895_);
lean_dec(v_val_893_);
lean_dec_ref(v_after_882_);
v___x_924_ = lean_box(2);
return v___x_924_;
}
else
{
v___y_899_ = v___x_885_;
goto v___jp_898_;
}
}
else
{
v___y_899_ = v___x_885_;
goto v___jp_898_;
}
}
else
{
v___y_899_ = v___x_885_;
goto v___jp_898_;
}
v___jp_898_:
{
lean_object* v_markerCount_900_; lean_object* v___x_901_; uint32_t v___x_902_; lean_object* v___x_903_; lean_object* v_fst_904_; 
v_markerCount_900_ = lean_unsigned_to_nat(0u);
v___x_901_ = lean_box(0);
v___x_902_ = lean_unbox_uint32(v_val_893_);
lean_dec(v_val_893_);
v___x_903_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___redArg(v_s_880_, v___x_902_, v___y_899_, v___x_901_, v_after_882_, v_markerCount_900_);
v_fst_904_ = lean_ctor_get(v___x_903_, 0);
if (lean_obj_tag(v_fst_904_) == 0)
{
lean_object* v_snd_905_; lean_object* v_fst_906_; lean_object* v_snd_907_; uint8_t v___x_908_; 
v_snd_905_ = lean_ctor_get(v___x_903_, 1);
lean_inc(v_snd_905_);
lean_dec_ref(v___x_903_);
v_fst_906_ = lean_ctor_get(v_snd_905_, 0);
lean_inc(v_fst_906_);
v_snd_907_ = lean_ctor_get(v_snd_905_, 1);
lean_inc(v_snd_907_);
lean_dec(v_snd_905_);
v___x_908_ = lean_nat_dec_le(v___x_897_, v_snd_907_);
lean_dec(v_snd_907_);
if (v___x_908_ == 0)
{
lean_object* v_pos_909_; lean_object* v___x_911_; 
v_pos_909_ = lean_ctor_get(v_fst_906_, 0);
lean_inc(v_pos_909_);
lean_dec(v_fst_906_);
if (v_isShared_896_ == 0)
{
lean_ctor_set(v___x_895_, 0, v_pos_909_);
v___x_911_ = v___x_895_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_pos_909_);
v___x_911_ = v_reuseFailAlloc_912_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
return v___x_911_;
}
}
else
{
lean_object* v___x_913_; 
lean_dec(v_fst_906_);
lean_del_object(v___x_895_);
v___x_913_ = lean_box(0);
return v___x_913_;
}
}
else
{
lean_object* v_val_914_; 
lean_inc_ref(v_fst_904_);
lean_dec_ref(v___x_903_);
lean_del_object(v___x_895_);
v_val_914_ = lean_ctor_get(v_fst_904_, 0);
lean_inc(v_val_914_);
lean_dec_ref_known(v_fst_904_, 1);
return v_val_914_;
}
}
}
}
else
{
lean_object* v___x_926_; 
lean_dec(v___x_892_);
lean_dec_ref(v_after_882_);
v___x_926_ = lean_box(2);
return v___x_926_;
}
}
}
else
{
lean_object* v___x_927_; 
lean_dec_ref(v_after_882_);
v___x_927_ = lean_box(2);
return v___x_927_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak___boxed(lean_object* v_s_928_, lean_object* v_line_929_){
_start:
{
lean_object* v_res_930_; 
v_res_930_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak(v_s_928_, v_line_929_);
lean_dec_ref(v_s_928_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat(lean_object* v_s_931_, uint32_t v_val_932_, uint8_t v___y_933_, lean_object* v_inst_934_, lean_object* v_fst_935_, lean_object* v_fst_936_, lean_object* v_snd_937_){
_start:
{
lean_object* v___x_938_; 
v___x_938_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___redArg(v_s_931_, v_val_932_, v___y_933_, v_fst_935_, v_fst_936_, v_snd_937_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___boxed(lean_object* v_s_939_, lean_object* v_val_940_, lean_object* v___y_941_, lean_object* v_inst_942_, lean_object* v_fst_943_, lean_object* v_fst_944_, lean_object* v_snd_945_){
_start:
{
uint32_t v_val_2553__boxed_946_; uint8_t v___y_2554__boxed_947_; lean_object* v_res_948_; 
v_val_2553__boxed_946_ = lean_unbox_uint32(v_val_940_);
lean_dec(v_val_940_);
v___y_2554__boxed_947_ = lean_unbox(v___y_941_);
v_res_948_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat(v_s_939_, v_val_2553__boxed_946_, v___y_2554__boxed_947_, v_inst_942_, v_fst_943_, v_fst_944_, v_snd_945_);
lean_dec(v_fst_943_);
lean_dec_ref(v_s_939_);
return v_res_948_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0(lean_object* v_s_949_, uint32_t v_val_950_, uint8_t v___y_951_, lean_object* v_inst_952_, lean_object* v_a_953_){
_start:
{
lean_object* v___f_954_; lean_object* v___f_955_; lean_object* v___f_956_; lean_object* v___f_957_; lean_object* v___x_958_; 
v___f_954_ = lean_ctor_get(v_a_953_, 1);
lean_inc(v___f_954_);
v___f_955_ = lean_ctor_get(v_a_953_, 0);
lean_inc(v___f_955_);
lean_dec_ref(v_a_953_);
v___f_956_ = lean_ctor_get(v___f_954_, 0);
lean_inc(v___f_956_);
v___f_957_ = lean_ctor_get(v___f_954_, 1);
lean_inc(v___f_957_);
lean_dec(v___f_954_);
v___x_958_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___flat___redArg(v_s_949_, v_val_950_, v___y_951_, v___f_955_, v___f_956_, v___f_957_);
lean_dec(v___f_955_);
return v___x_958_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0___boxed(lean_object* v_s_959_, lean_object* v_val_960_, lean_object* v___y_961_, lean_object* v_inst_962_, lean_object* v_a_963_){
_start:
{
uint32_t v_val_2564__boxed_964_; uint8_t v___y_2565__boxed_965_; lean_object* v_res_966_; 
v_val_2564__boxed_964_ = lean_unbox_uint32(v_val_960_);
lean_dec(v_val_960_);
v___y_2565__boxed_965_ = lean_unbox(v___y_961_);
v_res_966_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak_spec__0(v_s_959_, v_val_2564__boxed_964_, v___y_2565__boxed_965_, v_inst_962_, v_a_963_);
lean_dec_ref(v_s_959_);
return v_res_966_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak(lean_object* v_s_967_, lean_object* v_line_968_){
_start:
{
lean_object* v___x_969_; 
v___x_969_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak(v_s_967_, v_line_968_);
if (lean_obj_tag(v___x_969_) == 0)
{
uint8_t v___x_970_; 
v___x_970_ = 1;
return v___x_970_;
}
else
{
uint8_t v___x_971_; 
lean_dec(v___x_969_);
v___x_971_ = 0;
return v___x_971_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak___boxed(lean_object* v_s_972_, lean_object* v_line_973_){
_start:
{
uint8_t v_res_974_; lean_object* v_r_975_; 
v_res_974_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak(v_s_972_, v_line_973_);
lean_dec_ref(v_s_972_);
v_r_975_ = lean_box(v_res_974_);
return v_r_975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg(lean_object* v_str_976_, lean_object* v_startInclusive_977_, lean_object* v_endExclusive_978_, uint32_t v_val_979_, lean_object* v_fst_980_, lean_object* v_snd_981_){
_start:
{
lean_object* v_pos_982_; lean_object* v_stop_983_; lean_object* v_col_984_; lean_object* v___x_985_; lean_object* v___x_986_; uint8_t v___x_987_; 
v_pos_982_ = lean_ctor_get(v_fst_980_, 0);
v_stop_983_ = lean_ctor_get(v_fst_980_, 1);
v_col_984_ = lean_ctor_get(v_fst_980_, 2);
v___x_985_ = lean_unsigned_to_nat(1u);
v___x_986_ = lean_nat_add(v_pos_982_, v___x_985_);
v___x_987_ = lean_nat_dec_le(v___x_986_, v_stop_983_);
lean_dec(v___x_986_);
if (v___x_987_ == 0)
{
lean_object* v___x_988_; 
v___x_988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_988_, 0, v_fst_980_);
lean_ctor_set(v___x_988_, 1, v_snd_981_);
return v___x_988_;
}
else
{
lean_object* v___x_989_; uint32_t v___x_990_; uint8_t v___x_991_; 
v___x_989_ = lean_nat_add(v_startInclusive_977_, v_pos_982_);
v___x_990_ = lean_string_utf8_get_fast(v_str_976_, v___x_989_);
v___x_991_ = lean_uint32_dec_eq(v___x_990_, v_val_979_);
if (v___x_991_ == 0)
{
lean_object* v___x_992_; 
lean_dec(v___x_989_);
v___x_992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_992_, 0, v_fst_980_);
lean_ctor_set(v___x_992_, 1, v_snd_981_);
return v___x_992_;
}
else
{
lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1005_; 
lean_inc(v_col_984_);
lean_inc(v_stop_983_);
v_isSharedCheck_1005_ = !lean_is_exclusive(v_fst_980_);
if (v_isSharedCheck_1005_ == 0)
{
lean_object* v_unused_1006_; lean_object* v_unused_1007_; lean_object* v_unused_1008_; 
v_unused_1006_ = lean_ctor_get(v_fst_980_, 2);
lean_dec(v_unused_1006_);
v_unused_1007_ = lean_ctor_get(v_fst_980_, 1);
lean_dec(v_unused_1007_);
v_unused_1008_ = lean_ctor_get(v_fst_980_, 0);
lean_dec(v_unused_1008_);
v___x_994_ = v_fst_980_;
v_isShared_995_ = v_isSharedCheck_1005_;
goto v_resetjp_993_;
}
else
{
lean_dec(v_fst_980_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1005_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
uint8_t v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1002_; 
v___x_996_ = 0;
v___x_997_ = lean_nat_add(v_snd_981_, v___x_985_);
lean_dec(v_snd_981_);
v___x_998_ = lean_string_utf8_next_fast(v_str_976_, v___x_989_);
lean_dec(v___x_989_);
v___x_999_ = lean_nat_sub(v___x_998_, v_startInclusive_977_);
v___x_1000_ = lean_nat_add(v_col_984_, v___x_985_);
lean_dec(v_col_984_);
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 2, v___x_1000_);
lean_ctor_set(v___x_994_, 0, v___x_999_);
v___x_1002_ = v___x_994_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1004_; 
v_reuseFailAlloc_1004_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1004_, 0, v___x_999_);
lean_ctor_set(v_reuseFailAlloc_1004_, 1, v_stop_983_);
lean_ctor_set(v_reuseFailAlloc_1004_, 2, v___x_1000_);
v___x_1002_ = v_reuseFailAlloc_1004_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
lean_ctor_set_uint8(v___x_1002_, sizeof(void*)*3, v___x_996_);
v_fst_980_ = v___x_1002_;
v_snd_981_ = v___x_997_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg___boxed(lean_object* v_str_1009_, lean_object* v_startInclusive_1010_, lean_object* v_endExclusive_1011_, lean_object* v_val_1012_, lean_object* v_fst_1013_, lean_object* v_snd_1014_){
_start:
{
uint32_t v_val_2855__boxed_1015_; lean_object* v_res_1016_; 
v_val_2855__boxed_1015_ = lean_unbox_uint32(v_val_1012_);
lean_dec(v_val_1012_);
v_res_1016_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg(v_str_1009_, v_startInclusive_1010_, v_endExclusive_1011_, v_val_2855__boxed_1015_, v_fst_1013_, v_snd_1014_);
lean_dec(v_endExclusive_1011_);
lean_dec(v_startInclusive_1010_);
lean_dec_ref(v_str_1009_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg(lean_object* v_str_1017_, lean_object* v_startInclusive_1018_, lean_object* v_endExclusive_1019_, lean_object* v_fst_1020_, lean_object* v_snd_1021_){
_start:
{
lean_object* v_pos_1022_; lean_object* v_stop_1023_; lean_object* v_col_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; uint8_t v___x_1027_; 
v_pos_1022_ = lean_ctor_get(v_fst_1020_, 0);
v_stop_1023_ = lean_ctor_get(v_fst_1020_, 1);
v_col_1024_ = lean_ctor_get(v_fst_1020_, 2);
v___x_1025_ = lean_unsigned_to_nat(1u);
v___x_1026_ = lean_nat_add(v_pos_1022_, v___x_1025_);
v___x_1027_ = lean_nat_dec_le(v___x_1026_, v_stop_1023_);
lean_dec(v___x_1026_);
if (v___x_1027_ == 0)
{
lean_object* v___x_1028_; 
v___x_1028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1028_, 0, v_fst_1020_);
lean_ctor_set(v___x_1028_, 1, v_snd_1021_);
return v___x_1028_;
}
else
{
lean_object* v___x_1029_; uint32_t v___x_1038_; uint32_t v___x_1039_; uint8_t v___x_1040_; 
v___x_1029_ = lean_nat_add(v_startInclusive_1018_, v_pos_1022_);
v___x_1038_ = lean_string_utf8_get_fast(v_str_1017_, v___x_1029_);
v___x_1039_ = 32;
v___x_1040_ = lean_uint32_dec_eq(v___x_1038_, v___x_1039_);
if (v___x_1040_ == 0)
{
uint32_t v___x_1041_; uint8_t v___x_1042_; 
v___x_1041_ = 9;
v___x_1042_ = lean_uint32_dec_eq(v___x_1038_, v___x_1041_);
if (v___x_1042_ == 0)
{
lean_object* v___x_1043_; 
lean_dec(v___x_1029_);
v___x_1043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1043_, 0, v_fst_1020_);
lean_ctor_set(v___x_1043_, 1, v_snd_1021_);
return v___x_1043_;
}
else
{
lean_inc(v_col_1024_);
lean_inc(v_stop_1023_);
lean_dec_ref(v_fst_1020_);
goto v___jp_1030_;
}
}
else
{
lean_inc(v_col_1024_);
lean_inc(v_stop_1023_);
lean_dec_ref(v_fst_1020_);
goto v___jp_1030_;
}
v___jp_1030_:
{
uint8_t v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; 
v___x_1031_ = 0;
v___x_1032_ = lean_nat_add(v_snd_1021_, v___x_1025_);
lean_dec(v_snd_1021_);
v___x_1033_ = lean_string_utf8_next_fast(v_str_1017_, v___x_1029_);
lean_dec(v___x_1029_);
v___x_1034_ = lean_nat_sub(v___x_1033_, v_startInclusive_1018_);
v___x_1035_ = lean_nat_add(v_col_1024_, v___x_1025_);
lean_dec(v_col_1024_);
v___x_1036_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1036_, 0, v___x_1034_);
lean_ctor_set(v___x_1036_, 1, v_stop_1023_);
lean_ctor_set(v___x_1036_, 2, v___x_1035_);
lean_ctor_set_uint8(v___x_1036_, sizeof(void*)*3, v___x_1031_);
v_fst_1020_ = v___x_1036_;
v_snd_1021_ = v___x_1032_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg___boxed(lean_object* v_str_1044_, lean_object* v_startInclusive_1045_, lean_object* v_endExclusive_1046_, lean_object* v_fst_1047_, lean_object* v_snd_1048_){
_start:
{
lean_object* v_res_1049_; 
v_res_1049_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg(v_str_1044_, v_startInclusive_1045_, v_endExclusive_1046_, v_fst_1047_, v_snd_1048_);
lean_dec(v_endExclusive_1046_);
lean_dec(v_startInclusive_1045_);
lean_dec_ref(v_str_1044_);
return v_res_1049_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f(lean_object* v_s_1050_, lean_object* v_line_1051_){
_start:
{
lean_object* v_after_1052_; lean_object* v_indent_1053_; lean_object* v___x_1055_; uint8_t v_isShared_1056_; uint8_t v_isSharedCheck_1106_; 
v_after_1052_ = lean_ctor_get(v_line_1051_, 0);
v_indent_1053_ = lean_ctor_get(v_line_1051_, 1);
v_isSharedCheck_1106_ = !lean_is_exclusive(v_line_1051_);
if (v_isSharedCheck_1106_ == 0)
{
v___x_1055_ = v_line_1051_;
v_isShared_1056_ = v_isSharedCheck_1106_;
goto v_resetjp_1054_;
}
else
{
lean_inc(v_indent_1053_);
lean_inc(v_after_1052_);
lean_dec(v_line_1051_);
v___x_1055_ = lean_box(0);
v_isShared_1056_ = v_isSharedCheck_1106_;
goto v_resetjp_1054_;
}
v_resetjp_1054_:
{
lean_object* v___x_1057_; uint8_t v___x_1058_; 
v___x_1057_ = lean_unsigned_to_nat(3u);
v___x_1058_ = lean_nat_dec_le(v_indent_1053_, v___x_1057_);
lean_dec(v_indent_1053_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1059_; 
lean_del_object(v___x_1055_);
lean_dec_ref(v_after_1052_);
v___x_1059_ = lean_box(0);
return v___x_1059_;
}
else
{
lean_object* v_pos_1060_; lean_object* v_stop_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; uint8_t v___x_1064_; 
v_pos_1060_ = lean_ctor_get(v_after_1052_, 0);
lean_inc(v_pos_1060_);
v_stop_1061_ = lean_ctor_get(v_after_1052_, 1);
v___x_1062_ = lean_unsigned_to_nat(1u);
v___x_1063_ = lean_nat_add(v_pos_1060_, v___x_1062_);
v___x_1064_ = lean_nat_dec_le(v___x_1063_, v_stop_1061_);
lean_dec(v___x_1063_);
if (v___x_1064_ == 0)
{
lean_object* v___x_1065_; 
lean_dec(v_pos_1060_);
lean_del_object(v___x_1055_);
lean_dec_ref(v_after_1052_);
v___x_1065_ = lean_box(0);
return v___x_1065_;
}
else
{
lean_object* v___x_1066_; 
v___x_1066_ = l_String_Slice_Pos_get_x3f(v_s_1050_, v_pos_1060_);
if (lean_obj_tag(v___x_1066_) == 0)
{
lean_object* v___x_1067_; 
lean_dec(v_pos_1060_);
lean_del_object(v___x_1055_);
lean_dec_ref(v_after_1052_);
v___x_1067_ = lean_box(0);
return v___x_1067_;
}
else
{
lean_object* v_val_1068_; lean_object* v___x_1070_; uint8_t v_isShared_1071_; uint8_t v_isSharedCheck_1105_; 
v_val_1068_ = lean_ctor_get(v___x_1066_, 0);
v_isSharedCheck_1105_ = !lean_is_exclusive(v___x_1066_);
if (v_isSharedCheck_1105_ == 0)
{
v___x_1070_ = v___x_1066_;
v_isShared_1071_ = v_isSharedCheck_1105_;
goto v_resetjp_1069_;
}
else
{
lean_inc(v_val_1068_);
lean_dec(v___x_1066_);
v___x_1070_ = lean_box(0);
v_isShared_1071_ = v_isSharedCheck_1105_;
goto v_resetjp_1069_;
}
v_resetjp_1069_:
{
lean_object* v___y_1073_; lean_object* v___y_1074_; uint32_t v___x_1083_; uint32_t v___x_1084_; uint8_t v___x_1085_; 
v___x_1083_ = 61;
v___x_1084_ = lean_unbox_uint32(v_val_1068_);
v___x_1085_ = lean_uint32_dec_eq(v___x_1084_, v___x_1083_);
if (v___x_1085_ == 0)
{
uint32_t v___x_1101_; uint32_t v___x_1102_; uint8_t v___x_1103_; 
v___x_1101_ = 45;
v___x_1102_ = lean_unbox_uint32(v_val_1068_);
v___x_1103_ = lean_uint32_dec_eq(v___x_1102_, v___x_1101_);
if (v___x_1103_ == 0)
{
lean_object* v___x_1104_; 
lean_del_object(v___x_1070_);
lean_dec(v_val_1068_);
lean_dec(v_pos_1060_);
lean_del_object(v___x_1055_);
lean_dec_ref(v_after_1052_);
v___x_1104_ = lean_box(0);
return v___x_1104_;
}
else
{
goto v___jp_1086_;
}
}
else
{
goto v___jp_1086_;
}
v___jp_1072_:
{
lean_object* v_pos_1075_; lean_object* v___x_1076_; lean_object* v___x_1078_; 
v_pos_1075_ = lean_ctor_get(v___y_1073_, 0);
lean_inc(v_pos_1075_);
lean_dec(v___y_1073_);
v___x_1076_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_1060_, v_pos_1075_);
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 1, v___x_1076_);
lean_ctor_set(v___x_1055_, 0, v___y_1074_);
v___x_1078_ = v___x_1055_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v___y_1074_);
lean_ctor_set(v_reuseFailAlloc_1082_, 1, v___x_1076_);
v___x_1078_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
lean_object* v___x_1080_; 
if (v_isShared_1071_ == 0)
{
lean_ctor_set(v___x_1070_, 0, v___x_1078_);
v___x_1080_ = v___x_1070_;
goto v_reusejp_1079_;
}
else
{
lean_object* v_reuseFailAlloc_1081_; 
v_reuseFailAlloc_1081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1081_, 0, v___x_1078_);
v___x_1080_ = v_reuseFailAlloc_1081_;
goto v_reusejp_1079_;
}
v_reusejp_1079_:
{
return v___x_1080_;
}
}
}
v___jp_1086_:
{
lean_object* v___f_1087_; lean_object* v___f_1088_; lean_object* v___f_1089_; lean_object* v_count_1090_; uint32_t v___x_1091_; lean_object* v___x_1092_; lean_object* v_fst_1093_; lean_object* v___x_1094_; lean_object* v_fst_1095_; lean_object* v_pos_1096_; lean_object* v_stop_1097_; uint8_t v___x_1098_; 
v___f_1087_ = lean_ctor_get(v_s_1050_, 0);
v___f_1088_ = lean_ctor_get(v_s_1050_, 1);
v___f_1089_ = lean_ctor_get(v_s_1050_, 2);
v_count_1090_ = lean_unsigned_to_nat(0u);
v___x_1091_ = lean_unbox_uint32(v_val_1068_);
lean_dec(v_val_1068_);
v___x_1092_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg(v___f_1087_, v___f_1088_, v___f_1089_, v___x_1091_, v_after_1052_, v_count_1090_);
v_fst_1093_ = lean_ctor_get(v___x_1092_, 0);
lean_inc_n(v_fst_1093_, 2);
lean_dec_ref(v___x_1092_);
v___x_1094_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg(v___f_1087_, v___f_1088_, v___f_1089_, v_fst_1093_, v_count_1090_);
v_fst_1095_ = lean_ctor_get(v___x_1094_, 0);
lean_inc(v_fst_1095_);
lean_dec_ref(v___x_1094_);
v_pos_1096_ = lean_ctor_get(v_fst_1095_, 0);
lean_inc(v_pos_1096_);
v_stop_1097_ = lean_ctor_get(v_fst_1095_, 1);
lean_inc(v_stop_1097_);
lean_dec(v_fst_1095_);
v___x_1098_ = lean_nat_dec_le(v_stop_1097_, v_pos_1096_);
lean_dec(v_pos_1096_);
lean_dec(v_stop_1097_);
if (v___x_1098_ == 0)
{
lean_object* v___x_1099_; 
lean_dec(v_fst_1093_);
lean_del_object(v___x_1070_);
lean_dec(v_pos_1060_);
lean_del_object(v___x_1055_);
v___x_1099_ = lean_box(0);
return v___x_1099_;
}
else
{
if (v___x_1085_ == 0)
{
lean_object* v___x_1100_; 
v___x_1100_ = lean_unsigned_to_nat(2u);
v___y_1073_ = v_fst_1093_;
v___y_1074_ = v___x_1100_;
goto v___jp_1072_;
}
else
{
v___y_1073_ = v_fst_1093_;
v___y_1074_ = v___x_1062_;
goto v___jp_1072_;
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
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f___boxed(lean_object* v_s_1107_, lean_object* v_line_1108_){
_start:
{
lean_object* v_res_1109_; 
v_res_1109_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f(v_s_1107_, v_line_1108_);
lean_dec_ref(v_s_1107_);
return v_res_1109_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat(lean_object* v_str_1110_, lean_object* v_startInclusive_1111_, lean_object* v_endExclusive_1112_, uint32_t v_val_1113_, lean_object* v_inst_1114_, lean_object* v_fst_1115_, lean_object* v_snd_1116_){
_start:
{
lean_object* v___x_1117_; 
v___x_1117_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg(v_str_1110_, v_startInclusive_1111_, v_endExclusive_1112_, v_val_1113_, v_fst_1115_, v_snd_1116_);
return v___x_1117_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___boxed(lean_object* v_str_1118_, lean_object* v_startInclusive_1119_, lean_object* v_endExclusive_1120_, lean_object* v_val_1121_, lean_object* v_inst_1122_, lean_object* v_fst_1123_, lean_object* v_snd_1124_){
_start:
{
uint32_t v_val_3032__boxed_1125_; lean_object* v_res_1126_; 
v_val_3032__boxed_1125_ = lean_unbox_uint32(v_val_1121_);
lean_dec(v_val_1121_);
v_res_1126_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat(v_str_1118_, v_startInclusive_1119_, v_endExclusive_1120_, v_val_3032__boxed_1125_, v_inst_1122_, v_fst_1123_, v_snd_1124_);
lean_dec(v_endExclusive_1120_);
lean_dec(v_startInclusive_1119_);
lean_dec_ref(v_str_1118_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0(lean_object* v_s_1127_, uint32_t v_val_1128_, lean_object* v_inst_1129_, lean_object* v_a_1130_){
_start:
{
lean_object* v___f_1131_; lean_object* v___f_1132_; lean_object* v___f_1133_; lean_object* v___f_1134_; lean_object* v___f_1135_; lean_object* v___x_1136_; 
v___f_1131_ = lean_ctor_get(v_s_1127_, 0);
v___f_1132_ = lean_ctor_get(v_s_1127_, 1);
v___f_1133_ = lean_ctor_get(v_s_1127_, 2);
v___f_1134_ = lean_ctor_get(v_a_1130_, 0);
lean_inc(v___f_1134_);
v___f_1135_ = lean_ctor_get(v_a_1130_, 1);
lean_inc(v___f_1135_);
lean_dec_ref(v_a_1130_);
v___x_1136_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg(v___f_1131_, v___f_1132_, v___f_1133_, v_val_1128_, v___f_1134_, v___f_1135_);
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___boxed(lean_object* v_s_1137_, lean_object* v_val_1138_, lean_object* v_inst_1139_, lean_object* v_a_1140_){
_start:
{
uint32_t v_val_3040__boxed_1141_; lean_object* v_res_1142_; 
v_val_3040__boxed_1141_ = lean_unbox_uint32(v_val_1138_);
lean_dec(v_val_1138_);
v_res_1142_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0(v_s_1137_, v_val_3040__boxed_1141_, v_inst_1139_, v_a_1140_);
lean_dec_ref(v_s_1137_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat(lean_object* v_str_1143_, lean_object* v_startInclusive_1144_, lean_object* v_endExclusive_1145_, lean_object* v_inst_1146_, lean_object* v_fst_1147_, lean_object* v_snd_1148_){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg(v_str_1143_, v_startInclusive_1144_, v_endExclusive_1145_, v_fst_1147_, v_snd_1148_);
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___boxed(lean_object* v_str_1150_, lean_object* v_startInclusive_1151_, lean_object* v_endExclusive_1152_, lean_object* v_inst_1153_, lean_object* v_fst_1154_, lean_object* v_snd_1155_){
_start:
{
lean_object* v_res_1156_; 
v_res_1156_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat(v_str_1150_, v_startInclusive_1151_, v_endExclusive_1152_, v_inst_1153_, v_fst_1154_, v_snd_1155_);
lean_dec(v_endExclusive_1152_);
lean_dec(v_startInclusive_1151_);
lean_dec_ref(v_str_1150_);
return v_res_1156_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1(lean_object* v_s_1157_, lean_object* v_inst_1158_, lean_object* v_a_1159_){
_start:
{
lean_object* v___f_1160_; lean_object* v___f_1161_; lean_object* v___f_1162_; lean_object* v___f_1163_; lean_object* v___f_1164_; lean_object* v___x_1165_; 
v___f_1160_ = lean_ctor_get(v_s_1157_, 0);
v___f_1161_ = lean_ctor_get(v_s_1157_, 1);
v___f_1162_ = lean_ctor_get(v_s_1157_, 2);
v___f_1163_ = lean_ctor_get(v_a_1159_, 0);
lean_inc(v___f_1163_);
v___f_1164_ = lean_ctor_get(v_a_1159_, 1);
lean_inc(v___f_1164_);
lean_dec_ref(v_a_1159_);
v___x_1165_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg(v___f_1160_, v___f_1161_, v___f_1162_, v___f_1163_, v___f_1164_);
return v___x_1165_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___boxed(lean_object* v_s_1166_, lean_object* v_inst_1167_, lean_object* v_a_1168_){
_start:
{
lean_object* v_res_1169_; 
v_res_1169_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1(v_s_1166_, v_inst_1167_, v_a_1168_);
lean_dec_ref(v_s_1166_);
return v_res_1169_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___redArg(lean_object* v_str_1170_, lean_object* v_startInclusive_1171_, lean_object* v_endExclusive_1172_, uint8_t v_val_1173_, lean_object* v_fst_1174_, lean_object* v_snd_1175_){
_start:
{
lean_object* v_pos_1176_; lean_object* v_stop_1177_; lean_object* v_col_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; uint8_t v___x_1181_; 
v_pos_1176_ = lean_ctor_get(v_fst_1174_, 0);
v_stop_1177_ = lean_ctor_get(v_fst_1174_, 1);
v_col_1178_ = lean_ctor_get(v_fst_1174_, 2);
v___x_1179_ = lean_unsigned_to_nat(1u);
v___x_1180_ = lean_nat_add(v_pos_1176_, v___x_1179_);
v___x_1181_ = lean_nat_dec_le(v___x_1180_, v_stop_1177_);
lean_dec(v___x_1180_);
if (v___x_1181_ == 0)
{
lean_object* v___x_1182_; 
v___x_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1182_, 0, v_fst_1174_);
lean_ctor_set(v___x_1182_, 1, v_snd_1175_);
return v___x_1182_;
}
else
{
lean_object* v___x_1183_; uint32_t v___x_1184_; uint32_t v___x_1185_; uint8_t v___x_1186_; 
v___x_1183_ = lean_nat_add(v_startInclusive_1171_, v_pos_1176_);
v___x_1184_ = lean_string_utf8_get_fast(v_str_1170_, v___x_1183_);
v___x_1185_ = l_Lean_Markdown_FenceChar_toChar(v_val_1173_);
v___x_1186_ = lean_uint32_dec_eq(v___x_1184_, v___x_1185_);
if (v___x_1186_ == 0)
{
lean_object* v___x_1187_; 
lean_dec(v___x_1183_);
v___x_1187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1187_, 0, v_fst_1174_);
lean_ctor_set(v___x_1187_, 1, v_snd_1175_);
return v___x_1187_;
}
else
{
lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1200_; 
lean_inc(v_col_1178_);
lean_inc(v_stop_1177_);
v_isSharedCheck_1200_ = !lean_is_exclusive(v_fst_1174_);
if (v_isSharedCheck_1200_ == 0)
{
lean_object* v_unused_1201_; lean_object* v_unused_1202_; lean_object* v_unused_1203_; 
v_unused_1201_ = lean_ctor_get(v_fst_1174_, 2);
lean_dec(v_unused_1201_);
v_unused_1202_ = lean_ctor_get(v_fst_1174_, 1);
lean_dec(v_unused_1202_);
v_unused_1203_ = lean_ctor_get(v_fst_1174_, 0);
lean_dec(v_unused_1203_);
v___x_1189_ = v_fst_1174_;
v_isShared_1190_ = v_isSharedCheck_1200_;
goto v_resetjp_1188_;
}
else
{
lean_dec(v_fst_1174_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1200_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
uint8_t v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1197_; 
v___x_1191_ = 0;
v___x_1192_ = lean_nat_add(v_snd_1175_, v___x_1179_);
lean_dec(v_snd_1175_);
v___x_1193_ = lean_string_utf8_next_fast(v_str_1170_, v___x_1183_);
lean_dec(v___x_1183_);
v___x_1194_ = lean_nat_sub(v___x_1193_, v_startInclusive_1171_);
v___x_1195_ = lean_nat_add(v_col_1178_, v___x_1179_);
lean_dec(v_col_1178_);
if (v_isShared_1190_ == 0)
{
lean_ctor_set(v___x_1189_, 2, v___x_1195_);
lean_ctor_set(v___x_1189_, 0, v___x_1194_);
v___x_1197_ = v___x_1189_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1199_; 
v_reuseFailAlloc_1199_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1199_, 0, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1199_, 1, v_stop_1177_);
lean_ctor_set(v_reuseFailAlloc_1199_, 2, v___x_1195_);
v___x_1197_ = v_reuseFailAlloc_1199_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*3, v___x_1191_);
v_fst_1174_ = v___x_1197_;
v_snd_1175_ = v___x_1192_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___redArg___boxed(lean_object* v_str_1204_, lean_object* v_startInclusive_1205_, lean_object* v_endExclusive_1206_, lean_object* v_val_1207_, lean_object* v_fst_1208_, lean_object* v_snd_1209_){
_start:
{
uint8_t v_val_5029__boxed_1210_; lean_object* v_res_1211_; 
v_val_5029__boxed_1210_ = lean_unbox(v_val_1207_);
v_res_1211_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___redArg(v_str_1204_, v_startInclusive_1205_, v_endExclusive_1206_, v_val_5029__boxed_1210_, v_fst_1208_, v_snd_1209_);
lean_dec(v_endExclusive_1206_);
lean_dec(v_startInclusive_1205_);
lean_dec_ref(v_str_1204_);
return v_res_1211_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___redArg(lean_object* v___x_1212_, lean_object* v___x_1213_, lean_object* v___x_1214_, lean_object* v_a_1215_, lean_object* v_b_1216_){
_start:
{
lean_object* v___x_1217_; uint8_t v_decide_1218_; 
v___x_1217_ = lean_nat_sub(v___x_1212_, v___x_1213_);
v_decide_1218_ = lean_nat_dec_eq(v_a_1215_, v___x_1217_);
lean_dec(v___x_1217_);
if (v_decide_1218_ == 0)
{
lean_object* v___x_1219_; uint32_t v___x_1220_; uint32_t v___x_1221_; uint8_t v___x_1222_; 
v___x_1219_ = lean_nat_add(v___x_1213_, v_a_1215_);
lean_dec(v_a_1215_);
v___x_1220_ = lean_string_utf8_get_fast(v___x_1214_, v___x_1219_);
v___x_1221_ = 96;
v___x_1222_ = lean_uint32_dec_eq(v___x_1220_, v___x_1221_);
if (v___x_1222_ == 0)
{
lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; 
v___x_1223_ = lean_box(0);
v___x_1224_ = lean_string_utf8_next_fast(v___x_1214_, v___x_1219_);
lean_dec(v___x_1219_);
v___x_1225_ = lean_nat_sub(v___x_1224_, v___x_1213_);
v_a_1215_ = v___x_1225_;
v_b_1216_ = v___x_1223_;
goto _start;
}
else
{
lean_object* v___x_1227_; 
lean_dec(v___x_1219_);
v___x_1227_ = lean_box(0);
return v___x_1227_;
}
}
else
{
lean_object* v___x_1228_; 
lean_dec(v_a_1215_);
v___x_1228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1228_, 0, v_b_1216_);
return v___x_1228_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___redArg___boxed(lean_object* v___x_1229_, lean_object* v___x_1230_, lean_object* v___x_1231_, lean_object* v_a_1232_, lean_object* v_b_1233_){
_start:
{
lean_object* v_res_1234_; 
v_res_1234_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___redArg(v___x_1229_, v___x_1230_, v___x_1231_, v_a_1232_, v_b_1233_);
lean_dec_ref(v___x_1231_);
lean_dec(v___x_1230_);
lean_dec(v___x_1229_);
return v_res_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f(lean_object* v_s_1235_, lean_object* v_line_1236_){
_start:
{
lean_object* v_after_1237_; lean_object* v_indent_1238_; lean_object* v___x_1239_; uint8_t v___x_1240_; 
v_after_1237_ = lean_ctor_get(v_line_1236_, 0);
lean_inc_ref(v_after_1237_);
v_indent_1238_ = lean_ctor_get(v_line_1236_, 1);
lean_inc(v_indent_1238_);
lean_dec_ref(v_line_1236_);
v___x_1239_ = lean_unsigned_to_nat(3u);
v___x_1240_ = lean_nat_dec_le(v_indent_1238_, v___x_1239_);
if (v___x_1240_ == 0)
{
lean_object* v___x_1241_; 
lean_dec(v_indent_1238_);
lean_dec_ref(v_after_1237_);
v___x_1241_ = lean_box(0);
return v___x_1241_;
}
else
{
lean_object* v_pos_1242_; lean_object* v_stop_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; uint8_t v___x_1246_; 
v_pos_1242_ = lean_ctor_get(v_after_1237_, 0);
lean_inc(v_pos_1242_);
v_stop_1243_ = lean_ctor_get(v_after_1237_, 1);
v___x_1244_ = lean_unsigned_to_nat(1u);
v___x_1245_ = lean_nat_add(v_pos_1242_, v___x_1244_);
v___x_1246_ = lean_nat_dec_le(v___x_1245_, v_stop_1243_);
lean_dec(v___x_1245_);
if (v___x_1246_ == 0)
{
lean_object* v___x_1247_; 
lean_dec(v_pos_1242_);
lean_dec(v_indent_1238_);
lean_dec_ref(v_after_1237_);
v___x_1247_ = lean_box(0);
return v___x_1247_;
}
else
{
lean_object* v___x_1248_; 
v___x_1248_ = l_String_Slice_Pos_get_x3f(v_s_1235_, v_pos_1242_);
if (lean_obj_tag(v___x_1248_) == 0)
{
lean_object* v___x_1249_; 
lean_dec(v_pos_1242_);
lean_dec(v_indent_1238_);
lean_dec_ref(v_after_1237_);
v___x_1249_ = lean_box(0);
return v___x_1249_;
}
else
{
lean_object* v_val_1250_; lean_object* v___x_1252_; uint8_t v_isShared_1253_; uint8_t v_isSharedCheck_1323_; 
v_val_1250_ = lean_ctor_get(v___x_1248_, 0);
v_isSharedCheck_1323_ = !lean_is_exclusive(v___x_1248_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1252_ = v___x_1248_;
v_isShared_1253_ = v_isSharedCheck_1323_;
goto v_resetjp_1251_;
}
else
{
lean_inc(v_val_1250_);
lean_dec(v___x_1248_);
v___x_1252_ = lean_box(0);
v_isShared_1253_ = v_isSharedCheck_1323_;
goto v_resetjp_1251_;
}
v_resetjp_1251_:
{
uint32_t v___x_1254_; lean_object* v___x_1255_; 
v___x_1254_ = lean_unbox_uint32(v_val_1250_);
lean_dec(v_val_1250_);
v___x_1255_ = l_Lean_Markdown_FenceChar_ofChar_x3f(v___x_1254_);
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v___x_1256_; 
lean_del_object(v___x_1252_);
lean_dec(v_pos_1242_);
lean_dec(v_indent_1238_);
lean_dec_ref(v_after_1237_);
v___x_1256_ = lean_box(0);
return v___x_1256_;
}
else
{
lean_object* v_val_1257_; lean_object* v___x_1259_; uint8_t v_isShared_1260_; uint8_t v_isSharedCheck_1322_; 
v_val_1257_ = lean_ctor_get(v___x_1255_, 0);
v_isSharedCheck_1322_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1322_ == 0)
{
v___x_1259_ = v___x_1255_;
v_isShared_1260_ = v_isSharedCheck_1322_;
goto v_resetjp_1258_;
}
else
{
lean_inc(v_val_1257_);
lean_dec(v___x_1255_);
v___x_1259_ = lean_box(0);
v_isShared_1260_ = v_isSharedCheck_1322_;
goto v_resetjp_1258_;
}
v_resetjp_1258_:
{
lean_object* v___f_1261_; lean_object* v___f_1262_; lean_object* v___f_1263_; lean_object* v_count_1264_; uint8_t v___x_1265_; lean_object* v___x_1266_; lean_object* v_fst_1267_; lean_object* v_snd_1268_; uint8_t v___x_1269_; 
v___f_1261_ = lean_ctor_get(v_s_1235_, 0);
v___f_1262_ = lean_ctor_get(v_s_1235_, 1);
v___f_1263_ = lean_ctor_get(v_s_1235_, 2);
v_count_1264_ = lean_unsigned_to_nat(0u);
v___x_1265_ = lean_unbox(v_val_1257_);
v___x_1266_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___redArg(v___f_1261_, v___f_1262_, v___f_1263_, v___x_1265_, v_after_1237_, v_count_1264_);
v_fst_1267_ = lean_ctor_get(v___x_1266_, 0);
lean_inc(v_fst_1267_);
v_snd_1268_ = lean_ctor_get(v___x_1266_, 1);
lean_inc(v_snd_1268_);
lean_dec_ref(v___x_1266_);
v___x_1269_ = lean_nat_dec_le(v___x_1239_, v_snd_1268_);
if (v___x_1269_ == 0)
{
lean_object* v___x_1270_; 
lean_dec(v_snd_1268_);
lean_dec(v_fst_1267_);
lean_del_object(v___x_1259_);
lean_dec(v_val_1257_);
lean_del_object(v___x_1252_);
lean_dec(v_pos_1242_);
lean_dec(v_indent_1238_);
v___x_1270_ = lean_box(0);
return v___x_1270_;
}
else
{
lean_object* v_pos_1271_; lean_object* v___x_1272_; lean_object* v_fst_1273_; lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1320_; 
v_pos_1271_ = lean_ctor_get(v_fst_1267_, 0);
lean_inc(v_pos_1271_);
v___x_1272_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__1___flat___redArg(v___f_1261_, v___f_1262_, v___f_1263_, v_fst_1267_, v_count_1264_);
v_fst_1273_ = lean_ctor_get(v___x_1272_, 0);
v_isSharedCheck_1320_ = !lean_is_exclusive(v___x_1272_);
if (v_isSharedCheck_1320_ == 0)
{
lean_object* v_unused_1321_; 
v_unused_1321_ = lean_ctor_get(v___x_1272_, 1);
lean_dec(v_unused_1321_);
v___x_1275_ = v___x_1272_;
v_isShared_1276_ = v_isSharedCheck_1320_;
goto v_resetjp_1274_;
}
else
{
lean_inc(v_fst_1273_);
lean_dec(v___x_1272_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1320_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v_pos_1277_; lean_object* v_stop_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1318_; 
v_pos_1277_ = lean_ctor_get(v_fst_1273_, 0);
v_stop_1278_ = lean_ctor_get(v_fst_1273_, 1);
v_isSharedCheck_1318_ = !lean_is_exclusive(v_fst_1273_);
if (v_isSharedCheck_1318_ == 0)
{
lean_object* v_unused_1319_; 
v_unused_1319_ = lean_ctor_get(v_fst_1273_, 2);
lean_dec(v_unused_1319_);
v___x_1280_ = v_fst_1273_;
v_isShared_1281_ = v_isSharedCheck_1318_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_stop_1278_);
lean_inc(v_pos_1277_);
lean_dec(v_fst_1273_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1318_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
lean_object* v___x_1282_; lean_object* v___y_1284_; lean_object* v___x_1295_; lean_object* v___x_1296_; uint8_t v___x_1308_; uint8_t v___x_1309_; uint8_t v___x_1310_; 
v___x_1282_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_1242_, v_pos_1271_);
v___x_1295_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_1277_, v_stop_1278_);
v___x_1296_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(v_s_1235_, v___x_1295_);
v___x_1308_ = 0;
v___x_1309_ = lean_unbox(v_val_1257_);
v___x_1310_ = l_Lean_Markdown_instBEqFenceChar_beq(v___x_1309_, v___x_1308_);
if (v___x_1310_ == 0)
{
goto v___jp_1297_;
}
else
{
lean_object* v_startInclusive_1311_; lean_object* v_endExclusive_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; 
v_startInclusive_1311_ = lean_ctor_get(v___x_1296_, 0);
v_endExclusive_1312_ = lean_ctor_get(v___x_1296_, 1);
v___x_1313_ = lean_nat_add(v___f_1262_, v_startInclusive_1311_);
v___x_1314_ = lean_nat_add(v___f_1262_, v_endExclusive_1312_);
v___x_1315_ = lean_box(0);
v___x_1316_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___redArg(v___x_1314_, v___x_1313_, v___f_1261_, v_count_1264_, v___x_1315_);
lean_dec(v___x_1313_);
lean_dec(v___x_1314_);
if (lean_obj_tag(v___x_1316_) == 0)
{
lean_object* v___x_1317_; 
lean_dec_ref(v___x_1296_);
lean_dec_ref(v___x_1282_);
lean_del_object(v___x_1280_);
lean_del_object(v___x_1275_);
lean_dec(v_snd_1268_);
lean_del_object(v___x_1259_);
lean_dec(v_val_1257_);
lean_del_object(v___x_1252_);
lean_dec(v_indent_1238_);
v___x_1317_ = lean_box(0);
return v___x_1317_;
}
else
{
lean_dec_ref_known(v___x_1316_, 1);
goto v___jp_1297_;
}
}
v___jp_1283_:
{
lean_object* v___x_1286_; 
if (v_isShared_1281_ == 0)
{
lean_ctor_set(v___x_1280_, 2, v___y_1284_);
lean_ctor_set(v___x_1280_, 1, v_indent_1238_);
lean_ctor_set(v___x_1280_, 0, v_snd_1268_);
v___x_1286_ = v___x_1280_;
goto v_reusejp_1285_;
}
else
{
lean_object* v_reuseFailAlloc_1294_; 
v_reuseFailAlloc_1294_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1294_, 0, v_snd_1268_);
lean_ctor_set(v_reuseFailAlloc_1294_, 1, v_indent_1238_);
lean_ctor_set(v_reuseFailAlloc_1294_, 2, v___y_1284_);
v___x_1286_ = v_reuseFailAlloc_1294_;
goto v_reusejp_1285_;
}
v_reusejp_1285_:
{
uint8_t v___x_1287_; lean_object* v___x_1289_; 
v___x_1287_ = lean_unbox(v_val_1257_);
lean_dec(v_val_1257_);
lean_ctor_set_uint8(v___x_1286_, sizeof(void*)*3, v___x_1287_);
if (v_isShared_1276_ == 0)
{
lean_ctor_set(v___x_1275_, 1, v___x_1282_);
lean_ctor_set(v___x_1275_, 0, v___x_1286_);
v___x_1289_ = v___x_1275_;
goto v_reusejp_1288_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v___x_1286_);
lean_ctor_set(v_reuseFailAlloc_1293_, 1, v___x_1282_);
v___x_1289_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1288_;
}
v_reusejp_1288_:
{
lean_object* v___x_1291_; 
if (v_isShared_1260_ == 0)
{
lean_ctor_set(v___x_1259_, 0, v___x_1289_);
v___x_1291_ = v___x_1259_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1292_; 
v_reuseFailAlloc_1292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1292_, 0, v___x_1289_);
v___x_1291_ = v_reuseFailAlloc_1292_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
return v___x_1291_;
}
}
}
}
v___jp_1297_:
{
lean_object* v_startInclusive_1298_; lean_object* v_endExclusive_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; uint8_t v___x_1303_; 
v_startInclusive_1298_ = lean_ctor_get(v___x_1296_, 0);
v_endExclusive_1299_ = lean_ctor_get(v___x_1296_, 1);
v___x_1300_ = lean_nat_add(v___f_1262_, v_startInclusive_1298_);
v___x_1301_ = lean_nat_add(v___f_1262_, v_endExclusive_1299_);
v___x_1302_ = lean_nat_sub(v___x_1301_, v___x_1300_);
lean_dec(v___x_1300_);
lean_dec(v___x_1301_);
v___x_1303_ = lean_nat_dec_eq(v___x_1302_, v_count_1264_);
lean_dec(v___x_1302_);
if (v___x_1303_ == 0)
{
lean_object* v___x_1305_; 
if (v_isShared_1253_ == 0)
{
lean_ctor_set(v___x_1252_, 0, v___x_1296_);
v___x_1305_ = v___x_1252_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1296_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
v___y_1284_ = v___x_1305_;
goto v___jp_1283_;
}
}
else
{
lean_object* v___x_1307_; 
lean_dec_ref(v___x_1296_);
lean_del_object(v___x_1252_);
v___x_1307_ = lean_box(0);
v___y_1284_ = v___x_1307_;
goto v___jp_1283_;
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
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f___boxed(lean_object* v_s_1324_, lean_object* v_line_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f(v_s_1324_, v_line_1325_);
lean_dec_ref(v_s_1324_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat(lean_object* v_str_1327_, lean_object* v_startInclusive_1328_, lean_object* v_endExclusive_1329_, uint8_t v_val_1330_, lean_object* v_inst_1331_, lean_object* v_fst_1332_, lean_object* v_snd_1333_){
_start:
{
lean_object* v___x_1334_; 
v___x_1334_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___redArg(v_str_1327_, v_startInclusive_1328_, v_endExclusive_1329_, v_val_1330_, v_fst_1332_, v_snd_1333_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___boxed(lean_object* v_str_1335_, lean_object* v_startInclusive_1336_, lean_object* v_endExclusive_1337_, lean_object* v_val_1338_, lean_object* v_inst_1339_, lean_object* v_fst_1340_, lean_object* v_snd_1341_){
_start:
{
uint8_t v_val_5258__boxed_1342_; lean_object* v_res_1343_; 
v_val_5258__boxed_1342_ = lean_unbox(v_val_1338_);
v_res_1343_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat(v_str_1335_, v_startInclusive_1336_, v_endExclusive_1337_, v_val_5258__boxed_1342_, v_inst_1339_, v_fst_1340_, v_snd_1341_);
lean_dec(v_endExclusive_1337_);
lean_dec(v_startInclusive_1336_);
lean_dec_ref(v_str_1335_);
return v_res_1343_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0(lean_object* v_s_1344_, uint8_t v_val_1345_, lean_object* v_inst_1346_, lean_object* v_a_1347_){
_start:
{
lean_object* v___f_1348_; lean_object* v___f_1349_; lean_object* v___f_1350_; lean_object* v___f_1351_; lean_object* v___f_1352_; lean_object* v___x_1353_; 
v___f_1348_ = lean_ctor_get(v_s_1344_, 0);
v___f_1349_ = lean_ctor_get(v_s_1344_, 1);
v___f_1350_ = lean_ctor_get(v_s_1344_, 2);
v___f_1351_ = lean_ctor_get(v_a_1347_, 0);
lean_inc(v___f_1351_);
v___f_1352_ = lean_ctor_get(v_a_1347_, 1);
lean_inc(v___f_1352_);
lean_dec_ref(v_a_1347_);
v___x_1353_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___flat___redArg(v___f_1348_, v___f_1349_, v___f_1350_, v_val_1345_, v___f_1351_, v___f_1352_);
return v___x_1353_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0___boxed(lean_object* v_s_1354_, lean_object* v_val_1355_, lean_object* v_inst_1356_, lean_object* v_a_1357_){
_start:
{
uint8_t v_val_5266__boxed_1358_; lean_object* v_res_1359_; 
v_val_5266__boxed_1358_ = lean_unbox(v_val_1355_);
v_res_1359_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__0(v_s_1354_, v_val_5266__boxed_1358_, v_inst_1356_, v_a_1357_);
lean_dec_ref(v_s_1354_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1(lean_object* v___x_1360_, lean_object* v___x_1361_, lean_object* v___x_1362_, lean_object* v___x_1363_, lean_object* v_inst_1364_, lean_object* v_R_1365_, lean_object* v_a_1366_, lean_object* v_b_1367_, lean_object* v_c_1368_){
_start:
{
lean_object* v___x_1369_; 
v___x_1369_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___redArg(v___x_1360_, v___x_1361_, v___x_1363_, v_a_1366_, v_b_1367_);
return v___x_1369_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1___boxed(lean_object* v___x_1370_, lean_object* v___x_1371_, lean_object* v___x_1372_, lean_object* v___x_1373_, lean_object* v_inst_1374_, lean_object* v_R_1375_, lean_object* v_a_1376_, lean_object* v_b_1377_, lean_object* v_c_1378_){
_start:
{
lean_object* v_res_1379_; 
v_res_1379_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f_spec__1(v___x_1370_, v___x_1371_, v___x_1372_, v___x_1373_, v_inst_1374_, v_R_1375_, v_a_1376_, v_b_1377_, v_c_1378_);
lean_dec_ref(v___x_1373_);
lean_dec_ref(v___x_1372_);
lean_dec(v___x_1371_);
lean_dec(v___x_1370_);
return v_res_1379_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceClose_x3f(lean_object* v_s_1380_, lean_object* v_line_1381_, lean_object* v_info_1382_){
_start:
{
lean_object* v_after_1383_; lean_object* v_indent_1384_; lean_object* v___x_1385_; uint8_t v___x_1386_; 
v_after_1383_ = lean_ctor_get(v_line_1381_, 0);
lean_inc_ref(v_after_1383_);
v_indent_1384_ = lean_ctor_get(v_line_1381_, 1);
lean_inc(v_indent_1384_);
lean_dec_ref(v_line_1381_);
v___x_1385_ = lean_unsigned_to_nat(3u);
v___x_1386_ = lean_nat_dec_le(v_indent_1384_, v___x_1385_);
lean_dec(v_indent_1384_);
if (v___x_1386_ == 0)
{
lean_object* v___x_1387_; 
lean_dec_ref(v_after_1383_);
v___x_1387_ = lean_box(0);
return v___x_1387_;
}
else
{
lean_object* v_pos_1388_; lean_object* v_stop_1389_; lean_object* v___y_1391_; lean_object* v___x_1413_; lean_object* v___x_1414_; uint8_t v___x_1415_; 
v_pos_1388_ = lean_ctor_get(v_after_1383_, 0);
lean_inc(v_pos_1388_);
v_stop_1389_ = lean_ctor_get(v_after_1383_, 1);
v___x_1413_ = lean_unsigned_to_nat(1u);
v___x_1414_ = lean_nat_add(v_pos_1388_, v___x_1413_);
v___x_1415_ = lean_nat_dec_le(v___x_1414_, v_stop_1389_);
lean_dec(v___x_1414_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; 
v___x_1416_ = lean_box(0);
v___y_1391_ = v___x_1416_;
goto v___jp_1390_;
}
else
{
lean_object* v___x_1417_; 
v___x_1417_ = l_String_Slice_Pos_get_x3f(v_s_1380_, v_pos_1388_);
v___y_1391_ = v___x_1417_;
goto v___jp_1390_;
}
v___jp_1390_:
{
uint8_t v_fenceChar_1392_; lean_object* v_fenceLen_1393_; uint32_t v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; uint8_t v___x_1397_; 
v_fenceChar_1392_ = lean_ctor_get_uint8(v_info_1382_, sizeof(void*)*3);
v_fenceLen_1393_ = lean_ctor_get(v_info_1382_, 0);
v___x_1394_ = l_Lean_Markdown_FenceChar_toChar(v_fenceChar_1392_);
v___x_1395_ = lean_box_uint32(v___x_1394_);
v___x_1396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1396_, 0, v___x_1395_);
v___x_1397_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___y_1391_, v___x_1396_);
lean_dec_ref_known(v___x_1396_, 1);
lean_dec(v___y_1391_);
if (v___x_1397_ == 0)
{
lean_object* v___x_1398_; 
lean_dec(v_pos_1388_);
lean_dec_ref(v_after_1383_);
v___x_1398_ = lean_box(0);
return v___x_1398_;
}
else
{
lean_object* v___f_1399_; lean_object* v___f_1400_; lean_object* v___f_1401_; lean_object* v_count_1402_; lean_object* v___x_1403_; lean_object* v_fst_1404_; lean_object* v_snd_1405_; uint8_t v___x_1406_; 
v___f_1399_ = lean_ctor_get(v_s_1380_, 0);
v___f_1400_ = lean_ctor_get(v_s_1380_, 1);
v___f_1401_ = lean_ctor_get(v_s_1380_, 2);
v_count_1402_ = lean_unsigned_to_nat(0u);
v___x_1403_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f_spec__0___flat___redArg(v___f_1399_, v___f_1400_, v___f_1401_, v___x_1394_, v_after_1383_, v_count_1402_);
v_fst_1404_ = lean_ctor_get(v___x_1403_, 0);
lean_inc(v_fst_1404_);
v_snd_1405_ = lean_ctor_get(v___x_1403_, 1);
lean_inc(v_snd_1405_);
lean_dec_ref(v___x_1403_);
v___x_1406_ = lean_nat_dec_le(v_fenceLen_1393_, v_snd_1405_);
lean_dec(v_snd_1405_);
if (v___x_1406_ == 0)
{
lean_object* v___x_1407_; 
lean_dec(v_fst_1404_);
lean_dec(v_pos_1388_);
v___x_1407_ = lean_box(0);
return v___x_1407_;
}
else
{
uint8_t v___x_1408_; 
lean_inc(v_fst_1404_);
v___x_1408_ = l_Lean_Markdown_Cursor_isBlank(v_s_1380_, v_fst_1404_);
if (v___x_1408_ == 0)
{
lean_object* v___x_1409_; 
lean_dec(v_fst_1404_);
lean_dec(v_pos_1388_);
v___x_1409_ = lean_box(0);
return v___x_1409_;
}
else
{
lean_object* v_pos_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; 
v_pos_1410_ = lean_ctor_get(v_fst_1404_, 0);
lean_inc(v_pos_1410_);
lean_dec(v_fst_1404_);
v___x_1411_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_1388_, v_pos_1410_);
v___x_1412_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1412_, 0, v___x_1411_);
return v___x_1412_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceClose_x3f___boxed(lean_object* v_s_1418_, lean_object* v_line_1419_, lean_object* v_info_1420_){
_start:
{
lean_object* v_res_1421_; 
v_res_1421_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceClose_x3f(v_s_1418_, v_line_1419_, v_info_1420_);
lean_dec_ref(v_info_1420_);
lean_dec_ref(v_s_1418_);
return v_res_1421_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_1422_; lean_object* v___x_1423_; 
v___x_1422_ = 62;
v___x_1423_ = lean_box_uint32(v___x_1422_);
return v___x_1423_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0(void){
_start:
{
lean_object* v___x_1424_; lean_object* v___x_1425_; 
v___x_1424_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0___boxed__const__1;
v___x_1425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1425_, 0, v___x_1424_);
return v___x_1425_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f(lean_object* v_s_1426_, lean_object* v_line_1427_){
_start:
{
lean_object* v_after_1428_; lean_object* v_indent_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1530_; 
v_after_1428_ = lean_ctor_get(v_line_1427_, 0);
v_indent_1429_ = lean_ctor_get(v_line_1427_, 1);
v_isSharedCheck_1530_ = !lean_is_exclusive(v_line_1427_);
if (v_isSharedCheck_1530_ == 0)
{
v___x_1431_ = v_line_1427_;
v_isShared_1432_ = v_isSharedCheck_1530_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_indent_1429_);
lean_inc(v_after_1428_);
lean_dec(v_line_1427_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1530_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
lean_object* v___x_1433_; uint8_t v___x_1434_; 
v___x_1433_ = lean_unsigned_to_nat(3u);
v___x_1434_ = lean_nat_dec_le(v_indent_1429_, v___x_1433_);
lean_dec(v_indent_1429_);
if (v___x_1434_ == 0)
{
lean_object* v___x_1435_; 
lean_del_object(v___x_1431_);
lean_dec_ref(v_after_1428_);
v___x_1435_ = lean_box(0);
return v___x_1435_;
}
else
{
lean_object* v_pos_1436_; lean_object* v_stop_1437_; lean_object* v_col_1438_; lean_object* v___y_1440_; lean_object* v___y_1441_; lean_object* v___y_1447_; lean_object* v_pos_1448_; lean_object* v_stop_1449_; lean_object* v_col_1450_; lean_object* v___y_1501_; lean_object* v___x_1525_; lean_object* v___x_1526_; uint8_t v___x_1527_; 
v_pos_1436_ = lean_ctor_get(v_after_1428_, 0);
lean_inc(v_pos_1436_);
v_stop_1437_ = lean_ctor_get(v_after_1428_, 1);
lean_inc(v_stop_1437_);
v_col_1438_ = lean_ctor_get(v_after_1428_, 2);
lean_inc(v_col_1438_);
v___x_1525_ = lean_unsigned_to_nat(1u);
v___x_1526_ = lean_nat_add(v_pos_1436_, v___x_1525_);
v___x_1527_ = lean_nat_dec_le(v___x_1526_, v_stop_1437_);
lean_dec(v___x_1526_);
if (v___x_1527_ == 0)
{
lean_object* v___x_1528_; 
v___x_1528_ = lean_box(0);
v___y_1501_ = v___x_1528_;
goto v___jp_1500_;
}
else
{
lean_object* v___x_1529_; 
v___x_1529_ = l_String_Slice_Pos_get_x3f(v_s_1426_, v_pos_1436_);
v___y_1501_ = v___x_1529_;
goto v___jp_1500_;
}
v___jp_1439_:
{
lean_object* v___x_1443_; 
if (v_isShared_1432_ == 0)
{
lean_ctor_set(v___x_1431_, 1, v___y_1440_);
lean_ctor_set(v___x_1431_, 0, v___y_1441_);
v___x_1443_ = v___x_1431_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v___y_1441_);
lean_ctor_set(v_reuseFailAlloc_1445_, 1, v___y_1440_);
v___x_1443_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
lean_object* v___x_1444_; 
v___x_1444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1444_, 0, v___x_1443_);
return v___x_1444_;
}
}
v___jp_1446_:
{
lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; uint8_t v___x_1454_; 
lean_inc(v_pos_1448_);
v___x_1451_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_1436_, v_pos_1448_);
v___x_1452_ = lean_unsigned_to_nat(1u);
v___x_1453_ = lean_nat_add(v_pos_1448_, v___x_1452_);
v___x_1454_ = lean_nat_dec_le(v___x_1453_, v_stop_1449_);
lean_dec(v___x_1453_);
if (v___x_1454_ == 0)
{
lean_dec(v_col_1450_);
lean_dec(v_stop_1449_);
lean_dec(v_pos_1448_);
v___y_1440_ = v___y_1447_;
v___y_1441_ = v___x_1451_;
goto v___jp_1439_;
}
else
{
lean_object* v___x_1455_; 
v___x_1455_ = l_String_Slice_Pos_get_x3f(v_s_1426_, v_pos_1448_);
if (lean_obj_tag(v___x_1455_) == 1)
{
lean_object* v_val_1456_; lean_object* v___x_1458_; uint8_t v_isShared_1459_; uint8_t v_isSharedCheck_1499_; 
v_val_1456_ = lean_ctor_get(v___x_1455_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1455_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1458_ = v___x_1455_;
v_isShared_1459_ = v_isSharedCheck_1499_;
goto v_resetjp_1457_;
}
else
{
lean_inc(v_val_1456_);
lean_dec(v___x_1455_);
v___x_1458_ = lean_box(0);
v_isShared_1459_ = v_isSharedCheck_1499_;
goto v_resetjp_1457_;
}
v_resetjp_1457_:
{
uint32_t v___x_1460_; uint32_t v___x_1461_; uint8_t v___x_1462_; 
v___x_1460_ = 32;
v___x_1461_ = lean_unbox_uint32(v_val_1456_);
v___x_1462_ = lean_uint32_dec_eq(v___x_1461_, v___x_1460_);
if (v___x_1462_ == 0)
{
uint32_t v___x_1463_; uint32_t v___x_1464_; uint8_t v___x_1465_; 
v___x_1463_ = 9;
v___x_1464_ = lean_unbox_uint32(v_val_1456_);
lean_dec(v_val_1456_);
v___x_1465_ = lean_uint32_dec_eq(v___x_1464_, v___x_1463_);
if (v___x_1465_ == 0)
{
lean_del_object(v___x_1458_);
lean_dec(v_col_1450_);
lean_dec(v_stop_1449_);
lean_dec(v_pos_1448_);
v___y_1440_ = v___y_1447_;
v___y_1441_ = v___x_1451_;
goto v___jp_1439_;
}
else
{
lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; uint8_t v___x_1469_; 
lean_dec_ref(v___y_1447_);
lean_del_object(v___x_1431_);
v___x_1466_ = lean_unsigned_to_nat(4u);
v___x_1467_ = lean_nat_mod(v_col_1450_, v___x_1466_);
v___x_1468_ = lean_nat_sub(v___x_1466_, v___x_1467_);
lean_dec(v___x_1467_);
v___x_1469_ = lean_nat_dec_eq(v___x_1468_, v___x_1452_);
lean_dec(v___x_1468_);
if (v___x_1469_ == 0)
{
lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1474_; 
v___x_1470_ = lean_nat_add(v_col_1450_, v___x_1452_);
lean_dec(v_col_1450_);
v___x_1471_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1471_, 0, v_pos_1448_);
lean_ctor_set(v___x_1471_, 1, v_stop_1449_);
lean_ctor_set(v___x_1471_, 2, v___x_1470_);
lean_ctor_set_uint8(v___x_1471_, sizeof(void*)*3, v___x_1465_);
v___x_1472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1472_, 0, v___x_1451_);
lean_ctor_set(v___x_1472_, 1, v___x_1471_);
if (v_isShared_1459_ == 0)
{
lean_ctor_set(v___x_1458_, 0, v___x_1472_);
v___x_1474_ = v___x_1458_;
goto v_reusejp_1473_;
}
else
{
lean_object* v_reuseFailAlloc_1475_; 
v_reuseFailAlloc_1475_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1475_, 0, v___x_1472_);
v___x_1474_ = v_reuseFailAlloc_1475_;
goto v_reusejp_1473_;
}
v_reusejp_1473_:
{
return v___x_1474_;
}
}
else
{
lean_object* v_str_1476_; lean_object* v_startInclusive_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1485_; 
v_str_1476_ = lean_ctor_get(v_s_1426_, 0);
v_startInclusive_1477_ = lean_ctor_get(v_s_1426_, 1);
v___x_1478_ = lean_nat_add(v_startInclusive_1477_, v_pos_1448_);
lean_dec(v_pos_1448_);
v___x_1479_ = lean_string_utf8_next_fast(v_str_1476_, v___x_1478_);
lean_dec(v___x_1478_);
v___x_1480_ = lean_nat_sub(v___x_1479_, v_startInclusive_1477_);
v___x_1481_ = lean_nat_add(v_col_1450_, v___x_1452_);
lean_dec(v_col_1450_);
v___x_1482_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1482_, 0, v___x_1480_);
lean_ctor_set(v___x_1482_, 1, v_stop_1449_);
lean_ctor_set(v___x_1482_, 2, v___x_1481_);
lean_ctor_set_uint8(v___x_1482_, sizeof(void*)*3, v___x_1462_);
v___x_1483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1483_, 0, v___x_1451_);
lean_ctor_set(v___x_1483_, 1, v___x_1482_);
if (v_isShared_1459_ == 0)
{
lean_ctor_set(v___x_1458_, 0, v___x_1483_);
v___x_1485_ = v___x_1458_;
goto v_reusejp_1484_;
}
else
{
lean_object* v_reuseFailAlloc_1486_; 
v_reuseFailAlloc_1486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1486_, 0, v___x_1483_);
v___x_1485_ = v_reuseFailAlloc_1486_;
goto v_reusejp_1484_;
}
v_reusejp_1484_:
{
return v___x_1485_;
}
}
}
}
else
{
lean_object* v_str_1487_; lean_object* v_startInclusive_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; uint8_t v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1497_; 
lean_dec(v_val_1456_);
lean_dec_ref(v___y_1447_);
lean_del_object(v___x_1431_);
v_str_1487_ = lean_ctor_get(v_s_1426_, 0);
v_startInclusive_1488_ = lean_ctor_get(v_s_1426_, 1);
v___x_1489_ = lean_nat_add(v_startInclusive_1488_, v_pos_1448_);
lean_dec(v_pos_1448_);
v___x_1490_ = lean_string_utf8_next_fast(v_str_1487_, v___x_1489_);
lean_dec(v___x_1489_);
v___x_1491_ = lean_nat_sub(v___x_1490_, v_startInclusive_1488_);
v___x_1492_ = lean_nat_add(v_col_1450_, v___x_1452_);
lean_dec(v_col_1450_);
v___x_1493_ = 0;
v___x_1494_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1494_, 0, v___x_1491_);
lean_ctor_set(v___x_1494_, 1, v_stop_1449_);
lean_ctor_set(v___x_1494_, 2, v___x_1492_);
lean_ctor_set_uint8(v___x_1494_, sizeof(void*)*3, v___x_1493_);
v___x_1495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1495_, 0, v___x_1451_);
lean_ctor_set(v___x_1495_, 1, v___x_1494_);
if (v_isShared_1459_ == 0)
{
lean_ctor_set(v___x_1458_, 0, v___x_1495_);
v___x_1497_ = v___x_1458_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v___x_1495_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
}
else
{
lean_dec(v___x_1455_);
lean_dec(v_col_1450_);
lean_dec(v_stop_1449_);
lean_dec(v_pos_1448_);
v___y_1440_ = v___y_1447_;
v___y_1441_ = v___x_1451_;
goto v___jp_1439_;
}
}
}
v___jp_1500_:
{
lean_object* v___x_1502_; uint8_t v___x_1503_; 
v___x_1502_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0);
v___x_1503_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___y_1501_, v___x_1502_);
lean_dec(v___y_1501_);
if (v___x_1503_ == 0)
{
lean_object* v___x_1504_; 
lean_dec(v_col_1438_);
lean_dec(v_stop_1437_);
lean_dec(v_pos_1436_);
lean_del_object(v___x_1431_);
lean_dec_ref(v_after_1428_);
v___x_1504_ = lean_box(0);
return v___x_1504_;
}
else
{
lean_object* v___x_1505_; lean_object* v___x_1506_; uint8_t v___x_1507_; 
v___x_1505_ = lean_unsigned_to_nat(1u);
v___x_1506_ = lean_nat_add(v_pos_1436_, v___x_1505_);
v___x_1507_ = lean_nat_dec_le(v___x_1506_, v_stop_1437_);
lean_dec(v___x_1506_);
if (v___x_1507_ == 0)
{
lean_inc(v_pos_1436_);
v___y_1447_ = v_after_1428_;
v_pos_1448_ = v_pos_1436_;
v_stop_1449_ = v_stop_1437_;
v_col_1450_ = v_col_1438_;
goto v___jp_1446_;
}
else
{
lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1521_; 
v_isSharedCheck_1521_ = !lean_is_exclusive(v_after_1428_);
if (v_isSharedCheck_1521_ == 0)
{
lean_object* v_unused_1522_; lean_object* v_unused_1523_; lean_object* v_unused_1524_; 
v_unused_1522_ = lean_ctor_get(v_after_1428_, 2);
lean_dec(v_unused_1522_);
v_unused_1523_ = lean_ctor_get(v_after_1428_, 1);
lean_dec(v_unused_1523_);
v_unused_1524_ = lean_ctor_get(v_after_1428_, 0);
lean_dec(v_unused_1524_);
v___x_1509_ = v_after_1428_;
v_isShared_1510_ = v_isSharedCheck_1521_;
goto v_resetjp_1508_;
}
else
{
lean_dec(v_after_1428_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1521_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v_str_1511_; lean_object* v_startInclusive_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; uint8_t v___x_1517_; lean_object* v___x_1519_; 
v_str_1511_ = lean_ctor_get(v_s_1426_, 0);
v_startInclusive_1512_ = lean_ctor_get(v_s_1426_, 1);
v___x_1513_ = lean_nat_add(v_startInclusive_1512_, v_pos_1436_);
v___x_1514_ = lean_string_utf8_next_fast(v_str_1511_, v___x_1513_);
lean_dec(v___x_1513_);
v___x_1515_ = lean_nat_sub(v___x_1514_, v_startInclusive_1512_);
v___x_1516_ = lean_nat_add(v_col_1438_, v___x_1505_);
lean_dec(v_col_1438_);
v___x_1517_ = 0;
lean_inc(v___x_1516_);
lean_inc(v_stop_1437_);
lean_inc(v___x_1515_);
if (v_isShared_1510_ == 0)
{
lean_ctor_set(v___x_1509_, 2, v___x_1516_);
lean_ctor_set(v___x_1509_, 0, v___x_1515_);
v___x_1519_ = v___x_1509_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v___x_1515_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_stop_1437_);
lean_ctor_set(v_reuseFailAlloc_1520_, 2, v___x_1516_);
v___x_1519_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
lean_ctor_set_uint8(v___x_1519_, sizeof(void*)*3, v___x_1517_);
v___y_1447_ = v___x_1519_;
v_pos_1448_ = v___x_1515_;
v_stop_1449_ = v_stop_1437_;
v_col_1450_ = v___x_1516_;
goto v___jp_1446_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___boxed(lean_object* v_s_1531_, lean_object* v_line_1532_){
_start:
{
lean_object* v_res_1533_; 
v_res_1533_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f(v_s_1531_, v_line_1532_);
lean_dec_ref(v_s_1531_);
return v_res_1533_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___lam__0(lean_object* v_s_1534_, lean_object* v_afterMarker_1535_){
_start:
{
lean_object* v_pos_1536_; lean_object* v_stop_1537_; lean_object* v_col_1538_; uint8_t v_partialTab_1539_; uint8_t v___x_1540_; 
v_pos_1536_ = lean_ctor_get(v_afterMarker_1535_, 0);
v_stop_1537_ = lean_ctor_get(v_afterMarker_1535_, 1);
v_col_1538_ = lean_ctor_get(v_afterMarker_1535_, 2);
v_partialTab_1539_ = lean_ctor_get_uint8(v_afterMarker_1535_, sizeof(void*)*3);
v___x_1540_ = lean_nat_dec_le(v_stop_1537_, v_pos_1536_);
if (v___x_1540_ == 0)
{
lean_object* v___x_1541_; lean_object* v___x_1542_; uint8_t v___x_1543_; 
v___x_1541_ = lean_unsigned_to_nat(1u);
v___x_1542_ = lean_nat_add(v_pos_1536_, v___x_1541_);
v___x_1543_ = lean_nat_dec_le(v___x_1542_, v_stop_1537_);
lean_dec(v___x_1542_);
if (v___x_1543_ == 0)
{
lean_object* v___x_1544_; 
lean_dec_ref(v_afterMarker_1535_);
v___x_1544_ = lean_box(0);
return v___x_1544_;
}
else
{
lean_object* v___x_1545_; 
v___x_1545_ = l_String_Slice_Pos_get_x3f(v_s_1534_, v_pos_1536_);
if (lean_obj_tag(v___x_1545_) == 0)
{
lean_object* v___x_1546_; 
lean_dec_ref(v_afterMarker_1535_);
v___x_1546_ = lean_box(0);
return v___x_1546_;
}
else
{
lean_object* v_val_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1575_; 
v_val_1547_ = lean_ctor_get(v___x_1545_, 0);
v_isSharedCheck_1575_ = !lean_is_exclusive(v___x_1545_);
if (v_isSharedCheck_1575_ == 0)
{
v___x_1549_ = v___x_1545_;
v_isShared_1550_ = v_isSharedCheck_1575_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_val_1547_);
lean_dec(v___x_1545_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1575_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v___y_1552_; uint32_t v___x_1568_; uint32_t v___x_1569_; uint8_t v___x_1570_; 
v___x_1568_ = 32;
v___x_1569_ = lean_unbox_uint32(v_val_1547_);
v___x_1570_ = lean_uint32_dec_eq(v___x_1569_, v___x_1568_);
if (v___x_1570_ == 0)
{
uint32_t v___x_1571_; uint32_t v___x_1572_; uint8_t v___x_1573_; 
v___x_1571_ = 9;
v___x_1572_ = lean_unbox_uint32(v_val_1547_);
lean_dec(v_val_1547_);
v___x_1573_ = lean_uint32_dec_eq(v___x_1572_, v___x_1571_);
if (v___x_1573_ == 0)
{
lean_object* v___x_1574_; 
lean_del_object(v___x_1549_);
lean_dec_ref(v_afterMarker_1535_);
v___x_1574_ = lean_box(0);
return v___x_1574_;
}
else
{
goto v___jp_1559_;
}
}
else
{
lean_dec(v_val_1547_);
goto v___jp_1559_;
}
v___jp_1551_:
{
lean_object* v___x_1553_; lean_object* v_fst_1554_; lean_object* v___x_1556_; 
v___x_1553_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped(v_s_1534_, v_afterMarker_1535_, v___y_1552_);
v_fst_1554_ = lean_ctor_get(v___x_1553_, 0);
lean_inc(v_fst_1554_);
lean_dec_ref(v___x_1553_);
if (v_isShared_1550_ == 0)
{
lean_ctor_set(v___x_1549_, 0, v_fst_1554_);
v___x_1556_ = v___x_1549_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v_fst_1554_);
v___x_1556_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
return v___x_1556_;
}
}
v___jp_1558_:
{
v___y_1552_ = v___x_1541_;
goto v___jp_1551_;
}
v___jp_1559_:
{
lean_object* v___x_1560_; lean_object* v_fst_1561_; lean_object* v_snd_1562_; lean_object* v_pos_1563_; lean_object* v_stop_1564_; uint8_t v___x_1565_; 
lean_inc_ref(v_afterMarker_1535_);
v___x_1560_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols(v_s_1534_, v_afterMarker_1535_);
v_fst_1561_ = lean_ctor_get(v___x_1560_, 0);
lean_inc(v_fst_1561_);
v_snd_1562_ = lean_ctor_get(v___x_1560_, 1);
lean_inc(v_snd_1562_);
lean_dec_ref(v___x_1560_);
v_pos_1563_ = lean_ctor_get(v_fst_1561_, 0);
lean_inc(v_pos_1563_);
v_stop_1564_ = lean_ctor_get(v_fst_1561_, 1);
lean_inc(v_stop_1564_);
lean_dec(v_fst_1561_);
v___x_1565_ = lean_nat_dec_le(v_stop_1564_, v_pos_1563_);
lean_dec(v_pos_1563_);
lean_dec(v_stop_1564_);
if (v___x_1565_ == 0)
{
lean_object* v___x_1566_; uint8_t v___x_1567_; 
v___x_1566_ = lean_unsigned_to_nat(5u);
v___x_1567_ = lean_nat_dec_le(v___x_1566_, v_snd_1562_);
if (v___x_1567_ == 0)
{
v___y_1552_ = v_snd_1562_;
goto v___jp_1551_;
}
else
{
lean_dec(v_snd_1562_);
goto v___jp_1558_;
}
}
else
{
lean_dec(v_snd_1562_);
goto v___jp_1558_;
}
}
}
}
}
}
else
{
lean_object* v___x_1577_; uint8_t v_isShared_1578_; uint8_t v_isSharedCheck_1585_; 
lean_inc(v_col_1538_);
lean_inc(v_stop_1537_);
lean_inc(v_pos_1536_);
v_isSharedCheck_1585_ = !lean_is_exclusive(v_afterMarker_1535_);
if (v_isSharedCheck_1585_ == 0)
{
lean_object* v_unused_1586_; lean_object* v_unused_1587_; lean_object* v_unused_1588_; 
v_unused_1586_ = lean_ctor_get(v_afterMarker_1535_, 2);
lean_dec(v_unused_1586_);
v_unused_1587_ = lean_ctor_get(v_afterMarker_1535_, 1);
lean_dec(v_unused_1587_);
v_unused_1588_ = lean_ctor_get(v_afterMarker_1535_, 0);
lean_dec(v_unused_1588_);
v___x_1577_ = v_afterMarker_1535_;
v_isShared_1578_ = v_isSharedCheck_1585_;
goto v_resetjp_1576_;
}
else
{
lean_dec(v_afterMarker_1535_);
v___x_1577_ = lean_box(0);
v_isShared_1578_ = v_isSharedCheck_1585_;
goto v_resetjp_1576_;
}
v_resetjp_1576_:
{
lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1582_; 
v___x_1579_ = lean_unsigned_to_nat(1u);
v___x_1580_ = lean_nat_add(v_col_1538_, v___x_1579_);
lean_dec(v_col_1538_);
if (v_isShared_1578_ == 0)
{
lean_ctor_set(v___x_1577_, 2, v___x_1580_);
v___x_1582_ = v___x_1577_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v_pos_1536_);
lean_ctor_set(v_reuseFailAlloc_1584_, 1, v_stop_1537_);
lean_ctor_set(v_reuseFailAlloc_1584_, 2, v___x_1580_);
lean_ctor_set_uint8(v_reuseFailAlloc_1584_, sizeof(void*)*3, v_partialTab_1539_);
v___x_1582_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
lean_object* v___x_1583_; 
v___x_1583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1583_, 0, v___x_1582_);
return v___x_1583_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___lam__0___boxed(lean_object* v_s_1589_, lean_object* v_afterMarker_1590_){
_start:
{
lean_object* v_res_1591_; 
v_res_1591_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___lam__0(v_s_1589_, v_afterMarker_1590_);
lean_dec_ref(v_s_1589_);
return v_res_1591_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg___usize(lean_object* v_s_1592_, uint32_t v___x_1593_, lean_object* v_fst_1594_, size_t v_fst_1595_, lean_object* v_snd_1596_){
_start:
{
lean_object* v_fst_1597_; size_t v___x_1598_; uint8_t v___x_1599_; 
v_fst_1597_ = lean_usize_to_nat(v_fst_1595_);
v___x_1598_ = ((size_t)10ULL);
v___x_1599_ = lean_usize_dec_lt(v_fst_1595_, v___x_1598_);
if (v___x_1599_ == 0)
{
lean_object* v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; 
v___x_1600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1600_, 0, v_fst_1597_);
lean_ctor_set(v___x_1600_, 1, v_snd_1596_);
v___x_1601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1601_, 0, v_fst_1594_);
lean_ctor_set(v___x_1601_, 1, v___x_1600_);
v___x_1602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1601_);
return v___x_1602_;
}
else
{
lean_object* v_pos_1603_; lean_object* v_stop_1604_; lean_object* v_col_1605_; lean_object* v___x_1610_; lean_object* v___x_1611_; uint8_t v___x_1612_; 
v_pos_1603_ = lean_ctor_get(v_fst_1594_, 0);
v_stop_1604_ = lean_ctor_get(v_fst_1594_, 1);
v_col_1605_ = lean_ctor_get(v_fst_1594_, 2);
v___x_1610_ = lean_unsigned_to_nat(1u);
v___x_1611_ = lean_nat_add(v_pos_1603_, v___x_1610_);
v___x_1612_ = lean_nat_dec_le(v___x_1611_, v_stop_1604_);
lean_dec(v___x_1611_);
if (v___x_1612_ == 0)
{
goto v___jp_1606_;
}
else
{
lean_object* v___x_1613_; 
v___x_1613_ = l_String_Slice_Pos_get_x3f(v_s_1592_, v_pos_1603_);
if (lean_obj_tag(v___x_1613_) == 1)
{
lean_object* v_val_1614_; lean_object* v___x_1616_; uint8_t v_isShared_1617_; uint8_t v_isSharedCheck_1658_; 
v_val_1614_ = lean_ctor_get(v___x_1613_, 0);
v_isSharedCheck_1658_ = !lean_is_exclusive(v___x_1613_);
if (v_isSharedCheck_1658_ == 0)
{
v___x_1616_ = v___x_1613_;
v_isShared_1617_ = v_isSharedCheck_1658_;
goto v_resetjp_1615_;
}
else
{
lean_inc(v_val_1614_);
lean_dec(v___x_1613_);
v___x_1616_ = lean_box(0);
v_isShared_1617_ = v_isSharedCheck_1658_;
goto v_resetjp_1615_;
}
v_resetjp_1615_:
{
uint32_t v___x_1624_; uint32_t v___x_1625_; uint8_t v___x_1626_; 
v___x_1624_ = 48;
v___x_1625_ = lean_unbox_uint32(v_val_1614_);
v___x_1626_ = lean_uint32_dec_le(v___x_1624_, v___x_1625_);
if (v___x_1626_ == 0)
{
lean_dec(v_val_1614_);
goto v___jp_1618_;
}
else
{
uint32_t v___x_1627_; uint32_t v___x_1628_; uint8_t v___x_1629_; 
v___x_1627_ = 57;
v___x_1628_ = lean_unbox_uint32(v_val_1614_);
v___x_1629_ = lean_uint32_dec_le(v___x_1628_, v___x_1627_);
if (v___x_1629_ == 0)
{
lean_dec(v_val_1614_);
goto v___jp_1618_;
}
else
{
lean_object* v___x_1631_; uint8_t v_isShared_1632_; uint8_t v_isSharedCheck_1654_; 
lean_inc(v_col_1605_);
lean_inc(v_stop_1604_);
lean_inc(v_pos_1603_);
lean_del_object(v___x_1616_);
lean_dec(v_fst_1597_);
v_isSharedCheck_1654_ = !lean_is_exclusive(v_fst_1594_);
if (v_isSharedCheck_1654_ == 0)
{
lean_object* v_unused_1655_; lean_object* v_unused_1656_; lean_object* v_unused_1657_; 
v_unused_1655_ = lean_ctor_get(v_fst_1594_, 2);
lean_dec(v_unused_1655_);
v_unused_1656_ = lean_ctor_get(v_fst_1594_, 1);
lean_dec(v_unused_1656_);
v_unused_1657_ = lean_ctor_get(v_fst_1594_, 0);
lean_dec(v_unused_1657_);
v___x_1631_ = v_fst_1594_;
v_isShared_1632_ = v_isSharedCheck_1654_;
goto v_resetjp_1630_;
}
else
{
lean_dec(v_fst_1594_);
v___x_1631_ = lean_box(0);
v_isShared_1632_ = v_isSharedCheck_1654_;
goto v_resetjp_1630_;
}
v_resetjp_1630_:
{
lean_object* v_str_1633_; lean_object* v_startInclusive_1634_; lean_object* v___x_1635_; uint32_t v___x_1636_; uint8_t v___x_1637_; lean_object* v___x_1638_; uint32_t v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1649_; 
v_str_1633_ = lean_ctor_get(v_s_1592_, 0);
v_startInclusive_1634_ = lean_ctor_get(v_s_1592_, 1);
v___x_1635_ = lean_unsigned_to_nat(10u);
v___x_1636_ = 43;
v___x_1637_ = lean_uint32_dec_eq(v___x_1593_, v___x_1636_);
v___x_1638_ = lean_nat_mul(v_snd_1596_, v___x_1635_);
lean_dec(v_snd_1596_);
v___x_1639_ = lean_unbox_uint32(v_val_1614_);
lean_dec(v_val_1614_);
v___x_1640_ = lean_uint32_to_nat(v___x_1639_);
v___x_1641_ = lean_unsigned_to_nat(48u);
v___x_1642_ = lean_nat_sub(v___x_1640_, v___x_1641_);
lean_dec(v___x_1640_);
v___x_1643_ = lean_nat_add(v___x_1638_, v___x_1642_);
lean_dec(v___x_1642_);
lean_dec(v___x_1638_);
v___x_1644_ = lean_nat_add(v_startInclusive_1634_, v_pos_1603_);
lean_dec(v_pos_1603_);
v___x_1645_ = lean_string_utf8_next_fast(v_str_1633_, v___x_1644_);
lean_dec(v___x_1644_);
v___x_1646_ = lean_nat_sub(v___x_1645_, v_startInclusive_1634_);
v___x_1647_ = lean_nat_add(v_col_1605_, v___x_1610_);
lean_dec(v_col_1605_);
if (v_isShared_1632_ == 0)
{
lean_ctor_set(v___x_1631_, 2, v___x_1647_);
lean_ctor_set(v___x_1631_, 0, v___x_1646_);
v___x_1649_ = v___x_1631_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1653_; 
v_reuseFailAlloc_1653_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1653_, 0, v___x_1646_);
lean_ctor_set(v_reuseFailAlloc_1653_, 1, v_stop_1604_);
lean_ctor_set(v_reuseFailAlloc_1653_, 2, v___x_1647_);
v___x_1649_ = v_reuseFailAlloc_1653_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
size_t v___x_1650_; size_t v___x_1651_; 
lean_ctor_set_uint8(v___x_1649_, sizeof(void*)*3, v___x_1637_);
v___x_1650_ = ((size_t)1ULL);
v___x_1651_ = lean_usize_add(v_fst_1595_, v___x_1650_);
v_fst_1594_ = v___x_1649_;
v_fst_1595_ = v___x_1651_;
v_snd_1596_ = v___x_1643_;
goto _start;
}
}
}
}
v___jp_1618_:
{
lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1622_; 
v___x_1619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1619_, 0, v_fst_1597_);
lean_ctor_set(v___x_1619_, 1, v_snd_1596_);
v___x_1620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1620_, 0, v_fst_1594_);
lean_ctor_set(v___x_1620_, 1, v___x_1619_);
if (v_isShared_1617_ == 0)
{
lean_ctor_set(v___x_1616_, 0, v___x_1620_);
v___x_1622_ = v___x_1616_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1623_; 
v_reuseFailAlloc_1623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1623_, 0, v___x_1620_);
v___x_1622_ = v_reuseFailAlloc_1623_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
return v___x_1622_;
}
}
}
}
else
{
lean_dec(v___x_1613_);
goto v___jp_1606_;
}
}
v___jp_1606_:
{
lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; 
v___x_1607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1607_, 0, v_fst_1597_);
lean_ctor_set(v___x_1607_, 1, v_snd_1596_);
v___x_1608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1608_, 0, v_fst_1594_);
lean_ctor_set(v___x_1608_, 1, v___x_1607_);
v___x_1609_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1609_, 0, v___x_1608_);
return v___x_1609_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg(lean_object* v_s_1659_, uint32_t v___x_1660_, lean_object* v_fst_1661_, lean_object* v_fst_1662_, lean_object* v_snd_1663_){
_start:
{
uint8_t v___x_1664_; 
v___x_1664_ = lean_is_scalar(v_fst_1662_);
if (v___x_1664_ == 0)
{
lean_object* v___x_1665_; uint8_t v___x_1666_; 
v___x_1665_ = lean_unsigned_to_nat(10u);
v___x_1666_ = lean_nat_dec_lt(v_fst_1662_, v___x_1665_);
if (v___x_1666_ == 0)
{
lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; 
v___x_1667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1667_, 0, v_fst_1662_);
lean_ctor_set(v___x_1667_, 1, v_snd_1663_);
v___x_1668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1668_, 0, v_fst_1661_);
lean_ctor_set(v___x_1668_, 1, v___x_1667_);
v___x_1669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1669_, 0, v___x_1668_);
return v___x_1669_;
}
else
{
lean_object* v_pos_1670_; lean_object* v_stop_1671_; lean_object* v_col_1672_; lean_object* v___x_1677_; lean_object* v___x_1678_; uint8_t v___x_1679_; 
v_pos_1670_ = lean_ctor_get(v_fst_1661_, 0);
v_stop_1671_ = lean_ctor_get(v_fst_1661_, 1);
v_col_1672_ = lean_ctor_get(v_fst_1661_, 2);
v___x_1677_ = lean_unsigned_to_nat(1u);
v___x_1678_ = lean_nat_add(v_pos_1670_, v___x_1677_);
v___x_1679_ = lean_nat_dec_le(v___x_1678_, v_stop_1671_);
lean_dec(v___x_1678_);
if (v___x_1679_ == 0)
{
goto v___jp_1673_;
}
else
{
lean_object* v___x_1680_; 
v___x_1680_ = l_String_Slice_Pos_get_x3f(v_s_1659_, v_pos_1670_);
if (lean_obj_tag(v___x_1680_) == 1)
{
lean_object* v_val_1681_; lean_object* v___x_1683_; uint8_t v_isShared_1684_; uint8_t v_isSharedCheck_1723_; 
v_val_1681_ = lean_ctor_get(v___x_1680_, 0);
v_isSharedCheck_1723_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1723_ == 0)
{
v___x_1683_ = v___x_1680_;
v_isShared_1684_ = v_isSharedCheck_1723_;
goto v_resetjp_1682_;
}
else
{
lean_inc(v_val_1681_);
lean_dec(v___x_1680_);
v___x_1683_ = lean_box(0);
v_isShared_1684_ = v_isSharedCheck_1723_;
goto v_resetjp_1682_;
}
v_resetjp_1682_:
{
uint32_t v___x_1691_; uint32_t v___x_1692_; uint8_t v___x_1693_; 
v___x_1691_ = 48;
v___x_1692_ = lean_unbox_uint32(v_val_1681_);
v___x_1693_ = lean_uint32_dec_le(v___x_1691_, v___x_1692_);
if (v___x_1693_ == 0)
{
lean_dec(v_val_1681_);
goto v___jp_1685_;
}
else
{
uint32_t v___x_1694_; uint32_t v___x_1695_; uint8_t v___x_1696_; 
v___x_1694_ = 57;
v___x_1695_ = lean_unbox_uint32(v_val_1681_);
v___x_1696_ = lean_uint32_dec_le(v___x_1695_, v___x_1694_);
if (v___x_1696_ == 0)
{
lean_dec(v_val_1681_);
goto v___jp_1685_;
}
else
{
lean_object* v___x_1698_; uint8_t v_isShared_1699_; uint8_t v_isSharedCheck_1719_; 
lean_inc(v_col_1672_);
lean_inc(v_stop_1671_);
lean_inc(v_pos_1670_);
lean_del_object(v___x_1683_);
v_isSharedCheck_1719_ = !lean_is_exclusive(v_fst_1661_);
if (v_isSharedCheck_1719_ == 0)
{
lean_object* v_unused_1720_; lean_object* v_unused_1721_; lean_object* v_unused_1722_; 
v_unused_1720_ = lean_ctor_get(v_fst_1661_, 2);
lean_dec(v_unused_1720_);
v_unused_1721_ = lean_ctor_get(v_fst_1661_, 1);
lean_dec(v_unused_1721_);
v_unused_1722_ = lean_ctor_get(v_fst_1661_, 0);
lean_dec(v_unused_1722_);
v___x_1698_ = v_fst_1661_;
v_isShared_1699_ = v_isSharedCheck_1719_;
goto v_resetjp_1697_;
}
else
{
lean_dec(v_fst_1661_);
v___x_1698_ = lean_box(0);
v_isShared_1699_ = v_isSharedCheck_1719_;
goto v_resetjp_1697_;
}
v_resetjp_1697_:
{
lean_object* v_str_1700_; lean_object* v_startInclusive_1701_; uint32_t v___x_1702_; uint8_t v___x_1703_; lean_object* v___x_1704_; uint32_t v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1716_; 
v_str_1700_ = lean_ctor_get(v_s_1659_, 0);
v_startInclusive_1701_ = lean_ctor_get(v_s_1659_, 1);
v___x_1702_ = 43;
v___x_1703_ = lean_uint32_dec_eq(v___x_1660_, v___x_1702_);
v___x_1704_ = lean_nat_mul(v_snd_1663_, v___x_1665_);
lean_dec(v_snd_1663_);
v___x_1705_ = lean_unbox_uint32(v_val_1681_);
lean_dec(v_val_1681_);
v___x_1706_ = lean_uint32_to_nat(v___x_1705_);
v___x_1707_ = lean_unsigned_to_nat(48u);
v___x_1708_ = lean_nat_sub(v___x_1706_, v___x_1707_);
lean_dec(v___x_1706_);
v___x_1709_ = lean_nat_add(v___x_1704_, v___x_1708_);
lean_dec(v___x_1708_);
lean_dec(v___x_1704_);
v___x_1710_ = lean_nat_add(v_fst_1662_, v___x_1677_);
lean_dec(v_fst_1662_);
v___x_1711_ = lean_nat_add(v_startInclusive_1701_, v_pos_1670_);
lean_dec(v_pos_1670_);
v___x_1712_ = lean_string_utf8_next_fast(v_str_1700_, v___x_1711_);
lean_dec(v___x_1711_);
v___x_1713_ = lean_nat_sub(v___x_1712_, v_startInclusive_1701_);
v___x_1714_ = lean_nat_add(v_col_1672_, v___x_1677_);
lean_dec(v_col_1672_);
if (v_isShared_1699_ == 0)
{
lean_ctor_set(v___x_1698_, 2, v___x_1714_);
lean_ctor_set(v___x_1698_, 0, v___x_1713_);
v___x_1716_ = v___x_1698_;
goto v_reusejp_1715_;
}
else
{
lean_object* v_reuseFailAlloc_1718_; 
v_reuseFailAlloc_1718_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1718_, 0, v___x_1713_);
lean_ctor_set(v_reuseFailAlloc_1718_, 1, v_stop_1671_);
lean_ctor_set(v_reuseFailAlloc_1718_, 2, v___x_1714_);
v___x_1716_ = v_reuseFailAlloc_1718_;
goto v_reusejp_1715_;
}
v_reusejp_1715_:
{
lean_ctor_set_uint8(v___x_1716_, sizeof(void*)*3, v___x_1703_);
v_fst_1661_ = v___x_1716_;
v_fst_1662_ = v___x_1710_;
v_snd_1663_ = v___x_1709_;
goto _start;
}
}
}
}
v___jp_1685_:
{
lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1689_; 
v___x_1686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1686_, 0, v_fst_1662_);
lean_ctor_set(v___x_1686_, 1, v_snd_1663_);
v___x_1687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1687_, 0, v_fst_1661_);
lean_ctor_set(v___x_1687_, 1, v___x_1686_);
if (v_isShared_1684_ == 0)
{
lean_ctor_set(v___x_1683_, 0, v___x_1687_);
v___x_1689_ = v___x_1683_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v___x_1687_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
else
{
lean_dec(v___x_1680_);
goto v___jp_1673_;
}
}
v___jp_1673_:
{
lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; 
v___x_1674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1674_, 0, v_fst_1662_);
lean_ctor_set(v___x_1674_, 1, v_snd_1663_);
v___x_1675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1675_, 0, v_fst_1661_);
lean_ctor_set(v___x_1675_, 1, v___x_1674_);
v___x_1676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1676_, 0, v___x_1675_);
return v___x_1676_;
}
}
}
else
{
size_t v___x_1724_; lean_object* v___x_1725_; 
v___x_1724_ = lean_usize_of_nat(v_fst_1662_);
lean_dec(v_fst_1662_);
v___x_1725_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg___usize(v_s_1659_, v___x_1660_, v_fst_1661_, v___x_1724_, v_snd_1663_);
return v___x_1725_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg___usize___boxed(lean_object* v_s_1726_, lean_object* v___x_1727_, lean_object* v_fst_1728_, lean_object* v_fst_1729_, lean_object* v_snd_1730_){
_start:
{
uint32_t v___x_7555__boxed_1731_; size_t v_fst_boxed_1732_; lean_object* v_res_1733_; 
v___x_7555__boxed_1731_ = lean_unbox_uint32(v___x_1727_);
lean_dec(v___x_1727_);
v_fst_boxed_1732_ = lean_unbox_usize(v_fst_1729_);
lean_dec(v_fst_1729_);
v_res_1733_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg___usize(v_s_1726_, v___x_7555__boxed_1731_, v_fst_1728_, v_fst_boxed_1732_, v_snd_1730_);
lean_dec_ref(v_s_1726_);
return v_res_1733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg___boxed(lean_object* v_s_1734_, lean_object* v___x_1735_, lean_object* v_fst_1736_, lean_object* v_fst_1737_, lean_object* v_snd_1738_){
_start:
{
uint32_t v___x_7594__boxed_1739_; lean_object* v_res_1740_; 
v___x_7594__boxed_1739_ = lean_unbox_uint32(v___x_1735_);
lean_dec(v___x_1735_);
v_res_1740_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg(v_s_1734_, v___x_7594__boxed_1739_, v_fst_1736_, v_fst_1737_, v_snd_1738_);
lean_dec_ref(v_s_1734_);
return v_res_1740_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f(lean_object* v_s_1741_, lean_object* v_line_1742_){
_start:
{
lean_object* v_after_1743_; lean_object* v_indent_1744_; lean_object* v___x_1745_; uint8_t v___x_1746_; 
v_after_1743_ = lean_ctor_get(v_line_1742_, 0);
lean_inc_ref(v_after_1743_);
v_indent_1744_ = lean_ctor_get(v_line_1742_, 1);
lean_inc(v_indent_1744_);
lean_dec_ref(v_line_1742_);
v___x_1745_ = lean_unsigned_to_nat(3u);
v___x_1746_ = lean_nat_dec_le(v_indent_1744_, v___x_1745_);
if (v___x_1746_ == 0)
{
lean_object* v___x_1747_; 
lean_dec(v_indent_1744_);
lean_dec_ref(v_after_1743_);
v___x_1747_ = lean_box(0);
return v___x_1747_;
}
else
{
lean_object* v_pos_1748_; lean_object* v_stop_1749_; lean_object* v_col_1750_; lean_object* v___x_1751_; lean_object* v___x_1752_; uint8_t v___x_1753_; 
v_pos_1748_ = lean_ctor_get(v_after_1743_, 0);
lean_inc(v_pos_1748_);
v_stop_1749_ = lean_ctor_get(v_after_1743_, 1);
v_col_1750_ = lean_ctor_get(v_after_1743_, 2);
v___x_1751_ = lean_unsigned_to_nat(1u);
v___x_1752_ = lean_nat_add(v_pos_1748_, v___x_1751_);
v___x_1753_ = lean_nat_dec_le(v___x_1752_, v_stop_1749_);
lean_dec(v___x_1752_);
if (v___x_1753_ == 0)
{
lean_object* v___x_1754_; 
lean_dec(v_pos_1748_);
lean_dec(v_indent_1744_);
lean_dec_ref(v_after_1743_);
v___x_1754_ = lean_box(0);
return v___x_1754_;
}
else
{
lean_object* v___x_1755_; 
v___x_1755_ = l_String_Slice_Pos_get_x3f(v_s_1741_, v_pos_1748_);
if (lean_obj_tag(v___x_1755_) == 0)
{
lean_object* v___x_1756_; 
lean_dec(v_pos_1748_);
lean_dec(v_indent_1744_);
lean_dec_ref(v_after_1743_);
v___x_1756_ = lean_box(0);
return v___x_1756_;
}
else
{
lean_object* v_val_1757_; lean_object* v___x_1758_; lean_object* v___y_1760_; lean_object* v___y_1761_; uint8_t v___y_1762_; uint32_t v___x_1778_; uint32_t v___x_1779_; uint8_t v___x_1780_; 
v_val_1757_ = lean_ctor_get(v___x_1755_, 0);
lean_inc(v_val_1757_);
lean_dec_ref_known(v___x_1755_, 1);
v___x_1758_ = lean_nat_sub(v_col_1750_, v_indent_1744_);
lean_dec(v_indent_1744_);
v___x_1778_ = 42;
v___x_1779_ = lean_unbox_uint32(v_val_1757_);
v___x_1780_ = lean_uint32_dec_eq(v___x_1779_, v___x_1778_);
if (v___x_1780_ == 0)
{
uint32_t v___x_1796_; uint32_t v___x_1797_; uint8_t v___x_1798_; 
v___x_1796_ = 45;
v___x_1797_ = lean_unbox_uint32(v_val_1757_);
v___x_1798_ = lean_uint32_dec_eq(v___x_1797_, v___x_1796_);
if (v___x_1798_ == 0)
{
uint32_t v___x_1799_; uint32_t v___x_1800_; uint8_t v___x_1801_; 
v___x_1799_ = 43;
v___x_1800_ = lean_unbox_uint32(v_val_1757_);
v___x_1801_ = lean_uint32_dec_eq(v___x_1800_, v___x_1799_);
if (v___x_1801_ == 0)
{
uint32_t v___x_1802_; uint32_t v___x_1803_; uint8_t v___x_1804_; 
v___x_1802_ = 48;
v___x_1803_ = lean_unbox_uint32(v_val_1757_);
v___x_1804_ = lean_uint32_dec_le(v___x_1802_, v___x_1803_);
if (v___x_1804_ == 0)
{
lean_object* v___x_1805_; 
lean_dec(v___x_1758_);
lean_dec(v_val_1757_);
lean_dec(v_pos_1748_);
lean_dec_ref(v_after_1743_);
v___x_1805_ = lean_box(0);
return v___x_1805_;
}
else
{
uint32_t v___x_1806_; uint32_t v___x_1807_; uint8_t v___x_1808_; 
v___x_1806_ = 57;
v___x_1807_ = lean_unbox_uint32(v_val_1757_);
v___x_1808_ = lean_uint32_dec_le(v___x_1807_, v___x_1806_);
if (v___x_1808_ == 0)
{
lean_object* v___x_1809_; 
lean_dec(v___x_1758_);
lean_dec(v_val_1757_);
lean_dec(v_pos_1748_);
lean_dec_ref(v_after_1743_);
v___x_1809_ = lean_box(0);
return v___x_1809_;
}
else
{
lean_object* v___x_1810_; uint32_t v___x_1811_; lean_object* v___x_1812_; 
v___x_1810_ = lean_unsigned_to_nat(0u);
v___x_1811_ = lean_unbox_uint32(v_val_1757_);
lean_dec(v_val_1757_);
v___x_1812_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg(v_s_1741_, v___x_1811_, v_after_1743_, v___x_1810_, v___x_1810_);
if (lean_obj_tag(v___x_1812_) == 0)
{
lean_object* v___x_1813_; 
lean_dec(v___x_1758_);
lean_dec(v_pos_1748_);
v___x_1813_ = lean_box(0);
return v___x_1813_;
}
else
{
lean_object* v_val_1814_; lean_object* v_snd_1815_; lean_object* v_fst_1816_; lean_object* v_fst_1817_; lean_object* v_snd_1818_; uint8_t v___x_1819_; 
v_val_1814_ = lean_ctor_get(v___x_1812_, 0);
lean_inc(v_val_1814_);
lean_dec_ref_known(v___x_1812_, 1);
v_snd_1815_ = lean_ctor_get(v_val_1814_, 1);
lean_inc(v_snd_1815_);
v_fst_1816_ = lean_ctor_get(v_val_1814_, 0);
lean_inc(v_fst_1816_);
lean_dec(v_val_1814_);
v_fst_1817_ = lean_ctor_get(v_snd_1815_, 0);
lean_inc(v_fst_1817_);
v_snd_1818_ = lean_ctor_get(v_snd_1815_, 1);
lean_inc(v_snd_1818_);
lean_dec(v_snd_1815_);
v___x_1819_ = lean_nat_dec_eq(v_fst_1817_, v___x_1810_);
if (v___x_1819_ == 0)
{
lean_object* v___x_1820_; uint8_t v___x_1821_; 
v___x_1820_ = lean_unsigned_to_nat(9u);
v___x_1821_ = lean_nat_dec_le(v_fst_1817_, v___x_1820_);
lean_dec(v_fst_1817_);
if (v___x_1821_ == 0)
{
lean_object* v___x_1822_; 
lean_dec(v_snd_1818_);
lean_dec(v_fst_1816_);
lean_dec(v___x_1758_);
lean_dec(v_pos_1748_);
v___x_1822_ = lean_box(0);
return v___x_1822_;
}
else
{
lean_object* v_pos_1823_; lean_object* v_stop_1824_; lean_object* v_col_1825_; lean_object* v___x_1827_; uint8_t v_isShared_1828_; uint8_t v_isSharedCheck_1873_; 
v_pos_1823_ = lean_ctor_get(v_fst_1816_, 0);
v_stop_1824_ = lean_ctor_get(v_fst_1816_, 1);
v_col_1825_ = lean_ctor_get(v_fst_1816_, 2);
v_isSharedCheck_1873_ = !lean_is_exclusive(v_fst_1816_);
if (v_isSharedCheck_1873_ == 0)
{
v___x_1827_ = v_fst_1816_;
v_isShared_1828_ = v_isSharedCheck_1873_;
goto v_resetjp_1826_;
}
else
{
lean_inc(v_col_1825_);
lean_inc(v_stop_1824_);
lean_inc(v_pos_1823_);
lean_dec(v_fst_1816_);
v___x_1827_ = lean_box(0);
v_isShared_1828_ = v_isSharedCheck_1873_;
goto v_resetjp_1826_;
}
v_resetjp_1826_:
{
lean_object* v___x_1829_; uint8_t v___x_1830_; 
v___x_1829_ = lean_nat_add(v_pos_1823_, v___x_1751_);
v___x_1830_ = lean_nat_dec_le(v___x_1829_, v_stop_1824_);
lean_dec(v___x_1829_);
if (v___x_1830_ == 0)
{
lean_object* v___x_1831_; 
lean_del_object(v___x_1827_);
lean_dec(v_col_1825_);
lean_dec(v_stop_1824_);
lean_dec(v_pos_1823_);
lean_dec(v_snd_1818_);
lean_dec(v___x_1758_);
lean_dec(v_pos_1748_);
v___x_1831_ = lean_box(0);
return v___x_1831_;
}
else
{
lean_object* v___x_1832_; 
v___x_1832_ = l_String_Slice_Pos_get_x3f(v_s_1741_, v_pos_1823_);
if (lean_obj_tag(v___x_1832_) == 0)
{
lean_object* v___x_1833_; 
lean_del_object(v___x_1827_);
lean_dec(v_col_1825_);
lean_dec(v_stop_1824_);
lean_dec(v_pos_1823_);
lean_dec(v_snd_1818_);
lean_dec(v___x_1758_);
lean_dec(v_pos_1748_);
v___x_1833_ = lean_box(0);
return v___x_1833_;
}
else
{
lean_object* v_val_1834_; lean_object* v___y_1836_; lean_object* v___y_1837_; uint8_t v___y_1838_; uint32_t v___x_1854_; uint32_t v___x_1855_; uint8_t v___x_1856_; 
v_val_1834_ = lean_ctor_get(v___x_1832_, 0);
lean_inc(v_val_1834_);
lean_dec_ref_known(v___x_1832_, 1);
v___x_1854_ = 46;
v___x_1855_ = lean_unbox_uint32(v_val_1834_);
v___x_1856_ = lean_uint32_dec_eq(v___x_1855_, v___x_1854_);
if (v___x_1856_ == 0)
{
uint32_t v___x_1869_; uint32_t v___x_1870_; uint8_t v___x_1871_; 
v___x_1869_ = 41;
v___x_1870_ = lean_unbox_uint32(v_val_1834_);
lean_dec(v_val_1834_);
v___x_1871_ = lean_uint32_dec_eq(v___x_1870_, v___x_1869_);
if (v___x_1871_ == 0)
{
lean_object* v___x_1872_; 
lean_del_object(v___x_1827_);
lean_dec(v_col_1825_);
lean_dec(v_stop_1824_);
lean_dec(v_pos_1823_);
lean_dec(v_snd_1818_);
lean_dec(v___x_1758_);
lean_dec(v_pos_1748_);
v___x_1872_ = lean_box(0);
return v___x_1872_;
}
else
{
goto v___jp_1857_;
}
}
else
{
lean_dec(v_val_1834_);
goto v___jp_1857_;
}
v___jp_1835_:
{
lean_object* v___x_1839_; 
v___x_1839_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___lam__0(v_s_1741_, v___y_1837_);
if (lean_obj_tag(v___x_1839_) == 0)
{
lean_object* v___x_1840_; 
lean_dec(v___y_1836_);
lean_dec(v_snd_1818_);
lean_dec(v___x_1758_);
lean_dec(v_pos_1748_);
v___x_1840_ = lean_box(0);
return v___x_1840_;
}
else
{
lean_object* v_val_1841_; lean_object* v___x_1843_; uint8_t v_isShared_1844_; uint8_t v_isSharedCheck_1853_; 
v_val_1841_ = lean_ctor_get(v___x_1839_, 0);
v_isSharedCheck_1853_ = !lean_is_exclusive(v___x_1839_);
if (v_isSharedCheck_1853_ == 0)
{
v___x_1843_ = v___x_1839_;
v_isShared_1844_ = v_isSharedCheck_1853_;
goto v_resetjp_1842_;
}
else
{
lean_inc(v_val_1841_);
lean_dec(v___x_1839_);
v___x_1843_ = lean_box(0);
v_isShared_1844_ = v_isSharedCheck_1853_;
goto v_resetjp_1842_;
}
v_resetjp_1842_:
{
lean_object* v_col_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1851_; 
v_col_1845_ = lean_ctor_get(v_val_1841_, 2);
v___x_1846_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_1748_, v___y_1836_);
v___x_1847_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_1847_, 0, v_snd_1818_);
lean_ctor_set_uint8(v___x_1847_, sizeof(void*)*1, v___y_1838_);
v___x_1848_ = lean_nat_sub(v_col_1845_, v___x_1758_);
lean_dec(v___x_1758_);
v___x_1849_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1849_, 0, v___x_1846_);
lean_ctor_set(v___x_1849_, 1, v_val_1841_);
lean_ctor_set(v___x_1849_, 2, v___x_1847_);
lean_ctor_set(v___x_1849_, 3, v___x_1848_);
if (v_isShared_1844_ == 0)
{
lean_ctor_set(v___x_1843_, 0, v___x_1849_);
v___x_1851_ = v___x_1843_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v___x_1849_);
v___x_1851_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
return v___x_1851_;
}
}
}
}
v___jp_1857_:
{
lean_object* v_str_1858_; lean_object* v_startInclusive_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1865_; 
v_str_1858_ = lean_ctor_get(v_s_1741_, 0);
v_startInclusive_1859_ = lean_ctor_get(v_s_1741_, 1);
v___x_1860_ = lean_nat_add(v_startInclusive_1859_, v_pos_1823_);
lean_dec(v_pos_1823_);
v___x_1861_ = lean_string_utf8_next_fast(v_str_1858_, v___x_1860_);
lean_dec(v___x_1860_);
v___x_1862_ = lean_nat_sub(v___x_1861_, v_startInclusive_1859_);
v___x_1863_ = lean_nat_add(v_col_1825_, v___x_1751_);
lean_dec(v_col_1825_);
lean_inc(v___x_1862_);
if (v_isShared_1828_ == 0)
{
lean_ctor_set(v___x_1827_, 2, v___x_1863_);
lean_ctor_set(v___x_1827_, 0, v___x_1862_);
v___x_1865_ = v___x_1827_;
goto v_reusejp_1864_;
}
else
{
lean_object* v_reuseFailAlloc_1868_; 
v_reuseFailAlloc_1868_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1868_, 0, v___x_1862_);
lean_ctor_set(v_reuseFailAlloc_1868_, 1, v_stop_1824_);
lean_ctor_set(v_reuseFailAlloc_1868_, 2, v___x_1863_);
v___x_1865_ = v_reuseFailAlloc_1868_;
goto v_reusejp_1864_;
}
v_reusejp_1864_:
{
lean_ctor_set_uint8(v___x_1865_, sizeof(void*)*3, v___x_1801_);
if (v___x_1856_ == 0)
{
uint8_t v___x_1866_; 
v___x_1866_ = 1;
v___y_1836_ = v___x_1862_;
v___y_1837_ = v___x_1865_;
v___y_1838_ = v___x_1866_;
goto v___jp_1835_;
}
else
{
uint8_t v___x_1867_; 
v___x_1867_ = 0;
v___y_1836_ = v___x_1862_;
v___y_1837_ = v___x_1865_;
v___y_1838_ = v___x_1867_;
goto v___jp_1835_;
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
lean_object* v___x_1874_; 
lean_dec(v_snd_1818_);
lean_dec(v_fst_1817_);
lean_dec(v_fst_1816_);
lean_dec(v___x_1758_);
lean_dec(v_pos_1748_);
v___x_1874_ = lean_box(0);
return v___x_1874_;
}
}
}
}
}
else
{
lean_inc(v_col_1750_);
lean_inc(v_stop_1749_);
lean_dec_ref(v_after_1743_);
goto v___jp_1781_;
}
}
else
{
lean_inc(v_col_1750_);
lean_inc(v_stop_1749_);
lean_dec_ref(v_after_1743_);
goto v___jp_1781_;
}
}
else
{
lean_inc(v_col_1750_);
lean_inc(v_stop_1749_);
lean_dec_ref(v_after_1743_);
goto v___jp_1781_;
}
v___jp_1759_:
{
lean_object* v___x_1763_; 
v___x_1763_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___lam__0(v_s_1741_, v___y_1760_);
if (lean_obj_tag(v___x_1763_) == 0)
{
lean_object* v___x_1764_; 
lean_dec(v___y_1761_);
lean_dec(v___x_1758_);
lean_dec(v_pos_1748_);
v___x_1764_ = lean_box(0);
return v___x_1764_;
}
else
{
lean_object* v_val_1765_; lean_object* v___x_1767_; uint8_t v_isShared_1768_; uint8_t v_isSharedCheck_1777_; 
v_val_1765_ = lean_ctor_get(v___x_1763_, 0);
v_isSharedCheck_1777_ = !lean_is_exclusive(v___x_1763_);
if (v_isSharedCheck_1777_ == 0)
{
v___x_1767_ = v___x_1763_;
v_isShared_1768_ = v_isSharedCheck_1777_;
goto v_resetjp_1766_;
}
else
{
lean_inc(v_val_1765_);
lean_dec(v___x_1763_);
v___x_1767_ = lean_box(0);
v_isShared_1768_ = v_isSharedCheck_1777_;
goto v_resetjp_1766_;
}
v_resetjp_1766_:
{
lean_object* v_col_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1775_; 
v_col_1769_ = lean_ctor_get(v_val_1765_, 2);
v___x_1770_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_1748_, v___y_1761_);
v___x_1771_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_1771_, 0, v___y_1762_);
v___x_1772_ = lean_nat_sub(v_col_1769_, v___x_1758_);
lean_dec(v___x_1758_);
v___x_1773_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1773_, 0, v___x_1770_);
lean_ctor_set(v___x_1773_, 1, v_val_1765_);
lean_ctor_set(v___x_1773_, 2, v___x_1771_);
lean_ctor_set(v___x_1773_, 3, v___x_1772_);
if (v_isShared_1768_ == 0)
{
lean_ctor_set(v___x_1767_, 0, v___x_1773_);
v___x_1775_ = v___x_1767_;
goto v_reusejp_1774_;
}
else
{
lean_object* v_reuseFailAlloc_1776_; 
v_reuseFailAlloc_1776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1776_, 0, v___x_1773_);
v___x_1775_ = v_reuseFailAlloc_1776_;
goto v_reusejp_1774_;
}
v_reusejp_1774_:
{
return v___x_1775_;
}
}
}
}
v___jp_1781_:
{
lean_object* v_str_1782_; lean_object* v_startInclusive_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; uint8_t v___x_1788_; lean_object* v___x_1789_; 
v_str_1782_ = lean_ctor_get(v_s_1741_, 0);
v_startInclusive_1783_ = lean_ctor_get(v_s_1741_, 1);
v___x_1784_ = lean_nat_add(v_startInclusive_1783_, v_pos_1748_);
v___x_1785_ = lean_string_utf8_next_fast(v_str_1782_, v___x_1784_);
lean_dec(v___x_1784_);
v___x_1786_ = lean_nat_sub(v___x_1785_, v_startInclusive_1783_);
v___x_1787_ = lean_nat_add(v_col_1750_, v___x_1751_);
lean_dec(v_col_1750_);
v___x_1788_ = 0;
lean_inc(v___x_1786_);
v___x_1789_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1789_, 0, v___x_1786_);
lean_ctor_set(v___x_1789_, 1, v_stop_1749_);
lean_ctor_set(v___x_1789_, 2, v___x_1787_);
lean_ctor_set_uint8(v___x_1789_, sizeof(void*)*3, v___x_1788_);
if (v___x_1780_ == 0)
{
uint32_t v___x_1790_; uint32_t v___x_1791_; uint8_t v___x_1792_; 
v___x_1790_ = 45;
v___x_1791_ = lean_unbox_uint32(v_val_1757_);
lean_dec(v_val_1757_);
v___x_1792_ = lean_uint32_dec_eq(v___x_1791_, v___x_1790_);
if (v___x_1792_ == 0)
{
uint8_t v___x_1793_; 
v___x_1793_ = 2;
v___y_1760_ = v___x_1789_;
v___y_1761_ = v___x_1786_;
v___y_1762_ = v___x_1793_;
goto v___jp_1759_;
}
else
{
uint8_t v___x_1794_; 
v___x_1794_ = 1;
v___y_1760_ = v___x_1789_;
v___y_1761_ = v___x_1786_;
v___y_1762_ = v___x_1794_;
goto v___jp_1759_;
}
}
else
{
uint8_t v___x_1795_; 
lean_dec(v_val_1757_);
v___x_1795_ = 0;
v___y_1760_ = v___x_1789_;
v___y_1761_ = v___x_1786_;
v___y_1762_ = v___x_1795_;
goto v___jp_1759_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f___boxed(lean_object* v_s_1875_, lean_object* v_line_1876_){
_start:
{
lean_object* v_res_1877_; 
v_res_1877_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f(v_s_1875_, v_line_1876_);
lean_dec_ref(v_s_1875_);
return v_res_1877_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat(lean_object* v_s_1878_, uint32_t v___x_1879_, lean_object* v_inst_1880_, lean_object* v_fst_1881_, lean_object* v_fst_1882_, lean_object* v_snd_1883_){
_start:
{
lean_object* v___x_1884_; 
v___x_1884_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg(v_s_1878_, v___x_1879_, v_fst_1881_, v_fst_1882_, v_snd_1883_);
return v___x_1884_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___boxed(lean_object* v_s_1885_, lean_object* v___x_1886_, lean_object* v_inst_1887_, lean_object* v_fst_1888_, lean_object* v_fst_1889_, lean_object* v_snd_1890_){
_start:
{
uint32_t v___x_8019__boxed_1891_; lean_object* v_res_1892_; 
v___x_8019__boxed_1891_ = lean_unbox_uint32(v___x_1886_);
lean_dec(v___x_1886_);
v_res_1892_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat(v_s_1885_, v___x_8019__boxed_1891_, v_inst_1887_, v_fst_1888_, v_fst_1889_, v_snd_1890_);
lean_dec_ref(v_s_1885_);
return v_res_1892_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0(lean_object* v_s_1893_, uint32_t v___x_1894_, lean_object* v_inst_1895_, lean_object* v_a_1896_){
_start:
{
lean_object* v___f_1897_; lean_object* v___f_1898_; lean_object* v___f_1899_; lean_object* v___f_1900_; lean_object* v___x_1901_; 
v___f_1897_ = lean_ctor_get(v_a_1896_, 1);
lean_inc(v___f_1897_);
v___f_1898_ = lean_ctor_get(v_a_1896_, 0);
lean_inc(v___f_1898_);
lean_dec_ref(v_a_1896_);
v___f_1899_ = lean_ctor_get(v___f_1897_, 0);
lean_inc(v___f_1899_);
v___f_1900_ = lean_ctor_get(v___f_1897_, 1);
lean_inc(v___f_1900_);
lean_dec(v___f_1897_);
v___x_1901_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___flat___redArg(v_s_1893_, v___x_1894_, v___f_1898_, v___f_1899_, v___f_1900_);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0___boxed(lean_object* v_s_1902_, lean_object* v___x_1903_, lean_object* v_inst_1904_, lean_object* v_a_1905_){
_start:
{
uint32_t v___x_8027__boxed_1906_; lean_object* v_res_1907_; 
v___x_8027__boxed_1906_ = lean_unbox_uint32(v___x_1903_);
lean_dec(v___x_1903_);
v_res_1907_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f_spec__0(v_s_1902_, v___x_8027__boxed_1906_, v_inst_1904_, v_a_1905_);
lean_dec_ref(v_s_1902_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___redArg(lean_object* v_str_1908_, lean_object* v_startInclusive_1909_, lean_object* v_endExclusive_1910_, lean_object* v_fst_1911_, lean_object* v_snd_1912_){
_start:
{
lean_object* v_pos_1913_; lean_object* v_stop_1914_; lean_object* v_col_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; uint8_t v___x_1918_; 
v_pos_1913_ = lean_ctor_get(v_fst_1911_, 0);
v_stop_1914_ = lean_ctor_get(v_fst_1911_, 1);
v_col_1915_ = lean_ctor_get(v_fst_1911_, 2);
v___x_1916_ = lean_unsigned_to_nat(1u);
v___x_1917_ = lean_nat_add(v_pos_1913_, v___x_1916_);
v___x_1918_ = lean_nat_dec_le(v___x_1917_, v_stop_1914_);
lean_dec(v___x_1917_);
if (v___x_1918_ == 0)
{
lean_object* v___x_1919_; 
v___x_1919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1919_, 0, v_fst_1911_);
lean_ctor_set(v___x_1919_, 1, v_snd_1912_);
return v___x_1919_;
}
else
{
lean_object* v___x_1920_; uint32_t v___x_1929_; uint32_t v___x_1942_; uint8_t v___x_1943_; 
v___x_1920_ = lean_nat_add(v_startInclusive_1909_, v_pos_1913_);
v___x_1929_ = lean_string_utf8_get_fast(v_str_1908_, v___x_1920_);
v___x_1942_ = 65;
v___x_1943_ = lean_uint32_dec_le(v___x_1942_, v___x_1929_);
if (v___x_1943_ == 0)
{
goto v___jp_1937_;
}
else
{
uint32_t v___x_1944_; uint8_t v___x_1945_; 
v___x_1944_ = 90;
v___x_1945_ = lean_uint32_dec_le(v___x_1929_, v___x_1944_);
if (v___x_1945_ == 0)
{
goto v___jp_1937_;
}
else
{
lean_inc(v_col_1915_);
lean_inc(v_stop_1914_);
lean_dec_ref(v_fst_1911_);
goto v___jp_1921_;
}
}
v___jp_1921_:
{
uint8_t v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; 
v___x_1922_ = 0;
v___x_1923_ = lean_nat_add(v_snd_1912_, v___x_1916_);
lean_dec(v_snd_1912_);
v___x_1924_ = lean_string_utf8_next_fast(v_str_1908_, v___x_1920_);
lean_dec(v___x_1920_);
v___x_1925_ = lean_nat_sub(v___x_1924_, v_startInclusive_1909_);
v___x_1926_ = lean_nat_add(v_col_1915_, v___x_1916_);
lean_dec(v_col_1915_);
v___x_1927_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1927_, 0, v___x_1925_);
lean_ctor_set(v___x_1927_, 1, v_stop_1914_);
lean_ctor_set(v___x_1927_, 2, v___x_1926_);
lean_ctor_set_uint8(v___x_1927_, sizeof(void*)*3, v___x_1922_);
v_fst_1911_ = v___x_1927_;
v_snd_1912_ = v___x_1923_;
goto _start;
}
v___jp_1930_:
{
uint32_t v___x_1931_; uint8_t v___x_1932_; 
v___x_1931_ = 48;
v___x_1932_ = lean_uint32_dec_le(v___x_1931_, v___x_1929_);
if (v___x_1932_ == 0)
{
lean_object* v___x_1933_; 
lean_dec(v___x_1920_);
v___x_1933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1933_, 0, v_fst_1911_);
lean_ctor_set(v___x_1933_, 1, v_snd_1912_);
return v___x_1933_;
}
else
{
uint32_t v___x_1934_; uint8_t v___x_1935_; 
v___x_1934_ = 57;
v___x_1935_ = lean_uint32_dec_le(v___x_1929_, v___x_1934_);
if (v___x_1935_ == 0)
{
lean_object* v___x_1936_; 
lean_dec(v___x_1920_);
v___x_1936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1936_, 0, v_fst_1911_);
lean_ctor_set(v___x_1936_, 1, v_snd_1912_);
return v___x_1936_;
}
else
{
lean_inc(v_col_1915_);
lean_inc(v_stop_1914_);
lean_dec_ref(v_fst_1911_);
goto v___jp_1921_;
}
}
}
v___jp_1937_:
{
uint32_t v___x_1938_; uint8_t v___x_1939_; 
v___x_1938_ = 97;
v___x_1939_ = lean_uint32_dec_le(v___x_1938_, v___x_1929_);
if (v___x_1939_ == 0)
{
goto v___jp_1930_;
}
else
{
uint32_t v___x_1940_; uint8_t v___x_1941_; 
v___x_1940_ = 122;
v___x_1941_ = lean_uint32_dec_le(v___x_1929_, v___x_1940_);
if (v___x_1941_ == 0)
{
goto v___jp_1930_;
}
else
{
lean_inc(v_col_1915_);
lean_inc(v_stop_1914_);
lean_dec_ref(v_fst_1911_);
goto v___jp_1921_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___redArg___boxed(lean_object* v_str_1946_, lean_object* v_startInclusive_1947_, lean_object* v_endExclusive_1948_, lean_object* v_fst_1949_, lean_object* v_snd_1950_){
_start:
{
lean_object* v_res_1951_; 
v_res_1951_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___redArg(v_str_1946_, v_startInclusive_1947_, v_endExclusive_1948_, v_fst_1949_, v_snd_1950_);
lean_dec(v_endExclusive_1948_);
lean_dec(v_startInclusive_1947_);
lean_dec_ref(v_str_1946_);
return v_res_1951_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5___boxed__const__1(void){
_start:
{
uint32_t v___x_1965_; lean_object* v___x_1966_; 
v___x_1965_ = 47;
v___x_1966_ = lean_box_uint32(v___x_1965_);
return v___x_1966_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5(void){
_start:
{
lean_object* v___x_1967_; lean_object* v___x_1968_; 
v___x_1967_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5___boxed__const__1;
v___x_1968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1968_, 0, v___x_1967_);
return v___x_1968_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11___boxed__const__1(void){
_start:
{
uint32_t v___x_1980_; lean_object* v___x_1981_; 
v___x_1980_ = 60;
v___x_1981_ = lean_box_uint32(v___x_1980_);
return v___x_1981_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11(void){
_start:
{
lean_object* v___x_1982_; lean_object* v___x_1983_; 
v___x_1982_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11___boxed__const__1;
v___x_1983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1983_, 0, v___x_1982_);
return v___x_1983_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f(lean_object* v_s_1984_, lean_object* v_line_1985_){
_start:
{
lean_object* v_after_1986_; lean_object* v_indent_1987_; lean_object* v___x_1988_; uint8_t v___x_1989_; 
v_after_1986_ = lean_ctor_get(v_line_1985_, 0);
lean_inc_ref(v_after_1986_);
v_indent_1987_ = lean_ctor_get(v_line_1985_, 1);
lean_inc(v_indent_1987_);
lean_dec_ref(v_line_1985_);
v___x_1988_ = lean_unsigned_to_nat(3u);
v___x_1989_ = lean_nat_dec_le(v_indent_1987_, v___x_1988_);
lean_dec(v_indent_1987_);
if (v___x_1989_ == 0)
{
lean_object* v___x_1990_; 
lean_dec_ref(v_after_1986_);
lean_dec_ref(v_s_1984_);
v___x_1990_ = lean_box(0);
return v___x_1990_;
}
else
{
lean_object* v_pos_1991_; lean_object* v_stop_1992_; lean_object* v_col_1993_; uint32_t v___y_2001_; lean_object* v___y_2009_; uint8_t v___y_2010_; lean_object* v___y_2021_; lean_object* v___y_2022_; lean_object* v___y_2023_; lean_object* v___y_2024_; uint8_t v___y_2025_; uint8_t v___y_2026_; lean_object* v___y_2032_; uint8_t v___y_2033_; lean_object* v___y_2034_; uint8_t v___y_2035_; lean_object* v___y_2036_; lean_object* v___y_2037_; uint8_t v___y_2038_; lean_object* v___y_2043_; uint8_t v___y_2044_; lean_object* v___y_2045_; uint8_t v___y_2046_; lean_object* v___y_2072_; uint32_t v___y_2073_; lean_object* v___y_2074_; uint8_t v___y_2075_; lean_object* v___y_2083_; uint8_t v___y_2084_; lean_object* v___y_2085_; lean_object* v_pos_2086_; lean_object* v_stop_2087_; lean_object* v___y_2104_; lean_object* v___y_2105_; lean_object* v___y_2125_; lean_object* v_pos_2126_; lean_object* v_stop_2127_; lean_object* v___y_2134_; lean_object* v_pos_2135_; lean_object* v_stop_2136_; lean_object* v___y_2177_; lean_object* v___x_2201_; lean_object* v___x_2202_; uint8_t v___x_2203_; 
v_pos_1991_ = lean_ctor_get(v_after_1986_, 0);
lean_inc(v_pos_1991_);
v_stop_1992_ = lean_ctor_get(v_after_1986_, 1);
lean_inc(v_stop_1992_);
v_col_1993_ = lean_ctor_get(v_after_1986_, 2);
v___x_2201_ = lean_unsigned_to_nat(1u);
v___x_2202_ = lean_nat_add(v_pos_1991_, v___x_2201_);
v___x_2203_ = lean_nat_dec_le(v___x_2202_, v_stop_1992_);
lean_dec(v___x_2202_);
if (v___x_2203_ == 0)
{
lean_object* v___x_2204_; 
v___x_2204_ = lean_box(0);
v___y_2177_ = v___x_2204_;
goto v___jp_2176_;
}
else
{
lean_object* v___x_2205_; 
v___x_2205_ = l_String_Slice_Pos_get_x3f(v_s_1984_, v_pos_1991_);
v___y_2177_ = v___x_2205_;
goto v___jp_2176_;
}
v___jp_1994_:
{
lean_object* v___x_1995_; 
v___x_1995_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__0));
return v___x_1995_;
}
v___jp_1996_:
{
lean_object* v___x_1997_; 
v___x_1997_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__1));
return v___x_1997_;
}
v___jp_1998_:
{
lean_object* v___x_1999_; 
v___x_1999_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__2));
return v___x_1999_;
}
v___jp_2000_:
{
uint32_t v___x_2002_; uint8_t v___x_2003_; 
v___x_2002_ = 97;
v___x_2003_ = lean_uint32_dec_le(v___x_2002_, v___y_2001_);
if (v___x_2003_ == 0)
{
lean_object* v___x_2004_; 
v___x_2004_ = lean_box(0);
return v___x_2004_;
}
else
{
uint32_t v___x_2005_; uint8_t v___x_2006_; 
v___x_2005_ = 122;
v___x_2006_ = lean_uint32_dec_le(v___y_2001_, v___x_2005_);
if (v___x_2006_ == 0)
{
lean_object* v___x_2007_; 
v___x_2007_ = lean_box(0);
return v___x_2007_;
}
else
{
goto v___jp_1998_;
}
}
}
v___jp_2008_:
{
lean_object* v_pos_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; 
v_pos_2011_ = lean_ctor_get(v___y_2009_, 0);
lean_inc(v_pos_2011_);
lean_dec_ref(v___y_2009_);
v___x_2012_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_2011_, v_stop_1992_);
v___x_2013_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_2012_);
v___x_2014_ = l_Lean_Markdown_InlineSource_ofLines(v_s_1984_, v___x_2013_);
v___x_2015_ = l_Lean_Markdown_InlineSource_startPos___redArg(v___x_2014_);
v___x_2016_ = l_Lean_Markdown_InlineSource_stopPos___redArg(v___x_2014_);
v___x_2017_ = l_Lean_Markdown_InlineSource_cursor___redArg(v___x_2014_, v___x_2015_, v___x_2016_);
v___x_2018_ = l_Lean_Markdown_parseCompleteTagLine_x3f(v_s_1984_, v___x_2017_);
lean_dec_ref(v_s_1984_);
if (lean_obj_tag(v___x_2018_) == 0)
{
if (v___y_2010_ == 0)
{
lean_object* v___x_2019_; 
v___x_2019_ = lean_box(0);
return v___x_2019_;
}
else
{
goto v___jp_1994_;
}
}
else
{
lean_dec_ref_known(v___x_2018_, 1);
goto v___jp_1994_;
}
}
v___jp_2020_:
{
uint8_t v___x_2027_; 
lean_inc_ref(v_s_1984_);
v___x_2027_ = l_Lean_Markdown_isBlockTagName(v_s_1984_, v___y_2023_);
if (v___x_2027_ == 0)
{
lean_dec(v___y_2024_);
lean_dec(v___y_2022_);
v___y_2009_ = v___y_2021_;
v___y_2010_ = v___x_2027_;
goto v___jp_2008_;
}
else
{
if (v___y_2025_ == 0)
{
lean_object* v___x_2028_; lean_object* v___x_2029_; uint8_t v___x_2030_; 
v___x_2028_ = l_Lean_Markdown_subsliceClamped___redArg(v___y_2022_, v___y_2024_);
v___x_2029_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__3));
lean_inc_ref(v_s_1984_);
v___x_2030_ = l_Lean_Markdown_startsWithAscii(v_s_1984_, v___x_2028_, v___x_2029_, v___y_2026_);
if (v___x_2030_ == 0)
{
v___y_2009_ = v___y_2021_;
v___y_2010_ = v___x_2030_;
goto v___jp_2008_;
}
else
{
lean_dec_ref(v___y_2021_);
lean_dec(v_stop_1992_);
lean_dec_ref(v_s_1984_);
goto v___jp_1996_;
}
}
else
{
lean_dec(v___y_2024_);
lean_dec(v___y_2022_);
lean_dec_ref(v___y_2021_);
lean_dec(v_stop_1992_);
lean_dec_ref(v_s_1984_);
goto v___jp_1996_;
}
}
}
v___jp_2031_:
{
if (v___y_2035_ == 0)
{
if (v___y_2033_ == 0)
{
v___y_2021_ = v___y_2032_;
v___y_2022_ = v___y_2034_;
v___y_2023_ = v___y_2036_;
v___y_2024_ = v___y_2037_;
v___y_2025_ = v___y_2038_;
v___y_2026_ = v___y_2033_;
goto v___jp_2020_;
}
else
{
if (v___y_2038_ == 0)
{
v___y_2021_ = v___y_2032_;
v___y_2022_ = v___y_2034_;
v___y_2023_ = v___y_2036_;
v___y_2024_ = v___y_2037_;
v___y_2025_ = v___y_2038_;
v___y_2026_ = v___y_2038_;
goto v___jp_2020_;
}
else
{
uint8_t v___x_2039_; 
lean_inc_ref(v___y_2036_);
lean_inc_ref(v_s_1984_);
v___x_2039_ = l_Lean_Markdown_isRawTextTagName(v_s_1984_, v___y_2036_);
if (v___x_2039_ == 0)
{
v___y_2021_ = v___y_2032_;
v___y_2022_ = v___y_2034_;
v___y_2023_ = v___y_2036_;
v___y_2024_ = v___y_2037_;
v___y_2025_ = v___y_2038_;
v___y_2026_ = v___x_2039_;
goto v___jp_2020_;
}
else
{
lean_object* v___x_2040_; 
lean_dec(v___y_2037_);
lean_dec_ref(v___y_2036_);
lean_dec(v___y_2034_);
lean_dec_ref(v___y_2032_);
lean_dec(v_stop_1992_);
lean_dec_ref(v_s_1984_);
v___x_2040_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__4));
return v___x_2040_;
}
}
}
}
else
{
uint8_t v___x_2041_; 
v___x_2041_ = 0;
v___y_2021_ = v___y_2032_;
v___y_2022_ = v___y_2034_;
v___y_2023_ = v___y_2036_;
v___y_2024_ = v___y_2037_;
v___y_2025_ = v___y_2038_;
v___y_2026_ = v___x_2041_;
goto v___jp_2020_;
}
}
v___jp_2042_:
{
lean_object* v___f_2047_; lean_object* v___f_2048_; lean_object* v___f_2049_; lean_object* v_count_2050_; lean_object* v___x_2051_; lean_object* v_fst_2052_; lean_object* v_pos_2053_; lean_object* v_pos_2054_; lean_object* v_stop_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; uint8_t v___x_2059_; 
v___f_2047_ = lean_ctor_get(v_s_1984_, 0);
v___f_2048_ = lean_ctor_get(v_s_1984_, 1);
v___f_2049_ = lean_ctor_get(v_s_1984_, 2);
v_count_2050_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v___y_2045_);
v___x_2051_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___redArg(v___f_2047_, v___f_2048_, v___f_2049_, v___y_2045_, v_count_2050_);
v_fst_2052_ = lean_ctor_get(v___x_2051_, 0);
lean_inc(v_fst_2052_);
lean_dec_ref(v___x_2051_);
v_pos_2053_ = lean_ctor_get(v___y_2045_, 0);
lean_inc(v_pos_2053_);
lean_dec_ref(v___y_2045_);
v_pos_2054_ = lean_ctor_get(v_fst_2052_, 0);
lean_inc_n(v_pos_2054_, 2);
v_stop_2055_ = lean_ctor_get(v_fst_2052_, 1);
lean_inc(v_stop_2055_);
lean_dec(v_fst_2052_);
v___x_2056_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_2053_, v_pos_2054_);
v___x_2057_ = lean_unsigned_to_nat(1u);
v___x_2058_ = lean_nat_add(v_pos_2054_, v___x_2057_);
v___x_2059_ = lean_nat_dec_le(v___x_2058_, v_stop_2055_);
lean_dec(v___x_2058_);
if (v___x_2059_ == 0)
{
v___y_2032_ = v___y_2043_;
v___y_2033_ = v___y_2046_;
v___y_2034_ = v_pos_2054_;
v___y_2035_ = v___y_2044_;
v___y_2036_ = v___x_2056_;
v___y_2037_ = v_stop_2055_;
v___y_2038_ = v___x_1989_;
goto v___jp_2031_;
}
else
{
lean_object* v___x_2060_; 
v___x_2060_ = l_String_Slice_Pos_get_x3f(v_s_1984_, v_pos_2054_);
if (lean_obj_tag(v___x_2060_) == 0)
{
v___y_2032_ = v___y_2043_;
v___y_2033_ = v___y_2046_;
v___y_2034_ = v_pos_2054_;
v___y_2035_ = v___y_2044_;
v___y_2036_ = v___x_2056_;
v___y_2037_ = v_stop_2055_;
v___y_2038_ = v___x_1989_;
goto v___jp_2031_;
}
else
{
lean_object* v_val_2061_; uint32_t v___x_2062_; uint32_t v___x_2063_; uint8_t v___x_2064_; 
v_val_2061_ = lean_ctor_get(v___x_2060_, 0);
lean_inc(v_val_2061_);
lean_dec_ref_known(v___x_2060_, 1);
v___x_2062_ = 32;
v___x_2063_ = lean_unbox_uint32(v_val_2061_);
v___x_2064_ = lean_uint32_dec_eq(v___x_2063_, v___x_2062_);
if (v___x_2064_ == 0)
{
uint32_t v___x_2065_; uint32_t v___x_2066_; uint8_t v___x_2067_; 
v___x_2065_ = 9;
v___x_2066_ = lean_unbox_uint32(v_val_2061_);
v___x_2067_ = lean_uint32_dec_eq(v___x_2066_, v___x_2065_);
if (v___x_2067_ == 0)
{
uint32_t v___x_2068_; uint32_t v___x_2069_; uint8_t v___x_2070_; 
v___x_2068_ = 62;
v___x_2069_ = lean_unbox_uint32(v_val_2061_);
lean_dec(v_val_2061_);
v___x_2070_ = lean_uint32_dec_eq(v___x_2069_, v___x_2068_);
if (v___x_2070_ == 0)
{
v___y_2032_ = v___y_2043_;
v___y_2033_ = v___y_2046_;
v___y_2034_ = v_pos_2054_;
v___y_2035_ = v___y_2044_;
v___y_2036_ = v___x_2056_;
v___y_2037_ = v_stop_2055_;
v___y_2038_ = v___x_2070_;
goto v___jp_2031_;
}
else
{
v___y_2032_ = v___y_2043_;
v___y_2033_ = v___y_2046_;
v___y_2034_ = v_pos_2054_;
v___y_2035_ = v___y_2044_;
v___y_2036_ = v___x_2056_;
v___y_2037_ = v_stop_2055_;
v___y_2038_ = v___x_1989_;
goto v___jp_2031_;
}
}
else
{
lean_dec(v_val_2061_);
v___y_2032_ = v___y_2043_;
v___y_2033_ = v___y_2046_;
v___y_2034_ = v_pos_2054_;
v___y_2035_ = v___y_2044_;
v___y_2036_ = v___x_2056_;
v___y_2037_ = v_stop_2055_;
v___y_2038_ = v___x_1989_;
goto v___jp_2031_;
}
}
else
{
lean_dec(v_val_2061_);
v___y_2032_ = v___y_2043_;
v___y_2033_ = v___y_2046_;
v___y_2034_ = v_pos_2054_;
v___y_2035_ = v___y_2044_;
v___y_2036_ = v___x_2056_;
v___y_2037_ = v_stop_2055_;
v___y_2038_ = v___x_1989_;
goto v___jp_2031_;
}
}
}
}
v___jp_2071_:
{
uint32_t v___x_2076_; uint8_t v___x_2077_; 
v___x_2076_ = 97;
v___x_2077_ = lean_uint32_dec_le(v___x_2076_, v___y_2073_);
if (v___x_2077_ == 0)
{
lean_object* v___x_2078_; 
lean_dec_ref(v___y_2074_);
lean_dec_ref(v___y_2072_);
lean_dec(v_stop_1992_);
lean_dec_ref(v_s_1984_);
v___x_2078_ = lean_box(0);
return v___x_2078_;
}
else
{
uint32_t v___x_2079_; uint8_t v___x_2080_; 
v___x_2079_ = 122;
v___x_2080_ = lean_uint32_dec_le(v___y_2073_, v___x_2079_);
if (v___x_2080_ == 0)
{
lean_object* v___x_2081_; 
lean_dec_ref(v___y_2074_);
lean_dec_ref(v___y_2072_);
lean_dec(v_stop_1992_);
lean_dec_ref(v_s_1984_);
v___x_2081_ = lean_box(0);
return v___x_2081_;
}
else
{
v___y_2043_ = v___y_2072_;
v___y_2044_ = v___y_2075_;
v___y_2045_ = v___y_2074_;
v___y_2046_ = v___x_2080_;
goto v___jp_2042_;
}
}
}
v___jp_2082_:
{
lean_object* v___x_2088_; lean_object* v___x_2089_; uint8_t v___x_2090_; 
v___x_2088_ = lean_unsigned_to_nat(1u);
v___x_2089_ = lean_nat_add(v_pos_2086_, v___x_2088_);
v___x_2090_ = lean_nat_dec_le(v___x_2089_, v_stop_2087_);
lean_dec(v_stop_2087_);
lean_dec(v___x_2089_);
if (v___x_2090_ == 0)
{
lean_object* v___x_2091_; 
lean_dec(v_pos_2086_);
lean_dec_ref(v___y_2085_);
lean_dec_ref(v___y_2083_);
lean_dec(v_stop_1992_);
lean_dec_ref(v_s_1984_);
v___x_2091_ = lean_box(0);
return v___x_2091_;
}
else
{
lean_object* v___x_2092_; 
v___x_2092_ = l_String_Slice_Pos_get_x3f(v_s_1984_, v_pos_2086_);
lean_dec(v_pos_2086_);
if (lean_obj_tag(v___x_2092_) == 0)
{
lean_object* v___x_2093_; 
lean_dec_ref(v___y_2085_);
lean_dec_ref(v___y_2083_);
lean_dec(v_stop_1992_);
lean_dec_ref(v_s_1984_);
v___x_2093_ = lean_box(0);
return v___x_2093_;
}
else
{
lean_object* v_val_2094_; uint32_t v___x_2095_; uint32_t v___x_2096_; uint8_t v___x_2097_; 
v_val_2094_ = lean_ctor_get(v___x_2092_, 0);
lean_inc(v_val_2094_);
lean_dec_ref_known(v___x_2092_, 1);
v___x_2095_ = 65;
v___x_2096_ = lean_unbox_uint32(v_val_2094_);
v___x_2097_ = lean_uint32_dec_le(v___x_2095_, v___x_2096_);
if (v___x_2097_ == 0)
{
uint32_t v___x_2098_; 
v___x_2098_ = lean_unbox_uint32(v_val_2094_);
lean_dec(v_val_2094_);
v___y_2072_ = v___y_2083_;
v___y_2073_ = v___x_2098_;
v___y_2074_ = v___y_2085_;
v___y_2075_ = v___y_2084_;
goto v___jp_2071_;
}
else
{
uint32_t v___x_2099_; uint32_t v___x_2100_; uint8_t v___x_2101_; 
v___x_2099_ = 90;
v___x_2100_ = lean_unbox_uint32(v_val_2094_);
v___x_2101_ = lean_uint32_dec_le(v___x_2100_, v___x_2099_);
if (v___x_2101_ == 0)
{
uint32_t v___x_2102_; 
v___x_2102_ = lean_unbox_uint32(v_val_2094_);
lean_dec(v_val_2094_);
v___y_2072_ = v___y_2083_;
v___y_2073_ = v___x_2102_;
v___y_2074_ = v___y_2085_;
v___y_2075_ = v___y_2084_;
goto v___jp_2071_;
}
else
{
lean_dec(v_val_2094_);
v___y_2043_ = v___y_2083_;
v___y_2044_ = v___y_2084_;
v___y_2045_ = v___y_2085_;
v___y_2046_ = v___x_2101_;
goto v___jp_2042_;
}
}
}
}
}
v___jp_2103_:
{
lean_object* v___x_2106_; uint8_t v___x_2107_; 
v___x_2106_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5);
v___x_2107_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___y_2105_, v___x_2106_);
lean_dec(v___y_2105_);
if (v___x_2107_ == 0)
{
lean_object* v_pos_2108_; lean_object* v_stop_2109_; 
v_pos_2108_ = lean_ctor_get(v___y_2104_, 0);
lean_inc(v_pos_2108_);
v_stop_2109_ = lean_ctor_get(v___y_2104_, 1);
lean_inc(v_stop_2109_);
lean_inc_ref(v___y_2104_);
v___y_2083_ = v___y_2104_;
v___y_2084_ = v___x_2107_;
v___y_2085_ = v___y_2104_;
v_pos_2086_ = v_pos_2108_;
v_stop_2087_ = v_stop_2109_;
goto v___jp_2082_;
}
else
{
lean_object* v_pos_2110_; lean_object* v_stop_2111_; lean_object* v_col_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; uint8_t v___x_2115_; 
v_pos_2110_ = lean_ctor_get(v___y_2104_, 0);
v_stop_2111_ = lean_ctor_get(v___y_2104_, 1);
lean_inc(v_stop_2111_);
v_col_2112_ = lean_ctor_get(v___y_2104_, 2);
v___x_2113_ = lean_unsigned_to_nat(1u);
v___x_2114_ = lean_nat_add(v_pos_2110_, v___x_2113_);
v___x_2115_ = lean_nat_dec_le(v___x_2114_, v_stop_2111_);
lean_dec(v___x_2114_);
if (v___x_2115_ == 0)
{
lean_inc(v_pos_2110_);
lean_inc_ref(v___y_2104_);
v___y_2083_ = v___y_2104_;
v___y_2084_ = v___x_2107_;
v___y_2085_ = v___y_2104_;
v_pos_2086_ = v_pos_2110_;
v_stop_2087_ = v_stop_2111_;
goto v___jp_2082_;
}
else
{
lean_object* v_str_2116_; lean_object* v_startInclusive_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; uint8_t v___x_2122_; lean_object* v___x_2123_; 
v_str_2116_ = lean_ctor_get(v_s_1984_, 0);
v_startInclusive_2117_ = lean_ctor_get(v_s_1984_, 1);
v___x_2118_ = lean_nat_add(v_startInclusive_2117_, v_pos_2110_);
v___x_2119_ = lean_string_utf8_next_fast(v_str_2116_, v___x_2118_);
lean_dec(v___x_2118_);
v___x_2120_ = lean_nat_sub(v___x_2119_, v_startInclusive_2117_);
v___x_2121_ = lean_nat_add(v_col_2112_, v___x_2113_);
v___x_2122_ = 0;
lean_inc(v_stop_2111_);
lean_inc(v___x_2120_);
v___x_2123_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2123_, 0, v___x_2120_);
lean_ctor_set(v___x_2123_, 1, v_stop_2111_);
lean_ctor_set(v___x_2123_, 2, v___x_2121_);
lean_ctor_set_uint8(v___x_2123_, sizeof(void*)*3, v___x_2122_);
v___y_2083_ = v___y_2104_;
v___y_2084_ = v___x_2107_;
v___y_2085_ = v___x_2123_;
v_pos_2086_ = v___x_2120_;
v_stop_2087_ = v_stop_2111_;
goto v___jp_2082_;
}
}
}
v___jp_2124_:
{
lean_object* v___x_2128_; lean_object* v___x_2129_; uint8_t v___x_2130_; 
v___x_2128_ = lean_unsigned_to_nat(1u);
v___x_2129_ = lean_nat_add(v_pos_2126_, v___x_2128_);
v___x_2130_ = lean_nat_dec_le(v___x_2129_, v_stop_2127_);
lean_dec(v_stop_2127_);
lean_dec(v___x_2129_);
if (v___x_2130_ == 0)
{
lean_object* v___x_2131_; 
lean_dec(v_pos_2126_);
v___x_2131_ = lean_box(0);
v___y_2104_ = v___y_2125_;
v___y_2105_ = v___x_2131_;
goto v___jp_2103_;
}
else
{
lean_object* v___x_2132_; 
v___x_2132_ = l_String_Slice_Pos_get_x3f(v_s_1984_, v_pos_2126_);
lean_dec(v_pos_2126_);
v___y_2104_ = v___y_2125_;
v___y_2105_ = v___x_2132_;
goto v___jp_2103_;
}
}
v___jp_2133_:
{
lean_object* v___x_2137_; lean_object* v___x_2138_; uint8_t v___x_2139_; 
v___x_2137_ = lean_unsigned_to_nat(1u);
v___x_2138_ = lean_nat_add(v_pos_2135_, v___x_2137_);
v___x_2139_ = lean_nat_dec_le(v___x_2138_, v_stop_2136_);
lean_dec(v___x_2138_);
if (v___x_2139_ == 0)
{
v___y_2125_ = v___y_2134_;
v_pos_2126_ = v_pos_2135_;
v_stop_2127_ = v_stop_2136_;
goto v___jp_2124_;
}
else
{
lean_object* v___x_2140_; 
v___x_2140_ = l_String_Slice_Pos_get_x3f(v_s_1984_, v_pos_2135_);
if (lean_obj_tag(v___x_2140_) == 1)
{
lean_object* v_val_2141_; uint32_t v___x_2142_; uint32_t v___x_2143_; uint8_t v___x_2144_; 
v_val_2141_ = lean_ctor_get(v___x_2140_, 0);
lean_inc(v_val_2141_);
lean_dec_ref_known(v___x_2140_, 1);
v___x_2142_ = 33;
v___x_2143_ = lean_unbox_uint32(v_val_2141_);
v___x_2144_ = lean_uint32_dec_eq(v___x_2143_, v___x_2142_);
if (v___x_2144_ == 0)
{
uint32_t v___x_2145_; uint32_t v___x_2146_; uint8_t v___x_2147_; 
v___x_2145_ = 63;
v___x_2146_ = lean_unbox_uint32(v_val_2141_);
lean_dec(v_val_2141_);
v___x_2147_ = lean_uint32_dec_eq(v___x_2146_, v___x_2145_);
if (v___x_2147_ == 0)
{
v___y_2125_ = v___y_2134_;
v_pos_2126_ = v_pos_2135_;
v_stop_2127_ = v_stop_2136_;
goto v___jp_2124_;
}
else
{
lean_object* v___x_2148_; 
lean_dec(v_stop_2136_);
lean_dec(v_pos_2135_);
lean_dec_ref(v___y_2134_);
lean_dec(v_stop_1992_);
lean_dec_ref(v_s_1984_);
v___x_2148_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__6));
return v___x_2148_;
}
}
else
{
lean_object* v_str_2149_; lean_object* v_startInclusive_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; uint8_t v___x_2156_; uint8_t v___x_2157_; 
lean_dec(v_val_2141_);
lean_dec_ref(v___y_2134_);
lean_dec(v_stop_1992_);
v_str_2149_ = lean_ctor_get(v_s_1984_, 0);
v_startInclusive_2150_ = lean_ctor_get(v_s_1984_, 1);
v___x_2151_ = lean_nat_add(v_startInclusive_2150_, v_pos_2135_);
lean_dec(v_pos_2135_);
v___x_2152_ = lean_string_utf8_next_fast(v_str_2149_, v___x_2151_);
lean_dec(v___x_2151_);
v___x_2153_ = lean_nat_sub(v___x_2152_, v_startInclusive_2150_);
lean_inc(v_stop_2136_);
lean_inc(v___x_2153_);
v___x_2154_ = l_Lean_Markdown_subsliceClamped___redArg(v___x_2153_, v_stop_2136_);
v___x_2155_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__7));
v___x_2156_ = 0;
lean_inc_ref(v___x_2154_);
lean_inc_ref(v_s_1984_);
v___x_2157_ = l_Lean_Markdown_startsWithAscii(v_s_1984_, v___x_2154_, v___x_2155_, v___x_2156_);
if (v___x_2157_ == 0)
{
lean_object* v___x_2158_; uint8_t v___x_2159_; 
v___x_2158_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__8));
lean_inc_ref(v_s_1984_);
v___x_2159_ = l_Lean_Markdown_startsWithAscii(v_s_1984_, v___x_2154_, v___x_2158_, v___x_2156_);
if (v___x_2159_ == 0)
{
lean_object* v___x_2160_; uint8_t v___x_2161_; 
v___x_2160_ = lean_nat_add(v___x_2153_, v___x_2137_);
v___x_2161_ = lean_nat_dec_le(v___x_2160_, v_stop_2136_);
lean_dec(v_stop_2136_);
lean_dec(v___x_2160_);
if (v___x_2161_ == 0)
{
lean_object* v___x_2162_; 
lean_dec(v___x_2153_);
lean_dec_ref(v_s_1984_);
v___x_2162_ = lean_box(0);
return v___x_2162_;
}
else
{
lean_object* v___x_2163_; 
v___x_2163_ = l_String_Slice_Pos_get_x3f(v_s_1984_, v___x_2153_);
lean_dec(v___x_2153_);
lean_dec_ref(v_s_1984_);
if (lean_obj_tag(v___x_2163_) == 0)
{
lean_object* v___x_2164_; 
v___x_2164_ = lean_box(0);
return v___x_2164_;
}
else
{
lean_object* v_val_2165_; uint32_t v___x_2166_; uint32_t v___x_2167_; uint8_t v___x_2168_; 
v_val_2165_ = lean_ctor_get(v___x_2163_, 0);
lean_inc(v_val_2165_);
lean_dec_ref_known(v___x_2163_, 1);
v___x_2166_ = 65;
v___x_2167_ = lean_unbox_uint32(v_val_2165_);
v___x_2168_ = lean_uint32_dec_le(v___x_2166_, v___x_2167_);
if (v___x_2168_ == 0)
{
uint32_t v___x_2169_; 
v___x_2169_ = lean_unbox_uint32(v_val_2165_);
lean_dec(v_val_2165_);
v___y_2001_ = v___x_2169_;
goto v___jp_2000_;
}
else
{
uint32_t v___x_2170_; uint32_t v___x_2171_; uint8_t v___x_2172_; 
v___x_2170_ = 90;
v___x_2171_ = lean_unbox_uint32(v_val_2165_);
v___x_2172_ = lean_uint32_dec_le(v___x_2171_, v___x_2170_);
if (v___x_2172_ == 0)
{
uint32_t v___x_2173_; 
v___x_2173_ = lean_unbox_uint32(v_val_2165_);
lean_dec(v_val_2165_);
v___y_2001_ = v___x_2173_;
goto v___jp_2000_;
}
else
{
lean_dec(v_val_2165_);
goto v___jp_1998_;
}
}
}
}
}
else
{
lean_object* v___x_2174_; 
lean_dec(v___x_2153_);
lean_dec(v_stop_2136_);
lean_dec_ref(v_s_1984_);
v___x_2174_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__9));
return v___x_2174_;
}
}
else
{
lean_object* v___x_2175_; 
lean_dec_ref(v___x_2154_);
lean_dec(v___x_2153_);
lean_dec(v_stop_2136_);
lean_dec_ref(v_s_1984_);
v___x_2175_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__10));
return v___x_2175_;
}
}
}
else
{
lean_dec(v___x_2140_);
v___y_2125_ = v___y_2134_;
v_pos_2126_ = v_pos_2135_;
v_stop_2127_ = v_stop_2136_;
goto v___jp_2124_;
}
}
}
v___jp_2176_:
{
lean_object* v___x_2178_; uint8_t v___x_2179_; 
v___x_2178_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11);
v___x_2179_ = l_instBEqOption_beq___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__0(v___y_2177_, v___x_2178_);
lean_dec(v___y_2177_);
if (v___x_2179_ == 0)
{
lean_object* v___x_2180_; 
lean_dec(v_stop_1992_);
lean_dec(v_pos_1991_);
lean_dec_ref(v_after_1986_);
lean_dec_ref(v_s_1984_);
v___x_2180_ = lean_box(0);
return v___x_2180_;
}
else
{
lean_object* v___x_2181_; lean_object* v___x_2182_; uint8_t v___x_2183_; 
v___x_2181_ = lean_unsigned_to_nat(1u);
v___x_2182_ = lean_nat_add(v_pos_1991_, v___x_2181_);
v___x_2183_ = lean_nat_dec_le(v___x_2182_, v_stop_1992_);
lean_dec(v___x_2182_);
if (v___x_2183_ == 0)
{
lean_inc(v_stop_1992_);
v___y_2134_ = v_after_1986_;
v_pos_2135_ = v_pos_1991_;
v_stop_2136_ = v_stop_1992_;
goto v___jp_2133_;
}
else
{
lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2197_; 
lean_inc(v_col_1993_);
v_isSharedCheck_2197_ = !lean_is_exclusive(v_after_1986_);
if (v_isSharedCheck_2197_ == 0)
{
lean_object* v_unused_2198_; lean_object* v_unused_2199_; lean_object* v_unused_2200_; 
v_unused_2198_ = lean_ctor_get(v_after_1986_, 2);
lean_dec(v_unused_2198_);
v_unused_2199_ = lean_ctor_get(v_after_1986_, 1);
lean_dec(v_unused_2199_);
v_unused_2200_ = lean_ctor_get(v_after_1986_, 0);
lean_dec(v_unused_2200_);
v___x_2185_ = v_after_1986_;
v_isShared_2186_ = v_isSharedCheck_2197_;
goto v_resetjp_2184_;
}
else
{
lean_dec(v_after_1986_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2197_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v_str_2187_; lean_object* v_startInclusive_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; uint8_t v___x_2193_; lean_object* v___x_2195_; 
v_str_2187_ = lean_ctor_get(v_s_1984_, 0);
v_startInclusive_2188_ = lean_ctor_get(v_s_1984_, 1);
v___x_2189_ = lean_nat_add(v_startInclusive_2188_, v_pos_1991_);
lean_dec(v_pos_1991_);
v___x_2190_ = lean_string_utf8_next_fast(v_str_2187_, v___x_2189_);
lean_dec(v___x_2189_);
v___x_2191_ = lean_nat_sub(v___x_2190_, v_startInclusive_2188_);
v___x_2192_ = lean_nat_add(v_col_1993_, v___x_2181_);
lean_dec(v_col_1993_);
v___x_2193_ = 0;
lean_inc(v_stop_1992_);
lean_inc(v___x_2191_);
if (v_isShared_2186_ == 0)
{
lean_ctor_set(v___x_2185_, 2, v___x_2192_);
lean_ctor_set(v___x_2185_, 0, v___x_2191_);
v___x_2195_ = v___x_2185_;
goto v_reusejp_2194_;
}
else
{
lean_object* v_reuseFailAlloc_2196_; 
v_reuseFailAlloc_2196_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2196_, 0, v___x_2191_);
lean_ctor_set(v_reuseFailAlloc_2196_, 1, v_stop_1992_);
lean_ctor_set(v_reuseFailAlloc_2196_, 2, v___x_2192_);
v___x_2195_ = v_reuseFailAlloc_2196_;
goto v_reusejp_2194_;
}
v_reusejp_2194_:
{
lean_ctor_set_uint8(v___x_2195_, sizeof(void*)*3, v___x_2193_);
lean_inc(v_stop_1992_);
v___y_2134_ = v___x_2195_;
v_pos_2135_ = v___x_2191_;
v_stop_2136_ = v_stop_1992_;
goto v___jp_2133_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat(lean_object* v_str_2206_, lean_object* v_startInclusive_2207_, lean_object* v_endExclusive_2208_, lean_object* v_inst_2209_, lean_object* v_fst_2210_, lean_object* v_snd_2211_){
_start:
{
lean_object* v___x_2212_; 
v___x_2212_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___redArg(v_str_2206_, v_startInclusive_2207_, v_endExclusive_2208_, v_fst_2210_, v_snd_2211_);
return v___x_2212_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___boxed(lean_object* v_str_2213_, lean_object* v_startInclusive_2214_, lean_object* v_endExclusive_2215_, lean_object* v_inst_2216_, lean_object* v_fst_2217_, lean_object* v_snd_2218_){
_start:
{
lean_object* v_res_2219_; 
v_res_2219_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat(v_str_2213_, v_startInclusive_2214_, v_endExclusive_2215_, v_inst_2216_, v_fst_2217_, v_snd_2218_);
lean_dec(v_endExclusive_2215_);
lean_dec(v_startInclusive_2214_);
lean_dec_ref(v_str_2213_);
return v_res_2219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0(lean_object* v_s_2220_, lean_object* v_inst_2221_, lean_object* v_a_2222_){
_start:
{
lean_object* v___f_2223_; lean_object* v___f_2224_; lean_object* v___f_2225_; lean_object* v___f_2226_; lean_object* v___f_2227_; lean_object* v___x_2228_; 
v___f_2223_ = lean_ctor_get(v_s_2220_, 0);
v___f_2224_ = lean_ctor_get(v_s_2220_, 1);
v___f_2225_ = lean_ctor_get(v_s_2220_, 2);
v___f_2226_ = lean_ctor_get(v_a_2222_, 0);
lean_inc(v___f_2226_);
v___f_2227_ = lean_ctor_get(v_a_2222_, 1);
lean_inc(v___f_2227_);
lean_dec_ref(v_a_2222_);
v___x_2228_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___flat___redArg(v___f_2223_, v___f_2224_, v___f_2225_, v___f_2226_, v___f_2227_);
return v___x_2228_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0___boxed(lean_object* v_s_2229_, lean_object* v_inst_2230_, lean_object* v_a_2231_){
_start:
{
lean_object* v_res_2232_; 
v_res_2232_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f_spec__0(v_s_2229_, v_inst_2230_, v_a_2231_);
lean_dec_ref(v_s_2229_);
return v_res_2232_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_listMarkerInterruptsParagraph(lean_object* v_s_2233_, lean_object* v_after_2234_, lean_object* v_kind_2235_){
_start:
{
uint8_t v___x_2236_; 
v___x_2236_ = l_Lean_Markdown_Cursor_isBlank(v_s_2233_, v_after_2234_);
if (v___x_2236_ == 0)
{
if (lean_obj_tag(v_kind_2235_) == 0)
{
uint8_t v___x_2237_; 
v___x_2237_ = 1;
return v___x_2237_;
}
else
{
lean_object* v_start_2238_; lean_object* v___x_2239_; uint8_t v___x_2240_; 
v_start_2238_ = lean_ctor_get(v_kind_2235_, 0);
v___x_2239_ = lean_unsigned_to_nat(1u);
v___x_2240_ = lean_nat_dec_eq(v_start_2238_, v___x_2239_);
return v___x_2240_;
}
}
else
{
uint8_t v___x_2241_; 
v___x_2241_ = 0;
return v___x_2241_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_listMarkerInterruptsParagraph___boxed(lean_object* v_s_2242_, lean_object* v_after_2243_, lean_object* v_kind_2244_){
_start:
{
uint8_t v_res_2245_; lean_object* v_r_2246_; 
v_res_2245_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_listMarkerInterruptsParagraph(v_s_2242_, v_after_2243_, v_kind_2244_);
lean_dec_ref(v_kind_2244_);
lean_dec_ref(v_s_2242_);
v_r_2246_ = lean_box(v_res_2245_);
return v_r_2246_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isInterrupt(lean_object* v_s_2247_, lean_object* v_line_2248_){
_start:
{
lean_object* v_after_2249_; lean_object* v_pos_2250_; lean_object* v_stop_2251_; uint8_t v___x_2252_; 
v_after_2249_ = lean_ctor_get(v_line_2248_, 0);
v_pos_2250_ = lean_ctor_get(v_after_2249_, 0);
v_stop_2251_ = lean_ctor_get(v_after_2249_, 1);
v___x_2252_ = lean_nat_dec_le(v_stop_2251_, v_pos_2250_);
if (v___x_2252_ == 0)
{
lean_object* v___x_2253_; 
lean_inc_ref(v_line_2248_);
v___x_2253_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f(v_s_2247_, v_line_2248_);
if (lean_obj_tag(v___x_2253_) == 0)
{
lean_object* v___x_2254_; 
lean_inc_ref(v_line_2248_);
v___x_2254_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f(v_s_2247_, v_line_2248_);
if (lean_obj_tag(v___x_2254_) == 0)
{
lean_object* v___x_2255_; 
lean_inc_ref(v_line_2248_);
v___x_2255_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f(v_s_2247_, v_line_2248_);
if (lean_obj_tag(v___x_2255_) == 0)
{
lean_object* v___x_2256_; 
lean_inc_ref(v_line_2248_);
v___x_2256_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f(v_s_2247_, v_line_2248_);
if (lean_obj_tag(v___x_2256_) == 0)
{
lean_object* v___x_2257_; 
lean_inc_ref(v_line_2248_);
lean_inc_ref(v_s_2247_);
v___x_2257_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f(v_s_2247_, v_line_2248_);
if (lean_obj_tag(v___x_2257_) == 0)
{
uint8_t v___x_2258_; 
v___x_2258_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak(v_s_2247_, v_line_2248_);
lean_dec_ref(v_s_2247_);
return v___x_2258_;
}
else
{
lean_object* v_val_2259_; uint8_t v___x_2260_; uint8_t v___x_2261_; 
v_val_2259_ = lean_ctor_get(v___x_2257_, 0);
lean_inc(v_val_2259_);
lean_dec_ref_known(v___x_2257_, 1);
v___x_2260_ = lean_unbox(v_val_2259_);
lean_dec(v_val_2259_);
v___x_2261_ = l_Lean_Markdown_HtmlBlockKind_interruptsParagraph(v___x_2260_);
if (v___x_2261_ == 0)
{
uint8_t v___x_2262_; 
v___x_2262_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak(v_s_2247_, v_line_2248_);
lean_dec_ref(v_s_2247_);
return v___x_2262_;
}
else
{
lean_dec_ref(v_line_2248_);
lean_dec_ref(v_s_2247_);
return v___x_2261_;
}
}
}
else
{
uint8_t v___x_2263_; 
lean_dec_ref_known(v___x_2256_, 1);
lean_dec_ref(v_line_2248_);
lean_dec_ref(v_s_2247_);
v___x_2263_ = 1;
return v___x_2263_;
}
}
else
{
uint8_t v___x_2264_; 
lean_dec_ref_known(v___x_2255_, 1);
lean_dec_ref(v_line_2248_);
lean_dec_ref(v_s_2247_);
v___x_2264_ = 1;
return v___x_2264_;
}
}
else
{
uint8_t v___x_2265_; 
lean_dec_ref_known(v___x_2254_, 1);
lean_dec_ref(v_line_2248_);
lean_dec_ref(v_s_2247_);
v___x_2265_ = 1;
return v___x_2265_;
}
}
else
{
uint8_t v___x_2266_; 
lean_dec_ref_known(v___x_2253_, 1);
lean_dec_ref(v_line_2248_);
lean_dec_ref(v_s_2247_);
v___x_2266_ = 1;
return v___x_2266_;
}
}
else
{
lean_dec_ref(v_line_2248_);
lean_dec_ref(v_s_2247_);
return v___x_2252_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isInterrupt___boxed(lean_object* v_s_2267_, lean_object* v_line_2268_){
_start:
{
uint8_t v_res_2269_; lean_object* v_r_2270_; 
v_res_2269_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isInterrupt(v_s_2267_, v_line_2268_);
v_r_2270_ = lean_box(v_res_2269_);
return v_r_2270_;
}
}
static lean_object* _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0(void){
_start:
{
lean_object* v___x_2271_; 
v___x_2271_ = l_Lean_Markdown_BlockZipper_empty___redArg();
return v___x_2271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg(lean_object* v_a_2272_){
_start:
{
lean_object* v_cursor_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; 
v_cursor_2273_ = lean_ctor_get(v_a_2272_, 1);
v___x_2274_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
lean_inc_ref(v_cursor_2273_);
v___x_2275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2275_, 0, v___x_2274_);
lean_ctor_set(v___x_2275_, 1, v_cursor_2273_);
v___x_2276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2276_, 0, v_a_2272_);
lean_ctor_set(v___x_2276_, 1, v___x_2275_);
return v___x_2276_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState(lean_object* v_s_2277_, lean_object* v_a_2278_){
_start:
{
lean_object* v_cursor_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; 
v_cursor_2279_ = lean_ctor_get(v_a_2278_, 1);
v___x_2280_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
lean_inc_ref(v_cursor_2279_);
v___x_2281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2281_, 0, v___x_2280_);
lean_ctor_set(v___x_2281_, 1, v_cursor_2279_);
v___x_2282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2282_, 0, v_a_2278_);
lean_ctor_set(v___x_2282_, 1, v___x_2281_);
return v___x_2282_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___boxed(lean_object* v_s_2283_, lean_object* v_a_2284_){
_start:
{
lean_object* v_res_2285_; 
v_res_2285_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState(v_s_2283_, v_a_2284_);
lean_dec_ref(v_s_2283_);
return v_res_2285_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_takeState___redArg(lean_object* v_a_2286_){
_start:
{
lean_object* v_toLineState_2287_; lean_object* v_cursor_2288_; lean_object* v___x_2290_; uint8_t v_isShared_2291_; uint8_t v_isSharedCheck_2299_; 
v_toLineState_2287_ = lean_ctor_get(v_a_2286_, 0);
lean_inc_ref(v_toLineState_2287_);
v_cursor_2288_ = lean_ctor_get(v_toLineState_2287_, 1);
v_isSharedCheck_2299_ = !lean_is_exclusive(v_toLineState_2287_);
if (v_isSharedCheck_2299_ == 0)
{
lean_object* v_unused_2300_; 
v_unused_2300_ = lean_ctor_get(v_toLineState_2287_, 0);
lean_dec(v_unused_2300_);
v___x_2290_ = v_toLineState_2287_;
v_isShared_2291_ = v_isSharedCheck_2299_;
goto v_resetjp_2289_;
}
else
{
lean_inc(v_cursor_2288_);
lean_dec(v_toLineState_2287_);
v___x_2290_ = lean_box(0);
v_isShared_2291_ = v_isSharedCheck_2299_;
goto v_resetjp_2289_;
}
v_resetjp_2289_:
{
lean_object* v___x_2292_; lean_object* v___x_2294_; 
v___x_2292_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2291_ == 0)
{
lean_ctor_set(v___x_2290_, 0, v___x_2292_);
v___x_2294_ = v___x_2290_;
goto v_reusejp_2293_;
}
else
{
lean_object* v_reuseFailAlloc_2298_; 
v_reuseFailAlloc_2298_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2298_, 0, v___x_2292_);
lean_ctor_set(v_reuseFailAlloc_2298_, 1, v_cursor_2288_);
v___x_2294_ = v_reuseFailAlloc_2298_;
goto v_reusejp_2293_;
}
v_reusejp_2293_:
{
lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; 
v___x_2295_ = lean_unsigned_to_nat(0u);
v___x_2296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2296_, 0, v___x_2294_);
lean_ctor_set(v___x_2296_, 1, v___x_2295_);
v___x_2297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2297_, 0, v_a_2286_);
lean_ctor_set(v___x_2297_, 1, v___x_2296_);
return v___x_2297_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_takeState(lean_object* v_s_2301_, lean_object* v_a_2302_){
_start:
{
lean_object* v_toLineState_2303_; lean_object* v_cursor_2304_; lean_object* v___x_2306_; uint8_t v_isShared_2307_; uint8_t v_isSharedCheck_2315_; 
v_toLineState_2303_ = lean_ctor_get(v_a_2302_, 0);
lean_inc_ref(v_toLineState_2303_);
v_cursor_2304_ = lean_ctor_get(v_toLineState_2303_, 1);
v_isSharedCheck_2315_ = !lean_is_exclusive(v_toLineState_2303_);
if (v_isSharedCheck_2315_ == 0)
{
lean_object* v_unused_2316_; 
v_unused_2316_ = lean_ctor_get(v_toLineState_2303_, 0);
lean_dec(v_unused_2316_);
v___x_2306_ = v_toLineState_2303_;
v_isShared_2307_ = v_isSharedCheck_2315_;
goto v_resetjp_2305_;
}
else
{
lean_inc(v_cursor_2304_);
lean_dec(v_toLineState_2303_);
v___x_2306_ = lean_box(0);
v_isShared_2307_ = v_isSharedCheck_2315_;
goto v_resetjp_2305_;
}
v_resetjp_2305_:
{
lean_object* v___x_2308_; lean_object* v___x_2310_; 
v___x_2308_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2307_ == 0)
{
lean_ctor_set(v___x_2306_, 0, v___x_2308_);
v___x_2310_ = v___x_2306_;
goto v_reusejp_2309_;
}
else
{
lean_object* v_reuseFailAlloc_2314_; 
v_reuseFailAlloc_2314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2314_, 0, v___x_2308_);
lean_ctor_set(v_reuseFailAlloc_2314_, 1, v_cursor_2304_);
v___x_2310_ = v_reuseFailAlloc_2314_;
goto v_reusejp_2309_;
}
v_reusejp_2309_:
{
lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; 
v___x_2311_ = lean_unsigned_to_nat(0u);
v___x_2312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2312_, 0, v___x_2310_);
lean_ctor_set(v___x_2312_, 1, v___x_2311_);
v___x_2313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2313_, 0, v_a_2302_);
lean_ctor_set(v___x_2313_, 1, v___x_2312_);
return v___x_2313_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_takeState___boxed(lean_object* v_s_2317_, lean_object* v_a_2318_){
_start:
{
lean_object* v_res_2319_; 
v_res_2319_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_takeState(v_s_2317_, v_a_2318_);
lean_dec_ref(v_s_2317_);
return v_res_2319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLine___redArg(lean_object* v_inst_2320_, lean_object* v_z_2321_){
_start:
{
lean_object* v_throw_2322_; lean_object* v___x_2323_; 
v_throw_2322_ = lean_ctor_get(v_inst_2320_, 0);
lean_inc(v_throw_2322_);
lean_dec_ref(v_inst_2320_);
v___x_2323_ = lean_apply_2(v_throw_2322_, lean_box(0), v_z_2321_);
return v___x_2323_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLine(lean_object* v_s_2324_, lean_object* v_m_2325_, lean_object* v_00_u03b1_2326_, lean_object* v_inst_2327_, lean_object* v_z_2328_){
_start:
{
lean_object* v_throw_2329_; lean_object* v___x_2330_; 
v_throw_2329_ = lean_ctor_get(v_inst_2327_, 0);
lean_inc(v_throw_2329_);
lean_dec_ref(v_inst_2327_);
v___x_2330_ = lean_apply_2(v_throw_2329_, lean_box(0), v_z_2328_);
return v___x_2330_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLine___boxed(lean_object* v_s_2331_, lean_object* v_m_2332_, lean_object* v_00_u03b1_2333_, lean_object* v_inst_2334_, lean_object* v_z_2335_){
_start:
{
lean_object* v_res_2336_; 
v_res_2336_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLine(v_s_2331_, v_m_2332_, v_00_u03b1_2333_, v_inst_2334_, v_z_2335_);
lean_dec_ref(v_s_2331_);
return v_res_2336_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLineWith___redArg(lean_object* v_f_2337_, lean_object* v_a_2338_){
_start:
{
lean_object* v_zipper_2339_; lean_object* v_cursor_2340_; lean_object* v___x_2342_; uint8_t v_isShared_2343_; uint8_t v_isSharedCheck_2350_; 
v_zipper_2339_ = lean_ctor_get(v_a_2338_, 0);
v_cursor_2340_ = lean_ctor_get(v_a_2338_, 1);
v_isSharedCheck_2350_ = !lean_is_exclusive(v_a_2338_);
if (v_isSharedCheck_2350_ == 0)
{
v___x_2342_ = v_a_2338_;
v_isShared_2343_ = v_isSharedCheck_2350_;
goto v_resetjp_2341_;
}
else
{
lean_inc(v_cursor_2340_);
lean_inc(v_zipper_2339_);
lean_dec(v_a_2338_);
v___x_2342_ = lean_box(0);
v_isShared_2343_ = v_isSharedCheck_2350_;
goto v_resetjp_2341_;
}
v_resetjp_2341_:
{
lean_object* v___x_2344_; lean_object* v___x_2346_; 
v___x_2344_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2343_ == 0)
{
lean_ctor_set(v___x_2342_, 0, v___x_2344_);
v___x_2346_ = v___x_2342_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2349_; 
v_reuseFailAlloc_2349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2349_, 0, v___x_2344_);
lean_ctor_set(v_reuseFailAlloc_2349_, 1, v_cursor_2340_);
v___x_2346_ = v_reuseFailAlloc_2349_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
lean_object* v___x_2347_; lean_object* v___x_2348_; 
v___x_2347_ = lean_apply_1(v_f_2337_, v_zipper_2339_);
v___x_2348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2348_, 0, v___x_2347_);
lean_ctor_set(v___x_2348_, 1, v___x_2346_);
return v___x_2348_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLineWith(lean_object* v_s_2351_, lean_object* v_f_2352_, lean_object* v_a_2353_){
_start:
{
lean_object* v_zipper_2354_; lean_object* v_cursor_2355_; lean_object* v___x_2357_; uint8_t v_isShared_2358_; uint8_t v_isSharedCheck_2365_; 
v_zipper_2354_ = lean_ctor_get(v_a_2353_, 0);
v_cursor_2355_ = lean_ctor_get(v_a_2353_, 1);
v_isSharedCheck_2365_ = !lean_is_exclusive(v_a_2353_);
if (v_isSharedCheck_2365_ == 0)
{
v___x_2357_ = v_a_2353_;
v_isShared_2358_ = v_isSharedCheck_2365_;
goto v_resetjp_2356_;
}
else
{
lean_inc(v_cursor_2355_);
lean_inc(v_zipper_2354_);
lean_dec(v_a_2353_);
v___x_2357_ = lean_box(0);
v_isShared_2358_ = v_isSharedCheck_2365_;
goto v_resetjp_2356_;
}
v_resetjp_2356_:
{
lean_object* v___x_2359_; lean_object* v___x_2361_; 
v___x_2359_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2358_ == 0)
{
lean_ctor_set(v___x_2357_, 0, v___x_2359_);
v___x_2361_ = v___x_2357_;
goto v_reusejp_2360_;
}
else
{
lean_object* v_reuseFailAlloc_2364_; 
v_reuseFailAlloc_2364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2364_, 0, v___x_2359_);
lean_ctor_set(v_reuseFailAlloc_2364_, 1, v_cursor_2355_);
v___x_2361_ = v_reuseFailAlloc_2364_;
goto v_reusejp_2360_;
}
v_reusejp_2360_:
{
lean_object* v___x_2362_; lean_object* v___x_2363_; 
v___x_2362_ = lean_apply_1(v_f_2352_, v_zipper_2354_);
v___x_2363_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2363_, 0, v___x_2362_);
lean_ctor_set(v___x_2363_, 1, v___x_2361_);
return v___x_2363_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLineWith___boxed(lean_object* v_s_2366_, lean_object* v_f_2367_, lean_object* v_a_2368_){
_start:
{
lean_object* v_res_2369_; 
v_res_2369_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishLineWith(v_s_2366_, v_f_2367_, v_a_2368_);
lean_dec_ref(v_s_2366_);
return v_res_2369_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_finishLineWith___redArg(lean_object* v_f_2370_, lean_object* v_a_2371_){
_start:
{
lean_object* v_toLineState_2372_; lean_object* v___x_2374_; uint8_t v_isShared_2375_; uint8_t v_isSharedCheck_2392_; 
v_toLineState_2372_ = lean_ctor_get(v_a_2371_, 0);
v_isSharedCheck_2392_ = !lean_is_exclusive(v_a_2371_);
if (v_isSharedCheck_2392_ == 0)
{
lean_object* v_unused_2393_; 
v_unused_2393_ = lean_ctor_get(v_a_2371_, 1);
lean_dec(v_unused_2393_);
v___x_2374_ = v_a_2371_;
v_isShared_2375_ = v_isSharedCheck_2392_;
goto v_resetjp_2373_;
}
else
{
lean_inc(v_toLineState_2372_);
lean_dec(v_a_2371_);
v___x_2374_ = lean_box(0);
v_isShared_2375_ = v_isSharedCheck_2392_;
goto v_resetjp_2373_;
}
v_resetjp_2373_:
{
lean_object* v_zipper_2376_; lean_object* v_cursor_2377_; lean_object* v___x_2379_; uint8_t v_isShared_2380_; uint8_t v_isSharedCheck_2391_; 
v_zipper_2376_ = lean_ctor_get(v_toLineState_2372_, 0);
v_cursor_2377_ = lean_ctor_get(v_toLineState_2372_, 1);
v_isSharedCheck_2391_ = !lean_is_exclusive(v_toLineState_2372_);
if (v_isSharedCheck_2391_ == 0)
{
v___x_2379_ = v_toLineState_2372_;
v_isShared_2380_ = v_isSharedCheck_2391_;
goto v_resetjp_2378_;
}
else
{
lean_inc(v_cursor_2377_);
lean_inc(v_zipper_2376_);
lean_dec(v_toLineState_2372_);
v___x_2379_ = lean_box(0);
v_isShared_2380_ = v_isSharedCheck_2391_;
goto v_resetjp_2378_;
}
v_resetjp_2378_:
{
lean_object* v___x_2381_; lean_object* v___x_2383_; 
v___x_2381_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2380_ == 0)
{
lean_ctor_set(v___x_2379_, 0, v___x_2381_);
v___x_2383_ = v___x_2379_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2390_; 
v_reuseFailAlloc_2390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2390_, 0, v___x_2381_);
lean_ctor_set(v_reuseFailAlloc_2390_, 1, v_cursor_2377_);
v___x_2383_ = v_reuseFailAlloc_2390_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
lean_object* v___x_2384_; lean_object* v___x_2386_; 
v___x_2384_ = lean_unsigned_to_nat(0u);
if (v_isShared_2375_ == 0)
{
lean_ctor_set(v___x_2374_, 1, v___x_2384_);
lean_ctor_set(v___x_2374_, 0, v___x_2383_);
v___x_2386_ = v___x_2374_;
goto v_reusejp_2385_;
}
else
{
lean_object* v_reuseFailAlloc_2389_; 
v_reuseFailAlloc_2389_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2389_, 0, v___x_2383_);
lean_ctor_set(v_reuseFailAlloc_2389_, 1, v___x_2384_);
v___x_2386_ = v_reuseFailAlloc_2389_;
goto v_reusejp_2385_;
}
v_reusejp_2385_:
{
lean_object* v___x_2387_; lean_object* v___x_2388_; 
v___x_2387_ = lean_apply_1(v_f_2370_, v_zipper_2376_);
v___x_2388_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2388_, 0, v___x_2387_);
lean_ctor_set(v___x_2388_, 1, v___x_2386_);
return v___x_2388_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_finishLineWith(lean_object* v_s_2394_, lean_object* v_f_2395_, lean_object* v_a_2396_){
_start:
{
lean_object* v_toLineState_2397_; lean_object* v___x_2399_; uint8_t v_isShared_2400_; uint8_t v_isSharedCheck_2417_; 
v_toLineState_2397_ = lean_ctor_get(v_a_2396_, 0);
v_isSharedCheck_2417_ = !lean_is_exclusive(v_a_2396_);
if (v_isSharedCheck_2417_ == 0)
{
lean_object* v_unused_2418_; 
v_unused_2418_ = lean_ctor_get(v_a_2396_, 1);
lean_dec(v_unused_2418_);
v___x_2399_ = v_a_2396_;
v_isShared_2400_ = v_isSharedCheck_2417_;
goto v_resetjp_2398_;
}
else
{
lean_inc(v_toLineState_2397_);
lean_dec(v_a_2396_);
v___x_2399_ = lean_box(0);
v_isShared_2400_ = v_isSharedCheck_2417_;
goto v_resetjp_2398_;
}
v_resetjp_2398_:
{
lean_object* v_zipper_2401_; lean_object* v_cursor_2402_; lean_object* v___x_2404_; uint8_t v_isShared_2405_; uint8_t v_isSharedCheck_2416_; 
v_zipper_2401_ = lean_ctor_get(v_toLineState_2397_, 0);
v_cursor_2402_ = lean_ctor_get(v_toLineState_2397_, 1);
v_isSharedCheck_2416_ = !lean_is_exclusive(v_toLineState_2397_);
if (v_isSharedCheck_2416_ == 0)
{
v___x_2404_ = v_toLineState_2397_;
v_isShared_2405_ = v_isSharedCheck_2416_;
goto v_resetjp_2403_;
}
else
{
lean_inc(v_cursor_2402_);
lean_inc(v_zipper_2401_);
lean_dec(v_toLineState_2397_);
v___x_2404_ = lean_box(0);
v_isShared_2405_ = v_isSharedCheck_2416_;
goto v_resetjp_2403_;
}
v_resetjp_2403_:
{
lean_object* v___x_2406_; lean_object* v___x_2408_; 
v___x_2406_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2405_ == 0)
{
lean_ctor_set(v___x_2404_, 0, v___x_2406_);
v___x_2408_ = v___x_2404_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2415_; 
v_reuseFailAlloc_2415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2415_, 0, v___x_2406_);
lean_ctor_set(v_reuseFailAlloc_2415_, 1, v_cursor_2402_);
v___x_2408_ = v_reuseFailAlloc_2415_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
lean_object* v___x_2409_; lean_object* v___x_2411_; 
v___x_2409_ = lean_unsigned_to_nat(0u);
if (v_isShared_2400_ == 0)
{
lean_ctor_set(v___x_2399_, 1, v___x_2409_);
lean_ctor_set(v___x_2399_, 0, v___x_2408_);
v___x_2411_ = v___x_2399_;
goto v_reusejp_2410_;
}
else
{
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v___x_2408_);
lean_ctor_set(v_reuseFailAlloc_2414_, 1, v___x_2409_);
v___x_2411_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2410_;
}
v_reusejp_2410_:
{
lean_object* v___x_2412_; lean_object* v___x_2413_; 
v___x_2412_ = lean_apply_1(v_f_2395_, v_zipper_2401_);
v___x_2413_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2413_, 0, v___x_2412_);
lean_ctor_set(v___x_2413_, 1, v___x_2411_);
return v___x_2413_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_finishLineWith___boxed(lean_object* v_s_2419_, lean_object* v_f_2420_, lean_object* v_a_2421_){
_start:
{
lean_object* v_res_2422_; 
v_res_2422_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_ContainerM_finishLineWith(v_s_2419_, v_f_2420_, v_a_2421_);
lean_dec_ref(v_s_2419_);
return v_res_2422_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_runContainerM___redArg(lean_object* v_act_2423_, lean_object* v_a_2424_){
_start:
{
lean_object* v_cursor_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; 
v_cursor_2425_ = lean_ctor_get(v_a_2424_, 1);
lean_inc_ref(v_cursor_2425_);
v___x_2426_ = lean_unsigned_to_nat(0u);
v___x_2427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2427_, 0, v_a_2424_);
lean_ctor_set(v___x_2427_, 1, v___x_2426_);
v___x_2428_ = lean_apply_1(v_act_2423_, v___x_2427_);
if (lean_obj_tag(v___x_2428_) == 0)
{
lean_object* v_a_2429_; lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2438_; 
lean_dec_ref(v_cursor_2425_);
v_a_2429_ = lean_ctor_get(v___x_2428_, 1);
v_isSharedCheck_2438_ = !lean_is_exclusive(v___x_2428_);
if (v_isSharedCheck_2438_ == 0)
{
lean_object* v_unused_2439_; 
v_unused_2439_ = lean_ctor_get(v___x_2428_, 0);
lean_dec(v_unused_2439_);
v___x_2431_ = v___x_2428_;
v_isShared_2432_ = v_isSharedCheck_2438_;
goto v_resetjp_2430_;
}
else
{
lean_inc(v_a_2429_);
lean_dec(v___x_2428_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2438_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v_toLineState_2433_; lean_object* v_matched_2434_; lean_object* v___x_2436_; 
v_toLineState_2433_ = lean_ctor_get(v_a_2429_, 0);
lean_inc_ref(v_toLineState_2433_);
v_matched_2434_ = lean_ctor_get(v_a_2429_, 1);
lean_inc(v_matched_2434_);
lean_dec(v_a_2429_);
if (v_isShared_2432_ == 0)
{
lean_ctor_set(v___x_2431_, 1, v_toLineState_2433_);
lean_ctor_set(v___x_2431_, 0, v_matched_2434_);
v___x_2436_ = v___x_2431_;
goto v_reusejp_2435_;
}
else
{
lean_object* v_reuseFailAlloc_2437_; 
v_reuseFailAlloc_2437_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2437_, 0, v_matched_2434_);
lean_ctor_set(v_reuseFailAlloc_2437_, 1, v_toLineState_2433_);
v___x_2436_ = v_reuseFailAlloc_2437_;
goto v_reusejp_2435_;
}
v_reusejp_2435_:
{
return v___x_2436_;
}
}
}
else
{
lean_object* v_a_2440_; lean_object* v___x_2442_; uint8_t v_isShared_2443_; uint8_t v_isSharedCheck_2449_; 
v_a_2440_ = lean_ctor_get(v___x_2428_, 0);
v_isSharedCheck_2449_ = !lean_is_exclusive(v___x_2428_);
if (v_isSharedCheck_2449_ == 0)
{
lean_object* v_unused_2450_; 
v_unused_2450_ = lean_ctor_get(v___x_2428_, 1);
lean_dec(v_unused_2450_);
v___x_2442_ = v___x_2428_;
v_isShared_2443_ = v_isSharedCheck_2449_;
goto v_resetjp_2441_;
}
else
{
lean_inc(v_a_2440_);
lean_dec(v___x_2428_);
v___x_2442_ = lean_box(0);
v_isShared_2443_ = v_isSharedCheck_2449_;
goto v_resetjp_2441_;
}
v_resetjp_2441_:
{
lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2447_; 
v___x_2444_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
v___x_2445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2445_, 0, v___x_2444_);
lean_ctor_set(v___x_2445_, 1, v_cursor_2425_);
if (v_isShared_2443_ == 0)
{
lean_ctor_set(v___x_2442_, 1, v___x_2445_);
v___x_2447_ = v___x_2442_;
goto v_reusejp_2446_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v_a_2440_);
lean_ctor_set(v_reuseFailAlloc_2448_, 1, v___x_2445_);
v___x_2447_ = v_reuseFailAlloc_2448_;
goto v_reusejp_2446_;
}
v_reusejp_2446_:
{
return v___x_2447_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_runContainerM(lean_object* v_s_2451_, lean_object* v_act_2452_, lean_object* v_a_2453_){
_start:
{
lean_object* v_cursor_2454_; lean_object* v___x_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; 
v_cursor_2454_ = lean_ctor_get(v_a_2453_, 1);
lean_inc_ref(v_cursor_2454_);
v___x_2455_ = lean_unsigned_to_nat(0u);
v___x_2456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2456_, 0, v_a_2453_);
lean_ctor_set(v___x_2456_, 1, v___x_2455_);
v___x_2457_ = lean_apply_1(v_act_2452_, v___x_2456_);
if (lean_obj_tag(v___x_2457_) == 0)
{
lean_object* v_a_2458_; lean_object* v___x_2460_; uint8_t v_isShared_2461_; uint8_t v_isSharedCheck_2467_; 
lean_dec_ref(v_cursor_2454_);
v_a_2458_ = lean_ctor_get(v___x_2457_, 1);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2457_);
if (v_isSharedCheck_2467_ == 0)
{
lean_object* v_unused_2468_; 
v_unused_2468_ = lean_ctor_get(v___x_2457_, 0);
lean_dec(v_unused_2468_);
v___x_2460_ = v___x_2457_;
v_isShared_2461_ = v_isSharedCheck_2467_;
goto v_resetjp_2459_;
}
else
{
lean_inc(v_a_2458_);
lean_dec(v___x_2457_);
v___x_2460_ = lean_box(0);
v_isShared_2461_ = v_isSharedCheck_2467_;
goto v_resetjp_2459_;
}
v_resetjp_2459_:
{
lean_object* v_toLineState_2462_; lean_object* v_matched_2463_; lean_object* v___x_2465_; 
v_toLineState_2462_ = lean_ctor_get(v_a_2458_, 0);
lean_inc_ref(v_toLineState_2462_);
v_matched_2463_ = lean_ctor_get(v_a_2458_, 1);
lean_inc(v_matched_2463_);
lean_dec(v_a_2458_);
if (v_isShared_2461_ == 0)
{
lean_ctor_set(v___x_2460_, 1, v_toLineState_2462_);
lean_ctor_set(v___x_2460_, 0, v_matched_2463_);
v___x_2465_ = v___x_2460_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v_matched_2463_);
lean_ctor_set(v_reuseFailAlloc_2466_, 1, v_toLineState_2462_);
v___x_2465_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
return v___x_2465_;
}
}
}
else
{
lean_object* v_a_2469_; lean_object* v___x_2471_; uint8_t v_isShared_2472_; uint8_t v_isSharedCheck_2478_; 
v_a_2469_ = lean_ctor_get(v___x_2457_, 0);
v_isSharedCheck_2478_ = !lean_is_exclusive(v___x_2457_);
if (v_isSharedCheck_2478_ == 0)
{
lean_object* v_unused_2479_; 
v_unused_2479_ = lean_ctor_get(v___x_2457_, 1);
lean_dec(v_unused_2479_);
v___x_2471_ = v___x_2457_;
v_isShared_2472_ = v_isSharedCheck_2478_;
goto v_resetjp_2470_;
}
else
{
lean_inc(v_a_2469_);
lean_dec(v___x_2457_);
v___x_2471_ = lean_box(0);
v_isShared_2472_ = v_isSharedCheck_2478_;
goto v_resetjp_2470_;
}
v_resetjp_2470_:
{
lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2476_; 
v___x_2473_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
v___x_2474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2474_, 0, v___x_2473_);
lean_ctor_set(v___x_2474_, 1, v_cursor_2454_);
if (v_isShared_2472_ == 0)
{
lean_ctor_set(v___x_2471_, 1, v___x_2474_);
v___x_2476_ = v___x_2471_;
goto v_reusejp_2475_;
}
else
{
lean_object* v_reuseFailAlloc_2477_; 
v_reuseFailAlloc_2477_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2477_, 0, v_a_2469_);
lean_ctor_set(v_reuseFailAlloc_2477_, 1, v___x_2474_);
v___x_2476_ = v_reuseFailAlloc_2477_;
goto v_reusejp_2475_;
}
v_reusejp_2475_:
{
return v___x_2476_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_runContainerM___boxed(lean_object* v_s_2480_, lean_object* v_act_2481_, lean_object* v_a_2482_){
_start:
{
lean_object* v_res_2483_; 
v_res_2483_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_runContainerM(v_s_2480_, v_act_2481_, v_a_2482_);
lean_dec_ref(v_s_2480_);
return v_res_2483_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___redArg(lean_object* v_s_2484_, lean_object* v_a_2485_, lean_object* v___y_2486_){
_start:
{
lean_object* v_toLineState_2487_; lean_object* v_zipper_2488_; lean_object* v_matched_2489_; lean_object* v_cursor_2490_; lean_object* v___x_2492_; uint8_t v_isShared_2493_; uint8_t v_isSharedCheck_2574_; 
v_toLineState_2487_ = lean_ctor_get(v_a_2485_, 0);
lean_inc_ref(v_toLineState_2487_);
v_zipper_2488_ = lean_ctor_get(v_toLineState_2487_, 0);
lean_inc_ref(v_zipper_2488_);
v_matched_2489_ = lean_ctor_get(v_a_2485_, 1);
v_cursor_2490_ = lean_ctor_get(v_toLineState_2487_, 1);
v_isSharedCheck_2574_ = !lean_is_exclusive(v_toLineState_2487_);
if (v_isSharedCheck_2574_ == 0)
{
lean_object* v_unused_2575_; 
v_unused_2575_ = lean_ctor_get(v_toLineState_2487_, 0);
lean_dec(v_unused_2575_);
v___x_2492_ = v_toLineState_2487_;
v_isShared_2493_ = v_isSharedCheck_2574_;
goto v_resetjp_2491_;
}
else
{
lean_inc(v_cursor_2490_);
lean_dec(v_toLineState_2487_);
v___x_2492_ = lean_box(0);
v_isShared_2493_ = v_isSharedCheck_2574_;
goto v_resetjp_2491_;
}
v_resetjp_2491_:
{
lean_object* v_spine_2494_; lean_object* v___x_2495_; uint8_t v___x_2496_; 
v_spine_2494_ = lean_ctor_get(v_zipper_2488_, 1);
v___x_2495_ = lean_array_get_size(v_spine_2494_);
v___x_2496_ = lean_nat_dec_lt(v_matched_2489_, v___x_2495_);
if (v___x_2496_ == 0)
{
lean_object* v___x_2497_; 
lean_del_object(v___x_2492_);
lean_dec_ref(v_cursor_2490_);
lean_dec_ref(v_zipper_2488_);
v___x_2497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2497_, 0, v_a_2485_);
lean_ctor_set(v___x_2497_, 1, v___y_2486_);
return v___x_2497_;
}
else
{
lean_object* v___x_2498_; lean_object* v_container_2499_; lean_object* v___x_2501_; uint8_t v_isShared_2502_; uint8_t v_isSharedCheck_2572_; 
v___x_2498_ = lean_array_fget(v_spine_2494_, v_matched_2489_);
v_container_2499_ = lean_ctor_get(v___x_2498_, 0);
v_isSharedCheck_2572_ = !lean_is_exclusive(v___x_2498_);
if (v_isSharedCheck_2572_ == 0)
{
lean_object* v_unused_2573_; 
v_unused_2573_ = lean_ctor_get(v___x_2498_, 1);
lean_dec(v_unused_2573_);
v___x_2501_ = v___x_2498_;
v_isShared_2502_ = v_isSharedCheck_2572_;
goto v_resetjp_2500_;
}
else
{
lean_inc(v_container_2499_);
lean_dec(v___x_2498_);
v___x_2501_ = lean_box(0);
v_isShared_2502_ = v_isSharedCheck_2572_;
goto v_resetjp_2500_;
}
v_resetjp_2500_:
{
if (lean_obj_tag(v_container_2499_) == 0)
{
lean_object* v___x_2503_; lean_object* v___x_2504_; 
lean_dec_ref_known(v_container_2499_, 1);
v___x_2503_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_2484_, v_cursor_2490_);
v___x_2504_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f(v_s_2484_, v___x_2503_);
if (lean_obj_tag(v___x_2504_) == 1)
{
lean_object* v___x_2506_; uint8_t v_isShared_2507_; uint8_t v_isSharedCheck_2521_; 
lean_inc(v_matched_2489_);
lean_del_object(v___x_2501_);
v_isSharedCheck_2521_ = !lean_is_exclusive(v_a_2485_);
if (v_isSharedCheck_2521_ == 0)
{
lean_object* v_unused_2522_; lean_object* v_unused_2523_; 
v_unused_2522_ = lean_ctor_get(v_a_2485_, 1);
lean_dec(v_unused_2522_);
v_unused_2523_ = lean_ctor_get(v_a_2485_, 0);
lean_dec(v_unused_2523_);
v___x_2506_ = v_a_2485_;
v_isShared_2507_ = v_isSharedCheck_2521_;
goto v_resetjp_2505_;
}
else
{
lean_dec(v_a_2485_);
v___x_2506_ = lean_box(0);
v_isShared_2507_ = v_isSharedCheck_2521_;
goto v_resetjp_2505_;
}
v_resetjp_2505_:
{
lean_object* v_val_2508_; lean_object* v_fst_2509_; lean_object* v_snd_2510_; lean_object* v___x_2511_; lean_object* v___x_2513_; 
v_val_2508_ = lean_ctor_get(v___x_2504_, 0);
lean_inc(v_val_2508_);
lean_dec_ref_known(v___x_2504_, 1);
v_fst_2509_ = lean_ctor_get(v_val_2508_, 0);
lean_inc(v_fst_2509_);
v_snd_2510_ = lean_ctor_get(v_val_2508_, 1);
lean_inc(v_snd_2510_);
lean_dec(v_val_2508_);
v___x_2511_ = l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___redArg(v_zipper_2488_, v_matched_2489_, v_fst_2509_);
if (v_isShared_2493_ == 0)
{
lean_ctor_set(v___x_2492_, 1, v_snd_2510_);
lean_ctor_set(v___x_2492_, 0, v___x_2511_);
v___x_2513_ = v___x_2492_;
goto v_reusejp_2512_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v___x_2511_);
lean_ctor_set(v_reuseFailAlloc_2520_, 1, v_snd_2510_);
v___x_2513_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2512_;
}
v_reusejp_2512_:
{
lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v___x_2517_; 
v___x_2514_ = lean_unsigned_to_nat(1u);
v___x_2515_ = lean_nat_add(v_matched_2489_, v___x_2514_);
lean_dec(v_matched_2489_);
if (v_isShared_2507_ == 0)
{
lean_ctor_set(v___x_2506_, 1, v___x_2515_);
lean_ctor_set(v___x_2506_, 0, v___x_2513_);
v___x_2517_ = v___x_2506_;
goto v_reusejp_2516_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v___x_2513_);
lean_ctor_set(v_reuseFailAlloc_2519_, 1, v___x_2515_);
v___x_2517_ = v_reuseFailAlloc_2519_;
goto v_reusejp_2516_;
}
v_reusejp_2516_:
{
v_a_2485_ = v___x_2517_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_2525_; 
lean_dec(v___x_2504_);
lean_del_object(v___x_2492_);
lean_dec_ref(v_zipper_2488_);
if (v_isShared_2502_ == 0)
{
lean_ctor_set(v___x_2501_, 1, v___y_2486_);
lean_ctor_set(v___x_2501_, 0, v_a_2485_);
v___x_2525_ = v___x_2501_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v_a_2485_);
lean_ctor_set(v_reuseFailAlloc_2526_, 1, v___y_2486_);
v___x_2525_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2524_;
}
v_reusejp_2524_:
{
return v___x_2525_;
}
}
}
else
{
lean_object* v_contentColumn_2527_; lean_object* v___x_2528_; lean_object* v_fst_2529_; lean_object* v_snd_2530_; lean_object* v___x_2532_; uint8_t v_isShared_2533_; uint8_t v_isSharedCheck_2571_; 
lean_del_object(v___x_2501_);
v_contentColumn_2527_ = lean_ctor_get(v_container_2499_, 2);
lean_inc_n(v_contentColumn_2527_, 2);
lean_dec_ref_known(v_container_2499_, 3);
lean_inc_ref(v_cursor_2490_);
v___x_2528_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped(v_s_2484_, v_cursor_2490_, v_contentColumn_2527_);
v_fst_2529_ = lean_ctor_get(v___x_2528_, 0);
v_snd_2530_ = lean_ctor_get(v___x_2528_, 1);
v_isSharedCheck_2571_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2571_ == 0)
{
v___x_2532_ = v___x_2528_;
v_isShared_2533_ = v_isSharedCheck_2571_;
goto v_resetjp_2531_;
}
else
{
lean_inc(v_snd_2530_);
lean_inc(v_fst_2529_);
lean_dec(v___x_2528_);
v___x_2532_ = lean_box(0);
v_isShared_2533_ = v_isSharedCheck_2571_;
goto v_resetjp_2531_;
}
v_resetjp_2531_:
{
uint8_t v___x_2534_; 
v___x_2534_ = lean_nat_dec_le(v_contentColumn_2527_, v_snd_2530_);
lean_dec(v_snd_2530_);
lean_dec(v_contentColumn_2527_);
if (v___x_2534_ == 0)
{
uint8_t v___x_2535_; 
lean_dec(v_fst_2529_);
lean_inc_ref(v_cursor_2490_);
v___x_2535_ = l_Lean_Markdown_Cursor_isBlank(v_s_2484_, v_cursor_2490_);
if (v___x_2535_ == 0)
{
lean_object* v___x_2537_; 
lean_del_object(v___x_2492_);
lean_dec_ref(v_cursor_2490_);
lean_dec_ref(v_zipper_2488_);
if (v_isShared_2533_ == 0)
{
lean_ctor_set(v___x_2532_, 1, v___y_2486_);
lean_ctor_set(v___x_2532_, 0, v_a_2485_);
v___x_2537_ = v___x_2532_;
goto v_reusejp_2536_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v_a_2485_);
lean_ctor_set(v_reuseFailAlloc_2538_, 1, v___y_2486_);
v___x_2537_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2536_;
}
v_reusejp_2536_:
{
return v___x_2537_;
}
}
else
{
lean_object* v___x_2540_; uint8_t v_isShared_2541_; uint8_t v_isSharedCheck_2553_; 
lean_inc(v_matched_2489_);
lean_del_object(v___x_2532_);
v_isSharedCheck_2553_ = !lean_is_exclusive(v_a_2485_);
if (v_isSharedCheck_2553_ == 0)
{
lean_object* v_unused_2554_; lean_object* v_unused_2555_; 
v_unused_2554_ = lean_ctor_get(v_a_2485_, 1);
lean_dec(v_unused_2554_);
v_unused_2555_ = lean_ctor_get(v_a_2485_, 0);
lean_dec(v_unused_2555_);
v___x_2540_ = v_a_2485_;
v_isShared_2541_ = v_isSharedCheck_2553_;
goto v_resetjp_2539_;
}
else
{
lean_dec(v_a_2485_);
v___x_2540_ = lean_box(0);
v_isShared_2541_ = v_isSharedCheck_2553_;
goto v_resetjp_2539_;
}
v_resetjp_2539_:
{
lean_object* v___x_2542_; lean_object* v_fst_2543_; lean_object* v___x_2545_; 
v___x_2542_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_countIndentCols(v_s_2484_, v_cursor_2490_);
v_fst_2543_ = lean_ctor_get(v___x_2542_, 0);
lean_inc(v_fst_2543_);
lean_dec_ref(v___x_2542_);
if (v_isShared_2493_ == 0)
{
lean_ctor_set(v___x_2492_, 1, v_fst_2543_);
v___x_2545_ = v___x_2492_;
goto v_reusejp_2544_;
}
else
{
lean_object* v_reuseFailAlloc_2552_; 
v_reuseFailAlloc_2552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2552_, 0, v_zipper_2488_);
lean_ctor_set(v_reuseFailAlloc_2552_, 1, v_fst_2543_);
v___x_2545_ = v_reuseFailAlloc_2552_;
goto v_reusejp_2544_;
}
v_reusejp_2544_:
{
lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2549_; 
v___x_2546_ = lean_unsigned_to_nat(1u);
v___x_2547_ = lean_nat_add(v_matched_2489_, v___x_2546_);
lean_dec(v_matched_2489_);
if (v_isShared_2541_ == 0)
{
lean_ctor_set(v___x_2540_, 1, v___x_2547_);
lean_ctor_set(v___x_2540_, 0, v___x_2545_);
v___x_2549_ = v___x_2540_;
goto v_reusejp_2548_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v___x_2545_);
lean_ctor_set(v_reuseFailAlloc_2551_, 1, v___x_2547_);
v___x_2549_ = v_reuseFailAlloc_2551_;
goto v_reusejp_2548_;
}
v_reusejp_2548_:
{
v_a_2485_ = v___x_2549_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2568_; 
lean_inc(v_matched_2489_);
lean_del_object(v___x_2532_);
lean_dec_ref(v_cursor_2490_);
v_isSharedCheck_2568_ = !lean_is_exclusive(v_a_2485_);
if (v_isSharedCheck_2568_ == 0)
{
lean_object* v_unused_2569_; lean_object* v_unused_2570_; 
v_unused_2569_ = lean_ctor_get(v_a_2485_, 1);
lean_dec(v_unused_2569_);
v_unused_2570_ = lean_ctor_get(v_a_2485_, 0);
lean_dec(v_unused_2570_);
v___x_2557_ = v_a_2485_;
v_isShared_2558_ = v_isSharedCheck_2568_;
goto v_resetjp_2556_;
}
else
{
lean_dec(v_a_2485_);
v___x_2557_ = lean_box(0);
v_isShared_2558_ = v_isSharedCheck_2568_;
goto v_resetjp_2556_;
}
v_resetjp_2556_:
{
lean_object* v___x_2560_; 
if (v_isShared_2493_ == 0)
{
lean_ctor_set(v___x_2492_, 1, v_fst_2529_);
v___x_2560_ = v___x_2492_;
goto v_reusejp_2559_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v_zipper_2488_);
lean_ctor_set(v_reuseFailAlloc_2567_, 1, v_fst_2529_);
v___x_2560_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2559_;
}
v_reusejp_2559_:
{
lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2564_; 
v___x_2561_ = lean_unsigned_to_nat(1u);
v___x_2562_ = lean_nat_add(v_matched_2489_, v___x_2561_);
lean_dec(v_matched_2489_);
if (v_isShared_2558_ == 0)
{
lean_ctor_set(v___x_2557_, 1, v___x_2562_);
lean_ctor_set(v___x_2557_, 0, v___x_2560_);
v___x_2564_ = v___x_2557_;
goto v_reusejp_2563_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v___x_2560_);
lean_ctor_set(v_reuseFailAlloc_2566_, 1, v___x_2562_);
v___x_2564_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2563_;
}
v_reusejp_2563_:
{
v_a_2485_ = v___x_2564_;
goto _start;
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
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___redArg___boxed(lean_object* v_s_2576_, lean_object* v_a_2577_, lean_object* v___y_2578_){
_start:
{
lean_object* v_res_2579_; 
v_res_2579_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___redArg(v_s_2576_, v_a_2577_, v___y_2578_);
lean_dec_ref(v_s_2576_);
return v_res_2579_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers(lean_object* v_s_2580_, lean_object* v_a_2581_){
_start:
{
lean_object* v_toLineState_2582_; lean_object* v_cursor_2583_; lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2613_; 
v_toLineState_2582_ = lean_ctor_get(v_a_2581_, 0);
lean_inc_ref(v_toLineState_2582_);
v_cursor_2583_ = lean_ctor_get(v_toLineState_2582_, 1);
v_isSharedCheck_2613_ = !lean_is_exclusive(v_toLineState_2582_);
if (v_isSharedCheck_2613_ == 0)
{
lean_object* v_unused_2614_; 
v_unused_2614_ = lean_ctor_get(v_toLineState_2582_, 0);
lean_dec(v_unused_2614_);
v___x_2585_ = v_toLineState_2582_;
v_isShared_2586_ = v_isSharedCheck_2613_;
goto v_resetjp_2584_;
}
else
{
lean_inc(v_cursor_2583_);
lean_dec(v_toLineState_2582_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2613_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2587_; lean_object* v___x_2589_; 
v___x_2587_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2586_ == 0)
{
lean_ctor_set(v___x_2585_, 0, v___x_2587_);
v___x_2589_ = v___x_2585_;
goto v_reusejp_2588_;
}
else
{
lean_object* v_reuseFailAlloc_2612_; 
v_reuseFailAlloc_2612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2612_, 0, v___x_2587_);
lean_ctor_set(v_reuseFailAlloc_2612_, 1, v_cursor_2583_);
v___x_2589_ = v_reuseFailAlloc_2612_;
goto v_reusejp_2588_;
}
v_reusejp_2588_:
{
lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; 
v___x_2590_ = lean_unsigned_to_nat(0u);
v___x_2591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2591_, 0, v___x_2589_);
lean_ctor_set(v___x_2591_, 1, v___x_2590_);
v___x_2592_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___redArg(v_s_2580_, v_a_2581_, v___x_2591_);
if (lean_obj_tag(v___x_2592_) == 0)
{
lean_object* v_a_2593_; lean_object* v___x_2595_; uint8_t v_isShared_2596_; uint8_t v_isSharedCheck_2601_; 
v_a_2593_ = lean_ctor_get(v___x_2592_, 0);
v_isSharedCheck_2601_ = !lean_is_exclusive(v___x_2592_);
if (v_isSharedCheck_2601_ == 0)
{
lean_object* v_unused_2602_; 
v_unused_2602_ = lean_ctor_get(v___x_2592_, 1);
lean_dec(v_unused_2602_);
v___x_2595_ = v___x_2592_;
v_isShared_2596_ = v_isSharedCheck_2601_;
goto v_resetjp_2594_;
}
else
{
lean_inc(v_a_2593_);
lean_dec(v___x_2592_);
v___x_2595_ = lean_box(0);
v_isShared_2596_ = v_isSharedCheck_2601_;
goto v_resetjp_2594_;
}
v_resetjp_2594_:
{
lean_object* v___x_2597_; lean_object* v___x_2599_; 
v___x_2597_ = lean_box(0);
if (v_isShared_2596_ == 0)
{
lean_ctor_set(v___x_2595_, 1, v_a_2593_);
lean_ctor_set(v___x_2595_, 0, v___x_2597_);
v___x_2599_ = v___x_2595_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v___x_2597_);
lean_ctor_set(v_reuseFailAlloc_2600_, 1, v_a_2593_);
v___x_2599_ = v_reuseFailAlloc_2600_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
return v___x_2599_;
}
}
}
else
{
lean_object* v_a_2603_; lean_object* v_a_2604_; lean_object* v___x_2606_; uint8_t v_isShared_2607_; uint8_t v_isSharedCheck_2611_; 
v_a_2603_ = lean_ctor_get(v___x_2592_, 0);
v_a_2604_ = lean_ctor_get(v___x_2592_, 1);
v_isSharedCheck_2611_ = !lean_is_exclusive(v___x_2592_);
if (v_isSharedCheck_2611_ == 0)
{
v___x_2606_ = v___x_2592_;
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
else
{
lean_inc(v_a_2604_);
lean_inc(v_a_2603_);
lean_dec(v___x_2592_);
v___x_2606_ = lean_box(0);
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
v_resetjp_2605_:
{
lean_object* v___x_2609_; 
if (v_isShared_2607_ == 0)
{
v___x_2609_ = v___x_2606_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v_a_2603_);
lean_ctor_set(v_reuseFailAlloc_2610_, 1, v_a_2604_);
v___x_2609_ = v_reuseFailAlloc_2610_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
return v___x_2609_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers___boxed(lean_object* v_s_2615_, lean_object* v_a_2616_){
_start:
{
lean_object* v_res_2617_; 
v_res_2617_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers(v_s_2615_, v_a_2616_);
lean_dec_ref(v_s_2615_);
return v_res_2617_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0(lean_object* v_s_2618_, lean_object* v_inst_2619_, lean_object* v_a_2620_, lean_object* v___y_2621_){
_start:
{
lean_object* v___x_2622_; 
v___x_2622_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___redArg(v_s_2618_, v_a_2620_, v___y_2621_);
return v___x_2622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0___boxed(lean_object* v_s_2623_, lean_object* v_inst_2624_, lean_object* v_a_2625_, lean_object* v___y_2626_){
_start:
{
lean_object* v_res_2627_; 
v_res_2627_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers_spec__0(v_s_2623_, v_inst_2624_, v_a_2625_, v___y_2626_);
lean_dec_ref(v_s_2623_);
return v_res_2627_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___lam__0(lean_object* v_s_2628_, lean_object* v_x1_2629_, lean_object* v_x2_2630_){
_start:
{
lean_object* v___x_2631_; 
v___x_2631_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_2628_, v_x1_2629_, v_x2_2630_);
return v___x_2631_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___lam__0___boxed(lean_object* v_s_2632_, lean_object* v_x1_2633_, lean_object* v_x2_2634_){
_start:
{
lean_object* v_res_2635_; 
v_res_2635_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___lam__0(v_s_2632_, v_x1_2633_, v_x2_2634_);
lean_dec_ref(v_s_2632_);
return v_res_2635_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading(lean_object* v_s_2655_, lean_object* v_a_2656_){
_start:
{
lean_object* v_toLineState_2657_; lean_object* v_zipper_2658_; lean_object* v_matched_2659_; lean_object* v_cursor_2660_; lean_object* v___x_2662_; uint8_t v_isShared_2663_; uint8_t v_isSharedCheck_2745_; 
v_toLineState_2657_ = lean_ctor_get(v_a_2656_, 0);
lean_inc_ref(v_toLineState_2657_);
v_zipper_2658_ = lean_ctor_get(v_toLineState_2657_, 0);
lean_inc_ref(v_zipper_2658_);
v_matched_2659_ = lean_ctor_get(v_a_2656_, 1);
v_cursor_2660_ = lean_ctor_get(v_toLineState_2657_, 1);
v_isSharedCheck_2745_ = !lean_is_exclusive(v_toLineState_2657_);
if (v_isSharedCheck_2745_ == 0)
{
lean_object* v_unused_2746_; 
v_unused_2746_ = lean_ctor_get(v_toLineState_2657_, 0);
lean_dec(v_unused_2746_);
v___x_2662_ = v_toLineState_2657_;
v_isShared_2663_ = v_isSharedCheck_2745_;
goto v_resetjp_2661_;
}
else
{
lean_inc(v_cursor_2660_);
lean_dec(v_toLineState_2657_);
v___x_2662_ = lean_box(0);
v_isShared_2663_ = v_isSharedCheck_2745_;
goto v_resetjp_2661_;
}
v_resetjp_2661_:
{
lean_object* v_document_2664_; lean_object* v_spine_2665_; lean_object* v_openLeaf_x3f_2666_; lean_object* v_blankLineFloor_x3f_2667_; lean_object* v___x_2669_; uint8_t v_isShared_2670_; uint8_t v_isSharedCheck_2744_; 
v_document_2664_ = lean_ctor_get(v_zipper_2658_, 0);
v_spine_2665_ = lean_ctor_get(v_zipper_2658_, 1);
v_openLeaf_x3f_2666_ = lean_ctor_get(v_zipper_2658_, 2);
v_blankLineFloor_x3f_2667_ = lean_ctor_get(v_zipper_2658_, 3);
v_isSharedCheck_2744_ = !lean_is_exclusive(v_zipper_2658_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2669_ = v_zipper_2658_;
v_isShared_2670_ = v_isSharedCheck_2744_;
goto v_resetjp_2668_;
}
else
{
lean_inc(v_blankLineFloor_x3f_2667_);
lean_inc(v_openLeaf_x3f_2666_);
lean_inc(v_spine_2665_);
lean_inc(v_document_2664_);
lean_dec(v_zipper_2658_);
v___x_2669_ = lean_box(0);
v_isShared_2670_ = v_isSharedCheck_2744_;
goto v_resetjp_2668_;
}
v_resetjp_2668_:
{
lean_object* v___x_2671_; uint8_t v___x_2672_; 
v___x_2671_ = lean_array_get_size(v_spine_2665_);
v___x_2672_ = lean_nat_dec_eq(v___x_2671_, v_matched_2659_);
if (v___x_2672_ == 0)
{
lean_object* v___x_2673_; lean_object* v___x_2674_; 
lean_del_object(v___x_2669_);
lean_dec(v_blankLineFloor_x3f_2667_);
lean_dec(v_openLeaf_x3f_2666_);
lean_dec_ref(v_spine_2665_);
lean_dec_ref(v_document_2664_);
lean_del_object(v___x_2662_);
lean_dec_ref(v_cursor_2660_);
lean_dec_ref(v_s_2655_);
v___x_2673_ = lean_box(0);
v___x_2674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2674_, 0, v___x_2673_);
lean_ctor_set(v___x_2674_, 1, v_a_2656_);
return v___x_2674_;
}
else
{
lean_object* v___y_2676_; 
if (lean_obj_tag(v_openLeaf_x3f_2666_) == 1)
{
lean_object* v_val_2679_; 
v_val_2679_ = lean_ctor_get(v_openLeaf_x3f_2666_, 0);
lean_inc(v_val_2679_);
lean_dec_ref_known(v_openLeaf_x3f_2666_, 1);
if (lean_obj_tag(v_val_2679_) == 0)
{
lean_object* v_lines_2680_; lean_object* v___x_2682_; uint8_t v_isShared_2683_; uint8_t v_isSharedCheck_2743_; 
v_lines_2680_ = lean_ctor_get(v_val_2679_, 0);
v_isSharedCheck_2743_ = !lean_is_exclusive(v_val_2679_);
if (v_isSharedCheck_2743_ == 0)
{
v___x_2682_ = v_val_2679_;
v_isShared_2683_ = v_isSharedCheck_2743_;
goto v_resetjp_2681_;
}
else
{
lean_inc(v_lines_2680_);
lean_dec(v_val_2679_);
v___x_2682_ = lean_box(0);
v_isShared_2683_ = v_isSharedCheck_2743_;
goto v_resetjp_2681_;
}
v_resetjp_2681_:
{
lean_object* v___x_2684_; lean_object* v___x_2685_; 
lean_inc_ref(v_cursor_2660_);
v___x_2684_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_2655_, v_cursor_2660_);
v___x_2685_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f(v_s_2655_, v___x_2684_);
if (lean_obj_tag(v___x_2685_) == 1)
{
lean_object* v___x_2687_; uint8_t v_isShared_2688_; uint8_t v_isSharedCheck_2738_; 
v_isSharedCheck_2738_ = !lean_is_exclusive(v_a_2656_);
if (v_isSharedCheck_2738_ == 0)
{
lean_object* v_unused_2739_; lean_object* v_unused_2740_; 
v_unused_2739_ = lean_ctor_get(v_a_2656_, 1);
lean_dec(v_unused_2739_);
v_unused_2740_ = lean_ctor_get(v_a_2656_, 0);
lean_dec(v_unused_2740_);
v___x_2687_ = v_a_2656_;
v_isShared_2688_ = v_isSharedCheck_2738_;
goto v_resetjp_2686_;
}
else
{
lean_dec(v_a_2656_);
v___x_2687_ = lean_box(0);
v_isShared_2688_ = v_isSharedCheck_2738_;
goto v_resetjp_2686_;
}
v_resetjp_2686_:
{
lean_object* v_val_2689_; lean_object* v_fst_2690_; lean_object* v_snd_2691_; lean_object* v___x_2692_; lean_object* v___x_2693_; lean_object* v_fst_2694_; lean_object* v_snd_2695_; lean_object* v___x_2697_; uint8_t v_isShared_2698_; uint8_t v_isSharedCheck_2737_; 
v_val_2689_ = lean_ctor_get(v___x_2685_, 0);
lean_inc(v_val_2689_);
lean_dec_ref_known(v___x_2685_, 1);
v_fst_2690_ = lean_ctor_get(v_val_2689_, 0);
lean_inc(v_fst_2690_);
v_snd_2691_ = lean_ctor_get(v_val_2689_, 1);
lean_inc(v_snd_2691_);
lean_dec(v_val_2689_);
v___x_2692_ = l_Lean_Markdown_InlineSource_ofLines(v_s_2655_, v_lines_2680_);
v___x_2693_ = l_Lean_Markdown_extractRefDefs(v_s_2655_, v___x_2692_);
v_fst_2694_ = lean_ctor_get(v___x_2693_, 0);
v_snd_2695_ = lean_ctor_get(v___x_2693_, 1);
v_isSharedCheck_2737_ = !lean_is_exclusive(v___x_2693_);
if (v_isSharedCheck_2737_ == 0)
{
v___x_2697_ = v___x_2693_;
v_isShared_2698_ = v_isSharedCheck_2737_;
goto v_resetjp_2696_;
}
else
{
lean_inc(v_snd_2695_);
lean_inc(v_fst_2694_);
lean_dec(v___x_2693_);
v___x_2697_ = lean_box(0);
v_isShared_2698_ = v_isSharedCheck_2737_;
goto v_resetjp_2696_;
}
v_resetjp_2696_:
{
lean_object* v_pos_2699_; lean_object* v_stop_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2704_; 
v_pos_2699_ = lean_ctor_get(v_cursor_2660_, 0);
v_stop_2700_ = lean_ctor_get(v_cursor_2660_, 1);
lean_inc(v_stop_2700_);
lean_inc(v_pos_2699_);
v___x_2701_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_2699_, v_stop_2700_);
v___x_2702_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2663_ == 0)
{
lean_ctor_set(v___x_2662_, 0, v___x_2702_);
v___x_2704_ = v___x_2662_;
goto v_reusejp_2703_;
}
else
{
lean_object* v_reuseFailAlloc_2736_; 
v_reuseFailAlloc_2736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2736_, 0, v___x_2702_);
lean_ctor_set(v_reuseFailAlloc_2736_, 1, v_cursor_2660_);
v___x_2704_ = v_reuseFailAlloc_2736_;
goto v_reusejp_2703_;
}
v_reusejp_2703_:
{
lean_object* v___x_2705_; lean_object* v___x_2707_; 
v___x_2705_ = lean_unsigned_to_nat(0u);
if (v_isShared_2688_ == 0)
{
lean_ctor_set(v___x_2687_, 1, v___x_2705_);
lean_ctor_set(v___x_2687_, 0, v___x_2704_);
v___x_2707_ = v___x_2687_;
goto v_reusejp_2706_;
}
else
{
lean_object* v_reuseFailAlloc_2735_; 
v_reuseFailAlloc_2735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2735_, 0, v___x_2704_);
lean_ctor_set(v_reuseFailAlloc_2735_, 1, v___x_2705_);
v___x_2707_ = v_reuseFailAlloc_2735_;
goto v_reusejp_2706_;
}
v_reusejp_2706_:
{
lean_object* v___y_2709_; lean_object* v___x_2724_; lean_object* v___x_2726_; 
v___x_2724_ = lean_box(0);
if (v_isShared_2670_ == 0)
{
lean_ctor_set(v___x_2669_, 2, v___x_2724_);
v___x_2726_ = v___x_2669_;
goto v_reusejp_2725_;
}
else
{
lean_object* v_reuseFailAlloc_2734_; 
v_reuseFailAlloc_2734_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2734_, 0, v_document_2664_);
lean_ctor_set(v_reuseFailAlloc_2734_, 1, v_spine_2665_);
lean_ctor_set(v_reuseFailAlloc_2734_, 2, v___x_2724_);
lean_ctor_set(v_reuseFailAlloc_2734_, 3, v_blankLineFloor_x3f_2667_);
v___x_2726_ = v_reuseFailAlloc_2734_;
goto v_reusejp_2725_;
}
v___jp_2708_:
{
if (lean_obj_tag(v_snd_2695_) == 0)
{
lean_object* v___x_2710_; lean_object* v___x_2712_; 
lean_dec(v_snd_2691_);
lean_dec(v_fst_2690_);
v___x_2710_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_2701_);
if (v_isShared_2683_ == 0)
{
lean_ctor_set(v___x_2682_, 0, v___x_2710_);
v___x_2712_ = v___x_2682_;
goto v_reusejp_2711_;
}
else
{
lean_object* v_reuseFailAlloc_2717_; 
v_reuseFailAlloc_2717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2717_, 0, v___x_2710_);
v___x_2712_ = v_reuseFailAlloc_2717_;
goto v_reusejp_2711_;
}
v_reusejp_2711_:
{
lean_object* v___x_2713_; lean_object* v___x_2715_; 
v___x_2713_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_2655_, v___y_2709_, v___x_2712_);
lean_dec_ref(v_s_2655_);
if (v_isShared_2698_ == 0)
{
lean_ctor_set_tag(v___x_2697_, 1);
lean_ctor_set(v___x_2697_, 1, v___x_2707_);
lean_ctor_set(v___x_2697_, 0, v___x_2713_);
v___x_2715_ = v___x_2697_;
goto v_reusejp_2714_;
}
else
{
lean_object* v_reuseFailAlloc_2716_; 
v_reuseFailAlloc_2716_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2716_, 0, v___x_2713_);
lean_ctor_set(v_reuseFailAlloc_2716_, 1, v___x_2707_);
v___x_2715_ = v_reuseFailAlloc_2716_;
goto v_reusejp_2714_;
}
v_reusejp_2714_:
{
return v___x_2715_;
}
}
}
else
{
lean_object* v_val_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2722_; 
lean_dec_ref(v___x_2701_);
lean_del_object(v___x_2682_);
v_val_2718_ = lean_ctor_get(v_snd_2695_, 0);
lean_inc(v_val_2718_);
lean_dec_ref_known(v_snd_2695_, 1);
v___x_2719_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_2719_, 0, v_fst_2690_);
lean_ctor_set(v___x_2719_, 1, v_val_2718_);
lean_ctor_set(v___x_2719_, 2, v_snd_2691_);
v___x_2720_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_2655_, v___y_2709_, v___x_2719_);
lean_dec_ref(v_s_2655_);
if (v_isShared_2698_ == 0)
{
lean_ctor_set_tag(v___x_2697_, 1);
lean_ctor_set(v___x_2697_, 1, v___x_2707_);
lean_ctor_set(v___x_2697_, 0, v___x_2720_);
v___x_2722_ = v___x_2697_;
goto v_reusejp_2721_;
}
else
{
lean_object* v_reuseFailAlloc_2723_; 
v_reuseFailAlloc_2723_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2723_, 0, v___x_2720_);
lean_ctor_set(v_reuseFailAlloc_2723_, 1, v___x_2707_);
v___x_2722_ = v_reuseFailAlloc_2723_;
goto v_reusejp_2721_;
}
v_reusejp_2721_:
{
return v___x_2722_;
}
}
}
v_reusejp_2725_:
{
lean_object* v___x_2727_; lean_object* v___x_2728_; uint8_t v___x_2729_; 
v___x_2727_ = lean_array_get_size(v_fst_2694_);
v___x_2728_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___closed__9));
v___x_2729_ = lean_nat_dec_lt(v___x_2705_, v___x_2727_);
if (v___x_2729_ == 0)
{
lean_dec(v_fst_2694_);
v___y_2709_ = v___x_2726_;
goto v___jp_2708_;
}
else
{
lean_object* v___f_2730_; size_t v___x_2731_; size_t v___x_2732_; lean_object* v___x_2733_; 
lean_inc_ref(v_s_2655_);
v___f_2730_ = lean_alloc_closure((void*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trySetextHeading___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2730_, 0, v_s_2655_);
v___x_2731_ = ((size_t)0ULL);
v___x_2732_ = lean_usize_of_nat(v___x_2727_);
v___x_2733_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_2728_, v___f_2730_, v_fst_2694_, v___x_2731_, v___x_2732_, v___x_2726_);
v___y_2709_ = v___x_2733_;
goto v___jp_2708_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2741_; lean_object* v___x_2742_; 
lean_dec(v___x_2685_);
lean_del_object(v___x_2682_);
lean_dec_ref(v_lines_2680_);
lean_del_object(v___x_2669_);
lean_dec(v_blankLineFloor_x3f_2667_);
lean_dec_ref(v_spine_2665_);
lean_dec_ref(v_document_2664_);
lean_del_object(v___x_2662_);
lean_dec_ref(v_cursor_2660_);
lean_dec_ref(v_s_2655_);
v___x_2741_ = lean_box(0);
v___x_2742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2742_, 0, v___x_2741_);
lean_ctor_set(v___x_2742_, 1, v_a_2656_);
return v___x_2742_;
}
}
}
else
{
lean_dec(v_val_2679_);
lean_del_object(v___x_2669_);
lean_dec(v_blankLineFloor_x3f_2667_);
lean_dec_ref(v_spine_2665_);
lean_dec_ref(v_document_2664_);
lean_del_object(v___x_2662_);
lean_dec_ref(v_cursor_2660_);
lean_dec_ref(v_s_2655_);
v___y_2676_ = v_a_2656_;
goto v___jp_2675_;
}
}
else
{
lean_del_object(v___x_2669_);
lean_dec(v_blankLineFloor_x3f_2667_);
lean_dec(v_openLeaf_x3f_2666_);
lean_dec_ref(v_spine_2665_);
lean_dec_ref(v_document_2664_);
lean_del_object(v___x_2662_);
lean_dec_ref(v_cursor_2660_);
lean_dec_ref(v_s_2655_);
v___y_2676_ = v_a_2656_;
goto v___jp_2675_;
}
v___jp_2675_:
{
lean_object* v___x_2677_; lean_object* v___x_2678_; 
v___x_2677_ = lean_box(0);
v___x_2678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2678_, 0, v___x_2677_);
lean_ctor_set(v___x_2678_, 1, v___y_2676_);
return v___x_2678_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryLazyContinuation(lean_object* v_s_2747_, lean_object* v_a_2748_){
_start:
{
lean_object* v_toLineState_2749_; lean_object* v_zipper_2750_; lean_object* v_matched_2751_; lean_object* v_cursor_2752_; lean_object* v___x_2754_; uint8_t v_isShared_2755_; uint8_t v_isSharedCheck_2790_; 
v_toLineState_2749_ = lean_ctor_get(v_a_2748_, 0);
lean_inc_ref(v_toLineState_2749_);
v_zipper_2750_ = lean_ctor_get(v_toLineState_2749_, 0);
lean_inc_ref(v_zipper_2750_);
v_matched_2751_ = lean_ctor_get(v_a_2748_, 1);
v_cursor_2752_ = lean_ctor_get(v_toLineState_2749_, 1);
v_isSharedCheck_2790_ = !lean_is_exclusive(v_toLineState_2749_);
if (v_isSharedCheck_2790_ == 0)
{
lean_object* v_unused_2791_; 
v_unused_2791_ = lean_ctor_get(v_toLineState_2749_, 0);
lean_dec(v_unused_2791_);
v___x_2754_ = v_toLineState_2749_;
v_isShared_2755_ = v_isSharedCheck_2790_;
goto v_resetjp_2753_;
}
else
{
lean_inc(v_cursor_2752_);
lean_dec(v_toLineState_2749_);
v___x_2754_ = lean_box(0);
v_isShared_2755_ = v_isSharedCheck_2790_;
goto v_resetjp_2753_;
}
v_resetjp_2753_:
{
lean_object* v_spine_2756_; lean_object* v_openLeaf_x3f_2757_; lean_object* v___x_2758_; uint8_t v___x_2759_; 
v_spine_2756_ = lean_ctor_get(v_zipper_2750_, 1);
v_openLeaf_x3f_2757_ = lean_ctor_get(v_zipper_2750_, 2);
v___x_2758_ = lean_array_get_size(v_spine_2756_);
v___x_2759_ = lean_nat_dec_lt(v_matched_2751_, v___x_2758_);
if (v___x_2759_ == 0)
{
lean_object* v___x_2760_; lean_object* v___x_2761_; 
lean_del_object(v___x_2754_);
lean_dec_ref(v_cursor_2752_);
lean_dec_ref(v_zipper_2750_);
lean_dec_ref(v_s_2747_);
v___x_2760_ = lean_box(0);
v___x_2761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2761_, 0, v___x_2760_);
lean_ctor_set(v___x_2761_, 1, v_a_2748_);
return v___x_2761_;
}
else
{
lean_object* v___y_2763_; 
if (lean_obj_tag(v_openLeaf_x3f_2757_) == 1)
{
lean_object* v_val_2766_; 
v_val_2766_ = lean_ctor_get(v_openLeaf_x3f_2757_, 0);
if (lean_obj_tag(v_val_2766_) == 0)
{
lean_object* v___x_2767_; uint8_t v___x_2768_; 
lean_inc_ref(v_cursor_2752_);
v___x_2767_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_2747_, v_cursor_2752_);
v___x_2768_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isInterrupt(v_s_2747_, v___x_2767_);
if (v___x_2768_ == 0)
{
lean_object* v___x_2770_; uint8_t v_isShared_2771_; uint8_t v_isSharedCheck_2785_; 
v_isSharedCheck_2785_ = !lean_is_exclusive(v_a_2748_);
if (v_isSharedCheck_2785_ == 0)
{
lean_object* v_unused_2786_; lean_object* v_unused_2787_; 
v_unused_2786_ = lean_ctor_get(v_a_2748_, 1);
lean_dec(v_unused_2786_);
v_unused_2787_ = lean_ctor_get(v_a_2748_, 0);
lean_dec(v_unused_2787_);
v___x_2770_ = v_a_2748_;
v_isShared_2771_ = v_isSharedCheck_2785_;
goto v_resetjp_2769_;
}
else
{
lean_dec(v_a_2748_);
v___x_2770_ = lean_box(0);
v_isShared_2771_ = v_isSharedCheck_2785_;
goto v_resetjp_2769_;
}
v_resetjp_2769_:
{
lean_object* v_pos_2772_; lean_object* v_stop_2773_; lean_object* v___x_2774_; lean_object* v___x_2776_; 
v_pos_2772_ = lean_ctor_get(v_cursor_2752_, 0);
lean_inc(v_pos_2772_);
v_stop_2773_ = lean_ctor_get(v_cursor_2752_, 1);
lean_inc(v_stop_2773_);
v___x_2774_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2755_ == 0)
{
lean_ctor_set(v___x_2754_, 0, v___x_2774_);
v___x_2776_ = v___x_2754_;
goto v_reusejp_2775_;
}
else
{
lean_object* v_reuseFailAlloc_2784_; 
v_reuseFailAlloc_2784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2784_, 0, v___x_2774_);
lean_ctor_set(v_reuseFailAlloc_2784_, 1, v_cursor_2752_);
v___x_2776_ = v_reuseFailAlloc_2784_;
goto v_reusejp_2775_;
}
v_reusejp_2775_:
{
lean_object* v___x_2777_; lean_object* v___x_2779_; 
v___x_2777_ = lean_unsigned_to_nat(0u);
if (v_isShared_2771_ == 0)
{
lean_ctor_set(v___x_2770_, 1, v___x_2777_);
lean_ctor_set(v___x_2770_, 0, v___x_2776_);
v___x_2779_ = v___x_2770_;
goto v_reusejp_2778_;
}
else
{
lean_object* v_reuseFailAlloc_2783_; 
v_reuseFailAlloc_2783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2783_, 0, v___x_2776_);
lean_ctor_set(v_reuseFailAlloc_2783_, 1, v___x_2777_);
v___x_2779_ = v_reuseFailAlloc_2783_;
goto v_reusejp_2778_;
}
v_reusejp_2778_:
{
lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; 
v___x_2780_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_2772_, v_stop_2773_);
v___x_2781_ = l_Lean_Markdown_BlockZipper_extendParagraph___redArg(v_zipper_2750_, v___x_2780_);
v___x_2782_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2782_, 0, v___x_2781_);
lean_ctor_set(v___x_2782_, 1, v___x_2779_);
return v___x_2782_;
}
}
}
}
else
{
lean_object* v___x_2788_; lean_object* v___x_2789_; 
lean_del_object(v___x_2754_);
lean_dec_ref(v_cursor_2752_);
lean_dec_ref(v_zipper_2750_);
v___x_2788_ = lean_box(0);
v___x_2789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2789_, 0, v___x_2788_);
lean_ctor_set(v___x_2789_, 1, v_a_2748_);
return v___x_2789_;
}
}
else
{
lean_del_object(v___x_2754_);
lean_dec_ref(v_cursor_2752_);
lean_dec_ref(v_zipper_2750_);
lean_dec_ref(v_s_2747_);
v___y_2763_ = v_a_2748_;
goto v___jp_2762_;
}
}
else
{
lean_del_object(v___x_2754_);
lean_dec_ref(v_cursor_2752_);
lean_dec_ref(v_zipper_2750_);
lean_dec_ref(v_s_2747_);
v___y_2763_ = v_a_2748_;
goto v___jp_2762_;
}
v___jp_2762_:
{
lean_object* v___x_2764_; lean_object* v___x_2765_; 
v___x_2764_ = lean_box(0);
v___x_2765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2765_, 0, v___x_2764_);
lean_ctor_set(v___x_2765_, 1, v___y_2763_);
return v___x_2765_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg(lean_object* v_matched_2792_, lean_object* v_s_2793_, lean_object* v_a_2794_){
_start:
{
lean_object* v_spine_2795_; lean_object* v___x_2796_; uint8_t v___x_2797_; 
v_spine_2795_ = lean_ctor_get(v_a_2794_, 1);
v___x_2796_ = lean_array_get_size(v_spine_2795_);
v___x_2797_ = lean_nat_dec_lt(v_matched_2792_, v___x_2796_);
if (v___x_2797_ == 0)
{
return v_a_2794_;
}
else
{
lean_object* v___x_2798_; 
v___x_2798_ = l_Lean_Markdown_BlockZipper_closeContainer(v_s_2793_, v_a_2794_);
v_a_2794_ = v___x_2798_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg___boxed(lean_object* v_matched_2800_, lean_object* v_s_2801_, lean_object* v_a_2802_){
_start:
{
lean_object* v_res_2803_; 
v_res_2803_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg(v_matched_2800_, v_s_2801_, v_a_2802_);
lean_dec_ref(v_s_2801_);
lean_dec(v_matched_2800_);
return v_res_2803_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove(lean_object* v_s_2804_, lean_object* v_matched_2805_, lean_object* v_z_2806_){
_start:
{
lean_object* v___x_2807_; 
v___x_2807_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg(v_matched_2805_, v_s_2804_, v_z_2806_);
return v___x_2807_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove___boxed(lean_object* v_s_2808_, lean_object* v_matched_2809_, lean_object* v_z_2810_){
_start:
{
lean_object* v_res_2811_; 
v_res_2811_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove(v_s_2808_, v_matched_2809_, v_z_2810_);
lean_dec(v_matched_2809_);
lean_dec_ref(v_s_2808_);
return v_res_2811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0(lean_object* v_matched_2812_, lean_object* v_s_2813_, lean_object* v_inst_2814_, lean_object* v_a_2815_){
_start:
{
lean_object* v___x_2816_; 
v___x_2816_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg(v_matched_2812_, v_s_2813_, v_a_2815_);
return v___x_2816_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___boxed(lean_object* v_matched_2817_, lean_object* v_s_2818_, lean_object* v_inst_2819_, lean_object* v_a_2820_){
_start:
{
lean_object* v_res_2821_; 
v_res_2821_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0(v_matched_2817_, v_s_2818_, v_inst_2819_, v_a_2820_);
lean_dec_ref(v_s_2818_);
lean_dec(v_matched_2817_);
return v_res_2821_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers(lean_object* v_s_2822_, lean_object* v_matched_2823_, lean_object* v_a_2824_){
_start:
{
lean_object* v_zipper_2825_; lean_object* v_cursor_2826_; lean_object* v___x_2828_; uint8_t v_isShared_2829_; uint8_t v_isSharedCheck_2836_; 
v_zipper_2825_ = lean_ctor_get(v_a_2824_, 0);
v_cursor_2826_ = lean_ctor_get(v_a_2824_, 1);
v_isSharedCheck_2836_ = !lean_is_exclusive(v_a_2824_);
if (v_isSharedCheck_2836_ == 0)
{
v___x_2828_ = v_a_2824_;
v_isShared_2829_ = v_isSharedCheck_2836_;
goto v_resetjp_2827_;
}
else
{
lean_inc(v_cursor_2826_);
lean_inc(v_zipper_2825_);
lean_dec(v_a_2824_);
v___x_2828_ = lean_box(0);
v_isShared_2829_ = v_isSharedCheck_2836_;
goto v_resetjp_2827_;
}
v_resetjp_2827_:
{
lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2833_; 
v___x_2830_ = lean_box(0);
v___x_2831_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg(v_matched_2823_, v_s_2822_, v_zipper_2825_);
if (v_isShared_2829_ == 0)
{
lean_ctor_set(v___x_2828_, 0, v___x_2831_);
v___x_2833_ = v___x_2828_;
goto v_reusejp_2832_;
}
else
{
lean_object* v_reuseFailAlloc_2835_; 
v_reuseFailAlloc_2835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2835_, 0, v___x_2831_);
lean_ctor_set(v_reuseFailAlloc_2835_, 1, v_cursor_2826_);
v___x_2833_ = v_reuseFailAlloc_2835_;
goto v_reusejp_2832_;
}
v_reusejp_2832_:
{
lean_object* v___x_2834_; 
v___x_2834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2834_, 0, v___x_2830_);
lean_ctor_set(v___x_2834_, 1, v___x_2833_);
return v___x_2834_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers___boxed(lean_object* v_s_2837_, lean_object* v_matched_2838_, lean_object* v_a_2839_){
_start:
{
lean_object* v_res_2840_; 
v_res_2840_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers(v_s_2837_, v_matched_2838_, v_a_2839_);
lean_dec(v_matched_2838_);
lean_dec_ref(v_s_2837_);
return v_res_2840_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeFencedCode(lean_object* v_s_2841_, lean_object* v_a_2842_){
_start:
{
lean_object* v_zipper_2843_; lean_object* v_cursor_2844_; lean_object* v_openLeaf_x3f_2845_; lean_object* v___y_2847_; 
v_zipper_2843_ = lean_ctor_get(v_a_2842_, 0);
v_cursor_2844_ = lean_ctor_get(v_a_2842_, 1);
v_openLeaf_x3f_2845_ = lean_ctor_get(v_zipper_2843_, 2);
if (lean_obj_tag(v_openLeaf_x3f_2845_) == 1)
{
lean_object* v_val_2850_; 
v_val_2850_ = lean_ctor_get(v_openLeaf_x3f_2845_, 0);
if (lean_obj_tag(v_val_2850_) == 1)
{
lean_object* v___x_2852_; uint8_t v_isShared_2853_; uint8_t v_isSharedCheck_2883_; 
lean_inc_ref(v_cursor_2844_);
lean_inc_ref(v_zipper_2843_);
v_isSharedCheck_2883_ = !lean_is_exclusive(v_a_2842_);
if (v_isSharedCheck_2883_ == 0)
{
lean_object* v_unused_2884_; lean_object* v_unused_2885_; 
v_unused_2884_ = lean_ctor_get(v_a_2842_, 1);
lean_dec(v_unused_2884_);
v_unused_2885_ = lean_ctor_get(v_a_2842_, 0);
lean_dec(v_unused_2885_);
v___x_2852_ = v_a_2842_;
v_isShared_2853_ = v_isSharedCheck_2883_;
goto v_resetjp_2851_;
}
else
{
lean_dec(v_a_2842_);
v___x_2852_ = lean_box(0);
v_isShared_2853_ = v_isSharedCheck_2883_;
goto v_resetjp_2851_;
}
v_resetjp_2851_:
{
lean_object* v_info_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; 
v_info_2854_ = lean_ctor_get(v_val_2850_, 0);
lean_inc_ref(v_cursor_2844_);
v___x_2855_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_2841_, v_cursor_2844_);
v___x_2856_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceClose_x3f(v_s_2841_, v___x_2855_, v_info_2854_);
if (lean_obj_tag(v___x_2856_) == 0)
{
lean_object* v_openIndent_2857_; lean_object* v___x_2858_; lean_object* v_fst_2859_; lean_object* v___x_2861_; uint8_t v_isShared_2862_; uint8_t v_isSharedCheck_2873_; 
v_openIndent_2857_ = lean_ctor_get(v_info_2854_, 1);
lean_inc(v_openIndent_2857_);
lean_inc_ref(v_cursor_2844_);
v___x_2858_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped(v_s_2841_, v_cursor_2844_, v_openIndent_2857_);
v_fst_2859_ = lean_ctor_get(v___x_2858_, 0);
v_isSharedCheck_2873_ = !lean_is_exclusive(v___x_2858_);
if (v_isSharedCheck_2873_ == 0)
{
lean_object* v_unused_2874_; 
v_unused_2874_ = lean_ctor_get(v___x_2858_, 1);
lean_dec(v_unused_2874_);
v___x_2861_ = v___x_2858_;
v_isShared_2862_ = v_isSharedCheck_2873_;
goto v_resetjp_2860_;
}
else
{
lean_inc(v_fst_2859_);
lean_dec(v___x_2858_);
v___x_2861_ = lean_box(0);
v_isShared_2862_ = v_isSharedCheck_2873_;
goto v_resetjp_2860_;
}
v_resetjp_2860_:
{
lean_object* v___x_2863_; lean_object* v___x_2865_; 
v___x_2863_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2853_ == 0)
{
lean_ctor_set(v___x_2852_, 0, v___x_2863_);
v___x_2865_ = v___x_2852_;
goto v_reusejp_2864_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v___x_2863_);
lean_ctor_set(v_reuseFailAlloc_2872_, 1, v_cursor_2844_);
v___x_2865_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2864_;
}
v_reusejp_2864_:
{
lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2870_; 
v___x_2866_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_2841_, v_fst_2859_);
v___x_2867_ = l_Lean_Markdown_BlockZipper_extendFencedCode___redArg(v_zipper_2843_, v___x_2866_);
v___x_2868_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_2867_);
if (v_isShared_2862_ == 0)
{
lean_ctor_set_tag(v___x_2861_, 1);
lean_ctor_set(v___x_2861_, 1, v___x_2865_);
lean_ctor_set(v___x_2861_, 0, v___x_2868_);
v___x_2870_ = v___x_2861_;
goto v_reusejp_2869_;
}
else
{
lean_object* v_reuseFailAlloc_2871_; 
v_reuseFailAlloc_2871_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2871_, 0, v___x_2868_);
lean_ctor_set(v_reuseFailAlloc_2871_, 1, v___x_2865_);
v___x_2870_ = v_reuseFailAlloc_2871_;
goto v_reusejp_2869_;
}
v_reusejp_2869_:
{
return v___x_2870_;
}
}
}
}
else
{
lean_object* v_val_2875_; lean_object* v___x_2876_; lean_object* v___x_2878_; 
v_val_2875_ = lean_ctor_get(v___x_2856_, 0);
lean_inc(v_val_2875_);
lean_dec_ref_known(v___x_2856_, 1);
v___x_2876_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2853_ == 0)
{
lean_ctor_set(v___x_2852_, 0, v___x_2876_);
v___x_2878_ = v___x_2852_;
goto v_reusejp_2877_;
}
else
{
lean_object* v_reuseFailAlloc_2882_; 
v_reuseFailAlloc_2882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2882_, 0, v___x_2876_);
lean_ctor_set(v_reuseFailAlloc_2882_, 1, v_cursor_2844_);
v___x_2878_ = v_reuseFailAlloc_2882_;
goto v_reusejp_2877_;
}
v_reusejp_2877_:
{
lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; 
v___x_2879_ = l_Lean_Markdown_BlockZipper_closeFencedCode(v_s_2841_, v_zipper_2843_, v_val_2875_);
v___x_2880_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_2879_);
v___x_2881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2881_, 0, v___x_2880_);
lean_ctor_set(v___x_2881_, 1, v___x_2878_);
return v___x_2881_;
}
}
}
}
else
{
v___y_2847_ = v_a_2842_;
goto v___jp_2846_;
}
}
else
{
v___y_2847_ = v_a_2842_;
goto v___jp_2846_;
}
v___jp_2846_:
{
lean_object* v___x_2848_; lean_object* v___x_2849_; 
v___x_2848_ = lean_box(0);
v___x_2849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2849_, 0, v___x_2848_);
lean_ctor_set(v___x_2849_, 1, v___y_2847_);
return v___x_2849_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeFencedCode___boxed(lean_object* v_s_2886_, lean_object* v_a_2887_){
_start:
{
lean_object* v_res_2888_; 
v_res_2888_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeFencedCode(v_s_2886_, v_a_2887_);
lean_dec_ref(v_s_2886_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeHtmlBlock(lean_object* v_s_2889_, lean_object* v_a_2890_){
_start:
{
lean_object* v_zipper_2891_; lean_object* v_cursor_2892_; lean_object* v_openLeaf_x3f_2893_; lean_object* v___y_2895_; 
v_zipper_2891_ = lean_ctor_get(v_a_2890_, 0);
v_cursor_2892_ = lean_ctor_get(v_a_2890_, 1);
v_openLeaf_x3f_2893_ = lean_ctor_get(v_zipper_2891_, 2);
if (lean_obj_tag(v_openLeaf_x3f_2893_) == 1)
{
lean_object* v_val_2898_; 
v_val_2898_ = lean_ctor_get(v_openLeaf_x3f_2893_, 0);
if (lean_obj_tag(v_val_2898_) == 3)
{
lean_object* v___x_2900_; uint8_t v_isShared_2901_; uint8_t v_isSharedCheck_2945_; 
lean_inc_ref(v_cursor_2892_);
lean_inc_ref(v_zipper_2891_);
v_isSharedCheck_2945_ = !lean_is_exclusive(v_a_2890_);
if (v_isSharedCheck_2945_ == 0)
{
lean_object* v_unused_2946_; lean_object* v_unused_2947_; 
v_unused_2946_ = lean_ctor_get(v_a_2890_, 1);
lean_dec(v_unused_2946_);
v_unused_2947_ = lean_ctor_get(v_a_2890_, 0);
lean_dec(v_unused_2947_);
v___x_2900_ = v_a_2890_;
v_isShared_2901_ = v_isSharedCheck_2945_;
goto v_resetjp_2899_;
}
else
{
lean_dec(v_a_2890_);
v___x_2900_ = lean_box(0);
v_isShared_2901_ = v_isSharedCheck_2945_;
goto v_resetjp_2899_;
}
v_resetjp_2899_:
{
uint8_t v_kind_2902_; uint8_t v___x_2903_; 
v_kind_2902_ = lean_ctor_get_uint8(v_val_2898_, sizeof(void*)*1);
v___x_2903_ = l_Lean_Markdown_HtmlBlockKind_endsAtBlankLine(v_kind_2902_);
if (v___x_2903_ == 0)
{
lean_object* v___x_2904_; lean_object* v_source_2905_; uint8_t v___x_2906_; 
lean_inc_ref(v_cursor_2892_);
v___x_2904_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_2889_, v_cursor_2892_);
v_source_2905_ = lean_ctor_get(v___x_2904_, 0);
lean_inc_ref(v_source_2905_);
lean_inc_ref(v_s_2889_);
v___x_2906_ = l_Lean_Markdown_HtmlBlockKind_endConditionMet(v_s_2889_, v_kind_2902_, v_source_2905_);
if (v___x_2906_ == 0)
{
uint8_t v___x_2907_; 
lean_inc_ref(v_cursor_2892_);
v___x_2907_ = l_Lean_Markdown_Cursor_isBlank(v_s_2889_, v_cursor_2892_);
if (v___x_2907_ == 0)
{
lean_object* v___x_2908_; lean_object* v___x_2910_; 
lean_dec_ref(v_s_2889_);
v___x_2908_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2901_ == 0)
{
lean_ctor_set(v___x_2900_, 0, v___x_2908_);
v___x_2910_ = v___x_2900_;
goto v_reusejp_2909_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2908_);
lean_ctor_set(v_reuseFailAlloc_2914_, 1, v_cursor_2892_);
v___x_2910_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2909_;
}
v_reusejp_2909_:
{
lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; 
v___x_2911_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_zipper_2891_, v___x_2904_);
v___x_2912_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_2911_);
v___x_2913_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2913_, 0, v___x_2912_);
lean_ctor_set(v___x_2913_, 1, v___x_2910_);
return v___x_2913_;
}
}
else
{
lean_object* v___x_2915_; lean_object* v___x_2917_; 
v___x_2915_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2901_ == 0)
{
lean_ctor_set(v___x_2900_, 0, v___x_2915_);
v___x_2917_ = v___x_2900_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2921_; 
v_reuseFailAlloc_2921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2921_, 0, v___x_2915_);
lean_ctor_set(v_reuseFailAlloc_2921_, 1, v_cursor_2892_);
v___x_2917_ = v_reuseFailAlloc_2921_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; 
v___x_2918_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_zipper_2891_, v___x_2904_);
v___x_2919_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_2889_, v___x_2918_);
lean_dec_ref(v_s_2889_);
v___x_2920_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2920_, 0, v___x_2919_);
lean_ctor_set(v___x_2920_, 1, v___x_2917_);
return v___x_2920_;
}
}
}
else
{
lean_object* v___x_2922_; lean_object* v___x_2924_; 
v___x_2922_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_2901_ == 0)
{
lean_ctor_set(v___x_2900_, 0, v___x_2922_);
v___x_2924_ = v___x_2900_;
goto v_reusejp_2923_;
}
else
{
lean_object* v_reuseFailAlloc_2929_; 
v_reuseFailAlloc_2929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2929_, 0, v___x_2922_);
lean_ctor_set(v_reuseFailAlloc_2929_, 1, v_cursor_2892_);
v___x_2924_ = v_reuseFailAlloc_2929_;
goto v_reusejp_2923_;
}
v_reusejp_2923_:
{
lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; 
v___x_2925_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_zipper_2891_, v___x_2904_);
v___x_2926_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_2889_, v___x_2925_);
lean_dec_ref(v_s_2889_);
v___x_2927_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_2926_);
v___x_2928_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2928_, 0, v___x_2927_);
lean_ctor_set(v___x_2928_, 1, v___x_2924_);
return v___x_2928_;
}
}
}
else
{
uint8_t v___x_2930_; 
lean_inc_ref(v_cursor_2892_);
v___x_2930_ = l_Lean_Markdown_Cursor_isBlank(v_s_2889_, v_cursor_2892_);
if (v___x_2930_ == 0)
{
lean_object* v___x_2931_; lean_object* v___x_2933_; 
v___x_2931_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
lean_inc_ref(v_cursor_2892_);
if (v_isShared_2901_ == 0)
{
lean_ctor_set(v___x_2900_, 0, v___x_2931_);
v___x_2933_ = v___x_2900_;
goto v_reusejp_2932_;
}
else
{
lean_object* v_reuseFailAlloc_2938_; 
v_reuseFailAlloc_2938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2938_, 0, v___x_2931_);
lean_ctor_set(v_reuseFailAlloc_2938_, 1, v_cursor_2892_);
v___x_2933_ = v_reuseFailAlloc_2938_;
goto v_reusejp_2932_;
}
v_reusejp_2932_:
{
lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; 
v___x_2934_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_2889_, v_cursor_2892_);
lean_dec_ref(v_s_2889_);
v___x_2935_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_zipper_2891_, v___x_2934_);
v___x_2936_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_2935_);
v___x_2937_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2937_, 0, v___x_2936_);
lean_ctor_set(v___x_2937_, 1, v___x_2933_);
return v___x_2937_;
}
}
else
{
lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2942_; 
v___x_2939_ = lean_box(0);
v___x_2940_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_2889_, v_zipper_2891_);
lean_dec_ref(v_s_2889_);
if (v_isShared_2901_ == 0)
{
lean_ctor_set(v___x_2900_, 0, v___x_2940_);
v___x_2942_ = v___x_2900_;
goto v_reusejp_2941_;
}
else
{
lean_object* v_reuseFailAlloc_2944_; 
v_reuseFailAlloc_2944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2944_, 0, v___x_2940_);
lean_ctor_set(v_reuseFailAlloc_2944_, 1, v_cursor_2892_);
v___x_2942_ = v_reuseFailAlloc_2944_;
goto v_reusejp_2941_;
}
v_reusejp_2941_:
{
lean_object* v___x_2943_; 
v___x_2943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2943_, 0, v___x_2939_);
lean_ctor_set(v___x_2943_, 1, v___x_2942_);
return v___x_2943_;
}
}
}
}
}
else
{
lean_dec_ref(v_s_2889_);
v___y_2895_ = v_a_2890_;
goto v___jp_2894_;
}
}
else
{
lean_dec_ref(v_s_2889_);
v___y_2895_ = v_a_2890_;
goto v___jp_2894_;
}
v___jp_2894_:
{
lean_object* v___x_2896_; lean_object* v___x_2897_; 
v___x_2896_ = lean_box(0);
v___x_2897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2897_, 0, v___x_2896_);
lean_ctor_set(v___x_2897_, 1, v___y_2895_);
return v___x_2897_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentedCode(lean_object* v_s_2948_, lean_object* v_a_2949_){
_start:
{
lean_object* v_zipper_2950_; lean_object* v_cursor_2951_; lean_object* v_openLeaf_x3f_2952_; lean_object* v___y_2954_; 
v_zipper_2950_ = lean_ctor_get(v_a_2949_, 0);
v_cursor_2951_ = lean_ctor_get(v_a_2949_, 1);
v_openLeaf_x3f_2952_ = lean_ctor_get(v_zipper_2950_, 2);
if (lean_obj_tag(v_openLeaf_x3f_2952_) == 1)
{
lean_object* v_val_2957_; 
v_val_2957_ = lean_ctor_get(v_openLeaf_x3f_2952_, 0);
if (lean_obj_tag(v_val_2957_) == 2)
{
lean_object* v___x_2959_; uint8_t v_isShared_2960_; uint8_t v_isSharedCheck_3001_; 
lean_inc_ref(v_cursor_2951_);
lean_inc_ref(v_zipper_2950_);
v_isSharedCheck_3001_ = !lean_is_exclusive(v_a_2949_);
if (v_isSharedCheck_3001_ == 0)
{
lean_object* v_unused_3002_; lean_object* v_unused_3003_; 
v_unused_3002_ = lean_ctor_get(v_a_2949_, 1);
lean_dec(v_unused_3002_);
v_unused_3003_ = lean_ctor_get(v_a_2949_, 0);
lean_dec(v_unused_3003_);
v___x_2959_ = v_a_2949_;
v_isShared_2960_ = v_isSharedCheck_3001_;
goto v_resetjp_2958_;
}
else
{
lean_dec(v_a_2949_);
v___x_2959_ = lean_box(0);
v_isShared_2960_ = v_isSharedCheck_3001_;
goto v_resetjp_2958_;
}
v_resetjp_2958_:
{
lean_object* v___x_2961_; lean_object* v_after_2962_; lean_object* v_indent_2963_; lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_3000_; 
lean_inc_ref(v_cursor_2951_);
v___x_2961_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_2948_, v_cursor_2951_);
v_after_2962_ = lean_ctor_get(v___x_2961_, 0);
v_indent_2963_ = lean_ctor_get(v___x_2961_, 1);
v_isSharedCheck_3000_ = !lean_is_exclusive(v___x_2961_);
if (v_isSharedCheck_3000_ == 0)
{
v___x_2965_ = v___x_2961_;
v_isShared_2966_ = v_isSharedCheck_3000_;
goto v_resetjp_2964_;
}
else
{
lean_inc(v_indent_2963_);
lean_inc(v_after_2962_);
lean_dec(v___x_2961_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_3000_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
lean_object* v_pos_2967_; lean_object* v_stop_2968_; uint8_t v___x_2969_; 
v_pos_2967_ = lean_ctor_get(v_after_2962_, 0);
lean_inc(v_pos_2967_);
v_stop_2968_ = lean_ctor_get(v_after_2962_, 1);
lean_inc(v_stop_2968_);
lean_dec_ref(v_after_2962_);
v___x_2969_ = lean_nat_dec_le(v_stop_2968_, v_pos_2967_);
lean_dec(v_pos_2967_);
lean_dec(v_stop_2968_);
if (v___x_2969_ == 0)
{
lean_object* v___x_2970_; uint8_t v___x_2971_; 
v___x_2970_ = lean_unsigned_to_nat(4u);
v___x_2971_ = lean_nat_dec_le(v___x_2970_, v_indent_2963_);
lean_dec(v_indent_2963_);
if (v___x_2971_ == 0)
{
lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2975_; 
v___x_2972_ = lean_box(0);
v___x_2973_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_2948_, v_zipper_2950_);
if (v_isShared_2960_ == 0)
{
lean_ctor_set(v___x_2959_, 0, v___x_2973_);
v___x_2975_ = v___x_2959_;
goto v_reusejp_2974_;
}
else
{
lean_object* v_reuseFailAlloc_2979_; 
v_reuseFailAlloc_2979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2979_, 0, v___x_2973_);
lean_ctor_set(v_reuseFailAlloc_2979_, 1, v_cursor_2951_);
v___x_2975_ = v_reuseFailAlloc_2979_;
goto v_reusejp_2974_;
}
v_reusejp_2974_:
{
lean_object* v___x_2977_; 
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 1, v___x_2975_);
lean_ctor_set(v___x_2965_, 0, v___x_2972_);
v___x_2977_ = v___x_2965_;
goto v_reusejp_2976_;
}
else
{
lean_object* v_reuseFailAlloc_2978_; 
v_reuseFailAlloc_2978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2978_, 0, v___x_2972_);
lean_ctor_set(v_reuseFailAlloc_2978_, 1, v___x_2975_);
v___x_2977_ = v_reuseFailAlloc_2978_;
goto v_reusejp_2976_;
}
v_reusejp_2976_:
{
return v___x_2977_;
}
}
}
else
{
lean_object* v___x_2980_; lean_object* v___x_2982_; 
v___x_2980_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
lean_inc_ref(v_cursor_2951_);
if (v_isShared_2960_ == 0)
{
lean_ctor_set(v___x_2959_, 0, v___x_2980_);
v___x_2982_ = v___x_2959_;
goto v_reusejp_2981_;
}
else
{
lean_object* v_reuseFailAlloc_2989_; 
v_reuseFailAlloc_2989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2989_, 0, v___x_2980_);
lean_ctor_set(v_reuseFailAlloc_2989_, 1, v_cursor_2951_);
v___x_2982_ = v_reuseFailAlloc_2989_;
goto v_reusejp_2981_;
}
v_reusejp_2981_:
{
lean_object* v___x_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2987_; 
v___x_2983_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(v_s_2948_, v_cursor_2951_);
v___x_2984_ = l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg(v_zipper_2950_, v___x_2983_);
v___x_2985_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_2984_);
if (v_isShared_2966_ == 0)
{
lean_ctor_set_tag(v___x_2965_, 1);
lean_ctor_set(v___x_2965_, 1, v___x_2982_);
lean_ctor_set(v___x_2965_, 0, v___x_2985_);
v___x_2987_ = v___x_2965_;
goto v_reusejp_2986_;
}
else
{
lean_object* v_reuseFailAlloc_2988_; 
v_reuseFailAlloc_2988_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2988_, 0, v___x_2985_);
lean_ctor_set(v_reuseFailAlloc_2988_, 1, v___x_2982_);
v___x_2987_ = v_reuseFailAlloc_2988_;
goto v_reusejp_2986_;
}
v_reusejp_2986_:
{
return v___x_2987_;
}
}
}
}
else
{
lean_object* v___x_2990_; lean_object* v___x_2992_; 
lean_dec(v_indent_2963_);
v___x_2990_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
lean_inc_ref(v_cursor_2951_);
if (v_isShared_2960_ == 0)
{
lean_ctor_set(v___x_2959_, 0, v___x_2990_);
v___x_2992_ = v___x_2959_;
goto v_reusejp_2991_;
}
else
{
lean_object* v_reuseFailAlloc_2999_; 
v_reuseFailAlloc_2999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2999_, 0, v___x_2990_);
lean_ctor_set(v_reuseFailAlloc_2999_, 1, v_cursor_2951_);
v___x_2992_ = v_reuseFailAlloc_2999_;
goto v_reusejp_2991_;
}
v_reusejp_2991_:
{
lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; lean_object* v___x_2997_; 
v___x_2993_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(v_s_2948_, v_cursor_2951_);
v___x_2994_ = l_Lean_Markdown_BlockZipper_indentedCodeAddBlank___redArg(v_zipper_2950_, v___x_2993_);
v___x_2995_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_2948_, v___x_2994_);
if (v_isShared_2966_ == 0)
{
lean_ctor_set_tag(v___x_2965_, 1);
lean_ctor_set(v___x_2965_, 1, v___x_2992_);
lean_ctor_set(v___x_2965_, 0, v___x_2995_);
v___x_2997_ = v___x_2965_;
goto v_reusejp_2996_;
}
else
{
lean_object* v_reuseFailAlloc_2998_; 
v_reuseFailAlloc_2998_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2998_, 0, v___x_2995_);
lean_ctor_set(v_reuseFailAlloc_2998_, 1, v___x_2992_);
v___x_2997_ = v_reuseFailAlloc_2998_;
goto v_reusejp_2996_;
}
v_reusejp_2996_:
{
return v___x_2997_;
}
}
}
}
}
}
else
{
v___y_2954_ = v_a_2949_;
goto v___jp_2953_;
}
}
else
{
v___y_2954_ = v_a_2949_;
goto v___jp_2953_;
}
v___jp_2953_:
{
lean_object* v___x_2955_; lean_object* v___x_2956_; 
v___x_2955_ = lean_box(0);
v___x_2956_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2956_, 0, v___x_2955_);
lean_ctor_set(v___x_2956_, 1, v___y_2954_);
return v___x_2956_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentedCode___boxed(lean_object* v_s_3004_, lean_object* v_a_3005_){
_start:
{
lean_object* v_res_3006_; 
v_res_3006_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentedCode(v_s_3004_, v_a_3005_);
lean_dec_ref(v_s_3004_);
return v_res_3006_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___lam__0(lean_object* v_s_3007_, lean_object* v_fst_3008_, uint8_t v_fst_3009_, lean_object* v_____r_3010_, lean_object* v_breakScanFailedAt_x3f_3011_, lean_object* v___y_3012_){
_start:
{
lean_object* v___x_3013_; 
lean_inc_ref(v_fst_3008_);
v___x_3013_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f(v_s_3007_, v_fst_3008_);
if (lean_obj_tag(v___x_3013_) == 1)
{
lean_object* v_val_3014_; lean_object* v___x_3016_; uint8_t v_isShared_3017_; uint8_t v_isSharedCheck_3047_; 
lean_dec_ref(v_fst_3008_);
v_val_3014_ = lean_ctor_get(v___x_3013_, 0);
v_isSharedCheck_3047_ = !lean_is_exclusive(v___x_3013_);
if (v_isSharedCheck_3047_ == 0)
{
v___x_3016_ = v___x_3013_;
v_isShared_3017_ = v_isSharedCheck_3047_;
goto v_resetjp_3015_;
}
else
{
lean_inc(v_val_3014_);
lean_dec(v___x_3013_);
v___x_3016_ = lean_box(0);
v_isShared_3017_ = v_isSharedCheck_3047_;
goto v_resetjp_3015_;
}
v_resetjp_3015_:
{
lean_object* v_fst_3018_; lean_object* v_snd_3019_; lean_object* v___x_3021_; uint8_t v_isShared_3022_; uint8_t v_isSharedCheck_3046_; 
v_fst_3018_ = lean_ctor_get(v_val_3014_, 0);
v_snd_3019_ = lean_ctor_get(v_val_3014_, 1);
v_isSharedCheck_3046_ = !lean_is_exclusive(v_val_3014_);
if (v_isSharedCheck_3046_ == 0)
{
v___x_3021_ = v_val_3014_;
v_isShared_3022_ = v_isSharedCheck_3046_;
goto v_resetjp_3020_;
}
else
{
lean_inc(v_snd_3019_);
lean_inc(v_fst_3018_);
lean_dec(v_val_3014_);
v___x_3021_ = lean_box(0);
v_isShared_3022_ = v_isSharedCheck_3046_;
goto v_resetjp_3020_;
}
v_resetjp_3020_:
{
lean_object* v_zipper_3023_; lean_object* v___x_3025_; uint8_t v_isShared_3026_; uint8_t v_isSharedCheck_3044_; 
v_zipper_3023_ = lean_ctor_get(v___y_3012_, 0);
v_isSharedCheck_3044_ = !lean_is_exclusive(v___y_3012_);
if (v_isSharedCheck_3044_ == 0)
{
lean_object* v_unused_3045_; 
v_unused_3045_ = lean_ctor_get(v___y_3012_, 1);
lean_dec(v_unused_3045_);
v___x_3025_ = v___y_3012_;
v_isShared_3026_ = v_isSharedCheck_3044_;
goto v_resetjp_3024_;
}
else
{
lean_inc(v_zipper_3023_);
lean_dec(v___y_3012_);
v___x_3025_ = lean_box(0);
v_isShared_3026_ = v_isSharedCheck_3044_;
goto v_resetjp_3024_;
}
v_resetjp_3024_:
{
lean_object* v___x_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; lean_object* v___x_3032_; 
v___x_3027_ = lean_unsigned_to_nat(1u);
v___x_3028_ = lean_mk_empty_array_with_capacity(v___x_3027_);
v___x_3029_ = lean_array_push(v___x_3028_, v_fst_3018_);
v___x_3030_ = l_Lean_Markdown_BlockZipper_openBlockquote(v_s_3007_, v_zipper_3023_, v___x_3029_);
lean_inc(v_snd_3019_);
if (v_isShared_3026_ == 0)
{
lean_ctor_set(v___x_3025_, 1, v_snd_3019_);
lean_ctor_set(v___x_3025_, 0, v___x_3030_);
v___x_3032_ = v___x_3025_;
goto v_reusejp_3031_;
}
else
{
lean_object* v_reuseFailAlloc_3043_; 
v_reuseFailAlloc_3043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3043_, 0, v___x_3030_);
lean_ctor_set(v_reuseFailAlloc_3043_, 1, v_snd_3019_);
v___x_3032_ = v_reuseFailAlloc_3043_;
goto v_reusejp_3031_;
}
v_reusejp_3031_:
{
lean_object* v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3036_; 
v___x_3033_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3007_, v_snd_3019_);
v___x_3034_ = lean_box(v_fst_3009_);
if (v_isShared_3022_ == 0)
{
lean_ctor_set(v___x_3021_, 1, v_breakScanFailedAt_x3f_3011_);
lean_ctor_set(v___x_3021_, 0, v___x_3034_);
v___x_3036_ = v___x_3021_;
goto v_reusejp_3035_;
}
else
{
lean_object* v_reuseFailAlloc_3042_; 
v_reuseFailAlloc_3042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3042_, 0, v___x_3034_);
lean_ctor_set(v_reuseFailAlloc_3042_, 1, v_breakScanFailedAt_x3f_3011_);
v___x_3036_ = v_reuseFailAlloc_3042_;
goto v_reusejp_3035_;
}
v_reusejp_3035_:
{
lean_object* v___x_3037_; lean_object* v___x_3039_; 
v___x_3037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3037_, 0, v___x_3033_);
lean_ctor_set(v___x_3037_, 1, v___x_3036_);
if (v_isShared_3017_ == 0)
{
lean_ctor_set(v___x_3016_, 0, v___x_3037_);
v___x_3039_ = v___x_3016_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3041_; 
v_reuseFailAlloc_3041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3041_, 0, v___x_3037_);
v___x_3039_ = v_reuseFailAlloc_3041_;
goto v_reusejp_3038_;
}
v_reusejp_3038_:
{
lean_object* v___x_3040_; 
v___x_3040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3040_, 0, v___x_3039_);
lean_ctor_set(v___x_3040_, 1, v___x_3032_);
return v___x_3040_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3048_; 
lean_dec(v___x_3013_);
lean_inc_ref(v_fst_3008_);
v___x_3048_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseListMarker_x3f(v_s_3007_, v_fst_3008_);
if (lean_obj_tag(v___x_3048_) == 1)
{
lean_object* v_zipper_3049_; lean_object* v_val_3050_; lean_object* v___x_3052_; uint8_t v_isShared_3053_; uint8_t v_isSharedCheck_3087_; 
v_zipper_3049_ = lean_ctor_get(v___y_3012_, 0);
v_val_3050_ = lean_ctor_get(v___x_3048_, 0);
v_isSharedCheck_3087_ = !lean_is_exclusive(v___x_3048_);
if (v_isSharedCheck_3087_ == 0)
{
v___x_3052_ = v___x_3048_;
v_isShared_3053_ = v_isSharedCheck_3087_;
goto v_resetjp_3051_;
}
else
{
lean_inc(v_val_3050_);
lean_dec(v___x_3048_);
v___x_3052_ = lean_box(0);
v_isShared_3053_ = v_isSharedCheck_3087_;
goto v_resetjp_3051_;
}
v_resetjp_3051_:
{
lean_object* v_openLeaf_x3f_3054_; 
v_openLeaf_x3f_3054_ = lean_ctor_get(v_zipper_3049_, 2);
if (lean_obj_tag(v_openLeaf_x3f_3054_) == 1)
{
lean_object* v_val_3071_; 
v_val_3071_ = lean_ctor_get(v_openLeaf_x3f_3054_, 0);
lean_inc(v_val_3071_);
if (lean_obj_tag(v_val_3071_) == 0)
{
lean_object* v___x_3073_; uint8_t v_isShared_3074_; uint8_t v_isSharedCheck_3085_; 
v_isSharedCheck_3085_ = !lean_is_exclusive(v_val_3071_);
if (v_isSharedCheck_3085_ == 0)
{
lean_object* v_unused_3086_; 
v_unused_3086_ = lean_ctor_get(v_val_3071_, 0);
lean_dec(v_unused_3086_);
v___x_3073_ = v_val_3071_;
v_isShared_3074_ = v_isSharedCheck_3085_;
goto v_resetjp_3072_;
}
else
{
lean_dec(v_val_3071_);
v___x_3073_ = lean_box(0);
v_isShared_3074_ = v_isSharedCheck_3085_;
goto v_resetjp_3072_;
}
v_resetjp_3072_:
{
lean_object* v_after_3075_; lean_object* v_kind_3076_; uint8_t v___x_3077_; 
v_after_3075_ = lean_ctor_get(v_val_3050_, 1);
v_kind_3076_ = lean_ctor_get(v_val_3050_, 2);
lean_inc_ref(v_after_3075_);
v___x_3077_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_listMarkerInterruptsParagraph(v_s_3007_, v_after_3075_, v_kind_3076_);
if (v___x_3077_ == 0)
{
lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3082_; 
lean_del_object(v___x_3052_);
lean_dec(v_val_3050_);
v___x_3078_ = lean_box(v_fst_3009_);
v___x_3079_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3079_, 0, v___x_3078_);
lean_ctor_set(v___x_3079_, 1, v_breakScanFailedAt_x3f_3011_);
v___x_3080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3080_, 0, v_fst_3008_);
lean_ctor_set(v___x_3080_, 1, v___x_3079_);
if (v_isShared_3074_ == 0)
{
lean_ctor_set(v___x_3073_, 0, v___x_3080_);
v___x_3082_ = v___x_3073_;
goto v_reusejp_3081_;
}
else
{
lean_object* v_reuseFailAlloc_3084_; 
v_reuseFailAlloc_3084_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3084_, 0, v___x_3080_);
v___x_3082_ = v_reuseFailAlloc_3084_;
goto v_reusejp_3081_;
}
v_reusejp_3081_:
{
lean_object* v___x_3083_; 
v___x_3083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3083_, 0, v___x_3082_);
lean_ctor_set(v___x_3083_, 1, v___y_3012_);
return v___x_3083_;
}
}
else
{
lean_inc_ref(v_zipper_3049_);
lean_del_object(v___x_3073_);
lean_dec_ref(v___y_3012_);
lean_dec_ref(v_fst_3008_);
goto v___jp_3055_;
}
}
}
else
{
lean_inc_ref(v_zipper_3049_);
lean_dec(v_val_3071_);
lean_dec_ref(v___y_3012_);
lean_dec_ref(v_fst_3008_);
goto v___jp_3055_;
}
}
else
{
lean_inc_ref(v_zipper_3049_);
lean_dec_ref(v___y_3012_);
lean_dec_ref(v_fst_3008_);
goto v___jp_3055_;
}
v___jp_3055_:
{
lean_object* v_marker_3056_; lean_object* v_after_3057_; lean_object* v_kind_3058_; lean_object* v_contentColumn_3059_; uint8_t v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3068_; 
v_marker_3056_ = lean_ctor_get(v_val_3050_, 0);
lean_inc_ref(v_marker_3056_);
v_after_3057_ = lean_ctor_get(v_val_3050_, 1);
lean_inc_ref_n(v_after_3057_, 2);
v_kind_3058_ = lean_ctor_get(v_val_3050_, 2);
lean_inc_ref(v_kind_3058_);
v_contentColumn_3059_ = lean_ctor_get(v_val_3050_, 3);
lean_inc(v_contentColumn_3059_);
lean_dec(v_val_3050_);
v___x_3060_ = 1;
v___x_3061_ = l_Lean_Markdown_BlockZipper_openItem(v_s_3007_, v_zipper_3049_, v_kind_3058_, v_marker_3056_, v_contentColumn_3059_);
v___x_3062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3062_, 0, v___x_3061_);
lean_ctor_set(v___x_3062_, 1, v_after_3057_);
v___x_3063_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3007_, v_after_3057_);
v___x_3064_ = lean_box(v___x_3060_);
v___x_3065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3065_, 0, v___x_3064_);
lean_ctor_set(v___x_3065_, 1, v_breakScanFailedAt_x3f_3011_);
v___x_3066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3066_, 0, v___x_3063_);
lean_ctor_set(v___x_3066_, 1, v___x_3065_);
if (v_isShared_3053_ == 0)
{
lean_ctor_set(v___x_3052_, 0, v___x_3066_);
v___x_3068_ = v___x_3052_;
goto v_reusejp_3067_;
}
else
{
lean_object* v_reuseFailAlloc_3070_; 
v_reuseFailAlloc_3070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3070_, 0, v___x_3066_);
v___x_3068_ = v_reuseFailAlloc_3070_;
goto v_reusejp_3067_;
}
v_reusejp_3067_:
{
lean_object* v___x_3069_; 
v___x_3069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3069_, 0, v___x_3068_);
lean_ctor_set(v___x_3069_, 1, v___x_3062_);
return v___x_3069_;
}
}
}
}
else
{
lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; 
lean_dec(v___x_3048_);
v___x_3088_ = lean_box(v_fst_3009_);
v___x_3089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3089_, 0, v___x_3088_);
lean_ctor_set(v___x_3089_, 1, v_breakScanFailedAt_x3f_3011_);
v___x_3090_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3090_, 0, v_fst_3008_);
lean_ctor_set(v___x_3090_, 1, v___x_3089_);
v___x_3091_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3091_, 0, v___x_3090_);
v___x_3092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3092_, 0, v___x_3091_);
lean_ctor_set(v___x_3092_, 1, v___y_3012_);
return v___x_3092_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___lam__0___boxed(lean_object* v_s_3093_, lean_object* v_fst_3094_, lean_object* v_fst_3095_, lean_object* v_____r_3096_, lean_object* v_breakScanFailedAt_x3f_3097_, lean_object* v___y_3098_){
_start:
{
uint8_t v_fst_boxed_3099_; lean_object* v_res_3100_; 
v_fst_boxed_3099_ = lean_unbox(v_fst_3095_);
v_res_3100_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___lam__0(v_s_3093_, v_fst_3094_, v_fst_boxed_3099_, v_____r_3096_, v_breakScanFailedAt_x3f_3097_, v___y_3098_);
lean_dec_ref(v_s_3093_);
return v_res_3100_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg(lean_object* v_s_3101_, lean_object* v_fst_3102_, uint8_t v_fst_3103_, lean_object* v_snd_3104_, lean_object* v___y_3105_){
_start:
{
lean_object* v___y_3107_; 
if (lean_obj_tag(v_snd_3104_) == 0)
{
goto v___jp_3136_;
}
else
{
lean_object* v_after_3154_; lean_object* v_val_3155_; lean_object* v_pos_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; uint8_t v___x_3159_; 
v_after_3154_ = lean_ctor_get(v_fst_3102_, 0);
v_val_3155_ = lean_ctor_get(v_snd_3104_, 0);
v_pos_3156_ = lean_ctor_get(v_after_3154_, 0);
v___x_3157_ = lean_unsigned_to_nat(1u);
v___x_3158_ = lean_nat_add(v_pos_3156_, v___x_3157_);
v___x_3159_ = lean_nat_dec_le(v___x_3158_, v_val_3155_);
lean_dec(v___x_3158_);
if (v___x_3159_ == 0)
{
goto v___jp_3136_;
}
else
{
lean_object* v___x_3160_; lean_object* v___x_3161_; 
v___x_3160_ = lean_box(0);
v___x_3161_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___lam__0(v_s_3101_, v_fst_3102_, v_fst_3103_, v___x_3160_, v_snd_3104_, v___y_3105_);
v___y_3107_ = v___x_3161_;
goto v___jp_3106_;
}
}
v___jp_3106_:
{
if (lean_obj_tag(v___y_3107_) == 0)
{
lean_object* v_a_3108_; 
v_a_3108_ = lean_ctor_get(v___y_3107_, 0);
if (lean_obj_tag(v_a_3108_) == 0)
{
lean_object* v_a_3109_; lean_object* v___x_3111_; uint8_t v_isShared_3112_; uint8_t v_isSharedCheck_3117_; 
lean_inc_ref(v_a_3108_);
v_a_3109_ = lean_ctor_get(v___y_3107_, 1);
v_isSharedCheck_3117_ = !lean_is_exclusive(v___y_3107_);
if (v_isSharedCheck_3117_ == 0)
{
lean_object* v_unused_3118_; 
v_unused_3118_ = lean_ctor_get(v___y_3107_, 0);
lean_dec(v_unused_3118_);
v___x_3111_ = v___y_3107_;
v_isShared_3112_ = v_isSharedCheck_3117_;
goto v_resetjp_3110_;
}
else
{
lean_inc(v_a_3109_);
lean_dec(v___y_3107_);
v___x_3111_ = lean_box(0);
v_isShared_3112_ = v_isSharedCheck_3117_;
goto v_resetjp_3110_;
}
v_resetjp_3110_:
{
lean_object* v_a_3113_; lean_object* v___x_3115_; 
v_a_3113_ = lean_ctor_get(v_a_3108_, 0);
lean_inc(v_a_3113_);
lean_dec_ref_known(v_a_3108_, 1);
if (v_isShared_3112_ == 0)
{
lean_ctor_set(v___x_3111_, 0, v_a_3113_);
v___x_3115_ = v___x_3111_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3116_; 
v_reuseFailAlloc_3116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3116_, 0, v_a_3113_);
lean_ctor_set(v_reuseFailAlloc_3116_, 1, v_a_3109_);
v___x_3115_ = v_reuseFailAlloc_3116_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
return v___x_3115_;
}
}
}
else
{
lean_object* v_a_3119_; lean_object* v___f_3120_; lean_object* v_a_3121_; lean_object* v___f_3122_; lean_object* v___f_3123_; lean_object* v___f_3124_; uint8_t v___x_3125_; 
v_a_3119_ = lean_ctor_get(v_a_3108_, 0);
lean_inc(v_a_3119_);
v___f_3120_ = lean_ctor_get(v_a_3119_, 1);
lean_inc(v___f_3120_);
v_a_3121_ = lean_ctor_get(v___y_3107_, 1);
lean_inc(v_a_3121_);
lean_dec_ref_known(v___y_3107_, 2);
v___f_3122_ = lean_ctor_get(v_a_3119_, 0);
lean_inc(v___f_3122_);
lean_dec(v_a_3119_);
v___f_3123_ = lean_ctor_get(v___f_3120_, 0);
lean_inc(v___f_3123_);
v___f_3124_ = lean_ctor_get(v___f_3120_, 1);
lean_inc(v___f_3124_);
lean_dec(v___f_3120_);
v___x_3125_ = lean_unbox(v___f_3123_);
lean_dec(v___f_3123_);
v_fst_3102_ = v___f_3122_;
v_fst_3103_ = v___x_3125_;
v_snd_3104_ = v___f_3124_;
v___y_3105_ = v_a_3121_;
goto _start;
}
}
else
{
lean_object* v_a_3127_; lean_object* v_a_3128_; lean_object* v___x_3130_; uint8_t v_isShared_3131_; uint8_t v_isSharedCheck_3135_; 
v_a_3127_ = lean_ctor_get(v___y_3107_, 0);
v_a_3128_ = lean_ctor_get(v___y_3107_, 1);
v_isSharedCheck_3135_ = !lean_is_exclusive(v___y_3107_);
if (v_isSharedCheck_3135_ == 0)
{
v___x_3130_ = v___y_3107_;
v_isShared_3131_ = v_isSharedCheck_3135_;
goto v_resetjp_3129_;
}
else
{
lean_inc(v_a_3128_);
lean_inc(v_a_3127_);
lean_dec(v___y_3107_);
v___x_3130_ = lean_box(0);
v_isShared_3131_ = v_isSharedCheck_3135_;
goto v_resetjp_3129_;
}
v_resetjp_3129_:
{
lean_object* v___x_3133_; 
if (v_isShared_3131_ == 0)
{
v___x_3133_ = v___x_3130_;
goto v_reusejp_3132_;
}
else
{
lean_object* v_reuseFailAlloc_3134_; 
v_reuseFailAlloc_3134_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3134_, 0, v_a_3127_);
lean_ctor_set(v_reuseFailAlloc_3134_, 1, v_a_3128_);
v___x_3133_ = v_reuseFailAlloc_3134_;
goto v_reusejp_3132_;
}
v_reusejp_3132_:
{
return v___x_3133_;
}
}
}
}
v___jp_3136_:
{
lean_object* v___x_3137_; 
lean_inc_ref(v_fst_3102_);
v___x_3137_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_checkThematicBreak(v_s_3101_, v_fst_3102_);
switch(lean_obj_tag(v___x_3137_))
{
case 0:
{
lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; 
v___x_3138_ = lean_box(v_fst_3103_);
v___x_3139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3139_, 0, v___x_3138_);
lean_ctor_set(v___x_3139_, 1, v_snd_3104_);
v___x_3140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3140_, 0, v_fst_3102_);
lean_ctor_set(v___x_3140_, 1, v___x_3139_);
v___x_3141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3141_, 0, v___x_3140_);
lean_ctor_set(v___x_3141_, 1, v___y_3105_);
return v___x_3141_;
}
case 1:
{
lean_object* v_pos_3142_; lean_object* v___x_3144_; uint8_t v_isShared_3145_; uint8_t v_isSharedCheck_3151_; 
lean_dec(v_snd_3104_);
v_pos_3142_ = lean_ctor_get(v___x_3137_, 0);
v_isSharedCheck_3151_ = !lean_is_exclusive(v___x_3137_);
if (v_isSharedCheck_3151_ == 0)
{
v___x_3144_ = v___x_3137_;
v_isShared_3145_ = v_isSharedCheck_3151_;
goto v_resetjp_3143_;
}
else
{
lean_inc(v_pos_3142_);
lean_dec(v___x_3137_);
v___x_3144_ = lean_box(0);
v_isShared_3145_ = v_isSharedCheck_3151_;
goto v_resetjp_3143_;
}
v_resetjp_3143_:
{
lean_object* v___x_3147_; 
if (v_isShared_3145_ == 0)
{
v___x_3147_ = v___x_3144_;
goto v_reusejp_3146_;
}
else
{
lean_object* v_reuseFailAlloc_3150_; 
v_reuseFailAlloc_3150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3150_, 0, v_pos_3142_);
v___x_3147_ = v_reuseFailAlloc_3150_;
goto v_reusejp_3146_;
}
v_reusejp_3146_:
{
lean_object* v___x_3148_; lean_object* v___x_3149_; 
v___x_3148_ = lean_box(0);
v___x_3149_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___lam__0(v_s_3101_, v_fst_3102_, v_fst_3103_, v___x_3148_, v___x_3147_, v___y_3105_);
v___y_3107_ = v___x_3149_;
goto v___jp_3106_;
}
}
}
default: 
{
lean_object* v___x_3152_; lean_object* v___x_3153_; 
v___x_3152_ = lean_box(0);
v___x_3153_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___lam__0(v_s_3101_, v_fst_3102_, v_fst_3103_, v___x_3152_, v_snd_3104_, v___y_3105_);
v___y_3107_ = v___x_3153_;
goto v___jp_3106_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg___boxed(lean_object* v_s_3162_, lean_object* v_fst_3163_, lean_object* v_fst_3164_, lean_object* v_snd_3165_, lean_object* v___y_3166_){
_start:
{
uint8_t v_fst_boxed_3167_; lean_object* v_res_3168_; 
v_fst_boxed_3167_ = lean_unbox(v_fst_3164_);
v_res_3168_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg(v_s_3162_, v_fst_3163_, v_fst_boxed_3167_, v_snd_3165_, v___y_3166_);
lean_dec_ref(v_s_3162_);
return v_res_3168_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes(lean_object* v_s_3169_, lean_object* v_line_3170_, lean_object* v_a_3171_){
_start:
{
uint8_t v_openedListItemThisLine_3172_; lean_object* v_breakScanFailedAt_x3f_3173_; lean_object* v___x_3174_; 
v_openedListItemThisLine_3172_ = 0;
v_breakScanFailedAt_x3f_3173_ = lean_box(0);
v___x_3174_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg(v_s_3169_, v_line_3170_, v_openedListItemThisLine_3172_, v_breakScanFailedAt_x3f_3173_, v_a_3171_);
if (lean_obj_tag(v___x_3174_) == 0)
{
lean_object* v_a_3175_; lean_object* v_snd_3176_; lean_object* v_a_3177_; lean_object* v___x_3179_; uint8_t v_isShared_3180_; uint8_t v_isSharedCheck_3194_; 
v_a_3175_ = lean_ctor_get(v___x_3174_, 0);
lean_inc(v_a_3175_);
v_snd_3176_ = lean_ctor_get(v_a_3175_, 1);
lean_inc(v_snd_3176_);
v_a_3177_ = lean_ctor_get(v___x_3174_, 1);
v_isSharedCheck_3194_ = !lean_is_exclusive(v___x_3174_);
if (v_isSharedCheck_3194_ == 0)
{
lean_object* v_unused_3195_; 
v_unused_3195_ = lean_ctor_get(v___x_3174_, 0);
lean_dec(v_unused_3195_);
v___x_3179_ = v___x_3174_;
v_isShared_3180_ = v_isSharedCheck_3194_;
goto v_resetjp_3178_;
}
else
{
lean_inc(v_a_3177_);
lean_dec(v___x_3174_);
v___x_3179_ = lean_box(0);
v_isShared_3180_ = v_isSharedCheck_3194_;
goto v_resetjp_3178_;
}
v_resetjp_3178_:
{
lean_object* v_fst_3181_; lean_object* v_fst_3182_; lean_object* v___x_3184_; uint8_t v_isShared_3185_; uint8_t v_isSharedCheck_3192_; 
v_fst_3181_ = lean_ctor_get(v_a_3175_, 0);
lean_inc(v_fst_3181_);
lean_dec(v_a_3175_);
v_fst_3182_ = lean_ctor_get(v_snd_3176_, 0);
v_isSharedCheck_3192_ = !lean_is_exclusive(v_snd_3176_);
if (v_isSharedCheck_3192_ == 0)
{
lean_object* v_unused_3193_; 
v_unused_3193_ = lean_ctor_get(v_snd_3176_, 1);
lean_dec(v_unused_3193_);
v___x_3184_ = v_snd_3176_;
v_isShared_3185_ = v_isSharedCheck_3192_;
goto v_resetjp_3183_;
}
else
{
lean_inc(v_fst_3182_);
lean_dec(v_snd_3176_);
v___x_3184_ = lean_box(0);
v_isShared_3185_ = v_isSharedCheck_3192_;
goto v_resetjp_3183_;
}
v_resetjp_3183_:
{
lean_object* v___x_3187_; 
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 1, v_fst_3181_);
v___x_3187_ = v___x_3184_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3191_; 
v_reuseFailAlloc_3191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3191_, 0, v_fst_3182_);
lean_ctor_set(v_reuseFailAlloc_3191_, 1, v_fst_3181_);
v___x_3187_ = v_reuseFailAlloc_3191_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
lean_object* v___x_3189_; 
if (v_isShared_3180_ == 0)
{
lean_ctor_set(v___x_3179_, 0, v___x_3187_);
v___x_3189_ = v___x_3179_;
goto v_reusejp_3188_;
}
else
{
lean_object* v_reuseFailAlloc_3190_; 
v_reuseFailAlloc_3190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3190_, 0, v___x_3187_);
lean_ctor_set(v_reuseFailAlloc_3190_, 1, v_a_3177_);
v___x_3189_ = v_reuseFailAlloc_3190_;
goto v_reusejp_3188_;
}
v_reusejp_3188_:
{
return v___x_3189_;
}
}
}
}
}
else
{
lean_object* v_a_3196_; lean_object* v_a_3197_; lean_object* v___x_3199_; uint8_t v_isShared_3200_; uint8_t v_isSharedCheck_3204_; 
v_a_3196_ = lean_ctor_get(v___x_3174_, 0);
v_a_3197_ = lean_ctor_get(v___x_3174_, 1);
v_isSharedCheck_3204_ = !lean_is_exclusive(v___x_3174_);
if (v_isSharedCheck_3204_ == 0)
{
v___x_3199_ = v___x_3174_;
v_isShared_3200_ = v_isSharedCheck_3204_;
goto v_resetjp_3198_;
}
else
{
lean_inc(v_a_3197_);
lean_inc(v_a_3196_);
lean_dec(v___x_3174_);
v___x_3199_ = lean_box(0);
v_isShared_3200_ = v_isSharedCheck_3204_;
goto v_resetjp_3198_;
}
v_resetjp_3198_:
{
lean_object* v___x_3202_; 
if (v_isShared_3200_ == 0)
{
v___x_3202_ = v___x_3199_;
goto v_reusejp_3201_;
}
else
{
lean_object* v_reuseFailAlloc_3203_; 
v_reuseFailAlloc_3203_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3203_, 0, v_a_3196_);
lean_ctor_set(v_reuseFailAlloc_3203_, 1, v_a_3197_);
v___x_3202_ = v_reuseFailAlloc_3203_;
goto v_reusejp_3201_;
}
v_reusejp_3201_:
{
return v___x_3202_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes___boxed(lean_object* v_s_3205_, lean_object* v_line_3206_, lean_object* v_a_3207_){
_start:
{
lean_object* v_res_3208_; 
v_res_3208_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes(v_s_3205_, v_line_3206_, v_a_3207_);
lean_dec_ref(v_s_3205_);
return v_res_3208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat(lean_object* v_s_3209_, lean_object* v_inst_3210_, lean_object* v_fst_3211_, uint8_t v_fst_3212_, lean_object* v_snd_3213_, lean_object* v___y_3214_){
_start:
{
lean_object* v___x_3215_; 
v___x_3215_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg(v_s_3209_, v_fst_3211_, v_fst_3212_, v_snd_3213_, v___y_3214_);
return v___x_3215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___boxed(lean_object* v_s_3216_, lean_object* v_inst_3217_, lean_object* v_fst_3218_, lean_object* v_fst_3219_, lean_object* v_snd_3220_, lean_object* v___y_3221_){
_start:
{
uint8_t v_fst_boxed_3222_; lean_object* v_res_3223_; 
v_fst_boxed_3222_ = lean_unbox(v_fst_3219_);
v_res_3223_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat(v_s_3216_, v_inst_3217_, v_fst_3218_, v_fst_boxed_3222_, v_snd_3220_, v___y_3221_);
lean_dec_ref(v_s_3216_);
return v_res_3223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0(lean_object* v_s_3224_, lean_object* v_inst_3225_, lean_object* v_a_3226_, lean_object* v___y_3227_){
_start:
{
lean_object* v___f_3228_; lean_object* v___f_3229_; lean_object* v___f_3230_; lean_object* v___f_3231_; uint8_t v___x_3232_; lean_object* v___x_3233_; 
v___f_3228_ = lean_ctor_get(v_a_3226_, 1);
lean_inc(v___f_3228_);
v___f_3229_ = lean_ctor_get(v_a_3226_, 0);
lean_inc(v___f_3229_);
lean_dec_ref(v_a_3226_);
v___f_3230_ = lean_ctor_get(v___f_3228_, 0);
lean_inc(v___f_3230_);
v___f_3231_ = lean_ctor_get(v___f_3228_, 1);
lean_inc(v___f_3231_);
lean_dec(v___f_3228_);
v___x_3232_ = lean_unbox(v___f_3230_);
lean_dec(v___f_3230_);
v___x_3233_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___flat___redArg(v_s_3224_, v___f_3229_, v___x_3232_, v___f_3231_, v___y_3227_);
return v___x_3233_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0___boxed(lean_object* v_s_3234_, lean_object* v_inst_3235_, lean_object* v_a_3236_, lean_object* v___y_3237_){
_start:
{
lean_object* v_res_3238_; 
v_res_3238_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes_spec__0(v_s_3234_, v_inst_3235_, v_a_3236_, v___y_3237_);
lean_dec_ref(v_s_3234_);
return v_res_3238_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishThematicBreak(lean_object* v_s_3239_, lean_object* v_a_3240_){
_start:
{
lean_object* v_zipper_3241_; lean_object* v_cursor_3242_; lean_object* v___x_3244_; uint8_t v_isShared_3245_; uint8_t v_isSharedCheck_3266_; 
v_zipper_3241_ = lean_ctor_get(v_a_3240_, 0);
v_cursor_3242_ = lean_ctor_get(v_a_3240_, 1);
v_isSharedCheck_3266_ = !lean_is_exclusive(v_a_3240_);
if (v_isSharedCheck_3266_ == 0)
{
v___x_3244_ = v_a_3240_;
v_isShared_3245_ = v_isSharedCheck_3266_;
goto v_resetjp_3243_;
}
else
{
lean_inc(v_cursor_3242_);
lean_inc(v_zipper_3241_);
lean_dec(v_a_3240_);
v___x_3244_ = lean_box(0);
v_isShared_3245_ = v_isSharedCheck_3266_;
goto v_resetjp_3243_;
}
v_resetjp_3243_:
{
lean_object* v___x_3246_; lean_object* v_after_3247_; lean_object* v___x_3249_; uint8_t v_isShared_3250_; uint8_t v_isSharedCheck_3264_; 
lean_inc_ref(v_cursor_3242_);
v___x_3246_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3239_, v_cursor_3242_);
v_after_3247_ = lean_ctor_get(v___x_3246_, 0);
v_isSharedCheck_3264_ = !lean_is_exclusive(v___x_3246_);
if (v_isSharedCheck_3264_ == 0)
{
lean_object* v_unused_3265_; 
v_unused_3265_ = lean_ctor_get(v___x_3246_, 1);
lean_dec(v_unused_3265_);
v___x_3249_ = v___x_3246_;
v_isShared_3250_ = v_isSharedCheck_3264_;
goto v_resetjp_3248_;
}
else
{
lean_inc(v_after_3247_);
lean_dec(v___x_3246_);
v___x_3249_ = lean_box(0);
v_isShared_3250_ = v_isSharedCheck_3264_;
goto v_resetjp_3248_;
}
v_resetjp_3248_:
{
lean_object* v_pos_3251_; lean_object* v_stop_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3257_; 
v_pos_3251_ = lean_ctor_get(v_after_3247_, 0);
lean_inc(v_pos_3251_);
v_stop_3252_ = lean_ctor_get(v_after_3247_, 1);
lean_inc(v_stop_3252_);
lean_dec_ref(v_after_3247_);
v___x_3253_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_3251_, v_stop_3252_);
v___x_3254_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(v_s_3239_, v___x_3253_);
v___x_3255_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3245_ == 0)
{
lean_ctor_set(v___x_3244_, 0, v___x_3255_);
v___x_3257_ = v___x_3244_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v___x_3255_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v_cursor_3242_);
v___x_3257_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v___x_3261_; 
v___x_3258_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_3258_, 0, v___x_3254_);
v___x_3259_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3239_, v_zipper_3241_, v___x_3258_);
if (v_isShared_3250_ == 0)
{
lean_ctor_set_tag(v___x_3249_, 1);
lean_ctor_set(v___x_3249_, 1, v___x_3257_);
lean_ctor_set(v___x_3249_, 0, v___x_3259_);
v___x_3261_ = v___x_3249_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v___x_3259_);
lean_ctor_set(v_reuseFailAlloc_3262_, 1, v___x_3257_);
v___x_3261_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3260_;
}
v_reusejp_3260_:
{
return v___x_3261_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishThematicBreak___boxed(lean_object* v_s_3267_, lean_object* v_a_3268_){
_start:
{
lean_object* v_res_3269_; 
v_res_3269_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishThematicBreak(v_s_3267_, v_a_3268_);
lean_dec_ref(v_s_3267_);
return v_res_3269_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(uint8_t v_openedListItemThisLine_3270_, lean_object* v_s_3271_, lean_object* v_____r_3272_, lean_object* v_z_3273_){
_start:
{
if (v_openedListItemThisLine_3270_ == 0)
{
lean_object* v___x_3274_; 
v___x_3274_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_3271_, v_z_3273_);
return v___x_3274_;
}
else
{
lean_object* v___x_3275_; 
v___x_3275_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v_z_3273_);
return v___x_3275_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0___boxed(lean_object* v_openedListItemThisLine_3276_, lean_object* v_s_3277_, lean_object* v_____r_3278_, lean_object* v_z_3279_){
_start:
{
uint8_t v_openedListItemThisLine_boxed_3280_; lean_object* v_res_3281_; 
v_openedListItemThisLine_boxed_3280_ = lean_unbox(v_openedListItemThisLine_3276_);
v_res_3281_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(v_openedListItemThisLine_boxed_3280_, v_s_3277_, v_____r_3278_, v_z_3279_);
lean_dec_ref(v_s_3277_);
return v_res_3281_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine(lean_object* v_s_3282_, uint8_t v_openedListItemThisLine_3283_, lean_object* v_a_3284_){
_start:
{
lean_object* v_zipper_3285_; lean_object* v_cursor_3286_; lean_object* v___x_3288_; uint8_t v_isShared_3289_; uint8_t v_isSharedCheck_3322_; 
v_zipper_3285_ = lean_ctor_get(v_a_3284_, 0);
v_cursor_3286_ = lean_ctor_get(v_a_3284_, 1);
v_isSharedCheck_3322_ = !lean_is_exclusive(v_a_3284_);
if (v_isSharedCheck_3322_ == 0)
{
v___x_3288_ = v_a_3284_;
v_isShared_3289_ = v_isSharedCheck_3322_;
goto v_resetjp_3287_;
}
else
{
lean_inc(v_cursor_3286_);
lean_inc(v_zipper_3285_);
lean_dec(v_a_3284_);
v___x_3288_ = lean_box(0);
v_isShared_3289_ = v_isSharedCheck_3322_;
goto v_resetjp_3287_;
}
v_resetjp_3287_:
{
lean_object* v___x_3290_; lean_object* v___x_3292_; 
v___x_3290_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3289_ == 0)
{
lean_ctor_set(v___x_3288_, 0, v___x_3290_);
v___x_3292_ = v___x_3288_;
goto v_reusejp_3291_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v___x_3290_);
lean_ctor_set(v_reuseFailAlloc_3321_, 1, v_cursor_3286_);
v___x_3292_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3291_;
}
v_reusejp_3291_:
{
lean_object* v_z_3293_; 
v_z_3293_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_3282_, v_zipper_3285_);
if (v_openedListItemThisLine_3283_ == 0)
{
lean_object* v_spine_3294_; lean_object* v___x_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; uint8_t v___x_3302_; 
v_spine_3294_ = lean_ctor_get(v_z_3293_, 1);
v___x_3299_ = lean_array_get_size(v_spine_3294_);
v___x_3300_ = lean_unsigned_to_nat(1u);
v___x_3301_ = lean_nat_sub(v___x_3299_, v___x_3300_);
v___x_3302_ = lean_nat_dec_lt(v___x_3301_, v___x_3299_);
if (v___x_3302_ == 0)
{
lean_dec(v___x_3301_);
goto v___jp_3295_;
}
else
{
lean_object* v___x_3303_; lean_object* v_container_3304_; 
v___x_3303_ = lean_array_fget(v_spine_3294_, v___x_3301_);
lean_dec(v___x_3301_);
v_container_3304_ = lean_ctor_get(v___x_3303_, 0);
if (lean_obj_tag(v_container_3304_) == 1)
{
lean_object* v_children_3305_; lean_object* v___x_3307_; uint8_t v_isShared_3308_; uint8_t v_isSharedCheck_3316_; 
v_children_3305_ = lean_ctor_get(v___x_3303_, 1);
v_isSharedCheck_3316_ = !lean_is_exclusive(v___x_3303_);
if (v_isSharedCheck_3316_ == 0)
{
lean_object* v_unused_3317_; 
v_unused_3317_ = lean_ctor_get(v___x_3303_, 0);
lean_dec(v_unused_3317_);
v___x_3307_ = v___x_3303_;
v_isShared_3308_ = v_isSharedCheck_3316_;
goto v_resetjp_3306_;
}
else
{
lean_inc(v_children_3305_);
lean_dec(v___x_3303_);
v___x_3307_ = lean_box(0);
v_isShared_3308_ = v_isSharedCheck_3316_;
goto v_resetjp_3306_;
}
v_resetjp_3306_:
{
uint8_t v___x_3309_; 
v___x_3309_ = l_Lean_Markdown_Children_isEmpty___redArg(v_children_3305_);
lean_dec_ref(v_children_3305_);
if (v___x_3309_ == 0)
{
lean_del_object(v___x_3307_);
goto v___jp_3295_;
}
else
{
lean_object* v_z_3310_; lean_object* v___x_3311_; lean_object* v___x_3312_; lean_object* v___x_3314_; 
v_z_3310_ = l_Lean_Markdown_BlockZipper_closeContainer(v_s_3282_, v_z_3293_);
v___x_3311_ = lean_box(0);
v___x_3312_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(v_openedListItemThisLine_3283_, v_s_3282_, v___x_3311_, v_z_3310_);
if (v_isShared_3308_ == 0)
{
lean_ctor_set_tag(v___x_3307_, 1);
lean_ctor_set(v___x_3307_, 1, v___x_3292_);
lean_ctor_set(v___x_3307_, 0, v___x_3312_);
v___x_3314_ = v___x_3307_;
goto v_reusejp_3313_;
}
else
{
lean_object* v_reuseFailAlloc_3315_; 
v_reuseFailAlloc_3315_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3315_, 0, v___x_3312_);
lean_ctor_set(v_reuseFailAlloc_3315_, 1, v___x_3292_);
v___x_3314_ = v_reuseFailAlloc_3315_;
goto v_reusejp_3313_;
}
v_reusejp_3313_:
{
return v___x_3314_;
}
}
}
}
else
{
lean_dec(v___x_3303_);
goto v___jp_3295_;
}
}
v___jp_3295_:
{
lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; 
v___x_3296_ = lean_box(0);
v___x_3297_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(v_openedListItemThisLine_3283_, v_s_3282_, v___x_3296_, v_z_3293_);
v___x_3298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3298_, 0, v___x_3297_);
lean_ctor_set(v___x_3298_, 1, v___x_3292_);
return v___x_3298_;
}
}
else
{
lean_object* v___x_3318_; lean_object* v___x_3319_; lean_object* v___x_3320_; 
v___x_3318_ = lean_box(0);
v___x_3319_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(v_openedListItemThisLine_3283_, v_s_3282_, v___x_3318_, v_z_3293_);
v___x_3320_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3320_, 0, v___x_3319_);
lean_ctor_set(v___x_3320_, 1, v___x_3292_);
return v___x_3320_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___boxed(lean_object* v_s_3323_, lean_object* v_openedListItemThisLine_3324_, lean_object* v_a_3325_){
_start:
{
uint8_t v_openedListItemThisLine_boxed_3326_; lean_object* v_res_3327_; 
v_openedListItemThisLine_boxed_3326_ = lean_unbox(v_openedListItemThisLine_3324_);
v_res_3327_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine(v_s_3323_, v_openedListItemThisLine_boxed_3326_, v_a_3325_);
lean_dec_ref(v_s_3323_);
return v_res_3327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryAtxHeading(lean_object* v_s_3328_, lean_object* v_line_3329_, lean_object* v_a_3330_){
_start:
{
lean_object* v___x_3331_; 
v___x_3331_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f(v_s_3328_, v_line_3329_);
if (lean_obj_tag(v___x_3331_) == 1)
{
lean_object* v_val_3332_; lean_object* v_level_3333_; lean_object* v_hashes_3334_; lean_object* v_content_3335_; lean_object* v_closeHashes_3336_; lean_object* v___x_3338_; uint8_t v_isShared_3339_; uint8_t v_isSharedCheck_3357_; 
v_val_3332_ = lean_ctor_get(v___x_3331_, 0);
lean_inc(v_val_3332_);
lean_dec_ref_known(v___x_3331_, 1);
v_level_3333_ = lean_ctor_get(v_val_3332_, 0);
v_hashes_3334_ = lean_ctor_get(v_val_3332_, 1);
v_content_3335_ = lean_ctor_get(v_val_3332_, 2);
v_closeHashes_3336_ = lean_ctor_get(v_val_3332_, 3);
v_isSharedCheck_3357_ = !lean_is_exclusive(v_val_3332_);
if (v_isSharedCheck_3357_ == 0)
{
v___x_3338_ = v_val_3332_;
v_isShared_3339_ = v_isSharedCheck_3357_;
goto v_resetjp_3337_;
}
else
{
lean_inc(v_closeHashes_3336_);
lean_inc(v_content_3335_);
lean_inc(v_hashes_3334_);
lean_inc(v_level_3333_);
lean_dec(v_val_3332_);
v___x_3338_ = lean_box(0);
v_isShared_3339_ = v_isSharedCheck_3357_;
goto v_resetjp_3337_;
}
v_resetjp_3337_:
{
lean_object* v_zipper_3340_; lean_object* v_cursor_3341_; lean_object* v___x_3343_; uint8_t v_isShared_3344_; uint8_t v_isSharedCheck_3356_; 
v_zipper_3340_ = lean_ctor_get(v_a_3330_, 0);
v_cursor_3341_ = lean_ctor_get(v_a_3330_, 1);
v_isSharedCheck_3356_ = !lean_is_exclusive(v_a_3330_);
if (v_isSharedCheck_3356_ == 0)
{
v___x_3343_ = v_a_3330_;
v_isShared_3344_ = v_isSharedCheck_3356_;
goto v_resetjp_3342_;
}
else
{
lean_inc(v_cursor_3341_);
lean_inc(v_zipper_3340_);
lean_dec(v_a_3330_);
v___x_3343_ = lean_box(0);
v_isShared_3344_ = v_isSharedCheck_3356_;
goto v_resetjp_3342_;
}
v_resetjp_3342_:
{
lean_object* v___x_3345_; lean_object* v_content_3346_; lean_object* v___x_3347_; lean_object* v___x_3349_; 
v___x_3345_ = l_Lean_Markdown_Lines_singleton___redArg(v_content_3335_);
v_content_3346_ = l_Lean_Markdown_InlineSource_ofLines(v_s_3328_, v___x_3345_);
v___x_3347_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3344_ == 0)
{
lean_ctor_set(v___x_3343_, 0, v___x_3347_);
v___x_3349_ = v___x_3343_;
goto v_reusejp_3348_;
}
else
{
lean_object* v_reuseFailAlloc_3355_; 
v_reuseFailAlloc_3355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3355_, 0, v___x_3347_);
lean_ctor_set(v_reuseFailAlloc_3355_, 1, v_cursor_3341_);
v___x_3349_ = v_reuseFailAlloc_3355_;
goto v_reusejp_3348_;
}
v_reusejp_3348_:
{
lean_object* v___x_3351_; 
if (v_isShared_3339_ == 0)
{
lean_ctor_set_tag(v___x_3338_, 1);
lean_ctor_set(v___x_3338_, 2, v_content_3346_);
v___x_3351_ = v___x_3338_;
goto v_reusejp_3350_;
}
else
{
lean_object* v_reuseFailAlloc_3354_; 
v_reuseFailAlloc_3354_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3354_, 0, v_level_3333_);
lean_ctor_set(v_reuseFailAlloc_3354_, 1, v_hashes_3334_);
lean_ctor_set(v_reuseFailAlloc_3354_, 2, v_content_3346_);
lean_ctor_set(v_reuseFailAlloc_3354_, 3, v_closeHashes_3336_);
v___x_3351_ = v_reuseFailAlloc_3354_;
goto v_reusejp_3350_;
}
v_reusejp_3350_:
{
lean_object* v___x_3352_; lean_object* v___x_3353_; 
v___x_3352_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3328_, v_zipper_3340_, v___x_3351_);
v___x_3353_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3353_, 0, v___x_3352_);
lean_ctor_set(v___x_3353_, 1, v___x_3349_);
return v___x_3353_;
}
}
}
}
}
else
{
lean_object* v___x_3358_; lean_object* v___x_3359_; 
lean_dec(v___x_3331_);
v___x_3358_ = lean_box(0);
v___x_3359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3359_, 0, v___x_3358_);
lean_ctor_set(v___x_3359_, 1, v_a_3330_);
return v___x_3359_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryAtxHeading___boxed(lean_object* v_s_3360_, lean_object* v_line_3361_, lean_object* v_a_3362_){
_start:
{
lean_object* v_res_3363_; 
v_res_3363_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryAtxHeading(v_s_3360_, v_line_3361_, v_a_3362_);
lean_dec_ref(v_s_3360_);
return v_res_3363_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener(lean_object* v_s_3366_, lean_object* v_line_3367_, lean_object* v_a_3368_){
_start:
{
lean_object* v___x_3369_; 
v___x_3369_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f(v_s_3366_, v_line_3367_);
if (lean_obj_tag(v___x_3369_) == 1)
{
lean_object* v_val_3370_; lean_object* v_fst_3371_; lean_object* v_snd_3372_; lean_object* v___x_3374_; uint8_t v_isShared_3375_; uint8_t v_isSharedCheck_3392_; 
v_val_3370_ = lean_ctor_get(v___x_3369_, 0);
lean_inc(v_val_3370_);
lean_dec_ref_known(v___x_3369_, 1);
v_fst_3371_ = lean_ctor_get(v_val_3370_, 0);
v_snd_3372_ = lean_ctor_get(v_val_3370_, 1);
v_isSharedCheck_3392_ = !lean_is_exclusive(v_val_3370_);
if (v_isSharedCheck_3392_ == 0)
{
v___x_3374_ = v_val_3370_;
v_isShared_3375_ = v_isSharedCheck_3392_;
goto v_resetjp_3373_;
}
else
{
lean_inc(v_snd_3372_);
lean_inc(v_fst_3371_);
lean_dec(v_val_3370_);
v___x_3374_ = lean_box(0);
v_isShared_3375_ = v_isSharedCheck_3392_;
goto v_resetjp_3373_;
}
v_resetjp_3373_:
{
lean_object* v_zipper_3376_; lean_object* v_cursor_3377_; lean_object* v___x_3379_; uint8_t v_isShared_3380_; uint8_t v_isSharedCheck_3391_; 
v_zipper_3376_ = lean_ctor_get(v_a_3368_, 0);
v_cursor_3377_ = lean_ctor_get(v_a_3368_, 1);
v_isSharedCheck_3391_ = !lean_is_exclusive(v_a_3368_);
if (v_isSharedCheck_3391_ == 0)
{
v___x_3379_ = v_a_3368_;
v_isShared_3380_ = v_isSharedCheck_3391_;
goto v_resetjp_3378_;
}
else
{
lean_inc(v_cursor_3377_);
lean_inc(v_zipper_3376_);
lean_dec(v_a_3368_);
v___x_3379_ = lean_box(0);
v_isShared_3380_ = v_isSharedCheck_3391_;
goto v_resetjp_3378_;
}
v_resetjp_3378_:
{
lean_object* v___x_3381_; lean_object* v___x_3383_; 
v___x_3381_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3380_ == 0)
{
lean_ctor_set(v___x_3379_, 0, v___x_3381_);
v___x_3383_ = v___x_3379_;
goto v_reusejp_3382_;
}
else
{
lean_object* v_reuseFailAlloc_3390_; 
v_reuseFailAlloc_3390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3390_, 0, v___x_3381_);
lean_ctor_set(v_reuseFailAlloc_3390_, 1, v_cursor_3377_);
v___x_3383_ = v_reuseFailAlloc_3390_;
goto v_reusejp_3382_;
}
v_reusejp_3382_:
{
lean_object* v___x_3384_; lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3388_; 
v___x_3384_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0));
v___x_3385_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3385_, 0, v_fst_3371_);
lean_ctor_set(v___x_3385_, 1, v_snd_3372_);
lean_ctor_set(v___x_3385_, 2, v___x_3384_);
v___x_3386_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3366_, v_zipper_3376_, v___x_3385_);
if (v_isShared_3375_ == 0)
{
lean_ctor_set_tag(v___x_3374_, 1);
lean_ctor_set(v___x_3374_, 1, v___x_3383_);
lean_ctor_set(v___x_3374_, 0, v___x_3386_);
v___x_3388_ = v___x_3374_;
goto v_reusejp_3387_;
}
else
{
lean_object* v_reuseFailAlloc_3389_; 
v_reuseFailAlloc_3389_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3389_, 0, v___x_3386_);
lean_ctor_set(v_reuseFailAlloc_3389_, 1, v___x_3383_);
v___x_3388_ = v_reuseFailAlloc_3389_;
goto v_reusejp_3387_;
}
v_reusejp_3387_:
{
return v___x_3388_;
}
}
}
}
}
else
{
lean_object* v___x_3393_; lean_object* v___x_3394_; 
lean_dec(v___x_3369_);
v___x_3393_ = lean_box(0);
v___x_3394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3394_, 0, v___x_3393_);
lean_ctor_set(v___x_3394_, 1, v_a_3368_);
return v___x_3394_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___boxed(lean_object* v_s_3395_, lean_object* v_line_3396_, lean_object* v_a_3397_){
_start:
{
lean_object* v_res_3398_; 
v_res_3398_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener(v_s_3395_, v_line_3396_, v_a_3397_);
lean_dec_ref(v_s_3395_);
return v_res_3398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryHtmlBlockOpener(lean_object* v_s_3399_, lean_object* v_line_3400_, lean_object* v_a_3401_){
_start:
{
lean_object* v___x_3402_; 
lean_inc_ref(v_s_3399_);
v___x_3402_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f(v_s_3399_, v_line_3400_);
if (lean_obj_tag(v___x_3402_) == 1)
{
lean_object* v_zipper_3403_; lean_object* v_val_3404_; lean_object* v___x_3406_; uint8_t v_isShared_3407_; uint8_t v_isSharedCheck_3456_; 
v_zipper_3403_ = lean_ctor_get(v_a_3401_, 0);
v_val_3404_ = lean_ctor_get(v___x_3402_, 0);
v_isSharedCheck_3456_ = !lean_is_exclusive(v___x_3402_);
if (v_isSharedCheck_3456_ == 0)
{
v___x_3406_ = v___x_3402_;
v_isShared_3407_ = v_isSharedCheck_3456_;
goto v_resetjp_3405_;
}
else
{
lean_inc(v_val_3404_);
lean_dec(v___x_3402_);
v___x_3406_ = lean_box(0);
v_isShared_3407_ = v_isSharedCheck_3456_;
goto v_resetjp_3405_;
}
v_resetjp_3405_:
{
lean_object* v_cursor_3408_; lean_object* v_openLeaf_x3f_3409_; lean_object* v___y_3411_; 
v_cursor_3408_ = lean_ctor_get(v_a_3401_, 1);
v_openLeaf_x3f_3409_ = lean_ctor_get(v_zipper_3403_, 2);
if (lean_obj_tag(v_openLeaf_x3f_3409_) == 1)
{
lean_object* v_val_3451_; 
v_val_3451_ = lean_ctor_get(v_openLeaf_x3f_3409_, 0);
if (lean_obj_tag(v_val_3451_) == 0)
{
uint8_t v___x_3452_; uint8_t v___x_3453_; 
v___x_3452_ = lean_unbox(v_val_3404_);
v___x_3453_ = l_Lean_Markdown_HtmlBlockKind_interruptsParagraph(v___x_3452_);
if (v___x_3453_ == 0)
{
lean_object* v___x_3454_; lean_object* v___x_3455_; 
lean_del_object(v___x_3406_);
lean_dec(v_val_3404_);
lean_dec_ref(v_s_3399_);
v___x_3454_ = lean_box(0);
v___x_3455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3455_, 0, v___x_3454_);
lean_ctor_set(v___x_3455_, 1, v_a_3401_);
return v___x_3455_;
}
else
{
lean_inc_ref(v_cursor_3408_);
v___y_3411_ = v_a_3401_;
goto v___jp_3410_;
}
}
else
{
lean_inc_ref(v_cursor_3408_);
v___y_3411_ = v_a_3401_;
goto v___jp_3410_;
}
}
else
{
lean_inc_ref(v_cursor_3408_);
v___y_3411_ = v_a_3401_;
goto v___jp_3410_;
}
v___jp_3410_:
{
lean_object* v___x_3412_; lean_object* v_source_3413_; uint8_t v___x_3414_; uint8_t v___x_3415_; 
v___x_3412_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_3399_, v_cursor_3408_);
v_source_3413_ = lean_ctor_get(v___x_3412_, 0);
v___x_3414_ = lean_unbox(v_val_3404_);
lean_inc_ref(v_source_3413_);
lean_inc_ref(v_s_3399_);
v___x_3415_ = l_Lean_Markdown_HtmlBlockKind_endConditionMet(v_s_3399_, v___x_3414_, v_source_3413_);
if (v___x_3415_ == 0)
{
lean_object* v_zipper_3416_; lean_object* v_cursor_3417_; lean_object* v___x_3419_; uint8_t v_isShared_3420_; uint8_t v_isSharedCheck_3432_; 
lean_del_object(v___x_3406_);
v_zipper_3416_ = lean_ctor_get(v___y_3411_, 0);
v_cursor_3417_ = lean_ctor_get(v___y_3411_, 1);
v_isSharedCheck_3432_ = !lean_is_exclusive(v___y_3411_);
if (v_isSharedCheck_3432_ == 0)
{
v___x_3419_ = v___y_3411_;
v_isShared_3420_ = v_isSharedCheck_3432_;
goto v_resetjp_3418_;
}
else
{
lean_inc(v_cursor_3417_);
lean_inc(v_zipper_3416_);
lean_dec(v___y_3411_);
v___x_3419_ = lean_box(0);
v_isShared_3420_ = v_isSharedCheck_3432_;
goto v_resetjp_3418_;
}
v_resetjp_3418_:
{
lean_object* v___x_3421_; lean_object* v___x_3423_; 
v___x_3421_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3420_ == 0)
{
lean_ctor_set(v___x_3419_, 0, v___x_3421_);
v___x_3423_ = v___x_3419_;
goto v_reusejp_3422_;
}
else
{
lean_object* v_reuseFailAlloc_3431_; 
v_reuseFailAlloc_3431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3431_, 0, v___x_3421_);
lean_ctor_set(v_reuseFailAlloc_3431_, 1, v_cursor_3417_);
v___x_3423_ = v_reuseFailAlloc_3431_;
goto v_reusejp_3422_;
}
v_reusejp_3422_:
{
lean_object* v___x_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; uint8_t v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; 
v___x_3424_ = lean_unsigned_to_nat(1u);
v___x_3425_ = lean_mk_empty_array_with_capacity(v___x_3424_);
v___x_3426_ = lean_array_push(v___x_3425_, v___x_3412_);
v___x_3427_ = lean_alloc_ctor(3, 1, 1);
lean_ctor_set(v___x_3427_, 0, v___x_3426_);
v___x_3428_ = lean_unbox(v_val_3404_);
lean_dec(v_val_3404_);
lean_ctor_set_uint8(v___x_3427_, sizeof(void*)*1, v___x_3428_);
v___x_3429_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3399_, v_zipper_3416_, v___x_3427_);
lean_dec_ref(v_s_3399_);
v___x_3430_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3430_, 0, v___x_3429_);
lean_ctor_set(v___x_3430_, 1, v___x_3423_);
return v___x_3430_;
}
}
}
else
{
lean_object* v_zipper_3433_; lean_object* v_cursor_3434_; lean_object* v___x_3436_; uint8_t v_isShared_3437_; uint8_t v_isSharedCheck_3450_; 
lean_dec(v_val_3404_);
v_zipper_3433_ = lean_ctor_get(v___y_3411_, 0);
v_cursor_3434_ = lean_ctor_get(v___y_3411_, 1);
v_isSharedCheck_3450_ = !lean_is_exclusive(v___y_3411_);
if (v_isSharedCheck_3450_ == 0)
{
v___x_3436_ = v___y_3411_;
v_isShared_3437_ = v_isSharedCheck_3450_;
goto v_resetjp_3435_;
}
else
{
lean_inc(v_cursor_3434_);
lean_inc(v_zipper_3433_);
lean_dec(v___y_3411_);
v___x_3436_ = lean_box(0);
v_isShared_3437_ = v_isSharedCheck_3450_;
goto v_resetjp_3435_;
}
v_resetjp_3435_:
{
lean_object* v___x_3438_; lean_object* v___x_3440_; 
v___x_3438_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3437_ == 0)
{
lean_ctor_set(v___x_3436_, 0, v___x_3438_);
v___x_3440_ = v___x_3436_;
goto v_reusejp_3439_;
}
else
{
lean_object* v_reuseFailAlloc_3449_; 
v_reuseFailAlloc_3449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3449_, 0, v___x_3438_);
lean_ctor_set(v_reuseFailAlloc_3449_, 1, v_cursor_3434_);
v___x_3440_ = v_reuseFailAlloc_3449_;
goto v_reusejp_3439_;
}
v_reusejp_3439_:
{
lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3445_; 
v___x_3441_ = lean_unsigned_to_nat(1u);
v___x_3442_ = lean_mk_empty_array_with_capacity(v___x_3441_);
v___x_3443_ = lean_array_push(v___x_3442_, v___x_3412_);
if (v_isShared_3407_ == 0)
{
lean_ctor_set_tag(v___x_3406_, 5);
lean_ctor_set(v___x_3406_, 0, v___x_3443_);
v___x_3445_ = v___x_3406_;
goto v_reusejp_3444_;
}
else
{
lean_object* v_reuseFailAlloc_3448_; 
v_reuseFailAlloc_3448_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3448_, 0, v___x_3443_);
v___x_3445_ = v_reuseFailAlloc_3448_;
goto v_reusejp_3444_;
}
v_reusejp_3444_:
{
lean_object* v___x_3446_; lean_object* v___x_3447_; 
v___x_3446_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3399_, v_zipper_3433_, v___x_3445_);
lean_dec_ref(v_s_3399_);
v___x_3447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3447_, 0, v___x_3446_);
lean_ctor_set(v___x_3447_, 1, v___x_3440_);
return v___x_3447_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3457_; lean_object* v___x_3458_; 
lean_dec(v___x_3402_);
lean_dec_ref(v_s_3399_);
v___x_3457_ = lean_box(0);
v___x_3458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3458_, 0, v___x_3457_);
lean_ctor_set(v___x_3458_, 1, v_a_3401_);
return v___x_3458_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryIndentedCodeOpener(lean_object* v_s_3459_, lean_object* v_line_3460_, lean_object* v_a_3461_){
_start:
{
lean_object* v_indent_3462_; lean_object* v___x_3464_; uint8_t v_isShared_3465_; uint8_t v_isSharedCheck_3493_; 
v_indent_3462_ = lean_ctor_get(v_line_3460_, 1);
v_isSharedCheck_3493_ = !lean_is_exclusive(v_line_3460_);
if (v_isSharedCheck_3493_ == 0)
{
lean_object* v_unused_3494_; 
v_unused_3494_ = lean_ctor_get(v_line_3460_, 0);
lean_dec(v_unused_3494_);
v___x_3464_ = v_line_3460_;
v_isShared_3465_ = v_isSharedCheck_3493_;
goto v_resetjp_3463_;
}
else
{
lean_inc(v_indent_3462_);
lean_dec(v_line_3460_);
v___x_3464_ = lean_box(0);
v_isShared_3465_ = v_isSharedCheck_3493_;
goto v_resetjp_3463_;
}
v_resetjp_3463_:
{
lean_object* v___x_3471_; uint8_t v___x_3472_; 
v___x_3471_ = lean_unsigned_to_nat(4u);
v___x_3472_ = lean_nat_dec_le(v___x_3471_, v_indent_3462_);
lean_dec(v_indent_3462_);
if (v___x_3472_ == 0)
{
goto v___jp_3466_;
}
else
{
lean_object* v_zipper_3473_; lean_object* v_openLeaf_x3f_3474_; 
v_zipper_3473_ = lean_ctor_get(v_a_3461_, 0);
v_openLeaf_x3f_3474_ = lean_ctor_get(v_zipper_3473_, 2);
if (lean_obj_tag(v_openLeaf_x3f_3474_) == 0)
{
lean_object* v_cursor_3475_; lean_object* v___x_3477_; uint8_t v_isShared_3478_; uint8_t v_isSharedCheck_3491_; 
lean_inc_ref(v_zipper_3473_);
lean_del_object(v___x_3464_);
v_cursor_3475_ = lean_ctor_get(v_a_3461_, 1);
v_isSharedCheck_3491_ = !lean_is_exclusive(v_a_3461_);
if (v_isSharedCheck_3491_ == 0)
{
lean_object* v_unused_3492_; 
v_unused_3492_ = lean_ctor_get(v_a_3461_, 0);
lean_dec(v_unused_3492_);
v___x_3477_ = v_a_3461_;
v_isShared_3478_ = v_isSharedCheck_3491_;
goto v_resetjp_3476_;
}
else
{
lean_inc(v_cursor_3475_);
lean_dec(v_a_3461_);
v___x_3477_ = lean_box(0);
v_isShared_3478_ = v_isSharedCheck_3491_;
goto v_resetjp_3476_;
}
v_resetjp_3476_:
{
lean_object* v___x_3479_; lean_object* v___x_3481_; 
v___x_3479_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
lean_inc_ref(v_cursor_3475_);
if (v_isShared_3478_ == 0)
{
lean_ctor_set(v___x_3477_, 0, v___x_3479_);
v___x_3481_ = v___x_3477_;
goto v_reusejp_3480_;
}
else
{
lean_object* v_reuseFailAlloc_3490_; 
v_reuseFailAlloc_3490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3490_, 0, v___x_3479_);
lean_ctor_set(v_reuseFailAlloc_3490_, 1, v_cursor_3475_);
v___x_3481_ = v_reuseFailAlloc_3490_;
goto v_reusejp_3480_;
}
v_reusejp_3480_:
{
lean_object* v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; 
v___x_3482_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(v_s_3459_, v_cursor_3475_);
v___x_3483_ = lean_unsigned_to_nat(1u);
v___x_3484_ = lean_mk_empty_array_with_capacity(v___x_3483_);
v___x_3485_ = lean_array_push(v___x_3484_, v___x_3482_);
v___x_3486_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0));
v___x_3487_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3487_, 0, v___x_3485_);
lean_ctor_set(v___x_3487_, 1, v___x_3486_);
v___x_3488_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3459_, v_zipper_3473_, v___x_3487_);
v___x_3489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3489_, 0, v___x_3488_);
lean_ctor_set(v___x_3489_, 1, v___x_3481_);
return v___x_3489_;
}
}
}
else
{
goto v___jp_3466_;
}
}
v___jp_3466_:
{
lean_object* v___x_3467_; lean_object* v___x_3469_; 
v___x_3467_ = lean_box(0);
if (v_isShared_3465_ == 0)
{
lean_ctor_set(v___x_3464_, 1, v_a_3461_);
lean_ctor_set(v___x_3464_, 0, v___x_3467_);
v___x_3469_ = v___x_3464_;
goto v_reusejp_3468_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v___x_3467_);
lean_ctor_set(v_reuseFailAlloc_3470_, 1, v_a_3461_);
v___x_3469_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3468_;
}
v_reusejp_3468_:
{
return v___x_3469_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryIndentedCodeOpener___boxed(lean_object* v_s_3495_, lean_object* v_line_3496_, lean_object* v_a_3497_){
_start:
{
lean_object* v_res_3498_; 
v_res_3498_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryIndentedCodeOpener(v_s_3495_, v_line_3496_, v_a_3497_);
lean_dec_ref(v_s_3495_);
return v_res_3498_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_emitParagraph(lean_object* v_s_3499_, lean_object* v_a_3500_){
_start:
{
lean_object* v_cursor_3501_; lean_object* v_zipper_3502_; lean_object* v___x_3504_; uint8_t v_isShared_3505_; uint8_t v_isSharedCheck_3526_; 
v_cursor_3501_ = lean_ctor_get(v_a_3500_, 1);
v_zipper_3502_ = lean_ctor_get(v_a_3500_, 0);
v_isSharedCheck_3526_ = !lean_is_exclusive(v_a_3500_);
if (v_isSharedCheck_3526_ == 0)
{
v___x_3504_ = v_a_3500_;
v_isShared_3505_ = v_isSharedCheck_3526_;
goto v_resetjp_3503_;
}
else
{
lean_inc(v_cursor_3501_);
lean_inc(v_zipper_3502_);
lean_dec(v_a_3500_);
v___x_3504_ = lean_box(0);
v_isShared_3505_ = v_isSharedCheck_3526_;
goto v_resetjp_3503_;
}
v_resetjp_3503_:
{
lean_object* v_pos_3506_; lean_object* v_stop_3507_; lean_object* v_openLeaf_x3f_3508_; lean_object* v___x_3509_; lean_object* v_zipper_3511_; lean_object* v_cursor_3512_; 
v_pos_3506_ = lean_ctor_get(v_cursor_3501_, 0);
v_stop_3507_ = lean_ctor_get(v_cursor_3501_, 1);
v_openLeaf_x3f_3508_ = lean_ctor_get(v_zipper_3502_, 2);
lean_inc(v_stop_3507_);
lean_inc(v_pos_3506_);
v___x_3509_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_3506_, v_stop_3507_);
if (lean_obj_tag(v_openLeaf_x3f_3508_) == 1)
{
lean_object* v_val_3521_; 
v_val_3521_ = lean_ctor_get(v_openLeaf_x3f_3508_, 0);
if (lean_obj_tag(v_val_3521_) == 0)
{
lean_object* v___x_3522_; lean_object* v___x_3523_; lean_object* v___x_3524_; lean_object* v___x_3525_; 
lean_del_object(v___x_3504_);
v___x_3522_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
v___x_3523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3523_, 0, v___x_3522_);
lean_ctor_set(v___x_3523_, 1, v_cursor_3501_);
v___x_3524_ = l_Lean_Markdown_BlockZipper_extendParagraph___redArg(v_zipper_3502_, v___x_3509_);
v___x_3525_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3525_, 0, v___x_3524_);
lean_ctor_set(v___x_3525_, 1, v___x_3523_);
return v___x_3525_;
}
else
{
v_zipper_3511_ = v_zipper_3502_;
v_cursor_3512_ = v_cursor_3501_;
goto v___jp_3510_;
}
}
else
{
v_zipper_3511_ = v_zipper_3502_;
v_cursor_3512_ = v_cursor_3501_;
goto v___jp_3510_;
}
v___jp_3510_:
{
lean_object* v___x_3513_; lean_object* v___x_3515_; 
v___x_3513_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3505_ == 0)
{
lean_ctor_set(v___x_3504_, 1, v_cursor_3512_);
lean_ctor_set(v___x_3504_, 0, v___x_3513_);
v___x_3515_ = v___x_3504_;
goto v_reusejp_3514_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v___x_3513_);
lean_ctor_set(v_reuseFailAlloc_3520_, 1, v_cursor_3512_);
v___x_3515_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3514_;
}
v_reusejp_3514_:
{
lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; lean_object* v___x_3519_; 
v___x_3516_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_3509_);
v___x_3517_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3517_, 0, v___x_3516_);
v___x_3518_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3499_, v_zipper_3511_, v___x_3517_);
v___x_3519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3519_, 0, v___x_3518_);
lean_ctor_set(v___x_3519_, 1, v___x_3515_);
return v___x_3519_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_emitParagraph___boxed(lean_object* v_s_3527_, lean_object* v_a_3528_){
_start:
{
lean_object* v_res_3529_; 
v_res_3529_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_emitParagraph(v_s_3527_, v_a_3528_);
lean_dec_ref(v_s_3527_);
return v_res_3529_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openLeafBlock(lean_object* v_s_3530_, uint8_t v_openedListItemThisLine_3531_, lean_object* v_line_3532_, lean_object* v_a_3533_){
_start:
{
lean_object* v_after_3534_; lean_object* v_indent_3535_; lean_object* v_pos_3536_; lean_object* v_stop_3537_; lean_object* v___y_3539_; lean_object* v___y_3540_; lean_object* v___x_3579_; lean_object* v___x_3580_; uint8_t v___x_3581_; 
v_after_3534_ = lean_ctor_get(v_line_3532_, 0);
v_indent_3535_ = lean_ctor_get(v_line_3532_, 1);
v_pos_3536_ = lean_ctor_get(v_after_3534_, 0);
v_stop_3537_ = lean_ctor_get(v_after_3534_, 1);
v___x_3579_ = lean_unsigned_to_nat(1u);
v___x_3580_ = lean_nat_add(v_pos_3536_, v___x_3579_);
v___x_3581_ = lean_nat_dec_le(v___x_3580_, v_stop_3537_);
lean_dec(v___x_3580_);
if (v___x_3581_ == 0)
{
lean_dec_ref(v_line_3532_);
goto v___jp_3544_;
}
else
{
lean_object* v___x_3582_; 
v___x_3582_ = l_String_Slice_Pos_get_x3f(v_s_3530_, v_pos_3536_);
if (lean_obj_tag(v___x_3582_) == 0)
{
lean_dec_ref(v_line_3532_);
goto v___jp_3544_;
}
else
{
lean_object* v_val_3583_; lean_object* v___x_3585_; uint8_t v_isShared_3586_; uint8_t v_isSharedCheck_3797_; 
v_val_3583_ = lean_ctor_get(v___x_3582_, 0);
v_isSharedCheck_3797_ = !lean_is_exclusive(v___x_3582_);
if (v_isSharedCheck_3797_ == 0)
{
v___x_3585_ = v___x_3582_;
v_isShared_3586_ = v_isSharedCheck_3797_;
goto v_resetjp_3584_;
}
else
{
lean_inc(v_val_3583_);
lean_dec(v___x_3582_);
v___x_3585_ = lean_box(0);
v_isShared_3586_ = v_isSharedCheck_3797_;
goto v_resetjp_3584_;
}
v_resetjp_3584_:
{
lean_object* v___y_3588_; lean_object* v_zipper_3589_; lean_object* v_cursor_3590_; lean_object* v_zipper_3600_; lean_object* v_cursor_3601_; lean_object* v___x_3611_; uint8_t v___x_3612_; 
v___x_3611_ = lean_unsigned_to_nat(4u);
v___x_3612_ = lean_nat_dec_le(v___x_3611_, v_indent_3535_);
if (v___x_3612_ == 0)
{
lean_object* v___y_3614_; uint32_t v___x_3617_; uint32_t v___x_3618_; uint8_t v___x_3619_; 
v___x_3617_ = 35;
v___x_3618_ = lean_unbox_uint32(v_val_3583_);
v___x_3619_ = lean_uint32_dec_eq(v___x_3618_, v___x_3617_);
if (v___x_3619_ == 0)
{
uint32_t v___x_3645_; uint32_t v___x_3646_; uint8_t v___x_3647_; 
v___x_3645_ = 96;
v___x_3646_ = lean_unbox_uint32(v_val_3583_);
v___x_3647_ = lean_uint32_dec_eq(v___x_3646_, v___x_3645_);
if (v___x_3647_ == 0)
{
uint32_t v___x_3648_; uint32_t v___x_3649_; uint8_t v___x_3650_; 
v___x_3648_ = 126;
v___x_3649_ = lean_unbox_uint32(v_val_3583_);
v___x_3650_ = lean_uint32_dec_eq(v___x_3649_, v___x_3648_);
if (v___x_3650_ == 0)
{
uint32_t v___x_3651_; uint32_t v___x_3652_; uint8_t v___x_3653_; 
v___x_3651_ = 60;
v___x_3652_ = lean_unbox_uint32(v_val_3583_);
v___x_3653_ = lean_uint32_dec_eq(v___x_3652_, v___x_3651_);
if (v___x_3653_ == 0)
{
uint32_t v___x_3682_; uint32_t v___x_3683_; uint8_t v___x_3684_; 
v___x_3682_ = 42;
v___x_3683_ = lean_unbox_uint32(v_val_3583_);
v___x_3684_ = lean_uint32_dec_eq(v___x_3683_, v___x_3682_);
if (v___x_3684_ == 0)
{
uint32_t v___x_3685_; uint32_t v___x_3686_; uint8_t v___x_3687_; 
v___x_3685_ = 45;
v___x_3686_ = lean_unbox_uint32(v_val_3583_);
v___x_3687_ = lean_uint32_dec_eq(v___x_3686_, v___x_3685_);
if (v___x_3687_ == 0)
{
uint32_t v___x_3688_; uint32_t v___x_3689_; uint8_t v___x_3690_; 
v___x_3688_ = 95;
v___x_3689_ = lean_unbox_uint32(v_val_3583_);
lean_dec(v_val_3583_);
v___x_3690_ = lean_uint32_dec_eq(v___x_3689_, v___x_3688_);
if (v___x_3690_ == 0)
{
lean_dec_ref(v_line_3532_);
v___y_3614_ = v_a_3533_;
goto v___jp_3613_;
}
else
{
goto v___jp_3654_;
}
}
else
{
lean_dec(v_val_3583_);
goto v___jp_3654_;
}
}
else
{
lean_dec(v_val_3583_);
goto v___jp_3654_;
}
v___jp_3654_:
{
uint8_t v___x_3655_; 
v___x_3655_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak(v_s_3530_, v_line_3532_);
if (v___x_3655_ == 0)
{
v___y_3614_ = v_a_3533_;
goto v___jp_3613_;
}
else
{
lean_object* v_zipper_3656_; lean_object* v_cursor_3657_; lean_object* v___x_3659_; uint8_t v_isShared_3660_; uint8_t v_isSharedCheck_3681_; 
lean_del_object(v___x_3585_);
v_zipper_3656_ = lean_ctor_get(v_a_3533_, 0);
v_cursor_3657_ = lean_ctor_get(v_a_3533_, 1);
v_isSharedCheck_3681_ = !lean_is_exclusive(v_a_3533_);
if (v_isSharedCheck_3681_ == 0)
{
v___x_3659_ = v_a_3533_;
v_isShared_3660_ = v_isSharedCheck_3681_;
goto v_resetjp_3658_;
}
else
{
lean_inc(v_cursor_3657_);
lean_inc(v_zipper_3656_);
lean_dec(v_a_3533_);
v___x_3659_ = lean_box(0);
v_isShared_3660_ = v_isSharedCheck_3681_;
goto v_resetjp_3658_;
}
v_resetjp_3658_:
{
lean_object* v___x_3661_; lean_object* v_after_3662_; lean_object* v___x_3664_; uint8_t v_isShared_3665_; uint8_t v_isSharedCheck_3679_; 
lean_inc_ref(v_cursor_3657_);
v___x_3661_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3530_, v_cursor_3657_);
v_after_3662_ = lean_ctor_get(v___x_3661_, 0);
v_isSharedCheck_3679_ = !lean_is_exclusive(v___x_3661_);
if (v_isSharedCheck_3679_ == 0)
{
lean_object* v_unused_3680_; 
v_unused_3680_ = lean_ctor_get(v___x_3661_, 1);
lean_dec(v_unused_3680_);
v___x_3664_ = v___x_3661_;
v_isShared_3665_ = v_isSharedCheck_3679_;
goto v_resetjp_3663_;
}
else
{
lean_inc(v_after_3662_);
lean_dec(v___x_3661_);
v___x_3664_ = lean_box(0);
v_isShared_3665_ = v_isSharedCheck_3679_;
goto v_resetjp_3663_;
}
v_resetjp_3663_:
{
lean_object* v_pos_3666_; lean_object* v_stop_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3672_; 
v_pos_3666_ = lean_ctor_get(v_after_3662_, 0);
lean_inc(v_pos_3666_);
v_stop_3667_ = lean_ctor_get(v_after_3662_, 1);
lean_inc(v_stop_3667_);
lean_dec_ref(v_after_3662_);
v___x_3668_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_3666_, v_stop_3667_);
v___x_3669_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(v_s_3530_, v___x_3668_);
v___x_3670_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3660_ == 0)
{
lean_ctor_set(v___x_3659_, 0, v___x_3670_);
v___x_3672_ = v___x_3659_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3678_; 
v_reuseFailAlloc_3678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3678_, 0, v___x_3670_);
lean_ctor_set(v_reuseFailAlloc_3678_, 1, v_cursor_3657_);
v___x_3672_ = v_reuseFailAlloc_3678_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3676_; 
v___x_3673_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_3673_, 0, v___x_3669_);
v___x_3674_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3530_, v_zipper_3656_, v___x_3673_);
lean_dec_ref(v_s_3530_);
if (v_isShared_3665_ == 0)
{
lean_ctor_set_tag(v___x_3664_, 1);
lean_ctor_set(v___x_3664_, 1, v___x_3672_);
lean_ctor_set(v___x_3664_, 0, v___x_3674_);
v___x_3676_ = v___x_3664_;
goto v_reusejp_3675_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v___x_3674_);
lean_ctor_set(v_reuseFailAlloc_3677_, 1, v___x_3672_);
v___x_3676_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3675_;
}
v_reusejp_3675_:
{
return v___x_3676_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3691_; 
lean_dec(v_val_3583_);
lean_inc_ref(v_s_3530_);
v___x_3691_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f(v_s_3530_, v_line_3532_);
if (lean_obj_tag(v___x_3691_) == 1)
{
lean_object* v_zipper_3692_; lean_object* v_val_3693_; lean_object* v___x_3695_; uint8_t v_isShared_3696_; uint8_t v_isSharedCheck_3741_; 
v_zipper_3692_ = lean_ctor_get(v_a_3533_, 0);
v_val_3693_ = lean_ctor_get(v___x_3691_, 0);
v_isSharedCheck_3741_ = !lean_is_exclusive(v___x_3691_);
if (v_isSharedCheck_3741_ == 0)
{
v___x_3695_ = v___x_3691_;
v_isShared_3696_ = v_isSharedCheck_3741_;
goto v_resetjp_3694_;
}
else
{
lean_inc(v_val_3693_);
lean_dec(v___x_3691_);
v___x_3695_ = lean_box(0);
v_isShared_3696_ = v_isSharedCheck_3741_;
goto v_resetjp_3694_;
}
v_resetjp_3694_:
{
lean_object* v_cursor_3697_; lean_object* v_openLeaf_x3f_3698_; lean_object* v___y_3700_; 
v_cursor_3697_ = lean_ctor_get(v_a_3533_, 1);
lean_inc_ref(v_cursor_3697_);
v_openLeaf_x3f_3698_ = lean_ctor_get(v_zipper_3692_, 2);
if (lean_obj_tag(v_openLeaf_x3f_3698_) == 1)
{
lean_object* v_val_3738_; 
v_val_3738_ = lean_ctor_get(v_openLeaf_x3f_3698_, 0);
if (lean_obj_tag(v_val_3738_) == 0)
{
uint8_t v___x_3739_; uint8_t v___x_3740_; 
v___x_3739_ = lean_unbox(v_val_3693_);
v___x_3740_ = l_Lean_Markdown_HtmlBlockKind_interruptsParagraph(v___x_3739_);
if (v___x_3740_ == 0)
{
lean_inc_ref(v_zipper_3692_);
lean_del_object(v___x_3695_);
lean_dec(v_val_3693_);
lean_dec_ref(v_a_3533_);
v_zipper_3600_ = v_zipper_3692_;
v_cursor_3601_ = v_cursor_3697_;
goto v___jp_3599_;
}
else
{
lean_del_object(v___x_3585_);
v___y_3700_ = v_a_3533_;
goto v___jp_3699_;
}
}
else
{
lean_del_object(v___x_3585_);
v___y_3700_ = v_a_3533_;
goto v___jp_3699_;
}
}
else
{
lean_del_object(v___x_3585_);
v___y_3700_ = v_a_3533_;
goto v___jp_3699_;
}
v___jp_3699_:
{
lean_object* v___x_3701_; lean_object* v_source_3702_; uint8_t v___x_3703_; uint8_t v___x_3704_; 
v___x_3701_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_3530_, v_cursor_3697_);
v_source_3702_ = lean_ctor_get(v___x_3701_, 0);
v___x_3703_ = lean_unbox(v_val_3693_);
lean_inc_ref(v_source_3702_);
lean_inc_ref(v_s_3530_);
v___x_3704_ = l_Lean_Markdown_HtmlBlockKind_endConditionMet(v_s_3530_, v___x_3703_, v_source_3702_);
if (v___x_3704_ == 0)
{
lean_object* v_zipper_3705_; lean_object* v_cursor_3706_; lean_object* v___x_3708_; uint8_t v_isShared_3709_; uint8_t v_isSharedCheck_3720_; 
lean_del_object(v___x_3695_);
v_zipper_3705_ = lean_ctor_get(v___y_3700_, 0);
v_cursor_3706_ = lean_ctor_get(v___y_3700_, 1);
v_isSharedCheck_3720_ = !lean_is_exclusive(v___y_3700_);
if (v_isSharedCheck_3720_ == 0)
{
v___x_3708_ = v___y_3700_;
v_isShared_3709_ = v_isSharedCheck_3720_;
goto v_resetjp_3707_;
}
else
{
lean_inc(v_cursor_3706_);
lean_inc(v_zipper_3705_);
lean_dec(v___y_3700_);
v___x_3708_ = lean_box(0);
v_isShared_3709_ = v_isSharedCheck_3720_;
goto v_resetjp_3707_;
}
v_resetjp_3707_:
{
lean_object* v___x_3710_; lean_object* v___x_3712_; 
v___x_3710_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3709_ == 0)
{
lean_ctor_set(v___x_3708_, 0, v___x_3710_);
v___x_3712_ = v___x_3708_;
goto v_reusejp_3711_;
}
else
{
lean_object* v_reuseFailAlloc_3719_; 
v_reuseFailAlloc_3719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3719_, 0, v___x_3710_);
lean_ctor_set(v_reuseFailAlloc_3719_, 1, v_cursor_3706_);
v___x_3712_ = v_reuseFailAlloc_3719_;
goto v_reusejp_3711_;
}
v_reusejp_3711_:
{
lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; uint8_t v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; 
v___x_3713_ = lean_mk_empty_array_with_capacity(v___x_3579_);
v___x_3714_ = lean_array_push(v___x_3713_, v___x_3701_);
v___x_3715_ = lean_alloc_ctor(3, 1, 1);
lean_ctor_set(v___x_3715_, 0, v___x_3714_);
v___x_3716_ = lean_unbox(v_val_3693_);
lean_dec(v_val_3693_);
lean_ctor_set_uint8(v___x_3715_, sizeof(void*)*1, v___x_3716_);
v___x_3717_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3530_, v_zipper_3705_, v___x_3715_);
lean_dec_ref(v_s_3530_);
v___x_3718_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3718_, 0, v___x_3717_);
lean_ctor_set(v___x_3718_, 1, v___x_3712_);
return v___x_3718_;
}
}
}
else
{
lean_object* v_zipper_3721_; lean_object* v_cursor_3722_; lean_object* v___x_3724_; uint8_t v_isShared_3725_; uint8_t v_isSharedCheck_3737_; 
lean_dec(v_val_3693_);
v_zipper_3721_ = lean_ctor_get(v___y_3700_, 0);
v_cursor_3722_ = lean_ctor_get(v___y_3700_, 1);
v_isSharedCheck_3737_ = !lean_is_exclusive(v___y_3700_);
if (v_isSharedCheck_3737_ == 0)
{
v___x_3724_ = v___y_3700_;
v_isShared_3725_ = v_isSharedCheck_3737_;
goto v_resetjp_3723_;
}
else
{
lean_inc(v_cursor_3722_);
lean_inc(v_zipper_3721_);
lean_dec(v___y_3700_);
v___x_3724_ = lean_box(0);
v_isShared_3725_ = v_isSharedCheck_3737_;
goto v_resetjp_3723_;
}
v_resetjp_3723_:
{
lean_object* v___x_3726_; lean_object* v___x_3728_; 
v___x_3726_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3725_ == 0)
{
lean_ctor_set(v___x_3724_, 0, v___x_3726_);
v___x_3728_ = v___x_3724_;
goto v_reusejp_3727_;
}
else
{
lean_object* v_reuseFailAlloc_3736_; 
v_reuseFailAlloc_3736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3736_, 0, v___x_3726_);
lean_ctor_set(v_reuseFailAlloc_3736_, 1, v_cursor_3722_);
v___x_3728_ = v_reuseFailAlloc_3736_;
goto v_reusejp_3727_;
}
v_reusejp_3727_:
{
lean_object* v___x_3729_; lean_object* v___x_3730_; lean_object* v___x_3732_; 
v___x_3729_ = lean_mk_empty_array_with_capacity(v___x_3579_);
v___x_3730_ = lean_array_push(v___x_3729_, v___x_3701_);
if (v_isShared_3696_ == 0)
{
lean_ctor_set_tag(v___x_3695_, 5);
lean_ctor_set(v___x_3695_, 0, v___x_3730_);
v___x_3732_ = v___x_3695_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3735_; 
v_reuseFailAlloc_3735_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3735_, 0, v___x_3730_);
v___x_3732_ = v_reuseFailAlloc_3735_;
goto v_reusejp_3731_;
}
v_reusejp_3731_:
{
lean_object* v___x_3733_; lean_object* v___x_3734_; 
v___x_3733_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3530_, v_zipper_3721_, v___x_3732_);
lean_dec_ref(v_s_3530_);
v___x_3734_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3734_, 0, v___x_3733_);
lean_ctor_set(v___x_3734_, 1, v___x_3728_);
return v___x_3734_;
}
}
}
}
}
}
}
else
{
lean_dec(v___x_3691_);
v___y_3614_ = v_a_3533_;
goto v___jp_3613_;
}
}
}
else
{
lean_dec(v_val_3583_);
goto v___jp_3620_;
}
}
else
{
lean_dec(v_val_3583_);
goto v___jp_3620_;
}
v___jp_3620_:
{
lean_object* v___x_3621_; 
v___x_3621_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f(v_s_3530_, v_line_3532_);
if (lean_obj_tag(v___x_3621_) == 1)
{
lean_object* v_val_3622_; lean_object* v_fst_3623_; lean_object* v_snd_3624_; lean_object* v___x_3626_; uint8_t v_isShared_3627_; uint8_t v_isSharedCheck_3644_; 
lean_del_object(v___x_3585_);
v_val_3622_ = lean_ctor_get(v___x_3621_, 0);
lean_inc(v_val_3622_);
lean_dec_ref_known(v___x_3621_, 1);
v_fst_3623_ = lean_ctor_get(v_val_3622_, 0);
v_snd_3624_ = lean_ctor_get(v_val_3622_, 1);
v_isSharedCheck_3644_ = !lean_is_exclusive(v_val_3622_);
if (v_isSharedCheck_3644_ == 0)
{
v___x_3626_ = v_val_3622_;
v_isShared_3627_ = v_isSharedCheck_3644_;
goto v_resetjp_3625_;
}
else
{
lean_inc(v_snd_3624_);
lean_inc(v_fst_3623_);
lean_dec(v_val_3622_);
v___x_3626_ = lean_box(0);
v_isShared_3627_ = v_isSharedCheck_3644_;
goto v_resetjp_3625_;
}
v_resetjp_3625_:
{
lean_object* v_zipper_3628_; lean_object* v_cursor_3629_; lean_object* v___x_3631_; uint8_t v_isShared_3632_; uint8_t v_isSharedCheck_3643_; 
v_zipper_3628_ = lean_ctor_get(v_a_3533_, 0);
v_cursor_3629_ = lean_ctor_get(v_a_3533_, 1);
v_isSharedCheck_3643_ = !lean_is_exclusive(v_a_3533_);
if (v_isSharedCheck_3643_ == 0)
{
v___x_3631_ = v_a_3533_;
v_isShared_3632_ = v_isSharedCheck_3643_;
goto v_resetjp_3630_;
}
else
{
lean_inc(v_cursor_3629_);
lean_inc(v_zipper_3628_);
lean_dec(v_a_3533_);
v___x_3631_ = lean_box(0);
v_isShared_3632_ = v_isSharedCheck_3643_;
goto v_resetjp_3630_;
}
v_resetjp_3630_:
{
lean_object* v___x_3633_; lean_object* v___x_3635_; 
v___x_3633_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3632_ == 0)
{
lean_ctor_set(v___x_3631_, 0, v___x_3633_);
v___x_3635_ = v___x_3631_;
goto v_reusejp_3634_;
}
else
{
lean_object* v_reuseFailAlloc_3642_; 
v_reuseFailAlloc_3642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3642_, 0, v___x_3633_);
lean_ctor_set(v_reuseFailAlloc_3642_, 1, v_cursor_3629_);
v___x_3635_ = v_reuseFailAlloc_3642_;
goto v_reusejp_3634_;
}
v_reusejp_3634_:
{
lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3640_; 
v___x_3636_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0));
v___x_3637_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3637_, 0, v_fst_3623_);
lean_ctor_set(v___x_3637_, 1, v_snd_3624_);
lean_ctor_set(v___x_3637_, 2, v___x_3636_);
v___x_3638_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3530_, v_zipper_3628_, v___x_3637_);
lean_dec_ref(v_s_3530_);
if (v_isShared_3627_ == 0)
{
lean_ctor_set_tag(v___x_3626_, 1);
lean_ctor_set(v___x_3626_, 1, v___x_3635_);
lean_ctor_set(v___x_3626_, 0, v___x_3638_);
v___x_3640_ = v___x_3626_;
goto v_reusejp_3639_;
}
else
{
lean_object* v_reuseFailAlloc_3641_; 
v_reuseFailAlloc_3641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3641_, 0, v___x_3638_);
lean_ctor_set(v_reuseFailAlloc_3641_, 1, v___x_3635_);
v___x_3640_ = v_reuseFailAlloc_3641_;
goto v_reusejp_3639_;
}
v_reusejp_3639_:
{
return v___x_3640_;
}
}
}
}
}
else
{
lean_dec(v___x_3621_);
v___y_3614_ = v_a_3533_;
goto v___jp_3613_;
}
}
}
else
{
lean_object* v___x_3742_; 
lean_dec(v_val_3583_);
v___x_3742_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f(v_s_3530_, v_line_3532_);
if (lean_obj_tag(v___x_3742_) == 1)
{
lean_object* v_val_3743_; lean_object* v_level_3744_; lean_object* v_hashes_3745_; lean_object* v_content_3746_; lean_object* v_closeHashes_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3768_; 
lean_del_object(v___x_3585_);
v_val_3743_ = lean_ctor_get(v___x_3742_, 0);
lean_inc(v_val_3743_);
lean_dec_ref_known(v___x_3742_, 1);
v_level_3744_ = lean_ctor_get(v_val_3743_, 0);
v_hashes_3745_ = lean_ctor_get(v_val_3743_, 1);
v_content_3746_ = lean_ctor_get(v_val_3743_, 2);
v_closeHashes_3747_ = lean_ctor_get(v_val_3743_, 3);
v_isSharedCheck_3768_ = !lean_is_exclusive(v_val_3743_);
if (v_isSharedCheck_3768_ == 0)
{
v___x_3749_ = v_val_3743_;
v_isShared_3750_ = v_isSharedCheck_3768_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_closeHashes_3747_);
lean_inc(v_content_3746_);
lean_inc(v_hashes_3745_);
lean_inc(v_level_3744_);
lean_dec(v_val_3743_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3768_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v_zipper_3751_; lean_object* v_cursor_3752_; lean_object* v___x_3754_; uint8_t v_isShared_3755_; uint8_t v_isSharedCheck_3767_; 
v_zipper_3751_ = lean_ctor_get(v_a_3533_, 0);
v_cursor_3752_ = lean_ctor_get(v_a_3533_, 1);
v_isSharedCheck_3767_ = !lean_is_exclusive(v_a_3533_);
if (v_isSharedCheck_3767_ == 0)
{
v___x_3754_ = v_a_3533_;
v_isShared_3755_ = v_isSharedCheck_3767_;
goto v_resetjp_3753_;
}
else
{
lean_inc(v_cursor_3752_);
lean_inc(v_zipper_3751_);
lean_dec(v_a_3533_);
v___x_3754_ = lean_box(0);
v_isShared_3755_ = v_isSharedCheck_3767_;
goto v_resetjp_3753_;
}
v_resetjp_3753_:
{
lean_object* v___x_3756_; lean_object* v_content_3757_; lean_object* v___x_3758_; lean_object* v___x_3760_; 
v___x_3756_ = l_Lean_Markdown_Lines_singleton___redArg(v_content_3746_);
v_content_3757_ = l_Lean_Markdown_InlineSource_ofLines(v_s_3530_, v___x_3756_);
v___x_3758_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3755_ == 0)
{
lean_ctor_set(v___x_3754_, 0, v___x_3758_);
v___x_3760_ = v___x_3754_;
goto v_reusejp_3759_;
}
else
{
lean_object* v_reuseFailAlloc_3766_; 
v_reuseFailAlloc_3766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3766_, 0, v___x_3758_);
lean_ctor_set(v_reuseFailAlloc_3766_, 1, v_cursor_3752_);
v___x_3760_ = v_reuseFailAlloc_3766_;
goto v_reusejp_3759_;
}
v_reusejp_3759_:
{
lean_object* v___x_3762_; 
if (v_isShared_3750_ == 0)
{
lean_ctor_set_tag(v___x_3749_, 1);
lean_ctor_set(v___x_3749_, 2, v_content_3757_);
v___x_3762_ = v___x_3749_;
goto v_reusejp_3761_;
}
else
{
lean_object* v_reuseFailAlloc_3765_; 
v_reuseFailAlloc_3765_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3765_, 0, v_level_3744_);
lean_ctor_set(v_reuseFailAlloc_3765_, 1, v_hashes_3745_);
lean_ctor_set(v_reuseFailAlloc_3765_, 2, v_content_3757_);
lean_ctor_set(v_reuseFailAlloc_3765_, 3, v_closeHashes_3747_);
v___x_3762_ = v_reuseFailAlloc_3765_;
goto v_reusejp_3761_;
}
v_reusejp_3761_:
{
lean_object* v___x_3763_; lean_object* v___x_3764_; 
v___x_3763_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3530_, v_zipper_3751_, v___x_3762_);
lean_dec_ref(v_s_3530_);
v___x_3764_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3764_, 0, v___x_3763_);
lean_ctor_set(v___x_3764_, 1, v___x_3760_);
return v___x_3764_;
}
}
}
}
}
else
{
lean_dec(v___x_3742_);
v___y_3614_ = v_a_3533_;
goto v___jp_3613_;
}
}
v___jp_3613_:
{
lean_object* v_zipper_3615_; lean_object* v_cursor_3616_; 
v_zipper_3615_ = lean_ctor_get(v___y_3614_, 0);
lean_inc_ref(v_zipper_3615_);
v_cursor_3616_ = lean_ctor_get(v___y_3614_, 1);
lean_inc_ref(v_cursor_3616_);
lean_dec_ref(v___y_3614_);
v_zipper_3600_ = v_zipper_3615_;
v_cursor_3601_ = v_cursor_3616_;
goto v___jp_3599_;
}
}
else
{
lean_object* v___x_3770_; uint8_t v_isShared_3771_; uint8_t v_isSharedCheck_3794_; 
lean_dec(v_val_3583_);
v_isSharedCheck_3794_ = !lean_is_exclusive(v_line_3532_);
if (v_isSharedCheck_3794_ == 0)
{
lean_object* v_unused_3795_; lean_object* v_unused_3796_; 
v_unused_3795_ = lean_ctor_get(v_line_3532_, 1);
lean_dec(v_unused_3795_);
v_unused_3796_ = lean_ctor_get(v_line_3532_, 0);
lean_dec(v_unused_3796_);
v___x_3770_ = v_line_3532_;
v_isShared_3771_ = v_isSharedCheck_3794_;
goto v_resetjp_3769_;
}
else
{
lean_dec(v_line_3532_);
v___x_3770_ = lean_box(0);
v_isShared_3771_ = v_isSharedCheck_3794_;
goto v_resetjp_3769_;
}
v_resetjp_3769_:
{
lean_object* v_zipper_3772_; lean_object* v_openLeaf_x3f_3773_; 
v_zipper_3772_ = lean_ctor_get(v_a_3533_, 0);
lean_inc_ref(v_zipper_3772_);
v_openLeaf_x3f_3773_ = lean_ctor_get(v_zipper_3772_, 2);
if (lean_obj_tag(v_openLeaf_x3f_3773_) == 0)
{
lean_object* v_cursor_3774_; lean_object* v___x_3776_; uint8_t v_isShared_3777_; uint8_t v_isSharedCheck_3791_; 
lean_del_object(v___x_3585_);
v_cursor_3774_ = lean_ctor_get(v_a_3533_, 1);
v_isSharedCheck_3791_ = !lean_is_exclusive(v_a_3533_);
if (v_isSharedCheck_3791_ == 0)
{
lean_object* v_unused_3792_; 
v_unused_3792_ = lean_ctor_get(v_a_3533_, 0);
lean_dec(v_unused_3792_);
v___x_3776_ = v_a_3533_;
v_isShared_3777_ = v_isSharedCheck_3791_;
goto v_resetjp_3775_;
}
else
{
lean_inc(v_cursor_3774_);
lean_dec(v_a_3533_);
v___x_3776_ = lean_box(0);
v_isShared_3777_ = v_isSharedCheck_3791_;
goto v_resetjp_3775_;
}
v_resetjp_3775_:
{
lean_object* v___x_3778_; lean_object* v___x_3780_; 
v___x_3778_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
lean_inc_ref(v_cursor_3774_);
if (v_isShared_3777_ == 0)
{
lean_ctor_set(v___x_3776_, 0, v___x_3778_);
v___x_3780_ = v___x_3776_;
goto v_reusejp_3779_;
}
else
{
lean_object* v_reuseFailAlloc_3790_; 
v_reuseFailAlloc_3790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3790_, 0, v___x_3778_);
lean_ctor_set(v_reuseFailAlloc_3790_, 1, v_cursor_3774_);
v___x_3780_ = v_reuseFailAlloc_3790_;
goto v_reusejp_3779_;
}
v_reusejp_3779_:
{
lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3786_; 
v___x_3781_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(v_s_3530_, v_cursor_3774_);
v___x_3782_ = lean_mk_empty_array_with_capacity(v___x_3579_);
v___x_3783_ = lean_array_push(v___x_3782_, v___x_3781_);
v___x_3784_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0));
if (v_isShared_3771_ == 0)
{
lean_ctor_set_tag(v___x_3770_, 2);
lean_ctor_set(v___x_3770_, 1, v___x_3784_);
lean_ctor_set(v___x_3770_, 0, v___x_3783_);
v___x_3786_ = v___x_3770_;
goto v_reusejp_3785_;
}
else
{
lean_object* v_reuseFailAlloc_3789_; 
v_reuseFailAlloc_3789_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3789_, 0, v___x_3783_);
lean_ctor_set(v_reuseFailAlloc_3789_, 1, v___x_3784_);
v___x_3786_ = v_reuseFailAlloc_3789_;
goto v_reusejp_3785_;
}
v_reusejp_3785_:
{
lean_object* v___x_3787_; lean_object* v___x_3788_; 
v___x_3787_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3530_, v_zipper_3772_, v___x_3786_);
lean_dec_ref(v_s_3530_);
v___x_3788_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3788_, 0, v___x_3787_);
lean_ctor_set(v___x_3788_, 1, v___x_3780_);
return v___x_3788_;
}
}
}
}
else
{
lean_object* v_cursor_3793_; 
lean_del_object(v___x_3770_);
v_cursor_3793_ = lean_ctor_get(v_a_3533_, 1);
lean_inc_ref(v_cursor_3793_);
lean_dec_ref(v_a_3533_);
v_zipper_3600_ = v_zipper_3772_;
v_cursor_3601_ = v_cursor_3793_;
goto v___jp_3599_;
}
}
}
v___jp_3587_:
{
lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3595_; 
v___x_3591_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
v___x_3592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3592_, 0, v___x_3591_);
lean_ctor_set(v___x_3592_, 1, v_cursor_3590_);
v___x_3593_ = l_Lean_Markdown_Lines_singleton___redArg(v___y_3588_);
if (v_isShared_3586_ == 0)
{
lean_ctor_set_tag(v___x_3585_, 0);
lean_ctor_set(v___x_3585_, 0, v___x_3593_);
v___x_3595_ = v___x_3585_;
goto v_reusejp_3594_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v___x_3593_);
v___x_3595_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3594_;
}
v_reusejp_3594_:
{
lean_object* v___x_3596_; lean_object* v___x_3597_; 
v___x_3596_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3530_, v_zipper_3589_, v___x_3595_);
lean_dec_ref(v_s_3530_);
v___x_3597_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3597_, 0, v___x_3596_);
lean_ctor_set(v___x_3597_, 1, v___x_3592_);
return v___x_3597_;
}
}
v___jp_3599_:
{
lean_object* v_pos_3602_; lean_object* v_stop_3603_; lean_object* v_openLeaf_x3f_3604_; lean_object* v___x_3605_; 
v_pos_3602_ = lean_ctor_get(v_cursor_3601_, 0);
v_stop_3603_ = lean_ctor_get(v_cursor_3601_, 1);
v_openLeaf_x3f_3604_ = lean_ctor_get(v_zipper_3600_, 2);
lean_inc(v_stop_3603_);
lean_inc(v_pos_3602_);
v___x_3605_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_3602_, v_stop_3603_);
if (lean_obj_tag(v_openLeaf_x3f_3604_) == 1)
{
lean_object* v_val_3606_; 
v_val_3606_ = lean_ctor_get(v_openLeaf_x3f_3604_, 0);
if (lean_obj_tag(v_val_3606_) == 0)
{
lean_object* v___x_3607_; lean_object* v___x_3608_; lean_object* v___x_3609_; lean_object* v___x_3610_; 
lean_del_object(v___x_3585_);
lean_dec_ref(v_s_3530_);
v___x_3607_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
v___x_3608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3608_, 0, v___x_3607_);
lean_ctor_set(v___x_3608_, 1, v_cursor_3601_);
v___x_3609_ = l_Lean_Markdown_BlockZipper_extendParagraph___redArg(v_zipper_3600_, v___x_3605_);
v___x_3610_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3610_, 0, v___x_3609_);
lean_ctor_set(v___x_3610_, 1, v___x_3608_);
return v___x_3610_;
}
else
{
v___y_3588_ = v___x_3605_;
v_zipper_3589_ = v_zipper_3600_;
v_cursor_3590_ = v_cursor_3601_;
goto v___jp_3587_;
}
}
else
{
v___y_3588_ = v___x_3605_;
v_zipper_3589_ = v_zipper_3600_;
v_cursor_3590_ = v_cursor_3601_;
goto v___jp_3587_;
}
}
}
}
}
v___jp_3538_:
{
lean_object* v___x_3541_; lean_object* v___x_3542_; lean_object* v___x_3543_; 
v___x_3541_ = lean_box(0);
v___x_3542_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(v_openedListItemThisLine_3531_, v_s_3530_, v___x_3541_, v___y_3540_);
lean_dec_ref(v_s_3530_);
v___x_3543_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3543_, 0, v___x_3542_);
lean_ctor_set(v___x_3543_, 1, v___y_3539_);
return v___x_3543_;
}
v___jp_3544_:
{
lean_object* v_zipper_3545_; lean_object* v_cursor_3546_; lean_object* v___x_3548_; uint8_t v_isShared_3549_; uint8_t v_isSharedCheck_3578_; 
v_zipper_3545_ = lean_ctor_get(v_a_3533_, 0);
v_cursor_3546_ = lean_ctor_get(v_a_3533_, 1);
v_isSharedCheck_3578_ = !lean_is_exclusive(v_a_3533_);
if (v_isSharedCheck_3578_ == 0)
{
v___x_3548_ = v_a_3533_;
v_isShared_3549_ = v_isSharedCheck_3578_;
goto v_resetjp_3547_;
}
else
{
lean_inc(v_cursor_3546_);
lean_inc(v_zipper_3545_);
lean_dec(v_a_3533_);
v___x_3548_ = lean_box(0);
v_isShared_3549_ = v_isSharedCheck_3578_;
goto v_resetjp_3547_;
}
v_resetjp_3547_:
{
lean_object* v___x_3550_; lean_object* v___x_3552_; 
v___x_3550_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
if (v_isShared_3549_ == 0)
{
lean_ctor_set(v___x_3548_, 0, v___x_3550_);
v___x_3552_ = v___x_3548_;
goto v_reusejp_3551_;
}
else
{
lean_object* v_reuseFailAlloc_3577_; 
v_reuseFailAlloc_3577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3577_, 0, v___x_3550_);
lean_ctor_set(v_reuseFailAlloc_3577_, 1, v_cursor_3546_);
v___x_3552_ = v_reuseFailAlloc_3577_;
goto v_reusejp_3551_;
}
v_reusejp_3551_:
{
lean_object* v_z_3553_; 
v_z_3553_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_3530_, v_zipper_3545_);
if (v_openedListItemThisLine_3531_ == 0)
{
lean_object* v_spine_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; uint8_t v___x_3558_; 
v_spine_3554_ = lean_ctor_get(v_z_3553_, 1);
v___x_3555_ = lean_array_get_size(v_spine_3554_);
v___x_3556_ = lean_unsigned_to_nat(1u);
v___x_3557_ = lean_nat_sub(v___x_3555_, v___x_3556_);
v___x_3558_ = lean_nat_dec_lt(v___x_3557_, v___x_3555_);
if (v___x_3558_ == 0)
{
lean_dec(v___x_3557_);
v___y_3539_ = v___x_3552_;
v___y_3540_ = v_z_3553_;
goto v___jp_3538_;
}
else
{
lean_object* v___x_3559_; lean_object* v_container_3560_; 
v___x_3559_ = lean_array_fget(v_spine_3554_, v___x_3557_);
lean_dec(v___x_3557_);
v_container_3560_ = lean_ctor_get(v___x_3559_, 0);
if (lean_obj_tag(v_container_3560_) == 1)
{
lean_object* v_children_3561_; lean_object* v___x_3563_; uint8_t v_isShared_3564_; uint8_t v_isSharedCheck_3572_; 
v_children_3561_ = lean_ctor_get(v___x_3559_, 1);
v_isSharedCheck_3572_ = !lean_is_exclusive(v___x_3559_);
if (v_isSharedCheck_3572_ == 0)
{
lean_object* v_unused_3573_; 
v_unused_3573_ = lean_ctor_get(v___x_3559_, 0);
lean_dec(v_unused_3573_);
v___x_3563_ = v___x_3559_;
v_isShared_3564_ = v_isSharedCheck_3572_;
goto v_resetjp_3562_;
}
else
{
lean_inc(v_children_3561_);
lean_dec(v___x_3559_);
v___x_3563_ = lean_box(0);
v_isShared_3564_ = v_isSharedCheck_3572_;
goto v_resetjp_3562_;
}
v_resetjp_3562_:
{
uint8_t v___x_3565_; 
v___x_3565_ = l_Lean_Markdown_Children_isEmpty___redArg(v_children_3561_);
lean_dec_ref(v_children_3561_);
if (v___x_3565_ == 0)
{
lean_del_object(v___x_3563_);
v___y_3539_ = v___x_3552_;
v___y_3540_ = v_z_3553_;
goto v___jp_3538_;
}
else
{
lean_object* v_z_3566_; lean_object* v___x_3567_; lean_object* v___x_3568_; lean_object* v___x_3570_; 
v_z_3566_ = l_Lean_Markdown_BlockZipper_closeContainer(v_s_3530_, v_z_3553_);
v___x_3567_ = lean_box(0);
v___x_3568_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(v_openedListItemThisLine_3531_, v_s_3530_, v___x_3567_, v_z_3566_);
lean_dec_ref(v_s_3530_);
if (v_isShared_3564_ == 0)
{
lean_ctor_set_tag(v___x_3563_, 1);
lean_ctor_set(v___x_3563_, 1, v___x_3552_);
lean_ctor_set(v___x_3563_, 0, v___x_3568_);
v___x_3570_ = v___x_3563_;
goto v_reusejp_3569_;
}
else
{
lean_object* v_reuseFailAlloc_3571_; 
v_reuseFailAlloc_3571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3571_, 0, v___x_3568_);
lean_ctor_set(v_reuseFailAlloc_3571_, 1, v___x_3552_);
v___x_3570_ = v_reuseFailAlloc_3571_;
goto v_reusejp_3569_;
}
v_reusejp_3569_:
{
return v___x_3570_;
}
}
}
}
else
{
lean_dec(v___x_3559_);
v___y_3539_ = v___x_3552_;
v___y_3540_ = v_z_3553_;
goto v___jp_3538_;
}
}
}
else
{
lean_object* v___x_3574_; lean_object* v___x_3575_; lean_object* v___x_3576_; 
v___x_3574_ = lean_box(0);
v___x_3575_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_finishBlankLine___lam__0(v_openedListItemThisLine_3531_, v_s_3530_, v___x_3574_, v_z_3553_);
lean_dec_ref(v_s_3530_);
v___x_3576_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3576_, 0, v___x_3575_);
lean_ctor_set(v___x_3576_, 1, v___x_3552_);
return v___x_3576_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openLeafBlock___boxed(lean_object* v_s_3798_, lean_object* v_openedListItemThisLine_3799_, lean_object* v_line_3800_, lean_object* v_a_3801_){
_start:
{
uint8_t v_openedListItemThisLine_boxed_3802_; lean_object* v_res_3803_; 
v_openedListItemThisLine_boxed_3802_ = lean_unbox(v_openedListItemThisLine_3799_);
v_res_3803_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openLeafBlock(v_s_3798_, v_openedListItemThisLine_boxed_3802_, v_line_3800_, v_a_3801_);
return v_res_3803_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine_spec__0(lean_object* v_s_3804_, lean_object* v_as_3805_, size_t v_i_3806_, size_t v_stop_3807_, lean_object* v_b_3808_){
_start:
{
uint8_t v___x_3809_; 
v___x_3809_ = lean_usize_dec_eq(v_i_3806_, v_stop_3807_);
if (v___x_3809_ == 0)
{
lean_object* v___x_3810_; lean_object* v___x_3811_; size_t v___x_3812_; size_t v___x_3813_; 
v___x_3810_ = lean_array_uget_borrowed(v_as_3805_, v_i_3806_);
lean_inc(v___x_3810_);
v___x_3811_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3804_, v_b_3808_, v___x_3810_);
v___x_3812_ = ((size_t)1ULL);
v___x_3813_ = lean_usize_add(v_i_3806_, v___x_3812_);
v_i_3806_ = v___x_3813_;
v_b_3808_ = v___x_3811_;
goto _start;
}
else
{
return v_b_3808_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine_spec__0___boxed(lean_object* v_s_3815_, lean_object* v_as_3816_, lean_object* v_i_3817_, lean_object* v_stop_3818_, lean_object* v_b_3819_){
_start:
{
size_t v_i_boxed_3820_; size_t v_stop_boxed_3821_; lean_object* v_res_3822_; 
v_i_boxed_3820_ = lean_unbox_usize(v_i_3817_);
lean_dec(v_i_3817_);
v_stop_boxed_3821_ = lean_unbox_usize(v_stop_3818_);
lean_dec(v_stop_3818_);
v_res_3822_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine_spec__0(v_s_3815_, v_as_3816_, v_i_boxed_3820_, v_stop_boxed_3821_, v_b_3819_);
lean_dec_ref(v_as_3816_);
lean_dec_ref(v_s_3815_);
return v_res_3822_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine(lean_object* v_s_3823_, lean_object* v_z_3824_, lean_object* v_line_3825_){
_start:
{
lean_object* v_startInclusive_3826_; lean_object* v_endExclusive_3827_; lean_object* v___x_3829_; uint8_t v_isShared_3830_; uint8_t v_isSharedCheck_4181_; 
v_startInclusive_3826_ = lean_ctor_get(v_line_3825_, 0);
v_endExclusive_3827_ = lean_ctor_get(v_line_3825_, 1);
v_isSharedCheck_4181_ = !lean_is_exclusive(v_line_3825_);
if (v_isSharedCheck_4181_ == 0)
{
v___x_3829_ = v_line_3825_;
v_isShared_3830_ = v_isSharedCheck_4181_;
goto v_resetjp_3828_;
}
else
{
lean_inc(v_endExclusive_3827_);
lean_inc(v_startInclusive_3826_);
lean_dec(v_line_3825_);
v___x_3829_ = lean_box(0);
v_isShared_3830_ = v_isSharedCheck_4181_;
goto v_resetjp_3828_;
}
v_resetjp_3828_:
{
lean_object* v___x_3831_; uint8_t v___x_3832_; lean_object* v___x_3833_; lean_object* v_init_3835_; 
v___x_3831_ = lean_unsigned_to_nat(0u);
v___x_3832_ = 0;
v___x_3833_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3833_, 0, v_startInclusive_3826_);
lean_ctor_set(v___x_3833_, 1, v_endExclusive_3827_);
lean_ctor_set(v___x_3833_, 2, v___x_3831_);
lean_ctor_set_uint8(v___x_3833_, sizeof(void*)*3, v___x_3832_);
if (v_isShared_3830_ == 0)
{
lean_ctor_set(v___x_3829_, 1, v___x_3833_);
lean_ctor_set(v___x_3829_, 0, v_z_3824_);
v_init_3835_ = v___x_3829_;
goto v_reusejp_3834_;
}
else
{
lean_object* v_reuseFailAlloc_4180_; 
v_reuseFailAlloc_4180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4180_, 0, v_z_3824_);
lean_ctor_set(v_reuseFailAlloc_4180_, 1, v___x_3833_);
v_init_3835_ = v_reuseFailAlloc_4180_;
goto v_reusejp_3834_;
}
v_reusejp_3834_:
{
lean_object* v___x_3836_; lean_object* v___x_3837_; 
v___x_3836_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3836_, 0, v_init_3835_);
lean_ctor_set(v___x_3836_, 1, v___x_3831_);
v___x_3837_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_continueContainers(v_s_3823_, v___x_3836_);
if (lean_obj_tag(v___x_3837_) == 0)
{
lean_object* v_a_3838_; lean_object* v___x_3840_; uint8_t v_isShared_3841_; uint8_t v_isSharedCheck_4177_; 
v_a_3838_ = lean_ctor_get(v___x_3837_, 1);
v_isSharedCheck_4177_ = !lean_is_exclusive(v___x_3837_);
if (v_isSharedCheck_4177_ == 0)
{
lean_object* v_unused_4178_; 
v_unused_4178_ = lean_ctor_get(v___x_3837_, 0);
lean_dec(v_unused_4178_);
v___x_3840_ = v___x_3837_;
v_isShared_3841_ = v_isSharedCheck_4177_;
goto v_resetjp_3839_;
}
else
{
lean_inc(v_a_3838_);
lean_dec(v___x_3837_);
v___x_3840_ = lean_box(0);
v_isShared_3841_ = v_isSharedCheck_4177_;
goto v_resetjp_3839_;
}
v_resetjp_3839_:
{
lean_object* v_toLineState_3842_; lean_object* v_zipper_3843_; lean_object* v_matched_3844_; lean_object* v___x_3846_; uint8_t v_isShared_3847_; uint8_t v_isSharedCheck_4175_; 
v_toLineState_3842_ = lean_ctor_get(v_a_3838_, 0);
lean_inc_ref(v_toLineState_3842_);
v_zipper_3843_ = lean_ctor_get(v_toLineState_3842_, 0);
lean_inc_ref(v_zipper_3843_);
v_matched_3844_ = lean_ctor_get(v_a_3838_, 1);
v_isSharedCheck_4175_ = !lean_is_exclusive(v_a_3838_);
if (v_isSharedCheck_4175_ == 0)
{
lean_object* v_unused_4176_; 
v_unused_4176_ = lean_ctor_get(v_a_3838_, 0);
lean_dec(v_unused_4176_);
v___x_3846_ = v_a_3838_;
v_isShared_3847_ = v_isSharedCheck_4175_;
goto v_resetjp_3845_;
}
else
{
lean_inc(v_matched_3844_);
lean_dec(v_a_3838_);
v___x_3846_ = lean_box(0);
v_isShared_3847_ = v_isSharedCheck_4175_;
goto v_resetjp_3845_;
}
v_resetjp_3845_:
{
lean_object* v_cursor_3848_; lean_object* v___x_3850_; uint8_t v_isShared_3851_; uint8_t v_isSharedCheck_4173_; 
v_cursor_3848_ = lean_ctor_get(v_toLineState_3842_, 1);
v_isSharedCheck_4173_ = !lean_is_exclusive(v_toLineState_3842_);
if (v_isSharedCheck_4173_ == 0)
{
lean_object* v_unused_4174_; 
v_unused_4174_ = lean_ctor_get(v_toLineState_3842_, 0);
lean_dec(v_unused_4174_);
v___x_3850_ = v_toLineState_3842_;
v_isShared_3851_ = v_isSharedCheck_4173_;
goto v_resetjp_3849_;
}
else
{
lean_inc(v_cursor_3848_);
lean_dec(v_toLineState_3842_);
v___x_3850_ = lean_box(0);
v_isShared_3851_ = v_isSharedCheck_4173_;
goto v_resetjp_3849_;
}
v_resetjp_3849_:
{
lean_object* v_document_3852_; lean_object* v_spine_3853_; lean_object* v_openLeaf_x3f_3854_; lean_object* v_blankLineFloor_x3f_3855_; lean_object* v___y_3857_; lean_object* v_zipper_3858_; lean_object* v_zipper_3863_; lean_object* v_cursor_3864_; lean_object* v___y_3872_; lean_object* v___y_3876_; lean_object* v___y_3877_; lean_object* v___y_3890_; lean_object* v___y_3891_; uint8_t v___y_3901_; lean_object* v___y_3902_; uint8_t v___y_3921_; lean_object* v___y_3922_; lean_object* v___y_3923_; lean_object* v_a_3940_; lean_object* v_cursor_3941_; lean_object* v_a_4033_; lean_object* v_zipper_4034_; lean_object* v_val_4035_; lean_object* v_cursor_4036_; lean_object* v_a_4056_; lean_object* v_zipper_4057_; lean_object* v_openLeaf_x3f_4058_; lean_object* v_cursor_4059_; lean_object* v_a_4062_; lean_object* v_zipper_4063_; lean_object* v_val_4064_; lean_object* v_cursor_4065_; lean_object* v_zipper_4089_; lean_object* v_cursor_4090_; lean_object* v_matched_4091_; lean_object* v_zipper_4112_; lean_object* v_spine_4113_; lean_object* v_openLeaf_x3f_4114_; lean_object* v_cursor_4115_; lean_object* v_matched_4116_; lean_object* v___x_4126_; uint8_t v___x_4127_; 
v_document_3852_ = lean_ctor_get(v_zipper_3843_, 0);
v_spine_3853_ = lean_ctor_get(v_zipper_3843_, 1);
lean_inc_ref(v_spine_3853_);
v_openLeaf_x3f_3854_ = lean_ctor_get(v_zipper_3843_, 2);
v_blankLineFloor_x3f_3855_ = lean_ctor_get(v_zipper_3843_, 3);
v___x_4126_ = lean_array_get_size(v_spine_3853_);
v___x_4127_ = lean_nat_dec_eq(v___x_4126_, v_matched_3844_);
if (v___x_4127_ == 0)
{
lean_inc(v_openLeaf_x3f_3854_);
v_zipper_4112_ = v_zipper_3843_;
v_spine_4113_ = v_spine_3853_;
v_openLeaf_x3f_4114_ = v_openLeaf_x3f_3854_;
v_cursor_4115_ = v_cursor_3848_;
v_matched_4116_ = v_matched_3844_;
goto v___jp_4111_;
}
else
{
if (lean_obj_tag(v_openLeaf_x3f_3854_) == 1)
{
lean_object* v_val_4128_; 
v_val_4128_ = lean_ctor_get(v_openLeaf_x3f_3854_, 0);
lean_inc(v_val_4128_);
if (lean_obj_tag(v_val_4128_) == 0)
{
lean_object* v_lines_4129_; lean_object* v___x_4131_; uint8_t v_isShared_4132_; uint8_t v_isSharedCheck_4172_; 
v_lines_4129_ = lean_ctor_get(v_val_4128_, 0);
v_isSharedCheck_4172_ = !lean_is_exclusive(v_val_4128_);
if (v_isSharedCheck_4172_ == 0)
{
v___x_4131_ = v_val_4128_;
v_isShared_4132_ = v_isSharedCheck_4172_;
goto v_resetjp_4130_;
}
else
{
lean_inc(v_lines_4129_);
lean_dec(v_val_4128_);
v___x_4131_ = lean_box(0);
v_isShared_4132_ = v_isSharedCheck_4172_;
goto v_resetjp_4130_;
}
v_resetjp_4130_:
{
lean_object* v___x_4133_; lean_object* v___x_4134_; 
lean_inc_ref(v_cursor_3848_);
v___x_4133_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3823_, v_cursor_3848_);
v___x_4134_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseSetextUnderline_x3f(v_s_3823_, v___x_4133_);
if (lean_obj_tag(v___x_4134_) == 1)
{
lean_object* v___x_4136_; uint8_t v_isShared_4137_; uint8_t v_isSharedCheck_4167_; 
lean_inc(v_blankLineFloor_x3f_3855_);
lean_inc_ref(v_document_3852_);
lean_del_object(v___x_3850_);
lean_del_object(v___x_3846_);
lean_dec(v_matched_3844_);
lean_del_object(v___x_3840_);
v_isSharedCheck_4167_ = !lean_is_exclusive(v_zipper_3843_);
if (v_isSharedCheck_4167_ == 0)
{
lean_object* v_unused_4168_; lean_object* v_unused_4169_; lean_object* v_unused_4170_; lean_object* v_unused_4171_; 
v_unused_4168_ = lean_ctor_get(v_zipper_3843_, 3);
lean_dec(v_unused_4168_);
v_unused_4169_ = lean_ctor_get(v_zipper_3843_, 2);
lean_dec(v_unused_4169_);
v_unused_4170_ = lean_ctor_get(v_zipper_3843_, 1);
lean_dec(v_unused_4170_);
v_unused_4171_ = lean_ctor_get(v_zipper_3843_, 0);
lean_dec(v_unused_4171_);
v___x_4136_ = v_zipper_3843_;
v_isShared_4137_ = v_isSharedCheck_4167_;
goto v_resetjp_4135_;
}
else
{
lean_dec(v_zipper_3843_);
v___x_4136_ = lean_box(0);
v_isShared_4137_ = v_isSharedCheck_4167_;
goto v_resetjp_4135_;
}
v_resetjp_4135_:
{
lean_object* v_val_4138_; lean_object* v_fst_4139_; lean_object* v_snd_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; lean_object* v_fst_4143_; lean_object* v_snd_4144_; lean_object* v_pos_4145_; lean_object* v_stop_4146_; lean_object* v___x_4147_; lean_object* v___y_4149_; lean_object* v___x_4158_; lean_object* v___x_4160_; 
v_val_4138_ = lean_ctor_get(v___x_4134_, 0);
lean_inc(v_val_4138_);
lean_dec_ref_known(v___x_4134_, 1);
v_fst_4139_ = lean_ctor_get(v_val_4138_, 0);
lean_inc(v_fst_4139_);
v_snd_4140_ = lean_ctor_get(v_val_4138_, 1);
lean_inc(v_snd_4140_);
lean_dec(v_val_4138_);
v___x_4141_ = l_Lean_Markdown_InlineSource_ofLines(v_s_3823_, v_lines_4129_);
v___x_4142_ = l_Lean_Markdown_extractRefDefs(v_s_3823_, v___x_4141_);
v_fst_4143_ = lean_ctor_get(v___x_4142_, 0);
lean_inc(v_fst_4143_);
v_snd_4144_ = lean_ctor_get(v___x_4142_, 1);
lean_inc(v_snd_4144_);
lean_dec_ref(v___x_4142_);
v_pos_4145_ = lean_ctor_get(v_cursor_3848_, 0);
lean_inc(v_pos_4145_);
v_stop_4146_ = lean_ctor_get(v_cursor_3848_, 1);
lean_inc(v_stop_4146_);
lean_dec_ref(v_cursor_3848_);
v___x_4147_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_4145_, v_stop_4146_);
v___x_4158_ = lean_box(0);
if (v_isShared_4137_ == 0)
{
lean_ctor_set(v___x_4136_, 2, v___x_4158_);
v___x_4160_ = v___x_4136_;
goto v_reusejp_4159_;
}
else
{
lean_object* v_reuseFailAlloc_4166_; 
v_reuseFailAlloc_4166_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4166_, 0, v_document_3852_);
lean_ctor_set(v_reuseFailAlloc_4166_, 1, v_spine_3853_);
lean_ctor_set(v_reuseFailAlloc_4166_, 2, v___x_4158_);
lean_ctor_set(v_reuseFailAlloc_4166_, 3, v_blankLineFloor_x3f_3855_);
v___x_4160_ = v_reuseFailAlloc_4166_;
goto v_reusejp_4159_;
}
v___jp_4148_:
{
if (lean_obj_tag(v_snd_4144_) == 0)
{
lean_object* v___x_4150_; lean_object* v___x_4152_; 
lean_dec(v_snd_4140_);
lean_dec(v_fst_4139_);
v___x_4150_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_4147_);
if (v_isShared_4132_ == 0)
{
lean_ctor_set(v___x_4131_, 0, v___x_4150_);
v___x_4152_ = v___x_4131_;
goto v_reusejp_4151_;
}
else
{
lean_object* v_reuseFailAlloc_4154_; 
v_reuseFailAlloc_4154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4154_, 0, v___x_4150_);
v___x_4152_ = v_reuseFailAlloc_4154_;
goto v_reusejp_4151_;
}
v_reusejp_4151_:
{
lean_object* v___x_4153_; 
v___x_4153_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3823_, v___y_4149_, v___x_4152_);
lean_dec_ref(v_s_3823_);
return v___x_4153_;
}
}
else
{
lean_object* v_val_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; 
lean_dec_ref(v___x_4147_);
lean_del_object(v___x_4131_);
v_val_4155_ = lean_ctor_get(v_snd_4144_, 0);
lean_inc(v_val_4155_);
lean_dec_ref_known(v_snd_4144_, 1);
v___x_4156_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v___x_4156_, 0, v_fst_4139_);
lean_ctor_set(v___x_4156_, 1, v_val_4155_);
lean_ctor_set(v___x_4156_, 2, v_snd_4140_);
v___x_4157_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3823_, v___y_4149_, v___x_4156_);
lean_dec_ref(v_s_3823_);
return v___x_4157_;
}
}
v_reusejp_4159_:
{
lean_object* v___x_4161_; uint8_t v___x_4162_; 
v___x_4161_ = lean_array_get_size(v_fst_4143_);
v___x_4162_ = lean_nat_dec_lt(v___x_3831_, v___x_4161_);
if (v___x_4162_ == 0)
{
lean_dec(v_fst_4143_);
v___y_4149_ = v___x_4160_;
goto v___jp_4148_;
}
else
{
size_t v___x_4163_; size_t v___x_4164_; lean_object* v___x_4165_; 
v___x_4163_ = ((size_t)0ULL);
v___x_4164_ = lean_usize_of_nat(v___x_4161_);
v___x_4165_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine_spec__0(v_s_3823_, v_fst_4143_, v___x_4163_, v___x_4164_, v___x_4160_);
lean_dec(v_fst_4143_);
v___y_4149_ = v___x_4165_;
goto v___jp_4148_;
}
}
}
}
else
{
lean_inc_ref(v_openLeaf_x3f_3854_);
lean_dec(v___x_4134_);
lean_del_object(v___x_4131_);
lean_dec_ref(v_lines_4129_);
v_zipper_4112_ = v_zipper_3843_;
v_spine_4113_ = v_spine_3853_;
v_openLeaf_x3f_4114_ = v_openLeaf_x3f_3854_;
v_cursor_4115_ = v_cursor_3848_;
v_matched_4116_ = v_matched_3844_;
goto v___jp_4111_;
}
}
}
else
{
lean_inc_ref(v_openLeaf_x3f_3854_);
lean_dec(v_val_4128_);
v_zipper_4112_ = v_zipper_3843_;
v_spine_4113_ = v_spine_3853_;
v_openLeaf_x3f_4114_ = v_openLeaf_x3f_3854_;
v_cursor_4115_ = v_cursor_3848_;
v_matched_4116_ = v_matched_3844_;
goto v___jp_4111_;
}
}
else
{
lean_inc(v_openLeaf_x3f_3854_);
v_zipper_4112_ = v_zipper_3843_;
v_spine_4113_ = v_spine_3853_;
v_openLeaf_x3f_4114_ = v_openLeaf_x3f_3854_;
v_cursor_4115_ = v_cursor_3848_;
v_matched_4116_ = v_matched_3844_;
goto v___jp_4111_;
}
}
v___jp_3856_:
{
lean_object* v___x_3859_; lean_object* v___x_3860_; lean_object* v___x_3861_; 
v___x_3859_ = l_Lean_Markdown_Lines_singleton___redArg(v___y_3857_);
v___x_3860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3860_, 0, v___x_3859_);
v___x_3861_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3823_, v_zipper_3858_, v___x_3860_);
lean_dec_ref(v_s_3823_);
return v___x_3861_;
}
v___jp_3862_:
{
lean_object* v_pos_3865_; lean_object* v_stop_3866_; lean_object* v_openLeaf_x3f_3867_; lean_object* v___x_3868_; 
v_pos_3865_ = lean_ctor_get(v_cursor_3864_, 0);
lean_inc(v_pos_3865_);
v_stop_3866_ = lean_ctor_get(v_cursor_3864_, 1);
lean_inc(v_stop_3866_);
lean_dec_ref(v_cursor_3864_);
v_openLeaf_x3f_3867_ = lean_ctor_get(v_zipper_3863_, 2);
v___x_3868_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_3865_, v_stop_3866_);
if (lean_obj_tag(v_openLeaf_x3f_3867_) == 1)
{
lean_object* v_val_3869_; 
v_val_3869_ = lean_ctor_get(v_openLeaf_x3f_3867_, 0);
if (lean_obj_tag(v_val_3869_) == 0)
{
lean_object* v___x_3870_; 
lean_dec_ref(v_s_3823_);
v___x_3870_ = l_Lean_Markdown_BlockZipper_extendParagraph___redArg(v_zipper_3863_, v___x_3868_);
return v___x_3870_;
}
else
{
v___y_3857_ = v___x_3868_;
v_zipper_3858_ = v_zipper_3863_;
goto v___jp_3856_;
}
}
else
{
v___y_3857_ = v___x_3868_;
v_zipper_3858_ = v_zipper_3863_;
goto v___jp_3856_;
}
}
v___jp_3871_:
{
lean_object* v_zipper_3873_; lean_object* v_cursor_3874_; 
v_zipper_3873_ = lean_ctor_get(v___y_3872_, 0);
lean_inc_ref(v_zipper_3873_);
v_cursor_3874_ = lean_ctor_get(v___y_3872_, 1);
lean_inc_ref(v_cursor_3874_);
lean_dec_ref(v___y_3872_);
v_zipper_3863_ = v_zipper_3873_;
v_cursor_3864_ = v_cursor_3874_;
goto v___jp_3862_;
}
v___jp_3875_:
{
uint8_t v___x_3878_; 
v___x_3878_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isThematicBreak(v_s_3823_, v___y_3876_);
if (v___x_3878_ == 0)
{
v___y_3872_ = v___y_3877_;
goto v___jp_3871_;
}
else
{
lean_object* v_zipper_3879_; lean_object* v_cursor_3880_; lean_object* v___x_3881_; lean_object* v_after_3882_; lean_object* v_pos_3883_; lean_object* v_stop_3884_; lean_object* v___x_3885_; lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; 
v_zipper_3879_ = lean_ctor_get(v___y_3877_, 0);
lean_inc_ref(v_zipper_3879_);
v_cursor_3880_ = lean_ctor_get(v___y_3877_, 1);
lean_inc_ref(v_cursor_3880_);
lean_dec_ref(v___y_3877_);
v___x_3881_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3823_, v_cursor_3880_);
v_after_3882_ = lean_ctor_get(v___x_3881_, 0);
lean_inc_ref(v_after_3882_);
lean_dec_ref(v___x_3881_);
v_pos_3883_ = lean_ctor_get(v_after_3882_, 0);
lean_inc(v_pos_3883_);
v_stop_3884_ = lean_ctor_get(v_after_3882_, 1);
lean_inc(v_stop_3884_);
lean_dec_ref(v_after_3882_);
v___x_3885_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_3883_, v_stop_3884_);
v___x_3886_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_trimTrailingWs(v_s_3823_, v___x_3885_);
v___x_3887_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_3887_, 0, v___x_3886_);
v___x_3888_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3823_, v_zipper_3879_, v___x_3887_);
lean_dec_ref(v_s_3823_);
return v___x_3888_;
}
}
v___jp_3889_:
{
lean_object* v___x_3892_; 
v___x_3892_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceOpen_x3f(v_s_3823_, v___y_3890_);
if (lean_obj_tag(v___x_3892_) == 1)
{
lean_object* v_val_3893_; lean_object* v_fst_3894_; lean_object* v_snd_3895_; lean_object* v_zipper_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; 
v_val_3893_ = lean_ctor_get(v___x_3892_, 0);
lean_inc(v_val_3893_);
lean_dec_ref_known(v___x_3892_, 1);
v_fst_3894_ = lean_ctor_get(v_val_3893_, 0);
lean_inc(v_fst_3894_);
v_snd_3895_ = lean_ctor_get(v_val_3893_, 1);
lean_inc(v_snd_3895_);
lean_dec(v_val_3893_);
v_zipper_3896_ = lean_ctor_get(v___y_3891_, 0);
lean_inc_ref(v_zipper_3896_);
lean_dec_ref(v___y_3891_);
v___x_3897_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0));
v___x_3898_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3898_, 0, v_fst_3894_);
lean_ctor_set(v___x_3898_, 1, v_snd_3895_);
lean_ctor_set(v___x_3898_, 2, v___x_3897_);
v___x_3899_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3823_, v_zipper_3896_, v___x_3898_);
lean_dec_ref(v_s_3823_);
return v___x_3899_;
}
else
{
lean_dec(v___x_3892_);
v___y_3872_ = v___y_3891_;
goto v___jp_3871_;
}
}
v___jp_3900_:
{
lean_object* v_zipper_3903_; lean_object* v_z_3904_; 
v_zipper_3903_ = lean_ctor_get(v___y_3902_, 0);
lean_inc_ref(v_zipper_3903_);
lean_dec_ref(v___y_3902_);
v_z_3904_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_3823_, v_zipper_3903_);
if (v___y_3901_ == 0)
{
lean_object* v_spine_3905_; lean_object* v___x_3906_; lean_object* v___x_3907_; lean_object* v___x_3908_; uint8_t v___x_3909_; 
v_spine_3905_ = lean_ctor_get(v_z_3904_, 1);
v___x_3906_ = lean_array_get_size(v_spine_3905_);
v___x_3907_ = lean_unsigned_to_nat(1u);
v___x_3908_ = lean_nat_sub(v___x_3906_, v___x_3907_);
v___x_3909_ = lean_nat_dec_lt(v___x_3908_, v___x_3906_);
if (v___x_3909_ == 0)
{
lean_object* v___x_3910_; 
lean_dec(v___x_3908_);
v___x_3910_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_3823_, v_z_3904_);
lean_dec_ref(v_s_3823_);
return v___x_3910_;
}
else
{
lean_object* v___x_3911_; lean_object* v_container_3912_; 
v___x_3911_ = lean_array_fget_borrowed(v_spine_3905_, v___x_3908_);
lean_dec(v___x_3908_);
v_container_3912_ = lean_ctor_get(v___x_3911_, 0);
if (lean_obj_tag(v_container_3912_) == 1)
{
lean_object* v_children_3913_; uint8_t v___x_3914_; 
v_children_3913_ = lean_ctor_get(v___x_3911_, 1);
v___x_3914_ = l_Lean_Markdown_Children_isEmpty___redArg(v_children_3913_);
if (v___x_3914_ == 0)
{
lean_object* v___x_3915_; 
v___x_3915_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_3823_, v_z_3904_);
lean_dec_ref(v_s_3823_);
return v___x_3915_;
}
else
{
lean_object* v_z_3916_; lean_object* v___x_3917_; 
v_z_3916_ = l_Lean_Markdown_BlockZipper_closeContainer(v_s_3823_, v_z_3904_);
v___x_3917_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_3823_, v_z_3916_);
lean_dec_ref(v_s_3823_);
return v___x_3917_;
}
}
else
{
lean_object* v___x_3918_; 
v___x_3918_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_3823_, v_z_3904_);
lean_dec_ref(v_s_3823_);
return v___x_3918_;
}
}
}
else
{
lean_object* v___x_3919_; 
lean_dec_ref(v_s_3823_);
v___x_3919_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v_z_3904_);
return v___x_3919_;
}
}
v___jp_3920_:
{
lean_object* v___x_3924_; lean_object* v_source_3925_; uint8_t v___x_3926_; 
v___x_3924_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_3823_, v___y_3922_);
v_source_3925_ = lean_ctor_get(v___x_3924_, 0);
lean_inc_ref(v_source_3925_);
lean_inc_ref(v_s_3823_);
v___x_3926_ = l_Lean_Markdown_HtmlBlockKind_endConditionMet(v_s_3823_, v___y_3921_, v_source_3925_);
if (v___x_3926_ == 0)
{
lean_object* v_zipper_3927_; lean_object* v___x_3928_; lean_object* v___x_3929_; lean_object* v___x_3930_; lean_object* v___x_3931_; lean_object* v___x_3932_; 
v_zipper_3927_ = lean_ctor_get(v___y_3923_, 0);
lean_inc_ref(v_zipper_3927_);
lean_dec_ref(v___y_3923_);
v___x_3928_ = lean_unsigned_to_nat(1u);
v___x_3929_ = lean_mk_empty_array_with_capacity(v___x_3928_);
v___x_3930_ = lean_array_push(v___x_3929_, v___x_3924_);
v___x_3931_ = lean_alloc_ctor(3, 1, 1);
lean_ctor_set(v___x_3931_, 0, v___x_3930_);
lean_ctor_set_uint8(v___x_3931_, sizeof(void*)*1, v___y_3921_);
v___x_3932_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3823_, v_zipper_3927_, v___x_3931_);
lean_dec_ref(v_s_3823_);
return v___x_3932_;
}
else
{
lean_object* v_zipper_3933_; lean_object* v___x_3934_; lean_object* v___x_3935_; lean_object* v___x_3936_; lean_object* v___x_3937_; lean_object* v___x_3938_; 
v_zipper_3933_ = lean_ctor_get(v___y_3923_, 0);
lean_inc_ref(v_zipper_3933_);
lean_dec_ref(v___y_3923_);
v___x_3934_ = lean_unsigned_to_nat(1u);
v___x_3935_ = lean_mk_empty_array_with_capacity(v___x_3934_);
v___x_3936_ = lean_array_push(v___x_3935_, v___x_3924_);
v___x_3937_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_3937_, 0, v___x_3936_);
v___x_3938_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3823_, v_zipper_3933_, v___x_3937_);
lean_dec_ref(v_s_3823_);
return v___x_3938_;
}
}
v___jp_3939_:
{
lean_object* v___x_3942_; lean_object* v___x_3943_; 
v___x_3942_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3823_, v_cursor_3941_);
v___x_3943_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_openContainerPrefixes(v_s_3823_, v___x_3942_, v_a_3940_);
if (lean_obj_tag(v___x_3943_) == 0)
{
lean_object* v_a_3944_; lean_object* v_snd_3945_; lean_object* v_after_3946_; lean_object* v_a_3947_; lean_object* v_fst_3948_; lean_object* v_indent_3949_; lean_object* v_pos_3950_; lean_object* v_stop_3951_; lean_object* v___x_3952_; lean_object* v___x_3953_; uint8_t v___x_3954_; 
v_a_3944_ = lean_ctor_get(v___x_3943_, 0);
lean_inc(v_a_3944_);
v_snd_3945_ = lean_ctor_get(v_a_3944_, 1);
lean_inc(v_snd_3945_);
v_after_3946_ = lean_ctor_get(v_snd_3945_, 0);
v_a_3947_ = lean_ctor_get(v___x_3943_, 1);
lean_inc(v_a_3947_);
lean_dec_ref_known(v___x_3943_, 2);
v_fst_3948_ = lean_ctor_get(v_a_3944_, 0);
lean_inc(v_fst_3948_);
lean_dec(v_a_3944_);
v_indent_3949_ = lean_ctor_get(v_snd_3945_, 1);
v_pos_3950_ = lean_ctor_get(v_after_3946_, 0);
v_stop_3951_ = lean_ctor_get(v_after_3946_, 1);
v___x_3952_ = lean_unsigned_to_nat(1u);
v___x_3953_ = lean_nat_add(v_pos_3950_, v___x_3952_);
v___x_3954_ = lean_nat_dec_le(v___x_3953_, v_stop_3951_);
lean_dec(v___x_3953_);
if (v___x_3954_ == 0)
{
uint8_t v___x_3955_; 
lean_dec(v_snd_3945_);
v___x_3955_ = lean_unbox(v_fst_3948_);
lean_dec(v_fst_3948_);
v___y_3901_ = v___x_3955_;
v___y_3902_ = v_a_3947_;
goto v___jp_3900_;
}
else
{
lean_object* v___x_3956_; 
v___x_3956_ = l_String_Slice_Pos_get_x3f(v_s_3823_, v_pos_3950_);
if (lean_obj_tag(v___x_3956_) == 0)
{
uint8_t v___x_3957_; 
lean_dec(v_snd_3945_);
v___x_3957_ = lean_unbox(v_fst_3948_);
lean_dec(v_fst_3948_);
v___y_3901_ = v___x_3957_;
v___y_3902_ = v_a_3947_;
goto v___jp_3900_;
}
else
{
lean_object* v_val_3958_; lean_object* v___x_3959_; uint8_t v___x_3960_; 
lean_dec(v_fst_3948_);
v_val_3958_ = lean_ctor_get(v___x_3956_, 0);
lean_inc(v_val_3958_);
lean_dec_ref_known(v___x_3956_, 1);
v___x_3959_ = lean_unsigned_to_nat(4u);
v___x_3960_ = lean_nat_dec_le(v___x_3959_, v_indent_3949_);
if (v___x_3960_ == 0)
{
uint32_t v___x_3961_; uint32_t v___x_3962_; uint8_t v___x_3963_; 
v___x_3961_ = 35;
v___x_3962_ = lean_unbox_uint32(v_val_3958_);
v___x_3963_ = lean_uint32_dec_eq(v___x_3962_, v___x_3961_);
if (v___x_3963_ == 0)
{
uint32_t v___x_3964_; uint32_t v___x_3965_; uint8_t v___x_3966_; 
v___x_3964_ = 96;
v___x_3965_ = lean_unbox_uint32(v_val_3958_);
v___x_3966_ = lean_uint32_dec_eq(v___x_3965_, v___x_3964_);
if (v___x_3966_ == 0)
{
uint32_t v___x_3967_; uint32_t v___x_3968_; uint8_t v___x_3969_; 
v___x_3967_ = 126;
v___x_3968_ = lean_unbox_uint32(v_val_3958_);
v___x_3969_ = lean_uint32_dec_eq(v___x_3968_, v___x_3967_);
if (v___x_3969_ == 0)
{
uint32_t v___x_3970_; uint32_t v___x_3971_; uint8_t v___x_3972_; 
v___x_3970_ = 60;
v___x_3971_ = lean_unbox_uint32(v_val_3958_);
v___x_3972_ = lean_uint32_dec_eq(v___x_3971_, v___x_3970_);
if (v___x_3972_ == 0)
{
uint32_t v___x_3973_; uint32_t v___x_3974_; uint8_t v___x_3975_; 
v___x_3973_ = 42;
v___x_3974_ = lean_unbox_uint32(v_val_3958_);
v___x_3975_ = lean_uint32_dec_eq(v___x_3974_, v___x_3973_);
if (v___x_3975_ == 0)
{
uint32_t v___x_3976_; uint32_t v___x_3977_; uint8_t v___x_3978_; 
v___x_3976_ = 45;
v___x_3977_ = lean_unbox_uint32(v_val_3958_);
v___x_3978_ = lean_uint32_dec_eq(v___x_3977_, v___x_3976_);
if (v___x_3978_ == 0)
{
uint32_t v___x_3979_; uint32_t v___x_3980_; uint8_t v___x_3981_; 
v___x_3979_ = 95;
v___x_3980_ = lean_unbox_uint32(v_val_3958_);
lean_dec(v_val_3958_);
v___x_3981_ = lean_uint32_dec_eq(v___x_3980_, v___x_3979_);
if (v___x_3981_ == 0)
{
lean_dec(v_snd_3945_);
v___y_3872_ = v_a_3947_;
goto v___jp_3871_;
}
else
{
v___y_3876_ = v_snd_3945_;
v___y_3877_ = v_a_3947_;
goto v___jp_3875_;
}
}
else
{
lean_dec(v_val_3958_);
v___y_3876_ = v_snd_3945_;
v___y_3877_ = v_a_3947_;
goto v___jp_3875_;
}
}
else
{
lean_dec(v_val_3958_);
v___y_3876_ = v_snd_3945_;
v___y_3877_ = v_a_3947_;
goto v___jp_3875_;
}
}
else
{
lean_object* v___x_3982_; 
lean_dec(v_val_3958_);
lean_inc_ref(v_s_3823_);
v___x_3982_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f(v_s_3823_, v_snd_3945_);
if (lean_obj_tag(v___x_3982_) == 1)
{
lean_object* v_zipper_3983_; lean_object* v_openLeaf_x3f_3984_; 
v_zipper_3983_ = lean_ctor_get(v_a_3947_, 0);
v_openLeaf_x3f_3984_ = lean_ctor_get(v_zipper_3983_, 2);
if (lean_obj_tag(v_openLeaf_x3f_3984_) == 1)
{
lean_object* v_val_3985_; 
v_val_3985_ = lean_ctor_get(v_openLeaf_x3f_3984_, 0);
if (lean_obj_tag(v_val_3985_) == 0)
{
lean_object* v_val_3986_; lean_object* v_cursor_3987_; uint8_t v___x_3988_; uint8_t v___x_3989_; 
v_val_3986_ = lean_ctor_get(v___x_3982_, 0);
lean_inc(v_val_3986_);
lean_dec_ref_known(v___x_3982_, 1);
v_cursor_3987_ = lean_ctor_get(v_a_3947_, 1);
lean_inc_ref(v_cursor_3987_);
v___x_3988_ = lean_unbox(v_val_3986_);
v___x_3989_ = l_Lean_Markdown_HtmlBlockKind_interruptsParagraph(v___x_3988_);
if (v___x_3989_ == 0)
{
lean_inc_ref(v_zipper_3983_);
lean_dec(v_val_3986_);
lean_dec(v_a_3947_);
v_zipper_3863_ = v_zipper_3983_;
v_cursor_3864_ = v_cursor_3987_;
goto v___jp_3862_;
}
else
{
uint8_t v___x_3990_; 
v___x_3990_ = lean_unbox(v_val_3986_);
lean_dec(v_val_3986_);
v___y_3921_ = v___x_3990_;
v___y_3922_ = v_cursor_3987_;
v___y_3923_ = v_a_3947_;
goto v___jp_3920_;
}
}
else
{
lean_object* v_val_3991_; lean_object* v_cursor_3992_; uint8_t v___x_3993_; 
v_val_3991_ = lean_ctor_get(v___x_3982_, 0);
lean_inc(v_val_3991_);
lean_dec_ref_known(v___x_3982_, 1);
v_cursor_3992_ = lean_ctor_get(v_a_3947_, 1);
lean_inc_ref(v_cursor_3992_);
v___x_3993_ = lean_unbox(v_val_3991_);
lean_dec(v_val_3991_);
v___y_3921_ = v___x_3993_;
v___y_3922_ = v_cursor_3992_;
v___y_3923_ = v_a_3947_;
goto v___jp_3920_;
}
}
else
{
lean_object* v_val_3994_; lean_object* v_cursor_3995_; uint8_t v___x_3996_; 
v_val_3994_ = lean_ctor_get(v___x_3982_, 0);
lean_inc(v_val_3994_);
lean_dec_ref_known(v___x_3982_, 1);
v_cursor_3995_ = lean_ctor_get(v_a_3947_, 1);
lean_inc_ref(v_cursor_3995_);
v___x_3996_ = lean_unbox(v_val_3994_);
lean_dec(v_val_3994_);
v___y_3921_ = v___x_3996_;
v___y_3922_ = v_cursor_3995_;
v___y_3923_ = v_a_3947_;
goto v___jp_3920_;
}
}
else
{
lean_dec(v___x_3982_);
v___y_3872_ = v_a_3947_;
goto v___jp_3871_;
}
}
}
else
{
lean_dec(v_val_3958_);
v___y_3890_ = v_snd_3945_;
v___y_3891_ = v_a_3947_;
goto v___jp_3889_;
}
}
else
{
lean_dec(v_val_3958_);
v___y_3890_ = v_snd_3945_;
v___y_3891_ = v_a_3947_;
goto v___jp_3889_;
}
}
else
{
lean_object* v___x_3997_; 
lean_dec(v_val_3958_);
v___x_3997_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f(v_s_3823_, v_snd_3945_);
if (lean_obj_tag(v___x_3997_) == 1)
{
lean_object* v_val_3998_; lean_object* v_level_3999_; lean_object* v_hashes_4000_; lean_object* v_content_4001_; lean_object* v_closeHashes_4002_; lean_object* v___x_4004_; uint8_t v_isShared_4005_; uint8_t v_isSharedCheck_4013_; 
v_val_3998_ = lean_ctor_get(v___x_3997_, 0);
lean_inc(v_val_3998_);
lean_dec_ref_known(v___x_3997_, 1);
v_level_3999_ = lean_ctor_get(v_val_3998_, 0);
v_hashes_4000_ = lean_ctor_get(v_val_3998_, 1);
v_content_4001_ = lean_ctor_get(v_val_3998_, 2);
v_closeHashes_4002_ = lean_ctor_get(v_val_3998_, 3);
v_isSharedCheck_4013_ = !lean_is_exclusive(v_val_3998_);
if (v_isSharedCheck_4013_ == 0)
{
v___x_4004_ = v_val_3998_;
v_isShared_4005_ = v_isSharedCheck_4013_;
goto v_resetjp_4003_;
}
else
{
lean_inc(v_closeHashes_4002_);
lean_inc(v_content_4001_);
lean_inc(v_hashes_4000_);
lean_inc(v_level_3999_);
lean_dec(v_val_3998_);
v___x_4004_ = lean_box(0);
v_isShared_4005_ = v_isSharedCheck_4013_;
goto v_resetjp_4003_;
}
v_resetjp_4003_:
{
lean_object* v_zipper_4006_; lean_object* v___x_4007_; lean_object* v_content_4008_; lean_object* v___x_4010_; 
v_zipper_4006_ = lean_ctor_get(v_a_3947_, 0);
lean_inc_ref(v_zipper_4006_);
lean_dec(v_a_3947_);
v___x_4007_ = l_Lean_Markdown_Lines_singleton___redArg(v_content_4001_);
v_content_4008_ = l_Lean_Markdown_InlineSource_ofLines(v_s_3823_, v___x_4007_);
if (v_isShared_4005_ == 0)
{
lean_ctor_set_tag(v___x_4004_, 1);
lean_ctor_set(v___x_4004_, 2, v_content_4008_);
v___x_4010_ = v___x_4004_;
goto v_reusejp_4009_;
}
else
{
lean_object* v_reuseFailAlloc_4012_; 
v_reuseFailAlloc_4012_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4012_, 0, v_level_3999_);
lean_ctor_set(v_reuseFailAlloc_4012_, 1, v_hashes_4000_);
lean_ctor_set(v_reuseFailAlloc_4012_, 2, v_content_4008_);
lean_ctor_set(v_reuseFailAlloc_4012_, 3, v_closeHashes_4002_);
v___x_4010_ = v_reuseFailAlloc_4012_;
goto v_reusejp_4009_;
}
v_reusejp_4009_:
{
lean_object* v___x_4011_; 
v___x_4011_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_3823_, v_zipper_4006_, v___x_4010_);
lean_dec_ref(v_s_3823_);
return v___x_4011_;
}
}
}
else
{
lean_dec(v___x_3997_);
v___y_3872_ = v_a_3947_;
goto v___jp_3871_;
}
}
}
else
{
lean_object* v_zipper_4014_; lean_object* v_openLeaf_x3f_4015_; 
lean_dec(v_val_3958_);
lean_dec(v_snd_3945_);
v_zipper_4014_ = lean_ctor_get(v_a_3947_, 0);
lean_inc_ref(v_zipper_4014_);
v_openLeaf_x3f_4015_ = lean_ctor_get(v_zipper_4014_, 2);
if (lean_obj_tag(v_openLeaf_x3f_4015_) == 0)
{
lean_object* v_cursor_4016_; lean_object* v___x_4018_; uint8_t v_isShared_4019_; uint8_t v_isSharedCheck_4028_; 
v_cursor_4016_ = lean_ctor_get(v_a_3947_, 1);
v_isSharedCheck_4028_ = !lean_is_exclusive(v_a_3947_);
if (v_isSharedCheck_4028_ == 0)
{
lean_object* v_unused_4029_; 
v_unused_4029_ = lean_ctor_get(v_a_3947_, 0);
lean_dec(v_unused_4029_);
v___x_4018_ = v_a_3947_;
v_isShared_4019_ = v_isSharedCheck_4028_;
goto v_resetjp_4017_;
}
else
{
lean_inc(v_cursor_4016_);
lean_dec(v_a_3947_);
v___x_4018_ = lean_box(0);
v_isShared_4019_ = v_isSharedCheck_4028_;
goto v_resetjp_4017_;
}
v_resetjp_4017_:
{
lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v___x_4025_; 
v___x_4020_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(v_s_3823_, v_cursor_4016_);
v___x_4021_ = lean_mk_empty_array_with_capacity(v___x_3952_);
v___x_4022_ = lean_array_push(v___x_4021_, v___x_4020_);
v___x_4023_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_tryFencedCodeOpener___closed__0));
if (v_isShared_4019_ == 0)
{
lean_ctor_set_tag(v___x_4018_, 2);
lean_ctor_set(v___x_4018_, 1, v___x_4023_);
lean_ctor_set(v___x_4018_, 0, v___x_4022_);
v___x_4025_ = v___x_4018_;
goto v_reusejp_4024_;
}
else
{
lean_object* v_reuseFailAlloc_4027_; 
v_reuseFailAlloc_4027_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4027_, 0, v___x_4022_);
lean_ctor_set(v_reuseFailAlloc_4027_, 1, v___x_4023_);
v___x_4025_ = v_reuseFailAlloc_4027_;
goto v_reusejp_4024_;
}
v_reusejp_4024_:
{
lean_object* v___x_4026_; 
v___x_4026_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_3823_, v_zipper_4014_, v___x_4025_);
lean_dec_ref(v_s_3823_);
return v___x_4026_;
}
}
}
else
{
lean_object* v_cursor_4030_; 
v_cursor_4030_ = lean_ctor_get(v_a_3947_, 1);
lean_inc_ref(v_cursor_4030_);
lean_dec(v_a_3947_);
v_zipper_3863_ = v_zipper_4014_;
v_cursor_3864_ = v_cursor_4030_;
goto v___jp_3862_;
}
}
}
}
}
else
{
lean_object* v_a_4031_; 
lean_dec_ref(v_s_3823_);
v_a_4031_ = lean_ctor_get(v___x_3943_, 0);
lean_inc(v_a_4031_);
lean_dec_ref_known(v___x_3943_, 2);
return v_a_4031_;
}
}
v___jp_4032_:
{
if (lean_obj_tag(v_val_4035_) == 2)
{
lean_object* v___x_4037_; lean_object* v_after_4038_; lean_object* v_indent_4039_; lean_object* v_pos_4040_; lean_object* v_stop_4041_; uint8_t v___x_4042_; 
lean_dec_ref_known(v_val_4035_, 2);
lean_dec_ref(v_a_4033_);
lean_inc_ref(v_cursor_4036_);
v___x_4037_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3823_, v_cursor_4036_);
v_after_4038_ = lean_ctor_get(v___x_4037_, 0);
lean_inc_ref(v_after_4038_);
v_indent_4039_ = lean_ctor_get(v___x_4037_, 1);
lean_inc(v_indent_4039_);
lean_dec_ref(v___x_4037_);
v_pos_4040_ = lean_ctor_get(v_after_4038_, 0);
lean_inc(v_pos_4040_);
v_stop_4041_ = lean_ctor_get(v_after_4038_, 1);
lean_inc(v_stop_4041_);
lean_dec_ref(v_after_4038_);
v___x_4042_ = lean_nat_dec_le(v_stop_4041_, v_pos_4040_);
lean_dec(v_pos_4040_);
lean_dec(v_stop_4041_);
if (v___x_4042_ == 0)
{
lean_object* v___x_4043_; uint8_t v___x_4044_; 
v___x_4043_ = lean_unsigned_to_nat(4u);
v___x_4044_ = lean_nat_dec_le(v___x_4043_, v_indent_4039_);
lean_dec(v_indent_4039_);
if (v___x_4044_ == 0)
{
lean_object* v___x_4045_; lean_object* v___x_4047_; 
v___x_4045_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_3823_, v_zipper_4034_);
lean_inc_ref(v_cursor_4036_);
if (v_isShared_3851_ == 0)
{
lean_ctor_set(v___x_3850_, 1, v_cursor_4036_);
lean_ctor_set(v___x_3850_, 0, v___x_4045_);
v___x_4047_ = v___x_3850_;
goto v_reusejp_4046_;
}
else
{
lean_object* v_reuseFailAlloc_4048_; 
v_reuseFailAlloc_4048_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4048_, 0, v___x_4045_);
lean_ctor_set(v_reuseFailAlloc_4048_, 1, v_cursor_4036_);
v___x_4047_ = v_reuseFailAlloc_4048_;
goto v_reusejp_4046_;
}
v_reusejp_4046_:
{
v_a_3940_ = v___x_4047_;
v_cursor_3941_ = v_cursor_4036_;
goto v___jp_3939_;
}
}
else
{
lean_object* v___x_4049_; lean_object* v___x_4050_; lean_object* v___x_4051_; 
lean_del_object(v___x_3850_);
v___x_4049_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(v_s_3823_, v_cursor_4036_);
lean_dec_ref(v_s_3823_);
v___x_4050_ = l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg(v_zipper_4034_, v___x_4049_);
v___x_4051_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_4050_);
return v___x_4051_;
}
}
else
{
lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; 
lean_dec(v_indent_4039_);
lean_del_object(v___x_3850_);
v___x_4052_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_indentedCodeLine(v_s_3823_, v_cursor_4036_);
v___x_4053_ = l_Lean_Markdown_BlockZipper_indentedCodeAddBlank___redArg(v_zipper_4034_, v___x_4052_);
v___x_4054_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_3823_, v___x_4053_);
lean_dec_ref(v_s_3823_);
return v___x_4054_;
}
}
else
{
lean_dec_ref(v_val_4035_);
lean_dec_ref(v_zipper_4034_);
lean_del_object(v___x_3850_);
v_a_3940_ = v_a_4033_;
v_cursor_3941_ = v_cursor_4036_;
goto v___jp_3939_;
}
}
v___jp_4055_:
{
if (lean_obj_tag(v_openLeaf_x3f_4058_) == 1)
{
lean_object* v_val_4060_; 
v_val_4060_ = lean_ctor_get(v_openLeaf_x3f_4058_, 0);
lean_inc(v_val_4060_);
lean_dec_ref_known(v_openLeaf_x3f_4058_, 1);
v_a_4033_ = v_a_4056_;
v_zipper_4034_ = v_zipper_4057_;
v_val_4035_ = v_val_4060_;
v_cursor_4036_ = v_cursor_4059_;
goto v___jp_4032_;
}
else
{
lean_dec(v_openLeaf_x3f_4058_);
lean_dec_ref(v_zipper_4057_);
lean_del_object(v___x_3850_);
v_a_3940_ = v_a_4056_;
v_cursor_3941_ = v_cursor_4059_;
goto v___jp_3939_;
}
}
v___jp_4061_:
{
if (lean_obj_tag(v_val_4064_) == 3)
{
uint8_t v_kind_4066_; uint8_t v___x_4067_; 
lean_dec_ref(v_a_4062_);
v_kind_4066_ = lean_ctor_get_uint8(v_val_4064_, sizeof(void*)*1);
lean_dec_ref_known(v_val_4064_, 1);
v___x_4067_ = l_Lean_Markdown_HtmlBlockKind_endsAtBlankLine(v_kind_4066_);
if (v___x_4067_ == 0)
{
lean_object* v___x_4068_; lean_object* v_source_4069_; uint8_t v___x_4070_; 
lean_del_object(v___x_3850_);
lean_del_object(v___x_3846_);
lean_inc_ref(v_cursor_4065_);
v___x_4068_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_3823_, v_cursor_4065_);
v_source_4069_ = lean_ctor_get(v___x_4068_, 0);
lean_inc_ref(v_source_4069_);
lean_inc_ref(v_s_3823_);
v___x_4070_ = l_Lean_Markdown_HtmlBlockKind_endConditionMet(v_s_3823_, v_kind_4066_, v_source_4069_);
if (v___x_4070_ == 0)
{
uint8_t v___x_4071_; 
v___x_4071_ = l_Lean_Markdown_Cursor_isBlank(v_s_3823_, v_cursor_4065_);
if (v___x_4071_ == 0)
{
lean_object* v___x_4072_; lean_object* v___x_4073_; 
lean_dec_ref(v_s_3823_);
v___x_4072_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_zipper_4063_, v___x_4068_);
v___x_4073_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_4072_);
return v___x_4073_;
}
else
{
lean_object* v___x_4074_; lean_object* v___x_4075_; 
v___x_4074_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_zipper_4063_, v___x_4068_);
v___x_4075_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_3823_, v___x_4074_);
lean_dec_ref(v_s_3823_);
return v___x_4075_;
}
}
else
{
lean_object* v___x_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; 
lean_dec_ref(v_cursor_4065_);
v___x_4076_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_zipper_4063_, v___x_4068_);
v___x_4077_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_3823_, v___x_4076_);
lean_dec_ref(v_s_3823_);
v___x_4078_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_4077_);
return v___x_4078_;
}
}
else
{
uint8_t v___x_4079_; 
lean_inc_ref(v_cursor_4065_);
v___x_4079_ = l_Lean_Markdown_Cursor_isBlank(v_s_3823_, v_cursor_4065_);
if (v___x_4079_ == 0)
{
lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; 
lean_del_object(v___x_3850_);
lean_del_object(v___x_3846_);
v___x_4080_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_3823_, v_cursor_4065_);
lean_dec_ref(v_s_3823_);
v___x_4081_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_zipper_4063_, v___x_4080_);
v___x_4082_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_4081_);
return v___x_4082_;
}
else
{
lean_object* v___x_4083_; lean_object* v_openLeaf_x3f_4084_; lean_object* v___x_4086_; 
v___x_4083_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_3823_, v_zipper_4063_);
v_openLeaf_x3f_4084_ = lean_ctor_get(v___x_4083_, 2);
lean_inc(v_openLeaf_x3f_4084_);
lean_inc_ref(v_cursor_4065_);
lean_inc_ref(v___x_4083_);
if (v_isShared_3847_ == 0)
{
lean_ctor_set(v___x_3846_, 1, v_cursor_4065_);
lean_ctor_set(v___x_3846_, 0, v___x_4083_);
v___x_4086_ = v___x_3846_;
goto v_reusejp_4085_;
}
else
{
lean_object* v_reuseFailAlloc_4087_; 
v_reuseFailAlloc_4087_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4087_, 0, v___x_4083_);
lean_ctor_set(v_reuseFailAlloc_4087_, 1, v_cursor_4065_);
v___x_4086_ = v_reuseFailAlloc_4087_;
goto v_reusejp_4085_;
}
v_reusejp_4085_:
{
v_a_4056_ = v___x_4086_;
v_zipper_4057_ = v___x_4083_;
v_openLeaf_x3f_4058_ = v_openLeaf_x3f_4084_;
v_cursor_4059_ = v_cursor_4065_;
goto v___jp_4055_;
}
}
}
}
else
{
lean_del_object(v___x_3846_);
v_a_4033_ = v_a_4062_;
v_zipper_4034_ = v_zipper_4063_;
v_val_4035_ = v_val_4064_;
v_cursor_4036_ = v_cursor_4065_;
goto v___jp_4032_;
}
}
v___jp_4088_:
{
lean_object* v___x_4092_; lean_object* v_openLeaf_x3f_4093_; lean_object* v___x_4095_; 
v___x_4092_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_closeNonContinuingContainers_closeAbove_spec__0___redArg(v_matched_4091_, v_s_3823_, v_zipper_4089_);
lean_dec(v_matched_4091_);
v_openLeaf_x3f_4093_ = lean_ctor_get(v___x_4092_, 2);
lean_inc_ref(v_cursor_4090_);
lean_inc_ref(v___x_4092_);
if (v_isShared_3841_ == 0)
{
lean_ctor_set(v___x_3840_, 1, v_cursor_4090_);
lean_ctor_set(v___x_3840_, 0, v___x_4092_);
v___x_4095_ = v___x_3840_;
goto v_reusejp_4094_;
}
else
{
lean_object* v_reuseFailAlloc_4110_; 
v_reuseFailAlloc_4110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4110_, 0, v___x_4092_);
lean_ctor_set(v_reuseFailAlloc_4110_, 1, v_cursor_4090_);
v___x_4095_ = v_reuseFailAlloc_4110_;
goto v_reusejp_4094_;
}
v_reusejp_4094_:
{
if (lean_obj_tag(v_openLeaf_x3f_4093_) == 1)
{
lean_object* v_val_4096_; 
v_val_4096_ = lean_ctor_get(v_openLeaf_x3f_4093_, 0);
if (lean_obj_tag(v_val_4096_) == 1)
{
lean_object* v_info_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; 
lean_dec_ref(v___x_4095_);
lean_del_object(v___x_3850_);
lean_del_object(v___x_3846_);
v_info_4097_ = lean_ctor_get(v_val_4096_, 0);
lean_inc_ref(v_cursor_4090_);
v___x_4098_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3823_, v_cursor_4090_);
v___x_4099_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseFenceClose_x3f(v_s_3823_, v___x_4098_, v_info_4097_);
if (lean_obj_tag(v___x_4099_) == 0)
{
lean_object* v_openIndent_4100_; lean_object* v___x_4101_; lean_object* v_fst_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; 
v_openIndent_4100_ = lean_ctor_get(v_info_4097_, 1);
lean_inc(v_openIndent_4100_);
v___x_4101_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_consumeIndentCapped(v_s_3823_, v_cursor_4090_, v_openIndent_4100_);
v_fst_4102_ = lean_ctor_get(v___x_4101_, 0);
lean_inc(v_fst_4102_);
lean_dec_ref(v___x_4101_);
v___x_4103_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_3823_, v_fst_4102_);
lean_dec_ref(v_s_3823_);
v___x_4104_ = l_Lean_Markdown_BlockZipper_extendFencedCode___redArg(v___x_4092_, v___x_4103_);
v___x_4105_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_4104_);
return v___x_4105_;
}
else
{
lean_object* v_val_4106_; lean_object* v___x_4107_; lean_object* v___x_4108_; 
lean_dec_ref(v_cursor_4090_);
v_val_4106_ = lean_ctor_get(v___x_4099_, 0);
lean_inc(v_val_4106_);
lean_dec_ref_known(v___x_4099_, 1);
v___x_4107_ = l_Lean_Markdown_BlockZipper_closeFencedCode(v_s_3823_, v___x_4092_, v_val_4106_);
lean_dec_ref(v_s_3823_);
v___x_4108_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v___x_4107_);
return v___x_4108_;
}
}
else
{
lean_inc(v_val_4096_);
v_a_4062_ = v___x_4095_;
v_zipper_4063_ = v___x_4092_;
v_val_4064_ = v_val_4096_;
v_cursor_4065_ = v_cursor_4090_;
goto v___jp_4061_;
}
}
else
{
if (lean_obj_tag(v_openLeaf_x3f_4093_) == 1)
{
lean_object* v_val_4109_; 
v_val_4109_ = lean_ctor_get(v_openLeaf_x3f_4093_, 0);
lean_inc(v_val_4109_);
v_a_4062_ = v___x_4095_;
v_zipper_4063_ = v___x_4092_;
v_val_4064_ = v_val_4109_;
v_cursor_4065_ = v_cursor_4090_;
goto v___jp_4061_;
}
else
{
lean_inc(v_openLeaf_x3f_4093_);
lean_del_object(v___x_3846_);
v_a_4056_ = v___x_4095_;
v_zipper_4057_ = v___x_4092_;
v_openLeaf_x3f_4058_ = v_openLeaf_x3f_4093_;
v_cursor_4059_ = v_cursor_4090_;
goto v___jp_4055_;
}
}
}
}
v___jp_4111_:
{
lean_object* v___x_4117_; uint8_t v___x_4118_; 
v___x_4117_ = lean_array_get_size(v_spine_4113_);
lean_dec_ref(v_spine_4113_);
v___x_4118_ = lean_nat_dec_lt(v_matched_4116_, v___x_4117_);
if (v___x_4118_ == 0)
{
lean_dec(v_openLeaf_x3f_4114_);
v_zipper_4089_ = v_zipper_4112_;
v_cursor_4090_ = v_cursor_4115_;
v_matched_4091_ = v_matched_4116_;
goto v___jp_4088_;
}
else
{
if (lean_obj_tag(v_openLeaf_x3f_4114_) == 1)
{
lean_object* v_val_4119_; 
v_val_4119_ = lean_ctor_get(v_openLeaf_x3f_4114_, 0);
lean_inc(v_val_4119_);
lean_dec_ref_known(v_openLeaf_x3f_4114_, 1);
if (lean_obj_tag(v_val_4119_) == 0)
{
lean_object* v___x_4120_; uint8_t v___x_4121_; 
lean_dec_ref_known(v_val_4119_, 1);
lean_inc_ref(v_cursor_4115_);
v___x_4120_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_Cursor_skipIndent(v_s_3823_, v_cursor_4115_);
lean_inc_ref(v_s_3823_);
v___x_4121_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_isInterrupt(v_s_3823_, v___x_4120_);
if (v___x_4121_ == 0)
{
lean_object* v_pos_4122_; lean_object* v_stop_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; 
lean_dec(v_matched_4116_);
lean_del_object(v___x_3850_);
lean_del_object(v___x_3846_);
lean_del_object(v___x_3840_);
lean_dec_ref(v_s_3823_);
v_pos_4122_ = lean_ctor_get(v_cursor_4115_, 0);
lean_inc(v_pos_4122_);
v_stop_4123_ = lean_ctor_get(v_cursor_4115_, 1);
lean_inc(v_stop_4123_);
lean_dec_ref(v_cursor_4115_);
v___x_4124_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_4122_, v_stop_4123_);
v___x_4125_ = l_Lean_Markdown_BlockZipper_extendParagraph___redArg(v_zipper_4112_, v___x_4124_);
return v___x_4125_;
}
else
{
v_zipper_4089_ = v_zipper_4112_;
v_cursor_4090_ = v_cursor_4115_;
v_matched_4091_ = v_matched_4116_;
goto v___jp_4088_;
}
}
else
{
lean_dec(v_val_4119_);
v_zipper_4089_ = v_zipper_4112_;
v_cursor_4090_ = v_cursor_4115_;
v_matched_4091_ = v_matched_4116_;
goto v___jp_4088_;
}
}
else
{
lean_dec(v_openLeaf_x3f_4114_);
v_zipper_4089_ = v_zipper_4112_;
v_cursor_4090_ = v_cursor_4115_;
v_matched_4091_ = v_matched_4116_;
goto v___jp_4088_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4179_; 
lean_dec_ref(v_s_3823_);
v_a_4179_ = lean_ctor_get(v___x_3837_, 0);
lean_inc(v_a_4179_);
lean_dec_ref_known(v___x_3837_, 2);
return v_a_4179_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw_spec__0(lean_object* v_s_4182_, lean_object* v_indent_4183_, lean_object* v_as_4184_, size_t v_sz_4185_, size_t v_i_4186_, lean_object* v_b_4187_){
_start:
{
uint8_t v___x_4188_; 
v___x_4188_ = lean_usize_dec_lt(v_i_4186_, v_sz_4185_);
if (v___x_4188_ == 0)
{
lean_dec_ref(v_s_4182_);
return v_b_4187_;
}
else
{
lean_object* v_a_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; size_t v___x_4192_; size_t v___x_4193_; 
v_a_4189_ = lean_array_uget_borrowed(v_as_4184_, v_i_4186_);
lean_inc(v_a_4189_);
v___x_4190_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_dropIndent(v_s_4182_, v_a_4189_, v_indent_4183_);
lean_inc_ref(v_s_4182_);
v___x_4191_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_processLine(v_s_4182_, v_b_4187_, v___x_4190_);
v___x_4192_ = ((size_t)1ULL);
v___x_4193_ = lean_usize_add(v_i_4186_, v___x_4192_);
v_i_4186_ = v___x_4193_;
v_b_4187_ = v___x_4191_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw_spec__0___boxed(lean_object* v_s_4195_, lean_object* v_indent_4196_, lean_object* v_as_4197_, lean_object* v_sz_4198_, lean_object* v_i_4199_, lean_object* v_b_4200_){
_start:
{
size_t v_sz_boxed_4201_; size_t v_i_boxed_4202_; lean_object* v_res_4203_; 
v_sz_boxed_4201_ = lean_unbox_usize(v_sz_4198_);
lean_dec(v_sz_4198_);
v_i_boxed_4202_ = lean_unbox_usize(v_i_4199_);
lean_dec(v_i_4199_);
v_res_4203_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw_spec__0(v_s_4195_, v_indent_4196_, v_as_4197_, v_sz_boxed_4201_, v_i_boxed_4202_, v_b_4200_);
lean_dec_ref(v_as_4197_);
lean_dec(v_indent_4196_);
return v_res_4203_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw(lean_object* v_s_4204_, lean_object* v_indent_4205_){
_start:
{
lean_object* v_startInclusive_4206_; lean_object* v_endExclusive_4207_; lean_object* v_z_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; size_t v_sz_4213_; size_t v___x_4214_; lean_object* v___x_4215_; lean_object* v___x_4216_; 
v_startInclusive_4206_ = lean_ctor_get(v_s_4204_, 1);
v_endExclusive_4207_ = lean_ctor_get(v_s_4204_, 2);
v_z_4208_ = lean_obj_once(&l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0, &l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0_once, _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_takeState___redArg___closed__0);
v___x_4209_ = lean_unsigned_to_nat(0u);
v___x_4210_ = lean_nat_sub(v_endExclusive_4207_, v_startInclusive_4206_);
v___x_4211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4211_, 0, v___x_4209_);
lean_ctor_set(v___x_4211_, 1, v___x_4210_);
v___x_4212_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_splitLines(v_s_4204_, v___x_4211_);
v_sz_4213_ = lean_array_size(v___x_4212_);
v___x_4214_ = ((size_t)0ULL);
lean_inc_ref(v_s_4204_);
v___x_4215_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw_spec__0(v_s_4204_, v_indent_4205_, v___x_4212_, v_sz_4213_, v___x_4214_, v_z_4208_);
lean_dec_ref(v___x_4212_);
v___x_4216_ = l_Lean_Markdown_BlockZipper_finalize(v_s_4204_, v___x_4215_);
lean_dec_ref(v_s_4204_);
return v___x_4216_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw___boxed(lean_object* v_s_4217_, lean_object* v_indent_4218_){
_start:
{
lean_object* v_res_4219_; 
v_res_4219_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw(v_s_4217_, v_indent_4218_);
lean_dec(v_indent_4218_);
return v_res_4219_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(lean_object* v_snd_4220_, lean_object* v_____r_4221_, lean_object* v_out_4222_){
_start:
{
lean_object* v___x_4223_; lean_object* v___x_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; 
v___x_4223_ = lean_unsigned_to_nat(1u);
v___x_4224_ = lean_nat_add(v_snd_4220_, v___x_4223_);
v___x_4225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4225_, 0, v_out_4222_);
lean_ctor_set(v___x_4225_, 1, v___x_4224_);
v___x_4226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4226_, 0, v___x_4225_);
return v___x_4226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0___boxed(lean_object* v_snd_4227_, lean_object* v_____r_4228_, lean_object* v_out_4229_){
_start:
{
lean_object* v_res_4230_; 
v_res_4230_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(v_snd_4227_, v_____r_4228_, v_out_4229_);
lean_dec(v_snd_4227_);
return v_res_4230_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg(lean_object* v_blocks_4233_, lean_object* v_s_4234_, lean_object* v_fst_4235_, lean_object* v_snd_4236_){
_start:
{
lean_object* v___x_4237_; uint8_t v___x_4238_; 
v___x_4237_ = lean_array_get_size(v_blocks_4233_);
v___x_4238_ = lean_nat_dec_lt(v_snd_4236_, v___x_4237_);
if (v___x_4238_ == 0)
{
lean_object* v___x_4239_; 
v___x_4239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4239_, 0, v_fst_4235_);
lean_ctor_set(v___x_4239_, 1, v_snd_4236_);
return v___x_4239_;
}
else
{
lean_object* v___y_4241_; lean_object* v___x_4247_; 
v___x_4247_ = lean_array_fget(v_blocks_4233_, v_snd_4236_);
switch(lean_obj_tag(v___x_4247_))
{
case 0:
{
lean_object* v_content_4248_; lean_object* v___x_4250_; uint8_t v_isShared_4251_; uint8_t v_isSharedCheck_4265_; 
v_content_4248_ = lean_ctor_get(v___x_4247_, 0);
v_isSharedCheck_4265_ = !lean_is_exclusive(v___x_4247_);
if (v_isSharedCheck_4265_ == 0)
{
v___x_4250_ = v___x_4247_;
v_isShared_4251_ = v_isSharedCheck_4265_;
goto v_resetjp_4249_;
}
else
{
lean_inc(v_content_4248_);
lean_dec(v___x_4247_);
v___x_4250_ = lean_box(0);
v_isShared_4251_ = v_isSharedCheck_4265_;
goto v_resetjp_4249_;
}
v_resetjp_4249_:
{
lean_object* v___x_4252_; lean_object* v_fst_4253_; lean_object* v_snd_4254_; lean_object* v___x_4255_; 
v___x_4252_ = l_Lean_Markdown_extractRefDefs(v_s_4234_, v_content_4248_);
v_fst_4253_ = lean_ctor_get(v___x_4252_, 0);
lean_inc(v_fst_4253_);
v_snd_4254_ = lean_ctor_get(v___x_4252_, 1);
lean_inc(v_snd_4254_);
lean_dec_ref(v___x_4252_);
v___x_4255_ = l_Array_append___redArg(v_fst_4235_, v_fst_4253_);
lean_dec(v_fst_4253_);
if (lean_obj_tag(v_snd_4254_) == 1)
{
lean_object* v_val_4256_; lean_object* v___x_4258_; 
v_val_4256_ = lean_ctor_get(v_snd_4254_, 0);
lean_inc(v_val_4256_);
lean_dec_ref_known(v_snd_4254_, 1);
if (v_isShared_4251_ == 0)
{
lean_ctor_set(v___x_4250_, 0, v_val_4256_);
v___x_4258_ = v___x_4250_;
goto v_reusejp_4257_;
}
else
{
lean_object* v_reuseFailAlloc_4262_; 
v_reuseFailAlloc_4262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4262_, 0, v_val_4256_);
v___x_4258_ = v_reuseFailAlloc_4262_;
goto v_reusejp_4257_;
}
v_reusejp_4257_:
{
lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; 
v___x_4259_ = lean_array_push(v___x_4255_, v___x_4258_);
v___x_4260_ = lean_box(0);
v___x_4261_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(v_snd_4236_, v___x_4260_, v___x_4259_);
lean_dec(v_snd_4236_);
v___y_4241_ = v___x_4261_;
goto v___jp_4240_;
}
}
else
{
lean_object* v___x_4263_; lean_object* v___x_4264_; 
lean_dec(v_snd_4254_);
lean_del_object(v___x_4250_);
v___x_4263_ = lean_box(0);
v___x_4264_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(v_snd_4236_, v___x_4263_, v___x_4255_);
lean_dec(v_snd_4236_);
v___y_4241_ = v___x_4264_;
goto v___jp_4240_;
}
}
}
case 6:
{
lean_object* v_markers_4266_; lean_object* v_children_4267_; lean_object* v___x_4269_; uint8_t v_isShared_4270_; uint8_t v_isSharedCheck_4278_; 
v_markers_4266_ = lean_ctor_get(v___x_4247_, 0);
v_children_4267_ = lean_ctor_get(v___x_4247_, 1);
v_isSharedCheck_4278_ = !lean_is_exclusive(v___x_4247_);
if (v_isSharedCheck_4278_ == 0)
{
v___x_4269_ = v___x_4247_;
v_isShared_4270_ = v_isSharedCheck_4278_;
goto v_resetjp_4268_;
}
else
{
lean_inc(v_children_4267_);
lean_inc(v_markers_4266_);
lean_dec(v___x_4247_);
v___x_4269_ = lean_box(0);
v_isShared_4270_ = v_isSharedCheck_4278_;
goto v_resetjp_4268_;
}
v_resetjp_4268_:
{
lean_object* v___x_4271_; lean_object* v___x_4273_; 
v___x_4271_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs(v_s_4234_, v_children_4267_);
lean_dec_ref(v_children_4267_);
if (v_isShared_4270_ == 0)
{
lean_ctor_set(v___x_4269_, 1, v___x_4271_);
v___x_4273_ = v___x_4269_;
goto v_reusejp_4272_;
}
else
{
lean_object* v_reuseFailAlloc_4277_; 
v_reuseFailAlloc_4277_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4277_, 0, v_markers_4266_);
lean_ctor_set(v_reuseFailAlloc_4277_, 1, v___x_4271_);
v___x_4273_ = v_reuseFailAlloc_4277_;
goto v_reusejp_4272_;
}
v_reusejp_4272_:
{
lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; 
v___x_4274_ = lean_array_push(v_fst_4235_, v___x_4273_);
v___x_4275_ = lean_box(0);
v___x_4276_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(v_snd_4236_, v___x_4275_, v___x_4274_);
lean_dec(v_snd_4236_);
v___y_4241_ = v___x_4276_;
goto v___jp_4240_;
}
}
}
case 7:
{
lean_object* v_kind_4279_; uint8_t v_tight_4280_; lean_object* v_items_4281_; lean_object* v___x_4283_; uint8_t v_isShared_4284_; uint8_t v_isSharedCheck_4292_; 
v_kind_4279_ = lean_ctor_get(v___x_4247_, 0);
v_tight_4280_ = lean_ctor_get_uint8(v___x_4247_, sizeof(void*)*2);
v_items_4281_ = lean_ctor_get(v___x_4247_, 1);
v_isSharedCheck_4292_ = !lean_is_exclusive(v___x_4247_);
if (v_isSharedCheck_4292_ == 0)
{
v___x_4283_ = v___x_4247_;
v_isShared_4284_ = v_isSharedCheck_4292_;
goto v_resetjp_4282_;
}
else
{
lean_inc(v_items_4281_);
lean_inc(v_kind_4279_);
lean_dec(v___x_4247_);
v___x_4283_ = lean_box(0);
v_isShared_4284_ = v_isSharedCheck_4292_;
goto v_resetjp_4282_;
}
v_resetjp_4282_:
{
lean_object* v___x_4285_; lean_object* v___x_4287_; 
v___x_4285_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs(v_s_4234_, v_items_4281_);
lean_dec_ref(v_items_4281_);
if (v_isShared_4284_ == 0)
{
lean_ctor_set(v___x_4283_, 1, v___x_4285_);
v___x_4287_ = v___x_4283_;
goto v_reusejp_4286_;
}
else
{
lean_object* v_reuseFailAlloc_4291_; 
v_reuseFailAlloc_4291_ = lean_alloc_ctor(7, 2, 1);
lean_ctor_set(v_reuseFailAlloc_4291_, 0, v_kind_4279_);
lean_ctor_set(v_reuseFailAlloc_4291_, 1, v___x_4285_);
lean_ctor_set_uint8(v_reuseFailAlloc_4291_, sizeof(void*)*2, v_tight_4280_);
v___x_4287_ = v_reuseFailAlloc_4291_;
goto v_reusejp_4286_;
}
v_reusejp_4286_:
{
lean_object* v___x_4288_; lean_object* v___x_4289_; lean_object* v___x_4290_; 
v___x_4288_ = lean_array_push(v_fst_4235_, v___x_4287_);
v___x_4289_ = lean_box(0);
v___x_4290_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(v_snd_4236_, v___x_4289_, v___x_4288_);
lean_dec(v_snd_4236_);
v___y_4241_ = v___x_4290_;
goto v___jp_4240_;
}
}
}
case 8:
{
lean_object* v_marker_4293_; lean_object* v_children_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4305_; 
v_marker_4293_ = lean_ctor_get(v___x_4247_, 0);
v_children_4294_ = lean_ctor_get(v___x_4247_, 1);
v_isSharedCheck_4305_ = !lean_is_exclusive(v___x_4247_);
if (v_isSharedCheck_4305_ == 0)
{
v___x_4296_ = v___x_4247_;
v_isShared_4297_ = v_isSharedCheck_4305_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_children_4294_);
lean_inc(v_marker_4293_);
lean_dec(v___x_4247_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4305_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4298_; lean_object* v___x_4300_; 
v___x_4298_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs(v_s_4234_, v_children_4294_);
lean_dec_ref(v_children_4294_);
if (v_isShared_4297_ == 0)
{
lean_ctor_set(v___x_4296_, 1, v___x_4298_);
v___x_4300_ = v___x_4296_;
goto v_reusejp_4299_;
}
else
{
lean_object* v_reuseFailAlloc_4304_; 
v_reuseFailAlloc_4304_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4304_, 0, v_marker_4293_);
lean_ctor_set(v_reuseFailAlloc_4304_, 1, v___x_4298_);
v___x_4300_ = v_reuseFailAlloc_4304_;
goto v_reusejp_4299_;
}
v_reusejp_4299_:
{
lean_object* v___x_4301_; lean_object* v___x_4302_; lean_object* v___x_4303_; 
v___x_4301_ = lean_array_push(v_fst_4235_, v___x_4300_);
v___x_4302_ = lean_box(0);
v___x_4303_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(v_snd_4236_, v___x_4302_, v___x_4301_);
lean_dec(v_snd_4236_);
v___y_4241_ = v___x_4303_;
goto v___jp_4240_;
}
}
}
default: 
{
lean_object* v___x_4306_; lean_object* v___x_4307_; lean_object* v___x_4308_; 
v___x_4306_ = lean_array_push(v_fst_4235_, v___x_4247_);
v___x_4307_ = lean_box(0);
v___x_4308_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___lam__0(v_snd_4236_, v___x_4307_, v___x_4306_);
lean_dec(v_snd_4236_);
v___y_4241_ = v___x_4308_;
goto v___jp_4240_;
}
}
v___jp_4240_:
{
if (lean_obj_tag(v___y_4241_) == 0)
{
lean_object* v_a_4242_; 
v_a_4242_ = lean_ctor_get(v___y_4241_, 0);
lean_inc(v_a_4242_);
lean_dec_ref_known(v___y_4241_, 1);
return v_a_4242_;
}
else
{
lean_object* v_a_4243_; lean_object* v___f_4244_; lean_object* v___f_4245_; 
v_a_4243_ = lean_ctor_get(v___y_4241_, 0);
lean_inc(v_a_4243_);
lean_dec_ref_known(v___y_4241_, 1);
v___f_4244_ = lean_ctor_get(v_a_4243_, 0);
lean_inc(v___f_4244_);
v___f_4245_ = lean_ctor_get(v_a_4243_, 1);
lean_inc(v___f_4245_);
lean_dec(v_a_4243_);
v_fst_4235_ = v___f_4244_;
v_snd_4236_ = v___f_4245_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs(lean_object* v_s_4309_, lean_object* v_blocks_4310_){
_start:
{
lean_object* v___x_4311_; lean_object* v_out_4312_; lean_object* v___x_4313_; lean_object* v_fst_4314_; 
v___x_4311_ = lean_unsigned_to_nat(0u);
v_out_4312_ = ((lean_object*)(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs___closed__0));
v___x_4313_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg(v_blocks_4310_, v_s_4309_, v_out_4312_, v___x_4311_);
v_fst_4314_ = lean_ctor_get(v___x_4313_, 0);
lean_inc(v_fst_4314_);
lean_dec_ref(v___x_4313_);
return v_fst_4314_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs___boxed(lean_object* v_s_4315_, lean_object* v_blocks_4316_){
_start:
{
lean_object* v_res_4317_; 
v_res_4317_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs(v_s_4315_, v_blocks_4316_);
lean_dec_ref(v_blocks_4316_);
lean_dec_ref(v_s_4315_);
return v_res_4317_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg___boxed(lean_object* v_blocks_4318_, lean_object* v_s_4319_, lean_object* v_fst_4320_, lean_object* v_snd_4321_){
_start:
{
lean_object* v_res_4322_; 
v_res_4322_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg(v_blocks_4318_, v_s_4319_, v_fst_4320_, v_snd_4321_);
lean_dec_ref(v_s_4319_);
lean_dec_ref(v_blocks_4318_);
return v_res_4322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat(lean_object* v_blocks_4323_, lean_object* v_s_4324_, lean_object* v_inst_4325_, lean_object* v_fst_4326_, lean_object* v_snd_4327_){
_start:
{
lean_object* v___x_4328_; 
v___x_4328_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg(v_blocks_4323_, v_s_4324_, v_fst_4326_, v_snd_4327_);
return v___x_4328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___boxed(lean_object* v_blocks_4329_, lean_object* v_s_4330_, lean_object* v_inst_4331_, lean_object* v_fst_4332_, lean_object* v_snd_4333_){
_start:
{
lean_object* v_res_4334_; 
v_res_4334_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat(v_blocks_4329_, v_s_4330_, v_inst_4331_, v_fst_4332_, v_snd_4333_);
lean_dec_ref(v_s_4330_);
lean_dec_ref(v_blocks_4329_);
return v_res_4334_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0(lean_object* v_blocks_4335_, lean_object* v_s_4336_, lean_object* v_inst_4337_, lean_object* v_a_4338_){
_start:
{
lean_object* v___f_4339_; lean_object* v___f_4340_; lean_object* v___x_4341_; 
v___f_4339_ = lean_ctor_get(v_a_4338_, 0);
lean_inc(v___f_4339_);
v___f_4340_ = lean_ctor_get(v_a_4338_, 1);
lean_inc(v___f_4340_);
lean_dec_ref(v_a_4338_);
v___x_4341_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___flat___redArg(v_blocks_4335_, v_s_4336_, v___f_4339_, v___f_4340_);
return v___x_4341_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0___boxed(lean_object* v_blocks_4342_, lean_object* v_s_4343_, lean_object* v_inst_4344_, lean_object* v_a_4345_){
_start:
{
lean_object* v_res_4346_; 
v_res_4346_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs_spec__0(v_blocks_4342_, v_s_4343_, v_inst_4344_, v_a_4345_);
lean_dec_ref(v_s_4343_);
lean_dec_ref(v_blocks_4342_);
return v_res_4346_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_x_4347_, lean_object* v_x_4348_){
_start:
{
if (lean_obj_tag(v_x_4348_) == 0)
{
return v_x_4347_;
}
else
{
lean_object* v_key_4349_; lean_object* v_value_4350_; lean_object* v_tail_4351_; lean_object* v___x_4353_; uint8_t v_isShared_4354_; uint8_t v_isSharedCheck_4374_; 
v_key_4349_ = lean_ctor_get(v_x_4348_, 0);
v_value_4350_ = lean_ctor_get(v_x_4348_, 1);
v_tail_4351_ = lean_ctor_get(v_x_4348_, 2);
v_isSharedCheck_4374_ = !lean_is_exclusive(v_x_4348_);
if (v_isSharedCheck_4374_ == 0)
{
v___x_4353_ = v_x_4348_;
v_isShared_4354_ = v_isSharedCheck_4374_;
goto v_resetjp_4352_;
}
else
{
lean_inc(v_tail_4351_);
lean_inc(v_value_4350_);
lean_inc(v_key_4349_);
lean_dec(v_x_4348_);
v___x_4353_ = lean_box(0);
v_isShared_4354_ = v_isSharedCheck_4374_;
goto v_resetjp_4352_;
}
v_resetjp_4352_:
{
lean_object* v___x_4355_; uint64_t v___x_4356_; uint64_t v___x_4357_; uint64_t v___x_4358_; uint64_t v_fold_4359_; uint64_t v___x_4360_; uint64_t v___x_4361_; uint64_t v___x_4362_; size_t v___x_4363_; size_t v___x_4364_; size_t v___x_4365_; size_t v___x_4366_; size_t v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4370_; 
v___x_4355_ = lean_array_get_size(v_x_4347_);
v___x_4356_ = l_Lean_Markdown_instHashableLinkLabel_hash(v_key_4349_);
v___x_4357_ = 32ULL;
v___x_4358_ = lean_uint64_shift_right(v___x_4356_, v___x_4357_);
v_fold_4359_ = lean_uint64_xor(v___x_4356_, v___x_4358_);
v___x_4360_ = 16ULL;
v___x_4361_ = lean_uint64_shift_right(v_fold_4359_, v___x_4360_);
v___x_4362_ = lean_uint64_xor(v_fold_4359_, v___x_4361_);
v___x_4363_ = lean_uint64_to_usize(v___x_4362_);
v___x_4364_ = lean_usize_of_nat(v___x_4355_);
v___x_4365_ = ((size_t)1ULL);
v___x_4366_ = lean_usize_sub(v___x_4364_, v___x_4365_);
v___x_4367_ = lean_usize_land(v___x_4363_, v___x_4366_);
v___x_4368_ = lean_array_uget_borrowed(v_x_4347_, v___x_4367_);
lean_inc(v___x_4368_);
if (v_isShared_4354_ == 0)
{
lean_ctor_set(v___x_4353_, 2, v___x_4368_);
v___x_4370_ = v___x_4353_;
goto v_reusejp_4369_;
}
else
{
lean_object* v_reuseFailAlloc_4373_; 
v_reuseFailAlloc_4373_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4373_, 0, v_key_4349_);
lean_ctor_set(v_reuseFailAlloc_4373_, 1, v_value_4350_);
lean_ctor_set(v_reuseFailAlloc_4373_, 2, v___x_4368_);
v___x_4370_ = v_reuseFailAlloc_4373_;
goto v_reusejp_4369_;
}
v_reusejp_4369_:
{
lean_object* v___x_4371_; 
v___x_4371_ = lean_array_uset(v_x_4347_, v___x_4367_, v___x_4370_);
v_x_4347_ = v___x_4371_;
v_x_4348_ = v_tail_4351_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_4375_, lean_object* v_source_4376_, lean_object* v_target_4377_){
_start:
{
size_t v___x_4378_; uint8_t v___x_4379_; 
v___x_4378_ = lean_array_size(v_source_4376_);
v___x_4379_ = lean_usize_dec_lt(v_i_4375_, v___x_4378_);
if (v___x_4379_ == 0)
{
lean_dec_ref(v_source_4376_);
return v_target_4377_;
}
else
{
lean_object* v_es_4380_; lean_object* v___x_4381_; lean_object* v_source_4382_; lean_object* v_target_4383_; size_t v___x_4384_; size_t v___x_4385_; 
v_es_4380_ = lean_array_uget(v_source_4376_, v_i_4375_);
v___x_4381_ = lean_box(0);
v_source_4382_ = lean_array_uset(v_source_4376_, v_i_4375_, v___x_4381_);
v_target_4383_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2_spec__4___redArg(v_target_4377_, v_es_4380_);
v___x_4384_ = ((size_t)1ULL);
v___x_4385_ = lean_usize_add(v_i_4375_, v___x_4384_);
v_i_4375_ = v___x_4385_;
v_source_4376_ = v_source_4382_;
v_target_4377_ = v_target_4383_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg(lean_object* v_i_4387_, lean_object* v_source_4388_, lean_object* v_target_4389_){
_start:
{
uint8_t v___x_4390_; 
v___x_4390_ = lean_is_scalar(v_i_4387_);
if (v___x_4390_ == 0)
{
lean_object* v___x_4391_; uint8_t v___x_4392_; 
v___x_4391_ = lean_array_get_size(v_source_4388_);
v___x_4392_ = lean_nat_dec_lt(v_i_4387_, v___x_4391_);
if (v___x_4392_ == 0)
{
lean_dec_ref(v_source_4388_);
lean_dec(v_i_4387_);
return v_target_4389_;
}
else
{
lean_object* v_es_4393_; lean_object* v___x_4394_; lean_object* v_source_4395_; lean_object* v_target_4396_; lean_object* v___x_4397_; lean_object* v___x_4398_; 
v_es_4393_ = lean_array_fget(v_source_4388_, v_i_4387_);
v___x_4394_ = lean_box(0);
v_source_4395_ = lean_array_fset(v_source_4388_, v_i_4387_, v___x_4394_);
v_target_4396_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2_spec__4___redArg(v_target_4389_, v_es_4393_);
v___x_4397_ = lean_unsigned_to_nat(1u);
v___x_4398_ = lean_nat_add(v_i_4387_, v___x_4397_);
lean_dec(v_i_4387_);
v_i_4387_ = v___x_4398_;
v_source_4388_ = v_source_4395_;
v_target_4389_ = v_target_4396_;
goto _start;
}
}
else
{
size_t v___x_4400_; lean_object* v___x_4401_; 
v___x_4400_ = lean_usize_of_nat(v_i_4387_);
lean_dec(v_i_4387_);
v___x_4401_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg___usize(v___x_4400_, v_source_4388_, v_target_4389_);
return v___x_4401_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_4402_, lean_object* v_source_4403_, lean_object* v_target_4404_){
_start:
{
size_t v_i_boxed_4405_; lean_object* v_res_4406_; 
v_i_boxed_4405_ = lean_unbox_usize(v_i_4402_);
lean_dec(v_i_4402_);
v_res_4406_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_4405_, v_source_4403_, v_target_4404_);
return v_res_4406_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1___redArg(lean_object* v_data_4407_){
_start:
{
lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v_nbuckets_4410_; lean_object* v___x_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; 
v___x_4408_ = lean_array_get_size(v_data_4407_);
v___x_4409_ = lean_unsigned_to_nat(2u);
v_nbuckets_4410_ = lean_nat_mul(v___x_4408_, v___x_4409_);
v___x_4411_ = lean_unsigned_to_nat(0u);
v___x_4412_ = lean_box(0);
v___x_4413_ = lean_mk_array(v_nbuckets_4410_, v___x_4412_);
v___x_4414_ = lean_array_propagate_mark(v_data_4407_, v___x_4413_);
v___x_4415_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg(v___x_4411_, v_data_4407_, v___x_4414_);
return v___x_4415_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___redArg(lean_object* v_a_4416_, lean_object* v_x_4417_){
_start:
{
if (lean_obj_tag(v_x_4417_) == 0)
{
uint8_t v___x_4418_; 
v___x_4418_ = 0;
return v___x_4418_;
}
else
{
lean_object* v_key_4419_; lean_object* v_tail_4420_; uint8_t v___x_4421_; 
v_key_4419_ = lean_ctor_get(v_x_4417_, 0);
v_tail_4420_ = lean_ctor_get(v_x_4417_, 2);
v___x_4421_ = l_Lean_Markdown_instBEqLinkLabel_beq(v_key_4419_, v_a_4416_);
if (v___x_4421_ == 0)
{
v_x_4417_ = v_tail_4420_;
goto _start;
}
else
{
return v___x_4421_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___redArg___boxed(lean_object* v_a_4423_, lean_object* v_x_4424_){
_start:
{
uint8_t v_res_4425_; lean_object* v_r_4426_; 
v_res_4425_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___redArg(v_a_4423_, v_x_4424_);
lean_dec(v_x_4424_);
lean_dec_ref(v_a_4423_);
v_r_4426_ = lean_box(v_res_4425_);
return v_r_4426_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0___redArg(lean_object* v_m_4427_, lean_object* v_a_4428_, lean_object* v_b_4429_){
_start:
{
lean_object* v_size_4430_; lean_object* v_buckets_4431_; lean_object* v___x_4432_; uint64_t v___x_4433_; uint64_t v___x_4434_; uint64_t v___x_4435_; uint64_t v_fold_4436_; uint64_t v___x_4437_; uint64_t v___x_4438_; uint64_t v___x_4439_; size_t v___x_4440_; size_t v___x_4441_; size_t v___x_4442_; size_t v___x_4443_; size_t v___x_4444_; lean_object* v_bkt_4445_; uint8_t v___x_4446_; 
v_size_4430_ = lean_ctor_get(v_m_4427_, 0);
v_buckets_4431_ = lean_ctor_get(v_m_4427_, 1);
v___x_4432_ = lean_array_get_size(v_buckets_4431_);
v___x_4433_ = l_Lean_Markdown_instHashableLinkLabel_hash(v_a_4428_);
v___x_4434_ = 32ULL;
v___x_4435_ = lean_uint64_shift_right(v___x_4433_, v___x_4434_);
v_fold_4436_ = lean_uint64_xor(v___x_4433_, v___x_4435_);
v___x_4437_ = 16ULL;
v___x_4438_ = lean_uint64_shift_right(v_fold_4436_, v___x_4437_);
v___x_4439_ = lean_uint64_xor(v_fold_4436_, v___x_4438_);
v___x_4440_ = lean_uint64_to_usize(v___x_4439_);
v___x_4441_ = lean_usize_of_nat(v___x_4432_);
v___x_4442_ = ((size_t)1ULL);
v___x_4443_ = lean_usize_sub(v___x_4441_, v___x_4442_);
v___x_4444_ = lean_usize_land(v___x_4440_, v___x_4443_);
v_bkt_4445_ = lean_array_uget_borrowed(v_buckets_4431_, v___x_4444_);
v___x_4446_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___redArg(v_a_4428_, v_bkt_4445_);
if (v___x_4446_ == 0)
{
lean_object* v___x_4448_; uint8_t v_isShared_4449_; uint8_t v_isSharedCheck_4467_; 
lean_inc_ref(v_buckets_4431_);
lean_inc(v_size_4430_);
v_isSharedCheck_4467_ = !lean_is_exclusive(v_m_4427_);
if (v_isSharedCheck_4467_ == 0)
{
lean_object* v_unused_4468_; lean_object* v_unused_4469_; 
v_unused_4468_ = lean_ctor_get(v_m_4427_, 1);
lean_dec(v_unused_4468_);
v_unused_4469_ = lean_ctor_get(v_m_4427_, 0);
lean_dec(v_unused_4469_);
v___x_4448_ = v_m_4427_;
v_isShared_4449_ = v_isSharedCheck_4467_;
goto v_resetjp_4447_;
}
else
{
lean_dec(v_m_4427_);
v___x_4448_ = lean_box(0);
v_isShared_4449_ = v_isSharedCheck_4467_;
goto v_resetjp_4447_;
}
v_resetjp_4447_:
{
lean_object* v___x_4450_; lean_object* v_size_x27_4451_; lean_object* v___x_4452_; lean_object* v_buckets_x27_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; uint8_t v___x_4459_; 
v___x_4450_ = lean_unsigned_to_nat(1u);
v_size_x27_4451_ = lean_nat_add(v_size_4430_, v___x_4450_);
lean_dec(v_size_4430_);
lean_inc(v_bkt_4445_);
v___x_4452_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4452_, 0, v_a_4428_);
lean_ctor_set(v___x_4452_, 1, v_b_4429_);
lean_ctor_set(v___x_4452_, 2, v_bkt_4445_);
v_buckets_x27_4453_ = lean_array_uset(v_buckets_4431_, v___x_4444_, v___x_4452_);
v___x_4454_ = lean_unsigned_to_nat(4u);
v___x_4455_ = lean_nat_mul(v_size_x27_4451_, v___x_4454_);
v___x_4456_ = lean_unsigned_to_nat(3u);
v___x_4457_ = lean_nat_div(v___x_4455_, v___x_4456_);
lean_dec(v___x_4455_);
v___x_4458_ = lean_array_get_size(v_buckets_x27_4453_);
v___x_4459_ = lean_nat_dec_le(v___x_4457_, v___x_4458_);
lean_dec(v___x_4457_);
if (v___x_4459_ == 0)
{
lean_object* v_val_4460_; lean_object* v___x_4462_; 
v_val_4460_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1___redArg(v_buckets_x27_4453_);
if (v_isShared_4449_ == 0)
{
lean_ctor_set(v___x_4448_, 1, v_val_4460_);
lean_ctor_set(v___x_4448_, 0, v_size_x27_4451_);
v___x_4462_ = v___x_4448_;
goto v_reusejp_4461_;
}
else
{
lean_object* v_reuseFailAlloc_4463_; 
v_reuseFailAlloc_4463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4463_, 0, v_size_x27_4451_);
lean_ctor_set(v_reuseFailAlloc_4463_, 1, v_val_4460_);
v___x_4462_ = v_reuseFailAlloc_4463_;
goto v_reusejp_4461_;
}
v_reusejp_4461_:
{
return v___x_4462_;
}
}
else
{
lean_object* v___x_4465_; 
if (v_isShared_4449_ == 0)
{
lean_ctor_set(v___x_4448_, 1, v_buckets_x27_4453_);
lean_ctor_set(v___x_4448_, 0, v_size_x27_4451_);
v___x_4465_ = v___x_4448_;
goto v_reusejp_4464_;
}
else
{
lean_object* v_reuseFailAlloc_4466_; 
v_reuseFailAlloc_4466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4466_, 0, v_size_x27_4451_);
lean_ctor_set(v_reuseFailAlloc_4466_, 1, v_buckets_x27_4453_);
v___x_4465_ = v_reuseFailAlloc_4466_;
goto v_reusejp_4464_;
}
v_reusejp_4464_:
{
return v___x_4465_;
}
}
}
}
else
{
lean_dec(v_b_4429_);
lean_dec_ref(v_a_4428_);
return v_m_4427_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__1(lean_object* v_s_4470_, lean_object* v_as_4471_, size_t v_i_4472_, size_t v_stop_4473_, lean_object* v_b_4474_, lean_object* v___y_4475_){
_start:
{
uint8_t v___x_4476_; 
v___x_4476_ = lean_usize_dec_eq(v_i_4472_, v_stop_4473_);
if (v___x_4476_ == 0)
{
lean_object* v_fst_4478_; lean_object* v_snd_4479_; lean_object* v___y_4484_; lean_object* v___x_4487_; 
v___x_4487_ = lean_array_uget(v_as_4471_, v_i_4472_);
switch(lean_obj_tag(v___x_4487_))
{
case 9:
{
lean_object* v_m_4488_; lean_object* v___x_4490_; uint8_t v_isShared_4491_; uint8_t v_isSharedCheck_4499_; 
v_m_4488_ = lean_ctor_get(v___x_4487_, 0);
v_isSharedCheck_4499_ = !lean_is_exclusive(v___x_4487_);
if (v_isSharedCheck_4499_ == 0)
{
v___x_4490_ = v___x_4487_;
v_isShared_4491_ = v_isSharedCheck_4499_;
goto v_resetjp_4489_;
}
else
{
lean_inc(v_m_4488_);
lean_dec(v___x_4487_);
v___x_4490_ = lean_box(0);
v_isShared_4491_ = v_isSharedCheck_4499_;
goto v_resetjp_4489_;
}
v_resetjp_4489_:
{
lean_object* v_label_4492_; lean_object* v___x_4493_; lean_object* v___x_4494_; lean_object* v___x_4496_; 
v_label_4492_ = lean_ctor_get(v_m_4488_, 1);
v___x_4493_ = lean_box(0);
lean_inc_ref(v_s_4470_);
v___x_4494_ = l_Lean_Markdown_normalizeLabel(v_s_4470_, v_label_4492_);
if (v_isShared_4491_ == 0)
{
lean_ctor_set_tag(v___x_4490_, 0);
v___x_4496_ = v___x_4490_;
goto v_reusejp_4495_;
}
else
{
lean_object* v_reuseFailAlloc_4498_; 
v_reuseFailAlloc_4498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4498_, 0, v_m_4488_);
v___x_4496_ = v_reuseFailAlloc_4498_;
goto v_reusejp_4495_;
}
v_reusejp_4495_:
{
lean_object* v___x_4497_; 
v___x_4497_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0___redArg(v___y_4475_, v___x_4494_, v___x_4496_);
v_fst_4478_ = v___x_4493_;
v_snd_4479_ = v___x_4497_;
goto v___jp_4477_;
}
}
}
case 6:
{
lean_object* v_children_4500_; lean_object* v___x_4501_; 
v_children_4500_ = lean_ctor_get(v___x_4487_, 1);
lean_inc_ref(v_children_4500_);
lean_dec_ref_known(v___x_4487_, 2);
lean_inc_ref(v_s_4470_);
v___x_4501_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go(v_s_4470_, v_children_4500_, v___y_4475_);
lean_dec_ref(v_children_4500_);
v___y_4484_ = v___x_4501_;
goto v___jp_4483_;
}
case 7:
{
lean_object* v_items_4502_; lean_object* v___x_4503_; 
v_items_4502_ = lean_ctor_get(v___x_4487_, 1);
lean_inc_ref(v_items_4502_);
lean_dec_ref_known(v___x_4487_, 2);
lean_inc_ref(v_s_4470_);
v___x_4503_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go(v_s_4470_, v_items_4502_, v___y_4475_);
lean_dec_ref(v_items_4502_);
v___y_4484_ = v___x_4503_;
goto v___jp_4483_;
}
case 8:
{
lean_object* v_children_4504_; lean_object* v___x_4505_; 
v_children_4504_ = lean_ctor_get(v___x_4487_, 1);
lean_inc_ref(v_children_4504_);
lean_dec_ref_known(v___x_4487_, 2);
lean_inc_ref(v_s_4470_);
v___x_4505_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go(v_s_4470_, v_children_4504_, v___y_4475_);
lean_dec_ref(v_children_4504_);
v___y_4484_ = v___x_4505_;
goto v___jp_4483_;
}
default: 
{
lean_object* v___x_4506_; 
lean_dec(v___x_4487_);
v___x_4506_ = lean_box(0);
v_fst_4478_ = v___x_4506_;
v_snd_4479_ = v___y_4475_;
goto v___jp_4477_;
}
}
v___jp_4477_:
{
size_t v___x_4480_; size_t v___x_4481_; 
v___x_4480_ = ((size_t)1ULL);
v___x_4481_ = lean_usize_add(v_i_4472_, v___x_4480_);
v_i_4472_ = v___x_4481_;
v_b_4474_ = v_fst_4478_;
v___y_4475_ = v_snd_4479_;
goto _start;
}
v___jp_4483_:
{
lean_object* v_fst_4485_; lean_object* v_snd_4486_; 
v_fst_4485_ = lean_ctor_get(v___y_4484_, 0);
lean_inc(v_fst_4485_);
v_snd_4486_ = lean_ctor_get(v___y_4484_, 1);
lean_inc(v_snd_4486_);
lean_dec_ref(v___y_4484_);
v_fst_4478_ = v_fst_4485_;
v_snd_4479_ = v_snd_4486_;
goto v___jp_4477_;
}
}
else
{
lean_object* v___x_4507_; 
lean_dec_ref(v_s_4470_);
v___x_4507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4507_, 0, v_b_4474_);
lean_ctor_set(v___x_4507_, 1, v___y_4475_);
return v___x_4507_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go(lean_object* v_s_4508_, lean_object* v_bs_4509_, lean_object* v_a_4510_){
_start:
{
lean_object* v___x_4511_; lean_object* v___x_4512_; lean_object* v___x_4513_; uint8_t v___x_4514_; 
v___x_4511_ = lean_unsigned_to_nat(0u);
v___x_4512_ = lean_array_get_size(v_bs_4509_);
v___x_4513_ = lean_box(0);
v___x_4514_ = lean_nat_dec_lt(v___x_4511_, v___x_4512_);
if (v___x_4514_ == 0)
{
lean_object* v___x_4515_; 
lean_dec_ref(v_s_4508_);
v___x_4515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4515_, 0, v___x_4513_);
lean_ctor_set(v___x_4515_, 1, v_a_4510_);
return v___x_4515_;
}
else
{
size_t v___x_4516_; size_t v___x_4517_; lean_object* v___x_4518_; 
v___x_4516_ = ((size_t)0ULL);
v___x_4517_ = lean_usize_of_nat(v___x_4512_);
v___x_4518_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__1(v_s_4508_, v_bs_4509_, v___x_4516_, v___x_4517_, v___x_4513_, v_a_4510_);
return v___x_4518_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go___boxed(lean_object* v_s_4519_, lean_object* v_bs_4520_, lean_object* v_a_4521_){
_start:
{
lean_object* v_res_4522_; 
v_res_4522_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go(v_s_4519_, v_bs_4520_, v_a_4521_);
lean_dec_ref(v_bs_4520_);
return v_res_4522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__1___boxed(lean_object* v_s_4523_, lean_object* v_as_4524_, lean_object* v_i_4525_, lean_object* v_stop_4526_, lean_object* v_b_4527_, lean_object* v___y_4528_){
_start:
{
size_t v_i_boxed_4529_; size_t v_stop_boxed_4530_; lean_object* v_res_4531_; 
v_i_boxed_4529_ = lean_unbox_usize(v_i_4525_);
lean_dec(v_i_4525_);
v_stop_boxed_4530_ = lean_unbox_usize(v_stop_4526_);
lean_dec(v_stop_4526_);
v_res_4531_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__1(v_s_4523_, v_as_4524_, v_i_boxed_4529_, v_stop_boxed_4530_, v_b_4527_, v___y_4528_);
lean_dec_ref(v_as_4524_);
return v_res_4531_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0(lean_object* v_00_u03b2_4532_, lean_object* v_m_4533_, lean_object* v_a_4534_, lean_object* v_b_4535_){
_start:
{
lean_object* v___x_4536_; 
v___x_4536_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0___redArg(v_m_4533_, v_a_4534_, v_b_4535_);
return v___x_4536_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0(lean_object* v_00_u03b2_4537_, lean_object* v_a_4538_, lean_object* v_x_4539_){
_start:
{
uint8_t v___x_4540_; 
v___x_4540_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___redArg(v_a_4538_, v_x_4539_);
return v___x_4540_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___boxed(lean_object* v_00_u03b2_4541_, lean_object* v_a_4542_, lean_object* v_x_4543_){
_start:
{
uint8_t v_res_4544_; lean_object* v_r_4545_; 
v_res_4544_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0(v_00_u03b2_4541_, v_a_4542_, v_x_4543_);
lean_dec(v_x_4543_);
lean_dec_ref(v_a_4542_);
v_r_4545_ = lean_box(v_res_4544_);
return v_r_4545_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1(lean_object* v_00_u03b2_4546_, lean_object* v_data_4547_){
_start:
{
lean_object* v___x_4548_; 
v___x_4548_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1___redArg(v_data_4547_);
return v___x_4548_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_4549_, lean_object* v_i_4550_, lean_object* v_source_4551_, lean_object* v_target_4552_){
_start:
{
lean_object* v___x_4553_; 
v___x_4553_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2___redArg(v_i_4550_, v_source_4551_, v_target_4552_);
return v___x_4553_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_4554_, lean_object* v_x_4555_, lean_object* v_x_4556_){
_start:
{
lean_object* v___x_4557_; 
v___x_4557_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1_spec__2_spec__4___redArg(v_x_4555_, v_x_4556_);
return v___x_4557_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___lam__0(lean_object* v_x1_4558_, lean_object* v_x2_4559_){
_start:
{
lean_object* v_fst_4560_; lean_object* v_fst_4561_; uint8_t v___x_4562_; 
v_fst_4560_ = lean_ctor_get(v_x1_4558_, 0);
v_fst_4561_ = lean_ctor_get(v_x2_4559_, 0);
v___x_4562_ = lean_string_dec_lt(v_fst_4560_, v_fst_4561_);
return v___x_4562_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___lam__0___boxed(lean_object* v_x1_4563_, lean_object* v_x2_4564_){
_start:
{
uint8_t v_res_4565_; lean_object* v_r_4566_; 
v_res_4565_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___lam__0(v_x1_4563_, v_x2_4564_);
lean_dec_ref(v_x2_4564_);
lean_dec_ref(v_x1_4563_);
v_r_4566_ = lean_box(v_res_4565_);
return v_r_4566_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg___usize(size_t v_n_4567_, size_t v_lo_4568_, size_t v_hi_4569_, lean_object* v_fst_4570_, lean_object* v_snd_4571_, lean_object* v_as_4572_, lean_object* v_i_4573_, size_t v_k_4574_){
_start:
{
lean_object* v_hi_4575_; lean_object* v_k_4576_; uint8_t v___x_4577_; 
v_hi_4575_ = lean_usize_to_nat(v_hi_4569_);
v_k_4576_ = lean_usize_to_nat(v_k_4574_);
v___x_4577_ = lean_usize_dec_lt(v_k_4574_, v_hi_4569_);
if (v___x_4577_ == 0)
{
lean_object* v___x_4578_; lean_object* v___x_4579_; 
lean_dec(v_k_4576_);
v___x_4578_ = lean_array_fswap(v_as_4572_, v_i_4573_, v_hi_4575_);
lean_dec(v_hi_4575_);
v___x_4579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4579_, 0, v_i_4573_);
lean_ctor_set(v___x_4579_, 1, v___x_4578_);
return v___x_4579_;
}
else
{
lean_object* v___x_4580_; lean_object* v_fst_4581_; uint8_t v___x_4582_; 
lean_dec(v_hi_4575_);
v___x_4580_ = lean_array_uget_borrowed(v_as_4572_, v_k_4574_);
v_fst_4581_ = lean_ctor_get(v___x_4580_, 0);
v___x_4582_ = lean_string_dec_lt(v_fst_4581_, v_fst_4570_);
if (v___x_4582_ == 0)
{
size_t v___x_4583_; size_t v___x_4584_; 
lean_dec(v_k_4576_);
v___x_4583_ = ((size_t)1ULL);
v___x_4584_ = lean_usize_add(v_k_4574_, v___x_4583_);
v_k_4574_ = v___x_4584_;
goto _start;
}
else
{
lean_object* v___x_4586_; lean_object* v___x_4587_; lean_object* v___x_4588_; size_t v___x_4589_; size_t v___x_4590_; 
v___x_4586_ = lean_array_fswap(v_as_4572_, v_i_4573_, v_k_4576_);
lean_dec(v_k_4576_);
v___x_4587_ = lean_unsigned_to_nat(1u);
v___x_4588_ = lean_nat_add(v_i_4573_, v___x_4587_);
lean_dec(v_i_4573_);
v___x_4589_ = ((size_t)1ULL);
v___x_4590_ = lean_usize_add(v_k_4574_, v___x_4589_);
v_as_4572_ = v___x_4586_;
v_i_4573_ = v___x_4588_;
v_k_4574_ = v___x_4590_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg(lean_object* v_n_4592_, lean_object* v_lo_4593_, lean_object* v_hi_4594_, lean_object* v_fst_4595_, lean_object* v_snd_4596_, lean_object* v_as_4597_, lean_object* v_i_4598_, lean_object* v_k_4599_){
_start:
{
uint8_t v___x_4615_; 
v___x_4615_ = lean_is_scalar(v_n_4592_);
if (v___x_4615_ == 0)
{
goto v___jp_4600_;
}
else
{
uint8_t v___x_4616_; 
v___x_4616_ = lean_is_scalar(v_lo_4593_);
if (v___x_4616_ == 0)
{
goto v___jp_4600_;
}
else
{
uint8_t v___x_4617_; 
v___x_4617_ = lean_is_scalar(v_hi_4594_);
if (v___x_4617_ == 0)
{
goto v___jp_4600_;
}
else
{
uint8_t v___x_4618_; 
v___x_4618_ = lean_is_scalar(v_k_4599_);
if (v___x_4618_ == 0)
{
goto v___jp_4600_;
}
else
{
size_t v___x_4619_; size_t v___x_4620_; size_t v___x_4621_; size_t v___x_4622_; lean_object* v___x_4623_; 
v___x_4619_ = lean_usize_of_nat(v_n_4592_);
v___x_4620_ = lean_usize_of_nat(v_lo_4593_);
v___x_4621_ = lean_usize_of_nat(v_hi_4594_);
v___x_4622_ = lean_usize_of_nat(v_k_4599_);
lean_dec(v_k_4599_);
v___x_4623_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg___usize(v___x_4619_, v___x_4620_, v___x_4621_, v_fst_4595_, v_snd_4596_, v_as_4597_, v_i_4598_, v___x_4622_);
return v___x_4623_;
}
}
}
}
v___jp_4600_:
{
uint8_t v___x_4601_; 
v___x_4601_ = lean_nat_dec_lt(v_k_4599_, v_hi_4594_);
if (v___x_4601_ == 0)
{
lean_object* v___x_4602_; lean_object* v___x_4603_; 
lean_dec(v_k_4599_);
v___x_4602_ = lean_array_fswap(v_as_4597_, v_i_4598_, v_hi_4594_);
v___x_4603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4603_, 0, v_i_4598_);
lean_ctor_set(v___x_4603_, 1, v___x_4602_);
return v___x_4603_;
}
else
{
lean_object* v___x_4604_; lean_object* v_fst_4605_; uint8_t v___x_4606_; 
v___x_4604_ = lean_array_fget_borrowed(v_as_4597_, v_k_4599_);
v_fst_4605_ = lean_ctor_get(v___x_4604_, 0);
v___x_4606_ = lean_string_dec_lt(v_fst_4605_, v_fst_4595_);
if (v___x_4606_ == 0)
{
lean_object* v___x_4607_; lean_object* v___x_4608_; 
v___x_4607_ = lean_unsigned_to_nat(1u);
v___x_4608_ = lean_nat_add(v_k_4599_, v___x_4607_);
lean_dec(v_k_4599_);
v_k_4599_ = v___x_4608_;
goto _start;
}
else
{
lean_object* v___x_4610_; lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; 
v___x_4610_ = lean_array_fswap(v_as_4597_, v_i_4598_, v_k_4599_);
v___x_4611_ = lean_unsigned_to_nat(1u);
v___x_4612_ = lean_nat_add(v_i_4598_, v___x_4611_);
lean_dec(v_i_4598_);
v___x_4613_ = lean_nat_add(v_k_4599_, v___x_4611_);
lean_dec(v_k_4599_);
v_as_4597_ = v___x_4610_;
v_i_4598_ = v___x_4612_;
v_k_4599_ = v___x_4613_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg___usize___boxed(lean_object* v_n_4624_, lean_object* v_lo_4625_, lean_object* v_hi_4626_, lean_object* v_fst_4627_, lean_object* v_snd_4628_, lean_object* v_as_4629_, lean_object* v_i_4630_, lean_object* v_k_4631_){
_start:
{
size_t v_n_boxed_4632_; size_t v_lo_boxed_4633_; size_t v_hi_boxed_4634_; size_t v_k_boxed_4635_; lean_object* v_res_4636_; 
v_n_boxed_4632_ = lean_unbox_usize(v_n_4624_);
lean_dec(v_n_4624_);
v_lo_boxed_4633_ = lean_unbox_usize(v_lo_4625_);
lean_dec(v_lo_4625_);
v_hi_boxed_4634_ = lean_unbox_usize(v_hi_4626_);
lean_dec(v_hi_4626_);
v_k_boxed_4635_ = lean_unbox_usize(v_k_4631_);
lean_dec(v_k_4631_);
v_res_4636_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg___usize(v_n_boxed_4632_, v_lo_boxed_4633_, v_hi_boxed_4634_, v_fst_4627_, v_snd_4628_, v_as_4629_, v_i_4630_, v_k_boxed_4635_);
lean_dec_ref(v_snd_4628_);
lean_dec_ref(v_fst_4627_);
return v_res_4636_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg___boxed(lean_object* v_n_4637_, lean_object* v_lo_4638_, lean_object* v_hi_4639_, lean_object* v_fst_4640_, lean_object* v_snd_4641_, lean_object* v_as_4642_, lean_object* v_i_4643_, lean_object* v_k_4644_){
_start:
{
lean_object* v_res_4645_; 
v_res_4645_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg(v_n_4637_, v_lo_4638_, v_hi_4639_, v_fst_4640_, v_snd_4641_, v_as_4642_, v_i_4643_, v_k_4644_);
lean_dec_ref(v_snd_4641_);
lean_dec_ref(v_fst_4640_);
lean_dec(v_hi_4639_);
lean_dec(v_lo_4638_);
lean_dec(v_n_4637_);
return v_res_4645_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg(lean_object* v_n_4646_, lean_object* v_as_4647_, lean_object* v_lo_4648_, lean_object* v_hi_4649_){
_start:
{
uint8_t v___x_4650_; 
v___x_4650_ = lean_nat_dec_lt(v_lo_4648_, v_hi_4649_);
if (v___x_4650_ == 0)
{
lean_dec(v_lo_4648_);
return v_as_4647_;
}
else
{
lean_object* v___y_4652_; lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v_mid_4666_; lean_object* v___y_4668_; lean_object* v___y_4674_; lean_object* v___x_4679_; lean_object* v___x_4680_; uint8_t v___x_4681_; 
v___x_4664_ = lean_nat_add(v_lo_4648_, v_hi_4649_);
v___x_4665_ = lean_unsigned_to_nat(1u);
v_mid_4666_ = lean_nat_shiftr(v___x_4664_, v___x_4665_);
lean_dec(v___x_4664_);
v___x_4679_ = lean_array_fget_borrowed(v_as_4647_, v_mid_4666_);
v___x_4680_ = lean_array_fget_borrowed(v_as_4647_, v_lo_4648_);
v___x_4681_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___lam__0(v___x_4679_, v___x_4680_);
if (v___x_4681_ == 0)
{
v___y_4674_ = v_as_4647_;
goto v___jp_4673_;
}
else
{
lean_object* v___x_4682_; 
v___x_4682_ = lean_array_fswap(v_as_4647_, v_lo_4648_, v_mid_4666_);
v___y_4674_ = v___x_4682_;
goto v___jp_4673_;
}
v___jp_4651_:
{
lean_object* v_pivot_4653_; lean_object* v___f_4654_; lean_object* v___f_4655_; lean_object* v___x_4656_; lean_object* v_fst_4657_; lean_object* v_snd_4658_; uint8_t v___x_4659_; 
v_pivot_4653_ = lean_array_fget_borrowed(v___y_4652_, v_hi_4649_);
v___f_4654_ = lean_ctor_get(v_pivot_4653_, 0);
lean_inc(v___f_4654_);
v___f_4655_ = lean_ctor_get(v_pivot_4653_, 1);
lean_inc(v___f_4655_);
lean_inc_n(v_lo_4648_, 2);
v___x_4656_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg(v_n_4646_, v_lo_4648_, v_hi_4649_, v___f_4654_, v___f_4655_, v___y_4652_, v_lo_4648_, v_lo_4648_);
lean_dec(v___f_4655_);
lean_dec(v___f_4654_);
v_fst_4657_ = lean_ctor_get(v___x_4656_, 0);
lean_inc(v_fst_4657_);
v_snd_4658_ = lean_ctor_get(v___x_4656_, 1);
lean_inc(v_snd_4658_);
lean_dec_ref(v___x_4656_);
v___x_4659_ = lean_nat_dec_le(v_hi_4649_, v_fst_4657_);
if (v___x_4659_ == 0)
{
lean_object* v___x_4660_; lean_object* v___x_4661_; lean_object* v___x_4662_; 
v___x_4660_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg(v_n_4646_, v_snd_4658_, v_lo_4648_, v_fst_4657_);
v___x_4661_ = lean_unsigned_to_nat(1u);
v___x_4662_ = lean_nat_add(v_fst_4657_, v___x_4661_);
lean_dec(v_fst_4657_);
v_as_4647_ = v___x_4660_;
v_lo_4648_ = v___x_4662_;
goto _start;
}
else
{
lean_dec(v_fst_4657_);
lean_dec(v_lo_4648_);
return v_snd_4658_;
}
}
v___jp_4667_:
{
lean_object* v___x_4669_; lean_object* v___x_4670_; uint8_t v___x_4671_; 
v___x_4669_ = lean_array_fget_borrowed(v___y_4668_, v_mid_4666_);
v___x_4670_ = lean_array_fget_borrowed(v___y_4668_, v_hi_4649_);
v___x_4671_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___lam__0(v___x_4669_, v___x_4670_);
if (v___x_4671_ == 0)
{
lean_dec(v_mid_4666_);
v___y_4652_ = v___y_4668_;
goto v___jp_4651_;
}
else
{
lean_object* v___x_4672_; 
v___x_4672_ = lean_array_fswap(v___y_4668_, v_mid_4666_, v_hi_4649_);
lean_dec(v_mid_4666_);
v___y_4652_ = v___x_4672_;
goto v___jp_4651_;
}
}
v___jp_4673_:
{
lean_object* v___x_4675_; lean_object* v___x_4676_; uint8_t v___x_4677_; 
v___x_4675_ = lean_array_fget_borrowed(v___y_4674_, v_hi_4649_);
v___x_4676_ = lean_array_fget_borrowed(v___y_4674_, v_lo_4648_);
v___x_4677_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___lam__0(v___x_4675_, v___x_4676_);
if (v___x_4677_ == 0)
{
v___y_4668_ = v___y_4674_;
goto v___jp_4667_;
}
else
{
lean_object* v___x_4678_; 
v___x_4678_ = lean_array_fswap(v___y_4674_, v_lo_4648_, v_hi_4649_);
v___y_4668_ = v___x_4678_;
goto v___jp_4667_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg___boxed(lean_object* v_n_4683_, lean_object* v_as_4684_, lean_object* v_lo_4685_, lean_object* v_hi_4686_){
_start:
{
lean_object* v_res_4687_; 
v_res_4687_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg(v_n_4683_, v_as_4684_, v_lo_4685_, v_hi_4686_);
lean_dec(v_hi_4686_);
lean_dec(v_n_4683_);
return v_res_4687_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__5(lean_object* v_x_4688_, lean_object* v_x_4689_){
_start:
{
if (lean_obj_tag(v_x_4689_) == 0)
{
return v_x_4688_;
}
else
{
lean_object* v_key_4690_; lean_object* v_value_4691_; lean_object* v_tail_4692_; lean_object* v___x_4693_; lean_object* v___x_4694_; 
v_key_4690_ = lean_ctor_get(v_x_4689_, 0);
v_value_4691_ = lean_ctor_get(v_x_4689_, 1);
v_tail_4692_ = lean_ctor_get(v_x_4689_, 2);
lean_inc(v_value_4691_);
lean_inc(v_key_4690_);
v___x_4693_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4693_, 0, v_key_4690_);
lean_ctor_set(v___x_4693_, 1, v_value_4691_);
v___x_4694_ = lean_array_push(v_x_4688_, v___x_4693_);
v_x_4688_ = v___x_4694_;
v_x_4689_ = v_tail_4692_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__5___boxed(lean_object* v_x_4696_, lean_object* v_x_4697_){
_start:
{
lean_object* v_res_4698_; 
v_res_4698_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__5(v_x_4696_, v_x_4697_);
lean_dec(v_x_4697_);
return v_res_4698_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__6(lean_object* v_as_4699_, size_t v_i_4700_, size_t v_stop_4701_, lean_object* v_b_4702_){
_start:
{
uint8_t v___x_4703_; 
v___x_4703_ = lean_usize_dec_eq(v_i_4700_, v_stop_4701_);
if (v___x_4703_ == 0)
{
lean_object* v___x_4704_; lean_object* v___x_4705_; size_t v___x_4706_; size_t v___x_4707_; 
v___x_4704_ = lean_array_uget_borrowed(v_as_4699_, v_i_4700_);
v___x_4705_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__5(v_b_4702_, v___x_4704_);
v___x_4706_ = ((size_t)1ULL);
v___x_4707_ = lean_usize_add(v_i_4700_, v___x_4706_);
v_i_4700_ = v___x_4707_;
v_b_4702_ = v___x_4705_;
goto _start;
}
else
{
return v_b_4702_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__6___boxed(lean_object* v_as_4709_, lean_object* v_i_4710_, lean_object* v_stop_4711_, lean_object* v_b_4712_){
_start:
{
size_t v_i_boxed_4713_; size_t v_stop_boxed_4714_; lean_object* v_res_4715_; 
v_i_boxed_4713_ = lean_unbox_usize(v_i_4710_);
lean_dec(v_i_4710_);
v_stop_boxed_4714_ = lean_unbox_usize(v_stop_4711_);
lean_dec(v_stop_4711_);
v_res_4715_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__6(v_as_4709_, v_i_boxed_4713_, v_stop_boxed_4714_, v_b_4712_);
lean_dec_ref(v_as_4709_);
return v_res_4715_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__3(lean_object* v_as_4716_, size_t v_i_4717_, size_t v_stop_4718_, lean_object* v_b_4719_){
_start:
{
uint8_t v___x_4720_; 
v___x_4720_ = lean_usize_dec_eq(v_i_4717_, v_stop_4718_);
if (v___x_4720_ == 0)
{
lean_object* v___x_4721_; lean_object* v_fst_4722_; lean_object* v_snd_4723_; lean_object* v___x_4724_; lean_object* v___x_4725_; size_t v___x_4726_; size_t v___x_4727_; 
v___x_4721_ = lean_array_uget_borrowed(v_as_4716_, v_i_4717_);
v_fst_4722_ = lean_ctor_get(v___x_4721_, 0);
v_snd_4723_ = lean_ctor_get(v___x_4721_, 1);
lean_inc(v_fst_4722_);
v___x_4724_ = l_Lean_Markdown_LinkLabel_ofString(v_fst_4722_);
lean_inc(v_snd_4723_);
v___x_4725_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0___redArg(v_b_4719_, v___x_4724_, v_snd_4723_);
v___x_4726_ = ((size_t)1ULL);
v___x_4727_ = lean_usize_add(v_i_4717_, v___x_4726_);
v_i_4717_ = v___x_4727_;
v_b_4719_ = v___x_4725_;
goto _start;
}
else
{
return v_b_4719_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__3___boxed(lean_object* v_as_4729_, lean_object* v_i_4730_, lean_object* v_stop_4731_, lean_object* v_b_4732_){
_start:
{
size_t v_i_boxed_4733_; size_t v_stop_boxed_4734_; lean_object* v_res_4735_; 
v_i_boxed_4733_ = lean_unbox_usize(v_i_4730_);
lean_dec(v_i_4730_);
v_stop_boxed_4734_ = lean_unbox_usize(v_stop_4731_);
lean_dec(v_stop_4731_);
v_res_4735_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__3(v_as_4729_, v_i_boxed_4733_, v_stop_boxed_4734_, v_b_4732_);
lean_dec_ref(v_as_4729_);
return v_res_4735_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0_spec__0___redArg(lean_object* v_a_4736_, lean_object* v_b_4737_, lean_object* v_x_4738_){
_start:
{
if (lean_obj_tag(v_x_4738_) == 0)
{
lean_dec(v_b_4737_);
lean_dec_ref(v_a_4736_);
return v_x_4738_;
}
else
{
lean_object* v_key_4739_; lean_object* v_value_4740_; lean_object* v_tail_4741_; lean_object* v___x_4743_; uint8_t v_isShared_4744_; uint8_t v_isSharedCheck_4753_; 
v_key_4739_ = lean_ctor_get(v_x_4738_, 0);
v_value_4740_ = lean_ctor_get(v_x_4738_, 1);
v_tail_4741_ = lean_ctor_get(v_x_4738_, 2);
v_isSharedCheck_4753_ = !lean_is_exclusive(v_x_4738_);
if (v_isSharedCheck_4753_ == 0)
{
v___x_4743_ = v_x_4738_;
v_isShared_4744_ = v_isSharedCheck_4753_;
goto v_resetjp_4742_;
}
else
{
lean_inc(v_tail_4741_);
lean_inc(v_value_4740_);
lean_inc(v_key_4739_);
lean_dec(v_x_4738_);
v___x_4743_ = lean_box(0);
v_isShared_4744_ = v_isSharedCheck_4753_;
goto v_resetjp_4742_;
}
v_resetjp_4742_:
{
uint8_t v___x_4745_; 
v___x_4745_ = l_Lean_Markdown_instBEqLinkLabel_beq(v_key_4739_, v_a_4736_);
if (v___x_4745_ == 0)
{
lean_object* v___x_4746_; lean_object* v___x_4748_; 
v___x_4746_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0_spec__0___redArg(v_a_4736_, v_b_4737_, v_tail_4741_);
if (v_isShared_4744_ == 0)
{
lean_ctor_set(v___x_4743_, 2, v___x_4746_);
v___x_4748_ = v___x_4743_;
goto v_reusejp_4747_;
}
else
{
lean_object* v_reuseFailAlloc_4749_; 
v_reuseFailAlloc_4749_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4749_, 0, v_key_4739_);
lean_ctor_set(v_reuseFailAlloc_4749_, 1, v_value_4740_);
lean_ctor_set(v_reuseFailAlloc_4749_, 2, v___x_4746_);
v___x_4748_ = v_reuseFailAlloc_4749_;
goto v_reusejp_4747_;
}
v_reusejp_4747_:
{
return v___x_4748_;
}
}
else
{
lean_object* v___x_4751_; 
lean_dec(v_value_4740_);
lean_dec(v_key_4739_);
if (v_isShared_4744_ == 0)
{
lean_ctor_set(v___x_4743_, 1, v_b_4737_);
lean_ctor_set(v___x_4743_, 0, v_a_4736_);
v___x_4751_ = v___x_4743_;
goto v_reusejp_4750_;
}
else
{
lean_object* v_reuseFailAlloc_4752_; 
v_reuseFailAlloc_4752_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4752_, 0, v_a_4736_);
lean_ctor_set(v_reuseFailAlloc_4752_, 1, v_b_4737_);
lean_ctor_set(v_reuseFailAlloc_4752_, 2, v_tail_4741_);
v___x_4751_ = v_reuseFailAlloc_4752_;
goto v_reusejp_4750_;
}
v_reusejp_4750_:
{
return v___x_4751_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0___redArg(lean_object* v_m_4754_, lean_object* v_a_4755_, lean_object* v_b_4756_){
_start:
{
lean_object* v_size_4757_; lean_object* v_buckets_4758_; lean_object* v___x_4760_; uint8_t v_isShared_4761_; uint8_t v_isSharedCheck_4801_; 
v_size_4757_ = lean_ctor_get(v_m_4754_, 0);
v_buckets_4758_ = lean_ctor_get(v_m_4754_, 1);
v_isSharedCheck_4801_ = !lean_is_exclusive(v_m_4754_);
if (v_isSharedCheck_4801_ == 0)
{
v___x_4760_ = v_m_4754_;
v_isShared_4761_ = v_isSharedCheck_4801_;
goto v_resetjp_4759_;
}
else
{
lean_inc(v_buckets_4758_);
lean_inc(v_size_4757_);
lean_dec(v_m_4754_);
v___x_4760_ = lean_box(0);
v_isShared_4761_ = v_isSharedCheck_4801_;
goto v_resetjp_4759_;
}
v_resetjp_4759_:
{
lean_object* v___x_4762_; uint64_t v___x_4763_; uint64_t v___x_4764_; uint64_t v___x_4765_; uint64_t v_fold_4766_; uint64_t v___x_4767_; uint64_t v___x_4768_; uint64_t v___x_4769_; size_t v___x_4770_; size_t v___x_4771_; size_t v___x_4772_; size_t v___x_4773_; size_t v___x_4774_; lean_object* v_bkt_4775_; uint8_t v___x_4776_; 
v___x_4762_ = lean_array_get_size(v_buckets_4758_);
v___x_4763_ = l_Lean_Markdown_instHashableLinkLabel_hash(v_a_4755_);
v___x_4764_ = 32ULL;
v___x_4765_ = lean_uint64_shift_right(v___x_4763_, v___x_4764_);
v_fold_4766_ = lean_uint64_xor(v___x_4763_, v___x_4765_);
v___x_4767_ = 16ULL;
v___x_4768_ = lean_uint64_shift_right(v_fold_4766_, v___x_4767_);
v___x_4769_ = lean_uint64_xor(v_fold_4766_, v___x_4768_);
v___x_4770_ = lean_uint64_to_usize(v___x_4769_);
v___x_4771_ = lean_usize_of_nat(v___x_4762_);
v___x_4772_ = ((size_t)1ULL);
v___x_4773_ = lean_usize_sub(v___x_4771_, v___x_4772_);
v___x_4774_ = lean_usize_land(v___x_4770_, v___x_4773_);
v_bkt_4775_ = lean_array_uget_borrowed(v_buckets_4758_, v___x_4774_);
v___x_4776_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__0___redArg(v_a_4755_, v_bkt_4775_);
if (v___x_4776_ == 0)
{
lean_object* v___x_4777_; lean_object* v_size_x27_4778_; lean_object* v___x_4779_; lean_object* v_buckets_x27_4780_; lean_object* v___x_4781_; lean_object* v___x_4782_; lean_object* v___x_4783_; lean_object* v___x_4784_; lean_object* v___x_4785_; uint8_t v___x_4786_; 
v___x_4777_ = lean_unsigned_to_nat(1u);
v_size_x27_4778_ = lean_nat_add(v_size_4757_, v___x_4777_);
lean_dec(v_size_4757_);
lean_inc(v_bkt_4775_);
v___x_4779_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4779_, 0, v_a_4755_);
lean_ctor_set(v___x_4779_, 1, v_b_4756_);
lean_ctor_set(v___x_4779_, 2, v_bkt_4775_);
v_buckets_x27_4780_ = lean_array_uset(v_buckets_4758_, v___x_4774_, v___x_4779_);
v___x_4781_ = lean_unsigned_to_nat(4u);
v___x_4782_ = lean_nat_mul(v_size_x27_4778_, v___x_4781_);
v___x_4783_ = lean_unsigned_to_nat(3u);
v___x_4784_ = lean_nat_div(v___x_4782_, v___x_4783_);
lean_dec(v___x_4782_);
v___x_4785_ = lean_array_get_size(v_buckets_x27_4780_);
v___x_4786_ = lean_nat_dec_le(v___x_4784_, v___x_4785_);
lean_dec(v___x_4784_);
if (v___x_4786_ == 0)
{
lean_object* v_val_4787_; lean_object* v___x_4789_; 
v_val_4787_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0_spec__1___redArg(v_buckets_x27_4780_);
if (v_isShared_4761_ == 0)
{
lean_ctor_set(v___x_4760_, 1, v_val_4787_);
lean_ctor_set(v___x_4760_, 0, v_size_x27_4778_);
v___x_4789_ = v___x_4760_;
goto v_reusejp_4788_;
}
else
{
lean_object* v_reuseFailAlloc_4790_; 
v_reuseFailAlloc_4790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4790_, 0, v_size_x27_4778_);
lean_ctor_set(v_reuseFailAlloc_4790_, 1, v_val_4787_);
v___x_4789_ = v_reuseFailAlloc_4790_;
goto v_reusejp_4788_;
}
v_reusejp_4788_:
{
return v___x_4789_;
}
}
else
{
lean_object* v___x_4792_; 
if (v_isShared_4761_ == 0)
{
lean_ctor_set(v___x_4760_, 1, v_buckets_x27_4780_);
lean_ctor_set(v___x_4760_, 0, v_size_x27_4778_);
v___x_4792_ = v___x_4760_;
goto v_reusejp_4791_;
}
else
{
lean_object* v_reuseFailAlloc_4793_; 
v_reuseFailAlloc_4793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4793_, 0, v_size_x27_4778_);
lean_ctor_set(v_reuseFailAlloc_4793_, 1, v_buckets_x27_4780_);
v___x_4792_ = v_reuseFailAlloc_4793_;
goto v_reusejp_4791_;
}
v_reusejp_4791_:
{
return v___x_4792_;
}
}
}
else
{
lean_object* v___x_4794_; lean_object* v_buckets_x27_4795_; lean_object* v___x_4796_; lean_object* v___x_4797_; lean_object* v___x_4799_; 
lean_inc(v_bkt_4775_);
v___x_4794_ = lean_box(0);
v_buckets_x27_4795_ = lean_array_uset(v_buckets_4758_, v___x_4774_, v___x_4794_);
v___x_4796_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0_spec__0___redArg(v_a_4755_, v_b_4756_, v_bkt_4775_);
v___x_4797_ = lean_array_uset(v_buckets_x27_4795_, v___x_4774_, v___x_4796_);
if (v_isShared_4761_ == 0)
{
lean_ctor_set(v___x_4760_, 1, v___x_4797_);
v___x_4799_ = v___x_4760_;
goto v_reusejp_4798_;
}
else
{
lean_object* v_reuseFailAlloc_4800_; 
v_reuseFailAlloc_4800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4800_, 0, v_size_4757_);
lean_ctor_set(v_reuseFailAlloc_4800_, 1, v___x_4797_);
v___x_4799_ = v_reuseFailAlloc_4800_;
goto v_reusejp_4798_;
}
v_reusejp_4798_:
{
return v___x_4799_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1___redArg(lean_object* v_x_4802_, lean_object* v_x_4803_){
_start:
{
if (lean_obj_tag(v_x_4803_) == 0)
{
return v_x_4802_;
}
else
{
lean_object* v_value_4804_; uint8_t v_overrideDocument_4805_; 
v_value_4804_ = lean_ctor_get(v_x_4803_, 1);
lean_inc(v_value_4804_);
v_overrideDocument_4805_ = lean_ctor_get_uint8(v_value_4804_, sizeof(void*)*2);
if (v_overrideDocument_4805_ == 0)
{
lean_object* v_key_4806_; lean_object* v_tail_4807_; lean_object* v___x_4808_; lean_object* v___x_4809_; 
v_key_4806_ = lean_ctor_get(v_x_4803_, 0);
lean_inc(v_key_4806_);
v_tail_4807_ = lean_ctor_get(v_x_4803_, 2);
lean_inc(v_tail_4807_);
lean_dec_ref_known(v_x_4803_, 3);
v___x_4808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4808_, 0, v_value_4804_);
v___x_4809_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go_spec__0___redArg(v_x_4802_, v_key_4806_, v___x_4808_);
v_x_4802_ = v___x_4809_;
v_x_4803_ = v_tail_4807_;
goto _start;
}
else
{
lean_object* v_key_4811_; lean_object* v_tail_4812_; lean_object* v___x_4813_; lean_object* v___x_4814_; 
v_key_4811_ = lean_ctor_get(v_x_4803_, 0);
lean_inc(v_key_4811_);
v_tail_4812_ = lean_ctor_get(v_x_4803_, 2);
lean_inc(v_tail_4812_);
lean_dec_ref_known(v_x_4803_, 3);
v___x_4813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4813_, 0, v_value_4804_);
v___x_4814_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0___redArg(v_x_4802_, v_key_4811_, v___x_4813_);
v_x_4802_ = v___x_4814_;
v_x_4803_ = v_tail_4812_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__2(lean_object* v_s_4816_, lean_object* v_as_4817_, size_t v_i_4818_, size_t v_stop_4819_, lean_object* v_b_4820_){
_start:
{
uint8_t v___x_4821_; 
v___x_4821_ = lean_usize_dec_eq(v_i_4818_, v_stop_4819_);
if (v___x_4821_ == 0)
{
lean_object* v___x_4822_; lean_object* v___x_4823_; size_t v___x_4824_; size_t v___x_4825_; 
v___x_4822_ = lean_array_uget_borrowed(v_as_4817_, v_i_4818_);
lean_inc(v___x_4822_);
v___x_4823_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1___redArg(v_b_4820_, v___x_4822_);
v___x_4824_ = ((size_t)1ULL);
v___x_4825_ = lean_usize_add(v_i_4818_, v___x_4824_);
v_i_4818_ = v___x_4825_;
v_b_4820_ = v___x_4823_;
goto _start;
}
else
{
return v_b_4820_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__2___boxed(lean_object* v_s_4827_, lean_object* v_as_4828_, lean_object* v_i_4829_, lean_object* v_stop_4830_, lean_object* v_b_4831_){
_start:
{
size_t v_i_boxed_4832_; size_t v_stop_boxed_4833_; lean_object* v_res_4834_; 
v_i_boxed_4832_ = lean_unbox_usize(v_i_4829_);
lean_dec(v_i_4829_);
v_stop_boxed_4833_ = lean_unbox_usize(v_stop_4830_);
lean_dec(v_stop_4830_);
v_res_4834_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__2(v_s_4827_, v_as_4828_, v_i_boxed_4832_, v_stop_boxed_4833_, v_b_4831_);
lean_dec_ref(v_as_4828_);
lean_dec_ref(v_s_4827_);
return v_res_4834_;
}
}
static lean_object* _init_l_Lean_Markdown_buildRefTable___closed__0(void){
_start:
{
lean_object* v___x_4835_; lean_object* v___x_4836_; lean_object* v___x_4837_; 
v___x_4835_ = lean_box(0);
v___x_4836_ = lean_unsigned_to_nat(16u);
v___x_4837_ = lean_mk_array(v___x_4836_, v___x_4835_);
return v___x_4837_;
}
}
static lean_object* _init_l_Lean_Markdown_buildRefTable___closed__1(void){
_start:
{
lean_object* v___x_4838_; lean_object* v___x_4839_; lean_object* v___x_4840_; 
v___x_4838_ = lean_obj_once(&l_Lean_Markdown_buildRefTable___closed__0, &l_Lean_Markdown_buildRefTable___closed__0_once, _init_l_Lean_Markdown_buildRefTable___closed__0);
v___x_4839_ = lean_unsigned_to_nat(0u);
v___x_4840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4840_, 0, v___x_4839_);
lean_ctor_set(v___x_4840_, 1, v___x_4838_);
return v___x_4840_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_buildRefTable(lean_object* v_s_4841_, lean_object* v_blocks_4842_, lean_object* v_externalRefs_4843_){
_start:
{
lean_object* v___x_4844_; lean_object* v___x_4845_; lean_object* v___x_4846_; lean_object* v___x_4847_; lean_object* v_snd_4848_; lean_object* v_size_4849_; lean_object* v_buckets_4850_; lean_object* v_buckets_4852_; lean_object* v___y_4859_; lean_object* v___y_4867_; lean_object* v___y_4868_; lean_object* v___y_4869_; lean_object* v___y_4870_; lean_object* v___y_4873_; lean_object* v___y_4874_; lean_object* v___y_4875_; lean_object* v___y_4876_; lean_object* v___y_4879_; lean_object* v___x_4885_; lean_object* v___x_4886_; uint8_t v___x_4887_; 
v___x_4844_ = lean_unsigned_to_nat(0u);
v___x_4845_ = lean_obj_once(&l_Lean_Markdown_buildRefTable___closed__0, &l_Lean_Markdown_buildRefTable___closed__0_once, _init_l_Lean_Markdown_buildRefTable___closed__0);
v___x_4846_ = lean_obj_once(&l_Lean_Markdown_buildRefTable___closed__1, &l_Lean_Markdown_buildRefTable___closed__1_once, _init_l_Lean_Markdown_buildRefTable___closed__1);
lean_inc_ref(v_s_4841_);
v___x_4847_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_buildRefTable_go(v_s_4841_, v_blocks_4842_, v___x_4846_);
v_snd_4848_ = lean_ctor_get(v___x_4847_, 1);
lean_inc(v_snd_4848_);
lean_dec_ref(v___x_4847_);
v_size_4849_ = lean_ctor_get(v_externalRefs_4843_, 0);
v_buckets_4850_ = lean_ctor_get(v_externalRefs_4843_, 1);
v___x_4885_ = lean_mk_empty_array_with_capacity(v_size_4849_);
v___x_4886_ = lean_array_get_size(v_buckets_4850_);
v___x_4887_ = lean_nat_dec_lt(v___x_4844_, v___x_4886_);
if (v___x_4887_ == 0)
{
v___y_4879_ = v___x_4885_;
goto v___jp_4878_;
}
else
{
size_t v___x_4888_; size_t v___x_4889_; lean_object* v___x_4890_; 
v___x_4888_ = ((size_t)0ULL);
v___x_4889_ = lean_usize_of_nat(v___x_4886_);
v___x_4890_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__6(v_buckets_4850_, v___x_4888_, v___x_4889_, v___x_4885_);
v___y_4879_ = v___x_4890_;
goto v___jp_4878_;
}
v___jp_4851_:
{
lean_object* v___x_4853_; uint8_t v___x_4854_; 
v___x_4853_ = lean_array_get_size(v_buckets_4852_);
v___x_4854_ = lean_nat_dec_lt(v___x_4844_, v___x_4853_);
if (v___x_4854_ == 0)
{
lean_dec_ref(v_buckets_4852_);
lean_dec_ref(v_s_4841_);
return v_snd_4848_;
}
else
{
size_t v___x_4855_; size_t v___x_4856_; lean_object* v___x_4857_; 
v___x_4855_ = ((size_t)0ULL);
v___x_4856_ = lean_usize_of_nat(v___x_4853_);
v___x_4857_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__2(v_s_4841_, v_buckets_4852_, v___x_4855_, v___x_4856_, v_snd_4848_);
lean_dec_ref(v_buckets_4852_);
lean_dec_ref(v_s_4841_);
return v___x_4857_;
}
}
v___jp_4858_:
{
lean_object* v___x_4860_; uint8_t v___x_4861_; 
v___x_4860_ = lean_array_get_size(v___y_4859_);
v___x_4861_ = lean_nat_dec_lt(v___x_4844_, v___x_4860_);
if (v___x_4861_ == 0)
{
lean_dec_ref(v___y_4859_);
v_buckets_4852_ = v___x_4845_;
goto v___jp_4851_;
}
else
{
size_t v___x_4862_; size_t v___x_4863_; lean_object* v___x_4864_; lean_object* v_buckets_4865_; 
v___x_4862_ = ((size_t)0ULL);
v___x_4863_ = lean_usize_of_nat(v___x_4860_);
v___x_4864_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Markdown_buildRefTable_spec__3(v___y_4859_, v___x_4862_, v___x_4863_, v___x_4846_);
lean_dec_ref(v___y_4859_);
v_buckets_4865_ = lean_ctor_get(v___x_4864_, 1);
lean_inc_ref(v_buckets_4865_);
lean_dec_ref(v___x_4864_);
v_buckets_4852_ = v_buckets_4865_;
goto v___jp_4851_;
}
}
v___jp_4866_:
{
lean_object* v___x_4871_; 
v___x_4871_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg(v___y_4867_, v___y_4868_, v___y_4869_, v___y_4870_);
lean_dec(v___y_4870_);
lean_dec(v___y_4867_);
v___y_4859_ = v___x_4871_;
goto v___jp_4858_;
}
v___jp_4872_:
{
uint8_t v___x_4877_; 
v___x_4877_ = lean_nat_dec_le(v___y_4876_, v___y_4874_);
if (v___x_4877_ == 0)
{
lean_dec(v___y_4874_);
lean_inc(v___y_4876_);
v___y_4867_ = v___y_4873_;
v___y_4868_ = v___y_4875_;
v___y_4869_ = v___y_4876_;
v___y_4870_ = v___y_4876_;
goto v___jp_4866_;
}
else
{
v___y_4867_ = v___y_4873_;
v___y_4868_ = v___y_4875_;
v___y_4869_ = v___y_4876_;
v___y_4870_ = v___y_4874_;
goto v___jp_4866_;
}
}
v___jp_4878_:
{
lean_object* v___x_4880_; uint8_t v___x_4881_; 
v___x_4880_ = lean_array_get_size(v___y_4879_);
v___x_4881_ = lean_nat_dec_eq(v___x_4880_, v___x_4844_);
if (v___x_4881_ == 0)
{
lean_object* v___x_4882_; lean_object* v___x_4883_; uint8_t v___x_4884_; 
v___x_4882_ = lean_unsigned_to_nat(1u);
v___x_4883_ = lean_nat_sub(v___x_4880_, v___x_4882_);
v___x_4884_ = lean_nat_dec_le(v___x_4844_, v___x_4883_);
if (v___x_4884_ == 0)
{
lean_inc(v___x_4883_);
v___y_4873_ = v___x_4880_;
v___y_4874_ = v___x_4883_;
v___y_4875_ = v___y_4879_;
v___y_4876_ = v___x_4883_;
goto v___jp_4872_;
}
else
{
v___y_4873_ = v___x_4880_;
v___y_4874_ = v___x_4883_;
v___y_4875_ = v___y_4879_;
v___y_4876_ = v___x_4844_;
goto v___jp_4872_;
}
}
else
{
v___y_4859_ = v___y_4879_;
goto v___jp_4858_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_buildRefTable___boxed(lean_object* v_s_4891_, lean_object* v_blocks_4892_, lean_object* v_externalRefs_4893_){
_start:
{
lean_object* v_res_4894_; 
v_res_4894_ = l_Lean_Markdown_buildRefTable(v_s_4891_, v_blocks_4892_, v_externalRefs_4893_);
lean_dec_ref(v_externalRefs_4893_);
lean_dec_ref(v_blocks_4892_);
return v_res_4894_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0(lean_object* v_00_u03b2_4895_, lean_object* v_m_4896_, lean_object* v_a_4897_, lean_object* v_b_4898_){
_start:
{
lean_object* v___x_4899_; 
v___x_4899_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0___redArg(v_m_4896_, v_a_4897_, v_b_4898_);
return v___x_4899_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1(lean_object* v_s_4900_, lean_object* v_x_4901_, lean_object* v_x_4902_){
_start:
{
lean_object* v___x_4903_; 
v___x_4903_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1___redArg(v_x_4901_, v_x_4902_);
return v___x_4903_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1___boxed(lean_object* v_s_4904_, lean_object* v_x_4905_, lean_object* v_x_4906_){
_start:
{
lean_object* v_res_4907_; 
v_res_4907_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Markdown_buildRefTable_spec__1(v_s_4904_, v_x_4905_, v_x_4906_);
lean_dec_ref(v_s_4904_);
return v_res_4907_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4(lean_object* v_n_4908_, lean_object* v_as_4909_, lean_object* v_lo_4910_, lean_object* v_hi_4911_, lean_object* v_w_4912_, lean_object* v_hlo_4913_, lean_object* v_hhi_4914_){
_start:
{
lean_object* v___x_4915_; 
v___x_4915_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___redArg(v_n_4908_, v_as_4909_, v_lo_4910_, v_hi_4911_);
return v___x_4915_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4___boxed(lean_object* v_n_4916_, lean_object* v_as_4917_, lean_object* v_lo_4918_, lean_object* v_hi_4919_, lean_object* v_w_4920_, lean_object* v_hlo_4921_, lean_object* v_hhi_4922_){
_start:
{
lean_object* v_res_4923_; 
v_res_4923_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4(v_n_4916_, v_as_4917_, v_lo_4918_, v_hi_4919_, v_w_4920_, v_hlo_4921_, v_hhi_4922_);
lean_dec(v_hi_4919_);
lean_dec(v_n_4916_);
return v_res_4923_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0_spec__0(lean_object* v_00_u03b2_4924_, lean_object* v_a_4925_, lean_object* v_b_4926_, lean_object* v_x_4927_){
_start:
{
lean_object* v___x_4928_; 
v___x_4928_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Markdown_buildRefTable_spec__0_spec__0___redArg(v_a_4925_, v_b_4926_, v_x_4927_);
return v___x_4928_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat(lean_object* v_n_4929_, lean_object* v_lo_4930_, lean_object* v_hi_4931_, lean_object* v_hhi_4932_, lean_object* v_fst_4933_, lean_object* v_snd_4934_, lean_object* v_as_4935_, lean_object* v_i_4936_, lean_object* v_k_4937_, lean_object* v_ilo_4938_, lean_object* v_ik_4939_, lean_object* v_w_4940_){
_start:
{
lean_object* v___x_4941_; 
v___x_4941_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg(v_n_4929_, v_lo_4930_, v_hi_4931_, v_fst_4933_, v_snd_4934_, v_as_4935_, v_i_4936_, v_k_4937_);
return v___x_4941_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___boxed(lean_object* v_n_4942_, lean_object* v_lo_4943_, lean_object* v_hi_4944_, lean_object* v_hhi_4945_, lean_object* v_fst_4946_, lean_object* v_snd_4947_, lean_object* v_as_4948_, lean_object* v_i_4949_, lean_object* v_k_4950_, lean_object* v_ilo_4951_, lean_object* v_ik_4952_, lean_object* v_w_4953_){
_start:
{
lean_object* v_res_4954_; 
v_res_4954_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat(v_n_4942_, v_lo_4943_, v_hi_4944_, v_hhi_4945_, v_fst_4946_, v_snd_4947_, v_as_4948_, v_i_4949_, v_k_4950_, v_ilo_4951_, v_ik_4952_, v_w_4953_);
lean_dec_ref(v_snd_4947_);
lean_dec_ref(v_fst_4946_);
lean_dec(v_hi_4944_);
lean_dec(v_lo_4943_);
lean_dec(v_n_4942_);
return v_res_4954_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5(lean_object* v_n_4955_, lean_object* v_lo_4956_, lean_object* v_hi_4957_, lean_object* v_hhi_4958_, lean_object* v_pivot_4959_, lean_object* v_as_4960_, lean_object* v_i_4961_, lean_object* v_k_4962_, lean_object* v_ilo_4963_, lean_object* v_ik_4964_, lean_object* v_w_4965_){
_start:
{
lean_object* v___f_4966_; lean_object* v___f_4967_; lean_object* v___x_4968_; 
v___f_4966_ = lean_ctor_get(v_pivot_4959_, 0);
v___f_4967_ = lean_ctor_get(v_pivot_4959_, 1);
v___x_4968_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___flat___redArg(v_n_4955_, v_lo_4956_, v_hi_4957_, v___f_4966_, v___f_4967_, v_as_4960_, v_i_4961_, v_k_4962_);
return v___x_4968_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5___boxed(lean_object* v_n_4969_, lean_object* v_lo_4970_, lean_object* v_hi_4971_, lean_object* v_hhi_4972_, lean_object* v_pivot_4973_, lean_object* v_as_4974_, lean_object* v_i_4975_, lean_object* v_k_4976_, lean_object* v_ilo_4977_, lean_object* v_ik_4978_, lean_object* v_w_4979_){
_start:
{
lean_object* v_res_4980_; 
v_res_4980_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Markdown_buildRefTable_spec__4_spec__5(v_n_4969_, v_lo_4970_, v_hi_4971_, v_hhi_4972_, v_pivot_4973_, v_as_4974_, v_i_4975_, v_k_4976_, v_ilo_4977_, v_ik_4978_, v_w_4979_);
lean_dec_ref(v_pivot_4973_);
lean_dec(v_hi_4971_);
lean_dec(v_lo_4970_);
lean_dec(v_n_4969_);
return v_res_4980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseBlocks(lean_object* v_s_4981_, lean_object* v_indent_4982_){
_start:
{
lean_object* v___x_4983_; lean_object* v___x_4984_; 
lean_inc_ref(v_s_4981_);
v___x_4983_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlocksRaw(v_s_4981_, v_indent_4982_);
v___x_4984_ = l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_postProcessRefDefs(v_s_4981_, v___x_4983_);
lean_dec_ref(v___x_4983_);
lean_dec_ref(v_s_4981_);
return v___x_4984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseBlocks___boxed(lean_object* v_s_4985_, lean_object* v_indent_4986_){
_start:
{
lean_object* v_res_4987_; 
v_res_4987_ = l_Lean_Markdown_parseBlocks(v_s_4985_, v_indent_4986_);
lean_dec(v_indent_4986_);
return v_res_4987_;
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Compare(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Block(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Parser_RefDef(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Parser_Cursor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Parser_BlockZipper(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Parser_Html(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Parser_Block(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_RefDef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_Cursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_BlockZipper(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_Html(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0___boxed__const__1 = _init_l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f_spec__1___flat___redArg___usize___closed__0___boxed__const__1);
l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0___boxed__const__1 = _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__0___boxed__const__1);
l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1___boxed__const__1 = _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1___boxed__const__1();
lean_mark_persistent(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseAtxHeading_x3f___closed__1___boxed__const__1);
l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0___boxed__const__1 = _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseBlockquoteMarker_x3f___closed__0___boxed__const__1);
l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5___boxed__const__1 = _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5___boxed__const__1();
lean_mark_persistent(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__5___boxed__const__1);
l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11___boxed__const__1 = _init_l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11___boxed__const__1();
lean_mark_persistent(l___private_Lean_Data_Markdown_Parser_Block_0__Lean_Markdown_parseHtmlBlockStart_x3f___closed__11___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Parser_Block(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Compare(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Block(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Parser_RefDef(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Parser_Cursor(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Parser_BlockZipper(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Parser_Html(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Parser_Block(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Parser_RefDef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Parser_Cursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Parser_BlockZipper(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Parser_Html(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Parser_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Parser_Block(builtin);
}
#ifdef __cplusplus
}
#endif
