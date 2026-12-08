// Lean compiler output
// Module: Lean.Data.Markdown.Parser.BlockZipper
// Imports: import Init public import Lean.Data.Markdown.Block public import Lean.Data.Markdown.Parser.Html public import Lean.Data.Markdown.Parser.Children import Lean.Data.Markdown.InlineSource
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
lean_object* l_Lean_Markdown_InlineSource_ofLines(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_Children_push(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Lean_Markdown_Children_flushLists(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_Children_setPendingList(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Markdown_Children_empty___redArg();
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Markdown_Lines_singleton___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_Children_takePendingList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_blockquote_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_blockquote_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_blockquote_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_listItem_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_listItem_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_listItem_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___closed__0 = (const lean_object*)&l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___closed__0_value)}};
static const lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___closed__1 = (const lean_object*)&l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer___boxed(lean_object*);
static lean_once_cell_t l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0;
static lean_once_cell_t l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_paragraph_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_paragraph_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_paragraph_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_fencedCode_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_fencedCode_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_fencedCode_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_indentedCode_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_indentedCode_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_indentedCode_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_html_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_html_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_html_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenLeaf_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenLeaf_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenLeaf(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenLeaf___boxed(lean_object*);
static const lean_array_object l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__0 = (const lean_object*)&l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Markdown_BlockZipper_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_BlockZipper_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_empty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_empty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_top_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_top_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_top_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_top_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_leafToBlock(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_leafToBlock___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyChildren___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyChildren(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyChildren___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyGetChildren___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyGetChildren(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyGetChildren___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeLeaf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeLeaf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_listLikeFloor(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_listLikeFloor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordBlankLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordBlankLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordContentLine___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordContentLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordContentLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeContainer(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeContainer___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openBlockquote(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openBlockquote___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Markdown_BlockZipper_openItem___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Markdown_BlockZipper_openItem___closed__0 = (const lean_object*)&l_Lean_Markdown_BlockZipper_openItem___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openItem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openItem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openLeaf(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openLeaf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_addBlock(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_addBlock___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyLeaf___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyLeaf(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyLeaf___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendParagraph___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendParagraph(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendParagraph___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendFencedCode___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendFencedCode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendFencedCode___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendHtml___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendHtml(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendHtml___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeFencedCode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeFencedCode___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg___closed__0 = (const lean_object*)&l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddLine(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddLine___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddBlank___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddBlank(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddBlank___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushBlockquoteMarker_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushBlockquoteMarker_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushBlockquoteMarker_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_finalize(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_finalize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Markdown_OpenContainer_ctorIdx___impl___redArg(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorIdx___impl(lean_object* v_s_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_tag_nat(v_x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorIdx___impl___boxed(lean_object* v_s_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_Lean_Markdown_OpenContainer_ctorIdx___impl(v_s_8_, v_x_9_);
lean_dec_ref(v_x_9_);
lean_dec_ref(v_s_8_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorElim___redArg(lean_object* v_t_11_, lean_object* v_k_12_){
_start:
{
if (lean_obj_tag(v_t_11_) == 0)
{
lean_object* v_markers_13_; lean_object* v___x_14_; 
v_markers_13_ = lean_ctor_get(v_t_11_, 0);
lean_inc_ref(v_markers_13_);
lean_dec_ref_known(v_t_11_, 1);
v___x_14_ = lean_apply_1(v_k_12_, v_markers_13_);
return v___x_14_;
}
else
{
lean_object* v_list_15_; lean_object* v_marker_16_; lean_object* v_contentColumn_17_; lean_object* v___x_18_; 
v_list_15_ = lean_ctor_get(v_t_11_, 0);
lean_inc_ref(v_list_15_);
v_marker_16_ = lean_ctor_get(v_t_11_, 1);
lean_inc_ref(v_marker_16_);
v_contentColumn_17_ = lean_ctor_get(v_t_11_, 2);
lean_inc(v_contentColumn_17_);
lean_dec_ref_known(v_t_11_, 3);
v___x_18_ = lean_apply_3(v_k_12_, v_list_15_, v_marker_16_, v_contentColumn_17_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorElim(lean_object* v_s_19_, lean_object* v_motive_20_, lean_object* v_ctorIdx_21_, lean_object* v_t_22_, lean_object* v_h_23_, lean_object* v_k_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = l_Lean_Markdown_OpenContainer_ctorElim___redArg(v_t_22_, v_k_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_ctorElim___boxed(lean_object* v_s_26_, lean_object* v_motive_27_, lean_object* v_ctorIdx_28_, lean_object* v_t_29_, lean_object* v_h_30_, lean_object* v_k_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lean_Markdown_OpenContainer_ctorElim(v_s_26_, v_motive_27_, v_ctorIdx_28_, v_t_29_, v_h_30_, v_k_31_);
lean_dec(v_ctorIdx_28_);
lean_dec_ref(v_s_26_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_blockquote_elim___redArg(lean_object* v_t_33_, lean_object* v_blockquote_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_Markdown_OpenContainer_ctorElim___redArg(v_t_33_, v_blockquote_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_blockquote_elim(lean_object* v_s_36_, lean_object* v_motive_37_, lean_object* v_t_38_, lean_object* v_h_39_, lean_object* v_blockquote_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Lean_Markdown_OpenContainer_ctorElim___redArg(v_t_38_, v_blockquote_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_blockquote_elim___boxed(lean_object* v_s_42_, lean_object* v_motive_43_, lean_object* v_t_44_, lean_object* v_h_45_, lean_object* v_blockquote_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Lean_Markdown_OpenContainer_blockquote_elim(v_s_42_, v_motive_43_, v_t_44_, v_h_45_, v_blockquote_46_);
lean_dec_ref(v_s_42_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_listItem_elim___redArg(lean_object* v_t_48_, lean_object* v_listItem_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = l_Lean_Markdown_OpenContainer_ctorElim___redArg(v_t_48_, v_listItem_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_listItem_elim(lean_object* v_s_51_, lean_object* v_motive_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_listItem_55_){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lean_Markdown_OpenContainer_ctorElim___redArg(v_t_53_, v_listItem_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenContainer_listItem_elim___boxed(lean_object* v_s_57_, lean_object* v_motive_58_, lean_object* v_t_59_, lean_object* v_h_60_, lean_object* v_listItem_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_Markdown_OpenContainer_listItem_elim(v_s_57_, v_motive_58_, v_t_59_, v_h_60_, v_listItem_61_);
lean_dec_ref(v_s_57_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___redArg(){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = ((lean_object*)(l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___closed__1));
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___redArg___boxed(lean_object* v___dummy_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Lean_Markdown_instInhabitedOpenContainer_default___redArg();
return v_res_70_;
}
}
static lean_object* _init_l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0(void){
_start:
{
lean_object* v___x_71_; 
v___x_71_ = l_Lean_Markdown_instInhabitedOpenContainer_default___redArg();
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default(lean_object* v_s_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0, &l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer_default___boxed(lean_object* v_s_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Lean_Markdown_instInhabitedOpenContainer_default(v_s_74_);
lean_dec_ref(v_s_74_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer___redArg(){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0, &l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer___redArg___boxed(lean_object* v___dummy_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l_Lean_Markdown_instInhabitedOpenContainer___redArg();
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer(lean_object* v_a_80_){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0, &l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenContainer___boxed(lean_object* v_a_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Lean_Markdown_instInhabitedOpenContainer(v_a_82_);
lean_dec_ref(v_a_82_);
return v_res_83_;
}
}
static lean_object* _init_l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = l_Lean_Markdown_Children_empty___redArg();
return v___x_84_;
}
}
static lean_object* _init_l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__1(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_85_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0, &l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0);
v___x_86_ = lean_obj_once(&l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0, &l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedOpenContainer_default___closed__0);
v___x_87_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_87_, 0, v___x_86_);
lean_ctor_set(v___x_87_, 1, v___x_85_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___redArg(){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__1, &l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__1_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__1);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___boxed(lean_object* v___dummy_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Lean_Markdown_instInhabitedZipperFrame_default___redArg();
return v_res_91_;
}
}
static lean_object* _init_l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0(void){
_start:
{
lean_object* v___x_92_; 
v___x_92_ = l_Lean_Markdown_instInhabitedZipperFrame_default___redArg();
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default(lean_object* v_s_93_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0, &l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame_default___boxed(lean_object* v_s_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Lean_Markdown_instInhabitedZipperFrame_default(v_s_95_);
lean_dec_ref(v_s_95_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame___redArg(){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0, &l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame___redArg___boxed(lean_object* v___dummy_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Lean_Markdown_instInhabitedZipperFrame___redArg();
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame(lean_object* v_a_101_){
_start:
{
lean_object* v___x_102_; 
v___x_102_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0, &l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___closed__0);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedZipperFrame___boxed(lean_object* v_a_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Lean_Markdown_instInhabitedZipperFrame(v_a_103_);
lean_dec_ref(v_a_103_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorIdx___impl___redArg(lean_object* v_x_105_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = lean_obj_tag_nat(v_x_105_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorIdx___impl___redArg___boxed(lean_object* v_x_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_Lean_Markdown_OpenLeaf_ctorIdx___impl___redArg(v_x_107_);
lean_dec_ref(v_x_107_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorIdx___impl(lean_object* v_s_109_, lean_object* v_x_110_){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = lean_obj_tag_nat(v_x_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorIdx___impl___boxed(lean_object* v_s_112_, lean_object* v_x_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l_Lean_Markdown_OpenLeaf_ctorIdx___impl(v_s_112_, v_x_113_);
lean_dec_ref(v_x_113_);
lean_dec_ref(v_s_112_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorElim___redArg(lean_object* v_t_115_, lean_object* v_k_116_){
_start:
{
switch(lean_obj_tag(v_t_115_))
{
case 0:
{
lean_object* v_lines_117_; lean_object* v___x_118_; 
v_lines_117_ = lean_ctor_get(v_t_115_, 0);
lean_inc_ref(v_lines_117_);
lean_dec_ref_known(v_t_115_, 1);
v___x_118_ = lean_apply_1(v_k_116_, v_lines_117_);
return v___x_118_;
}
case 1:
{
lean_object* v_info_119_; lean_object* v_openFence_120_; lean_object* v_lines_121_; lean_object* v___x_122_; 
v_info_119_ = lean_ctor_get(v_t_115_, 0);
lean_inc_ref(v_info_119_);
v_openFence_120_ = lean_ctor_get(v_t_115_, 1);
lean_inc_ref(v_openFence_120_);
v_lines_121_ = lean_ctor_get(v_t_115_, 2);
lean_inc_ref(v_lines_121_);
lean_dec_ref_known(v_t_115_, 3);
v___x_122_ = lean_apply_3(v_k_116_, v_info_119_, v_openFence_120_, v_lines_121_);
return v___x_122_;
}
case 2:
{
lean_object* v_lines_123_; lean_object* v_pendingBlanks_124_; lean_object* v___x_125_; 
v_lines_123_ = lean_ctor_get(v_t_115_, 0);
lean_inc_ref(v_lines_123_);
v_pendingBlanks_124_ = lean_ctor_get(v_t_115_, 1);
lean_inc_ref(v_pendingBlanks_124_);
lean_dec_ref_known(v_t_115_, 2);
v___x_125_ = lean_apply_2(v_k_116_, v_lines_123_, v_pendingBlanks_124_);
return v___x_125_;
}
default: 
{
uint8_t v_kind_126_; lean_object* v_lines_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v_kind_126_ = lean_ctor_get_uint8(v_t_115_, sizeof(void*)*1);
v_lines_127_ = lean_ctor_get(v_t_115_, 0);
lean_inc_ref(v_lines_127_);
lean_dec_ref_known(v_t_115_, 1);
v___x_128_ = lean_box(v_kind_126_);
v___x_129_ = lean_apply_2(v_k_116_, v___x_128_, v_lines_127_);
return v___x_129_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorElim(lean_object* v_s_130_, lean_object* v_motive_131_, lean_object* v_ctorIdx_132_, lean_object* v_t_133_, lean_object* v_h_134_, lean_object* v_k_135_){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_133_, v_k_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_ctorElim___boxed(lean_object* v_s_137_, lean_object* v_motive_138_, lean_object* v_ctorIdx_139_, lean_object* v_t_140_, lean_object* v_h_141_, lean_object* v_k_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Lean_Markdown_OpenLeaf_ctorElim(v_s_137_, v_motive_138_, v_ctorIdx_139_, v_t_140_, v_h_141_, v_k_142_);
lean_dec(v_ctorIdx_139_);
lean_dec_ref(v_s_137_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_paragraph_elim___redArg(lean_object* v_t_144_, lean_object* v_paragraph_145_){
_start:
{
lean_object* v___x_146_; 
v___x_146_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_144_, v_paragraph_145_);
return v___x_146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_paragraph_elim(lean_object* v_s_147_, lean_object* v_motive_148_, lean_object* v_t_149_, lean_object* v_h_150_, lean_object* v_paragraph_151_){
_start:
{
lean_object* v___x_152_; 
v___x_152_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_149_, v_paragraph_151_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_paragraph_elim___boxed(lean_object* v_s_153_, lean_object* v_motive_154_, lean_object* v_t_155_, lean_object* v_h_156_, lean_object* v_paragraph_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l_Lean_Markdown_OpenLeaf_paragraph_elim(v_s_153_, v_motive_154_, v_t_155_, v_h_156_, v_paragraph_157_);
lean_dec_ref(v_s_153_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_fencedCode_elim___redArg(lean_object* v_t_159_, lean_object* v_fencedCode_160_){
_start:
{
lean_object* v___x_161_; 
v___x_161_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_159_, v_fencedCode_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_fencedCode_elim(lean_object* v_s_162_, lean_object* v_motive_163_, lean_object* v_t_164_, lean_object* v_h_165_, lean_object* v_fencedCode_166_){
_start:
{
lean_object* v___x_167_; 
v___x_167_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_164_, v_fencedCode_166_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_fencedCode_elim___boxed(lean_object* v_s_168_, lean_object* v_motive_169_, lean_object* v_t_170_, lean_object* v_h_171_, lean_object* v_fencedCode_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Lean_Markdown_OpenLeaf_fencedCode_elim(v_s_168_, v_motive_169_, v_t_170_, v_h_171_, v_fencedCode_172_);
lean_dec_ref(v_s_168_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_indentedCode_elim___redArg(lean_object* v_t_174_, lean_object* v_indentedCode_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_174_, v_indentedCode_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_indentedCode_elim(lean_object* v_s_177_, lean_object* v_motive_178_, lean_object* v_t_179_, lean_object* v_h_180_, lean_object* v_indentedCode_181_){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_179_, v_indentedCode_181_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_indentedCode_elim___boxed(lean_object* v_s_183_, lean_object* v_motive_184_, lean_object* v_t_185_, lean_object* v_h_186_, lean_object* v_indentedCode_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l_Lean_Markdown_OpenLeaf_indentedCode_elim(v_s_183_, v_motive_184_, v_t_185_, v_h_186_, v_indentedCode_187_);
lean_dec_ref(v_s_183_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_html_elim___redArg(lean_object* v_t_189_, lean_object* v_html_190_){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_189_, v_html_190_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_html_elim(lean_object* v_s_192_, lean_object* v_motive_193_, lean_object* v_t_194_, lean_object* v_h_195_, lean_object* v_html_196_){
_start:
{
lean_object* v___x_197_; 
v___x_197_ = l_Lean_Markdown_OpenLeaf_ctorElim___redArg(v_t_194_, v_html_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_OpenLeaf_html_elim___boxed(lean_object* v_s_198_, lean_object* v_motive_199_, lean_object* v_t_200_, lean_object* v_h_201_, lean_object* v_html_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = l_Lean_Markdown_OpenLeaf_html_elim(v_s_198_, v_motive_199_, v_t_200_, v_h_201_, v_html_202_);
lean_dec_ref(v_s_198_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenLeaf_default(lean_object* v_s_204_){
_start:
{
lean_object* v_startInclusive_205_; lean_object* v_endExclusive_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v_startInclusive_205_ = lean_ctor_get(v_s_204_, 1);
v_endExclusive_206_ = lean_ctor_get(v_s_204_, 2);
v___x_207_ = lean_nat_sub(v_endExclusive_206_, v_startInclusive_205_);
lean_inc(v___x_207_);
v___x_208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
lean_ctor_set(v___x_208_, 1, v___x_207_);
v___x_209_ = l_Lean_Markdown_Lines_singleton___redArg(v___x_208_);
v___x_210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenLeaf_default___boxed(lean_object* v_s_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l_Lean_Markdown_instInhabitedOpenLeaf_default(v_s_211_);
lean_dec_ref(v_s_211_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenLeaf(lean_object* v_a_213_){
_start:
{
lean_object* v___x_214_; 
v___x_214_ = l_Lean_Markdown_instInhabitedOpenLeaf_default(v_a_213_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedOpenLeaf___boxed(lean_object* v_a_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l_Lean_Markdown_instInhabitedOpenLeaf(v_a_215_);
lean_dec_ref(v_a_215_);
return v_res_216_;
}
}
static lean_object* _init_l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1(void){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_219_ = lean_box(0);
v___x_220_ = ((lean_object*)(l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__0));
v___x_221_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0, &l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0);
v___x_222_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set(v___x_222_, 1, v___x_220_);
lean_ctor_set(v___x_222_, 2, v___x_219_);
lean_ctor_set(v___x_222_, 3, v___x_219_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___redArg(){
_start:
{
lean_object* v___x_224_; 
v___x_224_ = lean_obj_once(&l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1, &l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1_once, _init_l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___boxed(lean_object* v___dummy_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = l_Lean_Markdown_instInhabitedBlockZipper_default___redArg();
return v_res_226_;
}
}
static lean_object* _init_l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0(void){
_start:
{
lean_object* v___x_227_; 
v___x_227_ = l_Lean_Markdown_instInhabitedBlockZipper_default___redArg();
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default(lean_object* v_s_228_){
_start:
{
lean_object* v___x_229_; 
v___x_229_ = lean_obj_once(&l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0, &l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper_default___boxed(lean_object* v_s_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l_Lean_Markdown_instInhabitedBlockZipper_default(v_s_230_);
lean_dec_ref(v_s_230_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper___redArg(){
_start:
{
lean_object* v___x_233_; 
v___x_233_ = lean_obj_once(&l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0, &l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper___redArg___boxed(lean_object* v___dummy_234_){
_start:
{
lean_object* v_res_235_; 
v_res_235_ = l_Lean_Markdown_instInhabitedBlockZipper___redArg();
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper(lean_object* v_a_236_){
_start:
{
lean_object* v___x_237_; 
v___x_237_ = lean_obj_once(&l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0, &l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0_once, _init_l_Lean_Markdown_instInhabitedBlockZipper_default___closed__0);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_instInhabitedBlockZipper___boxed(lean_object* v_a_238_){
_start:
{
lean_object* v_res_239_; 
v_res_239_ = l_Lean_Markdown_instInhabitedBlockZipper(v_a_238_);
lean_dec_ref(v_a_238_);
return v_res_239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_empty___redArg(){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = lean_obj_once(&l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1, &l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1_once, _init_l_Lean_Markdown_instInhabitedBlockZipper_default___redArg___closed__1);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_empty___redArg___boxed(lean_object* v___dummy_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_Lean_Markdown_BlockZipper_empty___redArg();
return v_res_243_;
}
}
static lean_object* _init_l_Lean_Markdown_BlockZipper_empty___closed__0(void){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = l_Lean_Markdown_BlockZipper_empty___redArg();
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_empty(lean_object* v_s_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = lean_obj_once(&l_Lean_Markdown_BlockZipper_empty___closed__0, &l_Lean_Markdown_BlockZipper_empty___closed__0_once, _init_l_Lean_Markdown_BlockZipper_empty___closed__0);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_empty___boxed(lean_object* v_s_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = l_Lean_Markdown_BlockZipper_empty(v_s_247_);
lean_dec_ref(v_s_247_);
return v_res_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_top_x3f___redArg(lean_object* v_z_249_){
_start:
{
lean_object* v_spine_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; uint8_t v___x_254_; 
v_spine_250_ = lean_ctor_get(v_z_249_, 1);
v___x_251_ = lean_array_get_size(v_spine_250_);
v___x_252_ = lean_unsigned_to_nat(1u);
v___x_253_ = lean_nat_sub(v___x_251_, v___x_252_);
v___x_254_ = lean_nat_dec_lt(v___x_253_, v___x_251_);
if (v___x_254_ == 0)
{
lean_object* v___x_255_; 
lean_dec(v___x_253_);
v___x_255_ = lean_box(0);
return v___x_255_;
}
else
{
lean_object* v___x_256_; lean_object* v_container_257_; lean_object* v___x_258_; 
v___x_256_ = lean_array_fget_borrowed(v_spine_250_, v___x_253_);
lean_dec(v___x_253_);
v_container_257_ = lean_ctor_get(v___x_256_, 0);
lean_inc_ref(v_container_257_);
v___x_258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_258_, 0, v_container_257_);
return v___x_258_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_top_x3f___redArg___boxed(lean_object* v_z_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = l_Lean_Markdown_BlockZipper_top_x3f___redArg(v_z_259_);
lean_dec_ref(v_z_259_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_top_x3f(lean_object* v_s_261_, lean_object* v_z_262_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l_Lean_Markdown_BlockZipper_top_x3f___redArg(v_z_262_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_top_x3f___boxed(lean_object* v_s_264_, lean_object* v_z_265_){
_start:
{
lean_object* v_res_266_; 
v_res_266_ = l_Lean_Markdown_BlockZipper_top_x3f(v_s_264_, v_z_265_);
lean_dec_ref(v_z_265_);
lean_dec_ref(v_s_264_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_leafToBlock(lean_object* v_s_267_, lean_object* v_x_268_){
_start:
{
switch(lean_obj_tag(v_x_268_))
{
case 0:
{
lean_object* v_lines_269_; lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_277_; 
v_lines_269_ = lean_ctor_get(v_x_268_, 0);
v_isSharedCheck_277_ = !lean_is_exclusive(v_x_268_);
if (v_isSharedCheck_277_ == 0)
{
v___x_271_ = v_x_268_;
v_isShared_272_ = v_isSharedCheck_277_;
goto v_resetjp_270_;
}
else
{
lean_inc(v_lines_269_);
lean_dec(v_x_268_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_277_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v___x_273_; lean_object* v___x_275_; 
v___x_273_ = l_Lean_Markdown_InlineSource_ofLines(v_s_267_, v_lines_269_);
if (v_isShared_272_ == 0)
{
lean_ctor_set(v___x_271_, 0, v___x_273_);
v___x_275_ = v___x_271_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v___x_273_);
v___x_275_ = v_reuseFailAlloc_276_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
return v___x_275_;
}
}
}
case 1:
{
lean_object* v_info_278_; lean_object* v_openFence_279_; lean_object* v_lines_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v_info_278_ = lean_ctor_get(v_x_268_, 0);
lean_inc_ref(v_info_278_);
v_openFence_279_ = lean_ctor_get(v_x_268_, 1);
lean_inc_ref(v_openFence_279_);
v_lines_280_ = lean_ctor_get(v_x_268_, 2);
lean_inc_ref(v_lines_280_);
lean_dec_ref_known(v_x_268_, 3);
v___x_281_ = lean_box(0);
v___x_282_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_282_, 0, v_info_278_);
lean_ctor_set(v___x_282_, 1, v_openFence_279_);
lean_ctor_set(v___x_282_, 2, v___x_281_);
lean_ctor_set(v___x_282_, 3, v_lines_280_);
return v___x_282_;
}
case 2:
{
lean_object* v_lines_283_; lean_object* v___x_284_; 
v_lines_283_ = lean_ctor_get(v_x_268_, 0);
lean_inc_ref(v_lines_283_);
lean_dec_ref_known(v_x_268_, 2);
v___x_284_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_284_, 0, v_lines_283_);
return v___x_284_;
}
default: 
{
lean_object* v_lines_285_; lean_object* v___x_286_; 
v_lines_285_ = lean_ctor_get(v_x_268_, 0);
lean_inc_ref(v_lines_285_);
lean_dec_ref_known(v_x_268_, 1);
v___x_286_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_286_, 0, v_lines_285_);
return v___x_286_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_leafToBlock___boxed(lean_object* v_s_287_, lean_object* v_x_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l_Lean_Markdown_BlockZipper_leafToBlock(v_s_287_, v_x_288_);
lean_dec_ref(v_s_287_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyChildren___redArg(lean_object* v_z_290_, lean_object* v_f_291_){
_start:
{
lean_object* v_document_292_; lean_object* v_spine_293_; lean_object* v_openLeaf_x3f_294_; lean_object* v_blankLineFloor_x3f_295_; lean_object* v___x_297_; uint8_t v_isShared_298_; uint8_t v_isSharedCheck_329_; 
v_document_292_ = lean_ctor_get(v_z_290_, 0);
v_spine_293_ = lean_ctor_get(v_z_290_, 1);
v_openLeaf_x3f_294_ = lean_ctor_get(v_z_290_, 2);
v_blankLineFloor_x3f_295_ = lean_ctor_get(v_z_290_, 3);
v_isSharedCheck_329_ = !lean_is_exclusive(v_z_290_);
if (v_isSharedCheck_329_ == 0)
{
v___x_297_ = v_z_290_;
v_isShared_298_ = v_isSharedCheck_329_;
goto v_resetjp_296_;
}
else
{
lean_inc(v_blankLineFloor_x3f_295_);
lean_inc(v_openLeaf_x3f_294_);
lean_inc(v_spine_293_);
lean_inc(v_document_292_);
lean_dec(v_z_290_);
v___x_297_ = lean_box(0);
v_isShared_298_ = v_isSharedCheck_329_;
goto v_resetjp_296_;
}
v_resetjp_296_:
{
lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_299_ = lean_array_get_size(v_spine_293_);
v___x_300_ = lean_unsigned_to_nat(0u);
v___x_301_ = lean_nat_dec_eq(v___x_299_, v___x_300_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_302_ = lean_unsigned_to_nat(1u);
v___x_303_ = lean_nat_sub(v___x_299_, v___x_302_);
v___x_304_ = lean_nat_dec_lt(v___x_303_, v___x_299_);
if (v___x_304_ == 0)
{
lean_object* v___x_306_; 
lean_dec(v___x_303_);
lean_dec_ref(v_f_291_);
if (v_isShared_298_ == 0)
{
v___x_306_ = v___x_297_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_document_292_);
lean_ctor_set(v_reuseFailAlloc_307_, 1, v_spine_293_);
lean_ctor_set(v_reuseFailAlloc_307_, 2, v_openLeaf_x3f_294_);
lean_ctor_set(v_reuseFailAlloc_307_, 3, v_blankLineFloor_x3f_295_);
v___x_306_ = v_reuseFailAlloc_307_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
return v___x_306_;
}
}
else
{
lean_object* v_v_308_; lean_object* v_container_309_; lean_object* v_children_310_; lean_object* v___x_312_; uint8_t v_isShared_313_; uint8_t v_isSharedCheck_324_; 
v_v_308_ = lean_array_fget(v_spine_293_, v___x_303_);
v_container_309_ = lean_ctor_get(v_v_308_, 0);
v_children_310_ = lean_ctor_get(v_v_308_, 1);
v_isSharedCheck_324_ = !lean_is_exclusive(v_v_308_);
if (v_isSharedCheck_324_ == 0)
{
v___x_312_ = v_v_308_;
v_isShared_313_ = v_isSharedCheck_324_;
goto v_resetjp_311_;
}
else
{
lean_inc(v_children_310_);
lean_inc(v_container_309_);
lean_dec(v_v_308_);
v___x_312_ = lean_box(0);
v_isShared_313_ = v_isSharedCheck_324_;
goto v_resetjp_311_;
}
v_resetjp_311_:
{
lean_object* v___x_314_; lean_object* v_xs_x27_315_; lean_object* v___x_316_; lean_object* v___x_318_; 
v___x_314_ = lean_box(0);
v_xs_x27_315_ = lean_array_fset(v_spine_293_, v___x_303_, v___x_314_);
v___x_316_ = lean_apply_1(v_f_291_, v_children_310_);
if (v_isShared_313_ == 0)
{
lean_ctor_set(v___x_312_, 1, v___x_316_);
v___x_318_ = v___x_312_;
goto v_reusejp_317_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v_container_309_);
lean_ctor_set(v_reuseFailAlloc_323_, 1, v___x_316_);
v___x_318_ = v_reuseFailAlloc_323_;
goto v_reusejp_317_;
}
v_reusejp_317_:
{
lean_object* v___x_319_; lean_object* v___x_321_; 
v___x_319_ = lean_array_fset(v_xs_x27_315_, v___x_303_, v___x_318_);
lean_dec(v___x_303_);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 1, v___x_319_);
v___x_321_ = v___x_297_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v_document_292_);
lean_ctor_set(v_reuseFailAlloc_322_, 1, v___x_319_);
lean_ctor_set(v_reuseFailAlloc_322_, 2, v_openLeaf_x3f_294_);
lean_ctor_set(v_reuseFailAlloc_322_, 3, v_blankLineFloor_x3f_295_);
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
}
else
{
lean_object* v___x_325_; lean_object* v___x_327_; 
v___x_325_ = lean_apply_1(v_f_291_, v_document_292_);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 0, v___x_325_);
v___x_327_ = v___x_297_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v___x_325_);
lean_ctor_set(v_reuseFailAlloc_328_, 1, v_spine_293_);
lean_ctor_set(v_reuseFailAlloc_328_, 2, v_openLeaf_x3f_294_);
lean_ctor_set(v_reuseFailAlloc_328_, 3, v_blankLineFloor_x3f_295_);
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
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyChildren(lean_object* v_s_330_, lean_object* v_z_331_, lean_object* v_f_332_){
_start:
{
lean_object* v_document_333_; lean_object* v_spine_334_; lean_object* v_openLeaf_x3f_335_; lean_object* v_blankLineFloor_x3f_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_370_; 
v_document_333_ = lean_ctor_get(v_z_331_, 0);
v_spine_334_ = lean_ctor_get(v_z_331_, 1);
v_openLeaf_x3f_335_ = lean_ctor_get(v_z_331_, 2);
v_blankLineFloor_x3f_336_ = lean_ctor_get(v_z_331_, 3);
v_isSharedCheck_370_ = !lean_is_exclusive(v_z_331_);
if (v_isSharedCheck_370_ == 0)
{
v___x_338_ = v_z_331_;
v_isShared_339_ = v_isSharedCheck_370_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_blankLineFloor_x3f_336_);
lean_inc(v_openLeaf_x3f_335_);
lean_inc(v_spine_334_);
lean_inc(v_document_333_);
lean_dec(v_z_331_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_370_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v___x_340_; lean_object* v___x_341_; uint8_t v___x_342_; 
v___x_340_ = lean_array_get_size(v_spine_334_);
v___x_341_ = lean_unsigned_to_nat(0u);
v___x_342_ = lean_nat_dec_eq(v___x_340_, v___x_341_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; lean_object* v___x_344_; uint8_t v___x_345_; 
v___x_343_ = lean_unsigned_to_nat(1u);
v___x_344_ = lean_nat_sub(v___x_340_, v___x_343_);
v___x_345_ = lean_nat_dec_lt(v___x_344_, v___x_340_);
if (v___x_345_ == 0)
{
lean_object* v___x_347_; 
lean_dec(v___x_344_);
lean_dec_ref(v_f_332_);
if (v_isShared_339_ == 0)
{
v___x_347_ = v___x_338_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_document_333_);
lean_ctor_set(v_reuseFailAlloc_348_, 1, v_spine_334_);
lean_ctor_set(v_reuseFailAlloc_348_, 2, v_openLeaf_x3f_335_);
lean_ctor_set(v_reuseFailAlloc_348_, 3, v_blankLineFloor_x3f_336_);
v___x_347_ = v_reuseFailAlloc_348_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
return v___x_347_;
}
}
else
{
lean_object* v_v_349_; lean_object* v_container_350_; lean_object* v_children_351_; lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_365_; 
v_v_349_ = lean_array_fget(v_spine_334_, v___x_344_);
v_container_350_ = lean_ctor_get(v_v_349_, 0);
v_children_351_ = lean_ctor_get(v_v_349_, 1);
v_isSharedCheck_365_ = !lean_is_exclusive(v_v_349_);
if (v_isSharedCheck_365_ == 0)
{
v___x_353_ = v_v_349_;
v_isShared_354_ = v_isSharedCheck_365_;
goto v_resetjp_352_;
}
else
{
lean_inc(v_children_351_);
lean_inc(v_container_350_);
lean_dec(v_v_349_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_365_;
goto v_resetjp_352_;
}
v_resetjp_352_:
{
lean_object* v___x_355_; lean_object* v_xs_x27_356_; lean_object* v___x_357_; lean_object* v___x_359_; 
v___x_355_ = lean_box(0);
v_xs_x27_356_ = lean_array_fset(v_spine_334_, v___x_344_, v___x_355_);
v___x_357_ = lean_apply_1(v_f_332_, v_children_351_);
if (v_isShared_354_ == 0)
{
lean_ctor_set(v___x_353_, 1, v___x_357_);
v___x_359_ = v___x_353_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v_container_350_);
lean_ctor_set(v_reuseFailAlloc_364_, 1, v___x_357_);
v___x_359_ = v_reuseFailAlloc_364_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
lean_object* v___x_360_; lean_object* v___x_362_; 
v___x_360_ = lean_array_fset(v_xs_x27_356_, v___x_344_, v___x_359_);
lean_dec(v___x_344_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 1, v___x_360_);
v___x_362_ = v___x_338_;
goto v_reusejp_361_;
}
else
{
lean_object* v_reuseFailAlloc_363_; 
v_reuseFailAlloc_363_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_363_, 0, v_document_333_);
lean_ctor_set(v_reuseFailAlloc_363_, 1, v___x_360_);
lean_ctor_set(v_reuseFailAlloc_363_, 2, v_openLeaf_x3f_335_);
lean_ctor_set(v_reuseFailAlloc_363_, 3, v_blankLineFloor_x3f_336_);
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
}
else
{
lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_366_ = lean_apply_1(v_f_332_, v_document_333_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 0, v___x_366_);
v___x_368_ = v___x_338_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
lean_ctor_set(v_reuseFailAlloc_369_, 1, v_spine_334_);
lean_ctor_set(v_reuseFailAlloc_369_, 2, v_openLeaf_x3f_335_);
lean_ctor_set(v_reuseFailAlloc_369_, 3, v_blankLineFloor_x3f_336_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyChildren___boxed(lean_object* v_s_371_, lean_object* v_z_372_, lean_object* v_f_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyChildren(v_s_371_, v_z_372_, v_f_373_);
lean_dec_ref(v_s_371_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyGetChildren___redArg(lean_object* v_z_375_, lean_object* v_f_376_){
_start:
{
lean_object* v_document_377_; lean_object* v_spine_378_; lean_object* v_openLeaf_x3f_379_; lean_object* v_blankLineFloor_x3f_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_427_; 
v_document_377_ = lean_ctor_get(v_z_375_, 0);
v_spine_378_ = lean_ctor_get(v_z_375_, 1);
v_openLeaf_x3f_379_ = lean_ctor_get(v_z_375_, 2);
v_blankLineFloor_x3f_380_ = lean_ctor_get(v_z_375_, 3);
v_isSharedCheck_427_ = !lean_is_exclusive(v_z_375_);
if (v_isSharedCheck_427_ == 0)
{
v___x_382_ = v_z_375_;
v_isShared_383_ = v_isSharedCheck_427_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_blankLineFloor_x3f_380_);
lean_inc(v_openLeaf_x3f_379_);
lean_inc(v_spine_378_);
lean_inc(v_document_377_);
lean_dec(v_z_375_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_427_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v___x_384_; lean_object* v___x_385_; uint8_t v___x_386_; 
v___x_384_ = lean_unsigned_to_nat(0u);
v___x_385_ = lean_array_get_size(v_spine_378_);
v___x_386_ = lean_nat_dec_lt(v___x_384_, v___x_385_);
if (v___x_386_ == 0)
{
lean_object* v___x_387_; lean_object* v_fst_388_; lean_object* v_snd_389_; lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_399_; 
v___x_387_ = lean_apply_1(v_f_376_, v_document_377_);
v_fst_388_ = lean_ctor_get(v___x_387_, 0);
v_snd_389_ = lean_ctor_get(v___x_387_, 1);
v_isSharedCheck_399_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_399_ == 0)
{
v___x_391_ = v___x_387_;
v_isShared_392_ = v_isSharedCheck_399_;
goto v_resetjp_390_;
}
else
{
lean_inc(v_snd_389_);
lean_inc(v_fst_388_);
lean_dec(v___x_387_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_399_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
lean_object* v___x_394_; 
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 0, v_fst_388_);
v___x_394_ = v___x_382_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v_fst_388_);
lean_ctor_set(v_reuseFailAlloc_398_, 1, v_spine_378_);
lean_ctor_set(v_reuseFailAlloc_398_, 2, v_openLeaf_x3f_379_);
lean_ctor_set(v_reuseFailAlloc_398_, 3, v_blankLineFloor_x3f_380_);
v___x_394_ = v_reuseFailAlloc_398_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
lean_object* v___x_396_; 
if (v_isShared_392_ == 0)
{
lean_ctor_set(v___x_391_, 0, v___x_394_);
v___x_396_ = v___x_391_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v___x_394_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v_snd_389_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
return v___x_396_;
}
}
}
}
else
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v_frame_402_; lean_object* v_container_403_; lean_object* v_children_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_426_; 
v___x_400_ = lean_unsigned_to_nat(1u);
v___x_401_ = lean_nat_sub(v___x_385_, v___x_400_);
v_frame_402_ = lean_array_fget(v_spine_378_, v___x_401_);
lean_dec(v___x_401_);
v_container_403_ = lean_ctor_get(v_frame_402_, 0);
v_children_404_ = lean_ctor_get(v_frame_402_, 1);
v_isSharedCheck_426_ = !lean_is_exclusive(v_frame_402_);
if (v_isSharedCheck_426_ == 0)
{
v___x_406_ = v_frame_402_;
v_isShared_407_ = v_isSharedCheck_426_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_children_404_);
lean_inc(v_container_403_);
lean_dec(v_frame_402_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_426_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_408_; lean_object* v_fst_409_; lean_object* v_snd_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_425_; 
v___x_408_ = lean_apply_1(v_f_376_, v_children_404_);
v_fst_409_ = lean_ctor_get(v___x_408_, 0);
v_snd_410_ = lean_ctor_get(v___x_408_, 1);
v_isSharedCheck_425_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_425_ == 0)
{
v___x_412_ = v___x_408_;
v_isShared_413_ = v_isSharedCheck_425_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_snd_410_);
lean_inc(v_fst_409_);
lean_dec(v___x_408_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_425_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
lean_object* v_spine_414_; lean_object* v___x_416_; 
v_spine_414_ = lean_array_pop(v_spine_378_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 1, v_fst_409_);
v___x_416_ = v___x_406_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v_container_403_);
lean_ctor_set(v_reuseFailAlloc_424_, 1, v_fst_409_);
v___x_416_ = v_reuseFailAlloc_424_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
lean_object* v___x_417_; lean_object* v___x_419_; 
v___x_417_ = lean_array_push(v_spine_414_, v___x_416_);
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 1, v___x_417_);
v___x_419_ = v___x_382_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v_document_377_);
lean_ctor_set(v_reuseFailAlloc_423_, 1, v___x_417_);
lean_ctor_set(v_reuseFailAlloc_423_, 2, v_openLeaf_x3f_379_);
lean_ctor_set(v_reuseFailAlloc_423_, 3, v_blankLineFloor_x3f_380_);
v___x_419_ = v_reuseFailAlloc_423_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
lean_object* v___x_421_; 
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 0, v___x_419_);
v___x_421_ = v___x_412_;
goto v_reusejp_420_;
}
else
{
lean_object* v_reuseFailAlloc_422_; 
v_reuseFailAlloc_422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_422_, 0, v___x_419_);
lean_ctor_set(v_reuseFailAlloc_422_, 1, v_snd_410_);
v___x_421_ = v_reuseFailAlloc_422_;
goto v_reusejp_420_;
}
v_reusejp_420_:
{
return v___x_421_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyGetChildren(lean_object* v_s_428_, lean_object* v_00_u03b1_429_, lean_object* v_z_430_, lean_object* v_f_431_){
_start:
{
lean_object* v_document_432_; lean_object* v_spine_433_; lean_object* v_openLeaf_x3f_434_; lean_object* v_blankLineFloor_x3f_435_; lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_482_; 
v_document_432_ = lean_ctor_get(v_z_430_, 0);
v_spine_433_ = lean_ctor_get(v_z_430_, 1);
v_openLeaf_x3f_434_ = lean_ctor_get(v_z_430_, 2);
v_blankLineFloor_x3f_435_ = lean_ctor_get(v_z_430_, 3);
v_isSharedCheck_482_ = !lean_is_exclusive(v_z_430_);
if (v_isSharedCheck_482_ == 0)
{
v___x_437_ = v_z_430_;
v_isShared_438_ = v_isSharedCheck_482_;
goto v_resetjp_436_;
}
else
{
lean_inc(v_blankLineFloor_x3f_435_);
lean_inc(v_openLeaf_x3f_434_);
lean_inc(v_spine_433_);
lean_inc(v_document_432_);
lean_dec(v_z_430_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_482_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v___x_439_; lean_object* v___x_440_; uint8_t v___x_441_; 
v___x_439_ = lean_unsigned_to_nat(0u);
v___x_440_ = lean_array_get_size(v_spine_433_);
v___x_441_ = lean_nat_dec_lt(v___x_439_, v___x_440_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; lean_object* v_fst_443_; lean_object* v_snd_444_; lean_object* v___x_446_; uint8_t v_isShared_447_; uint8_t v_isSharedCheck_454_; 
v___x_442_ = lean_apply_1(v_f_431_, v_document_432_);
v_fst_443_ = lean_ctor_get(v___x_442_, 0);
v_snd_444_ = lean_ctor_get(v___x_442_, 1);
v_isSharedCheck_454_ = !lean_is_exclusive(v___x_442_);
if (v_isSharedCheck_454_ == 0)
{
v___x_446_ = v___x_442_;
v_isShared_447_ = v_isSharedCheck_454_;
goto v_resetjp_445_;
}
else
{
lean_inc(v_snd_444_);
lean_inc(v_fst_443_);
lean_dec(v___x_442_);
v___x_446_ = lean_box(0);
v_isShared_447_ = v_isSharedCheck_454_;
goto v_resetjp_445_;
}
v_resetjp_445_:
{
lean_object* v___x_449_; 
if (v_isShared_438_ == 0)
{
lean_ctor_set(v___x_437_, 0, v_fst_443_);
v___x_449_ = v___x_437_;
goto v_reusejp_448_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v_fst_443_);
lean_ctor_set(v_reuseFailAlloc_453_, 1, v_spine_433_);
lean_ctor_set(v_reuseFailAlloc_453_, 2, v_openLeaf_x3f_434_);
lean_ctor_set(v_reuseFailAlloc_453_, 3, v_blankLineFloor_x3f_435_);
v___x_449_ = v_reuseFailAlloc_453_;
goto v_reusejp_448_;
}
v_reusejp_448_:
{
lean_object* v___x_451_; 
if (v_isShared_447_ == 0)
{
lean_ctor_set(v___x_446_, 0, v___x_449_);
v___x_451_ = v___x_446_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_452_; 
v_reuseFailAlloc_452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_452_, 0, v___x_449_);
lean_ctor_set(v_reuseFailAlloc_452_, 1, v_snd_444_);
v___x_451_ = v_reuseFailAlloc_452_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
return v___x_451_;
}
}
}
}
else
{
lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v_frame_457_; lean_object* v_container_458_; lean_object* v_children_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_481_; 
v___x_455_ = lean_unsigned_to_nat(1u);
v___x_456_ = lean_nat_sub(v___x_440_, v___x_455_);
v_frame_457_ = lean_array_fget(v_spine_433_, v___x_456_);
lean_dec(v___x_456_);
v_container_458_ = lean_ctor_get(v_frame_457_, 0);
v_children_459_ = lean_ctor_get(v_frame_457_, 1);
v_isSharedCheck_481_ = !lean_is_exclusive(v_frame_457_);
if (v_isSharedCheck_481_ == 0)
{
v___x_461_ = v_frame_457_;
v_isShared_462_ = v_isSharedCheck_481_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_children_459_);
lean_inc(v_container_458_);
lean_dec(v_frame_457_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_481_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
lean_object* v___x_463_; lean_object* v_fst_464_; lean_object* v_snd_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_480_; 
v___x_463_ = lean_apply_1(v_f_431_, v_children_459_);
v_fst_464_ = lean_ctor_get(v___x_463_, 0);
v_snd_465_ = lean_ctor_get(v___x_463_, 1);
v_isSharedCheck_480_ = !lean_is_exclusive(v___x_463_);
if (v_isSharedCheck_480_ == 0)
{
v___x_467_ = v___x_463_;
v_isShared_468_ = v_isSharedCheck_480_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_snd_465_);
lean_inc(v_fst_464_);
lean_dec(v___x_463_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_480_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v_spine_469_; lean_object* v___x_471_; 
v_spine_469_ = lean_array_pop(v_spine_433_);
if (v_isShared_462_ == 0)
{
lean_ctor_set(v___x_461_, 1, v_fst_464_);
v___x_471_ = v___x_461_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v_container_458_);
lean_ctor_set(v_reuseFailAlloc_479_, 1, v_fst_464_);
v___x_471_ = v_reuseFailAlloc_479_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
lean_object* v___x_472_; lean_object* v___x_474_; 
v___x_472_ = lean_array_push(v_spine_469_, v___x_471_);
if (v_isShared_438_ == 0)
{
lean_ctor_set(v___x_437_, 1, v___x_472_);
v___x_474_ = v___x_437_;
goto v_reusejp_473_;
}
else
{
lean_object* v_reuseFailAlloc_478_; 
v_reuseFailAlloc_478_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_478_, 0, v_document_432_);
lean_ctor_set(v_reuseFailAlloc_478_, 1, v___x_472_);
lean_ctor_set(v_reuseFailAlloc_478_, 2, v_openLeaf_x3f_434_);
lean_ctor_set(v_reuseFailAlloc_478_, 3, v_blankLineFloor_x3f_435_);
v___x_474_ = v_reuseFailAlloc_478_;
goto v_reusejp_473_;
}
v_reusejp_473_:
{
lean_object* v___x_476_; 
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 0, v___x_474_);
v___x_476_ = v___x_467_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v___x_474_);
lean_ctor_set(v_reuseFailAlloc_477_, 1, v_snd_465_);
v___x_476_ = v_reuseFailAlloc_477_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
return v___x_476_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyGetChildren___boxed(lean_object* v_s_483_, lean_object* v_00_u03b1_484_, lean_object* v_z_485_, lean_object* v_f_486_){
_start:
{
lean_object* v_res_487_; 
v_res_487_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyGetChildren(v_s_483_, v_00_u03b1_484_, v_z_485_, v_f_486_);
lean_dec_ref(v_s_483_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild(lean_object* v_s_488_, lean_object* v_z_489_, lean_object* v_b_490_){
_start:
{
lean_object* v_document_491_; lean_object* v_spine_492_; lean_object* v_openLeaf_x3f_493_; lean_object* v_blankLineFloor_x3f_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_528_; 
v_document_491_ = lean_ctor_get(v_z_489_, 0);
v_spine_492_ = lean_ctor_get(v_z_489_, 1);
v_openLeaf_x3f_493_ = lean_ctor_get(v_z_489_, 2);
v_blankLineFloor_x3f_494_ = lean_ctor_get(v_z_489_, 3);
v_isSharedCheck_528_ = !lean_is_exclusive(v_z_489_);
if (v_isSharedCheck_528_ == 0)
{
v___x_496_ = v_z_489_;
v_isShared_497_ = v_isSharedCheck_528_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_blankLineFloor_x3f_494_);
lean_inc(v_openLeaf_x3f_493_);
lean_inc(v_spine_492_);
lean_inc(v_document_491_);
lean_dec(v_z_489_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_528_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_498_; lean_object* v___x_499_; uint8_t v___x_500_; 
v___x_498_ = lean_array_get_size(v_spine_492_);
v___x_499_ = lean_unsigned_to_nat(0u);
v___x_500_ = lean_nat_dec_eq(v___x_498_, v___x_499_);
if (v___x_500_ == 0)
{
lean_object* v___x_501_; lean_object* v___x_502_; uint8_t v___x_503_; 
v___x_501_ = lean_unsigned_to_nat(1u);
v___x_502_ = lean_nat_sub(v___x_498_, v___x_501_);
v___x_503_ = lean_nat_dec_lt(v___x_502_, v___x_498_);
if (v___x_503_ == 0)
{
lean_object* v___x_505_; 
lean_dec(v___x_502_);
lean_dec_ref(v_b_490_);
if (v_isShared_497_ == 0)
{
v___x_505_ = v___x_496_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v_document_491_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v_spine_492_);
lean_ctor_set(v_reuseFailAlloc_506_, 2, v_openLeaf_x3f_493_);
lean_ctor_set(v_reuseFailAlloc_506_, 3, v_blankLineFloor_x3f_494_);
v___x_505_ = v_reuseFailAlloc_506_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
return v___x_505_;
}
}
else
{
lean_object* v_v_507_; lean_object* v_container_508_; lean_object* v_children_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_523_; 
v_v_507_ = lean_array_fget(v_spine_492_, v___x_502_);
v_container_508_ = lean_ctor_get(v_v_507_, 0);
v_children_509_ = lean_ctor_get(v_v_507_, 1);
v_isSharedCheck_523_ = !lean_is_exclusive(v_v_507_);
if (v_isSharedCheck_523_ == 0)
{
v___x_511_ = v_v_507_;
v_isShared_512_ = v_isSharedCheck_523_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_children_509_);
lean_inc(v_container_508_);
lean_dec(v_v_507_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_523_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
lean_object* v___x_513_; lean_object* v_xs_x27_514_; lean_object* v___x_515_; lean_object* v___x_517_; 
v___x_513_ = lean_box(0);
v_xs_x27_514_ = lean_array_fset(v_spine_492_, v___x_502_, v___x_513_);
v___x_515_ = l_Lean_Markdown_Children_push(v_s_488_, v_children_509_, v_b_490_);
if (v_isShared_512_ == 0)
{
lean_ctor_set(v___x_511_, 1, v___x_515_);
v___x_517_ = v___x_511_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_522_; 
v_reuseFailAlloc_522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_522_, 0, v_container_508_);
lean_ctor_set(v_reuseFailAlloc_522_, 1, v___x_515_);
v___x_517_ = v_reuseFailAlloc_522_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
lean_object* v___x_518_; lean_object* v___x_520_; 
v___x_518_ = lean_array_fset(v_xs_x27_514_, v___x_502_, v___x_517_);
lean_dec(v___x_502_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 1, v___x_518_);
v___x_520_ = v___x_496_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v_document_491_);
lean_ctor_set(v_reuseFailAlloc_521_, 1, v___x_518_);
lean_ctor_set(v_reuseFailAlloc_521_, 2, v_openLeaf_x3f_493_);
lean_ctor_set(v_reuseFailAlloc_521_, 3, v_blankLineFloor_x3f_494_);
v___x_520_ = v_reuseFailAlloc_521_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
return v___x_520_;
}
}
}
}
}
else
{
lean_object* v___x_524_; lean_object* v___x_526_; 
v___x_524_ = l_Lean_Markdown_Children_push(v_s_488_, v_document_491_, v_b_490_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 0, v___x_524_);
v___x_526_ = v___x_496_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_527_; 
v_reuseFailAlloc_527_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_527_, 0, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_527_, 1, v_spine_492_);
lean_ctor_set(v_reuseFailAlloc_527_, 2, v_openLeaf_x3f_493_);
lean_ctor_set(v_reuseFailAlloc_527_, 3, v_blankLineFloor_x3f_494_);
v___x_526_ = v_reuseFailAlloc_527_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
return v___x_526_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild___boxed(lean_object* v_s_529_, lean_object* v_z_530_, lean_object* v_b_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild(v_s_529_, v_z_530_, v_b_531_);
lean_dec_ref(v_s_529_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeLeaf(lean_object* v_s_533_, lean_object* v_z_534_){
_start:
{
lean_object* v_openLeaf_x3f_535_; 
v_openLeaf_x3f_535_ = lean_ctor_get(v_z_534_, 2);
if (lean_obj_tag(v_openLeaf_x3f_535_) == 0)
{
return v_z_534_;
}
else
{
lean_object* v_val_536_; lean_object* v___x_537_; lean_object* v_z_538_; lean_object* v_document_539_; lean_object* v_spine_540_; lean_object* v_blankLineFloor_x3f_541_; lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_549_; 
v_val_536_ = lean_ctor_get(v_openLeaf_x3f_535_, 0);
lean_inc(v_val_536_);
v___x_537_ = l_Lean_Markdown_BlockZipper_leafToBlock(v_s_533_, v_val_536_);
v_z_538_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild(v_s_533_, v_z_534_, v___x_537_);
v_document_539_ = lean_ctor_get(v_z_538_, 0);
v_spine_540_ = lean_ctor_get(v_z_538_, 1);
v_blankLineFloor_x3f_541_ = lean_ctor_get(v_z_538_, 3);
v_isSharedCheck_549_ = !lean_is_exclusive(v_z_538_);
if (v_isSharedCheck_549_ == 0)
{
lean_object* v_unused_550_; 
v_unused_550_ = lean_ctor_get(v_z_538_, 2);
lean_dec(v_unused_550_);
v___x_543_ = v_z_538_;
v_isShared_544_ = v_isSharedCheck_549_;
goto v_resetjp_542_;
}
else
{
lean_inc(v_blankLineFloor_x3f_541_);
lean_inc(v_spine_540_);
lean_inc(v_document_539_);
lean_dec(v_z_538_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_549_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v___x_545_; lean_object* v___x_547_; 
v___x_545_ = lean_box(0);
if (v_isShared_544_ == 0)
{
lean_ctor_set(v___x_543_, 2, v___x_545_);
v___x_547_ = v___x_543_;
goto v_reusejp_546_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v_document_539_);
lean_ctor_set(v_reuseFailAlloc_548_, 1, v_spine_540_);
lean_ctor_set(v_reuseFailAlloc_548_, 2, v___x_545_);
lean_ctor_set(v_reuseFailAlloc_548_, 3, v_blankLineFloor_x3f_541_);
v___x_547_ = v_reuseFailAlloc_548_;
goto v_reusejp_546_;
}
v_reusejp_546_:
{
return v___x_547_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeLeaf___boxed(lean_object* v_s_551_, lean_object* v_z_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_551_, v_z_552_);
lean_dec_ref(v_s_551_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___lam__0(lean_object* v___x_554_, lean_object* v___x_555_, lean_object* v_x_556_){
_start:
{
lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_557_, 0, v___x_554_);
lean_ctor_set(v___x_557_, 1, v___x_555_);
v___x_558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_558_, 0, v___x_557_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___lam__0___boxed(lean_object* v___x_559_, lean_object* v___x_560_, lean_object* v_x_561_){
_start:
{
lean_object* v_res_562_; 
v_res_562_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___lam__0(v___x_559_, v___x_560_, v_x_561_);
lean_dec(v_x_561_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg(lean_object* v___x_563_, lean_object* v_s_564_, lean_object* v_fst_565_, lean_object* v_snd_566_){
_start:
{
lean_object* v___x_567_; lean_object* v___x_568_; uint8_t v___x_569_; 
lean_dec(v_fst_565_);
v___x_567_ = lean_box(0);
v___x_568_ = lean_unsigned_to_nat(0u);
v___x_569_ = lean_nat_dec_lt(v___x_568_, v_snd_566_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; 
v___x_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_570_, 0, v___x_567_);
lean_ctor_set(v___x_570_, 1, v_snd_566_);
return v___x_570_;
}
else
{
lean_object* v___y_572_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; uint8_t v___x_581_; 
v___x_578_ = lean_unsigned_to_nat(1u);
v___x_579_ = lean_nat_sub(v_snd_566_, v___x_578_);
lean_dec(v_snd_566_);
v___x_580_ = lean_array_get_size(v___x_563_);
v___x_581_ = lean_nat_dec_lt(v___x_579_, v___x_580_);
if (v___x_581_ == 0)
{
lean_object* v___x_582_; 
v___x_582_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___lam__0(v___x_567_, v___x_579_, v___x_567_);
v___y_572_ = v___x_582_;
goto v___jp_571_;
}
else
{
lean_object* v___x_583_; lean_object* v_container_584_; 
v___x_583_ = lean_array_fget(v___x_563_, v___x_579_);
v_container_584_ = lean_ctor_get(v___x_583_, 0);
lean_inc_ref(v_container_584_);
if (lean_obj_tag(v_container_584_) == 0)
{
lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_593_; 
lean_dec(v___x_583_);
v_isSharedCheck_593_ = !lean_is_exclusive(v_container_584_);
if (v_isSharedCheck_593_ == 0)
{
lean_object* v_unused_594_; 
v_unused_594_ = lean_ctor_get(v_container_584_, 0);
lean_dec(v_unused_594_);
v___x_586_ = v_container_584_;
v_isShared_587_ = v_isSharedCheck_593_;
goto v_resetjp_585_;
}
else
{
lean_dec(v_container_584_);
v___x_586_ = lean_box(0);
v_isShared_587_ = v_isSharedCheck_593_;
goto v_resetjp_585_;
}
v_resetjp_585_:
{
lean_object* v___x_588_; lean_object* v___x_590_; 
v___x_588_ = lean_nat_add(v___x_579_, v___x_578_);
if (v_isShared_587_ == 0)
{
lean_ctor_set_tag(v___x_586_, 1);
lean_ctor_set(v___x_586_, 0, v___x_588_);
v___x_590_ = v___x_586_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_592_; 
v_reuseFailAlloc_592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_592_, 0, v___x_588_);
v___x_590_ = v_reuseFailAlloc_592_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
lean_object* v___x_591_; 
v___x_591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_591_, 0, v___x_590_);
lean_ctor_set(v___x_591_, 1, v___x_579_);
return v___x_591_;
}
}
}
else
{
lean_object* v_children_595_; lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_604_; 
v_children_595_ = lean_ctor_get(v___x_583_, 1);
v_isSharedCheck_604_ = !lean_is_exclusive(v___x_583_);
if (v_isSharedCheck_604_ == 0)
{
lean_object* v_unused_605_; 
v_unused_605_ = lean_ctor_get(v___x_583_, 0);
lean_dec(v_unused_605_);
v___x_597_ = v___x_583_;
v_isShared_598_ = v_isSharedCheck_604_;
goto v_resetjp_596_;
}
else
{
lean_inc(v_children_595_);
lean_dec(v___x_583_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_604_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
lean_object* v___x_600_; 
if (v_isShared_598_ == 0)
{
v___x_600_ = v___x_597_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_603_; 
v_reuseFailAlloc_603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_603_, 0, v_container_584_);
lean_ctor_set(v_reuseFailAlloc_603_, 1, v_children_595_);
v___x_600_ = v_reuseFailAlloc_603_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
lean_object* v___x_601_; lean_object* v___x_602_; 
v___x_601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_601_, 0, v___x_600_);
v___x_602_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___lam__0(v___x_567_, v___x_579_, v___x_601_);
lean_dec_ref_known(v___x_601_, 1);
v___y_572_ = v___x_602_;
goto v___jp_571_;
}
}
}
}
v___jp_571_:
{
if (lean_obj_tag(v___y_572_) == 0)
{
lean_object* v_a_573_; 
v_a_573_ = lean_ctor_get(v___y_572_, 0);
lean_inc(v_a_573_);
lean_dec_ref_known(v___y_572_, 1);
return v_a_573_;
}
else
{
lean_object* v_a_574_; lean_object* v___f_575_; lean_object* v___f_576_; 
v_a_574_ = lean_ctor_get(v___y_572_, 0);
lean_inc(v_a_574_);
lean_dec_ref_known(v___y_572_, 1);
v___f_575_ = lean_ctor_get(v_a_574_, 0);
lean_inc(v___f_575_);
v___f_576_ = lean_ctor_get(v_a_574_, 1);
lean_inc(v___f_576_);
lean_dec(v_a_574_);
v_fst_565_ = v___f_575_;
v_snd_566_ = v___f_576_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg___boxed(lean_object* v___x_606_, lean_object* v_s_607_, lean_object* v_fst_608_, lean_object* v_snd_609_){
_start:
{
lean_object* v_res_610_; 
v_res_610_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg(v___x_606_, v_s_607_, v_fst_608_, v_snd_609_);
lean_dec_ref(v_s_607_);
lean_dec_ref(v___x_606_);
return v_res_610_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_listLikeFloor(lean_object* v_s_611_, lean_object* v_z_612_){
_start:
{
lean_object* v_spine_613_; lean_object* v_i_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v_fst_617_; 
v_spine_613_ = lean_ctor_get(v_z_612_, 1);
v_i_614_ = lean_array_get_size(v_spine_613_);
v___x_615_ = lean_box(0);
v___x_616_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg(v_spine_613_, v_s_611_, v___x_615_, v_i_614_);
v_fst_617_ = lean_ctor_get(v___x_616_, 0);
lean_inc(v_fst_617_);
lean_dec_ref(v___x_616_);
if (lean_obj_tag(v_fst_617_) == 0)
{
lean_object* v___x_618_; 
v___x_618_ = lean_unsigned_to_nat(0u);
return v___x_618_;
}
else
{
lean_object* v_val_619_; 
v_val_619_ = lean_ctor_get(v_fst_617_, 0);
lean_inc(v_val_619_);
lean_dec_ref_known(v_fst_617_, 1);
return v_val_619_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_listLikeFloor___boxed(lean_object* v_s_620_, lean_object* v_z_621_){
_start:
{
lean_object* v_res_622_; 
v_res_622_ = l_Lean_Markdown_BlockZipper_listLikeFloor(v_s_620_, v_z_621_);
lean_dec_ref(v_z_621_);
lean_dec_ref(v_s_620_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat(lean_object* v___x_623_, lean_object* v_s_624_, lean_object* v_inst_625_, lean_object* v_fst_626_, lean_object* v_snd_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg(v___x_623_, v_s_624_, v_fst_626_, v_snd_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___boxed(lean_object* v___x_629_, lean_object* v_s_630_, lean_object* v_inst_631_, lean_object* v_fst_632_, lean_object* v_snd_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat(v___x_629_, v_s_630_, v_inst_631_, v_fst_632_, v_snd_633_);
lean_dec_ref(v_s_630_);
lean_dec_ref(v___x_629_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0(lean_object* v___x_635_, lean_object* v_s_636_, lean_object* v_inst_637_, lean_object* v_a_638_){
_start:
{
lean_object* v___f_639_; lean_object* v___f_640_; lean_object* v___x_641_; 
v___f_639_ = lean_ctor_get(v_a_638_, 0);
lean_inc(v___f_639_);
v___f_640_ = lean_ctor_get(v_a_638_, 1);
lean_inc(v___f_640_);
lean_dec_ref(v_a_638_);
v___x_641_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___flat___redArg(v___x_635_, v_s_636_, v___f_639_, v___f_640_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0___boxed(lean_object* v___x_642_, lean_object* v_s_643_, lean_object* v_inst_644_, lean_object* v_a_645_){
_start:
{
lean_object* v_res_646_; 
v_res_646_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_listLikeFloor_spec__0(v___x_642_, v_s_643_, v_inst_644_, v_a_645_);
lean_dec_ref(v_s_643_);
lean_dec_ref(v___x_642_);
return v_res_646_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordBlankLine(lean_object* v_s_647_, lean_object* v_z_648_){
_start:
{
lean_object* v_document_649_; lean_object* v_spine_650_; lean_object* v_openLeaf_x3f_651_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; uint8_t v___x_672_; 
v_document_649_ = lean_ctor_get(v_z_648_, 0);
lean_inc_ref(v_document_649_);
v_spine_650_ = lean_ctor_get(v_z_648_, 1);
lean_inc_ref(v_spine_650_);
v_openLeaf_x3f_651_ = lean_ctor_get(v_z_648_, 2);
lean_inc(v_openLeaf_x3f_651_);
v___x_669_ = lean_array_get_size(v_spine_650_);
v___x_670_ = lean_unsigned_to_nat(1u);
v___x_671_ = lean_nat_sub(v___x_669_, v___x_670_);
v___x_672_ = lean_nat_dec_lt(v___x_671_, v___x_669_);
if (v___x_672_ == 0)
{
lean_object* v_pendingList_x3f_673_; 
lean_dec(v___x_671_);
v_pendingList_x3f_673_ = lean_ctor_get(v_document_649_, 1);
if (lean_obj_tag(v_pendingList_x3f_673_) == 0)
{
lean_dec_ref(v_z_648_);
goto v___jp_666_;
}
else
{
goto v___jp_652_;
}
}
else
{
lean_object* v___x_674_; lean_object* v_container_675_; 
v___x_674_ = lean_array_fget_borrowed(v_spine_650_, v___x_671_);
lean_dec(v___x_671_);
v_container_675_ = lean_ctor_get(v___x_674_, 0);
if (lean_obj_tag(v_container_675_) == 1)
{
goto v___jp_652_;
}
else
{
lean_object* v_children_676_; lean_object* v_pendingList_x3f_677_; 
v_children_676_ = lean_ctor_get(v___x_674_, 1);
v_pendingList_x3f_677_ = lean_ctor_get(v_children_676_, 1);
if (lean_obj_tag(v_pendingList_x3f_677_) == 0)
{
lean_dec_ref(v_z_648_);
goto v___jp_666_;
}
else
{
goto v___jp_652_;
}
}
}
v___jp_652_:
{
lean_object* v___x_653_; lean_object* v___x_655_; uint8_t v_isShared_656_; uint8_t v_isSharedCheck_661_; 
v___x_653_ = l_Lean_Markdown_BlockZipper_listLikeFloor(v_s_647_, v_z_648_);
v_isSharedCheck_661_ = !lean_is_exclusive(v_z_648_);
if (v_isSharedCheck_661_ == 0)
{
lean_object* v_unused_662_; lean_object* v_unused_663_; lean_object* v_unused_664_; lean_object* v_unused_665_; 
v_unused_662_ = lean_ctor_get(v_z_648_, 3);
lean_dec(v_unused_662_);
v_unused_663_ = lean_ctor_get(v_z_648_, 2);
lean_dec(v_unused_663_);
v_unused_664_ = lean_ctor_get(v_z_648_, 1);
lean_dec(v_unused_664_);
v_unused_665_ = lean_ctor_get(v_z_648_, 0);
lean_dec(v_unused_665_);
v___x_655_ = v_z_648_;
v_isShared_656_ = v_isSharedCheck_661_;
goto v_resetjp_654_;
}
else
{
lean_dec(v_z_648_);
v___x_655_ = lean_box(0);
v_isShared_656_ = v_isSharedCheck_661_;
goto v_resetjp_654_;
}
v_resetjp_654_:
{
lean_object* v___x_657_; lean_object* v___x_659_; 
v___x_657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_657_, 0, v___x_653_);
if (v_isShared_656_ == 0)
{
lean_ctor_set(v___x_655_, 3, v___x_657_);
v___x_659_ = v___x_655_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v_document_649_);
lean_ctor_set(v_reuseFailAlloc_660_, 1, v_spine_650_);
lean_ctor_set(v_reuseFailAlloc_660_, 2, v_openLeaf_x3f_651_);
lean_ctor_set(v_reuseFailAlloc_660_, 3, v___x_657_);
v___x_659_ = v_reuseFailAlloc_660_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
return v___x_659_;
}
}
}
v___jp_666_:
{
lean_object* v___x_667_; lean_object* v___x_668_; 
v___x_667_ = lean_box(0);
v___x_668_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_668_, 0, v_document_649_);
lean_ctor_set(v___x_668_, 1, v_spine_650_);
lean_ctor_set(v___x_668_, 2, v_openLeaf_x3f_651_);
lean_ctor_set(v___x_668_, 3, v___x_667_);
return v___x_668_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordBlankLine___boxed(lean_object* v_s_678_, lean_object* v_z_679_){
_start:
{
lean_object* v_res_680_; 
v_res_680_ = l_Lean_Markdown_BlockZipper_recordBlankLine(v_s_678_, v_z_679_);
lean_dec_ref(v_s_678_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordContentLine___redArg(lean_object* v_z_681_){
_start:
{
lean_object* v_document_682_; lean_object* v_spine_683_; lean_object* v_openLeaf_x3f_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_692_; 
v_document_682_ = lean_ctor_get(v_z_681_, 0);
v_spine_683_ = lean_ctor_get(v_z_681_, 1);
v_openLeaf_x3f_684_ = lean_ctor_get(v_z_681_, 2);
v_isSharedCheck_692_ = !lean_is_exclusive(v_z_681_);
if (v_isSharedCheck_692_ == 0)
{
lean_object* v_unused_693_; 
v_unused_693_ = lean_ctor_get(v_z_681_, 3);
lean_dec(v_unused_693_);
v___x_686_ = v_z_681_;
v_isShared_687_ = v_isSharedCheck_692_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_openLeaf_x3f_684_);
lean_inc(v_spine_683_);
lean_inc(v_document_682_);
lean_dec(v_z_681_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_692_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v___x_688_; lean_object* v___x_690_; 
v___x_688_ = lean_box(0);
if (v_isShared_687_ == 0)
{
lean_ctor_set(v___x_686_, 3, v___x_688_);
v___x_690_ = v___x_686_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_document_682_);
lean_ctor_set(v_reuseFailAlloc_691_, 1, v_spine_683_);
lean_ctor_set(v_reuseFailAlloc_691_, 2, v_openLeaf_x3f_684_);
lean_ctor_set(v_reuseFailAlloc_691_, 3, v___x_688_);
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
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordContentLine(lean_object* v_s_694_, lean_object* v_z_695_){
_start:
{
lean_object* v___x_696_; 
v___x_696_ = l_Lean_Markdown_BlockZipper_recordContentLine___redArg(v_z_695_);
return v___x_696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_recordContentLine___boxed(lean_object* v_s_697_, lean_object* v_z_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Lean_Markdown_BlockZipper_recordContentLine(v_s_697_, v_z_698_);
lean_dec_ref(v_s_697_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___redArg(lean_object* v_z_700_, lean_object* v_floor_701_){
_start:
{
lean_object* v_document_702_; lean_object* v_spine_703_; lean_object* v_openLeaf_x3f_704_; lean_object* v_blankLineFloor_x3f_705_; lean_object* v___x_706_; lean_object* v___x_707_; uint8_t v___x_708_; 
v_document_702_ = lean_ctor_get(v_z_700_, 0);
v_spine_703_ = lean_ctor_get(v_z_700_, 1);
v_openLeaf_x3f_704_ = lean_ctor_get(v_z_700_, 2);
v_blankLineFloor_x3f_705_ = lean_ctor_get(v_z_700_, 3);
v___x_706_ = lean_array_get_size(v_spine_703_);
v___x_707_ = lean_unsigned_to_nat(0u);
v___x_708_ = lean_nat_dec_eq(v___x_706_, v___x_707_);
if (v___x_708_ == 0)
{
lean_object* v___x_709_; lean_object* v_top_710_; uint8_t v___x_711_; 
v___x_709_ = lean_unsigned_to_nat(1u);
v_top_710_ = lean_nat_sub(v___x_706_, v___x_709_);
v___x_711_ = lean_nat_dec_lt(v_top_710_, v_floor_701_);
if (v___x_711_ == 0)
{
lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_759_; 
lean_inc(v_blankLineFloor_x3f_705_);
lean_inc(v_openLeaf_x3f_704_);
lean_inc_ref(v_spine_703_);
lean_inc_ref(v_document_702_);
v_isSharedCheck_759_ = !lean_is_exclusive(v_z_700_);
if (v_isSharedCheck_759_ == 0)
{
lean_object* v_unused_760_; lean_object* v_unused_761_; lean_object* v_unused_762_; lean_object* v_unused_763_; 
v_unused_760_ = lean_ctor_get(v_z_700_, 3);
lean_dec(v_unused_760_);
v_unused_761_ = lean_ctor_get(v_z_700_, 2);
lean_dec(v_unused_761_);
v_unused_762_ = lean_ctor_get(v_z_700_, 1);
lean_dec(v_unused_762_);
v_unused_763_ = lean_ctor_get(v_z_700_, 0);
lean_dec(v_unused_763_);
v___x_713_ = v_z_700_;
v_isShared_714_ = v_isSharedCheck_759_;
goto v_resetjp_712_;
}
else
{
lean_dec(v_z_700_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_759_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
uint8_t v___x_715_; 
v___x_715_ = lean_nat_dec_lt(v_top_710_, v___x_706_);
if (v___x_715_ == 0)
{
lean_object* v___x_717_; 
lean_dec(v_top_710_);
if (v_isShared_714_ == 0)
{
v___x_717_ = v___x_713_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_718_; 
v_reuseFailAlloc_718_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_718_, 0, v_document_702_);
lean_ctor_set(v_reuseFailAlloc_718_, 1, v_spine_703_);
lean_ctor_set(v_reuseFailAlloc_718_, 2, v_openLeaf_x3f_704_);
lean_ctor_set(v_reuseFailAlloc_718_, 3, v_blankLineFloor_x3f_705_);
v___x_717_ = v_reuseFailAlloc_718_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
return v___x_717_;
}
}
else
{
lean_object* v_v_719_; lean_object* v_container_720_; lean_object* v_children_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_758_; 
v_v_719_ = lean_array_fget(v_spine_703_, v_top_710_);
v_container_720_ = lean_ctor_get(v_v_719_, 0);
v_children_721_ = lean_ctor_get(v_v_719_, 1);
v_isSharedCheck_758_ = !lean_is_exclusive(v_v_719_);
if (v_isSharedCheck_758_ == 0)
{
v___x_723_ = v_v_719_;
v_isShared_724_ = v_isSharedCheck_758_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_children_721_);
lean_inc(v_container_720_);
lean_dec(v_v_719_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_758_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v___x_725_; lean_object* v_xs_x27_726_; lean_object* v___y_728_; 
v___x_725_ = lean_box(0);
v_xs_x27_726_ = lean_array_fset(v_spine_703_, v_top_710_, v___x_725_);
if (lean_obj_tag(v_container_720_) == 1)
{
lean_object* v_list_733_; lean_object* v_marker_734_; lean_object* v_contentColumn_735_; lean_object* v___x_737_; uint8_t v_isShared_738_; uint8_t v_isSharedCheck_754_; 
v_list_733_ = lean_ctor_get(v_container_720_, 0);
v_marker_734_ = lean_ctor_get(v_container_720_, 1);
v_contentColumn_735_ = lean_ctor_get(v_container_720_, 2);
v_isSharedCheck_754_ = !lean_is_exclusive(v_container_720_);
if (v_isSharedCheck_754_ == 0)
{
v___x_737_ = v_container_720_;
v_isShared_738_ = v_isSharedCheck_754_;
goto v_resetjp_736_;
}
else
{
lean_inc(v_contentColumn_735_);
lean_inc(v_marker_734_);
lean_inc(v_list_733_);
lean_dec(v_container_720_);
v___x_737_ = lean_box(0);
v_isShared_738_ = v_isSharedCheck_754_;
goto v_resetjp_736_;
}
v_resetjp_736_:
{
lean_object* v_kind_739_; lean_object* v_items_740_; lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_753_; 
v_kind_739_ = lean_ctor_get(v_list_733_, 0);
v_items_740_ = lean_ctor_get(v_list_733_, 1);
v_isSharedCheck_753_ = !lean_is_exclusive(v_list_733_);
if (v_isSharedCheck_753_ == 0)
{
v___x_742_ = v_list_733_;
v_isShared_743_ = v_isSharedCheck_753_;
goto v_resetjp_741_;
}
else
{
lean_inc(v_items_740_);
lean_inc(v_kind_739_);
lean_dec(v_list_733_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_753_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v___x_745_; 
if (v_isShared_743_ == 0)
{
v___x_745_ = v___x_742_;
goto v_reusejp_744_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v_kind_739_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v_items_740_);
v___x_745_ = v_reuseFailAlloc_752_;
goto v_reusejp_744_;
}
v_reusejp_744_:
{
lean_object* v___x_747_; 
lean_ctor_set_uint8(v___x_745_, sizeof(void*)*2, v___x_715_);
if (v_isShared_738_ == 0)
{
lean_ctor_set(v___x_737_, 0, v___x_745_);
v___x_747_ = v___x_737_;
goto v_reusejp_746_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v___x_745_);
lean_ctor_set(v_reuseFailAlloc_751_, 1, v_marker_734_);
lean_ctor_set(v_reuseFailAlloc_751_, 2, v_contentColumn_735_);
v___x_747_ = v_reuseFailAlloc_751_;
goto v_reusejp_746_;
}
v_reusejp_746_:
{
lean_object* v___x_749_; 
if (v_isShared_724_ == 0)
{
lean_ctor_set(v___x_723_, 0, v___x_747_);
v___x_749_ = v___x_723_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_750_; 
v_reuseFailAlloc_750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_750_, 0, v___x_747_);
lean_ctor_set(v_reuseFailAlloc_750_, 1, v_children_721_);
v___x_749_ = v_reuseFailAlloc_750_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
v___y_728_ = v___x_749_;
goto v___jp_727_;
}
}
}
}
}
}
else
{
lean_object* v___x_756_; 
if (v_isShared_724_ == 0)
{
v___x_756_ = v___x_723_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v_container_720_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v_children_721_);
v___x_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
v___y_728_ = v___x_756_;
goto v___jp_727_;
}
}
v___jp_727_:
{
lean_object* v___x_729_; lean_object* v___x_731_; 
v___x_729_ = lean_array_fset(v_xs_x27_726_, v_top_710_, v___y_728_);
lean_dec(v_top_710_);
if (v_isShared_714_ == 0)
{
lean_ctor_set(v___x_713_, 1, v___x_729_);
v___x_731_ = v___x_713_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v_document_702_);
lean_ctor_set(v_reuseFailAlloc_732_, 1, v___x_729_);
lean_ctor_set(v_reuseFailAlloc_732_, 2, v_openLeaf_x3f_704_);
lean_ctor_set(v_reuseFailAlloc_732_, 3, v_blankLineFloor_x3f_705_);
v___x_731_ = v_reuseFailAlloc_732_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
return v___x_731_;
}
}
}
}
}
}
else
{
lean_dec(v_top_710_);
return v_z_700_;
}
}
else
{
return v_z_700_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___redArg___boxed(lean_object* v_z_764_, lean_object* v_floor_765_){
_start:
{
lean_object* v_res_766_; 
v_res_766_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___redArg(v_z_764_, v_floor_765_);
lean_dec(v_floor_765_);
return v_res_766_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove(lean_object* v_s_767_, lean_object* v_z_768_, lean_object* v_floor_769_){
_start:
{
lean_object* v___x_770_; 
v___x_770_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___redArg(v_z_768_, v_floor_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___boxed(lean_object* v_s_771_, lean_object* v_z_772_, lean_object* v_floor_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove(v_s_771_, v_z_772_, v_floor_773_);
lean_dec(v_floor_773_);
lean_dec_ref(v_s_771_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___redArg(lean_object* v_z_775_){
_start:
{
lean_object* v_blankLineFloor_x3f_776_; 
v_blankLineFloor_x3f_776_ = lean_ctor_get(v_z_775_, 3);
if (lean_obj_tag(v_blankLineFloor_x3f_776_) == 0)
{
return v_z_775_;
}
else
{
lean_object* v_val_777_; lean_object* v___x_778_; lean_object* v_document_779_; lean_object* v_spine_780_; lean_object* v_openLeaf_x3f_781_; lean_object* v___x_783_; uint8_t v_isShared_784_; uint8_t v_isSharedCheck_789_; 
v_val_777_ = lean_ctor_get(v_blankLineFloor_x3f_776_, 0);
lean_inc(v_val_777_);
v___x_778_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_markLooseAbove___redArg(v_z_775_, v_val_777_);
lean_dec(v_val_777_);
v_document_779_ = lean_ctor_get(v___x_778_, 0);
v_spine_780_ = lean_ctor_get(v___x_778_, 1);
v_openLeaf_x3f_781_ = lean_ctor_get(v___x_778_, 2);
v_isSharedCheck_789_ = !lean_is_exclusive(v___x_778_);
if (v_isSharedCheck_789_ == 0)
{
lean_object* v_unused_790_; 
v_unused_790_ = lean_ctor_get(v___x_778_, 3);
lean_dec(v_unused_790_);
v___x_783_ = v___x_778_;
v_isShared_784_ = v_isSharedCheck_789_;
goto v_resetjp_782_;
}
else
{
lean_inc(v_openLeaf_x3f_781_);
lean_inc(v_spine_780_);
lean_inc(v_document_779_);
lean_dec(v___x_778_);
v___x_783_ = lean_box(0);
v_isShared_784_ = v_isSharedCheck_789_;
goto v_resetjp_782_;
}
v_resetjp_782_:
{
lean_object* v___x_785_; lean_object* v___x_787_; 
v___x_785_ = lean_box(0);
if (v_isShared_784_ == 0)
{
lean_ctor_set(v___x_783_, 3, v___x_785_);
v___x_787_ = v___x_783_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v_document_779_);
lean_ctor_set(v_reuseFailAlloc_788_, 1, v_spine_780_);
lean_ctor_set(v_reuseFailAlloc_788_, 2, v_openLeaf_x3f_781_);
lean_ctor_set(v_reuseFailAlloc_788_, 3, v___x_785_);
v___x_787_ = v_reuseFailAlloc_788_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
return v___x_787_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock(lean_object* v_s_791_, lean_object* v_z_792_){
_start:
{
lean_object* v___x_793_; 
v___x_793_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___redArg(v_z_792_);
return v___x_793_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___boxed(lean_object* v_s_794_, lean_object* v_z_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock(v_s_794_, v_z_795_);
lean_dec_ref(v_s_794_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeContainer(lean_object* v_s_797_, lean_object* v_z_798_){
_start:
{
lean_object* v_z_799_; lean_object* v_document_800_; lean_object* v_spine_801_; lean_object* v_openLeaf_x3f_802_; lean_object* v_blankLineFloor_x3f_803_; lean_object* v___x_804_; lean_object* v___x_805_; uint8_t v___x_806_; 
v_z_799_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_797_, v_z_798_);
v_document_800_ = lean_ctor_get(v_z_799_, 0);
v_spine_801_ = lean_ctor_get(v_z_799_, 1);
v_openLeaf_x3f_802_ = lean_ctor_get(v_z_799_, 2);
v_blankLineFloor_x3f_803_ = lean_ctor_get(v_z_799_, 3);
v___x_804_ = lean_unsigned_to_nat(0u);
v___x_805_ = lean_array_get_size(v_spine_801_);
v___x_806_ = lean_nat_dec_lt(v___x_804_, v___x_805_);
if (v___x_806_ == 0)
{
return v_z_799_;
}
else
{
lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_881_; 
lean_inc(v_blankLineFloor_x3f_803_);
lean_inc(v_openLeaf_x3f_802_);
lean_inc_ref(v_spine_801_);
lean_inc_ref(v_document_800_);
v_isSharedCheck_881_ = !lean_is_exclusive(v_z_799_);
if (v_isSharedCheck_881_ == 0)
{
lean_object* v_unused_882_; lean_object* v_unused_883_; lean_object* v_unused_884_; lean_object* v_unused_885_; 
v_unused_882_ = lean_ctor_get(v_z_799_, 3);
lean_dec(v_unused_882_);
v_unused_883_ = lean_ctor_get(v_z_799_, 2);
lean_dec(v_unused_883_);
v_unused_884_ = lean_ctor_get(v_z_799_, 1);
lean_dec(v_unused_884_);
v_unused_885_ = lean_ctor_get(v_z_799_, 0);
lean_dec(v_unused_885_);
v___x_808_ = v_z_799_;
v_isShared_809_ = v_isSharedCheck_881_;
goto v_resetjp_807_;
}
else
{
lean_dec(v_z_799_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_881_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v_frame_812_; lean_object* v_container_813_; lean_object* v_children_814_; lean_object* v___x_815_; lean_object* v_children_816_; 
v___x_810_ = lean_unsigned_to_nat(1u);
v___x_811_ = lean_nat_sub(v___x_805_, v___x_810_);
v_frame_812_ = lean_array_fget_borrowed(v_spine_801_, v___x_811_);
lean_dec(v___x_811_);
v_container_813_ = lean_ctor_get(v_frame_812_, 0);
lean_inc_ref(v_container_813_);
v_children_814_ = lean_ctor_get(v_frame_812_, 1);
lean_inc_ref(v_children_814_);
v___x_815_ = lean_array_pop(v_spine_801_);
v_children_816_ = l_Lean_Markdown_Children_flushLists(v_s_797_, v_children_814_);
if (lean_obj_tag(v_container_813_) == 0)
{
lean_object* v_markers_817_; lean_object* v_blocks_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_829_; 
v_markers_817_ = lean_ctor_get(v_container_813_, 0);
lean_inc_ref(v_markers_817_);
lean_dec_ref_known(v_container_813_, 1);
v_blocks_818_ = lean_ctor_get(v_children_816_, 0);
v_isSharedCheck_829_ = !lean_is_exclusive(v_children_816_);
if (v_isSharedCheck_829_ == 0)
{
lean_object* v_unused_830_; 
v_unused_830_ = lean_ctor_get(v_children_816_, 1);
lean_dec(v_unused_830_);
v___x_820_ = v_children_816_;
v_isShared_821_ = v_isSharedCheck_829_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_blocks_818_);
lean_dec(v_children_816_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_829_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v_z_823_; 
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 1, v___x_815_);
v_z_823_ = v___x_808_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_828_; 
v_reuseFailAlloc_828_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_828_, 0, v_document_800_);
lean_ctor_set(v_reuseFailAlloc_828_, 1, v___x_815_);
lean_ctor_set(v_reuseFailAlloc_828_, 2, v_openLeaf_x3f_802_);
lean_ctor_set(v_reuseFailAlloc_828_, 3, v_blankLineFloor_x3f_803_);
v_z_823_ = v_reuseFailAlloc_828_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
lean_object* v___x_825_; 
if (v_isShared_821_ == 0)
{
lean_ctor_set_tag(v___x_820_, 6);
lean_ctor_set(v___x_820_, 1, v_blocks_818_);
lean_ctor_set(v___x_820_, 0, v_markers_817_);
v___x_825_ = v___x_820_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v_markers_817_);
lean_ctor_set(v_reuseFailAlloc_827_, 1, v_blocks_818_);
v___x_825_ = v_reuseFailAlloc_827_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
lean_object* v___x_826_; 
v___x_826_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild(v_s_797_, v_z_823_, v___x_825_);
return v___x_826_;
}
}
}
}
else
{
lean_object* v_list_831_; lean_object* v_marker_832_; lean_object* v_kind_833_; uint8_t v_loose_834_; lean_object* v_items_835_; lean_object* v___x_837_; uint8_t v_isShared_838_; uint8_t v_isSharedCheck_880_; 
v_list_831_ = lean_ctor_get(v_container_813_, 0);
lean_inc_ref(v_list_831_);
v_marker_832_ = lean_ctor_get(v_container_813_, 1);
lean_inc_ref(v_marker_832_);
lean_dec_ref_known(v_container_813_, 3);
v_kind_833_ = lean_ctor_get(v_list_831_, 0);
v_loose_834_ = lean_ctor_get_uint8(v_list_831_, sizeof(void*)*2);
v_items_835_ = lean_ctor_get(v_list_831_, 1);
v_isSharedCheck_880_ = !lean_is_exclusive(v_list_831_);
if (v_isSharedCheck_880_ == 0)
{
v___x_837_ = v_list_831_;
v_isShared_838_ = v_isSharedCheck_880_;
goto v_resetjp_836_;
}
else
{
lean_inc(v_items_835_);
lean_inc(v_kind_833_);
lean_dec(v_list_831_);
v___x_837_ = lean_box(0);
v_isShared_838_ = v_isSharedCheck_880_;
goto v_resetjp_836_;
}
v_resetjp_836_:
{
lean_object* v_blocks_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_878_; 
v_blocks_839_ = lean_ctor_get(v_children_816_, 0);
v_isSharedCheck_878_ = !lean_is_exclusive(v_children_816_);
if (v_isSharedCheck_878_ == 0)
{
lean_object* v_unused_879_; 
v_unused_879_ = lean_ctor_get(v_children_816_, 1);
lean_dec(v_unused_879_);
v___x_841_ = v_children_816_;
v_isShared_842_ = v_isSharedCheck_878_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_blocks_839_);
lean_dec(v_children_816_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_878_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_844_; 
if (v_isShared_842_ == 0)
{
lean_ctor_set(v___x_841_, 1, v_blocks_839_);
lean_ctor_set(v___x_841_, 0, v_marker_832_);
v___x_844_ = v___x_841_;
goto v_reusejp_843_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v_marker_832_);
lean_ctor_set(v_reuseFailAlloc_877_, 1, v_blocks_839_);
v___x_844_ = v_reuseFailAlloc_877_;
goto v_reusejp_843_;
}
v_reusejp_843_:
{
lean_object* v___x_845_; lean_object* v_list_847_; 
v___x_845_ = lean_array_push(v_items_835_, v___x_844_);
if (v_isShared_838_ == 0)
{
lean_ctor_set(v___x_837_, 1, v___x_845_);
v_list_847_ = v___x_837_;
goto v_reusejp_846_;
}
else
{
lean_object* v_reuseFailAlloc_876_; 
v_reuseFailAlloc_876_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_876_, 0, v_kind_833_);
lean_ctor_set(v_reuseFailAlloc_876_, 1, v___x_845_);
lean_ctor_set_uint8(v_reuseFailAlloc_876_, sizeof(void*)*2, v_loose_834_);
v_list_847_ = v_reuseFailAlloc_876_;
goto v_reusejp_846_;
}
v_reusejp_846_:
{
lean_object* v___x_848_; uint8_t v___x_849_; 
v___x_848_ = lean_array_get_size(v___x_815_);
v___x_849_ = lean_nat_dec_eq(v___x_848_, v___x_804_);
if (v___x_849_ == 0)
{
lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_850_ = lean_nat_sub(v___x_848_, v___x_810_);
v___x_851_ = lean_nat_dec_lt(v___x_850_, v___x_848_);
if (v___x_851_ == 0)
{
lean_object* v___x_853_; 
lean_dec(v___x_850_);
lean_dec_ref(v_list_847_);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 1, v___x_815_);
v___x_853_ = v___x_808_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v_document_800_);
lean_ctor_set(v_reuseFailAlloc_854_, 1, v___x_815_);
lean_ctor_set(v_reuseFailAlloc_854_, 2, v_openLeaf_x3f_802_);
lean_ctor_set(v_reuseFailAlloc_854_, 3, v_blankLineFloor_x3f_803_);
v___x_853_ = v_reuseFailAlloc_854_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
return v___x_853_;
}
}
else
{
lean_object* v_v_855_; lean_object* v_container_856_; lean_object* v_children_857_; lean_object* v___x_859_; uint8_t v_isShared_860_; uint8_t v_isSharedCheck_871_; 
v_v_855_ = lean_array_fget(v___x_815_, v___x_850_);
v_container_856_ = lean_ctor_get(v_v_855_, 0);
v_children_857_ = lean_ctor_get(v_v_855_, 1);
v_isSharedCheck_871_ = !lean_is_exclusive(v_v_855_);
if (v_isSharedCheck_871_ == 0)
{
v___x_859_ = v_v_855_;
v_isShared_860_ = v_isSharedCheck_871_;
goto v_resetjp_858_;
}
else
{
lean_inc(v_children_857_);
lean_inc(v_container_856_);
lean_dec(v_v_855_);
v___x_859_ = lean_box(0);
v_isShared_860_ = v_isSharedCheck_871_;
goto v_resetjp_858_;
}
v_resetjp_858_:
{
lean_object* v___x_861_; lean_object* v_xs_x27_862_; lean_object* v___x_863_; lean_object* v___x_865_; 
v___x_861_ = lean_box(0);
v_xs_x27_862_ = lean_array_fset(v___x_815_, v___x_850_, v___x_861_);
v___x_863_ = l_Lean_Markdown_Children_setPendingList(v_s_797_, v_children_857_, v_list_847_);
if (v_isShared_860_ == 0)
{
lean_ctor_set(v___x_859_, 1, v___x_863_);
v___x_865_ = v___x_859_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v_container_856_);
lean_ctor_set(v_reuseFailAlloc_870_, 1, v___x_863_);
v___x_865_ = v_reuseFailAlloc_870_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
lean_object* v___x_866_; lean_object* v___x_868_; 
v___x_866_ = lean_array_fset(v_xs_x27_862_, v___x_850_, v___x_865_);
lean_dec(v___x_850_);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 1, v___x_866_);
v___x_868_ = v___x_808_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_document_800_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v___x_866_);
lean_ctor_set(v_reuseFailAlloc_869_, 2, v_openLeaf_x3f_802_);
lean_ctor_set(v_reuseFailAlloc_869_, 3, v_blankLineFloor_x3f_803_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
}
}
else
{
lean_object* v___x_872_; lean_object* v___x_874_; 
v___x_872_ = l_Lean_Markdown_Children_setPendingList(v_s_797_, v_document_800_, v_list_847_);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 1, v___x_815_);
lean_ctor_set(v___x_808_, 0, v___x_872_);
v___x_874_ = v___x_808_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_875_; 
v_reuseFailAlloc_875_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_875_, 0, v___x_872_);
lean_ctor_set(v_reuseFailAlloc_875_, 1, v___x_815_);
lean_ctor_set(v_reuseFailAlloc_875_, 2, v_openLeaf_x3f_802_);
lean_ctor_set(v_reuseFailAlloc_875_, 3, v_blankLineFloor_x3f_803_);
v___x_874_ = v_reuseFailAlloc_875_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
return v___x_874_;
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
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeContainer___boxed(lean_object* v_s_886_, lean_object* v_z_887_){
_start:
{
lean_object* v_res_888_; 
v_res_888_ = l_Lean_Markdown_BlockZipper_closeContainer(v_s_886_, v_z_887_);
lean_dec_ref(v_s_886_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openBlockquote(lean_object* v_s_889_, lean_object* v_z_890_, lean_object* v_markers_891_){
_start:
{
lean_object* v___x_892_; lean_object* v_z_893_; lean_object* v_document_894_; lean_object* v_spine_895_; lean_object* v_openLeaf_x3f_896_; lean_object* v_blankLineFloor_x3f_897_; lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_908_; 
v___x_892_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_889_, v_z_890_);
v_z_893_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___redArg(v___x_892_);
v_document_894_ = lean_ctor_get(v_z_893_, 0);
v_spine_895_ = lean_ctor_get(v_z_893_, 1);
v_openLeaf_x3f_896_ = lean_ctor_get(v_z_893_, 2);
v_blankLineFloor_x3f_897_ = lean_ctor_get(v_z_893_, 3);
v_isSharedCheck_908_ = !lean_is_exclusive(v_z_893_);
if (v_isSharedCheck_908_ == 0)
{
v___x_899_ = v_z_893_;
v_isShared_900_ = v_isSharedCheck_908_;
goto v_resetjp_898_;
}
else
{
lean_inc(v_blankLineFloor_x3f_897_);
lean_inc(v_openLeaf_x3f_896_);
lean_inc(v_spine_895_);
lean_inc(v_document_894_);
lean_dec(v_z_893_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_908_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_906_; 
v___x_901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_901_, 0, v_markers_891_);
v___x_902_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0, &l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0);
v___x_903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_903_, 0, v___x_901_);
lean_ctor_set(v___x_903_, 1, v___x_902_);
v___x_904_ = lean_array_push(v_spine_895_, v___x_903_);
if (v_isShared_900_ == 0)
{
lean_ctor_set(v___x_899_, 1, v___x_904_);
v___x_906_ = v___x_899_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v_document_894_);
lean_ctor_set(v_reuseFailAlloc_907_, 1, v___x_904_);
lean_ctor_set(v_reuseFailAlloc_907_, 2, v_openLeaf_x3f_896_);
lean_ctor_set(v_reuseFailAlloc_907_, 3, v_blankLineFloor_x3f_897_);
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
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openBlockquote___boxed(lean_object* v_s_909_, lean_object* v_z_910_, lean_object* v_markers_911_){
_start:
{
lean_object* v_res_912_; 
v_res_912_ = l_Lean_Markdown_BlockZipper_openBlockquote(v_s_909_, v_z_910_, v_markers_911_);
lean_dec_ref(v_s_909_);
return v_res_912_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openItem(lean_object* v_s_915_, lean_object* v_z_916_, lean_object* v_kind_917_, lean_object* v_marker_918_, lean_object* v_contentColumn_919_){
_start:
{
lean_object* v_z_920_; lean_object* v_document_921_; lean_object* v_spine_922_; lean_object* v_openLeaf_x3f_923_; lean_object* v_blankLineFloor_x3f_924_; lean_object* v___x_926_; uint8_t v_isShared_927_; uint8_t v_isSharedCheck_996_; 
v_z_920_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_915_, v_z_916_);
v_document_921_ = lean_ctor_get(v_z_920_, 0);
v_spine_922_ = lean_ctor_get(v_z_920_, 1);
v_openLeaf_x3f_923_ = lean_ctor_get(v_z_920_, 2);
v_blankLineFloor_x3f_924_ = lean_ctor_get(v_z_920_, 3);
v_isSharedCheck_996_ = !lean_is_exclusive(v_z_920_);
if (v_isSharedCheck_996_ == 0)
{
v___x_926_ = v_z_920_;
v_isShared_927_ = v_isSharedCheck_996_;
goto v_resetjp_925_;
}
else
{
lean_inc(v_blankLineFloor_x3f_924_);
lean_inc(v_openLeaf_x3f_923_);
lean_inc(v_spine_922_);
lean_inc(v_document_921_);
lean_dec(v_z_920_);
v___x_926_ = lean_box(0);
v_isShared_927_ = v_isSharedCheck_996_;
goto v_resetjp_925_;
}
v_resetjp_925_:
{
lean_object* v_fst_929_; lean_object* v_snd_930_; lean_object* v___x_967_; lean_object* v___x_968_; uint8_t v___x_969_; 
v___x_967_ = lean_unsigned_to_nat(0u);
v___x_968_ = lean_array_get_size(v_spine_922_);
v___x_969_ = lean_nat_dec_lt(v___x_967_, v___x_968_);
if (v___x_969_ == 0)
{
lean_object* v___x_970_; lean_object* v_fst_971_; lean_object* v_snd_972_; lean_object* v___x_974_; 
v___x_970_ = l_Lean_Markdown_Children_takePendingList___redArg(v_document_921_, v_kind_917_);
v_fst_971_ = lean_ctor_get(v___x_970_, 0);
lean_inc(v_fst_971_);
v_snd_972_ = lean_ctor_get(v___x_970_, 1);
lean_inc(v_snd_972_);
lean_dec_ref(v___x_970_);
if (v_isShared_927_ == 0)
{
lean_ctor_set(v___x_926_, 0, v_fst_971_);
v___x_974_ = v___x_926_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v_fst_971_);
lean_ctor_set(v_reuseFailAlloc_975_, 1, v_spine_922_);
lean_ctor_set(v_reuseFailAlloc_975_, 2, v_openLeaf_x3f_923_);
lean_ctor_set(v_reuseFailAlloc_975_, 3, v_blankLineFloor_x3f_924_);
v___x_974_ = v_reuseFailAlloc_975_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
v_fst_929_ = v___x_974_;
v_snd_930_ = v_snd_972_;
goto v___jp_928_;
}
}
else
{
lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v_frame_978_; lean_object* v_container_979_; lean_object* v_children_980_; lean_object* v___x_982_; uint8_t v_isShared_983_; uint8_t v_isSharedCheck_995_; 
v___x_976_ = lean_unsigned_to_nat(1u);
v___x_977_ = lean_nat_sub(v___x_968_, v___x_976_);
v_frame_978_ = lean_array_fget(v_spine_922_, v___x_977_);
lean_dec(v___x_977_);
v_container_979_ = lean_ctor_get(v_frame_978_, 0);
v_children_980_ = lean_ctor_get(v_frame_978_, 1);
v_isSharedCheck_995_ = !lean_is_exclusive(v_frame_978_);
if (v_isSharedCheck_995_ == 0)
{
v___x_982_ = v_frame_978_;
v_isShared_983_ = v_isSharedCheck_995_;
goto v_resetjp_981_;
}
else
{
lean_inc(v_children_980_);
lean_inc(v_container_979_);
lean_dec(v_frame_978_);
v___x_982_ = lean_box(0);
v_isShared_983_ = v_isSharedCheck_995_;
goto v_resetjp_981_;
}
v_resetjp_981_:
{
lean_object* v___x_984_; lean_object* v_fst_985_; lean_object* v_snd_986_; lean_object* v_spine_987_; lean_object* v___x_989_; 
v___x_984_ = l_Lean_Markdown_Children_takePendingList___redArg(v_children_980_, v_kind_917_);
v_fst_985_ = lean_ctor_get(v___x_984_, 0);
lean_inc(v_fst_985_);
v_snd_986_ = lean_ctor_get(v___x_984_, 1);
lean_inc(v_snd_986_);
lean_dec_ref(v___x_984_);
v_spine_987_ = lean_array_pop(v_spine_922_);
if (v_isShared_983_ == 0)
{
lean_ctor_set(v___x_982_, 1, v_fst_985_);
v___x_989_ = v___x_982_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v_container_979_);
lean_ctor_set(v_reuseFailAlloc_994_, 1, v_fst_985_);
v___x_989_ = v_reuseFailAlloc_994_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
lean_object* v___x_990_; lean_object* v___x_992_; 
v___x_990_ = lean_array_push(v_spine_987_, v___x_989_);
if (v_isShared_927_ == 0)
{
lean_ctor_set(v___x_926_, 1, v___x_990_);
v___x_992_ = v___x_926_;
goto v_reusejp_991_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v_document_921_);
lean_ctor_set(v_reuseFailAlloc_993_, 1, v___x_990_);
lean_ctor_set(v_reuseFailAlloc_993_, 2, v_openLeaf_x3f_923_);
lean_ctor_set(v_reuseFailAlloc_993_, 3, v_blankLineFloor_x3f_924_);
v___x_992_ = v_reuseFailAlloc_993_;
goto v_reusejp_991_;
}
v_reusejp_991_:
{
v_fst_929_ = v___x_992_;
v_snd_930_ = v_snd_986_;
goto v___jp_928_;
}
}
}
}
v___jp_928_:
{
if (lean_obj_tag(v_snd_930_) == 0)
{
lean_object* v_z_931_; lean_object* v_document_932_; lean_object* v_spine_933_; lean_object* v_openLeaf_x3f_934_; lean_object* v_blankLineFloor_x3f_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_949_; 
v_z_931_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___redArg(v_fst_929_);
v_document_932_ = lean_ctor_get(v_z_931_, 0);
v_spine_933_ = lean_ctor_get(v_z_931_, 1);
v_openLeaf_x3f_934_ = lean_ctor_get(v_z_931_, 2);
v_blankLineFloor_x3f_935_ = lean_ctor_get(v_z_931_, 3);
v_isSharedCheck_949_ = !lean_is_exclusive(v_z_931_);
if (v_isSharedCheck_949_ == 0)
{
v___x_937_ = v_z_931_;
v_isShared_938_ = v_isSharedCheck_949_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_blankLineFloor_x3f_935_);
lean_inc(v_openLeaf_x3f_934_);
lean_inc(v_spine_933_);
lean_inc(v_document_932_);
lean_dec(v_z_931_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_949_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
uint8_t v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_947_; 
v___x_939_ = 0;
v___x_940_ = ((lean_object*)(l_Lean_Markdown_BlockZipper_openItem___closed__0));
v___x_941_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_941_, 0, v_kind_917_);
lean_ctor_set(v___x_941_, 1, v___x_940_);
lean_ctor_set_uint8(v___x_941_, sizeof(void*)*2, v___x_939_);
v___x_942_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_942_, 0, v___x_941_);
lean_ctor_set(v___x_942_, 1, v_marker_918_);
lean_ctor_set(v___x_942_, 2, v_contentColumn_919_);
v___x_943_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0, &l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0);
v___x_944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_944_, 0, v___x_942_);
lean_ctor_set(v___x_944_, 1, v___x_943_);
v___x_945_ = lean_array_push(v_spine_933_, v___x_944_);
if (v_isShared_938_ == 0)
{
lean_ctor_set(v___x_937_, 1, v___x_945_);
v___x_947_ = v___x_937_;
goto v_reusejp_946_;
}
else
{
lean_object* v_reuseFailAlloc_948_; 
v_reuseFailAlloc_948_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_948_, 0, v_document_932_);
lean_ctor_set(v_reuseFailAlloc_948_, 1, v___x_945_);
lean_ctor_set(v_reuseFailAlloc_948_, 2, v_openLeaf_x3f_934_);
lean_ctor_set(v_reuseFailAlloc_948_, 3, v_blankLineFloor_x3f_935_);
v___x_947_ = v_reuseFailAlloc_948_;
goto v_reusejp_946_;
}
v_reusejp_946_:
{
return v___x_947_;
}
}
}
else
{
lean_object* v_val_950_; lean_object* v_document_951_; lean_object* v_spine_952_; lean_object* v_openLeaf_x3f_953_; lean_object* v_blankLineFloor_x3f_954_; lean_object* v___x_956_; uint8_t v_isShared_957_; uint8_t v_isSharedCheck_966_; 
lean_dec_ref(v_kind_917_);
v_val_950_ = lean_ctor_get(v_snd_930_, 0);
lean_inc(v_val_950_);
lean_dec_ref_known(v_snd_930_, 1);
v_document_951_ = lean_ctor_get(v_fst_929_, 0);
v_spine_952_ = lean_ctor_get(v_fst_929_, 1);
v_openLeaf_x3f_953_ = lean_ctor_get(v_fst_929_, 2);
v_blankLineFloor_x3f_954_ = lean_ctor_get(v_fst_929_, 3);
v_isSharedCheck_966_ = !lean_is_exclusive(v_fst_929_);
if (v_isSharedCheck_966_ == 0)
{
v___x_956_ = v_fst_929_;
v_isShared_957_ = v_isSharedCheck_966_;
goto v_resetjp_955_;
}
else
{
lean_inc(v_blankLineFloor_x3f_954_);
lean_inc(v_openLeaf_x3f_953_);
lean_inc(v_spine_952_);
lean_inc(v_document_951_);
lean_dec(v_fst_929_);
v___x_956_ = lean_box(0);
v_isShared_957_ = v_isSharedCheck_966_;
goto v_resetjp_955_;
}
v_resetjp_955_:
{
lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v_z_963_; 
v___x_958_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_958_, 0, v_val_950_);
lean_ctor_set(v___x_958_, 1, v_marker_918_);
lean_ctor_set(v___x_958_, 2, v_contentColumn_919_);
v___x_959_ = lean_obj_once(&l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0, &l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0_once, _init_l_Lean_Markdown_instInhabitedZipperFrame_default___redArg___closed__0);
v___x_960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_960_, 0, v___x_958_);
lean_ctor_set(v___x_960_, 1, v___x_959_);
v___x_961_ = lean_array_push(v_spine_952_, v___x_960_);
if (v_isShared_957_ == 0)
{
lean_ctor_set(v___x_956_, 1, v___x_961_);
v_z_963_ = v___x_956_;
goto v_reusejp_962_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v_document_951_);
lean_ctor_set(v_reuseFailAlloc_965_, 1, v___x_961_);
lean_ctor_set(v_reuseFailAlloc_965_, 2, v_openLeaf_x3f_953_);
lean_ctor_set(v_reuseFailAlloc_965_, 3, v_blankLineFloor_x3f_954_);
v_z_963_ = v_reuseFailAlloc_965_;
goto v_reusejp_962_;
}
v_reusejp_962_:
{
lean_object* v___x_964_; 
v___x_964_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___redArg(v_z_963_);
return v___x_964_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openItem___boxed(lean_object* v_s_997_, lean_object* v_z_998_, lean_object* v_kind_999_, lean_object* v_marker_1000_, lean_object* v_contentColumn_1001_){
_start:
{
lean_object* v_res_1002_; 
v_res_1002_ = l_Lean_Markdown_BlockZipper_openItem(v_s_997_, v_z_998_, v_kind_999_, v_marker_1000_, v_contentColumn_1001_);
lean_dec_ref(v_s_997_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openLeaf(lean_object* v_s_1003_, lean_object* v_z_1004_, lean_object* v_l_1005_){
_start:
{
lean_object* v___x_1006_; lean_object* v_z_1007_; lean_object* v_document_1008_; lean_object* v_spine_1009_; lean_object* v_blankLineFloor_x3f_1010_; lean_object* v___x_1012_; uint8_t v_isShared_1013_; uint8_t v_isSharedCheck_1018_; 
v___x_1006_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_1003_, v_z_1004_);
v_z_1007_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___redArg(v___x_1006_);
v_document_1008_ = lean_ctor_get(v_z_1007_, 0);
v_spine_1009_ = lean_ctor_get(v_z_1007_, 1);
v_blankLineFloor_x3f_1010_ = lean_ctor_get(v_z_1007_, 3);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_z_1007_);
if (v_isSharedCheck_1018_ == 0)
{
lean_object* v_unused_1019_; 
v_unused_1019_ = lean_ctor_get(v_z_1007_, 2);
lean_dec(v_unused_1019_);
v___x_1012_ = v_z_1007_;
v_isShared_1013_ = v_isSharedCheck_1018_;
goto v_resetjp_1011_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1010_);
lean_inc(v_spine_1009_);
lean_inc(v_document_1008_);
lean_dec(v_z_1007_);
v___x_1012_ = lean_box(0);
v_isShared_1013_ = v_isSharedCheck_1018_;
goto v_resetjp_1011_;
}
v_resetjp_1011_:
{
lean_object* v___x_1014_; lean_object* v___x_1016_; 
v___x_1014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1014_, 0, v_l_1005_);
if (v_isShared_1013_ == 0)
{
lean_ctor_set(v___x_1012_, 2, v___x_1014_);
v___x_1016_ = v___x_1012_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v_document_1008_);
lean_ctor_set(v_reuseFailAlloc_1017_, 1, v_spine_1009_);
lean_ctor_set(v_reuseFailAlloc_1017_, 2, v___x_1014_);
lean_ctor_set(v_reuseFailAlloc_1017_, 3, v_blankLineFloor_x3f_1010_);
v___x_1016_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
return v___x_1016_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_openLeaf___boxed(lean_object* v_s_1020_, lean_object* v_z_1021_, lean_object* v_l_1022_){
_start:
{
lean_object* v_res_1023_; 
v_res_1023_ = l_Lean_Markdown_BlockZipper_openLeaf(v_s_1020_, v_z_1021_, v_l_1022_);
lean_dec_ref(v_s_1020_);
return v_res_1023_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_addBlock(lean_object* v_s_1024_, lean_object* v_z_1025_, lean_object* v_b_1026_){
_start:
{
lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; 
v___x_1027_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_1024_, v_z_1025_);
v___x_1028_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_startBlock___redArg(v___x_1027_);
v___x_1029_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild(v_s_1024_, v___x_1028_, v_b_1026_);
return v___x_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_addBlock___boxed(lean_object* v_s_1030_, lean_object* v_z_1031_, lean_object* v_b_1032_){
_start:
{
lean_object* v_res_1033_; 
v_res_1033_ = l_Lean_Markdown_BlockZipper_addBlock(v_s_1030_, v_z_1031_, v_b_1032_);
lean_dec_ref(v_s_1030_);
return v_res_1033_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyLeaf___redArg(lean_object* v_z_1034_, lean_object* v_f_1035_){
_start:
{
lean_object* v_openLeaf_x3f_1036_; 
v_openLeaf_x3f_1036_ = lean_ctor_get(v_z_1034_, 2);
lean_inc(v_openLeaf_x3f_1036_);
if (lean_obj_tag(v_openLeaf_x3f_1036_) == 0)
{
lean_dec_ref(v_f_1035_);
return v_z_1034_;
}
else
{
lean_object* v_document_1037_; lean_object* v_spine_1038_; lean_object* v_blankLineFloor_x3f_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1055_; 
v_document_1037_ = lean_ctor_get(v_z_1034_, 0);
v_spine_1038_ = lean_ctor_get(v_z_1034_, 1);
v_blankLineFloor_x3f_1039_ = lean_ctor_get(v_z_1034_, 3);
v_isSharedCheck_1055_ = !lean_is_exclusive(v_z_1034_);
if (v_isSharedCheck_1055_ == 0)
{
lean_object* v_unused_1056_; 
v_unused_1056_ = lean_ctor_get(v_z_1034_, 2);
lean_dec(v_unused_1056_);
v___x_1041_ = v_z_1034_;
v_isShared_1042_ = v_isSharedCheck_1055_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1039_);
lean_inc(v_spine_1038_);
lean_inc(v_document_1037_);
lean_dec(v_z_1034_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1055_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
lean_object* v_val_1043_; lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1054_; 
v_val_1043_ = lean_ctor_get(v_openLeaf_x3f_1036_, 0);
v_isSharedCheck_1054_ = !lean_is_exclusive(v_openLeaf_x3f_1036_);
if (v_isSharedCheck_1054_ == 0)
{
v___x_1045_ = v_openLeaf_x3f_1036_;
v_isShared_1046_ = v_isSharedCheck_1054_;
goto v_resetjp_1044_;
}
else
{
lean_inc(v_val_1043_);
lean_dec(v_openLeaf_x3f_1036_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1054_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v___x_1047_; lean_object* v___x_1049_; 
v___x_1047_ = lean_apply_1(v_f_1035_, v_val_1043_);
if (v_isShared_1046_ == 0)
{
lean_ctor_set(v___x_1045_, 0, v___x_1047_);
v___x_1049_ = v___x_1045_;
goto v_reusejp_1048_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v___x_1047_);
v___x_1049_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1048_;
}
v_reusejp_1048_:
{
lean_object* v___x_1051_; 
if (v_isShared_1042_ == 0)
{
lean_ctor_set(v___x_1041_, 2, v___x_1049_);
v___x_1051_ = v___x_1041_;
goto v_reusejp_1050_;
}
else
{
lean_object* v_reuseFailAlloc_1052_; 
v_reuseFailAlloc_1052_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1052_, 0, v_document_1037_);
lean_ctor_set(v_reuseFailAlloc_1052_, 1, v_spine_1038_);
lean_ctor_set(v_reuseFailAlloc_1052_, 2, v___x_1049_);
lean_ctor_set(v_reuseFailAlloc_1052_, 3, v_blankLineFloor_x3f_1039_);
v___x_1051_ = v_reuseFailAlloc_1052_;
goto v_reusejp_1050_;
}
v_reusejp_1050_:
{
return v___x_1051_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyLeaf(lean_object* v_s_1057_, lean_object* v_z_1058_, lean_object* v_f_1059_){
_start:
{
lean_object* v_openLeaf_x3f_1060_; 
v_openLeaf_x3f_1060_ = lean_ctor_get(v_z_1058_, 2);
lean_inc(v_openLeaf_x3f_1060_);
if (lean_obj_tag(v_openLeaf_x3f_1060_) == 0)
{
lean_dec_ref(v_f_1059_);
return v_z_1058_;
}
else
{
lean_object* v_document_1061_; lean_object* v_spine_1062_; lean_object* v_blankLineFloor_x3f_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1079_; 
v_document_1061_ = lean_ctor_get(v_z_1058_, 0);
v_spine_1062_ = lean_ctor_get(v_z_1058_, 1);
v_blankLineFloor_x3f_1063_ = lean_ctor_get(v_z_1058_, 3);
v_isSharedCheck_1079_ = !lean_is_exclusive(v_z_1058_);
if (v_isSharedCheck_1079_ == 0)
{
lean_object* v_unused_1080_; 
v_unused_1080_ = lean_ctor_get(v_z_1058_, 2);
lean_dec(v_unused_1080_);
v___x_1065_ = v_z_1058_;
v_isShared_1066_ = v_isSharedCheck_1079_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1063_);
lean_inc(v_spine_1062_);
lean_inc(v_document_1061_);
lean_dec(v_z_1058_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1079_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v_val_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1078_; 
v_val_1067_ = lean_ctor_get(v_openLeaf_x3f_1060_, 0);
v_isSharedCheck_1078_ = !lean_is_exclusive(v_openLeaf_x3f_1060_);
if (v_isSharedCheck_1078_ == 0)
{
v___x_1069_ = v_openLeaf_x3f_1060_;
v_isShared_1070_ = v_isSharedCheck_1078_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_val_1067_);
lean_dec(v_openLeaf_x3f_1060_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1078_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1071_; lean_object* v___x_1073_; 
v___x_1071_ = lean_apply_1(v_f_1059_, v_val_1067_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 0, v___x_1071_);
v___x_1073_ = v___x_1069_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v___x_1071_);
v___x_1073_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
lean_object* v___x_1075_; 
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 2, v___x_1073_);
v___x_1075_ = v___x_1065_;
goto v_reusejp_1074_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v_document_1061_);
lean_ctor_set(v_reuseFailAlloc_1076_, 1, v_spine_1062_);
lean_ctor_set(v_reuseFailAlloc_1076_, 2, v___x_1073_);
lean_ctor_set(v_reuseFailAlloc_1076_, 3, v_blankLineFloor_x3f_1063_);
v___x_1075_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1074_;
}
v_reusejp_1074_:
{
return v___x_1075_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyLeaf___boxed(lean_object* v_s_1081_, lean_object* v_z_1082_, lean_object* v_f_1083_){
_start:
{
lean_object* v_res_1084_; 
v_res_1084_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_modifyLeaf(v_s_1081_, v_z_1082_, v_f_1083_);
lean_dec_ref(v_s_1081_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendParagraph___redArg(lean_object* v_z_1085_, lean_object* v_line_1086_){
_start:
{
lean_object* v_openLeaf_x3f_1087_; 
v_openLeaf_x3f_1087_ = lean_ctor_get(v_z_1085_, 2);
lean_inc(v_openLeaf_x3f_1087_);
if (lean_obj_tag(v_openLeaf_x3f_1087_) == 0)
{
lean_dec_ref(v_line_1086_);
return v_z_1085_;
}
else
{
lean_object* v_document_1088_; lean_object* v_spine_1089_; lean_object* v_blankLineFloor_x3f_1090_; lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1116_; 
v_document_1088_ = lean_ctor_get(v_z_1085_, 0);
v_spine_1089_ = lean_ctor_get(v_z_1085_, 1);
v_blankLineFloor_x3f_1090_ = lean_ctor_get(v_z_1085_, 3);
v_isSharedCheck_1116_ = !lean_is_exclusive(v_z_1085_);
if (v_isSharedCheck_1116_ == 0)
{
lean_object* v_unused_1117_; 
v_unused_1117_ = lean_ctor_get(v_z_1085_, 2);
lean_dec(v_unused_1117_);
v___x_1092_ = v_z_1085_;
v_isShared_1093_ = v_isSharedCheck_1116_;
goto v_resetjp_1091_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1090_);
lean_inc(v_spine_1089_);
lean_inc(v_document_1088_);
lean_dec(v_z_1085_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1116_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
lean_object* v_val_1094_; lean_object* v___x_1096_; uint8_t v_isShared_1097_; uint8_t v_isSharedCheck_1115_; 
v_val_1094_ = lean_ctor_get(v_openLeaf_x3f_1087_, 0);
v_isSharedCheck_1115_ = !lean_is_exclusive(v_openLeaf_x3f_1087_);
if (v_isSharedCheck_1115_ == 0)
{
v___x_1096_ = v_openLeaf_x3f_1087_;
v_isShared_1097_ = v_isSharedCheck_1115_;
goto v_resetjp_1095_;
}
else
{
lean_inc(v_val_1094_);
lean_dec(v_openLeaf_x3f_1087_);
v___x_1096_ = lean_box(0);
v_isShared_1097_ = v_isSharedCheck_1115_;
goto v_resetjp_1095_;
}
v_resetjp_1095_:
{
lean_object* v___y_1099_; 
if (lean_obj_tag(v_val_1094_) == 0)
{
lean_object* v_lines_1106_; lean_object* v___x_1108_; uint8_t v_isShared_1109_; uint8_t v_isSharedCheck_1114_; 
v_lines_1106_ = lean_ctor_get(v_val_1094_, 0);
v_isSharedCheck_1114_ = !lean_is_exclusive(v_val_1094_);
if (v_isSharedCheck_1114_ == 0)
{
v___x_1108_ = v_val_1094_;
v_isShared_1109_ = v_isSharedCheck_1114_;
goto v_resetjp_1107_;
}
else
{
lean_inc(v_lines_1106_);
lean_dec(v_val_1094_);
v___x_1108_ = lean_box(0);
v_isShared_1109_ = v_isSharedCheck_1114_;
goto v_resetjp_1107_;
}
v_resetjp_1107_:
{
lean_object* v___x_1110_; lean_object* v___x_1112_; 
v___x_1110_ = lean_array_push(v_lines_1106_, v_line_1086_);
if (v_isShared_1109_ == 0)
{
lean_ctor_set(v___x_1108_, 0, v___x_1110_);
v___x_1112_ = v___x_1108_;
goto v_reusejp_1111_;
}
else
{
lean_object* v_reuseFailAlloc_1113_; 
v_reuseFailAlloc_1113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1113_, 0, v___x_1110_);
v___x_1112_ = v_reuseFailAlloc_1113_;
goto v_reusejp_1111_;
}
v_reusejp_1111_:
{
v___y_1099_ = v___x_1112_;
goto v___jp_1098_;
}
}
}
else
{
lean_dec_ref(v_line_1086_);
v___y_1099_ = v_val_1094_;
goto v___jp_1098_;
}
v___jp_1098_:
{
lean_object* v___x_1101_; 
if (v_isShared_1097_ == 0)
{
lean_ctor_set(v___x_1096_, 0, v___y_1099_);
v___x_1101_ = v___x_1096_;
goto v_reusejp_1100_;
}
else
{
lean_object* v_reuseFailAlloc_1105_; 
v_reuseFailAlloc_1105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1105_, 0, v___y_1099_);
v___x_1101_ = v_reuseFailAlloc_1105_;
goto v_reusejp_1100_;
}
v_reusejp_1100_:
{
lean_object* v___x_1103_; 
if (v_isShared_1093_ == 0)
{
lean_ctor_set(v___x_1092_, 2, v___x_1101_);
v___x_1103_ = v___x_1092_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v_document_1088_);
lean_ctor_set(v_reuseFailAlloc_1104_, 1, v_spine_1089_);
lean_ctor_set(v_reuseFailAlloc_1104_, 2, v___x_1101_);
lean_ctor_set(v_reuseFailAlloc_1104_, 3, v_blankLineFloor_x3f_1090_);
v___x_1103_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
return v___x_1103_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendParagraph(lean_object* v_s_1118_, lean_object* v_z_1119_, lean_object* v_line_1120_){
_start:
{
lean_object* v___x_1121_; 
v___x_1121_ = l_Lean_Markdown_BlockZipper_extendParagraph___redArg(v_z_1119_, v_line_1120_);
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendParagraph___boxed(lean_object* v_s_1122_, lean_object* v_z_1123_, lean_object* v_line_1124_){
_start:
{
lean_object* v_res_1125_; 
v_res_1125_ = l_Lean_Markdown_BlockZipper_extendParagraph(v_s_1122_, v_z_1123_, v_line_1124_);
lean_dec_ref(v_s_1122_);
return v_res_1125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendFencedCode___redArg(lean_object* v_z_1126_, lean_object* v_line_1127_){
_start:
{
lean_object* v_openLeaf_x3f_1128_; 
v_openLeaf_x3f_1128_ = lean_ctor_get(v_z_1126_, 2);
lean_inc(v_openLeaf_x3f_1128_);
if (lean_obj_tag(v_openLeaf_x3f_1128_) == 0)
{
lean_dec_ref(v_line_1127_);
return v_z_1126_;
}
else
{
lean_object* v_document_1129_; lean_object* v_spine_1130_; lean_object* v_blankLineFloor_x3f_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1159_; 
v_document_1129_ = lean_ctor_get(v_z_1126_, 0);
v_spine_1130_ = lean_ctor_get(v_z_1126_, 1);
v_blankLineFloor_x3f_1131_ = lean_ctor_get(v_z_1126_, 3);
v_isSharedCheck_1159_ = !lean_is_exclusive(v_z_1126_);
if (v_isSharedCheck_1159_ == 0)
{
lean_object* v_unused_1160_; 
v_unused_1160_ = lean_ctor_get(v_z_1126_, 2);
lean_dec(v_unused_1160_);
v___x_1133_ = v_z_1126_;
v_isShared_1134_ = v_isSharedCheck_1159_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1131_);
lean_inc(v_spine_1130_);
lean_inc(v_document_1129_);
lean_dec(v_z_1126_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1159_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v_val_1135_; lean_object* v___x_1137_; uint8_t v_isShared_1138_; uint8_t v_isSharedCheck_1158_; 
v_val_1135_ = lean_ctor_get(v_openLeaf_x3f_1128_, 0);
v_isSharedCheck_1158_ = !lean_is_exclusive(v_openLeaf_x3f_1128_);
if (v_isSharedCheck_1158_ == 0)
{
v___x_1137_ = v_openLeaf_x3f_1128_;
v_isShared_1138_ = v_isSharedCheck_1158_;
goto v_resetjp_1136_;
}
else
{
lean_inc(v_val_1135_);
lean_dec(v_openLeaf_x3f_1128_);
v___x_1137_ = lean_box(0);
v_isShared_1138_ = v_isSharedCheck_1158_;
goto v_resetjp_1136_;
}
v_resetjp_1136_:
{
lean_object* v___y_1140_; 
if (lean_obj_tag(v_val_1135_) == 1)
{
lean_object* v_info_1147_; lean_object* v_openFence_1148_; lean_object* v_lines_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1157_; 
v_info_1147_ = lean_ctor_get(v_val_1135_, 0);
v_openFence_1148_ = lean_ctor_get(v_val_1135_, 1);
v_lines_1149_ = lean_ctor_get(v_val_1135_, 2);
v_isSharedCheck_1157_ = !lean_is_exclusive(v_val_1135_);
if (v_isSharedCheck_1157_ == 0)
{
v___x_1151_ = v_val_1135_;
v_isShared_1152_ = v_isSharedCheck_1157_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_lines_1149_);
lean_inc(v_openFence_1148_);
lean_inc(v_info_1147_);
lean_dec(v_val_1135_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1157_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v___x_1153_; lean_object* v___x_1155_; 
v___x_1153_ = lean_array_push(v_lines_1149_, v_line_1127_);
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 2, v___x_1153_);
v___x_1155_ = v___x_1151_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v_info_1147_);
lean_ctor_set(v_reuseFailAlloc_1156_, 1, v_openFence_1148_);
lean_ctor_set(v_reuseFailAlloc_1156_, 2, v___x_1153_);
v___x_1155_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
v___y_1140_ = v___x_1155_;
goto v___jp_1139_;
}
}
}
else
{
lean_dec_ref(v_line_1127_);
v___y_1140_ = v_val_1135_;
goto v___jp_1139_;
}
v___jp_1139_:
{
lean_object* v___x_1142_; 
if (v_isShared_1138_ == 0)
{
lean_ctor_set(v___x_1137_, 0, v___y_1140_);
v___x_1142_ = v___x_1137_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1146_; 
v_reuseFailAlloc_1146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1146_, 0, v___y_1140_);
v___x_1142_ = v_reuseFailAlloc_1146_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
lean_object* v___x_1144_; 
if (v_isShared_1134_ == 0)
{
lean_ctor_set(v___x_1133_, 2, v___x_1142_);
v___x_1144_ = v___x_1133_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v_document_1129_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v_spine_1130_);
lean_ctor_set(v_reuseFailAlloc_1145_, 2, v___x_1142_);
lean_ctor_set(v_reuseFailAlloc_1145_, 3, v_blankLineFloor_x3f_1131_);
v___x_1144_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
return v___x_1144_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendFencedCode(lean_object* v_s_1161_, lean_object* v_z_1162_, lean_object* v_line_1163_){
_start:
{
lean_object* v___x_1164_; 
v___x_1164_ = l_Lean_Markdown_BlockZipper_extendFencedCode___redArg(v_z_1162_, v_line_1163_);
return v___x_1164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendFencedCode___boxed(lean_object* v_s_1165_, lean_object* v_z_1166_, lean_object* v_line_1167_){
_start:
{
lean_object* v_res_1168_; 
v_res_1168_ = l_Lean_Markdown_BlockZipper_extendFencedCode(v_s_1165_, v_z_1166_, v_line_1167_);
lean_dec_ref(v_s_1165_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendHtml___redArg(lean_object* v_z_1169_, lean_object* v_line_1170_){
_start:
{
lean_object* v_openLeaf_x3f_1171_; 
v_openLeaf_x3f_1171_ = lean_ctor_get(v_z_1169_, 2);
lean_inc(v_openLeaf_x3f_1171_);
if (lean_obj_tag(v_openLeaf_x3f_1171_) == 0)
{
lean_dec_ref(v_line_1170_);
return v_z_1169_;
}
else
{
lean_object* v_document_1172_; lean_object* v_spine_1173_; lean_object* v_blankLineFloor_x3f_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1201_; 
v_document_1172_ = lean_ctor_get(v_z_1169_, 0);
v_spine_1173_ = lean_ctor_get(v_z_1169_, 1);
v_blankLineFloor_x3f_1174_ = lean_ctor_get(v_z_1169_, 3);
v_isSharedCheck_1201_ = !lean_is_exclusive(v_z_1169_);
if (v_isSharedCheck_1201_ == 0)
{
lean_object* v_unused_1202_; 
v_unused_1202_ = lean_ctor_get(v_z_1169_, 2);
lean_dec(v_unused_1202_);
v___x_1176_ = v_z_1169_;
v_isShared_1177_ = v_isSharedCheck_1201_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1174_);
lean_inc(v_spine_1173_);
lean_inc(v_document_1172_);
lean_dec(v_z_1169_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1201_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v_val_1178_; lean_object* v___x_1180_; uint8_t v_isShared_1181_; uint8_t v_isSharedCheck_1200_; 
v_val_1178_ = lean_ctor_get(v_openLeaf_x3f_1171_, 0);
v_isSharedCheck_1200_ = !lean_is_exclusive(v_openLeaf_x3f_1171_);
if (v_isSharedCheck_1200_ == 0)
{
v___x_1180_ = v_openLeaf_x3f_1171_;
v_isShared_1181_ = v_isSharedCheck_1200_;
goto v_resetjp_1179_;
}
else
{
lean_inc(v_val_1178_);
lean_dec(v_openLeaf_x3f_1171_);
v___x_1180_ = lean_box(0);
v_isShared_1181_ = v_isSharedCheck_1200_;
goto v_resetjp_1179_;
}
v_resetjp_1179_:
{
lean_object* v___y_1183_; 
if (lean_obj_tag(v_val_1178_) == 3)
{
uint8_t v_kind_1190_; lean_object* v_lines_1191_; lean_object* v___x_1193_; uint8_t v_isShared_1194_; uint8_t v_isSharedCheck_1199_; 
v_kind_1190_ = lean_ctor_get_uint8(v_val_1178_, sizeof(void*)*1);
v_lines_1191_ = lean_ctor_get(v_val_1178_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_val_1178_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1193_ = v_val_1178_;
v_isShared_1194_ = v_isSharedCheck_1199_;
goto v_resetjp_1192_;
}
else
{
lean_inc(v_lines_1191_);
lean_dec(v_val_1178_);
v___x_1193_ = lean_box(0);
v_isShared_1194_ = v_isSharedCheck_1199_;
goto v_resetjp_1192_;
}
v_resetjp_1192_:
{
lean_object* v___x_1195_; lean_object* v___x_1197_; 
v___x_1195_ = lean_array_push(v_lines_1191_, v_line_1170_);
if (v_isShared_1194_ == 0)
{
lean_ctor_set(v___x_1193_, 0, v___x_1195_);
v___x_1197_ = v___x_1193_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(3, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v___x_1195_);
lean_ctor_set_uint8(v_reuseFailAlloc_1198_, sizeof(void*)*1, v_kind_1190_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
v___y_1183_ = v___x_1197_;
goto v___jp_1182_;
}
}
}
else
{
lean_dec_ref(v_line_1170_);
v___y_1183_ = v_val_1178_;
goto v___jp_1182_;
}
v___jp_1182_:
{
lean_object* v___x_1185_; 
if (v_isShared_1181_ == 0)
{
lean_ctor_set(v___x_1180_, 0, v___y_1183_);
v___x_1185_ = v___x_1180_;
goto v_reusejp_1184_;
}
else
{
lean_object* v_reuseFailAlloc_1189_; 
v_reuseFailAlloc_1189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1189_, 0, v___y_1183_);
v___x_1185_ = v_reuseFailAlloc_1189_;
goto v_reusejp_1184_;
}
v_reusejp_1184_:
{
lean_object* v___x_1187_; 
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 2, v___x_1185_);
v___x_1187_ = v___x_1176_;
goto v_reusejp_1186_;
}
else
{
lean_object* v_reuseFailAlloc_1188_; 
v_reuseFailAlloc_1188_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1188_, 0, v_document_1172_);
lean_ctor_set(v_reuseFailAlloc_1188_, 1, v_spine_1173_);
lean_ctor_set(v_reuseFailAlloc_1188_, 2, v___x_1185_);
lean_ctor_set(v_reuseFailAlloc_1188_, 3, v_blankLineFloor_x3f_1174_);
v___x_1187_ = v_reuseFailAlloc_1188_;
goto v_reusejp_1186_;
}
v_reusejp_1186_:
{
return v___x_1187_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendHtml(lean_object* v_s_1203_, lean_object* v_z_1204_, lean_object* v_line_1205_){
_start:
{
lean_object* v___x_1206_; 
v___x_1206_ = l_Lean_Markdown_BlockZipper_extendHtml___redArg(v_z_1204_, v_line_1205_);
return v___x_1206_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_extendHtml___boxed(lean_object* v_s_1207_, lean_object* v_z_1208_, lean_object* v_line_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l_Lean_Markdown_BlockZipper_extendHtml(v_s_1207_, v_z_1208_, v_line_1209_);
lean_dec_ref(v_s_1207_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeFencedCode(lean_object* v_s_1211_, lean_object* v_z_1212_, lean_object* v_closeFence_1213_){
_start:
{
lean_object* v_openLeaf_x3f_1214_; 
v_openLeaf_x3f_1214_ = lean_ctor_get(v_z_1212_, 2);
lean_inc(v_openLeaf_x3f_1214_);
if (lean_obj_tag(v_openLeaf_x3f_1214_) == 1)
{
lean_object* v_val_1215_; lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1239_; 
v_val_1215_ = lean_ctor_get(v_openLeaf_x3f_1214_, 0);
v_isSharedCheck_1239_ = !lean_is_exclusive(v_openLeaf_x3f_1214_);
if (v_isSharedCheck_1239_ == 0)
{
v___x_1217_ = v_openLeaf_x3f_1214_;
v_isShared_1218_ = v_isSharedCheck_1239_;
goto v_resetjp_1216_;
}
else
{
lean_inc(v_val_1215_);
lean_dec(v_openLeaf_x3f_1214_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1239_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
if (lean_obj_tag(v_val_1215_) == 1)
{
lean_object* v_info_1219_; lean_object* v_openFence_1220_; lean_object* v_lines_1221_; lean_object* v___x_1223_; 
v_info_1219_ = lean_ctor_get(v_val_1215_, 0);
lean_inc_ref(v_info_1219_);
v_openFence_1220_ = lean_ctor_get(v_val_1215_, 1);
lean_inc_ref(v_openFence_1220_);
v_lines_1221_ = lean_ctor_get(v_val_1215_, 2);
lean_inc_ref(v_lines_1221_);
lean_dec_ref_known(v_val_1215_, 3);
if (v_isShared_1218_ == 0)
{
lean_ctor_set(v___x_1217_, 0, v_closeFence_1213_);
v___x_1223_ = v___x_1217_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1238_; 
v_reuseFailAlloc_1238_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1238_, 0, v_closeFence_1213_);
v___x_1223_ = v_reuseFailAlloc_1238_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
lean_object* v___x_1224_; lean_object* v_z_1225_; lean_object* v_document_1226_; lean_object* v_spine_1227_; lean_object* v_blankLineFloor_x3f_1228_; lean_object* v___x_1230_; uint8_t v_isShared_1231_; uint8_t v_isSharedCheck_1236_; 
v___x_1224_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1224_, 0, v_info_1219_);
lean_ctor_set(v___x_1224_, 1, v_openFence_1220_);
lean_ctor_set(v___x_1224_, 2, v___x_1223_);
lean_ctor_set(v___x_1224_, 3, v_lines_1221_);
v_z_1225_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushChild(v_s_1211_, v_z_1212_, v___x_1224_);
v_document_1226_ = lean_ctor_get(v_z_1225_, 0);
v_spine_1227_ = lean_ctor_get(v_z_1225_, 1);
v_blankLineFloor_x3f_1228_ = lean_ctor_get(v_z_1225_, 3);
v_isSharedCheck_1236_ = !lean_is_exclusive(v_z_1225_);
if (v_isSharedCheck_1236_ == 0)
{
lean_object* v_unused_1237_; 
v_unused_1237_ = lean_ctor_get(v_z_1225_, 2);
lean_dec(v_unused_1237_);
v___x_1230_ = v_z_1225_;
v_isShared_1231_ = v_isSharedCheck_1236_;
goto v_resetjp_1229_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1228_);
lean_inc(v_spine_1227_);
lean_inc(v_document_1226_);
lean_dec(v_z_1225_);
v___x_1230_ = lean_box(0);
v_isShared_1231_ = v_isSharedCheck_1236_;
goto v_resetjp_1229_;
}
v_resetjp_1229_:
{
lean_object* v___x_1232_; lean_object* v___x_1234_; 
v___x_1232_ = lean_box(0);
if (v_isShared_1231_ == 0)
{
lean_ctor_set(v___x_1230_, 2, v___x_1232_);
v___x_1234_ = v___x_1230_;
goto v_reusejp_1233_;
}
else
{
lean_object* v_reuseFailAlloc_1235_; 
v_reuseFailAlloc_1235_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1235_, 0, v_document_1226_);
lean_ctor_set(v_reuseFailAlloc_1235_, 1, v_spine_1227_);
lean_ctor_set(v_reuseFailAlloc_1235_, 2, v___x_1232_);
lean_ctor_set(v_reuseFailAlloc_1235_, 3, v_blankLineFloor_x3f_1228_);
v___x_1234_ = v_reuseFailAlloc_1235_;
goto v_reusejp_1233_;
}
v_reusejp_1233_:
{
return v___x_1234_;
}
}
}
}
else
{
lean_del_object(v___x_1217_);
lean_dec(v_val_1215_);
lean_dec_ref(v_closeFence_1213_);
return v_z_1212_;
}
}
}
else
{
lean_dec(v_openLeaf_x3f_1214_);
lean_dec_ref(v_closeFence_1213_);
return v_z_1212_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_closeFencedCode___boxed(lean_object* v_s_1240_, lean_object* v_z_1241_, lean_object* v_closeFence_1242_){
_start:
{
lean_object* v_res_1243_; 
v_res_1243_ = l_Lean_Markdown_BlockZipper_closeFencedCode(v_s_1240_, v_z_1241_, v_closeFence_1242_);
lean_dec_ref(v_s_1240_);
return v_res_1243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg(lean_object* v_z_1246_, lean_object* v_line_1247_){
_start:
{
lean_object* v_openLeaf_x3f_1248_; 
v_openLeaf_x3f_1248_ = lean_ctor_get(v_z_1246_, 2);
lean_inc(v_openLeaf_x3f_1248_);
if (lean_obj_tag(v_openLeaf_x3f_1248_) == 0)
{
lean_dec_ref(v_line_1247_);
return v_z_1246_;
}
else
{
lean_object* v_document_1249_; lean_object* v_spine_1250_; lean_object* v_blankLineFloor_x3f_1251_; lean_object* v___x_1253_; uint8_t v_isShared_1254_; uint8_t v_isSharedCheck_1280_; 
v_document_1249_ = lean_ctor_get(v_z_1246_, 0);
v_spine_1250_ = lean_ctor_get(v_z_1246_, 1);
v_blankLineFloor_x3f_1251_ = lean_ctor_get(v_z_1246_, 3);
v_isSharedCheck_1280_ = !lean_is_exclusive(v_z_1246_);
if (v_isSharedCheck_1280_ == 0)
{
lean_object* v_unused_1281_; 
v_unused_1281_ = lean_ctor_get(v_z_1246_, 2);
lean_dec(v_unused_1281_);
v___x_1253_ = v_z_1246_;
v_isShared_1254_ = v_isSharedCheck_1280_;
goto v_resetjp_1252_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1251_);
lean_inc(v_spine_1250_);
lean_inc(v_document_1249_);
lean_dec(v_z_1246_);
v___x_1253_ = lean_box(0);
v_isShared_1254_ = v_isSharedCheck_1280_;
goto v_resetjp_1252_;
}
v_resetjp_1252_:
{
lean_object* v_val_1255_; lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1279_; 
v_val_1255_ = lean_ctor_get(v_openLeaf_x3f_1248_, 0);
v_isSharedCheck_1279_ = !lean_is_exclusive(v_openLeaf_x3f_1248_);
if (v_isSharedCheck_1279_ == 0)
{
v___x_1257_ = v_openLeaf_x3f_1248_;
v_isShared_1258_ = v_isSharedCheck_1279_;
goto v_resetjp_1256_;
}
else
{
lean_inc(v_val_1255_);
lean_dec(v_openLeaf_x3f_1248_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1279_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
lean_object* v___y_1260_; 
if (lean_obj_tag(v_val_1255_) == 2)
{
lean_object* v_lines_1267_; lean_object* v_pendingBlanks_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1278_; 
v_lines_1267_ = lean_ctor_get(v_val_1255_, 0);
v_pendingBlanks_1268_ = lean_ctor_get(v_val_1255_, 1);
v_isSharedCheck_1278_ = !lean_is_exclusive(v_val_1255_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1270_ = v_val_1255_;
v_isShared_1271_ = v_isSharedCheck_1278_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_pendingBlanks_1268_);
lean_inc(v_lines_1267_);
lean_dec(v_val_1255_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1278_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1276_; 
v___x_1272_ = l_Array_append___redArg(v_lines_1267_, v_pendingBlanks_1268_);
lean_dec_ref(v_pendingBlanks_1268_);
v___x_1273_ = lean_array_push(v___x_1272_, v_line_1247_);
v___x_1274_ = ((lean_object*)(l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg___closed__0));
if (v_isShared_1271_ == 0)
{
lean_ctor_set(v___x_1270_, 1, v___x_1274_);
lean_ctor_set(v___x_1270_, 0, v___x_1273_);
v___x_1276_ = v___x_1270_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v___x_1273_);
lean_ctor_set(v_reuseFailAlloc_1277_, 1, v___x_1274_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
v___y_1260_ = v___x_1276_;
goto v___jp_1259_;
}
}
}
else
{
lean_dec_ref(v_line_1247_);
v___y_1260_ = v_val_1255_;
goto v___jp_1259_;
}
v___jp_1259_:
{
lean_object* v___x_1262_; 
if (v_isShared_1258_ == 0)
{
lean_ctor_set(v___x_1257_, 0, v___y_1260_);
v___x_1262_ = v___x_1257_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v___y_1260_);
v___x_1262_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
lean_object* v___x_1264_; 
if (v_isShared_1254_ == 0)
{
lean_ctor_set(v___x_1253_, 2, v___x_1262_);
v___x_1264_ = v___x_1253_;
goto v_reusejp_1263_;
}
else
{
lean_object* v_reuseFailAlloc_1265_; 
v_reuseFailAlloc_1265_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1265_, 0, v_document_1249_);
lean_ctor_set(v_reuseFailAlloc_1265_, 1, v_spine_1250_);
lean_ctor_set(v_reuseFailAlloc_1265_, 2, v___x_1262_);
lean_ctor_set(v_reuseFailAlloc_1265_, 3, v_blankLineFloor_x3f_1251_);
v___x_1264_ = v_reuseFailAlloc_1265_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
return v___x_1264_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddLine(lean_object* v_s_1282_, lean_object* v_z_1283_, lean_object* v_line_1284_){
_start:
{
lean_object* v___x_1285_; 
v___x_1285_ = l_Lean_Markdown_BlockZipper_indentedCodeAddLine___redArg(v_z_1283_, v_line_1284_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddLine___boxed(lean_object* v_s_1286_, lean_object* v_z_1287_, lean_object* v_line_1288_){
_start:
{
lean_object* v_res_1289_; 
v_res_1289_ = l_Lean_Markdown_BlockZipper_indentedCodeAddLine(v_s_1286_, v_z_1287_, v_line_1288_);
lean_dec_ref(v_s_1286_);
return v_res_1289_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddBlank___redArg(lean_object* v_z_1290_, lean_object* v_line_1291_){
_start:
{
lean_object* v_openLeaf_x3f_1292_; 
v_openLeaf_x3f_1292_ = lean_ctor_get(v_z_1290_, 2);
lean_inc(v_openLeaf_x3f_1292_);
if (lean_obj_tag(v_openLeaf_x3f_1292_) == 0)
{
lean_dec_ref(v_line_1291_);
return v_z_1290_;
}
else
{
lean_object* v_document_1293_; lean_object* v_spine_1294_; lean_object* v_blankLineFloor_x3f_1295_; lean_object* v___x_1297_; uint8_t v_isShared_1298_; uint8_t v_isSharedCheck_1322_; 
v_document_1293_ = lean_ctor_get(v_z_1290_, 0);
v_spine_1294_ = lean_ctor_get(v_z_1290_, 1);
v_blankLineFloor_x3f_1295_ = lean_ctor_get(v_z_1290_, 3);
v_isSharedCheck_1322_ = !lean_is_exclusive(v_z_1290_);
if (v_isSharedCheck_1322_ == 0)
{
lean_object* v_unused_1323_; 
v_unused_1323_ = lean_ctor_get(v_z_1290_, 2);
lean_dec(v_unused_1323_);
v___x_1297_ = v_z_1290_;
v_isShared_1298_ = v_isSharedCheck_1322_;
goto v_resetjp_1296_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1295_);
lean_inc(v_spine_1294_);
lean_inc(v_document_1293_);
lean_dec(v_z_1290_);
v___x_1297_ = lean_box(0);
v_isShared_1298_ = v_isSharedCheck_1322_;
goto v_resetjp_1296_;
}
v_resetjp_1296_:
{
lean_object* v_val_1299_; lean_object* v___x_1301_; uint8_t v_isShared_1302_; uint8_t v_isSharedCheck_1321_; 
v_val_1299_ = lean_ctor_get(v_openLeaf_x3f_1292_, 0);
v_isSharedCheck_1321_ = !lean_is_exclusive(v_openLeaf_x3f_1292_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1301_ = v_openLeaf_x3f_1292_;
v_isShared_1302_ = v_isSharedCheck_1321_;
goto v_resetjp_1300_;
}
else
{
lean_inc(v_val_1299_);
lean_dec(v_openLeaf_x3f_1292_);
v___x_1301_ = lean_box(0);
v_isShared_1302_ = v_isSharedCheck_1321_;
goto v_resetjp_1300_;
}
v_resetjp_1300_:
{
lean_object* v___y_1304_; 
if (lean_obj_tag(v_val_1299_) == 2)
{
lean_object* v_lines_1311_; lean_object* v_pendingBlanks_1312_; lean_object* v___x_1314_; uint8_t v_isShared_1315_; uint8_t v_isSharedCheck_1320_; 
v_lines_1311_ = lean_ctor_get(v_val_1299_, 0);
v_pendingBlanks_1312_ = lean_ctor_get(v_val_1299_, 1);
v_isSharedCheck_1320_ = !lean_is_exclusive(v_val_1299_);
if (v_isSharedCheck_1320_ == 0)
{
v___x_1314_ = v_val_1299_;
v_isShared_1315_ = v_isSharedCheck_1320_;
goto v_resetjp_1313_;
}
else
{
lean_inc(v_pendingBlanks_1312_);
lean_inc(v_lines_1311_);
lean_dec(v_val_1299_);
v___x_1314_ = lean_box(0);
v_isShared_1315_ = v_isSharedCheck_1320_;
goto v_resetjp_1313_;
}
v_resetjp_1313_:
{
lean_object* v___x_1316_; lean_object* v___x_1318_; 
v___x_1316_ = lean_array_push(v_pendingBlanks_1312_, v_line_1291_);
if (v_isShared_1315_ == 0)
{
lean_ctor_set(v___x_1314_, 1, v___x_1316_);
v___x_1318_ = v___x_1314_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v_lines_1311_);
lean_ctor_set(v_reuseFailAlloc_1319_, 1, v___x_1316_);
v___x_1318_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
v___y_1304_ = v___x_1318_;
goto v___jp_1303_;
}
}
}
else
{
lean_dec_ref(v_line_1291_);
v___y_1304_ = v_val_1299_;
goto v___jp_1303_;
}
v___jp_1303_:
{
lean_object* v___x_1306_; 
if (v_isShared_1302_ == 0)
{
lean_ctor_set(v___x_1301_, 0, v___y_1304_);
v___x_1306_ = v___x_1301_;
goto v_reusejp_1305_;
}
else
{
lean_object* v_reuseFailAlloc_1310_; 
v_reuseFailAlloc_1310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1310_, 0, v___y_1304_);
v___x_1306_ = v_reuseFailAlloc_1310_;
goto v_reusejp_1305_;
}
v_reusejp_1305_:
{
lean_object* v___x_1308_; 
if (v_isShared_1298_ == 0)
{
lean_ctor_set(v___x_1297_, 2, v___x_1306_);
v___x_1308_ = v___x_1297_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_document_1293_);
lean_ctor_set(v_reuseFailAlloc_1309_, 1, v_spine_1294_);
lean_ctor_set(v_reuseFailAlloc_1309_, 2, v___x_1306_);
lean_ctor_set(v_reuseFailAlloc_1309_, 3, v_blankLineFloor_x3f_1295_);
v___x_1308_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
return v___x_1308_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddBlank(lean_object* v_s_1324_, lean_object* v_z_1325_, lean_object* v_line_1326_){
_start:
{
lean_object* v___x_1327_; 
v___x_1327_ = l_Lean_Markdown_BlockZipper_indentedCodeAddBlank___redArg(v_z_1325_, v_line_1326_);
return v___x_1327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_indentedCodeAddBlank___boxed(lean_object* v_s_1328_, lean_object* v_z_1329_, lean_object* v_line_1330_){
_start:
{
lean_object* v_res_1331_; 
v_res_1331_ = l_Lean_Markdown_BlockZipper_indentedCodeAddBlank(v_s_1328_, v_z_1329_, v_line_1330_);
lean_dec_ref(v_s_1328_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___redArg(lean_object* v_z_1332_, lean_object* v_i_1333_, lean_object* v_m_1334_){
_start:
{
lean_object* v_document_1335_; lean_object* v_spine_1336_; lean_object* v_openLeaf_x3f_1337_; lean_object* v_blankLineFloor_x3f_1338_; lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1377_; 
v_document_1335_ = lean_ctor_get(v_z_1332_, 0);
v_spine_1336_ = lean_ctor_get(v_z_1332_, 1);
v_openLeaf_x3f_1337_ = lean_ctor_get(v_z_1332_, 2);
v_blankLineFloor_x3f_1338_ = lean_ctor_get(v_z_1332_, 3);
v_isSharedCheck_1377_ = !lean_is_exclusive(v_z_1332_);
if (v_isSharedCheck_1377_ == 0)
{
v___x_1340_ = v_z_1332_;
v_isShared_1341_ = v_isSharedCheck_1377_;
goto v_resetjp_1339_;
}
else
{
lean_inc(v_blankLineFloor_x3f_1338_);
lean_inc(v_openLeaf_x3f_1337_);
lean_inc(v_spine_1336_);
lean_inc(v_document_1335_);
lean_dec(v_z_1332_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1377_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v___x_1342_; uint8_t v___x_1343_; 
v___x_1342_ = lean_array_get_size(v_spine_1336_);
v___x_1343_ = lean_nat_dec_lt(v_i_1333_, v___x_1342_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1345_; 
lean_dec_ref(v_m_1334_);
if (v_isShared_1341_ == 0)
{
v___x_1345_ = v___x_1340_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v_document_1335_);
lean_ctor_set(v_reuseFailAlloc_1346_, 1, v_spine_1336_);
lean_ctor_set(v_reuseFailAlloc_1346_, 2, v_openLeaf_x3f_1337_);
lean_ctor_set(v_reuseFailAlloc_1346_, 3, v_blankLineFloor_x3f_1338_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
else
{
lean_object* v_v_1347_; lean_object* v_container_1348_; lean_object* v_children_1349_; lean_object* v___x_1351_; uint8_t v_isShared_1352_; uint8_t v_isSharedCheck_1376_; 
v_v_1347_ = lean_array_fget(v_spine_1336_, v_i_1333_);
v_container_1348_ = lean_ctor_get(v_v_1347_, 0);
v_children_1349_ = lean_ctor_get(v_v_1347_, 1);
v_isSharedCheck_1376_ = !lean_is_exclusive(v_v_1347_);
if (v_isSharedCheck_1376_ == 0)
{
v___x_1351_ = v_v_1347_;
v_isShared_1352_ = v_isSharedCheck_1376_;
goto v_resetjp_1350_;
}
else
{
lean_inc(v_children_1349_);
lean_inc(v_container_1348_);
lean_dec(v_v_1347_);
v___x_1351_ = lean_box(0);
v_isShared_1352_ = v_isSharedCheck_1376_;
goto v_resetjp_1350_;
}
v_resetjp_1350_:
{
lean_object* v___x_1353_; lean_object* v_xs_x27_1354_; lean_object* v___y_1356_; 
v___x_1353_ = lean_box(0);
v_xs_x27_1354_ = lean_array_fset(v_spine_1336_, v_i_1333_, v___x_1353_);
if (lean_obj_tag(v_container_1348_) == 0)
{
lean_object* v_markers_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1372_; 
v_markers_1361_ = lean_ctor_get(v_container_1348_, 0);
v_isSharedCheck_1372_ = !lean_is_exclusive(v_container_1348_);
if (v_isSharedCheck_1372_ == 0)
{
v___x_1363_ = v_container_1348_;
v_isShared_1364_ = v_isSharedCheck_1372_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_markers_1361_);
lean_dec(v_container_1348_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1372_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v___x_1365_; lean_object* v___x_1367_; 
v___x_1365_ = lean_array_push(v_markers_1361_, v_m_1334_);
if (v_isShared_1364_ == 0)
{
lean_ctor_set(v___x_1363_, 0, v___x_1365_);
v___x_1367_ = v___x_1363_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v___x_1365_);
v___x_1367_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
lean_object* v___x_1369_; 
if (v_isShared_1352_ == 0)
{
lean_ctor_set(v___x_1351_, 0, v___x_1367_);
v___x_1369_ = v___x_1351_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v___x_1367_);
lean_ctor_set(v_reuseFailAlloc_1370_, 1, v_children_1349_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
v___y_1356_ = v___x_1369_;
goto v___jp_1355_;
}
}
}
}
else
{
lean_object* v___x_1374_; 
lean_dec_ref(v_m_1334_);
if (v_isShared_1352_ == 0)
{
v___x_1374_ = v___x_1351_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1375_; 
v_reuseFailAlloc_1375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1375_, 0, v_container_1348_);
lean_ctor_set(v_reuseFailAlloc_1375_, 1, v_children_1349_);
v___x_1374_ = v_reuseFailAlloc_1375_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
v___y_1356_ = v___x_1374_;
goto v___jp_1355_;
}
}
v___jp_1355_:
{
lean_object* v___x_1357_; lean_object* v___x_1359_; 
v___x_1357_ = lean_array_fset(v_xs_x27_1354_, v_i_1333_, v___y_1356_);
if (v_isShared_1341_ == 0)
{
lean_ctor_set(v___x_1340_, 1, v___x_1357_);
v___x_1359_ = v___x_1340_;
goto v_reusejp_1358_;
}
else
{
lean_object* v_reuseFailAlloc_1360_; 
v_reuseFailAlloc_1360_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1360_, 0, v_document_1335_);
lean_ctor_set(v_reuseFailAlloc_1360_, 1, v___x_1357_);
lean_ctor_set(v_reuseFailAlloc_1360_, 2, v_openLeaf_x3f_1337_);
lean_ctor_set(v_reuseFailAlloc_1360_, 3, v_blankLineFloor_x3f_1338_);
v___x_1359_ = v_reuseFailAlloc_1360_;
goto v_reusejp_1358_;
}
v_reusejp_1358_:
{
return v___x_1359_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___redArg___boxed(lean_object* v_z_1378_, lean_object* v_i_1379_, lean_object* v_m_1380_){
_start:
{
lean_object* v_res_1381_; 
v_res_1381_ = l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___redArg(v_z_1378_, v_i_1379_, v_m_1380_);
lean_dec(v_i_1379_);
return v_res_1381_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker(lean_object* v_s_1382_, lean_object* v_z_1383_, lean_object* v_i_1384_, lean_object* v_m_1385_){
_start:
{
lean_object* v___x_1386_; 
v___x_1386_ = l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___redArg(v_z_1383_, v_i_1384_, v_m_1385_);
return v___x_1386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_pushBlockquoteMarker___boxed(lean_object* v_s_1387_, lean_object* v_z_1388_, lean_object* v_i_1389_, lean_object* v_m_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = l_Lean_Markdown_BlockZipper_pushBlockquoteMarker(v_s_1387_, v_z_1388_, v_i_1389_, v_m_1390_);
lean_dec(v_i_1389_);
lean_dec_ref(v_s_1387_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushBlockquoteMarker_match__1_splitter___redArg(lean_object* v_x_1392_, lean_object* v_h__1_1393_, lean_object* v_h__2_1394_){
_start:
{
lean_object* v_container_1395_; 
v_container_1395_ = lean_ctor_get(v_x_1392_, 0);
lean_inc_ref(v_container_1395_);
if (lean_obj_tag(v_container_1395_) == 0)
{
lean_object* v_children_1396_; lean_object* v_markers_1397_; lean_object* v___x_1398_; 
lean_dec(v_h__2_1394_);
v_children_1396_ = lean_ctor_get(v_x_1392_, 1);
lean_inc_ref(v_children_1396_);
lean_dec_ref(v_x_1392_);
v_markers_1397_ = lean_ctor_get(v_container_1395_, 0);
lean_inc_ref(v_markers_1397_);
lean_dec_ref_known(v_container_1395_, 1);
v___x_1398_ = lean_apply_2(v_h__1_1393_, v_markers_1397_, v_children_1396_);
return v___x_1398_;
}
else
{
lean_object* v_children_1399_; lean_object* v___x_1401_; uint8_t v_isShared_1402_; uint8_t v_isSharedCheck_1407_; 
lean_dec(v_h__1_1393_);
v_children_1399_ = lean_ctor_get(v_x_1392_, 1);
v_isSharedCheck_1407_ = !lean_is_exclusive(v_x_1392_);
if (v_isSharedCheck_1407_ == 0)
{
lean_object* v_unused_1408_; 
v_unused_1408_ = lean_ctor_get(v_x_1392_, 0);
lean_dec(v_unused_1408_);
v___x_1401_ = v_x_1392_;
v_isShared_1402_ = v_isSharedCheck_1407_;
goto v_resetjp_1400_;
}
else
{
lean_inc(v_children_1399_);
lean_dec(v_x_1392_);
v___x_1401_ = lean_box(0);
v_isShared_1402_ = v_isSharedCheck_1407_;
goto v_resetjp_1400_;
}
v_resetjp_1400_:
{
lean_object* v___x_1404_; 
if (v_isShared_1402_ == 0)
{
v___x_1404_ = v___x_1401_;
goto v_reusejp_1403_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_container_1395_);
lean_ctor_set(v_reuseFailAlloc_1406_, 1, v_children_1399_);
v___x_1404_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1403_;
}
v_reusejp_1403_:
{
lean_object* v___x_1405_; 
v___x_1405_ = lean_apply_2(v_h__2_1394_, v___x_1404_, lean_box(0));
return v___x_1405_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushBlockquoteMarker_match__1_splitter(lean_object* v_s_1409_, lean_object* v_motive_1410_, lean_object* v_x_1411_, lean_object* v_h__1_1412_, lean_object* v_h__2_1413_){
_start:
{
lean_object* v_container_1414_; 
v_container_1414_ = lean_ctor_get(v_x_1411_, 0);
lean_inc_ref(v_container_1414_);
if (lean_obj_tag(v_container_1414_) == 0)
{
lean_object* v_children_1415_; lean_object* v_markers_1416_; lean_object* v___x_1417_; 
lean_dec(v_h__2_1413_);
v_children_1415_ = lean_ctor_get(v_x_1411_, 1);
lean_inc_ref(v_children_1415_);
lean_dec_ref(v_x_1411_);
v_markers_1416_ = lean_ctor_get(v_container_1414_, 0);
lean_inc_ref(v_markers_1416_);
lean_dec_ref_known(v_container_1414_, 1);
v___x_1417_ = lean_apply_2(v_h__1_1412_, v_markers_1416_, v_children_1415_);
return v___x_1417_;
}
else
{
lean_object* v_children_1418_; lean_object* v___x_1420_; uint8_t v_isShared_1421_; uint8_t v_isSharedCheck_1426_; 
lean_dec(v_h__1_1412_);
v_children_1418_ = lean_ctor_get(v_x_1411_, 1);
v_isSharedCheck_1426_ = !lean_is_exclusive(v_x_1411_);
if (v_isSharedCheck_1426_ == 0)
{
lean_object* v_unused_1427_; 
v_unused_1427_ = lean_ctor_get(v_x_1411_, 0);
lean_dec(v_unused_1427_);
v___x_1420_ = v_x_1411_;
v_isShared_1421_ = v_isSharedCheck_1426_;
goto v_resetjp_1419_;
}
else
{
lean_inc(v_children_1418_);
lean_dec(v_x_1411_);
v___x_1420_ = lean_box(0);
v_isShared_1421_ = v_isSharedCheck_1426_;
goto v_resetjp_1419_;
}
v_resetjp_1419_:
{
lean_object* v___x_1423_; 
if (v_isShared_1421_ == 0)
{
v___x_1423_ = v___x_1420_;
goto v_reusejp_1422_;
}
else
{
lean_object* v_reuseFailAlloc_1425_; 
v_reuseFailAlloc_1425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1425_, 0, v_container_1414_);
lean_ctor_set(v_reuseFailAlloc_1425_, 1, v_children_1418_);
v___x_1423_ = v_reuseFailAlloc_1425_;
goto v_reusejp_1422_;
}
v_reusejp_1422_:
{
lean_object* v___x_1424_; 
v___x_1424_ = lean_apply_2(v_h__2_1413_, v___x_1423_, lean_box(0));
return v___x_1424_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushBlockquoteMarker_match__1_splitter___boxed(lean_object* v_s_1428_, lean_object* v_motive_1429_, lean_object* v_x_1430_, lean_object* v_h__1_1431_, lean_object* v_h__2_1432_){
_start:
{
lean_object* v_res_1433_; 
v_res_1433_ = l___private_Lean_Data_Markdown_Parser_BlockZipper_0__Lean_Markdown_BlockZipper_pushBlockquoteMarker_match__1_splitter(v_s_1428_, v_motive_1429_, v_x_1430_, v_h__1_1431_, v_h__2_1432_);
lean_dec_ref(v_s_1428_);
return v_res_1433_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___redArg(lean_object* v_s_1434_, lean_object* v_a_1435_){
_start:
{
lean_object* v_spine_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; uint8_t v___x_1439_; 
v_spine_1436_ = lean_ctor_get(v_a_1435_, 1);
v___x_1437_ = lean_array_get_size(v_spine_1436_);
v___x_1438_ = lean_unsigned_to_nat(0u);
v___x_1439_ = lean_nat_dec_eq(v___x_1437_, v___x_1438_);
if (v___x_1439_ == 0)
{
lean_object* v___x_1440_; 
v___x_1440_ = l_Lean_Markdown_BlockZipper_closeContainer(v_s_1434_, v_a_1435_);
v_a_1435_ = v___x_1440_;
goto _start;
}
else
{
return v_a_1435_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___redArg___boxed(lean_object* v_s_1442_, lean_object* v_a_1443_){
_start:
{
lean_object* v_res_1444_; 
v_res_1444_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___redArg(v_s_1442_, v_a_1443_);
lean_dec_ref(v_s_1442_);
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_finalize(lean_object* v_s_1445_, lean_object* v_z_1446_){
_start:
{
lean_object* v_z_1447_; lean_object* v___x_1448_; lean_object* v_document_1449_; lean_object* v___x_1450_; lean_object* v_blocks_1451_; 
v_z_1447_ = l_Lean_Markdown_BlockZipper_closeLeaf(v_s_1445_, v_z_1446_);
v___x_1448_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___redArg(v_s_1445_, v_z_1447_);
v_document_1449_ = lean_ctor_get(v___x_1448_, 0);
lean_inc_ref(v_document_1449_);
lean_dec_ref(v___x_1448_);
v___x_1450_ = l_Lean_Markdown_Children_flushLists(v_s_1445_, v_document_1449_);
v_blocks_1451_ = lean_ctor_get(v___x_1450_, 0);
lean_inc_ref(v_blocks_1451_);
lean_dec_ref(v___x_1450_);
return v_blocks_1451_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_BlockZipper_finalize___boxed(lean_object* v_s_1452_, lean_object* v_z_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = l_Lean_Markdown_BlockZipper_finalize(v_s_1452_, v_z_1453_);
lean_dec_ref(v_s_1452_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0(lean_object* v_s_1455_, lean_object* v_inst_1456_, lean_object* v_a_1457_){
_start:
{
lean_object* v___x_1458_; 
v___x_1458_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___redArg(v_s_1455_, v_a_1457_);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0___boxed(lean_object* v_s_1459_, lean_object* v_inst_1460_, lean_object* v_a_1461_){
_start:
{
lean_object* v_res_1462_; 
v_res_1462_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_BlockZipper_finalize_spec__0(v_s_1459_, v_inst_1460_, v_a_1461_);
lean_dec_ref(v_s_1459_);
return v_res_1462_;
}
}
lean_object* runtime_initialize_Init(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Block(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Parser_Html(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Parser_Children(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_InlineSource(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Parser_BlockZipper(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_Html(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_Children(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_InlineSource(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Parser_BlockZipper(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Block(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Parser_Html(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Parser_Children(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_InlineSource(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Parser_BlockZipper(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Parser_Html(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Parser_Children(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_InlineSource(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_BlockZipper(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Parser_BlockZipper(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Parser_BlockZipper(builtin);
}
#ifdef __cplusplus
}
#endif
