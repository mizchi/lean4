// Lean compiler output
// Module: Lean.Meta.Hint
// Imports: public import Lean.Meta.TryThis public import Lean.Util.Diff import Init.Data.String.Csimp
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
typedef struct lean_struct_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; } lean_struct_o_o_o_u8;
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Subarray_drop___redArg(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Subarray_get___redArg(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Subarray_take___redArg(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Subarray_split___redArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Diff_instBEqAction_beq(uint8_t, uint8_t);
uint64_t lean_uint32_to_uint64(uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_String_toListImpl(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* l_Lean_MessageData_nestD(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Lsp_instToJsonRange_toJson(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getRange_x3f(lean_object*, uint8_t);
uint8_t l_Lean_Syntax_Range_includes(lean_object*, lean_object*, uint8_t, uint8_t);
extern lean_object* l_Lean_Meta_Tactic_TryThis_instImpl_00___x40_Lean_Meta_TryThis_3141183573____hygCtx___hyg_12_;
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_format(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Lean_Syntax_ofRange(lean_object*, uint8_t);
lean_object* l_Lean_Meta_Tactic_TryThis_Suggestion_processEdit(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
static const lean_string_object l_Lean_Meta_Hint_textInsertionWidget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1770, .m_capacity = 1770, .m_length = 1769, .m_data = "\nimport * as React from 'react';\nimport { EditorContext, EnvPosContext } from '@leanprover/infoview';\n\nconst e = React.createElement;\nexport default function ({ range, suggestion, acceptSuggestionProps }) {\n  const pos = React.useContext(EnvPosContext)\n  const editorConnection = React.useContext(EditorContext)\n  function onClick() {\n    editorConnection.api.applyEdit({\n      changes: { [pos.uri]: [{ range, newText: suggestion }] }\n    })\n  }\n\n  if (acceptSuggestionProps.kind === 'text') {\n    return e('span', {\n        onClick,\n        title: acceptSuggestionProps.hoverText,\n        className: 'link pointer dim font-code',\n        style: { color: 'var(--vscode-textLink-foreground)' }\n      },\n      acceptSuggestionProps.linkText)\n  } else if (acceptSuggestionProps.kind === 'icon') {\n    if (acceptSuggestionProps.gaps) {\n      const icon = e('span', {\n        className: `codicon codicon-${acceptSuggestionProps.codiconName}`,\n        style: {\n          verticalAlign: 'sub',\n          fontSize: 'var(--vscode-editor-font-size)'\n        }\n      })\n      return e('span', {\n        onClick,\n        title: acceptSuggestionProps.hoverText,\n        className: `link pointer dim font-code`,\n        style: { color: 'var(--vscode-textLink-foreground)' }\n      }, ' ', icon, ' ')\n    } else {\n      return e('span', {\n        onClick,\n        title: acceptSuggestionProps.hoverText,\n        className: `link pointer dim font-code codicon codicon-${acceptSuggestionProps.codiconName}`,\n        style: {\n          color: 'var(--vscode-textLink-foreground)',\n          verticalAlign: 'sub',\n          fontSize: 'var(--vscode-editor-font-size)'\n        }\n      })\n    }\n\n  }\n  throw new Error('Unexpected `acceptSuggestionProps` kind: ' + acceptSuggestionProps.kind)\n}"};
static const lean_object* l_Lean_Meta_Hint_textInsertionWidget___closed__0 = (const lean_object*)&l_Lean_Meta_Hint_textInsertionWidget___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Hint_textInsertionWidget___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Hint_textInsertionWidget___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 117, 128, 13, 188, 175, 182, 195)}};
static const lean_object* l_Lean_Meta_Hint_textInsertionWidget___closed__1 = (const lean_object*)&l_Lean_Meta_Hint_textInsertionWidget___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Hint_textInsertionWidget = (const lean_object*)&l_Lean_Meta_Hint_textInsertionWidget___closed__1_value;
static const lean_string_object l_Lean_Meta_Hint_tryThisDiffWidget___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1142, .m_capacity = 1142, .m_length = 1141, .m_data = "\nimport * as React from 'react';\nimport { EditorContext, EnvPosContext } from '@leanprover/infoview';\n\nconst e = React.createElement;\nexport default function ({ diff, range, suggestion }) {\n  const pos = React.useContext(EnvPosContext)\n  const editorConnection = React.useContext(EditorContext)\n  const insStyle = {\n    style: { color: 'var(--vscode-textLink-foreground)' }\n  }\n  const delStyle = {\n    style: { color: 'var(--vscode-editorError-foreground)', textDecoration: 'line-through' }\n  }\n  const defStyle = {\n    style: { color: 'var(--vscode-editor-foreground)' }\n  }\n  function onClick() {\n    editorConnection.api.applyEdit({\n      changes: { [pos.uri]: [{ range, newText: suggestion }] }\n    })\n  }\n\n  const spans = diff.map (comp =>\n    comp.type === 'deletion' \? e('span', delStyle, comp.text) :\n    comp.type === 'insertion' \? e('span', insStyle, comp.text) :\n      e('span', defStyle, comp.text)\n  )\n  const fullDiff = e('span',\n    { onClick,\n      title: 'Apply suggestion',\n      className: 'link pointer dim font-code',\n      style: { display: 'inline-block', verticalAlign: 'text-top' } },\n    spans)\n  return fullDiff\n}"};
static const lean_object* l_Lean_Meta_Hint_tryThisDiffWidget___closed__0 = (const lean_object*)&l_Lean_Meta_Hint_tryThisDiffWidget___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Hint_tryThisDiffWidget___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Hint_tryThisDiffWidget___closed__0_value),LEAN_SCALAR_PTR_LITERAL(183, 197, 103, 127, 237, 67, 160, 93)}};
static const lean_object* l_Lean_Meta_Hint_tryThisDiffWidget___closed__1 = (const lean_object*)&l_Lean_Meta_Hint_tryThisDiffWidget___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Hint_tryThisDiffWidget = (const lean_object*)&l_Lean_Meta_Hint_tryThisDiffWidget___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "insertion"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__1_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__2_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "text"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "deletion"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__5_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__6_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__6_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "unchanged"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__8_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__8_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__9_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__9_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__10_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0___boxed__const__1;
static lean_once_cell_t l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0(lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0 = (const lean_object*)&l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_auto_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_auto_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_auto_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_auto_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_char_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_char_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_char_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_char_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_word_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_word_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_word_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_word_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_all_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_all_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_all_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_all_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_none_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_none_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_none_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0___unboxed___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___closed__0 = (const lean_object*)&l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion = (const lean_object*)&l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_instToMessageDataSuggestion___lam__0(lean_object*);
static const lean_closure_object l_Lean_Meta_Hint_instToMessageDataSuggestion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Hint_instToMessageDataSuggestion___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Hint_instToMessageDataSuggestion___closed__0 = (const lean_object*)&l_Lean_Meta_Hint_instToMessageDataSuggestion___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Hint_instToMessageDataSuggestion = (const lean_object*)&l_Lean_Meta_Hint_instToMessageDataSuggestion___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize(size_t, lean_object*, uint32_t, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg___usize(size_t, lean_object*, uint32_t, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___redArg(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___redArg(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___redArg(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___redArg(uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28_spec__29___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___redArg(lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg___usize(size_t, lean_object*, size_t, size_t, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___redArg(lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg___usize(size_t, size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__9(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__5(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__0;
static lean_once_cell_t l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__1;
LEAN_EXPORT lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__8___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1___closed__0 = (const lean_object*)&l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13(lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14(lean_object*, lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24(lean_object*, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28_spec__29(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___closed__0 = (const lean_object*)&l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8 l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___unboxed(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_struct_o_o_o_u8 l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__7___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28_spec__29___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__24___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg___usize(size_t, size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg___usize(size_t, lean_object*, size_t, size_t, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__0;
static lean_once_cell_t l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__1;
LEAN_EXPORT lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__7(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1___closed__0 = (const lean_object*)&l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__24(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28_spec__29(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitChars(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_charDiff(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_maxDiff(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_readableDiff_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_readableDiff_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_readableDiff(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_readableDiff___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__0;
static lean_once_cell_t l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___lam__0(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 2, .m_data = "• "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Meta"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Hint"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "tryThisDiffWidget"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__7_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__4_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__5_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__6_value),LEAN_SCALAR_PTR_LITERAL(141, 179, 88, 64, 208, 112, 210, 214)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__7_value),LEAN_SCALAR_PTR_LITERAL(174, 189, 209, 40, 106, 230, 251, 8)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "diff"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "suggestion"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__10_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "range"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__11_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "linkText"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__12 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__12_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "[apply]"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__13 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__13_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__13_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__14 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__14_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__12_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__14_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__15 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__15_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__16 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__16_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "textInsertionWidget"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__17 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__17_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__4_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__5_value),LEAN_SCALAR_PTR_LITERAL(194, 50, 106, 158, 41, 60, 103, 214)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__6_value),LEAN_SCALAR_PTR_LITERAL(141, 179, 88, 64, 208, 112, 210, 214)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__17_value),LEAN_SCALAR_PTR_LITERAL(137, 84, 167, 88, 42, 220, 7, 88)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "acceptSuggestionProps"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__19 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__19_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__20 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__20_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__4_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__21 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__21_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__20_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__21_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__22 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__22_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "hoverText"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__23 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__23_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Apply suggestion"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__24 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__24_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__24_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__25 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__25_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__23_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__25_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__26 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__26_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__26_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__16_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__27 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__27_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__22_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__27_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__28 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__28_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__29;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__30;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__31;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__13_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__32 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__32_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__33;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__34 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__34_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__35;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Try this: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__36 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__36_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Hint_mkSuggestionsMessage___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Hint_mkSuggestionsMessage___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_mkSuggestionsMessage(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_mkSuggestionsMessage___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MessageData_hint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hint"};
static const lean_object* l_Lean_MessageData_hint___closed__0 = (const lean_object*)&l_Lean_MessageData_hint___closed__0_value;
static const lean_ctor_object l_Lean_MessageData_hint___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_MessageData_hint___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 129, 8, 98, 135, 223, 96, 106)}};
static const lean_object* l_Lean_MessageData_hint___closed__1 = (const lean_object*)&l_Lean_MessageData_hint___closed__1_value;
static const lean_string_object l_Lean_MessageData_hint___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\n\nHint: "};
static const lean_object* l_Lean_MessageData_hint___closed__2 = (const lean_object*)&l_Lean_MessageData_hint___closed__2_value;
static lean_once_cell_t l_Lean_MessageData_hint___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_MessageData_hint___closed__3;
LEAN_EXPORT lean_object* l_Lean_MessageData_hint(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageData_hint___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1_spec__1(size_t v_sz_11_, size_t v_i_12_, lean_object* v_bs_13_){
_start:
{
uint8_t v___x_14_; 
v___x_14_ = lean_usize_dec_lt(v_i_12_, v_sz_11_);
if (v___x_14_ == 0)
{
return v_bs_13_;
}
else
{
lean_object* v_v_15_; lean_object* v___x_16_; lean_object* v_bs_x27_17_; size_t v___x_18_; size_t v___x_19_; lean_object* v___x_20_; 
v_v_15_ = lean_array_uget(v_bs_13_, v_i_12_);
v___x_16_ = lean_unsigned_to_nat(0u);
v_bs_x27_17_ = lean_array_uset(v_bs_13_, v_i_12_, v___x_16_);
v___x_18_ = ((size_t)1ULL);
v___x_19_ = lean_usize_add(v_i_12_, v___x_18_);
v___x_20_ = lean_array_uset(v_bs_x27_17_, v_i_12_, v_v_15_);
v_i_12_ = v___x_19_;
v_bs_13_ = v___x_20_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1_spec__1___boxed(lean_object* v_sz_22_, lean_object* v_i_23_, lean_object* v_bs_24_){
_start:
{
size_t v_sz_boxed_25_; size_t v_i_boxed_26_; lean_object* v_res_27_; 
v_sz_boxed_25_ = lean_unbox_usize(v_sz_22_);
lean_dec(v_sz_22_);
v_i_boxed_26_ = lean_unbox_usize(v_i_23_);
lean_dec(v_i_23_);
v_res_27_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1_spec__1(v_sz_boxed_25_, v_i_boxed_26_, v_bs_24_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1(lean_object* v_a_28_){
_start:
{
size_t v_sz_29_; size_t v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v_sz_29_ = lean_array_size(v_a_28_);
v___x_30_ = ((size_t)0ULL);
v___x_31_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1_spec__1(v_sz_29_, v___x_30_, v_a_28_);
v___x_32_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_32_, 0, v___x_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0(size_t v_sz_53_, size_t v_i_54_, lean_object* v_bs_55_){
_start:
{
uint8_t v___x_56_; 
v___x_56_ = lean_usize_dec_lt(v_i_54_, v_sz_53_);
if (v___x_56_ == 0)
{
return v_bs_55_;
}
else
{
lean_object* v_v_57_; lean_object* v_fst_58_; lean_object* v_snd_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_102_; 
v_v_57_ = lean_array_uget(v_bs_55_, v_i_54_);
v_fst_58_ = lean_ctor_get(v_v_57_, 0);
v_snd_59_ = lean_ctor_get(v_v_57_, 1);
v_isSharedCheck_102_ = !lean_is_exclusive(v_v_57_);
if (v_isSharedCheck_102_ == 0)
{
v___x_61_ = v_v_57_;
v_isShared_62_ = v_isSharedCheck_102_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_snd_59_);
lean_inc(v_fst_58_);
lean_dec(v_v_57_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_102_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v___x_63_; lean_object* v_bs_x27_64_; lean_object* v___y_66_; uint8_t v___x_71_; 
v___x_63_ = lean_unsigned_to_nat(0u);
v_bs_x27_64_ = lean_array_uset(v_bs_55_, v_i_54_, v___x_63_);
v___x_71_ = lean_unbox(v_fst_58_);
lean_dec(v_fst_58_);
switch(v___x_71_)
{
case 0:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_76_; 
v___x_72_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__3));
v___x_73_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__4));
v___x_74_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_74_, 0, v_snd_59_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 1, v___x_74_);
lean_ctor_set(v___x_61_, 0, v___x_73_);
v___x_76_ = v___x_61_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_81_; 
v_reuseFailAlloc_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_81_, 0, v___x_73_);
lean_ctor_set(v_reuseFailAlloc_81_, 1, v___x_74_);
v___x_76_ = v_reuseFailAlloc_81_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_77_ = lean_box(0);
v___x_78_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_78_, 0, v___x_76_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
v___x_79_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_72_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = l_Lean_Json_mkObj(v___x_79_);
lean_dec_ref_known(v___x_79_, 2);
v___y_66_ = v___x_80_;
goto v___jp_65_;
}
}
case 1:
{
lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_86_; 
v___x_82_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__7));
v___x_83_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__4));
v___x_84_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_84_, 0, v_snd_59_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 1, v___x_84_);
lean_ctor_set(v___x_61_, 0, v___x_83_);
v___x_86_ = v___x_61_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_91_; 
v_reuseFailAlloc_91_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_91_, 0, v___x_83_);
lean_ctor_set(v_reuseFailAlloc_91_, 1, v___x_84_);
v___x_86_ = v_reuseFailAlloc_91_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_87_ = lean_box(0);
v___x_88_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_88_, 0, v___x_86_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
v___x_89_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_89_, 0, v___x_82_);
lean_ctor_set(v___x_89_, 1, v___x_88_);
v___x_90_ = l_Lean_Json_mkObj(v___x_89_);
lean_dec_ref_known(v___x_89_, 2);
v___y_66_ = v___x_90_;
goto v___jp_65_;
}
}
default: 
{
lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_96_; 
v___x_92_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__10));
v___x_93_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___closed__4));
v___x_94_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_94_, 0, v_snd_59_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 1, v___x_94_);
lean_ctor_set(v___x_61_, 0, v___x_93_);
v___x_96_ = v___x_61_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v___x_93_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v___x_94_);
v___x_96_ = v_reuseFailAlloc_101_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_97_ = lean_box(0);
v___x_98_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_98_, 0, v___x_96_);
lean_ctor_set(v___x_98_, 1, v___x_97_);
v___x_99_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_92_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
v___x_100_ = l_Lean_Json_mkObj(v___x_99_);
lean_dec_ref_known(v___x_99_, 2);
v___y_66_ = v___x_100_;
goto v___jp_65_;
}
}
}
v___jp_65_:
{
size_t v___x_67_; size_t v___x_68_; lean_object* v___x_69_; 
v___x_67_ = ((size_t)1ULL);
v___x_68_ = lean_usize_add(v_i_54_, v___x_67_);
v___x_69_ = lean_array_uset(v_bs_x27_64_, v_i_54_, v___y_66_);
v_i_54_ = v___x_68_;
v_bs_55_ = v___x_69_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0___boxed(lean_object* v_sz_103_, lean_object* v_i_104_, lean_object* v_bs_105_){
_start:
{
size_t v_sz_boxed_106_; size_t v_i_boxed_107_; lean_object* v_res_108_; 
v_sz_boxed_106_ = lean_unbox_usize(v_sz_103_);
lean_dec(v_sz_103_);
v_i_boxed_107_ = lean_unbox_usize(v_i_104_);
lean_dec(v_i_104_);
v_res_108_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0(v_sz_boxed_106_, v_i_boxed_107_, v_bs_105_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson(lean_object* v_ds_109_){
_start:
{
size_t v_sz_110_; size_t v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v_sz_110_ = lean_array_size(v_ds_109_);
v___x_111_ = ((size_t)0ULL);
v___x_112_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__0(v_sz_110_, v___x_111_, v_ds_109_);
v___x_113_ = l_Lean_Array_toJson___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson_spec__1(v___x_112_);
return v___x_113_;
}
}
static lean_object* _init_l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_114_; lean_object* v___x_115_; 
v___x_114_ = 821;
v___x_115_ = lean_box_uint32(v___x_114_);
return v___x_115_;
}
}
static lean_object* _init_l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0(void){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_116_ = lean_box(0);
v___x_117_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0___boxed__const__1;
v___x_118_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_118_, 0, v___x_117_);
lean_ctor_set(v___x_118_, 1, v___x_116_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1(lean_object* v_a_119_, lean_object* v_a_120_){
_start:
{
if (lean_obj_tag(v_a_119_) == 0)
{
lean_object* v___x_121_; 
v___x_121_ = lean_array_to_list(v_a_120_);
return v___x_121_;
}
else
{
lean_object* v_head_122_; lean_object* v_tail_123_; lean_object* v___x_125_; uint8_t v_isShared_126_; uint8_t v_isSharedCheck_133_; 
v_head_122_ = lean_ctor_get(v_a_119_, 0);
v_tail_123_ = lean_ctor_get(v_a_119_, 1);
v_isSharedCheck_133_ = !lean_is_exclusive(v_a_119_);
if (v_isSharedCheck_133_ == 0)
{
v___x_125_ = v_a_119_;
v_isShared_126_ = v_isSharedCheck_133_;
goto v_resetjp_124_;
}
else
{
lean_inc(v_tail_123_);
lean_inc(v_head_122_);
lean_dec(v_a_119_);
v___x_125_ = lean_box(0);
v_isShared_126_ = v_isSharedCheck_133_;
goto v_resetjp_124_;
}
v_resetjp_124_:
{
lean_object* v___x_127_; lean_object* v___x_129_; 
v___x_127_ = lean_obj_once(&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0, &l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0_once, _init_l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0);
if (v_isShared_126_ == 0)
{
lean_ctor_set(v___x_125_, 1, v___x_127_);
v___x_129_ = v___x_125_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v_head_122_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v___x_127_);
v___x_129_ = v_reuseFailAlloc_132_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
lean_object* v___x_130_; 
v___x_130_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_120_, v___x_129_);
v_a_119_ = v_tail_123_;
v_a_120_ = v___x_130_;
goto _start;
}
}
}
}
}
static lean_object* _init_l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_134_; lean_object* v___x_135_; 
v___x_134_ = 818;
v___x_135_ = lean_box_uint32(v___x_134_);
return v___x_135_;
}
}
static lean_object* _init_l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0(void){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; 
v___x_136_ = lean_box(0);
v___x_137_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0___boxed__const__1;
v___x_138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_138_, 0, v___x_137_);
lean_ctor_set(v___x_138_, 1, v___x_136_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0(lean_object* v_a_139_, lean_object* v_a_140_){
_start:
{
if (lean_obj_tag(v_a_139_) == 0)
{
lean_object* v___x_141_; 
v___x_141_ = lean_array_to_list(v_a_140_);
return v___x_141_;
}
else
{
lean_object* v_head_142_; lean_object* v_tail_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_153_; 
v_head_142_ = lean_ctor_get(v_a_139_, 0);
v_tail_143_ = lean_ctor_get(v_a_139_, 1);
v_isSharedCheck_153_ = !lean_is_exclusive(v_a_139_);
if (v_isSharedCheck_153_ == 0)
{
v___x_145_ = v_a_139_;
v_isShared_146_ = v_isSharedCheck_153_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_tail_143_);
lean_inc(v_head_142_);
lean_dec(v_a_139_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_153_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_147_; lean_object* v___x_149_; 
v___x_147_ = lean_obj_once(&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0, &l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0_once, _init_l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 1, v___x_147_);
v___x_149_ = v___x_145_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_head_142_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v___x_147_);
v___x_149_ = v_reuseFailAlloc_152_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
lean_object* v___x_150_; 
v___x_150_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_140_, v___x_149_);
v_a_139_ = v_tail_143_;
v_a_140_ = v___x_150_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2(size_t v_sz_156_, size_t v_i_157_, lean_object* v_bs_158_){
_start:
{
uint8_t v___x_159_; 
v___x_159_ = lean_usize_dec_lt(v_i_157_, v_sz_156_);
if (v___x_159_ == 0)
{
return v_bs_158_;
}
else
{
lean_object* v_v_160_; lean_object* v_fst_161_; lean_object* v_snd_162_; lean_object* v___x_163_; lean_object* v_bs_x27_164_; lean_object* v___y_166_; uint8_t v___x_171_; 
v_v_160_ = lean_array_uget_borrowed(v_bs_158_, v_i_157_);
v_fst_161_ = lean_ctor_get(v_v_160_, 0);
lean_inc(v_fst_161_);
v_snd_162_ = lean_ctor_get(v_v_160_, 1);
lean_inc(v_snd_162_);
v___x_163_ = lean_unsigned_to_nat(0u);
v_bs_x27_164_ = lean_array_uset(v_bs_158_, v_i_157_, v___x_163_);
v___x_171_ = lean_unbox(v_fst_161_);
lean_dec(v_fst_161_);
switch(v___x_171_)
{
case 0:
{
lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_172_ = l_String_toListImpl(v_snd_162_);
v___x_173_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___closed__0));
v___x_174_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0(v___x_172_, v___x_173_);
v___x_175_ = lean_string_mk(v___x_174_);
v___y_166_ = v___x_175_;
goto v___jp_165_;
}
case 1:
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v___x_176_ = l_String_toListImpl(v_snd_162_);
v___x_177_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___closed__0));
v___x_178_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1(v___x_176_, v___x_177_);
v___x_179_ = lean_string_mk(v___x_178_);
v___y_166_ = v___x_179_;
goto v___jp_165_;
}
default: 
{
v___y_166_ = v_snd_162_;
goto v___jp_165_;
}
}
v___jp_165_:
{
size_t v___x_167_; size_t v___x_168_; lean_object* v___x_169_; 
v___x_167_ = ((size_t)1ULL);
v___x_168_ = lean_usize_add(v_i_157_, v___x_167_);
v___x_169_ = lean_array_uset(v_bs_x27_164_, v_i_157_, v___y_166_);
v_i_157_ = v___x_168_;
v_bs_158_ = v___x_169_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___boxed(lean_object* v_sz_180_, lean_object* v_i_181_, lean_object* v_bs_182_){
_start:
{
size_t v_sz_boxed_183_; size_t v_i_boxed_184_; lean_object* v_res_185_; 
v_sz_boxed_183_ = lean_unbox_usize(v_sz_180_);
lean_dec(v_sz_180_);
v_i_boxed_184_ = lean_unbox_usize(v_i_181_);
lean_dec(v_i_181_);
v_res_185_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2(v_sz_boxed_183_, v_i_boxed_184_, v_bs_182_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__3(lean_object* v_as_186_, size_t v_i_187_, size_t v_stop_188_, lean_object* v_b_189_){
_start:
{
uint8_t v___x_190_; 
v___x_190_ = lean_usize_dec_eq(v_i_187_, v_stop_188_);
if (v___x_190_ == 0)
{
lean_object* v___x_191_; lean_object* v___x_192_; size_t v___x_193_; size_t v___x_194_; 
v___x_191_ = lean_array_uget_borrowed(v_as_186_, v_i_187_);
v___x_192_ = lean_string_append(v_b_189_, v___x_191_);
v___x_193_ = ((size_t)1ULL);
v___x_194_ = lean_usize_add(v_i_187_, v___x_193_);
v_i_187_ = v___x_194_;
v_b_189_ = v___x_192_;
goto _start;
}
else
{
return v_b_189_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__3___boxed(lean_object* v_as_196_, lean_object* v_i_197_, lean_object* v_stop_198_, lean_object* v_b_199_){
_start:
{
size_t v_i_boxed_200_; size_t v_stop_boxed_201_; lean_object* v_res_202_; 
v_i_boxed_200_ = lean_unbox_usize(v_i_197_);
lean_dec(v_i_197_);
v_stop_boxed_201_ = lean_unbox_usize(v_stop_198_);
lean_dec(v_stop_198_);
v_res_202_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__3(v_as_196_, v_i_boxed_200_, v_stop_boxed_201_, v_b_199_);
lean_dec_ref(v_as_196_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString(lean_object* v_ds_204_){
_start:
{
size_t v_sz_205_; size_t v___x_206_; lean_object* v_rangeStrs_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; uint8_t v___x_211_; 
v_sz_205_ = lean_array_size(v_ds_204_);
v___x_206_ = ((size_t)0ULL);
v_rangeStrs_207_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2(v_sz_205_, v___x_206_, v_ds_204_);
v___x_208_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_209_ = lean_unsigned_to_nat(0u);
v___x_210_ = lean_array_get_size(v_rangeStrs_207_);
v___x_211_ = lean_nat_dec_lt(v___x_209_, v___x_210_);
if (v___x_211_ == 0)
{
lean_dec_ref(v_rangeStrs_207_);
return v___x_208_;
}
else
{
size_t v___x_212_; lean_object* v___x_213_; 
v___x_212_ = lean_usize_of_nat(v___x_210_);
v___x_213_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__3(v_rangeStrs_207_, v___x_206_, v___x_212_, v___x_208_);
lean_dec_ref(v_rangeStrs_207_);
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorIdx___impl(uint8_t v_x_214_){
_start:
{
lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_215_ = lean_box(v_x_214_);
v___x_216_ = lean_obj_tag_nat(v___x_215_);
lean_dec(v___x_215_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorIdx___impl___boxed(lean_object* v_x_217_){
_start:
{
uint8_t v_x_4__boxed_218_; lean_object* v_res_219_; 
v_x_4__boxed_218_ = lean_unbox(v_x_217_);
v_res_219_ = l_Lean_Meta_Hint_DiffGranularity_ctorIdx___impl(v_x_4__boxed_218_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorElim___redArg(lean_object* v_k_220_){
_start:
{
lean_inc(v_k_220_);
return v_k_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorElim___redArg___boxed(lean_object* v_k_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lean_Meta_Hint_DiffGranularity_ctorElim___redArg(v_k_221_);
lean_dec(v_k_221_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorElim(lean_object* v_motive_223_, lean_object* v_ctorIdx_224_, uint8_t v_t_225_, lean_object* v_h_226_, lean_object* v_k_227_){
_start:
{
lean_inc(v_k_227_);
return v_k_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_ctorElim___boxed(lean_object* v_motive_228_, lean_object* v_ctorIdx_229_, lean_object* v_t_230_, lean_object* v_h_231_, lean_object* v_k_232_){
_start:
{
uint8_t v_t_boxed_233_; lean_object* v_res_234_; 
v_t_boxed_233_ = lean_unbox(v_t_230_);
v_res_234_ = l_Lean_Meta_Hint_DiffGranularity_ctorElim(v_motive_228_, v_ctorIdx_229_, v_t_boxed_233_, v_h_231_, v_k_232_);
lean_dec(v_k_232_);
lean_dec(v_ctorIdx_229_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_auto_elim___redArg(lean_object* v_auto_235_){
_start:
{
lean_inc(v_auto_235_);
return v_auto_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_auto_elim___redArg___boxed(lean_object* v_auto_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = l_Lean_Meta_Hint_DiffGranularity_auto_elim___redArg(v_auto_236_);
lean_dec(v_auto_236_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_auto_elim(lean_object* v_motive_238_, uint8_t v_t_239_, lean_object* v_h_240_, lean_object* v_auto_241_){
_start:
{
lean_inc(v_auto_241_);
return v_auto_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_auto_elim___boxed(lean_object* v_motive_242_, lean_object* v_t_243_, lean_object* v_h_244_, lean_object* v_auto_245_){
_start:
{
uint8_t v_t_boxed_246_; lean_object* v_res_247_; 
v_t_boxed_246_ = lean_unbox(v_t_243_);
v_res_247_ = l_Lean_Meta_Hint_DiffGranularity_auto_elim(v_motive_242_, v_t_boxed_246_, v_h_244_, v_auto_245_);
lean_dec(v_auto_245_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_char_elim___redArg(lean_object* v_char_248_){
_start:
{
lean_inc(v_char_248_);
return v_char_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_char_elim___redArg___boxed(lean_object* v_char_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l_Lean_Meta_Hint_DiffGranularity_char_elim___redArg(v_char_249_);
lean_dec(v_char_249_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_char_elim(lean_object* v_motive_251_, uint8_t v_t_252_, lean_object* v_h_253_, lean_object* v_char_254_){
_start:
{
lean_inc(v_char_254_);
return v_char_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_char_elim___boxed(lean_object* v_motive_255_, lean_object* v_t_256_, lean_object* v_h_257_, lean_object* v_char_258_){
_start:
{
uint8_t v_t_boxed_259_; lean_object* v_res_260_; 
v_t_boxed_259_ = lean_unbox(v_t_256_);
v_res_260_ = l_Lean_Meta_Hint_DiffGranularity_char_elim(v_motive_255_, v_t_boxed_259_, v_h_257_, v_char_258_);
lean_dec(v_char_258_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_word_elim___redArg(lean_object* v_word_261_){
_start:
{
lean_inc(v_word_261_);
return v_word_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_word_elim___redArg___boxed(lean_object* v_word_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_Lean_Meta_Hint_DiffGranularity_word_elim___redArg(v_word_262_);
lean_dec(v_word_262_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_word_elim(lean_object* v_motive_264_, uint8_t v_t_265_, lean_object* v_h_266_, lean_object* v_word_267_){
_start:
{
lean_inc(v_word_267_);
return v_word_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_word_elim___boxed(lean_object* v_motive_268_, lean_object* v_t_269_, lean_object* v_h_270_, lean_object* v_word_271_){
_start:
{
uint8_t v_t_boxed_272_; lean_object* v_res_273_; 
v_t_boxed_272_ = lean_unbox(v_t_269_);
v_res_273_ = l_Lean_Meta_Hint_DiffGranularity_word_elim(v_motive_268_, v_t_boxed_272_, v_h_270_, v_word_271_);
lean_dec(v_word_271_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_all_elim___redArg(lean_object* v_all_274_){
_start:
{
lean_inc(v_all_274_);
return v_all_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_all_elim___redArg___boxed(lean_object* v_all_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l_Lean_Meta_Hint_DiffGranularity_all_elim___redArg(v_all_275_);
lean_dec(v_all_275_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_all_elim(lean_object* v_motive_277_, uint8_t v_t_278_, lean_object* v_h_279_, lean_object* v_all_280_){
_start:
{
lean_inc(v_all_280_);
return v_all_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_all_elim___boxed(lean_object* v_motive_281_, lean_object* v_t_282_, lean_object* v_h_283_, lean_object* v_all_284_){
_start:
{
uint8_t v_t_boxed_285_; lean_object* v_res_286_; 
v_t_boxed_285_ = lean_unbox(v_t_282_);
v_res_286_ = l_Lean_Meta_Hint_DiffGranularity_all_elim(v_motive_281_, v_t_boxed_285_, v_h_283_, v_all_284_);
lean_dec(v_all_284_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_none_elim___redArg(lean_object* v_none_287_){
_start:
{
lean_inc(v_none_287_);
return v_none_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_none_elim___redArg___boxed(lean_object* v_none_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l_Lean_Meta_Hint_DiffGranularity_none_elim___redArg(v_none_288_);
lean_dec(v_none_288_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_none_elim(lean_object* v_motive_290_, uint8_t v_t_291_, lean_object* v_h_292_, lean_object* v_none_293_){
_start:
{
lean_inc(v_none_293_);
return v_none_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_DiffGranularity_none_elim___boxed(lean_object* v_motive_294_, lean_object* v_t_295_, lean_object* v_h_296_, lean_object* v_none_297_){
_start:
{
uint8_t v_t_boxed_298_; lean_object* v_res_299_; 
v_t_boxed_298_ = lean_unbox(v_t_295_);
v_res_299_ = l_Lean_Meta_Hint_DiffGranularity_none_elim(v_motive_294_, v_t_boxed_298_, v_h_296_, v_none_297_);
lean_dec(v_none_297_);
return v_res_299_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0___unboxed(lean_object* v_t_300_){
_start:
{
lean_object* v___x_301_; lean_object* v___x_302_; uint8_t v___x_303_; lean_struct_o_o_o_u8 v___s_304_; 
v___x_301_ = lean_box(0);
v___x_302_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_302_, 0, v_t_300_);
lean_ctor_set(v___x_302_, 1, v___x_301_);
lean_ctor_set(v___x_302_, 2, v___x_301_);
lean_ctor_set(v___x_302_, 3, v___x_301_);
lean_ctor_set(v___x_302_, 4, v___x_301_);
lean_ctor_set(v___x_302_, 5, v___x_301_);
v___x_303_ = 0;
v___s_304_.f0 = v___x_302_;
v___s_304_.f1 = v___x_301_;
v___s_304_.f2 = v___x_301_;
v___s_304_.f3 = v___x_303_;
return v___s_304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0(lean_object* v_t_305_){
_start:
{
lean_struct_o_o_o_u8 v___r_306_; lean_object* v___f_307_; lean_object* v___f_308_; lean_object* v___f_309_; uint8_t v___f_310_; lean_object* v___y_311_; 
v___r_306_ = l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0___unboxed(v_t_305_);
v___f_307_ = v___r_306_.f0;
v___f_308_ = v___r_306_.f1;
v___f_309_ = v___r_306_.f2;
v___f_310_ = v___r_306_.f3;
v___y_311_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_311_, 0, v___f_307_);
lean_ctor_set(v___y_311_, 1, v___f_308_);
lean_ctor_set(v___y_311_, 2, v___f_309_);
lean_ctor_set_uint8(v___y_311_, sizeof(void*)*3, v___f_310_);
return v___y_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0___unboxed___boxed(lean_object* v_t_312_){
_start:
{
lean_struct_o_o_o_u8 v_res_313_; lean_object* v_r_314_; 
v_res_313_ = l_Lean_Meta_Hint_instCoeSuggestionTextSuggestion___lam__0___unboxed(v_t_312_);
v_r_314_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_314_, 0, v_res_313_.f0);
lean_ctor_set(v_r_314_, 1, v_res_313_.f1);
lean_ctor_set(v_r_314_, 2, v_res_313_.f2);
lean_ctor_set(v_r_314_, 3, lean_box(v_res_313_.f3));
return v_r_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_instToMessageDataSuggestion___lam__0(lean_object* v_s_317_){
_start:
{
lean_object* v_toTryThisSuggestion_318_; lean_object* v_messageData_x3f_319_; 
v_toTryThisSuggestion_318_ = lean_ctor_get(v_s_317_, 0);
lean_inc_ref(v_toTryThisSuggestion_318_);
lean_dec_ref(v_s_317_);
v_messageData_x3f_319_ = lean_ctor_get(v_toTryThisSuggestion_318_, 4);
if (lean_obj_tag(v_messageData_x3f_319_) == 0)
{
lean_object* v_suggestion_320_; 
v_suggestion_320_ = lean_ctor_get(v_toTryThisSuggestion_318_, 0);
lean_inc_ref(v_suggestion_320_);
lean_dec_ref(v_toTryThisSuggestion_318_);
if (lean_obj_tag(v_suggestion_320_) == 0)
{
lean_object* v_a_321_; lean_object* v___x_322_; 
v_a_321_ = lean_ctor_get(v_suggestion_320_, 1);
lean_inc(v_a_321_);
lean_dec_ref_known(v_suggestion_320_, 2);
v___x_322_ = l_Lean_MessageData_ofSyntax(v_a_321_);
return v___x_322_;
}
else
{
lean_object* v_a_323_; lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_331_; 
v_a_323_ = lean_ctor_get(v_suggestion_320_, 0);
v_isSharedCheck_331_ = !lean_is_exclusive(v_suggestion_320_);
if (v_isSharedCheck_331_ == 0)
{
v___x_325_ = v_suggestion_320_;
v_isShared_326_ = v_isSharedCheck_331_;
goto v_resetjp_324_;
}
else
{
lean_inc(v_a_323_);
lean_dec(v_suggestion_320_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_331_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
lean_object* v___x_328_; 
if (v_isShared_326_ == 0)
{
lean_ctor_set_tag(v___x_325_, 3);
v___x_328_ = v___x_325_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v_a_323_);
v___x_328_ = v_reuseFailAlloc_330_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
lean_object* v___x_329_; 
v___x_329_ = l_Lean_MessageData_ofFormat(v___x_328_);
return v___x_329_;
}
}
}
}
else
{
lean_object* v_val_332_; 
lean_inc_ref(v_messageData_x3f_319_);
lean_dec_ref(v_toTryThisSuggestion_318_);
v_val_332_ = lean_ctor_get(v_messageData_x3f_319_, 0);
lean_inc(v_val_332_);
lean_dec_ref_known(v_messageData_x3f_319_, 1);
return v_val_332_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___redArg(lean_object* v_as_335_, size_t v_i_336_, size_t v_stop_337_, lean_object* v_b_338_){
_start:
{
uint8_t v___x_339_; 
v___x_339_ = lean_usize_dec_eq(v_i_336_, v_stop_337_);
if (v___x_339_ == 0)
{
lean_object* v___x_340_; lean_object* v_fst_341_; lean_object* v_snd_342_; lean_object* v___x_344_; uint8_t v_isShared_345_; uint8_t v_isSharedCheck_384_; 
v___x_340_ = lean_array_uget(v_as_335_, v_i_336_);
v_fst_341_ = lean_ctor_get(v___x_340_, 0);
v_snd_342_ = lean_ctor_get(v___x_340_, 1);
v_isSharedCheck_384_ = !lean_is_exclusive(v___x_340_);
if (v_isSharedCheck_384_ == 0)
{
v___x_344_ = v___x_340_;
v_isShared_345_ = v_isSharedCheck_384_;
goto v_resetjp_343_;
}
else
{
lean_inc(v_snd_342_);
lean_inc(v_fst_341_);
lean_dec(v___x_340_);
v___x_344_ = lean_box(0);
v_isShared_345_ = v_isSharedCheck_384_;
goto v_resetjp_343_;
}
v_resetjp_343_:
{
lean_object* v___y_347_; lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v___x_351_ = lean_array_get_size(v_b_338_);
v___x_352_ = lean_unsigned_to_nat(0u);
v___x_353_ = lean_nat_dec_eq(v___x_351_, v___x_352_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v_fst_357_; lean_object* v_snd_358_; lean_object* v___x_360_; uint8_t v_isShared_361_; uint8_t v_isSharedCheck_376_; 
lean_del_object(v___x_344_);
v___x_354_ = lean_unsigned_to_nat(1u);
v___x_355_ = lean_nat_sub(v___x_351_, v___x_354_);
v___x_356_ = lean_array_fget(v_b_338_, v___x_355_);
v_fst_357_ = lean_ctor_get(v___x_356_, 0);
v_snd_358_ = lean_ctor_get(v___x_356_, 1);
v_isSharedCheck_376_ = !lean_is_exclusive(v___x_356_);
if (v_isSharedCheck_376_ == 0)
{
v___x_360_ = v___x_356_;
v_isShared_361_ = v_isSharedCheck_376_;
goto v_resetjp_359_;
}
else
{
lean_inc(v_snd_358_);
lean_inc(v_fst_357_);
lean_dec(v___x_356_);
v___x_360_ = lean_box(0);
v_isShared_361_ = v_isSharedCheck_376_;
goto v_resetjp_359_;
}
v_resetjp_359_:
{
uint8_t v___x_362_; uint8_t v___x_363_; uint8_t v___x_364_; 
v___x_362_ = lean_unbox(v_fst_341_);
v___x_363_ = lean_unbox(v_fst_357_);
lean_dec(v_fst_357_);
v___x_364_ = l_Lean_Diff_instBEqAction_beq(v___x_362_, v___x_363_);
if (v___x_364_ == 0)
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
lean_dec(v_snd_358_);
lean_dec(v___x_355_);
v___x_365_ = lean_mk_empty_array_with_capacity(v___x_354_);
v___x_366_ = lean_array_push(v___x_365_, v_snd_342_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 1, v___x_366_);
lean_ctor_set(v___x_360_, 0, v_fst_341_);
v___x_368_ = v___x_360_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_fst_341_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v___x_366_);
v___x_368_ = v_reuseFailAlloc_370_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
lean_object* v___x_369_; 
v___x_369_ = lean_array_push(v_b_338_, v___x_368_);
v___y_347_ = v___x_369_;
goto v___jp_346_;
}
}
else
{
lean_object* v___x_371_; lean_object* v___x_373_; 
v___x_371_ = lean_array_push(v_snd_358_, v_snd_342_);
if (v_isShared_361_ == 0)
{
lean_ctor_set(v___x_360_, 1, v___x_371_);
lean_ctor_set(v___x_360_, 0, v_fst_341_);
v___x_373_ = v___x_360_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v_fst_341_);
lean_ctor_set(v_reuseFailAlloc_375_, 1, v___x_371_);
v___x_373_ = v_reuseFailAlloc_375_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
lean_object* v___x_374_; 
v___x_374_ = lean_array_fset(v_b_338_, v___x_355_, v___x_373_);
lean_dec(v___x_355_);
v___y_347_ = v___x_374_;
goto v___jp_346_;
}
}
}
}
else
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_381_; 
lean_dec_ref(v_b_338_);
v___x_377_ = lean_unsigned_to_nat(1u);
v___x_378_ = lean_mk_empty_array_with_capacity(v___x_377_);
lean_inc_ref(v___x_378_);
v___x_379_ = lean_array_push(v___x_378_, v_snd_342_);
if (v_isShared_345_ == 0)
{
lean_ctor_set(v___x_344_, 1, v___x_379_);
v___x_381_ = v___x_344_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v_fst_341_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v___x_379_);
v___x_381_ = v_reuseFailAlloc_383_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
lean_object* v___x_382_; 
v___x_382_ = lean_array_push(v___x_378_, v___x_381_);
v___y_347_ = v___x_382_;
goto v___jp_346_;
}
}
v___jp_346_:
{
size_t v___x_348_; size_t v___x_349_; 
v___x_348_ = ((size_t)1ULL);
v___x_349_ = lean_usize_add(v_i_336_, v___x_348_);
v_i_336_ = v___x_349_;
v_b_338_ = v___y_347_;
goto _start;
}
}
}
else
{
return v_b_338_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___redArg___boxed(lean_object* v_as_385_, lean_object* v_i_386_, lean_object* v_stop_387_, lean_object* v_b_388_){
_start:
{
size_t v_i_boxed_389_; size_t v_stop_boxed_390_; lean_object* v_res_391_; 
v_i_boxed_389_ = lean_unbox_usize(v_i_386_);
lean_dec(v_i_386_);
v_stop_boxed_390_ = lean_unbox_usize(v_stop_387_);
lean_dec(v_stop_387_);
v_res_391_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___redArg(v_as_385_, v_i_boxed_389_, v_stop_boxed_390_, v_b_388_);
lean_dec_ref(v_as_385_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg(lean_object* v_ds_394_){
_start:
{
lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; uint8_t v___x_398_; 
v___x_395_ = lean_unsigned_to_nat(0u);
v___x_396_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg___closed__0));
v___x_397_ = lean_array_get_size(v_ds_394_);
v___x_398_ = lean_nat_dec_lt(v___x_395_, v___x_397_);
if (v___x_398_ == 0)
{
return v___x_396_;
}
else
{
size_t v___x_399_; size_t v___x_400_; lean_object* v___x_401_; 
v___x_399_ = ((size_t)0ULL);
v___x_400_ = lean_usize_of_nat(v___x_397_);
v___x_401_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___redArg(v_ds_394_, v___x_399_, v___x_400_, v___x_396_);
return v___x_401_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg___boxed(lean_object* v_ds_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg(v_ds_402_);
lean_dec_ref(v_ds_402_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits(lean_object* v_00_u03b1_404_, lean_object* v_ds_405_){
_start:
{
lean_object* v___x_406_; 
v___x_406_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg(v_ds_405_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___boxed(lean_object* v_00_u03b1_407_, lean_object* v_ds_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits(v_00_u03b1_407_, v_ds_408_);
lean_dec_ref(v_ds_408_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0(lean_object* v_00_u03b1_410_, lean_object* v_as_411_, size_t v_i_412_, size_t v_stop_413_, lean_object* v_b_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___redArg(v_as_411_, v_i_412_, v_stop_413_, v_b_414_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0___boxed(lean_object* v_00_u03b1_416_, lean_object* v_as_417_, lean_object* v_i_418_, lean_object* v_stop_419_, lean_object* v_b_420_){
_start:
{
size_t v_i_boxed_421_; size_t v_stop_boxed_422_; lean_object* v_res_423_; 
v_i_boxed_421_ = lean_unbox_usize(v_i_418_);
lean_dec(v_i_418_);
v_stop_boxed_422_ = lean_unbox_usize(v_stop_419_);
lean_dec(v_stop_419_);
v_res_423_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits_spec__0(v_00_u03b1_416_, v_as_417_, v_i_boxed_421_, v_stop_boxed_422_, v_b_420_);
lean_dec_ref(v_as_417_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff_spec__0(size_t v_sz_424_, size_t v_i_425_, lean_object* v_bs_426_){
_start:
{
uint8_t v___x_427_; 
v___x_427_ = lean_usize_dec_lt(v_i_425_, v_sz_424_);
if (v___x_427_ == 0)
{
return v_bs_426_;
}
else
{
lean_object* v_v_428_; lean_object* v_fst_429_; lean_object* v_snd_430_; lean_object* v___x_432_; uint8_t v_isShared_433_; uint8_t v_isSharedCheck_445_; 
v_v_428_ = lean_array_uget(v_bs_426_, v_i_425_);
v_fst_429_ = lean_ctor_get(v_v_428_, 0);
v_snd_430_ = lean_ctor_get(v_v_428_, 1);
v_isSharedCheck_445_ = !lean_is_exclusive(v_v_428_);
if (v_isSharedCheck_445_ == 0)
{
v___x_432_ = v_v_428_;
v_isShared_433_ = v_isSharedCheck_445_;
goto v_resetjp_431_;
}
else
{
lean_inc(v_snd_430_);
lean_inc(v_fst_429_);
lean_dec(v_v_428_);
v___x_432_ = lean_box(0);
v_isShared_433_ = v_isSharedCheck_445_;
goto v_resetjp_431_;
}
v_resetjp_431_:
{
lean_object* v___x_434_; lean_object* v_bs_x27_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_439_; 
v___x_434_ = lean_unsigned_to_nat(0u);
v_bs_x27_435_ = lean_array_uset(v_bs_426_, v_i_425_, v___x_434_);
v___x_436_ = lean_array_to_list(v_snd_430_);
v___x_437_ = lean_string_mk(v___x_436_);
if (v_isShared_433_ == 0)
{
lean_ctor_set(v___x_432_, 1, v___x_437_);
v___x_439_ = v___x_432_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v_fst_429_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v___x_437_);
v___x_439_ = v_reuseFailAlloc_444_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
size_t v___x_440_; size_t v___x_441_; lean_object* v___x_442_; 
v___x_440_ = ((size_t)1ULL);
v___x_441_ = lean_usize_add(v_i_425_, v___x_440_);
v___x_442_ = lean_array_uset(v_bs_x27_435_, v_i_425_, v___x_439_);
v_i_425_ = v___x_441_;
v_bs_426_ = v___x_442_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff_spec__0___boxed(lean_object* v_sz_446_, lean_object* v_i_447_, lean_object* v_bs_448_){
_start:
{
size_t v_sz_boxed_449_; size_t v_i_boxed_450_; lean_object* v_res_451_; 
v_sz_boxed_449_ = lean_unbox_usize(v_sz_446_);
lean_dec(v_sz_446_);
v_i_boxed_450_ = lean_unbox_usize(v_i_447_);
lean_dec(v_i_447_);
v_res_451_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff_spec__0(v_sz_boxed_449_, v_i_boxed_450_, v_bs_448_);
return v_res_451_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff(lean_object* v_d_452_){
_start:
{
lean_object* v___x_453_; size_t v_sz_454_; size_t v___x_455_; lean_object* v___x_456_; 
v___x_453_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg(v_d_452_);
v_sz_454_ = lean_array_size(v___x_453_);
v___x_455_ = ((size_t)0ULL);
v___x_456_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff_spec__0(v_sz_454_, v___x_455_, v___x_453_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff___boxed(lean_object* v_d_457_){
_start:
{
lean_object* v_res_458_; 
v_res_458_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff(v_d_457_);
lean_dec_ref(v_d_457_);
return v_res_458_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__9(size_t v_sz_459_, size_t v_i_460_, lean_object* v_bs_461_){
_start:
{
uint8_t v___x_462_; 
v___x_462_ = lean_usize_dec_lt(v_i_460_, v_sz_459_);
if (v___x_462_ == 0)
{
return v_bs_461_;
}
else
{
lean_object* v_v_463_; lean_object* v___x_464_; lean_object* v_bs_x27_465_; uint8_t v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; size_t v___x_469_; size_t v___x_470_; lean_object* v___x_471_; 
v_v_463_ = lean_array_uget(v_bs_461_, v_i_460_);
v___x_464_ = lean_unsigned_to_nat(0u);
v_bs_x27_465_ = lean_array_uset(v_bs_461_, v_i_460_, v___x_464_);
v___x_466_ = 0;
v___x_467_ = lean_box(v___x_466_);
v___x_468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_468_, 0, v___x_467_);
lean_ctor_set(v___x_468_, 1, v_v_463_);
v___x_469_ = ((size_t)1ULL);
v___x_470_ = lean_usize_add(v_i_460_, v___x_469_);
v___x_471_ = lean_array_uset(v_bs_x27_465_, v_i_460_, v___x_468_);
v_i_460_ = v___x_470_;
v_bs_461_ = v___x_471_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__9___boxed(lean_object* v_sz_473_, lean_object* v_i_474_, lean_object* v_bs_475_){
_start:
{
size_t v_sz_boxed_476_; size_t v_i_boxed_477_; lean_object* v_res_478_; 
v_sz_boxed_476_ = lean_unbox_usize(v_sz_473_);
lean_dec(v_sz_473_);
v_i_boxed_477_ = lean_unbox_usize(v_i_474_);
lean_dec(v_i_474_);
v_res_478_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__9(v_sz_boxed_476_, v_i_boxed_477_, v_bs_475_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg___usize(size_t v___x_479_, lean_object* v_edited_480_, lean_object* v_fst_481_, size_t v_snd_482_){
_start:
{
lean_object* v_snd_483_; uint8_t v___x_484_; 
v_snd_483_ = lean_usize_to_nat(v_snd_482_);
v___x_484_ = lean_usize_dec_lt(v_snd_482_, v___x_479_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; 
v___x_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_485_, 0, v_fst_481_);
lean_ctor_set(v___x_485_, 1, v_snd_483_);
return v___x_485_;
}
else
{
uint8_t v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; size_t v___x_491_; size_t v___x_492_; 
lean_dec(v_snd_483_);
v___x_486_ = 0;
v___x_487_ = lean_array_uget_borrowed(v_edited_480_, v_snd_482_);
v___x_488_ = lean_box(v___x_486_);
lean_inc(v___x_487_);
v___x_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_489_, 0, v___x_488_);
lean_ctor_set(v___x_489_, 1, v___x_487_);
v___x_490_ = lean_array_push(v_fst_481_, v___x_489_);
v___x_491_ = ((size_t)1ULL);
v___x_492_ = lean_usize_add(v_snd_482_, v___x_491_);
v_fst_481_ = v___x_490_;
v_snd_482_ = v___x_492_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg(lean_object* v___x_494_, lean_object* v_edited_495_, lean_object* v_fst_496_, lean_object* v_snd_497_){
_start:
{
uint8_t v___x_509_; 
v___x_509_ = lean_is_scalar(v___x_494_);
if (v___x_509_ == 0)
{
goto v___jp_498_;
}
else
{
uint8_t v___x_510_; 
v___x_510_ = lean_is_scalar(v_snd_497_);
if (v___x_510_ == 0)
{
goto v___jp_498_;
}
else
{
size_t v___x_511_; size_t v___x_512_; lean_object* v___x_513_; 
v___x_511_ = lean_usize_of_nat(v___x_494_);
v___x_512_ = lean_usize_of_nat(v_snd_497_);
lean_dec(v_snd_497_);
v___x_513_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg___usize(v___x_511_, v_edited_495_, v_fst_496_, v___x_512_);
return v___x_513_;
}
}
v___jp_498_:
{
uint8_t v___x_499_; 
v___x_499_ = lean_nat_dec_lt(v_snd_497_, v___x_494_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; 
v___x_500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_500_, 0, v_fst_496_);
lean_ctor_set(v___x_500_, 1, v_snd_497_);
return v___x_500_;
}
else
{
uint8_t v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v___x_501_ = 0;
v___x_502_ = lean_array_fget_borrowed(v_edited_495_, v_snd_497_);
v___x_503_ = lean_box(v___x_501_);
lean_inc(v___x_502_);
v___x_504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_504_, 0, v___x_503_);
lean_ctor_set(v___x_504_, 1, v___x_502_);
v___x_505_ = lean_array_push(v_fst_496_, v___x_504_);
v___x_506_ = lean_unsigned_to_nat(1u);
v___x_507_ = lean_nat_add(v_snd_497_, v___x_506_);
lean_dec(v_snd_497_);
v_fst_496_ = v___x_505_;
v_snd_497_ = v___x_507_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg___usize___boxed(lean_object* v___x_514_, lean_object* v_edited_515_, lean_object* v_fst_516_, lean_object* v_snd_517_){
_start:
{
size_t v___x_4584__boxed_518_; size_t v_snd_boxed_519_; lean_object* v_res_520_; 
v___x_4584__boxed_518_ = lean_unbox_usize(v___x_514_);
lean_dec(v___x_514_);
v_snd_boxed_519_ = lean_unbox_usize(v_snd_517_);
lean_dec(v_snd_517_);
v_res_520_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg___usize(v___x_4584__boxed_518_, v_edited_515_, v_fst_516_, v_snd_boxed_519_);
lean_dec_ref(v_edited_515_);
return v_res_520_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg___boxed(lean_object* v___x_521_, lean_object* v_edited_522_, lean_object* v_fst_523_, lean_object* v_snd_524_){
_start:
{
lean_object* v_res_525_; 
v_res_525_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg(v___x_521_, v_edited_522_, v_fst_523_, v_snd_524_);
lean_dec_ref(v_edited_522_);
lean_dec(v___x_521_);
return v_res_525_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1(void){
_start:
{
uint32_t v___x_526_; lean_object* v___x_527_; 
v___x_526_ = 65;
v___x_527_ = lean_box_uint32(v___x_526_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize(size_t v___x_528_, lean_object* v_original_529_, uint32_t v_a_530_, lean_object* v_fst_531_, size_t v_snd_532_){
_start:
{
lean_object* v_snd_533_; uint8_t v___x_534_; 
v_snd_533_ = lean_usize_to_nat(v_snd_532_);
v___x_534_ = lean_usize_dec_lt(v_snd_532_, v___x_528_);
if (v___x_534_ == 0)
{
lean_object* v___x_535_; 
v___x_535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_535_, 0, v_fst_531_);
lean_ctor_set(v___x_535_, 1, v_snd_533_);
return v___x_535_;
}
else
{
lean_object* v___x_536_; lean_object* v___x_537_; uint32_t v___x_538_; uint8_t v___x_539_; 
v___x_536_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1;
v___x_537_ = lean_array_get_borrowed(v___x_536_, v_original_529_, v_snd_533_);
v___x_538_ = lean_unbox_uint32(v___x_537_);
v___x_539_ = lean_uint32_dec_eq(v___x_538_, v_a_530_);
if (v___x_539_ == 0)
{
uint8_t v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; size_t v___x_544_; size_t v___x_545_; 
lean_dec(v_snd_533_);
v___x_540_ = 1;
v___x_541_ = lean_box(v___x_540_);
lean_inc(v___x_537_);
v___x_542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_542_, 0, v___x_541_);
lean_ctor_set(v___x_542_, 1, v___x_537_);
v___x_543_ = lean_array_push(v_fst_531_, v___x_542_);
v___x_544_ = ((size_t)1ULL);
v___x_545_ = lean_usize_add(v_snd_532_, v___x_544_);
v_fst_531_ = v___x_543_;
v_snd_532_ = v___x_545_;
goto _start;
}
else
{
lean_object* v___x_547_; 
v___x_547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_547_, 0, v_fst_531_);
lean_ctor_set(v___x_547_, 1, v_snd_533_);
return v___x_547_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg(lean_object* v___x_548_, lean_object* v_original_549_, uint32_t v_a_550_, lean_object* v_fst_551_, lean_object* v_snd_552_){
_start:
{
uint8_t v___x_568_; 
v___x_568_ = lean_is_scalar(v___x_548_);
if (v___x_568_ == 0)
{
goto v___jp_553_;
}
else
{
uint8_t v___x_569_; 
v___x_569_ = lean_is_scalar(v_snd_552_);
if (v___x_569_ == 0)
{
goto v___jp_553_;
}
else
{
size_t v___x_570_; size_t v___x_571_; lean_object* v___x_572_; 
v___x_570_ = lean_usize_of_nat(v___x_548_);
v___x_571_ = lean_usize_of_nat(v_snd_552_);
lean_dec(v_snd_552_);
v___x_572_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize(v___x_570_, v_original_549_, v_a_550_, v_fst_551_, v___x_571_);
return v___x_572_;
}
}
v___jp_553_:
{
uint8_t v___x_554_; 
v___x_554_ = lean_nat_dec_lt(v_snd_552_, v___x_548_);
if (v___x_554_ == 0)
{
lean_object* v___x_555_; 
v___x_555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_555_, 0, v_fst_551_);
lean_ctor_set(v___x_555_, 1, v_snd_552_);
return v___x_555_;
}
else
{
lean_object* v___x_556_; lean_object* v___x_557_; uint32_t v___x_558_; uint8_t v___x_559_; 
v___x_556_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1;
v___x_557_ = lean_array_get_borrowed(v___x_556_, v_original_549_, v_snd_552_);
v___x_558_ = lean_unbox_uint32(v___x_557_);
v___x_559_ = lean_uint32_dec_eq(v___x_558_, v_a_550_);
if (v___x_559_ == 0)
{
uint8_t v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_560_ = 1;
v___x_561_ = lean_box(v___x_560_);
lean_inc(v___x_557_);
v___x_562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_562_, 0, v___x_561_);
lean_ctor_set(v___x_562_, 1, v___x_557_);
v___x_563_ = lean_array_push(v_fst_551_, v___x_562_);
v___x_564_ = lean_unsigned_to_nat(1u);
v___x_565_ = lean_nat_add(v_snd_552_, v___x_564_);
lean_dec(v_snd_552_);
v_fst_551_ = v___x_563_;
v_snd_552_ = v___x_565_;
goto _start;
}
else
{
lean_object* v___x_567_; 
v___x_567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_567_, 0, v_fst_551_);
lean_ctor_set(v___x_567_, 1, v_snd_552_);
return v___x_567_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed(lean_object* v___x_573_, lean_object* v_original_574_, lean_object* v_a_575_, lean_object* v_fst_576_, lean_object* v_snd_577_){
_start:
{
size_t v___x_4663__boxed_578_; uint32_t v_a_boxed_579_; size_t v_snd_boxed_580_; lean_object* v_res_581_; 
v___x_4663__boxed_578_ = lean_unbox_usize(v___x_573_);
lean_dec(v___x_573_);
v_a_boxed_579_ = lean_unbox_uint32(v_a_575_);
lean_dec(v_a_575_);
v_snd_boxed_580_ = lean_unbox_usize(v_snd_577_);
lean_dec(v_snd_577_);
v_res_581_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize(v___x_4663__boxed_578_, v_original_574_, v_a_boxed_579_, v_fst_576_, v_snd_boxed_580_);
lean_dec_ref(v_original_574_);
return v_res_581_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___boxed(lean_object* v___x_582_, lean_object* v_original_583_, lean_object* v_a_584_, lean_object* v_fst_585_, lean_object* v_snd_586_){
_start:
{
uint32_t v_a_boxed_587_; lean_object* v_res_588_; 
v_a_boxed_587_ = lean_unbox_uint32(v_a_584_);
lean_dec(v_a_584_);
v_res_588_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg(v___x_582_, v_original_583_, v_a_boxed_587_, v_fst_585_, v_snd_586_);
lean_dec_ref(v_original_583_);
lean_dec(v___x_582_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg___usize(size_t v___x_589_, lean_object* v_edited_590_, uint32_t v_a_591_, lean_object* v_fst_592_, size_t v_snd_593_){
_start:
{
lean_object* v_snd_594_; uint8_t v___x_595_; 
v_snd_594_ = lean_usize_to_nat(v_snd_593_);
v___x_595_ = lean_usize_dec_lt(v_snd_593_, v___x_589_);
if (v___x_595_ == 0)
{
lean_object* v___x_596_; 
v___x_596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_596_, 0, v_fst_592_);
lean_ctor_set(v___x_596_, 1, v_snd_594_);
return v___x_596_;
}
else
{
lean_object* v___x_597_; lean_object* v___x_598_; uint32_t v___x_599_; uint8_t v___x_600_; 
v___x_597_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1;
v___x_598_ = lean_array_get_borrowed(v___x_597_, v_edited_590_, v_snd_594_);
v___x_599_ = lean_unbox_uint32(v___x_598_);
v___x_600_ = lean_uint32_dec_eq(v___x_599_, v_a_591_);
if (v___x_600_ == 0)
{
uint8_t v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; size_t v___x_605_; size_t v___x_606_; 
lean_dec(v_snd_594_);
v___x_601_ = 0;
v___x_602_ = lean_box(v___x_601_);
lean_inc(v___x_598_);
v___x_603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
lean_ctor_set(v___x_603_, 1, v___x_598_);
v___x_604_ = lean_array_push(v_fst_592_, v___x_603_);
v___x_605_ = ((size_t)1ULL);
v___x_606_ = lean_usize_add(v_snd_593_, v___x_605_);
v_fst_592_ = v___x_604_;
v_snd_593_ = v___x_606_;
goto _start;
}
else
{
lean_object* v___x_608_; 
v___x_608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_608_, 0, v_fst_592_);
lean_ctor_set(v___x_608_, 1, v_snd_594_);
return v___x_608_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg(lean_object* v___x_609_, lean_object* v_edited_610_, uint32_t v_a_611_, lean_object* v_fst_612_, lean_object* v_snd_613_){
_start:
{
uint8_t v___x_629_; 
v___x_629_ = lean_is_scalar(v___x_609_);
if (v___x_629_ == 0)
{
goto v___jp_614_;
}
else
{
uint8_t v___x_630_; 
v___x_630_ = lean_is_scalar(v_snd_613_);
if (v___x_630_ == 0)
{
goto v___jp_614_;
}
else
{
size_t v___x_631_; size_t v___x_632_; lean_object* v___x_633_; 
v___x_631_ = lean_usize_of_nat(v___x_609_);
v___x_632_ = lean_usize_of_nat(v_snd_613_);
lean_dec(v_snd_613_);
v___x_633_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg___usize(v___x_631_, v_edited_610_, v_a_611_, v_fst_612_, v___x_632_);
return v___x_633_;
}
}
v___jp_614_:
{
uint8_t v___x_615_; 
v___x_615_ = lean_nat_dec_lt(v_snd_613_, v___x_609_);
if (v___x_615_ == 0)
{
lean_object* v___x_616_; 
v___x_616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_616_, 0, v_fst_612_);
lean_ctor_set(v___x_616_, 1, v_snd_613_);
return v___x_616_;
}
else
{
lean_object* v___x_617_; lean_object* v___x_618_; uint32_t v___x_619_; uint8_t v___x_620_; 
v___x_617_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1;
v___x_618_ = lean_array_get_borrowed(v___x_617_, v_edited_610_, v_snd_613_);
v___x_619_ = lean_unbox_uint32(v___x_618_);
v___x_620_ = lean_uint32_dec_eq(v___x_619_, v_a_611_);
if (v___x_620_ == 0)
{
uint8_t v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_621_ = 0;
v___x_622_ = lean_box(v___x_621_);
lean_inc(v___x_618_);
v___x_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_622_);
lean_ctor_set(v___x_623_, 1, v___x_618_);
v___x_624_ = lean_array_push(v_fst_612_, v___x_623_);
v___x_625_ = lean_unsigned_to_nat(1u);
v___x_626_ = lean_nat_add(v_snd_613_, v___x_625_);
lean_dec(v_snd_613_);
v_fst_612_ = v___x_624_;
v_snd_613_ = v___x_626_;
goto _start;
}
else
{
lean_object* v___x_628_; 
v___x_628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_628_, 0, v_fst_612_);
lean_ctor_set(v___x_628_, 1, v_snd_613_);
return v___x_628_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg___usize___boxed(lean_object* v___x_634_, lean_object* v_edited_635_, lean_object* v_a_636_, lean_object* v_fst_637_, lean_object* v_snd_638_){
_start:
{
size_t v___x_4766__boxed_639_; uint32_t v_a_boxed_640_; size_t v_snd_boxed_641_; lean_object* v_res_642_; 
v___x_4766__boxed_639_ = lean_unbox_usize(v___x_634_);
lean_dec(v___x_634_);
v_a_boxed_640_ = lean_unbox_uint32(v_a_636_);
lean_dec(v_a_636_);
v_snd_boxed_641_ = lean_unbox_usize(v_snd_638_);
lean_dec(v_snd_638_);
v_res_642_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg___usize(v___x_4766__boxed_639_, v_edited_635_, v_a_boxed_640_, v_fst_637_, v_snd_boxed_641_);
lean_dec_ref(v_edited_635_);
return v_res_642_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg___boxed(lean_object* v___x_643_, lean_object* v_edited_644_, lean_object* v_a_645_, lean_object* v_fst_646_, lean_object* v_snd_647_){
_start:
{
uint32_t v_a_boxed_648_; lean_object* v_res_649_; 
v_a_boxed_648_ = lean_unbox_uint32(v_a_645_);
lean_dec(v_a_645_);
v_res_649_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg(v___x_643_, v_edited_644_, v_a_boxed_648_, v_fst_646_, v_snd_647_);
lean_dec_ref(v_edited_644_);
lean_dec(v___x_643_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___flat(lean_object* v___x_650_, lean_object* v_original_651_, lean_object* v___x_652_, lean_object* v_edited_653_, lean_object* v_as_654_, size_t v_sz_655_, size_t v_i_656_, lean_object* v_fst_657_, lean_object* v_fst_658_, lean_object* v_snd_659_){
_start:
{
uint8_t v___x_660_; 
v___x_660_ = lean_usize_dec_lt(v_i_656_, v_sz_655_);
if (v___x_660_ == 0)
{
lean_object* v___s_661_; lean_object* v___s_662_; 
v___s_661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_661_, 0, v_fst_658_);
lean_ctor_set(v___s_661_, 1, v_snd_659_);
v___s_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_662_, 0, v_fst_657_);
lean_ctor_set(v___s_662_, 1, v___s_661_);
return v___s_662_;
}
else
{
lean_object* v_a_663_; uint32_t v___x_664_; lean_object* v___x_665_; lean_object* v_fst_666_; lean_object* v_snd_667_; uint32_t v___x_668_; lean_object* v___x_669_; lean_object* v_fst_670_; lean_object* v_snd_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_687_; 
v_a_663_ = lean_array_uget_borrowed(v_as_654_, v_i_656_);
v___x_664_ = lean_unbox_uint32(v_a_663_);
v___x_665_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg(v___x_650_, v_original_651_, v___x_664_, v_fst_657_, v_fst_658_);
v_fst_666_ = lean_ctor_get(v___x_665_, 0);
lean_inc(v_fst_666_);
v_snd_667_ = lean_ctor_get(v___x_665_, 1);
lean_inc(v_snd_667_);
lean_dec_ref(v___x_665_);
v___x_668_ = lean_unbox_uint32(v_a_663_);
v___x_669_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg(v___x_652_, v_edited_653_, v___x_668_, v_fst_666_, v_snd_659_);
v_fst_670_ = lean_ctor_get(v___x_669_, 0);
v_snd_671_ = lean_ctor_get(v___x_669_, 1);
v_isSharedCheck_687_ = !lean_is_exclusive(v___x_669_);
if (v_isSharedCheck_687_ == 0)
{
v___x_673_ = v___x_669_;
v_isShared_674_ = v_isSharedCheck_687_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_snd_671_);
lean_inc(v_fst_670_);
lean_dec(v___x_669_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_687_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
uint8_t v___x_675_; lean_object* v___x_676_; lean_object* v___x_678_; 
v___x_675_ = 2;
v___x_676_ = lean_box(v___x_675_);
lean_inc(v_a_663_);
if (v_isShared_674_ == 0)
{
lean_ctor_set(v___x_673_, 1, v_a_663_);
lean_ctor_set(v___x_673_, 0, v___x_676_);
v___x_678_ = v___x_673_;
goto v_reusejp_677_;
}
else
{
lean_object* v_reuseFailAlloc_686_; 
v_reuseFailAlloc_686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_686_, 0, v___x_676_);
lean_ctor_set(v_reuseFailAlloc_686_, 1, v_a_663_);
v___x_678_ = v_reuseFailAlloc_686_;
goto v_reusejp_677_;
}
v_reusejp_677_:
{
lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; size_t v___x_683_; size_t v___x_684_; 
v___x_679_ = lean_array_push(v_fst_670_, v___x_678_);
v___x_680_ = lean_unsigned_to_nat(1u);
v___x_681_ = lean_nat_add(v_snd_667_, v___x_680_);
lean_dec(v_snd_667_);
v___x_682_ = lean_nat_add(v_snd_671_, v___x_680_);
lean_dec(v_snd_671_);
v___x_683_ = ((size_t)1ULL);
v___x_684_ = lean_usize_add(v_i_656_, v___x_683_);
v_i_656_ = v___x_684_;
v_fst_657_ = v___x_679_;
v_fst_658_ = v___x_681_;
v_snd_659_ = v___x_682_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___flat___boxed(lean_object* v___x_688_, lean_object* v_original_689_, lean_object* v___x_690_, lean_object* v_edited_691_, lean_object* v_as_692_, lean_object* v_sz_693_, lean_object* v_i_694_, lean_object* v_fst_695_, lean_object* v_fst_696_, lean_object* v_snd_697_){
_start:
{
size_t v_sz_boxed_698_; size_t v_i_boxed_699_; lean_object* v_res_700_; 
v_sz_boxed_698_ = lean_unbox_usize(v_sz_693_);
lean_dec(v_sz_693_);
v_i_boxed_699_ = lean_unbox_usize(v_i_694_);
lean_dec(v_i_694_);
v_res_700_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___flat(v___x_688_, v_original_689_, v___x_690_, v_edited_691_, v_as_692_, v_sz_boxed_698_, v_i_boxed_699_, v_fst_695_, v_fst_696_, v_snd_697_);
lean_dec_ref(v_as_692_);
lean_dec_ref(v_edited_691_);
lean_dec(v___x_690_);
lean_dec_ref(v_original_689_);
lean_dec(v___x_688_);
return v_res_700_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___flat(lean_object* v___x_701_, lean_object* v_edited_702_, lean_object* v___x_703_, lean_object* v_original_704_, lean_object* v_as_705_, size_t v_sz_706_, size_t v_i_707_, lean_object* v_fst_708_, lean_object* v_fst_709_, lean_object* v_snd_710_){
_start:
{
uint8_t v___x_711_; 
v___x_711_ = lean_usize_dec_lt(v_i_707_, v_sz_706_);
if (v___x_711_ == 0)
{
lean_object* v___s_712_; lean_object* v___s_713_; 
v___s_712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_712_, 0, v_fst_709_);
lean_ctor_set(v___s_712_, 1, v_snd_710_);
v___s_713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_713_, 0, v_fst_708_);
lean_ctor_set(v___s_713_, 1, v___s_712_);
return v___s_713_;
}
else
{
lean_object* v_a_714_; uint32_t v___x_715_; lean_object* v___x_716_; lean_object* v_fst_717_; lean_object* v_snd_718_; uint32_t v___x_719_; lean_object* v___x_720_; lean_object* v_fst_721_; lean_object* v_snd_722_; lean_object* v___x_724_; uint8_t v_isShared_725_; uint8_t v_isSharedCheck_738_; 
v_a_714_ = lean_array_uget_borrowed(v_as_705_, v_i_707_);
v___x_715_ = lean_unbox_uint32(v_a_714_);
v___x_716_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg(v___x_703_, v_original_704_, v___x_715_, v_fst_708_, v_fst_709_);
v_fst_717_ = lean_ctor_get(v___x_716_, 0);
lean_inc(v_fst_717_);
v_snd_718_ = lean_ctor_get(v___x_716_, 1);
lean_inc(v_snd_718_);
lean_dec_ref(v___x_716_);
v___x_719_ = lean_unbox_uint32(v_a_714_);
v___x_720_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg(v___x_701_, v_edited_702_, v___x_719_, v_fst_717_, v_snd_710_);
v_fst_721_ = lean_ctor_get(v___x_720_, 0);
v_snd_722_ = lean_ctor_get(v___x_720_, 1);
v_isSharedCheck_738_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_738_ == 0)
{
v___x_724_ = v___x_720_;
v_isShared_725_ = v_isSharedCheck_738_;
goto v_resetjp_723_;
}
else
{
lean_inc(v_snd_722_);
lean_inc(v_fst_721_);
lean_dec(v___x_720_);
v___x_724_ = lean_box(0);
v_isShared_725_ = v_isSharedCheck_738_;
goto v_resetjp_723_;
}
v_resetjp_723_:
{
uint8_t v___x_726_; lean_object* v___x_727_; lean_object* v___x_729_; 
v___x_726_ = 2;
v___x_727_ = lean_box(v___x_726_);
lean_inc(v_a_714_);
if (v_isShared_725_ == 0)
{
lean_ctor_set(v___x_724_, 1, v_a_714_);
lean_ctor_set(v___x_724_, 0, v___x_727_);
v___x_729_ = v___x_724_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v___x_727_);
lean_ctor_set(v_reuseFailAlloc_737_, 1, v_a_714_);
v___x_729_ = v_reuseFailAlloc_737_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; size_t v___x_734_; size_t v___x_735_; lean_object* v___x_736_; 
v___x_730_ = lean_array_push(v_fst_721_, v___x_729_);
v___x_731_ = lean_unsigned_to_nat(1u);
v___x_732_ = lean_nat_add(v_snd_718_, v___x_731_);
lean_dec(v_snd_718_);
v___x_733_ = lean_nat_add(v_snd_722_, v___x_731_);
lean_dec(v_snd_722_);
v___x_734_ = ((size_t)1ULL);
v___x_735_ = lean_usize_add(v_i_707_, v___x_734_);
v___x_736_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___flat(v___x_703_, v_original_704_, v___x_701_, v_edited_702_, v_as_705_, v_sz_706_, v___x_735_, v___x_730_, v___x_732_, v___x_733_);
return v___x_736_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___flat___boxed(lean_object* v___x_739_, lean_object* v_edited_740_, lean_object* v___x_741_, lean_object* v_original_742_, lean_object* v_as_743_, lean_object* v_sz_744_, lean_object* v_i_745_, lean_object* v_fst_746_, lean_object* v_fst_747_, lean_object* v_snd_748_){
_start:
{
size_t v_sz_boxed_749_; size_t v_i_boxed_750_; lean_object* v_res_751_; 
v_sz_boxed_749_ = lean_unbox_usize(v_sz_744_);
lean_dec(v_sz_744_);
v_i_boxed_750_ = lean_unbox_usize(v_i_745_);
lean_dec(v_i_745_);
v_res_751_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___flat(v___x_739_, v_edited_740_, v___x_741_, v_original_742_, v_as_743_, v_sz_boxed_749_, v_i_boxed_750_, v_fst_746_, v_fst_747_, v_snd_748_);
lean_dec_ref(v_as_743_);
lean_dec_ref(v_original_742_);
lean_dec(v___x_741_);
lean_dec_ref(v_edited_740_);
lean_dec(v___x_739_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg___usize(size_t v___x_752_, lean_object* v_original_753_, lean_object* v_fst_754_, size_t v_snd_755_){
_start:
{
lean_object* v_snd_756_; uint8_t v___x_757_; 
v_snd_756_ = lean_usize_to_nat(v_snd_755_);
v___x_757_ = lean_usize_dec_lt(v_snd_755_, v___x_752_);
if (v___x_757_ == 0)
{
lean_object* v___x_758_; 
v___x_758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_758_, 0, v_fst_754_);
lean_ctor_set(v___x_758_, 1, v_snd_756_);
return v___x_758_;
}
else
{
uint8_t v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; size_t v___x_764_; size_t v___x_765_; 
lean_dec(v_snd_756_);
v___x_759_ = 1;
v___x_760_ = lean_array_uget_borrowed(v_original_753_, v_snd_755_);
v___x_761_ = lean_box(v___x_759_);
lean_inc(v___x_760_);
v___x_762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_762_, 0, v___x_761_);
lean_ctor_set(v___x_762_, 1, v___x_760_);
v___x_763_ = lean_array_push(v_fst_754_, v___x_762_);
v___x_764_ = ((size_t)1ULL);
v___x_765_ = lean_usize_add(v_snd_755_, v___x_764_);
v_fst_754_ = v___x_763_;
v_snd_755_ = v___x_765_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg(lean_object* v___x_767_, lean_object* v_original_768_, lean_object* v_fst_769_, lean_object* v_snd_770_){
_start:
{
uint8_t v___x_782_; 
v___x_782_ = lean_is_scalar(v___x_767_);
if (v___x_782_ == 0)
{
goto v___jp_771_;
}
else
{
uint8_t v___x_783_; 
v___x_783_ = lean_is_scalar(v_snd_770_);
if (v___x_783_ == 0)
{
goto v___jp_771_;
}
else
{
size_t v___x_784_; size_t v___x_785_; lean_object* v___x_786_; 
v___x_784_ = lean_usize_of_nat(v___x_767_);
v___x_785_ = lean_usize_of_nat(v_snd_770_);
lean_dec(v_snd_770_);
v___x_786_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg___usize(v___x_784_, v_original_768_, v_fst_769_, v___x_785_);
return v___x_786_;
}
}
v___jp_771_:
{
uint8_t v___x_772_; 
v___x_772_ = lean_nat_dec_lt(v_snd_770_, v___x_767_);
if (v___x_772_ == 0)
{
lean_object* v___x_773_; 
v___x_773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_773_, 0, v_fst_769_);
lean_ctor_set(v___x_773_, 1, v_snd_770_);
return v___x_773_;
}
else
{
uint8_t v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_774_ = 1;
v___x_775_ = lean_array_fget_borrowed(v_original_768_, v_snd_770_);
v___x_776_ = lean_box(v___x_774_);
lean_inc(v___x_775_);
v___x_777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_777_, 0, v___x_776_);
lean_ctor_set(v___x_777_, 1, v___x_775_);
v___x_778_ = lean_array_push(v_fst_769_, v___x_777_);
v___x_779_ = lean_unsigned_to_nat(1u);
v___x_780_ = lean_nat_add(v_snd_770_, v___x_779_);
lean_dec(v_snd_770_);
v_fst_769_ = v___x_778_;
v_snd_770_ = v___x_780_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg___usize___boxed(lean_object* v___x_787_, lean_object* v_original_788_, lean_object* v_fst_789_, lean_object* v_snd_790_){
_start:
{
size_t v___x_4960__boxed_791_; size_t v_snd_boxed_792_; lean_object* v_res_793_; 
v___x_4960__boxed_791_ = lean_unbox_usize(v___x_787_);
lean_dec(v___x_787_);
v_snd_boxed_792_ = lean_unbox_usize(v_snd_790_);
lean_dec(v_snd_790_);
v_res_793_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg___usize(v___x_4960__boxed_791_, v_original_788_, v_fst_789_, v_snd_boxed_792_);
lean_dec_ref(v_original_788_);
return v_res_793_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg___boxed(lean_object* v___x_794_, lean_object* v_original_795_, lean_object* v_fst_796_, lean_object* v_snd_797_){
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg(v___x_794_, v_original_795_, v_fst_796_, v_snd_797_);
lean_dec_ref(v_original_795_);
lean_dec(v___x_794_);
return v_res_798_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___redArg(uint32_t v_a_799_, lean_object* v_x_800_){
_start:
{
if (lean_obj_tag(v_x_800_) == 0)
{
lean_object* v___x_801_; 
v___x_801_ = lean_box(0);
return v___x_801_;
}
else
{
lean_object* v_key_802_; lean_object* v_value_803_; lean_object* v_tail_804_; uint32_t v___x_805_; uint8_t v___x_806_; 
v_key_802_ = lean_ctor_get(v_x_800_, 0);
v_value_803_ = lean_ctor_get(v_x_800_, 1);
v_tail_804_ = lean_ctor_get(v_x_800_, 2);
v___x_805_ = lean_unbox_uint32(v_key_802_);
v___x_806_ = lean_uint32_dec_eq(v___x_805_, v_a_799_);
if (v___x_806_ == 0)
{
v_x_800_ = v_tail_804_;
goto _start;
}
else
{
lean_object* v___x_808_; 
lean_inc(v_value_803_);
v___x_808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_808_, 0, v_value_803_);
return v___x_808_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___redArg___boxed(lean_object* v_a_809_, lean_object* v_x_810_){
_start:
{
uint32_t v_a_boxed_811_; lean_object* v_res_812_; 
v_a_boxed_811_ = lean_unbox_uint32(v_a_809_);
lean_dec(v_a_809_);
v_res_812_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___redArg(v_a_boxed_811_, v_x_810_);
lean_dec(v_x_810_);
return v_res_812_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___redArg(lean_object* v_m_813_, uint32_t v_a_814_){
_start:
{
lean_object* v_buckets_815_; lean_object* v___x_816_; uint64_t v___x_817_; uint64_t v___x_818_; uint64_t v___x_819_; uint64_t v_fold_820_; uint64_t v___x_821_; uint64_t v___x_822_; uint64_t v___x_823_; size_t v___x_824_; size_t v___x_825_; size_t v___x_826_; size_t v___x_827_; size_t v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; 
v_buckets_815_ = lean_ctor_get(v_m_813_, 1);
v___x_816_ = lean_array_get_size(v_buckets_815_);
v___x_817_ = lean_uint32_to_uint64(v_a_814_);
v___x_818_ = 32ULL;
v___x_819_ = lean_uint64_shift_right(v___x_817_, v___x_818_);
v_fold_820_ = lean_uint64_xor(v___x_817_, v___x_819_);
v___x_821_ = 16ULL;
v___x_822_ = lean_uint64_shift_right(v_fold_820_, v___x_821_);
v___x_823_ = lean_uint64_xor(v_fold_820_, v___x_822_);
v___x_824_ = lean_uint64_to_usize(v___x_823_);
v___x_825_ = lean_usize_of_nat(v___x_816_);
v___x_826_ = ((size_t)1ULL);
v___x_827_ = lean_usize_sub(v___x_825_, v___x_826_);
v___x_828_ = lean_usize_land(v___x_824_, v___x_827_);
v___x_829_ = lean_array_uget_borrowed(v_buckets_815_, v___x_828_);
v___x_830_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___redArg(v_a_814_, v___x_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___redArg___boxed(lean_object* v_m_831_, lean_object* v_a_832_){
_start:
{
uint32_t v_a_boxed_833_; lean_object* v_res_834_; 
v_a_boxed_833_ = lean_unbox_uint32(v_a_832_);
lean_dec(v_a_832_);
v_res_834_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___redArg(v_m_831_, v_a_boxed_833_);
lean_dec_ref(v_m_831_);
return v_res_834_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___redArg(uint32_t v_a_835_, lean_object* v_x_836_){
_start:
{
if (lean_obj_tag(v_x_836_) == 0)
{
uint8_t v___x_837_; 
v___x_837_ = 0;
return v___x_837_;
}
else
{
lean_object* v_key_838_; lean_object* v_tail_839_; uint32_t v___x_840_; uint8_t v___x_841_; 
v_key_838_ = lean_ctor_get(v_x_836_, 0);
v_tail_839_ = lean_ctor_get(v_x_836_, 2);
v___x_840_ = lean_unbox_uint32(v_key_838_);
v___x_841_ = lean_uint32_dec_eq(v___x_840_, v_a_835_);
if (v___x_841_ == 0)
{
v_x_836_ = v_tail_839_;
goto _start;
}
else
{
return v___x_841_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___redArg___boxed(lean_object* v_a_843_, lean_object* v_x_844_){
_start:
{
uint32_t v_a_boxed_845_; uint8_t v_res_846_; lean_object* v_r_847_; 
v_a_boxed_845_ = lean_unbox_uint32(v_a_843_);
lean_dec(v_a_843_);
v_res_846_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___redArg(v_a_boxed_845_, v_x_844_);
lean_dec(v_x_844_);
v_r_847_ = lean_box(v_res_846_);
return v_r_847_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___redArg(uint32_t v_a_848_, lean_object* v_b_849_, lean_object* v_x_850_){
_start:
{
if (lean_obj_tag(v_x_850_) == 0)
{
lean_dec(v_b_849_);
return v_x_850_;
}
else
{
lean_object* v_key_851_; lean_object* v_value_852_; lean_object* v_tail_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_867_; 
v_key_851_ = lean_ctor_get(v_x_850_, 0);
v_value_852_ = lean_ctor_get(v_x_850_, 1);
v_tail_853_ = lean_ctor_get(v_x_850_, 2);
v_isSharedCheck_867_ = !lean_is_exclusive(v_x_850_);
if (v_isSharedCheck_867_ == 0)
{
v___x_855_ = v_x_850_;
v_isShared_856_ = v_isSharedCheck_867_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_tail_853_);
lean_inc(v_value_852_);
lean_inc(v_key_851_);
lean_dec(v_x_850_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_867_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
uint32_t v___x_857_; uint8_t v___x_858_; 
v___x_857_ = lean_unbox_uint32(v_key_851_);
v___x_858_ = lean_uint32_dec_eq(v___x_857_, v_a_848_);
if (v___x_858_ == 0)
{
lean_object* v___x_859_; lean_object* v___x_861_; 
v___x_859_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___redArg(v_a_848_, v_b_849_, v_tail_853_);
if (v_isShared_856_ == 0)
{
lean_ctor_set(v___x_855_, 2, v___x_859_);
v___x_861_ = v___x_855_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_862_; 
v_reuseFailAlloc_862_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_862_, 0, v_key_851_);
lean_ctor_set(v_reuseFailAlloc_862_, 1, v_value_852_);
lean_ctor_set(v_reuseFailAlloc_862_, 2, v___x_859_);
v___x_861_ = v_reuseFailAlloc_862_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
return v___x_861_;
}
}
else
{
lean_object* v___x_863_; lean_object* v___x_865_; 
lean_dec(v_value_852_);
lean_dec(v_key_851_);
v___x_863_ = lean_box_uint32(v_a_848_);
if (v_isShared_856_ == 0)
{
lean_ctor_set(v___x_855_, 1, v_b_849_);
lean_ctor_set(v___x_855_, 0, v___x_863_);
v___x_865_ = v___x_855_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v___x_863_);
lean_ctor_set(v_reuseFailAlloc_866_, 1, v_b_849_);
lean_ctor_set(v_reuseFailAlloc_866_, 2, v_tail_853_);
v___x_865_ = v_reuseFailAlloc_866_;
goto v_reusejp_864_;
}
v_reusejp_864_:
{
return v___x_865_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___redArg___boxed(lean_object* v_a_868_, lean_object* v_b_869_, lean_object* v_x_870_){
_start:
{
uint32_t v_a_boxed_871_; lean_object* v_res_872_; 
v_a_boxed_871_ = lean_unbox_uint32(v_a_868_);
lean_dec(v_a_868_);
v_res_872_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___redArg(v_a_boxed_871_, v_b_869_, v_x_870_);
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28_spec__29___redArg(lean_object* v_x_873_, lean_object* v_x_874_){
_start:
{
if (lean_obj_tag(v_x_874_) == 0)
{
return v_x_873_;
}
else
{
lean_object* v_key_875_; lean_object* v_value_876_; lean_object* v_tail_877_; lean_object* v___x_879_; uint8_t v_isShared_880_; uint8_t v_isSharedCheck_901_; 
v_key_875_ = lean_ctor_get(v_x_874_, 0);
v_value_876_ = lean_ctor_get(v_x_874_, 1);
v_tail_877_ = lean_ctor_get(v_x_874_, 2);
v_isSharedCheck_901_ = !lean_is_exclusive(v_x_874_);
if (v_isSharedCheck_901_ == 0)
{
v___x_879_ = v_x_874_;
v_isShared_880_ = v_isSharedCheck_901_;
goto v_resetjp_878_;
}
else
{
lean_inc(v_tail_877_);
lean_inc(v_value_876_);
lean_inc(v_key_875_);
lean_dec(v_x_874_);
v___x_879_ = lean_box(0);
v_isShared_880_ = v_isSharedCheck_901_;
goto v_resetjp_878_;
}
v_resetjp_878_:
{
lean_object* v___x_881_; uint32_t v___x_882_; uint64_t v___x_883_; uint64_t v___x_884_; uint64_t v___x_885_; uint64_t v_fold_886_; uint64_t v___x_887_; uint64_t v___x_888_; uint64_t v___x_889_; size_t v___x_890_; size_t v___x_891_; size_t v___x_892_; size_t v___x_893_; size_t v___x_894_; lean_object* v___x_895_; lean_object* v___x_897_; 
v___x_881_ = lean_array_get_size(v_x_873_);
v___x_882_ = lean_unbox_uint32(v_key_875_);
v___x_883_ = lean_uint32_to_uint64(v___x_882_);
v___x_884_ = 32ULL;
v___x_885_ = lean_uint64_shift_right(v___x_883_, v___x_884_);
v_fold_886_ = lean_uint64_xor(v___x_883_, v___x_885_);
v___x_887_ = 16ULL;
v___x_888_ = lean_uint64_shift_right(v_fold_886_, v___x_887_);
v___x_889_ = lean_uint64_xor(v_fold_886_, v___x_888_);
v___x_890_ = lean_uint64_to_usize(v___x_889_);
v___x_891_ = lean_usize_of_nat(v___x_881_);
v___x_892_ = ((size_t)1ULL);
v___x_893_ = lean_usize_sub(v___x_891_, v___x_892_);
v___x_894_ = lean_usize_land(v___x_890_, v___x_893_);
v___x_895_ = lean_array_uget_borrowed(v_x_873_, v___x_894_);
lean_inc(v___x_895_);
if (v_isShared_880_ == 0)
{
lean_ctor_set(v___x_879_, 2, v___x_895_);
v___x_897_ = v___x_879_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_900_; 
v_reuseFailAlloc_900_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_900_, 0, v_key_875_);
lean_ctor_set(v_reuseFailAlloc_900_, 1, v_value_876_);
lean_ctor_set(v_reuseFailAlloc_900_, 2, v___x_895_);
v___x_897_ = v_reuseFailAlloc_900_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
lean_object* v___x_898_; 
v___x_898_ = lean_array_uset(v_x_873_, v___x_894_, v___x_897_);
v_x_873_ = v___x_898_;
v_x_874_ = v_tail_877_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg___usize(size_t v_i_902_, lean_object* v_source_903_, lean_object* v_target_904_){
_start:
{
size_t v___x_905_; uint8_t v___x_906_; 
v___x_905_ = lean_array_size(v_source_903_);
v___x_906_ = lean_usize_dec_lt(v_i_902_, v___x_905_);
if (v___x_906_ == 0)
{
lean_dec_ref(v_source_903_);
return v_target_904_;
}
else
{
lean_object* v_es_907_; lean_object* v___x_908_; lean_object* v_source_909_; lean_object* v_target_910_; size_t v___x_911_; size_t v___x_912_; 
v_es_907_ = lean_array_uget(v_source_903_, v_i_902_);
v___x_908_ = lean_box(0);
v_source_909_ = lean_array_uset(v_source_903_, v_i_902_, v___x_908_);
v_target_910_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28_spec__29___redArg(v_target_904_, v_es_907_);
v___x_911_ = ((size_t)1ULL);
v___x_912_ = lean_usize_add(v_i_902_, v___x_911_);
v_i_902_ = v___x_912_;
v_source_903_ = v_source_909_;
v_target_904_ = v_target_910_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg(lean_object* v_i_914_, lean_object* v_source_915_, lean_object* v_target_916_){
_start:
{
uint8_t v___x_917_; 
v___x_917_ = lean_is_scalar(v_i_914_);
if (v___x_917_ == 0)
{
lean_object* v___x_918_; uint8_t v___x_919_; 
v___x_918_ = lean_array_get_size(v_source_915_);
v___x_919_ = lean_nat_dec_lt(v_i_914_, v___x_918_);
if (v___x_919_ == 0)
{
lean_dec_ref(v_source_915_);
lean_dec(v_i_914_);
return v_target_916_;
}
else
{
lean_object* v_es_920_; lean_object* v___x_921_; lean_object* v_source_922_; lean_object* v_target_923_; lean_object* v___x_924_; lean_object* v___x_925_; 
v_es_920_ = lean_array_fget(v_source_915_, v_i_914_);
v___x_921_ = lean_box(0);
v_source_922_ = lean_array_fset(v_source_915_, v_i_914_, v___x_921_);
v_target_923_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28_spec__29___redArg(v_target_916_, v_es_920_);
v___x_924_ = lean_unsigned_to_nat(1u);
v___x_925_ = lean_nat_add(v_i_914_, v___x_924_);
lean_dec(v_i_914_);
v_i_914_ = v___x_925_;
v_source_915_ = v_source_922_;
v_target_916_ = v_target_923_;
goto _start;
}
}
else
{
size_t v___x_927_; lean_object* v___x_928_; 
v___x_927_ = lean_usize_of_nat(v_i_914_);
lean_dec(v_i_914_);
v___x_928_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg___usize(v___x_927_, v_source_915_, v_target_916_);
return v___x_928_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg___usize___boxed(lean_object* v_i_929_, lean_object* v_source_930_, lean_object* v_target_931_){
_start:
{
size_t v_i_boxed_932_; lean_object* v_res_933_; 
v_i_boxed_932_ = lean_unbox_usize(v_i_929_);
lean_dec(v_i_929_);
v_res_933_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg___usize(v_i_boxed_932_, v_source_930_, v_target_931_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23___redArg(lean_object* v_data_934_){
_start:
{
lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v_nbuckets_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; 
v___x_935_ = lean_array_get_size(v_data_934_);
v___x_936_ = lean_unsigned_to_nat(2u);
v_nbuckets_937_ = lean_nat_mul(v___x_935_, v___x_936_);
v___x_938_ = lean_unsigned_to_nat(0u);
v___x_939_ = lean_box(0);
v___x_940_ = lean_mk_array(v_nbuckets_937_, v___x_939_);
v___x_941_ = lean_array_propagate_mark(v_data_934_, v___x_940_);
v___x_942_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg(v___x_938_, v_data_934_, v___x_941_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg(lean_object* v_m_943_, uint32_t v_a_944_, lean_object* v_b_945_){
_start:
{
lean_object* v_size_946_; lean_object* v_buckets_947_; lean_object* v___x_949_; uint8_t v_isShared_950_; uint8_t v_isSharedCheck_991_; 
v_size_946_ = lean_ctor_get(v_m_943_, 0);
v_buckets_947_ = lean_ctor_get(v_m_943_, 1);
v_isSharedCheck_991_ = !lean_is_exclusive(v_m_943_);
if (v_isSharedCheck_991_ == 0)
{
v___x_949_ = v_m_943_;
v_isShared_950_ = v_isSharedCheck_991_;
goto v_resetjp_948_;
}
else
{
lean_inc(v_buckets_947_);
lean_inc(v_size_946_);
lean_dec(v_m_943_);
v___x_949_ = lean_box(0);
v_isShared_950_ = v_isSharedCheck_991_;
goto v_resetjp_948_;
}
v_resetjp_948_:
{
lean_object* v___x_951_; uint64_t v___x_952_; uint64_t v___x_953_; uint64_t v___x_954_; uint64_t v_fold_955_; uint64_t v___x_956_; uint64_t v___x_957_; uint64_t v___x_958_; size_t v___x_959_; size_t v___x_960_; size_t v___x_961_; size_t v___x_962_; size_t v___x_963_; lean_object* v_bkt_964_; uint8_t v___x_965_; 
v___x_951_ = lean_array_get_size(v_buckets_947_);
v___x_952_ = lean_uint32_to_uint64(v_a_944_);
v___x_953_ = 32ULL;
v___x_954_ = lean_uint64_shift_right(v___x_952_, v___x_953_);
v_fold_955_ = lean_uint64_xor(v___x_952_, v___x_954_);
v___x_956_ = 16ULL;
v___x_957_ = lean_uint64_shift_right(v_fold_955_, v___x_956_);
v___x_958_ = lean_uint64_xor(v_fold_955_, v___x_957_);
v___x_959_ = lean_uint64_to_usize(v___x_958_);
v___x_960_ = lean_usize_of_nat(v___x_951_);
v___x_961_ = ((size_t)1ULL);
v___x_962_ = lean_usize_sub(v___x_960_, v___x_961_);
v___x_963_ = lean_usize_land(v___x_959_, v___x_962_);
v_bkt_964_ = lean_array_uget_borrowed(v_buckets_947_, v___x_963_);
v___x_965_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___redArg(v_a_944_, v_bkt_964_);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; lean_object* v_size_x27_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v_buckets_x27_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; uint8_t v___x_976_; 
v___x_966_ = lean_unsigned_to_nat(1u);
v_size_x27_967_ = lean_nat_add(v_size_946_, v___x_966_);
lean_dec(v_size_946_);
v___x_968_ = lean_box_uint32(v_a_944_);
lean_inc(v_bkt_964_);
v___x_969_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_969_, 0, v___x_968_);
lean_ctor_set(v___x_969_, 1, v_b_945_);
lean_ctor_set(v___x_969_, 2, v_bkt_964_);
v_buckets_x27_970_ = lean_array_uset(v_buckets_947_, v___x_963_, v___x_969_);
v___x_971_ = lean_unsigned_to_nat(4u);
v___x_972_ = lean_nat_mul(v_size_x27_967_, v___x_971_);
v___x_973_ = lean_unsigned_to_nat(3u);
v___x_974_ = lean_nat_div(v___x_972_, v___x_973_);
lean_dec(v___x_972_);
v___x_975_ = lean_array_get_size(v_buckets_x27_970_);
v___x_976_ = lean_nat_dec_le(v___x_974_, v___x_975_);
lean_dec(v___x_974_);
if (v___x_976_ == 0)
{
lean_object* v_val_977_; lean_object* v___x_979_; 
v_val_977_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23___redArg(v_buckets_x27_970_);
if (v_isShared_950_ == 0)
{
lean_ctor_set(v___x_949_, 1, v_val_977_);
lean_ctor_set(v___x_949_, 0, v_size_x27_967_);
v___x_979_ = v___x_949_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v_size_x27_967_);
lean_ctor_set(v_reuseFailAlloc_980_, 1, v_val_977_);
v___x_979_ = v_reuseFailAlloc_980_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
return v___x_979_;
}
}
else
{
lean_object* v___x_982_; 
if (v_isShared_950_ == 0)
{
lean_ctor_set(v___x_949_, 1, v_buckets_x27_970_);
lean_ctor_set(v___x_949_, 0, v_size_x27_967_);
v___x_982_ = v___x_949_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v_size_x27_967_);
lean_ctor_set(v_reuseFailAlloc_983_, 1, v_buckets_x27_970_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
}
else
{
lean_object* v___x_984_; lean_object* v_buckets_x27_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_989_; 
lean_inc(v_bkt_964_);
v___x_984_ = lean_box(0);
v_buckets_x27_985_ = lean_array_uset(v_buckets_947_, v___x_963_, v___x_984_);
v___x_986_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___redArg(v_a_944_, v_b_945_, v_bkt_964_);
v___x_987_ = lean_array_uset(v_buckets_x27_985_, v___x_963_, v___x_986_);
if (v_isShared_950_ == 0)
{
lean_ctor_set(v___x_949_, 1, v___x_987_);
v___x_989_ = v___x_949_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_990_; 
v_reuseFailAlloc_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_990_, 0, v_size_946_);
lean_ctor_set(v_reuseFailAlloc_990_, 1, v___x_987_);
v___x_989_ = v_reuseFailAlloc_990_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
return v___x_989_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg___boxed(lean_object* v_m_992_, lean_object* v_a_993_, lean_object* v_b_994_){
_start:
{
uint32_t v_a_boxed_995_; lean_object* v_res_996_; 
v_a_boxed_995_ = lean_unbox_uint32(v_a_993_);
lean_dec(v_a_993_);
v_res_996_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg(v_m_992_, v_a_boxed_995_, v_b_994_);
return v_res_996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___redArg(lean_object* v_histogram_997_, lean_object* v_index_998_, uint32_t v_val_999_){
_start:
{
lean_object* v___x_1000_; 
v___x_1000_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___redArg(v_histogram_997_, v_val_999_);
if (lean_obj_tag(v___x_1000_) == 0)
{
lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1001_ = lean_unsigned_to_nat(1u);
v___x_1002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1002_, 0, v_index_998_);
v___x_1003_ = lean_unsigned_to_nat(0u);
v___x_1004_ = lean_box(0);
v___x_1005_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1005_, 0, v___x_1001_);
lean_ctor_set(v___x_1005_, 1, v___x_1002_);
lean_ctor_set(v___x_1005_, 2, v___x_1003_);
lean_ctor_set(v___x_1005_, 3, v___x_1004_);
v___x_1006_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg(v_histogram_997_, v_val_999_, v___x_1005_);
return v___x_1006_;
}
else
{
lean_object* v_val_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1028_; 
v_val_1007_ = lean_ctor_get(v___x_1000_, 0);
v_isSharedCheck_1028_ = !lean_is_exclusive(v___x_1000_);
if (v_isSharedCheck_1028_ == 0)
{
v___x_1009_ = v___x_1000_;
v_isShared_1010_ = v_isSharedCheck_1028_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_val_1007_);
lean_dec(v___x_1000_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1028_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v_leftCount_1011_; lean_object* v_rightCount_1012_; lean_object* v_rightIndex_1013_; lean_object* v___x_1015_; uint8_t v_isShared_1016_; uint8_t v_isSharedCheck_1026_; 
v_leftCount_1011_ = lean_ctor_get(v_val_1007_, 0);
v_rightCount_1012_ = lean_ctor_get(v_val_1007_, 2);
v_rightIndex_1013_ = lean_ctor_get(v_val_1007_, 3);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_val_1007_);
if (v_isSharedCheck_1026_ == 0)
{
lean_object* v_unused_1027_; 
v_unused_1027_ = lean_ctor_get(v_val_1007_, 1);
lean_dec(v_unused_1027_);
v___x_1015_ = v_val_1007_;
v_isShared_1016_ = v_isSharedCheck_1026_;
goto v_resetjp_1014_;
}
else
{
lean_inc(v_rightIndex_1013_);
lean_inc(v_rightCount_1012_);
lean_inc(v_leftCount_1011_);
lean_dec(v_val_1007_);
v___x_1015_ = lean_box(0);
v_isShared_1016_ = v_isSharedCheck_1026_;
goto v_resetjp_1014_;
}
v_resetjp_1014_:
{
lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1020_; 
v___x_1017_ = lean_unsigned_to_nat(1u);
v___x_1018_ = lean_nat_add(v_leftCount_1011_, v___x_1017_);
lean_dec(v_leftCount_1011_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 0, v_index_998_);
v___x_1020_ = v___x_1009_;
goto v_reusejp_1019_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v_index_998_);
v___x_1020_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1019_;
}
v_reusejp_1019_:
{
lean_object* v___x_1022_; 
if (v_isShared_1016_ == 0)
{
lean_ctor_set(v___x_1015_, 1, v___x_1020_);
lean_ctor_set(v___x_1015_, 0, v___x_1018_);
v___x_1022_ = v___x_1015_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v___x_1018_);
lean_ctor_set(v_reuseFailAlloc_1024_, 1, v___x_1020_);
lean_ctor_set(v_reuseFailAlloc_1024_, 2, v_rightCount_1012_);
lean_ctor_set(v_reuseFailAlloc_1024_, 3, v_rightIndex_1013_);
v___x_1022_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
lean_object* v___x_1023_; 
v___x_1023_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg(v_histogram_997_, v_val_999_, v___x_1022_);
return v___x_1023_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___redArg___boxed(lean_object* v_histogram_1029_, lean_object* v_index_1030_, lean_object* v_val_1031_){
_start:
{
uint32_t v_val_boxed_1032_; lean_object* v_res_1033_; 
v_val_boxed_1032_ = lean_unbox_uint32(v_val_1031_);
lean_dec(v_val_1031_);
v_res_1033_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___redArg(v_histogram_1029_, v_index_1030_, v_val_boxed_1032_);
return v_res_1033_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg___usize(size_t v_upperBound_1034_, lean_object* v_array_1035_, size_t v_start_1036_, size_t v_stop_1037_, size_t v___x_1038_, lean_object* v_fst_1039_, size_t v_a_1040_, lean_object* v_b_1041_){
_start:
{
lean_object* v_a_1042_; uint8_t v___x_1043_; 
v_a_1042_ = lean_usize_to_nat(v_a_1040_);
v___x_1043_ = lean_usize_dec_lt(v_a_1040_, v_upperBound_1034_);
if (v___x_1043_ == 0)
{
lean_dec(v_a_1042_);
return v_b_1041_;
}
else
{
lean_object* v___x_1044_; uint32_t v___x_1045_; lean_object* v___x_1046_; size_t v___x_1047_; size_t v___x_1048_; 
v___x_1044_ = l_Subarray_get___redArg(v_fst_1039_, v_a_1042_);
v___x_1045_ = lean_unbox_uint32(v___x_1044_);
lean_dec(v___x_1044_);
v___x_1046_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___redArg(v_b_1041_, v_a_1042_, v___x_1045_);
v___x_1047_ = ((size_t)1ULL);
v___x_1048_ = lean_usize_add(v_a_1040_, v___x_1047_);
v_a_1040_ = v___x_1048_;
v_b_1041_ = v___x_1046_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg(lean_object* v_upperBound_1050_, lean_object* v_array_1051_, lean_object* v_start_1052_, lean_object* v_stop_1053_, lean_object* v___x_1054_, lean_object* v_fst_1055_, lean_object* v_a_1056_, lean_object* v_b_1057_){
_start:
{
uint8_t v___x_1066_; 
v___x_1066_ = lean_is_scalar(v_upperBound_1050_);
if (v___x_1066_ == 0)
{
goto v___jp_1058_;
}
else
{
uint8_t v___x_1067_; 
v___x_1067_ = lean_is_scalar(v_start_1052_);
if (v___x_1067_ == 0)
{
goto v___jp_1058_;
}
else
{
uint8_t v___x_1068_; 
v___x_1068_ = lean_is_scalar(v_stop_1053_);
if (v___x_1068_ == 0)
{
goto v___jp_1058_;
}
else
{
uint8_t v___x_1069_; 
v___x_1069_ = lean_is_scalar(v___x_1054_);
if (v___x_1069_ == 0)
{
goto v___jp_1058_;
}
else
{
uint8_t v___x_1070_; 
v___x_1070_ = lean_is_scalar(v_a_1056_);
if (v___x_1070_ == 0)
{
goto v___jp_1058_;
}
else
{
size_t v___x_1071_; size_t v___x_1072_; size_t v___x_1073_; size_t v___x_1074_; size_t v___x_1075_; lean_object* v___x_1076_; 
v___x_1071_ = lean_usize_of_nat(v_upperBound_1050_);
v___x_1072_ = lean_usize_of_nat(v_start_1052_);
v___x_1073_ = lean_usize_of_nat(v_stop_1053_);
v___x_1074_ = lean_usize_of_nat(v___x_1054_);
v___x_1075_ = lean_usize_of_nat(v_a_1056_);
lean_dec(v_a_1056_);
v___x_1076_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg___usize(v___x_1071_, v_array_1051_, v___x_1072_, v___x_1073_, v___x_1074_, v_fst_1055_, v___x_1075_, v_b_1057_);
return v___x_1076_;
}
}
}
}
}
v___jp_1058_:
{
uint8_t v___x_1059_; 
v___x_1059_ = lean_nat_dec_lt(v_a_1056_, v_upperBound_1050_);
if (v___x_1059_ == 0)
{
lean_dec(v_a_1056_);
return v_b_1057_;
}
else
{
lean_object* v___x_1060_; uint32_t v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; 
v___x_1060_ = l_Subarray_get___redArg(v_fst_1055_, v_a_1056_);
v___x_1061_ = lean_unbox_uint32(v___x_1060_);
lean_dec(v___x_1060_);
lean_inc(v_a_1056_);
v___x_1062_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___redArg(v_b_1057_, v_a_1056_, v___x_1061_);
v___x_1063_ = lean_unsigned_to_nat(1u);
v___x_1064_ = lean_nat_add(v_a_1056_, v___x_1063_);
lean_dec(v_a_1056_);
v_a_1056_ = v___x_1064_;
v_b_1057_ = v___x_1062_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg___usize___boxed(lean_object* v_upperBound_1077_, lean_object* v_array_1078_, lean_object* v_start_1079_, lean_object* v_stop_1080_, lean_object* v___x_1081_, lean_object* v_fst_1082_, lean_object* v_a_1083_, lean_object* v_b_1084_){
_start:
{
size_t v_upperBound_5397__boxed_1085_; size_t v_start_boxed_1086_; size_t v_stop_boxed_1087_; size_t v___x_5398__boxed_1088_; size_t v_a_boxed_1089_; lean_object* v_res_1090_; 
v_upperBound_5397__boxed_1085_ = lean_unbox_usize(v_upperBound_1077_);
lean_dec(v_upperBound_1077_);
v_start_boxed_1086_ = lean_unbox_usize(v_start_1079_);
lean_dec(v_start_1079_);
v_stop_boxed_1087_ = lean_unbox_usize(v_stop_1080_);
lean_dec(v_stop_1080_);
v___x_5398__boxed_1088_ = lean_unbox_usize(v___x_1081_);
lean_dec(v___x_1081_);
v_a_boxed_1089_ = lean_unbox_usize(v_a_1083_);
lean_dec(v_a_1083_);
v_res_1090_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg___usize(v_upperBound_5397__boxed_1085_, v_array_1078_, v_start_boxed_1086_, v_stop_boxed_1087_, v___x_5398__boxed_1088_, v_fst_1082_, v_a_boxed_1089_, v_b_1084_);
lean_dec_ref(v_fst_1082_);
lean_dec_ref(v_array_1078_);
return v_res_1090_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg___boxed(lean_object* v_upperBound_1091_, lean_object* v_array_1092_, lean_object* v_start_1093_, lean_object* v_stop_1094_, lean_object* v___x_1095_, lean_object* v_fst_1096_, lean_object* v_a_1097_, lean_object* v_b_1098_){
_start:
{
lean_object* v_res_1099_; 
v_res_1099_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg(v_upperBound_1091_, v_array_1092_, v_start_1093_, v_stop_1094_, v___x_1095_, v_fst_1096_, v_a_1097_, v_b_1098_);
lean_dec_ref(v_fst_1096_);
lean_dec(v___x_1095_);
lean_dec(v_stop_1094_);
lean_dec(v_start_1093_);
lean_dec_ref(v_array_1092_);
lean_dec(v_upperBound_1091_);
return v_res_1099_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___redArg(lean_object* v_histogram_1100_, lean_object* v_index_1101_, uint32_t v_val_1102_){
_start:
{
lean_object* v___x_1103_; 
v___x_1103_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___redArg(v_histogram_1100_, v_val_1102_);
if (lean_obj_tag(v___x_1103_) == 0)
{
lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; 
v___x_1104_ = lean_unsigned_to_nat(0u);
v___x_1105_ = lean_box(0);
v___x_1106_ = lean_unsigned_to_nat(1u);
v___x_1107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1107_, 0, v_index_1101_);
v___x_1108_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1108_, 0, v___x_1104_);
lean_ctor_set(v___x_1108_, 1, v___x_1105_);
lean_ctor_set(v___x_1108_, 2, v___x_1106_);
lean_ctor_set(v___x_1108_, 3, v___x_1107_);
v___x_1109_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg(v_histogram_1100_, v_val_1102_, v___x_1108_);
return v___x_1109_;
}
else
{
lean_object* v_val_1110_; lean_object* v___x_1112_; uint8_t v_isShared_1113_; uint8_t v_isSharedCheck_1131_; 
v_val_1110_ = lean_ctor_get(v___x_1103_, 0);
v_isSharedCheck_1131_ = !lean_is_exclusive(v___x_1103_);
if (v_isSharedCheck_1131_ == 0)
{
v___x_1112_ = v___x_1103_;
v_isShared_1113_ = v_isSharedCheck_1131_;
goto v_resetjp_1111_;
}
else
{
lean_inc(v_val_1110_);
lean_dec(v___x_1103_);
v___x_1112_ = lean_box(0);
v_isShared_1113_ = v_isSharedCheck_1131_;
goto v_resetjp_1111_;
}
v_resetjp_1111_:
{
lean_object* v_leftCount_1114_; lean_object* v_leftIndex_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1128_; 
v_leftCount_1114_ = lean_ctor_get(v_val_1110_, 0);
v_leftIndex_1115_ = lean_ctor_get(v_val_1110_, 1);
v_isSharedCheck_1128_ = !lean_is_exclusive(v_val_1110_);
if (v_isSharedCheck_1128_ == 0)
{
lean_object* v_unused_1129_; lean_object* v_unused_1130_; 
v_unused_1129_ = lean_ctor_get(v_val_1110_, 3);
lean_dec(v_unused_1129_);
v_unused_1130_ = lean_ctor_get(v_val_1110_, 2);
lean_dec(v_unused_1130_);
v___x_1117_ = v_val_1110_;
v_isShared_1118_ = v_isSharedCheck_1128_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_leftIndex_1115_);
lean_inc(v_leftCount_1114_);
lean_dec(v_val_1110_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1128_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1122_; 
v___x_1119_ = lean_unsigned_to_nat(1u);
v___x_1120_ = lean_nat_add(v_leftCount_1114_, v___x_1119_);
if (v_isShared_1113_ == 0)
{
lean_ctor_set(v___x_1112_, 0, v_index_1101_);
v___x_1122_ = v___x_1112_;
goto v_reusejp_1121_;
}
else
{
lean_object* v_reuseFailAlloc_1127_; 
v_reuseFailAlloc_1127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1127_, 0, v_index_1101_);
v___x_1122_ = v_reuseFailAlloc_1127_;
goto v_reusejp_1121_;
}
v_reusejp_1121_:
{
lean_object* v___x_1124_; 
if (v_isShared_1118_ == 0)
{
lean_ctor_set(v___x_1117_, 3, v___x_1122_);
lean_ctor_set(v___x_1117_, 2, v___x_1120_);
v___x_1124_ = v___x_1117_;
goto v_reusejp_1123_;
}
else
{
lean_object* v_reuseFailAlloc_1126_; 
v_reuseFailAlloc_1126_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1126_, 0, v_leftCount_1114_);
lean_ctor_set(v_reuseFailAlloc_1126_, 1, v_leftIndex_1115_);
lean_ctor_set(v_reuseFailAlloc_1126_, 2, v___x_1120_);
lean_ctor_set(v_reuseFailAlloc_1126_, 3, v___x_1122_);
v___x_1124_ = v_reuseFailAlloc_1126_;
goto v_reusejp_1123_;
}
v_reusejp_1123_:
{
lean_object* v___x_1125_; 
v___x_1125_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg(v_histogram_1100_, v_val_1102_, v___x_1124_);
return v___x_1125_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___redArg___boxed(lean_object* v_histogram_1132_, lean_object* v_index_1133_, lean_object* v_val_1134_){
_start:
{
uint32_t v_val_boxed_1135_; lean_object* v_res_1136_; 
v_val_boxed_1135_ = lean_unbox_uint32(v_val_1134_);
lean_dec(v_val_1134_);
v_res_1136_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___redArg(v_histogram_1132_, v_index_1133_, v_val_boxed_1135_);
return v_res_1136_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg___usize(size_t v_upperBound_1137_, size_t v___x_1138_, lean_object* v_fst_1139_, size_t v___x_1140_, size_t v_a_1141_, lean_object* v_b_1142_){
_start:
{
lean_object* v_a_1143_; uint8_t v___x_1144_; 
v_a_1143_ = lean_usize_to_nat(v_a_1141_);
v___x_1144_ = lean_usize_dec_lt(v_a_1141_, v_upperBound_1137_);
if (v___x_1144_ == 0)
{
lean_dec(v_a_1143_);
return v_b_1142_;
}
else
{
lean_object* v___x_1145_; uint32_t v___x_1146_; lean_object* v___x_1147_; size_t v___x_1148_; size_t v___x_1149_; 
v___x_1145_ = l_Subarray_get___redArg(v_fst_1139_, v_a_1143_);
v___x_1146_ = lean_unbox_uint32(v___x_1145_);
lean_dec(v___x_1145_);
v___x_1147_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___redArg(v_b_1142_, v_a_1143_, v___x_1146_);
v___x_1148_ = ((size_t)1ULL);
v___x_1149_ = lean_usize_add(v_a_1141_, v___x_1148_);
v_a_1141_ = v___x_1149_;
v_b_1142_ = v___x_1147_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg(lean_object* v_upperBound_1151_, lean_object* v___x_1152_, lean_object* v_fst_1153_, lean_object* v___x_1154_, lean_object* v_a_1155_, lean_object* v_b_1156_){
_start:
{
uint8_t v___x_1165_; 
v___x_1165_ = lean_is_scalar(v_upperBound_1151_);
if (v___x_1165_ == 0)
{
goto v___jp_1157_;
}
else
{
uint8_t v___x_1166_; 
v___x_1166_ = lean_is_scalar(v___x_1152_);
if (v___x_1166_ == 0)
{
goto v___jp_1157_;
}
else
{
uint8_t v___x_1167_; 
v___x_1167_ = lean_is_scalar(v___x_1154_);
if (v___x_1167_ == 0)
{
goto v___jp_1157_;
}
else
{
uint8_t v___x_1168_; 
v___x_1168_ = lean_is_scalar(v_a_1155_);
if (v___x_1168_ == 0)
{
goto v___jp_1157_;
}
else
{
size_t v___x_1169_; size_t v___x_1170_; size_t v___x_1171_; size_t v___x_1172_; lean_object* v___x_1173_; 
v___x_1169_ = lean_usize_of_nat(v_upperBound_1151_);
v___x_1170_ = lean_usize_of_nat(v___x_1152_);
v___x_1171_ = lean_usize_of_nat(v___x_1154_);
v___x_1172_ = lean_usize_of_nat(v_a_1155_);
lean_dec(v_a_1155_);
v___x_1173_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg___usize(v___x_1169_, v___x_1170_, v_fst_1153_, v___x_1171_, v___x_1172_, v_b_1156_);
return v___x_1173_;
}
}
}
}
v___jp_1157_:
{
uint8_t v___x_1158_; 
v___x_1158_ = lean_nat_dec_lt(v_a_1155_, v_upperBound_1151_);
if (v___x_1158_ == 0)
{
lean_dec(v_a_1155_);
return v_b_1156_;
}
else
{
lean_object* v___x_1159_; uint32_t v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1159_ = l_Subarray_get___redArg(v_fst_1153_, v_a_1155_);
v___x_1160_ = lean_unbox_uint32(v___x_1159_);
lean_dec(v___x_1159_);
lean_inc(v_a_1155_);
v___x_1161_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___redArg(v_b_1156_, v_a_1155_, v___x_1160_);
v___x_1162_ = lean_unsigned_to_nat(1u);
v___x_1163_ = lean_nat_add(v_a_1155_, v___x_1162_);
lean_dec(v_a_1155_);
v_a_1155_ = v___x_1163_;
v_b_1156_ = v___x_1161_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg___usize___boxed(lean_object* v_upperBound_1174_, lean_object* v___x_1175_, lean_object* v_fst_1176_, lean_object* v___x_1177_, lean_object* v_a_1178_, lean_object* v_b_1179_){
_start:
{
size_t v_upperBound_5543__boxed_1180_; size_t v___x_5544__boxed_1181_; size_t v___x_5546__boxed_1182_; size_t v_a_boxed_1183_; lean_object* v_res_1184_; 
v_upperBound_5543__boxed_1180_ = lean_unbox_usize(v_upperBound_1174_);
lean_dec(v_upperBound_1174_);
v___x_5544__boxed_1181_ = lean_unbox_usize(v___x_1175_);
lean_dec(v___x_1175_);
v___x_5546__boxed_1182_ = lean_unbox_usize(v___x_1177_);
lean_dec(v___x_1177_);
v_a_boxed_1183_ = lean_unbox_usize(v_a_1178_);
lean_dec(v_a_1178_);
v_res_1184_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg___usize(v_upperBound_5543__boxed_1180_, v___x_5544__boxed_1181_, v_fst_1176_, v___x_5546__boxed_1182_, v_a_boxed_1183_, v_b_1179_);
lean_dec_ref(v_fst_1176_);
return v_res_1184_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg___boxed(lean_object* v_upperBound_1185_, lean_object* v___x_1186_, lean_object* v_fst_1187_, lean_object* v___x_1188_, lean_object* v_a_1189_, lean_object* v_b_1190_){
_start:
{
lean_object* v_res_1191_; 
v_res_1191_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg(v_upperBound_1185_, v___x_1186_, v_fst_1187_, v___x_1188_, v_a_1189_, v_b_1190_);
lean_dec(v___x_1188_);
lean_dec_ref(v_fst_1187_);
lean_dec(v___x_1186_);
lean_dec(v_upperBound_1185_);
return v_res_1191_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___redArg(lean_object* v_as_x27_1192_, lean_object* v_b_1193_){
_start:
{
if (lean_obj_tag(v_as_x27_1192_) == 0)
{
return v_b_1193_;
}
else
{
lean_object* v_head_1194_; lean_object* v_snd_1195_; lean_object* v_leftIndex_1196_; 
v_head_1194_ = lean_ctor_get(v_as_x27_1192_, 0);
v_snd_1195_ = lean_ctor_get(v_head_1194_, 1);
v_leftIndex_1196_ = lean_ctor_get(v_snd_1195_, 1);
if (lean_obj_tag(v_leftIndex_1196_) == 1)
{
lean_object* v_rightIndex_1197_; 
v_rightIndex_1197_ = lean_ctor_get(v_snd_1195_, 3);
if (lean_obj_tag(v_rightIndex_1197_) == 1)
{
if (lean_obj_tag(v_b_1193_) == 0)
{
lean_object* v_tail_1198_; lean_object* v_fst_1199_; lean_object* v_leftCount_1200_; lean_object* v_rightCount_1201_; lean_object* v_val_1202_; lean_object* v_val_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; 
v_tail_1198_ = lean_ctor_get(v_as_x27_1192_, 1);
v_fst_1199_ = lean_ctor_get(v_head_1194_, 0);
v_leftCount_1200_ = lean_ctor_get(v_snd_1195_, 0);
v_rightCount_1201_ = lean_ctor_get(v_snd_1195_, 2);
v_val_1202_ = lean_ctor_get(v_leftIndex_1196_, 0);
v_val_1203_ = lean_ctor_get(v_rightIndex_1197_, 0);
v___x_1204_ = lean_nat_add(v_leftCount_1200_, v_rightCount_1201_);
lean_inc(v_val_1203_);
lean_inc(v_val_1202_);
v___x_1205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1205_, 0, v_val_1202_);
lean_ctor_set(v___x_1205_, 1, v_val_1203_);
lean_inc(v_fst_1199_);
v___x_1206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1206_, 0, v_fst_1199_);
lean_ctor_set(v___x_1206_, 1, v___x_1205_);
v___x_1207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1207_, 0, v___x_1204_);
lean_ctor_set(v___x_1207_, 1, v___x_1206_);
v___x_1208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1208_, 0, v___x_1207_);
v_as_x27_1192_ = v_tail_1198_;
v_b_1193_ = v___x_1208_;
goto _start;
}
else
{
lean_object* v_val_1210_; lean_object* v_tail_1211_; lean_object* v_fst_1212_; lean_object* v_leftCount_1213_; lean_object* v_rightCount_1214_; lean_object* v_val_1215_; lean_object* v_val_1216_; lean_object* v_fst_1217_; lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1238_; 
v_val_1210_ = lean_ctor_get(v_b_1193_, 0);
lean_inc(v_val_1210_);
v_tail_1211_ = lean_ctor_get(v_as_x27_1192_, 1);
v_fst_1212_ = lean_ctor_get(v_head_1194_, 0);
v_leftCount_1213_ = lean_ctor_get(v_snd_1195_, 0);
v_rightCount_1214_ = lean_ctor_get(v_snd_1195_, 2);
v_val_1215_ = lean_ctor_get(v_leftIndex_1196_, 0);
v_val_1216_ = lean_ctor_get(v_rightIndex_1197_, 0);
v_fst_1217_ = lean_ctor_get(v_val_1210_, 0);
v_isSharedCheck_1238_ = !lean_is_exclusive(v_val_1210_);
if (v_isSharedCheck_1238_ == 0)
{
lean_object* v_unused_1239_; 
v_unused_1239_ = lean_ctor_get(v_val_1210_, 1);
lean_dec(v_unused_1239_);
v___x_1219_ = v_val_1210_;
v_isShared_1220_ = v_isSharedCheck_1238_;
goto v_resetjp_1218_;
}
else
{
lean_inc(v_fst_1217_);
lean_dec(v_val_1210_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1238_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v___x_1221_; uint8_t v___x_1222_; 
v___x_1221_ = lean_nat_add(v_leftCount_1213_, v_rightCount_1214_);
v___x_1222_ = lean_nat_dec_lt(v___x_1221_, v_fst_1217_);
lean_dec(v_fst_1217_);
if (v___x_1222_ == 0)
{
lean_dec(v___x_1221_);
lean_del_object(v___x_1219_);
v_as_x27_1192_ = v_tail_1211_;
goto _start;
}
else
{
lean_object* v___x_1225_; uint8_t v_isShared_1226_; uint8_t v_isSharedCheck_1236_; 
v_isSharedCheck_1236_ = !lean_is_exclusive(v_b_1193_);
if (v_isSharedCheck_1236_ == 0)
{
lean_object* v_unused_1237_; 
v_unused_1237_ = lean_ctor_get(v_b_1193_, 0);
lean_dec(v_unused_1237_);
v___x_1225_ = v_b_1193_;
v_isShared_1226_ = v_isSharedCheck_1236_;
goto v_resetjp_1224_;
}
else
{
lean_dec(v_b_1193_);
v___x_1225_ = lean_box(0);
v_isShared_1226_ = v_isSharedCheck_1236_;
goto v_resetjp_1224_;
}
v_resetjp_1224_:
{
lean_object* v___x_1228_; 
lean_inc(v_val_1216_);
lean_inc(v_val_1215_);
if (v_isShared_1220_ == 0)
{
lean_ctor_set(v___x_1219_, 1, v_val_1216_);
lean_ctor_set(v___x_1219_, 0, v_val_1215_);
v___x_1228_ = v___x_1219_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1235_; 
v_reuseFailAlloc_1235_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1235_, 0, v_val_1215_);
lean_ctor_set(v_reuseFailAlloc_1235_, 1, v_val_1216_);
v___x_1228_ = v_reuseFailAlloc_1235_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1232_; 
lean_inc(v_fst_1212_);
v___x_1229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1229_, 0, v_fst_1212_);
lean_ctor_set(v___x_1229_, 1, v___x_1228_);
v___x_1230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1230_, 0, v___x_1221_);
lean_ctor_set(v___x_1230_, 1, v___x_1229_);
if (v_isShared_1226_ == 0)
{
lean_ctor_set(v___x_1225_, 0, v___x_1230_);
v___x_1232_ = v___x_1225_;
goto v_reusejp_1231_;
}
else
{
lean_object* v_reuseFailAlloc_1234_; 
v_reuseFailAlloc_1234_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1234_, 0, v___x_1230_);
v___x_1232_ = v_reuseFailAlloc_1234_;
goto v_reusejp_1231_;
}
v_reusejp_1231_:
{
v_as_x27_1192_ = v_tail_1211_;
v_b_1193_ = v___x_1232_;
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
lean_object* v_tail_1240_; 
v_tail_1240_ = lean_ctor_get(v_as_x27_1192_, 1);
v_as_x27_1192_ = v_tail_1240_;
goto _start;
}
}
else
{
lean_object* v_tail_1242_; 
v_tail_1242_ = lean_ctor_get(v_as_x27_1192_, 1);
v_as_x27_1192_ = v_tail_1242_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___redArg___boxed(lean_object* v_as_x27_1244_, lean_object* v_b_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___redArg(v_as_x27_1244_, v_b_1245_);
lean_dec(v_as_x27_1244_);
return v_res_1246_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg___usize(lean_object* v_array_1247_, size_t v_start_1248_, size_t v_stop_1249_, lean_object* v_b_1250_){
_start:
{
uint8_t v___x_1251_; 
v___x_1251_ = lean_usize_dec_lt(v_start_1248_, v_stop_1249_);
if (v___x_1251_ == 0)
{
return v_b_1250_;
}
else
{
lean_object* v___x_1252_; lean_object* v___x_1253_; size_t v___x_1254_; size_t v___x_1255_; 
v___x_1252_ = lean_array_uget_borrowed(v_array_1247_, v_start_1248_);
lean_inc(v___x_1252_);
v___x_1253_ = lean_array_push(v_b_1250_, v___x_1252_);
v___x_1254_ = ((size_t)1ULL);
v___x_1255_ = lean_usize_add(v_start_1248_, v___x_1254_);
v_start_1248_ = v___x_1255_;
v_b_1250_ = v___x_1253_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg(lean_object* v_array_1257_, lean_object* v_start_1258_, lean_object* v_stop_1259_, lean_object* v_b_1260_){
_start:
{
uint8_t v___x_1268_; 
v___x_1268_ = lean_is_scalar(v_start_1258_);
if (v___x_1268_ == 0)
{
goto v___jp_1261_;
}
else
{
uint8_t v___x_1269_; 
v___x_1269_ = lean_is_scalar(v_stop_1259_);
if (v___x_1269_ == 0)
{
goto v___jp_1261_;
}
else
{
size_t v___x_1270_; size_t v___x_1271_; lean_object* v___x_1272_; 
v___x_1270_ = lean_usize_of_nat(v_start_1258_);
lean_dec(v_start_1258_);
v___x_1271_ = lean_usize_of_nat(v_stop_1259_);
v___x_1272_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg___usize(v_array_1257_, v___x_1270_, v___x_1271_, v_b_1260_);
return v___x_1272_;
}
}
v___jp_1261_:
{
uint8_t v___x_1262_; 
v___x_1262_ = lean_nat_dec_lt(v_start_1258_, v_stop_1259_);
if (v___x_1262_ == 0)
{
lean_dec(v_start_1258_);
return v_b_1260_;
}
else
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; 
v___x_1263_ = lean_unsigned_to_nat(1u);
v___x_1264_ = lean_nat_add(v_start_1258_, v___x_1263_);
v___x_1265_ = lean_array_fget_borrowed(v_array_1257_, v_start_1258_);
lean_dec(v_start_1258_);
lean_inc(v___x_1265_);
v___x_1266_ = lean_array_push(v_b_1260_, v___x_1265_);
v_start_1258_ = v___x_1264_;
v_b_1260_ = v___x_1266_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg___usize___boxed(lean_object* v_array_1273_, lean_object* v_start_1274_, lean_object* v_stop_1275_, lean_object* v_b_1276_){
_start:
{
size_t v_start_boxed_1277_; size_t v_stop_boxed_1278_; lean_object* v_res_1279_; 
v_start_boxed_1277_ = lean_unbox_usize(v_start_1274_);
lean_dec(v_start_1274_);
v_stop_boxed_1278_ = lean_unbox_usize(v_stop_1275_);
lean_dec(v_stop_1275_);
v_res_1279_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg___usize(v_array_1273_, v_start_boxed_1277_, v_stop_boxed_1278_, v_b_1276_);
lean_dec_ref(v_array_1273_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg___boxed(lean_object* v_array_1280_, lean_object* v_start_1281_, lean_object* v_stop_1282_, lean_object* v_b_1283_){
_start:
{
lean_object* v_res_1284_; 
v_res_1284_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg(v_array_1280_, v_start_1281_, v_stop_1282_, v_b_1283_);
lean_dec(v_stop_1282_);
lean_dec_ref(v_array_1280_);
return v_res_1284_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8(lean_object* v_left_1285_, lean_object* v_right_1286_, lean_object* v_i_1287_){
_start:
{
lean_object* v_start_1288_; lean_object* v_stop_1289_; lean_object* v___x_1290_; uint8_t v___x_1307_; 
v_start_1288_ = lean_ctor_get(v_left_1285_, 1);
v_stop_1289_ = lean_ctor_get(v_left_1285_, 2);
v___x_1290_ = lean_nat_sub(v_stop_1289_, v_start_1288_);
v___x_1307_ = lean_nat_dec_lt(v_i_1287_, v___x_1290_);
if (v___x_1307_ == 0)
{
goto v___jp_1291_;
}
else
{
lean_object* v_start_1308_; lean_object* v_stop_1309_; lean_object* v___x_1310_; uint8_t v___x_1311_; 
v_start_1308_ = lean_ctor_get(v_right_1286_, 1);
v_stop_1309_ = lean_ctor_get(v_right_1286_, 2);
v___x_1310_ = lean_nat_sub(v_stop_1309_, v_start_1308_);
v___x_1311_ = lean_nat_dec_lt(v_i_1287_, v___x_1310_);
if (v___x_1311_ == 0)
{
lean_dec(v___x_1310_);
goto v___jp_1291_;
}
else
{
lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; uint32_t v___x_1319_; uint32_t v___x_1320_; uint8_t v___x_1321_; 
v___x_1312_ = lean_nat_sub(v___x_1290_, v_i_1287_);
lean_dec(v___x_1290_);
v___x_1313_ = lean_unsigned_to_nat(1u);
v___x_1314_ = lean_nat_sub(v___x_1312_, v___x_1313_);
v___x_1315_ = l_Subarray_get___redArg(v_left_1285_, v___x_1314_);
lean_dec(v___x_1314_);
v___x_1316_ = lean_nat_sub(v___x_1310_, v_i_1287_);
lean_dec(v___x_1310_);
v___x_1317_ = lean_nat_sub(v___x_1316_, v___x_1313_);
v___x_1318_ = l_Subarray_get___redArg(v_right_1286_, v___x_1317_);
lean_dec(v___x_1317_);
v___x_1319_ = lean_unbox_uint32(v___x_1315_);
lean_dec(v___x_1315_);
v___x_1320_ = lean_unbox_uint32(v___x_1318_);
lean_dec(v___x_1318_);
v___x_1321_ = lean_uint32_dec_eq(v___x_1319_, v___x_1320_);
if (v___x_1321_ == 0)
{
lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___f_1324_; lean_object* v___f_1325_; lean_object* v___f_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; 
lean_dec(v_i_1287_);
lean_inc_ref(v_left_1285_);
v___x_1322_ = l_Subarray_take___redArg(v_left_1285_, v___x_1312_);
v___x_1323_ = l_Subarray_drop___redArg(v_left_1285_, v___x_1312_);
lean_dec(v___x_1312_);
v___f_1324_ = lean_ctor_get(v___x_1323_, 0);
lean_inc_ref(v___f_1324_);
v___f_1325_ = lean_ctor_get(v___x_1323_, 1);
lean_inc(v___f_1325_);
v___f_1326_ = lean_ctor_get(v___x_1323_, 2);
lean_inc(v___f_1326_);
lean_dec_ref(v___x_1323_);
v___x_1327_ = l_Subarray_take___redArg(v_right_1286_, v___x_1316_);
lean_dec(v___x_1316_);
v___x_1328_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___closed__0));
v___x_1329_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg(v___f_1324_, v___f_1325_, v___f_1326_, v___x_1328_);
lean_dec(v___f_1326_);
lean_dec_ref(v___f_1324_);
v___x_1330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1330_, 0, v___x_1327_);
lean_ctor_set(v___x_1330_, 1, v___x_1329_);
v___x_1331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1322_);
lean_ctor_set(v___x_1331_, 1, v___x_1330_);
return v___x_1331_;
}
else
{
lean_object* v___x_1332_; 
lean_dec(v___x_1316_);
lean_dec(v___x_1312_);
v___x_1332_ = lean_nat_add(v_i_1287_, v___x_1313_);
lean_dec(v_i_1287_);
v_i_1287_ = v___x_1332_;
goto _start;
}
}
}
v___jp_1291_:
{
lean_object* v_start_1292_; lean_object* v_stop_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___f_1297_; lean_object* v___f_1298_; lean_object* v___f_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; 
v_start_1292_ = lean_ctor_get(v_right_1286_, 1);
v_stop_1293_ = lean_ctor_get(v_right_1286_, 2);
v___x_1294_ = lean_nat_sub(v___x_1290_, v_i_1287_);
lean_dec(v___x_1290_);
lean_inc_ref(v_left_1285_);
v___x_1295_ = l_Subarray_take___redArg(v_left_1285_, v___x_1294_);
v___x_1296_ = l_Subarray_drop___redArg(v_left_1285_, v___x_1294_);
lean_dec(v___x_1294_);
v___f_1297_ = lean_ctor_get(v___x_1296_, 0);
lean_inc_ref(v___f_1297_);
v___f_1298_ = lean_ctor_get(v___x_1296_, 1);
lean_inc(v___f_1298_);
v___f_1299_ = lean_ctor_get(v___x_1296_, 2);
lean_inc(v___f_1299_);
lean_dec_ref(v___x_1296_);
v___x_1300_ = lean_nat_sub(v_stop_1293_, v_start_1292_);
v___x_1301_ = lean_nat_sub(v___x_1300_, v_i_1287_);
lean_dec(v_i_1287_);
lean_dec(v___x_1300_);
v___x_1302_ = l_Subarray_take___redArg(v_right_1286_, v___x_1301_);
lean_dec(v___x_1301_);
v___x_1303_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___closed__0));
v___x_1304_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg(v___f_1297_, v___f_1298_, v___f_1299_, v___x_1303_);
lean_dec(v___f_1299_);
lean_dec_ref(v___f_1297_);
v___x_1305_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1305_, 0, v___x_1302_);
lean_ctor_set(v___x_1305_, 1, v___x_1304_);
v___x_1306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1306_, 0, v___x_1295_);
lean_ctor_set(v___x_1306_, 1, v___x_1305_);
return v___x_1306_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6(lean_object* v_left_1334_, lean_object* v_right_1335_){
_start:
{
lean_object* v___x_1336_; lean_object* v___x_1337_; 
v___x_1336_ = lean_unsigned_to_nat(0u);
v___x_1337_ = l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8(v_left_1334_, v_right_1335_, v___x_1336_);
return v___x_1337_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__8(lean_object* v_x_1338_, lean_object* v_x_1339_){
_start:
{
if (lean_obj_tag(v_x_1339_) == 0)
{
lean_inc(v_x_1338_);
return v_x_1338_;
}
else
{
lean_object* v_key_1340_; lean_object* v_value_1341_; lean_object* v_tail_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; 
v_key_1340_ = lean_ctor_get(v_x_1339_, 0);
v_value_1341_ = lean_ctor_get(v_x_1339_, 1);
v_tail_1342_ = lean_ctor_get(v_x_1339_, 2);
v___x_1343_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__8(v_x_1338_, v_tail_1342_);
lean_inc(v_value_1341_);
lean_inc(v_key_1340_);
v___x_1344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1344_, 0, v_key_1340_);
lean_ctor_set(v___x_1344_, 1, v_value_1341_);
v___x_1345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1345_, 0, v___x_1344_);
lean_ctor_set(v___x_1345_, 1, v___x_1343_);
return v___x_1345_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__8___boxed(lean_object* v_x_1346_, lean_object* v_x_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__8(v_x_1346_, v_x_1347_);
lean_dec(v_x_1347_);
lean_dec(v_x_1346_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__9(lean_object* v_as_1349_, size_t v_i_1350_, size_t v_stop_1351_, lean_object* v_b_1352_){
_start:
{
uint8_t v___x_1353_; 
v___x_1353_ = lean_usize_dec_eq(v_i_1350_, v_stop_1351_);
if (v___x_1353_ == 0)
{
size_t v___x_1354_; size_t v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; 
v___x_1354_ = ((size_t)1ULL);
v___x_1355_ = lean_usize_sub(v_i_1350_, v___x_1354_);
v___x_1356_ = lean_array_uget_borrowed(v_as_1349_, v___x_1355_);
v___x_1357_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__8(v_b_1352_, v___x_1356_);
lean_dec(v_b_1352_);
v_i_1350_ = v___x_1355_;
v_b_1352_ = v___x_1357_;
goto _start;
}
else
{
return v_b_1352_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__9___boxed(lean_object* v_as_1359_, lean_object* v_i_1360_, lean_object* v_stop_1361_, lean_object* v_b_1362_){
_start:
{
size_t v_i_boxed_1363_; size_t v_stop_boxed_1364_; lean_object* v_res_1365_; 
v_i_boxed_1363_ = lean_unbox_usize(v_i_1360_);
lean_dec(v_i_1360_);
v_stop_boxed_1364_ = lean_unbox_usize(v_stop_1361_);
lean_dec(v_stop_1361_);
v_res_1365_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__9(v_as_1359_, v_i_boxed_1363_, v_stop_boxed_1364_, v_b_1362_);
lean_dec_ref(v_as_1359_);
return v_res_1365_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__5_spec__6(lean_object* v_left_1366_, lean_object* v_right_1367_, lean_object* v_pref_1368_){
_start:
{
lean_object* v_start_1369_; lean_object* v_stop_1370_; lean_object* v_i_1371_; lean_object* v___x_1377_; uint8_t v___x_1378_; 
v_start_1369_ = lean_ctor_get(v_left_1366_, 1);
v_stop_1370_ = lean_ctor_get(v_left_1366_, 2);
v_i_1371_ = lean_array_get_size(v_pref_1368_);
v___x_1377_ = lean_nat_sub(v_stop_1370_, v_start_1369_);
v___x_1378_ = lean_nat_dec_lt(v_i_1371_, v___x_1377_);
lean_dec(v___x_1377_);
if (v___x_1378_ == 0)
{
goto v___jp_1372_;
}
else
{
lean_object* v_start_1379_; lean_object* v_stop_1380_; lean_object* v___x_1381_; uint8_t v___x_1382_; 
v_start_1379_ = lean_ctor_get(v_right_1367_, 1);
v_stop_1380_ = lean_ctor_get(v_right_1367_, 2);
v___x_1381_ = lean_nat_sub(v_stop_1380_, v_start_1379_);
v___x_1382_ = lean_nat_dec_lt(v_i_1371_, v___x_1381_);
lean_dec(v___x_1381_);
if (v___x_1382_ == 0)
{
goto v___jp_1372_;
}
else
{
lean_object* v___x_1383_; lean_object* v___x_1384_; uint32_t v___x_1385_; uint32_t v___x_1386_; uint8_t v___x_1387_; 
v___x_1383_ = l_Subarray_get___redArg(v_left_1366_, v_i_1371_);
v___x_1384_ = l_Subarray_get___redArg(v_right_1367_, v_i_1371_);
v___x_1385_ = lean_unbox_uint32(v___x_1383_);
v___x_1386_ = lean_unbox_uint32(v___x_1384_);
lean_dec(v___x_1384_);
v___x_1387_ = lean_uint32_dec_eq(v___x_1385_, v___x_1386_);
if (v___x_1387_ == 0)
{
lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; 
lean_dec(v___x_1383_);
v___x_1388_ = l_Subarray_drop___redArg(v_left_1366_, v_i_1371_);
v___x_1389_ = l_Subarray_drop___redArg(v_right_1367_, v_i_1371_);
v___x_1390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1388_);
lean_ctor_set(v___x_1390_, 1, v___x_1389_);
v___x_1391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1391_, 0, v_pref_1368_);
lean_ctor_set(v___x_1391_, 1, v___x_1390_);
return v___x_1391_;
}
else
{
lean_object* v___x_1392_; 
v___x_1392_ = lean_array_push(v_pref_1368_, v___x_1383_);
v_pref_1368_ = v___x_1392_;
goto _start;
}
}
}
v___jp_1372_:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; 
v___x_1373_ = l_Subarray_drop___redArg(v_left_1366_, v_i_1371_);
v___x_1374_ = l_Subarray_drop___redArg(v_right_1367_, v_i_1371_);
v___x_1375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1375_, 0, v___x_1373_);
lean_ctor_set(v___x_1375_, 1, v___x_1374_);
v___x_1376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1376_, 0, v_pref_1368_);
lean_ctor_set(v___x_1376_, 1, v___x_1375_);
return v___x_1376_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__5(lean_object* v_left_1394_, lean_object* v_right_1395_){
_start:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; 
v___x_1396_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__2___closed__0));
v___x_1397_ = l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__5_spec__6(v_left_1394_, v_right_1395_, v___x_1396_);
return v___x_1397_;
}
}
static lean_object* _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__0(void){
_start:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1398_ = lean_box(0);
v___x_1399_ = lean_unsigned_to_nat(16u);
v___x_1400_ = lean_mk_array(v___x_1399_, v___x_1398_);
return v___x_1400_;
}
}
static lean_object* _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__1(void){
_start:
{
lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v_hist_1403_; 
v___x_1401_ = lean_obj_once(&l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__0, &l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__0_once, _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__0);
v___x_1402_ = lean_unsigned_to_nat(0u);
v_hist_1403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_hist_1403_, 0, v___x_1402_);
lean_ctor_set(v_hist_1403_, 1, v___x_1401_);
return v_hist_1403_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4(lean_object* v_left_1404_, lean_object* v_right_1405_){
_start:
{
lean_object* v___x_1406_; lean_object* v_snd_1407_; lean_object* v_fst_1408_; lean_object* v_fst_1409_; lean_object* v_snd_1410_; lean_object* v___x_1411_; lean_object* v_snd_1412_; lean_object* v_fst_1413_; lean_object* v_fst_1414_; lean_object* v_snd_1415_; lean_object* v_start_1416_; lean_object* v_stop_1417_; lean_object* v___f_1418_; lean_object* v___f_1419_; lean_object* v___f_1420_; lean_object* v___x_1421_; lean_object* v_hist_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v_buckets_1427_; lean_object* v___x_1428_; lean_object* v___y_1430_; lean_object* v___x_1456_; lean_object* v___x_1457_; uint8_t v___x_1458_; 
v___x_1406_ = l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__5(v_left_1404_, v_right_1405_);
v_snd_1407_ = lean_ctor_get(v___x_1406_, 1);
lean_inc(v_snd_1407_);
v_fst_1408_ = lean_ctor_get(v___x_1406_, 0);
lean_inc(v_fst_1408_);
lean_dec_ref(v___x_1406_);
v_fst_1409_ = lean_ctor_get(v_snd_1407_, 0);
lean_inc(v_fst_1409_);
v_snd_1410_ = lean_ctor_get(v_snd_1407_, 1);
lean_inc(v_snd_1410_);
lean_dec(v_snd_1407_);
v___x_1411_ = l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6(v_fst_1409_, v_snd_1410_);
v_snd_1412_ = lean_ctor_get(v___x_1411_, 1);
lean_inc(v_snd_1412_);
v_fst_1413_ = lean_ctor_get(v___x_1411_, 0);
lean_inc(v_fst_1413_);
lean_dec_ref(v___x_1411_);
v_fst_1414_ = lean_ctor_get(v_snd_1412_, 0);
lean_inc(v_fst_1414_);
v_snd_1415_ = lean_ctor_get(v_snd_1412_, 1);
lean_inc(v_snd_1415_);
lean_dec(v_snd_1412_);
v_start_1416_ = lean_ctor_get(v_fst_1413_, 1);
v_stop_1417_ = lean_ctor_get(v_fst_1413_, 2);
v___f_1418_ = lean_ctor_get(v_fst_1414_, 0);
v___f_1419_ = lean_ctor_get(v_fst_1414_, 1);
v___f_1420_ = lean_ctor_get(v_fst_1414_, 2);
v___x_1421_ = lean_unsigned_to_nat(0u);
v_hist_1422_ = lean_obj_once(&l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__1, &l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__1_once, _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4___closed__1);
v___x_1423_ = lean_nat_sub(v_stop_1417_, v_start_1416_);
v___x_1424_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg(v___x_1423_, v___f_1418_, v___f_1419_, v___f_1420_, v___x_1423_, v_fst_1413_, v___x_1421_, v_hist_1422_);
v___x_1425_ = lean_nat_sub(v___f_1420_, v___f_1419_);
v___x_1426_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg(v___x_1425_, v___x_1425_, v_fst_1414_, v___x_1423_, v___x_1421_, v___x_1424_);
lean_dec(v___x_1423_);
lean_dec(v___x_1425_);
v_buckets_1427_ = lean_ctor_get(v___x_1426_, 1);
lean_inc_ref(v_buckets_1427_);
lean_dec_ref(v___x_1426_);
v___x_1428_ = lean_box(0);
v___x_1456_ = lean_box(0);
v___x_1457_ = lean_array_get_size(v_buckets_1427_);
v___x_1458_ = lean_nat_dec_lt(v___x_1421_, v___x_1457_);
if (v___x_1458_ == 0)
{
lean_dec_ref(v_buckets_1427_);
v___y_1430_ = v___x_1456_;
goto v___jp_1429_;
}
else
{
size_t v___x_1459_; size_t v___x_1460_; lean_object* v___x_1461_; 
v___x_1459_ = lean_usize_of_nat(v___x_1457_);
v___x_1460_ = ((size_t)0ULL);
v___x_1461_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__9(v_buckets_1427_, v___x_1459_, v___x_1460_, v___x_1456_);
lean_dec_ref(v_buckets_1427_);
v___y_1430_ = v___x_1461_;
goto v___jp_1429_;
}
v___jp_1429_:
{
lean_object* v___x_1431_; 
v___x_1431_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___redArg(v___y_1430_, v___x_1428_);
lean_dec(v___y_1430_);
if (lean_obj_tag(v___x_1431_) == 1)
{
lean_object* v_val_1432_; lean_object* v_snd_1433_; lean_object* v_snd_1434_; lean_object* v_fst_1435_; lean_object* v_fst_1436_; lean_object* v_snd_1437_; lean_object* v___x_1438_; lean_object* v_fst_1439_; lean_object* v_snd_1440_; lean_object* v___x_1441_; lean_object* v_fst_1442_; lean_object* v_snd_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; 
v_val_1432_ = lean_ctor_get(v___x_1431_, 0);
lean_inc(v_val_1432_);
lean_dec_ref_known(v___x_1431_, 1);
v_snd_1433_ = lean_ctor_get(v_val_1432_, 1);
lean_inc(v_snd_1433_);
lean_dec(v_val_1432_);
v_snd_1434_ = lean_ctor_get(v_snd_1433_, 1);
lean_inc(v_snd_1434_);
v_fst_1435_ = lean_ctor_get(v_snd_1433_, 0);
lean_inc(v_fst_1435_);
lean_dec(v_snd_1433_);
v_fst_1436_ = lean_ctor_get(v_snd_1434_, 0);
lean_inc(v_fst_1436_);
v_snd_1437_ = lean_ctor_get(v_snd_1434_, 1);
lean_inc(v_snd_1437_);
lean_dec(v_snd_1434_);
v___x_1438_ = l_Subarray_split___redArg(v_fst_1413_, v_fst_1436_);
lean_dec(v_fst_1436_);
v_fst_1439_ = lean_ctor_get(v___x_1438_, 0);
lean_inc(v_fst_1439_);
v_snd_1440_ = lean_ctor_get(v___x_1438_, 1);
lean_inc(v_snd_1440_);
lean_dec_ref(v___x_1438_);
v___x_1441_ = l_Subarray_split___redArg(v_fst_1414_, v_snd_1437_);
lean_dec(v_snd_1437_);
v_fst_1442_ = lean_ctor_get(v___x_1441_, 0);
lean_inc(v_fst_1442_);
v_snd_1443_ = lean_ctor_get(v___x_1441_, 1);
lean_inc(v_snd_1443_);
lean_dec_ref(v___x_1441_);
v___x_1444_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4(v_fst_1439_, v_fst_1442_);
v___x_1445_ = l_Array_append___redArg(v_fst_1408_, v___x_1444_);
lean_dec_ref(v___x_1444_);
v___x_1446_ = lean_unsigned_to_nat(1u);
v___x_1447_ = lean_mk_empty_array_with_capacity(v___x_1446_);
v___x_1448_ = lean_array_push(v___x_1447_, v_fst_1435_);
v___x_1449_ = l_Array_append___redArg(v___x_1445_, v___x_1448_);
lean_dec_ref(v___x_1448_);
v___x_1450_ = l_Subarray_drop___redArg(v_snd_1440_, v___x_1446_);
v___x_1451_ = l_Subarray_drop___redArg(v_snd_1443_, v___x_1446_);
v___x_1452_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4(v___x_1450_, v___x_1451_);
v___x_1453_ = l_Array_append___redArg(v___x_1449_, v___x_1452_);
lean_dec_ref(v___x_1452_);
v___x_1454_ = l_Array_append___redArg(v___x_1453_, v_snd_1415_);
lean_dec(v_snd_1415_);
return v___x_1454_;
}
else
{
lean_object* v___x_1455_; 
lean_dec(v___x_1431_);
lean_dec(v_fst_1414_);
lean_dec(v_fst_1413_);
v___x_1455_ = l_Array_append___redArg(v_fst_1408_, v_snd_1415_);
lean_dec(v_snd_1415_);
return v___x_1455_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__8(size_t v_sz_1462_, size_t v_i_1463_, lean_object* v_bs_1464_){
_start:
{
uint8_t v___x_1465_; 
v___x_1465_ = lean_usize_dec_lt(v_i_1463_, v_sz_1462_);
if (v___x_1465_ == 0)
{
return v_bs_1464_;
}
else
{
lean_object* v_v_1466_; lean_object* v___x_1467_; lean_object* v_bs_x27_1468_; uint8_t v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; size_t v___x_1472_; size_t v___x_1473_; lean_object* v___x_1474_; 
v_v_1466_ = lean_array_uget(v_bs_1464_, v_i_1463_);
v___x_1467_ = lean_unsigned_to_nat(0u);
v_bs_x27_1468_ = lean_array_uset(v_bs_1464_, v_i_1463_, v___x_1467_);
v___x_1469_ = 1;
v___x_1470_ = lean_box(v___x_1469_);
v___x_1471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1471_, 0, v___x_1470_);
lean_ctor_set(v___x_1471_, 1, v_v_1466_);
v___x_1472_ = ((size_t)1ULL);
v___x_1473_ = lean_usize_add(v_i_1463_, v___x_1472_);
v___x_1474_ = lean_array_uset(v_bs_x27_1468_, v_i_1463_, v___x_1471_);
v_i_1463_ = v___x_1473_;
v_bs_1464_ = v___x_1474_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__8___boxed(lean_object* v_sz_1476_, lean_object* v_i_1477_, lean_object* v_bs_1478_){
_start:
{
size_t v_sz_boxed_1479_; size_t v_i_boxed_1480_; lean_object* v_res_1481_; 
v_sz_boxed_1479_ = lean_unbox_usize(v_sz_1476_);
lean_dec(v_sz_1476_);
v_i_boxed_1480_ = lean_unbox_usize(v_i_1477_);
lean_dec(v_i_1477_);
v_res_1481_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__8(v_sz_boxed_1479_, v_i_boxed_1480_, v_bs_1478_);
return v_res_1481_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1(lean_object* v_original_1484_, lean_object* v_edited_1485_){
_start:
{
lean_object* v_i_1486_; lean_object* v___x_1487_; uint8_t v___x_1488_; 
v_i_1486_ = lean_unsigned_to_nat(0u);
v___x_1487_ = lean_array_get_size(v_original_1484_);
v___x_1488_ = lean_nat_dec_lt(v_i_1486_, v___x_1487_);
if (v___x_1488_ == 0)
{
size_t v_sz_1489_; size_t v___x_1490_; lean_object* v___x_1491_; 
lean_dec_ref(v_original_1484_);
v_sz_1489_ = lean_array_size(v_edited_1485_);
v___x_1490_ = ((size_t)0ULL);
v___x_1491_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__9(v_sz_1489_, v___x_1490_, v_edited_1485_);
return v___x_1491_;
}
else
{
lean_object* v___x_1492_; uint8_t v___x_1493_; 
v___x_1492_ = lean_array_get_size(v_edited_1485_);
v___x_1493_ = lean_nat_dec_lt(v_i_1486_, v___x_1492_);
if (v___x_1493_ == 0)
{
size_t v_sz_1494_; size_t v___x_1495_; lean_object* v___x_1496_; 
lean_dec_ref(v_edited_1485_);
v_sz_1494_ = lean_array_size(v_original_1484_);
v___x_1495_ = ((size_t)0ULL);
v___x_1496_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__8(v_sz_1494_, v___x_1495_, v_original_1484_);
return v___x_1496_;
}
else
{
lean_object* v_out_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v_ds_1500_; size_t v_sz_1501_; size_t v___x_1502_; lean_object* v___x_1503_; lean_object* v_snd_1504_; lean_object* v_fst_1505_; lean_object* v_fst_1506_; lean_object* v_snd_1507_; lean_object* v___x_1508_; lean_object* v_fst_1509_; lean_object* v___x_1510_; lean_object* v_fst_1511_; 
v_out_1497_ = ((lean_object*)(l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1___closed__0));
lean_inc_ref(v_original_1484_);
v___x_1498_ = l_Array_toSubarray___redArg(v_original_1484_, v_i_1486_, v___x_1487_);
lean_inc_ref(v_edited_1485_);
v___x_1499_ = l_Array_toSubarray___redArg(v_edited_1485_, v_i_1486_, v___x_1492_);
v_ds_1500_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4(v___x_1498_, v___x_1499_);
v_sz_1501_ = lean_array_size(v_ds_1500_);
v___x_1502_ = ((size_t)0ULL);
v___x_1503_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___flat(v___x_1492_, v_edited_1485_, v___x_1487_, v_original_1484_, v_ds_1500_, v_sz_1501_, v___x_1502_, v_out_1497_, v_i_1486_, v_i_1486_);
lean_dec_ref(v_ds_1500_);
v_snd_1504_ = lean_ctor_get(v___x_1503_, 1);
lean_inc(v_snd_1504_);
v_fst_1505_ = lean_ctor_get(v___x_1503_, 0);
lean_inc(v_fst_1505_);
lean_dec_ref(v___x_1503_);
v_fst_1506_ = lean_ctor_get(v_snd_1504_, 0);
lean_inc(v_fst_1506_);
v_snd_1507_ = lean_ctor_get(v_snd_1504_, 1);
lean_inc(v_snd_1507_);
lean_dec(v_snd_1504_);
v___x_1508_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg(v___x_1487_, v_original_1484_, v_fst_1505_, v_fst_1506_);
lean_dec_ref(v_original_1484_);
v_fst_1509_ = lean_ctor_get(v___x_1508_, 0);
lean_inc(v_fst_1509_);
lean_dec_ref(v___x_1508_);
v___x_1510_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg(v___x_1492_, v_edited_1485_, v_fst_1509_, v_snd_1507_);
lean_dec_ref(v_edited_1485_);
v_fst_1511_ = lean_ctor_get(v___x_1510_, 0);
lean_inc(v_fst_1511_);
lean_dec_ref(v___x_1510_);
return v_fst_1511_;
}
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___redArg(lean_object* v_str_1512_, lean_object* v_startInclusive_1513_, lean_object* v_endExclusive_1514_, lean_object* v_a_1515_, uint8_t v_b_1516_){
_start:
{
lean_object* v___x_1517_; uint8_t v_decide_1518_; 
v___x_1517_ = lean_nat_sub(v_endExclusive_1514_, v_startInclusive_1513_);
v_decide_1518_ = lean_nat_dec_eq(v_a_1515_, v___x_1517_);
lean_dec(v___x_1517_);
if (v_decide_1518_ == 0)
{
lean_object* v___x_1519_; uint32_t v___x_1520_; uint32_t v___x_1521_; uint8_t v___x_1522_; 
v___x_1519_ = lean_nat_add(v_startInclusive_1513_, v_a_1515_);
lean_dec(v_a_1515_);
v___x_1520_ = lean_string_utf8_get_fast(v_str_1512_, v___x_1519_);
v___x_1521_ = 10;
v___x_1522_ = lean_uint32_dec_eq(v___x_1520_, v___x_1521_);
if (v___x_1522_ == 0)
{
lean_object* v___x_1523_; lean_object* v___x_1524_; 
v___x_1523_ = lean_string_utf8_next_fast(v_str_1512_, v___x_1519_);
lean_dec(v___x_1519_);
v___x_1524_ = lean_nat_sub(v___x_1523_, v_startInclusive_1513_);
v_a_1515_ = v___x_1524_;
v_b_1516_ = v___x_1522_;
goto _start;
}
else
{
lean_dec(v___x_1519_);
return v___x_1522_;
}
}
else
{
lean_dec(v_a_1515_);
return v_b_1516_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___redArg___boxed(lean_object* v_str_1526_, lean_object* v_startInclusive_1527_, lean_object* v_endExclusive_1528_, lean_object* v_a_1529_, lean_object* v_b_1530_){
_start:
{
uint8_t v_b_boxed_1531_; uint8_t v_res_1532_; lean_object* v_r_1533_; 
v_b_boxed_1531_ = lean_unbox(v_b_1530_);
v_res_1532_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___redArg(v_str_1526_, v_startInclusive_1527_, v_endExclusive_1528_, v_a_1529_, v_b_boxed_1531_);
lean_dec(v_endExclusive_1528_);
lean_dec(v_startInclusive_1527_);
lean_dec_ref(v_str_1526_);
v_r_1533_ = lean_box(v_res_1532_);
return v_r_1533_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(lean_object* v_s_1534_){
_start:
{
lean_object* v___f_1535_; lean_object* v___f_1536_; lean_object* v___f_1537_; lean_object* v_searcher_1538_; uint8_t v___x_1539_; uint8_t v___x_1540_; 
v___f_1535_ = lean_ctor_get(v_s_1534_, 0);
v___f_1536_ = lean_ctor_get(v_s_1534_, 1);
v___f_1537_ = lean_ctor_get(v_s_1534_, 2);
v_searcher_1538_ = lean_unsigned_to_nat(0u);
v___x_1539_ = 0;
v___x_1540_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___redArg(v___f_1535_, v___f_1536_, v___f_1537_, v_searcher_1538_, v___x_1539_);
return v___x_1540_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0___boxed(lean_object* v_s_1541_){
_start:
{
uint8_t v_res_1542_; lean_object* v_r_1543_; 
v_res_1542_ = l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(v_s_1541_);
lean_dec_ref(v_s_1541_);
v_r_1543_ = lean_box(v_res_1542_);
return v_r_1543_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(lean_object* v_oldWs_1544_, lean_object* v_newWs_1545_){
_start:
{
lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; uint8_t v___x_1549_; 
v___x_1546_ = lean_unsigned_to_nat(0u);
v___x_1547_ = lean_string_utf8_byte_size(v_oldWs_1544_);
lean_inc_ref(v_oldWs_1544_);
v___x_1548_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1548_, 0, v_oldWs_1544_);
lean_ctor_set(v___x_1548_, 1, v___x_1546_);
lean_ctor_set(v___x_1548_, 2, v___x_1547_);
v___x_1549_ = l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(v___x_1548_);
lean_dec_ref_known(v___x_1548_, 3);
if (v___x_1549_ == 0)
{
lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; 
v___x_1550_ = l_String_toListImpl(v_oldWs_1544_);
v___x_1551_ = lean_array_mk(v___x_1550_);
v___x_1552_ = l_String_toListImpl(v_newWs_1545_);
v___x_1553_ = lean_array_mk(v___x_1552_);
v___x_1554_ = l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1(v___x_1551_, v___x_1553_);
v___x_1555_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff(v___x_1554_);
lean_dec_ref(v___x_1554_);
return v___x_1555_;
}
else
{
uint8_t v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; 
lean_dec_ref(v_oldWs_1544_);
v___x_1556_ = 2;
v___x_1557_ = lean_box(v___x_1556_);
v___x_1558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1558_, 0, v___x_1557_);
lean_ctor_set(v___x_1558_, 1, v_newWs_1545_);
v___x_1559_ = lean_unsigned_to_nat(1u);
v___x_1560_ = lean_mk_empty_array_with_capacity(v___x_1559_);
v___x_1561_ = lean_array_push(v___x_1560_, v___x_1558_);
return v___x_1561_;
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat(lean_object* v_str_1562_, lean_object* v_startInclusive_1563_, lean_object* v_endExclusive_1564_, lean_object* v_inst_1565_, lean_object* v_R_1566_, lean_object* v_a_1567_, uint8_t v_b_1568_, lean_object* v_c_1569_){
_start:
{
uint8_t v___x_1570_; 
v___x_1570_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___redArg(v_str_1562_, v_startInclusive_1563_, v_endExclusive_1564_, v_a_1567_, v_b_1568_);
return v___x_1570_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___boxed(lean_object* v_str_1571_, lean_object* v_startInclusive_1572_, lean_object* v_endExclusive_1573_, lean_object* v_inst_1574_, lean_object* v_R_1575_, lean_object* v_a_1576_, lean_object* v_b_1577_, lean_object* v_c_1578_){
_start:
{
uint8_t v_b_boxed_1579_; uint8_t v_res_1580_; lean_object* v_r_1581_; 
v_b_boxed_1579_ = lean_unbox(v_b_1577_);
v_res_1580_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat(v_str_1571_, v_startInclusive_1572_, v_endExclusive_1573_, v_inst_1574_, v_R_1575_, v_a_1576_, v_b_boxed_1579_, v_c_1578_);
lean_dec(v_endExclusive_1573_);
lean_dec(v_startInclusive_1572_);
lean_dec_ref(v_str_1571_);
v_r_1581_ = lean_box(v_res_1580_);
return v_r_1581_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0(lean_object* v_s_1582_, lean_object* v_inst_1583_, lean_object* v_R_1584_, lean_object* v_a_1585_, uint8_t v_b_1586_, lean_object* v_c_1587_){
_start:
{
lean_object* v___f_1588_; lean_object* v___f_1589_; lean_object* v___f_1590_; uint8_t v___x_1591_; 
v___f_1588_ = lean_ctor_get(v_s_1582_, 0);
v___f_1589_ = lean_ctor_get(v_s_1582_, 1);
v___f_1590_ = lean_ctor_get(v_s_1582_, 2);
v___x_1591_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___flat___redArg(v___f_1588_, v___f_1589_, v___f_1590_, v_a_1585_, v_b_1586_);
return v___x_1591_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0___boxed(lean_object* v_s_1592_, lean_object* v_inst_1593_, lean_object* v_R_1594_, lean_object* v_a_1595_, lean_object* v_b_1596_, lean_object* v_c_1597_){
_start:
{
uint8_t v_b_boxed_1598_; uint8_t v_res_1599_; lean_object* v_r_1600_; 
v_b_boxed_1598_ = lean_unbox(v_b_1596_);
v_res_1599_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0_spec__0(v_s_1592_, v_inst_1593_, v_R_1594_, v_a_1595_, v_b_boxed_1598_, v_c_1597_);
lean_dec_ref(v_s_1592_);
v_r_1600_ = lean_box(v_res_1599_);
return v_r_1600_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat(lean_object* v___x_1601_, lean_object* v_original_1602_, uint32_t v_a_1603_, lean_object* v_inst_1604_, lean_object* v_fst_1605_, lean_object* v_snd_1606_){
_start:
{
lean_object* v___x_1607_; 
v___x_1607_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg(v___x_1601_, v_original_1602_, v_a_1603_, v_fst_1605_, v_snd_1606_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___boxed(lean_object* v___x_1608_, lean_object* v_original_1609_, lean_object* v_a_1610_, lean_object* v_inst_1611_, lean_object* v_fst_1612_, lean_object* v_snd_1613_){
_start:
{
uint32_t v_a_boxed_1614_; lean_object* v_res_1615_; 
v_a_boxed_1614_ = lean_unbox_uint32(v_a_1610_);
lean_dec(v_a_1610_);
v_res_1615_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat(v___x_1608_, v_original_1609_, v_a_boxed_1614_, v_inst_1611_, v_fst_1612_, v_snd_1613_);
lean_dec_ref(v_original_1609_);
lean_dec(v___x_1608_);
return v_res_1615_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2(lean_object* v___x_1616_, lean_object* v_original_1617_, uint32_t v_a_1618_, lean_object* v_inst_1619_, lean_object* v_a_1620_){
_start:
{
lean_object* v___f_1621_; lean_object* v___f_1622_; lean_object* v___x_1623_; 
v___f_1621_ = lean_ctor_get(v_a_1620_, 0);
lean_inc(v___f_1621_);
v___f_1622_ = lean_ctor_get(v_a_1620_, 1);
lean_inc(v___f_1622_);
lean_dec_ref(v_a_1620_);
v___x_1623_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg(v___x_1616_, v_original_1617_, v_a_1618_, v___f_1621_, v___f_1622_);
return v___x_1623_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___boxed(lean_object* v___x_1624_, lean_object* v_original_1625_, lean_object* v_a_1626_, lean_object* v_inst_1627_, lean_object* v_a_1628_){
_start:
{
uint32_t v_a_boxed_1629_; lean_object* v_res_1630_; 
v_a_boxed_1629_ = lean_unbox_uint32(v_a_1626_);
lean_dec(v_a_1626_);
v_res_1630_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2(v___x_1624_, v_original_1625_, v_a_boxed_1629_, v_inst_1627_, v_a_1628_);
lean_dec_ref(v_original_1625_);
lean_dec(v___x_1624_);
return v_res_1630_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat(lean_object* v___x_1631_, lean_object* v_edited_1632_, uint32_t v_a_1633_, lean_object* v_inst_1634_, lean_object* v_fst_1635_, lean_object* v_snd_1636_){
_start:
{
lean_object* v___x_1637_; 
v___x_1637_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg(v___x_1631_, v_edited_1632_, v_a_1633_, v_fst_1635_, v_snd_1636_);
return v___x_1637_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___boxed(lean_object* v___x_1638_, lean_object* v_edited_1639_, lean_object* v_a_1640_, lean_object* v_inst_1641_, lean_object* v_fst_1642_, lean_object* v_snd_1643_){
_start:
{
uint32_t v_a_boxed_1644_; lean_object* v_res_1645_; 
v_a_boxed_1644_ = lean_unbox_uint32(v_a_1640_);
lean_dec(v_a_1640_);
v_res_1645_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat(v___x_1638_, v_edited_1639_, v_a_boxed_1644_, v_inst_1641_, v_fst_1642_, v_snd_1643_);
lean_dec_ref(v_edited_1639_);
lean_dec(v___x_1638_);
return v_res_1645_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3(lean_object* v___x_1646_, lean_object* v_edited_1647_, uint32_t v_a_1648_, lean_object* v_inst_1649_, lean_object* v_a_1650_){
_start:
{
lean_object* v___f_1651_; lean_object* v___f_1652_; lean_object* v___x_1653_; 
v___f_1651_ = lean_ctor_get(v_a_1650_, 0);
lean_inc(v___f_1651_);
v___f_1652_ = lean_ctor_get(v_a_1650_, 1);
lean_inc(v___f_1652_);
lean_dec_ref(v_a_1650_);
v___x_1653_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___flat___redArg(v___x_1646_, v_edited_1647_, v_a_1648_, v___f_1651_, v___f_1652_);
return v___x_1653_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3___boxed(lean_object* v___x_1654_, lean_object* v_edited_1655_, lean_object* v_a_1656_, lean_object* v_inst_1657_, lean_object* v_a_1658_){
_start:
{
uint32_t v_a_boxed_1659_; lean_object* v_res_1660_; 
v_a_boxed_1659_ = lean_unbox_uint32(v_a_1656_);
lean_dec(v_a_1656_);
v_res_1660_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__3(v___x_1654_, v_edited_1655_, v_a_boxed_1659_, v_inst_1657_, v_a_1658_);
lean_dec_ref(v_edited_1655_);
lean_dec(v___x_1654_);
return v_res_1660_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5(lean_object* v___x_1661_, lean_object* v_edited_1662_, lean_object* v___x_1663_, lean_object* v_original_1664_, lean_object* v_as_1665_, size_t v_sz_1666_, size_t v_i_1667_, lean_object* v_b_1668_){
_start:
{
lean_object* v___f_1669_; lean_object* v___f_1670_; lean_object* v___f_1671_; lean_object* v___f_1672_; lean_object* v___x_1673_; 
v___f_1669_ = lean_ctor_get(v_b_1668_, 1);
lean_inc(v___f_1669_);
v___f_1670_ = lean_ctor_get(v_b_1668_, 0);
lean_inc(v___f_1670_);
lean_dec_ref(v_b_1668_);
v___f_1671_ = lean_ctor_get(v___f_1669_, 0);
lean_inc(v___f_1671_);
v___f_1672_ = lean_ctor_get(v___f_1669_, 1);
lean_inc(v___f_1672_);
lean_dec(v___f_1669_);
v___x_1673_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___flat(v___x_1661_, v_edited_1662_, v___x_1663_, v_original_1664_, v_as_1665_, v_sz_1666_, v_i_1667_, v___f_1670_, v___f_1671_, v___f_1672_);
return v___x_1673_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5___boxed(lean_object* v___x_1674_, lean_object* v_edited_1675_, lean_object* v___x_1676_, lean_object* v_original_1677_, lean_object* v_as_1678_, lean_object* v_sz_1679_, lean_object* v_i_1680_, lean_object* v_b_1681_){
_start:
{
size_t v_sz_boxed_1682_; size_t v_i_boxed_1683_; lean_object* v_res_1684_; 
v_sz_boxed_1682_ = lean_unbox_usize(v_sz_1679_);
lean_dec(v_sz_1679_);
v_i_boxed_1683_ = lean_unbox_usize(v_i_1680_);
lean_dec(v_i_1680_);
v_res_1684_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5(v___x_1674_, v_edited_1675_, v___x_1676_, v_original_1677_, v_as_1678_, v_sz_boxed_1682_, v_i_boxed_1683_, v_b_1681_);
lean_dec_ref(v_as_1678_);
lean_dec_ref(v_original_1677_);
lean_dec(v___x_1676_);
lean_dec_ref(v_edited_1675_);
lean_dec(v___x_1674_);
return v_res_1684_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat(lean_object* v___x_1685_, lean_object* v_original_1686_, lean_object* v_inst_1687_, lean_object* v_fst_1688_, lean_object* v_snd_1689_){
_start:
{
lean_object* v___x_1690_; 
v___x_1690_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg(v___x_1685_, v_original_1686_, v_fst_1688_, v_snd_1689_);
return v___x_1690_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___boxed(lean_object* v___x_1691_, lean_object* v_original_1692_, lean_object* v_inst_1693_, lean_object* v_fst_1694_, lean_object* v_snd_1695_){
_start:
{
lean_object* v_res_1696_; 
v_res_1696_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat(v___x_1691_, v_original_1692_, v_inst_1693_, v_fst_1694_, v_snd_1695_);
lean_dec_ref(v_original_1692_);
lean_dec(v___x_1691_);
return v_res_1696_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6(lean_object* v___x_1697_, lean_object* v_original_1698_, lean_object* v_inst_1699_, lean_object* v_a_1700_){
_start:
{
lean_object* v___f_1701_; lean_object* v___f_1702_; lean_object* v___x_1703_; 
v___f_1701_ = lean_ctor_get(v_a_1700_, 0);
lean_inc(v___f_1701_);
v___f_1702_ = lean_ctor_get(v_a_1700_, 1);
lean_inc(v___f_1702_);
lean_dec_ref(v_a_1700_);
v___x_1703_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___flat___redArg(v___x_1697_, v_original_1698_, v___f_1701_, v___f_1702_);
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6___boxed(lean_object* v___x_1704_, lean_object* v_original_1705_, lean_object* v_inst_1706_, lean_object* v_a_1707_){
_start:
{
lean_object* v_res_1708_; 
v_res_1708_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__6(v___x_1704_, v_original_1705_, v_inst_1706_, v_a_1707_);
lean_dec_ref(v_original_1705_);
lean_dec(v___x_1704_);
return v_res_1708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat(lean_object* v___x_1709_, lean_object* v_edited_1710_, lean_object* v_inst_1711_, lean_object* v_fst_1712_, lean_object* v_snd_1713_){
_start:
{
lean_object* v___x_1714_; 
v___x_1714_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg(v___x_1709_, v_edited_1710_, v_fst_1712_, v_snd_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___boxed(lean_object* v___x_1715_, lean_object* v_edited_1716_, lean_object* v_inst_1717_, lean_object* v_fst_1718_, lean_object* v_snd_1719_){
_start:
{
lean_object* v_res_1720_; 
v_res_1720_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat(v___x_1715_, v_edited_1716_, v_inst_1717_, v_fst_1718_, v_snd_1719_);
lean_dec_ref(v_edited_1716_);
lean_dec(v___x_1715_);
return v_res_1720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7(lean_object* v___x_1721_, lean_object* v_edited_1722_, lean_object* v_inst_1723_, lean_object* v_a_1724_){
_start:
{
lean_object* v___f_1725_; lean_object* v___f_1726_; lean_object* v___x_1727_; 
v___f_1725_ = lean_ctor_get(v_a_1724_, 0);
lean_inc(v___f_1725_);
v___f_1726_ = lean_ctor_get(v_a_1724_, 1);
lean_inc(v___f_1726_);
lean_dec_ref(v_a_1724_);
v___x_1727_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___flat___redArg(v___x_1721_, v_edited_1722_, v___f_1725_, v___f_1726_);
return v___x_1727_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7___boxed(lean_object* v___x_1728_, lean_object* v_edited_1729_, lean_object* v_inst_1730_, lean_object* v_a_1731_){
_start:
{
lean_object* v_res_1732_; 
v_res_1732_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__7(v___x_1728_, v_edited_1729_, v_inst_1730_, v_a_1731_);
lean_dec_ref(v_edited_1729_);
lean_dec(v___x_1728_);
return v_res_1732_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7(lean_object* v_as_1733_, lean_object* v_as_x27_1734_, lean_object* v_b_1735_, lean_object* v_a_1736_){
_start:
{
lean_object* v___x_1737_; 
v___x_1737_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___redArg(v_as_x27_1734_, v_b_1735_);
return v___x_1737_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7___boxed(lean_object* v_as_1738_, lean_object* v_as_x27_1739_, lean_object* v_b_1740_, lean_object* v_a_1741_){
_start:
{
lean_object* v_res_1742_; 
v_res_1742_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__7(v_as_1738_, v_as_x27_1739_, v_b_1740_, v_a_1741_);
lean_dec(v_as_x27_1739_);
lean_dec(v_as_1738_);
return v_res_1742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10(lean_object* v_lsize_1743_, lean_object* v_rsize_1744_, lean_object* v_histogram_1745_, lean_object* v_index_1746_, uint32_t v_val_1747_){
_start:
{
lean_object* v___x_1748_; 
v___x_1748_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___redArg(v_histogram_1745_, v_index_1746_, v_val_1747_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10___boxed(lean_object* v_lsize_1749_, lean_object* v_rsize_1750_, lean_object* v_histogram_1751_, lean_object* v_index_1752_, lean_object* v_val_1753_){
_start:
{
uint32_t v_val_boxed_1754_; lean_object* v_res_1755_; 
v_val_boxed_1754_ = lean_unbox_uint32(v_val_1753_);
lean_dec(v_val_1753_);
v_res_1755_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10(v_lsize_1749_, v_rsize_1750_, v_histogram_1751_, v_index_1752_, v_val_boxed_1754_);
lean_dec(v_rsize_1750_);
lean_dec(v_lsize_1749_);
return v_res_1755_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11(lean_object* v_upperBound_1756_, lean_object* v___x_1757_, lean_object* v_fst_1758_, lean_object* v___x_1759_, lean_object* v_inst_1760_, lean_object* v_R_1761_, lean_object* v_a_1762_, lean_object* v_b_1763_, lean_object* v_c_1764_){
_start:
{
lean_object* v___x_1765_; 
v___x_1765_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___redArg(v_upperBound_1756_, v___x_1757_, v_fst_1758_, v___x_1759_, v_a_1762_, v_b_1763_);
return v___x_1765_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11___boxed(lean_object* v_upperBound_1766_, lean_object* v___x_1767_, lean_object* v_fst_1768_, lean_object* v___x_1769_, lean_object* v_inst_1770_, lean_object* v_R_1771_, lean_object* v_a_1772_, lean_object* v_b_1773_, lean_object* v_c_1774_){
_start:
{
lean_object* v_res_1775_; 
v_res_1775_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__11(v_upperBound_1766_, v___x_1767_, v_fst_1768_, v___x_1769_, v_inst_1770_, v_R_1771_, v_a_1772_, v_b_1773_, v_c_1774_);
lean_dec(v___x_1769_);
lean_dec_ref(v_fst_1768_);
lean_dec(v___x_1767_);
lean_dec(v_upperBound_1766_);
return v_res_1775_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12(lean_object* v_lsize_1776_, lean_object* v_rsize_1777_, lean_object* v_histogram_1778_, lean_object* v_index_1779_, uint32_t v_val_1780_){
_start:
{
lean_object* v___x_1781_; 
v___x_1781_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___redArg(v_histogram_1778_, v_index_1779_, v_val_1780_);
return v___x_1781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12___boxed(lean_object* v_lsize_1782_, lean_object* v_rsize_1783_, lean_object* v_histogram_1784_, lean_object* v_index_1785_, lean_object* v_val_1786_){
_start:
{
uint32_t v_val_boxed_1787_; lean_object* v_res_1788_; 
v_val_boxed_1787_ = lean_unbox_uint32(v_val_1786_);
lean_dec(v_val_1786_);
v_res_1788_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__12(v_lsize_1782_, v_rsize_1783_, v_histogram_1784_, v_index_1785_, v_val_boxed_1787_);
lean_dec(v_rsize_1783_);
lean_dec(v_lsize_1782_);
return v_res_1788_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat(lean_object* v_upperBound_1789_, lean_object* v_array_1790_, lean_object* v_start_1791_, lean_object* v_stop_1792_, lean_object* v___x_1793_, lean_object* v_fst_1794_, lean_object* v_inst_1795_, lean_object* v_R_1796_, lean_object* v_a_1797_, lean_object* v_b_1798_, lean_object* v_c_1799_){
_start:
{
lean_object* v___x_1800_; 
v___x_1800_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg(v_upperBound_1789_, v_array_1790_, v_start_1791_, v_stop_1792_, v___x_1793_, v_fst_1794_, v_a_1797_, v_b_1798_);
return v___x_1800_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___boxed(lean_object* v_upperBound_1801_, lean_object* v_array_1802_, lean_object* v_start_1803_, lean_object* v_stop_1804_, lean_object* v___x_1805_, lean_object* v_fst_1806_, lean_object* v_inst_1807_, lean_object* v_R_1808_, lean_object* v_a_1809_, lean_object* v_b_1810_, lean_object* v_c_1811_){
_start:
{
lean_object* v_res_1812_; 
v_res_1812_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat(v_upperBound_1801_, v_array_1802_, v_start_1803_, v_stop_1804_, v___x_1805_, v_fst_1806_, v_inst_1807_, v_R_1808_, v_a_1809_, v_b_1810_, v_c_1811_);
lean_dec_ref(v_fst_1806_);
lean_dec(v___x_1805_);
lean_dec(v_stop_1804_);
lean_dec(v_start_1803_);
lean_dec_ref(v_array_1802_);
lean_dec(v_upperBound_1801_);
return v_res_1812_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13(lean_object* v_upperBound_1813_, lean_object* v_fst_1814_, lean_object* v___x_1815_, lean_object* v_fst_1816_, lean_object* v_inst_1817_, lean_object* v_R_1818_, lean_object* v_a_1819_, lean_object* v_b_1820_, lean_object* v_c_1821_){
_start:
{
lean_object* v___f_1822_; lean_object* v___f_1823_; lean_object* v___f_1824_; lean_object* v___x_1825_; 
v___f_1822_ = lean_ctor_get(v_fst_1814_, 0);
v___f_1823_ = lean_ctor_get(v_fst_1814_, 1);
v___f_1824_ = lean_ctor_get(v_fst_1814_, 2);
v___x_1825_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___flat___redArg(v_upperBound_1813_, v___f_1822_, v___f_1823_, v___f_1824_, v___x_1815_, v_fst_1816_, v_a_1819_, v_b_1820_);
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13___boxed(lean_object* v_upperBound_1826_, lean_object* v_fst_1827_, lean_object* v___x_1828_, lean_object* v_fst_1829_, lean_object* v_inst_1830_, lean_object* v_R_1831_, lean_object* v_a_1832_, lean_object* v_b_1833_, lean_object* v_c_1834_){
_start:
{
lean_object* v_res_1835_; 
v_res_1835_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__13(v_upperBound_1826_, v_fst_1827_, v___x_1828_, v_fst_1829_, v_inst_1830_, v_R_1831_, v_a_1832_, v_b_1833_, v_c_1834_);
lean_dec_ref(v_fst_1829_);
lean_dec(v___x_1828_);
lean_dec_ref(v_fst_1827_);
lean_dec(v_upperBound_1826_);
return v_res_1835_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15(lean_object* v___x_1836_, lean_object* v_original_1837_, lean_object* v___x_1838_, lean_object* v_edited_1839_, lean_object* v_as_1840_, size_t v_sz_1841_, size_t v_i_1842_, lean_object* v_b_1843_){
_start:
{
lean_object* v___f_1844_; lean_object* v___f_1845_; lean_object* v___f_1846_; lean_object* v___f_1847_; lean_object* v___x_1848_; 
v___f_1844_ = lean_ctor_get(v_b_1843_, 1);
lean_inc(v___f_1844_);
v___f_1845_ = lean_ctor_get(v_b_1843_, 0);
lean_inc(v___f_1845_);
lean_dec_ref(v_b_1843_);
v___f_1846_ = lean_ctor_get(v___f_1844_, 0);
lean_inc(v___f_1846_);
v___f_1847_ = lean_ctor_get(v___f_1844_, 1);
lean_inc(v___f_1847_);
lean_dec(v___f_1844_);
v___x_1848_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___flat(v___x_1836_, v_original_1837_, v___x_1838_, v_edited_1839_, v_as_1840_, v_sz_1841_, v_i_1842_, v___f_1845_, v___f_1846_, v___f_1847_);
return v___x_1848_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15___boxed(lean_object* v___x_1849_, lean_object* v_original_1850_, lean_object* v___x_1851_, lean_object* v_edited_1852_, lean_object* v_as_1853_, lean_object* v_sz_1854_, lean_object* v_i_1855_, lean_object* v_b_1856_){
_start:
{
size_t v_sz_boxed_1857_; size_t v_i_boxed_1858_; lean_object* v_res_1859_; 
v_sz_boxed_1857_ = lean_unbox_usize(v_sz_1854_);
lean_dec(v_sz_1854_);
v_i_boxed_1858_ = lean_unbox_usize(v_i_1855_);
lean_dec(v_i_1855_);
v_res_1859_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__5_spec__15(v___x_1849_, v_original_1850_, v___x_1851_, v_edited_1852_, v_as_1853_, v_sz_boxed_1857_, v_i_boxed_1858_, v_b_1856_);
lean_dec_ref(v_as_1853_);
lean_dec_ref(v_edited_1852_);
lean_dec(v___x_1851_);
lean_dec_ref(v_original_1850_);
lean_dec(v___x_1849_);
return v_res_1859_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13(lean_object* v_00_u03b2_1860_, lean_object* v_m_1861_, uint32_t v_a_1862_){
_start:
{
lean_object* v___x_1863_; 
v___x_1863_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___redArg(v_m_1861_, v_a_1862_);
return v___x_1863_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13___boxed(lean_object* v_00_u03b2_1864_, lean_object* v_m_1865_, lean_object* v_a_1866_){
_start:
{
uint32_t v_a_boxed_1867_; lean_object* v_res_1868_; 
v_a_boxed_1867_ = lean_unbox_uint32(v_a_1866_);
lean_dec(v_a_1866_);
v_res_1868_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13(v_00_u03b2_1864_, v_m_1865_, v_a_boxed_1867_);
lean_dec_ref(v_m_1865_);
return v_res_1868_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14(lean_object* v_00_u03b2_1869_, lean_object* v_m_1870_, uint32_t v_a_1871_, lean_object* v_b_1872_){
_start:
{
lean_object* v___x_1873_; 
v___x_1873_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___redArg(v_m_1870_, v_a_1871_, v_b_1872_);
return v___x_1873_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14___boxed(lean_object* v_00_u03b2_1874_, lean_object* v_m_1875_, lean_object* v_a_1876_, lean_object* v_b_1877_){
_start:
{
uint32_t v_a_boxed_1878_; lean_object* v_res_1879_; 
v_a_boxed_1878_ = lean_unbox_uint32(v_a_1876_);
lean_dec(v_a_1876_);
v_res_1879_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14(v_00_u03b2_1874_, v_m_1875_, v_a_boxed_1878_, v_b_1877_);
return v_res_1879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat(lean_object* v_inst_1880_, lean_object* v_R_1881_, lean_object* v_array_1882_, lean_object* v_start_1883_, lean_object* v_stop_1884_, lean_object* v_b_1885_){
_start:
{
lean_object* v___x_1886_; 
v___x_1886_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg(v_array_1882_, v_start_1883_, v_stop_1884_, v_b_1885_);
return v___x_1886_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___boxed(lean_object* v_inst_1887_, lean_object* v_R_1888_, lean_object* v_array_1889_, lean_object* v_start_1890_, lean_object* v_stop_1891_, lean_object* v_b_1892_){
_start:
{
lean_object* v_res_1893_; 
v_res_1893_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat(v_inst_1887_, v_R_1888_, v_array_1889_, v_start_1890_, v_stop_1891_, v_b_1892_);
lean_dec(v_stop_1891_);
lean_dec_ref(v_array_1889_);
return v_res_1893_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14(lean_object* v_inst_1894_, lean_object* v_R_1895_, lean_object* v_a_1896_, lean_object* v_b_1897_){
_start:
{
lean_object* v___f_1898_; lean_object* v___f_1899_; lean_object* v___f_1900_; lean_object* v___x_1901_; 
v___f_1898_ = lean_ctor_get(v_a_1896_, 0);
lean_inc_ref(v___f_1898_);
v___f_1899_ = lean_ctor_get(v_a_1896_, 1);
lean_inc(v___f_1899_);
v___f_1900_ = lean_ctor_get(v_a_1896_, 2);
lean_inc(v___f_1900_);
lean_dec_ref(v_a_1896_);
v___x_1901_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__6_spec__8_spec__14___flat___redArg(v___f_1898_, v___f_1899_, v___f_1900_, v_b_1897_);
lean_dec(v___f_1900_);
lean_dec_ref(v___f_1898_);
return v___x_1901_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20(lean_object* v_00_u03b2_1902_, uint32_t v_a_1903_, lean_object* v_x_1904_){
_start:
{
lean_object* v___x_1905_; 
v___x_1905_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___redArg(v_a_1903_, v_x_1904_);
return v___x_1905_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20___boxed(lean_object* v_00_u03b2_1906_, lean_object* v_a_1907_, lean_object* v_x_1908_){
_start:
{
uint32_t v_a_boxed_1909_; lean_object* v_res_1910_; 
v_a_boxed_1909_ = lean_unbox_uint32(v_a_1907_);
lean_dec(v_a_1907_);
v_res_1910_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__13_spec__20(v_00_u03b2_1906_, v_a_boxed_1909_, v_x_1908_);
lean_dec(v_x_1908_);
return v_res_1910_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22(lean_object* v_00_u03b2_1911_, uint32_t v_a_1912_, lean_object* v_x_1913_){
_start:
{
uint8_t v___x_1914_; 
v___x_1914_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___redArg(v_a_1912_, v_x_1913_);
return v___x_1914_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22___boxed(lean_object* v_00_u03b2_1915_, lean_object* v_a_1916_, lean_object* v_x_1917_){
_start:
{
uint32_t v_a_boxed_1918_; uint8_t v_res_1919_; lean_object* v_r_1920_; 
v_a_boxed_1918_ = lean_unbox_uint32(v_a_1916_);
lean_dec(v_a_1916_);
v_res_1919_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__22(v_00_u03b2_1915_, v_a_boxed_1918_, v_x_1917_);
lean_dec(v_x_1917_);
v_r_1920_ = lean_box(v_res_1919_);
return v_r_1920_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23(lean_object* v_00_u03b2_1921_, lean_object* v_data_1922_){
_start:
{
lean_object* v___x_1923_; 
v___x_1923_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23___redArg(v_data_1922_);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24(lean_object* v_00_u03b2_1924_, uint32_t v_a_1925_, lean_object* v_b_1926_, lean_object* v_x_1927_){
_start:
{
lean_object* v___x_1928_; 
v___x_1928_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___redArg(v_a_1925_, v_b_1926_, v_x_1927_);
return v___x_1928_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24___boxed(lean_object* v_00_u03b2_1929_, lean_object* v_a_1930_, lean_object* v_b_1931_, lean_object* v_x_1932_){
_start:
{
uint32_t v_a_boxed_1933_; lean_object* v_res_1934_; 
v_a_boxed_1933_ = lean_unbox_uint32(v_a_1930_);
lean_dec(v_a_1930_);
v_res_1934_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__24(v_00_u03b2_1929_, v_a_boxed_1933_, v_b_1931_, v_x_1932_);
return v_res_1934_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28(lean_object* v_00_u03b2_1935_, lean_object* v_i_1936_, lean_object* v_source_1937_, lean_object* v_target_1938_){
_start:
{
lean_object* v___x_1939_; 
v___x_1939_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28___redArg(v_i_1936_, v_source_1937_, v_target_1938_);
return v___x_1939_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28_spec__29(lean_object* v_00_u03b2_1940_, lean_object* v_x_1941_, lean_object* v_x_1942_){
_start:
{
lean_object* v___x_1943_; 
v___x_1943_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__4_spec__10_spec__14_spec__23_spec__28_spec__29___redArg(v_x_1941_, v_x_1942_);
return v___x_1943_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux_spec__0(lean_object* v_s_1944_, lean_object* v_stopPos_1945_, lean_object* v_i_1946_){
_start:
{
lean_object* v___x_1947_; lean_object* v___x_1948_; uint8_t v___x_1949_; 
v___x_1947_ = lean_unsigned_to_nat(1u);
v___x_1948_ = lean_nat_add(v_i_1946_, v___x_1947_);
v___x_1949_ = lean_nat_dec_le(v___x_1948_, v_stopPos_1945_);
lean_dec(v___x_1948_);
if (v___x_1949_ == 0)
{
return v_i_1946_;
}
else
{
uint32_t v___x_1953_; uint32_t v___x_1954_; uint8_t v___x_1955_; 
v___x_1953_ = lean_string_utf8_get(v_s_1944_, v_i_1946_);
v___x_1954_ = 32;
v___x_1955_ = lean_uint32_dec_eq(v___x_1953_, v___x_1954_);
if (v___x_1955_ == 0)
{
uint32_t v___x_1956_; uint8_t v___x_1957_; 
v___x_1956_ = 9;
v___x_1957_ = lean_uint32_dec_eq(v___x_1953_, v___x_1956_);
if (v___x_1957_ == 0)
{
uint32_t v___x_1958_; uint8_t v___x_1959_; 
v___x_1958_ = 13;
v___x_1959_ = lean_uint32_dec_eq(v___x_1953_, v___x_1958_);
if (v___x_1959_ == 0)
{
uint32_t v___x_1960_; uint8_t v___x_1961_; 
v___x_1960_ = 10;
v___x_1961_ = lean_uint32_dec_eq(v___x_1953_, v___x_1960_);
if (v___x_1961_ == 0)
{
return v_i_1946_;
}
else
{
goto v___jp_1950_;
}
}
else
{
goto v___jp_1950_;
}
}
else
{
goto v___jp_1950_;
}
}
else
{
goto v___jp_1950_;
}
v___jp_1950_:
{
lean_object* v___x_1951_; 
v___x_1951_ = lean_string_utf8_next(v_s_1944_, v_i_1946_);
lean_dec(v_i_1946_);
v_i_1946_ = v___x_1951_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux_spec__0___boxed(lean_object* v_s_1962_, lean_object* v_stopPos_1963_, lean_object* v_i_1964_){
_start:
{
lean_object* v_res_1965_; 
v_res_1965_ = l_Substring_Raw_takeWhileAux___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux_spec__0(v_s_1962_, v_stopPos_1963_, v_i_1964_);
lean_dec(v_stopPos_1963_);
lean_dec_ref(v_s_1962_);
return v_res_1965_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux(lean_object* v_s_1966_, lean_object* v_b_1967_, lean_object* v_i_1968_, lean_object* v_r_1969_, lean_object* v_ws_1970_){
_start:
{
uint8_t v___x_1971_; 
v___x_1971_ = lean_string_utf8_at_end(v_s_1966_, v_i_1968_);
if (v___x_1971_ == 0)
{
uint32_t v___x_1980_; uint32_t v___x_1981_; uint8_t v___x_1982_; 
v___x_1980_ = lean_string_utf8_get(v_s_1966_, v_i_1968_);
v___x_1981_ = 32;
v___x_1982_ = lean_uint32_dec_eq(v___x_1980_, v___x_1981_);
if (v___x_1982_ == 0)
{
uint32_t v___x_1983_; uint8_t v___x_1984_; 
v___x_1983_ = 9;
v___x_1984_ = lean_uint32_dec_eq(v___x_1980_, v___x_1983_);
if (v___x_1984_ == 0)
{
uint32_t v___x_1985_; uint8_t v___x_1986_; 
v___x_1985_ = 13;
v___x_1986_ = lean_uint32_dec_eq(v___x_1980_, v___x_1985_);
if (v___x_1986_ == 0)
{
uint32_t v___x_1987_; uint8_t v___x_1988_; 
v___x_1987_ = 10;
v___x_1988_ = lean_uint32_dec_eq(v___x_1980_, v___x_1987_);
if (v___x_1988_ == 0)
{
lean_object* v___x_1989_; 
v___x_1989_ = lean_string_utf8_next(v_s_1966_, v_i_1968_);
lean_dec(v_i_1968_);
v_i_1968_ = v___x_1989_;
goto _start;
}
else
{
goto v___jp_1972_;
}
}
else
{
goto v___jp_1972_;
}
}
else
{
goto v___jp_1972_;
}
}
else
{
goto v___jp_1972_;
}
v___jp_1972_:
{
lean_object* v___x_1973_; lean_object* v_e_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; 
v___x_1973_ = lean_string_utf8_byte_size(v_s_1966_);
lean_inc(v_i_1968_);
v_e_1974_ = l_Substring_Raw_takeWhileAux___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux_spec__0(v_s_1966_, v___x_1973_, v_i_1968_);
v___x_1975_ = lean_string_utf8_extract(v_s_1966_, v_b_1967_, v_i_1968_);
lean_dec(v_b_1967_);
v___x_1976_ = lean_array_push(v_r_1969_, v___x_1975_);
v___x_1977_ = lean_string_utf8_extract(v_s_1966_, v_i_1968_, v_e_1974_);
lean_dec(v_i_1968_);
v___x_1978_ = lean_array_push(v_ws_1970_, v___x_1977_);
lean_inc(v_e_1974_);
v_b_1967_ = v_e_1974_;
v_i_1968_ = v_e_1974_;
v_r_1969_ = v___x_1976_;
v_ws_1970_ = v___x_1978_;
goto _start;
}
}
else
{
lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___x_1991_ = lean_string_utf8_extract(v_s_1966_, v_b_1967_, v_i_1968_);
lean_dec(v_i_1968_);
lean_dec(v_b_1967_);
v___x_1992_ = lean_array_push(v_r_1969_, v___x_1991_);
v___x_1993_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1993_, 0, v___x_1992_);
lean_ctor_set(v___x_1993_, 1, v_ws_1970_);
return v___x_1993_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux___boxed(lean_object* v_s_1994_, lean_object* v_b_1995_, lean_object* v_i_1996_, lean_object* v_r_1997_, lean_object* v_ws_1998_){
_start:
{
lean_object* v_res_1999_; 
v_res_1999_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux(v_s_1994_, v_b_1995_, v_i_1996_, v_r_1997_, v_ws_1998_);
lean_dec_ref(v_s_1994_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords(lean_object* v_s_2002_){
_start:
{
lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; 
v___x_2003_ = lean_unsigned_to_nat(0u);
v___x_2004_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___closed__0));
v___x_2005_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWordsAux(v_s_2002_, v___x_2003_, v___x_2003_, v___x_2004_, v___x_2004_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___boxed(lean_object* v_s_2006_){
_start:
{
lean_object* v_res_2007_; 
v_res_2007_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords(v_s_2006_);
lean_dec_ref(v_s_2006_);
return v_res_2007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__0(size_t v_sz_2008_, size_t v_i_2009_, lean_object* v_bs_2010_){
_start:
{
uint8_t v___x_2011_; 
v___x_2011_ = lean_usize_dec_lt(v_i_2009_, v_sz_2008_);
if (v___x_2011_ == 0)
{
return v_bs_2010_;
}
else
{
lean_object* v_v_2012_; lean_object* v_fst_2013_; lean_object* v_snd_2014_; lean_object* v___x_2016_; uint8_t v_isShared_2017_; uint8_t v_isSharedCheck_2038_; 
v_v_2012_ = lean_array_uget(v_bs_2010_, v_i_2009_);
v_fst_2013_ = lean_ctor_get(v_v_2012_, 0);
v_snd_2014_ = lean_ctor_get(v_v_2012_, 1);
v_isSharedCheck_2038_ = !lean_is_exclusive(v_v_2012_);
if (v_isSharedCheck_2038_ == 0)
{
v___x_2016_ = v_v_2012_;
v_isShared_2017_ = v_isSharedCheck_2038_;
goto v_resetjp_2015_;
}
else
{
lean_inc(v_snd_2014_);
lean_inc(v_fst_2013_);
lean_dec(v_v_2012_);
v___x_2016_ = lean_box(0);
v_isShared_2017_ = v_isSharedCheck_2038_;
goto v_resetjp_2015_;
}
v_resetjp_2015_:
{
lean_object* v___x_2018_; lean_object* v_bs_x27_2019_; lean_object* v___y_2021_; lean_object* v___x_2026_; lean_object* v___x_2027_; uint8_t v___x_2028_; 
v___x_2018_ = lean_unsigned_to_nat(0u);
v_bs_x27_2019_ = lean_array_uset(v_bs_2010_, v_i_2009_, v___x_2018_);
v___x_2026_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_2027_ = lean_array_get_size(v_snd_2014_);
v___x_2028_ = lean_nat_dec_lt(v___x_2018_, v___x_2027_);
if (v___x_2028_ == 0)
{
lean_object* v___x_2030_; 
lean_dec(v_snd_2014_);
if (v_isShared_2017_ == 0)
{
lean_ctor_set(v___x_2016_, 1, v___x_2026_);
v___x_2030_ = v___x_2016_;
goto v_reusejp_2029_;
}
else
{
lean_object* v_reuseFailAlloc_2031_; 
v_reuseFailAlloc_2031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2031_, 0, v_fst_2013_);
lean_ctor_set(v_reuseFailAlloc_2031_, 1, v___x_2026_);
v___x_2030_ = v_reuseFailAlloc_2031_;
goto v_reusejp_2029_;
}
v_reusejp_2029_:
{
v___y_2021_ = v___x_2030_;
goto v___jp_2020_;
}
}
else
{
size_t v___x_2032_; size_t v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2036_; 
v___x_2032_ = ((size_t)0ULL);
v___x_2033_ = lean_usize_of_nat(v___x_2027_);
v___x_2034_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__3(v_snd_2014_, v___x_2032_, v___x_2033_, v___x_2026_);
lean_dec(v_snd_2014_);
if (v_isShared_2017_ == 0)
{
lean_ctor_set(v___x_2016_, 1, v___x_2034_);
v___x_2036_ = v___x_2016_;
goto v_reusejp_2035_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v_fst_2013_);
lean_ctor_set(v_reuseFailAlloc_2037_, 1, v___x_2034_);
v___x_2036_ = v_reuseFailAlloc_2037_;
goto v_reusejp_2035_;
}
v_reusejp_2035_:
{
v___y_2021_ = v___x_2036_;
goto v___jp_2020_;
}
}
v___jp_2020_:
{
size_t v___x_2022_; size_t v___x_2023_; lean_object* v___x_2024_; 
v___x_2022_ = ((size_t)1ULL);
v___x_2023_ = lean_usize_add(v_i_2009_, v___x_2022_);
v___x_2024_ = lean_array_uset(v_bs_x27_2019_, v_i_2009_, v___y_2021_);
v_i_2009_ = v___x_2023_;
v_bs_2010_ = v___x_2024_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__0___boxed(lean_object* v_sz_2039_, lean_object* v_i_2040_, lean_object* v_bs_2041_){
_start:
{
size_t v_sz_boxed_2042_; size_t v_i_boxed_2043_; lean_object* v_res_2044_; 
v_sz_boxed_2042_ = lean_unbox_usize(v_sz_2039_);
lean_dec(v_sz_2039_);
v_i_boxed_2043_ = lean_unbox_usize(v_i_2040_);
lean_dec(v_i_2040_);
v_res_2044_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__0(v_sz_boxed_2042_, v_i_boxed_2043_, v_bs_2041_);
return v_res_2044_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(uint8_t v_inSubst_2045_, uint8_t v_snd_2046_, lean_object* v_fst_2047_, lean_object* v_____r_2048_, lean_object* v_withWs_2049_, lean_object* v_wssIdx_2050_){
_start:
{
lean_object* v_wss_x27Idx_2052_; 
if (v_snd_2046_ == 0)
{
v_wss_x27Idx_2052_ = v_fst_2047_;
goto v___jp_2051_;
}
else
{
lean_object* v___x_2058_; lean_object* v___x_2059_; 
v___x_2058_ = lean_unsigned_to_nat(1u);
v___x_2059_ = lean_nat_add(v_fst_2047_, v___x_2058_);
lean_dec(v_fst_2047_);
v_wss_x27Idx_2052_ = v___x_2059_;
goto v___jp_2051_;
}
v___jp_2051_:
{
lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; 
v___x_2053_ = lean_box(v_inSubst_2045_);
v___x_2054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2054_, 0, v_wss_x27Idx_2052_);
lean_ctor_set(v___x_2054_, 1, v___x_2053_);
v___x_2055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2055_, 0, v_wssIdx_2050_);
lean_ctor_set(v___x_2055_, 1, v___x_2054_);
v___x_2056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2056_, 0, v_withWs_2049_);
lean_ctor_set(v___x_2056_, 1, v___x_2055_);
v___x_2057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2057_, 0, v___x_2056_);
return v___x_2057_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2___boxed(lean_object* v_inSubst_2060_, lean_object* v_snd_2061_, lean_object* v_fst_2062_, lean_object* v_____r_2063_, lean_object* v_withWs_2064_, lean_object* v_wssIdx_2065_){
_start:
{
uint8_t v_inSubst_boxed_2066_; uint8_t v_snd_boxed_2067_; lean_object* v_res_2068_; 
v_inSubst_boxed_2066_ = lean_unbox(v_inSubst_2060_);
v_snd_boxed_2067_ = lean_unbox(v_snd_2061_);
v_res_2068_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_boxed_2066_, v_snd_boxed_2067_, v_fst_2062_, v_____r_2063_, v_withWs_2064_, v_wssIdx_2065_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(lean_object* v_fst_2069_, uint8_t v___x_2070_, lean_object* v_fst_2071_, lean_object* v___x_2072_, lean_object* v_00___2073_){
_start:
{
lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___x_2074_ = lean_box(v___x_2070_);
v___x_2075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2075_, 0, v_fst_2069_);
lean_ctor_set(v___x_2075_, 1, v___x_2074_);
v___x_2076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2076_, 0, v_fst_2071_);
lean_ctor_set(v___x_2076_, 1, v___x_2075_);
v___x_2077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2077_, 0, v___x_2072_);
lean_ctor_set(v___x_2077_, 1, v___x_2076_);
v___x_2078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2078_, 0, v___x_2077_);
return v___x_2078_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0___boxed(lean_object* v_fst_2079_, lean_object* v___x_2080_, lean_object* v_fst_2081_, lean_object* v___x_2082_, lean_object* v_00___2083_){
_start:
{
uint8_t v___x_8376__boxed_2084_; lean_object* v_res_2085_; 
v___x_8376__boxed_2084_ = lean_unbox(v___x_2080_);
v_res_2085_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2079_, v___x_8376__boxed_2084_, v_fst_2081_, v___x_2082_, v_00___2083_);
return v_res_2085_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(lean_object* v___x_2086_, uint8_t v_inSubst_2087_, lean_object* v___x_2088_, lean_object* v_____r_2089_, lean_object* v_wssIdx_2090_){
_start:
{
lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
v___x_2091_ = lean_box(v_inSubst_2087_);
v___x_2092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2092_, 0, v___x_2086_);
lean_ctor_set(v___x_2092_, 1, v___x_2091_);
v___x_2093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2093_, 0, v_wssIdx_2090_);
lean_ctor_set(v___x_2093_, 1, v___x_2092_);
v___x_2094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2094_, 0, v___x_2088_);
lean_ctor_set(v___x_2094_, 1, v___x_2093_);
v___x_2095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2095_, 0, v___x_2094_);
return v___x_2095_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1___boxed(lean_object* v___x_2096_, lean_object* v_inSubst_2097_, lean_object* v___x_2098_, lean_object* v_____r_2099_, lean_object* v_wssIdx_2100_){
_start:
{
uint8_t v_inSubst_boxed_2101_; lean_object* v_res_2102_; 
v_inSubst_boxed_2101_ = lean_unbox(v_inSubst_2097_);
v_res_2102_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2096_, v_inSubst_boxed_2101_, v___x_2098_, v_____r_2099_, v_wssIdx_2100_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___unboxed(size_t v_upperBound_2103_, lean_object* v_diff_2104_, lean_object* v_snd_2105_, lean_object* v_snd_2106_, size_t v_a_2107_, lean_object* v_fst_2108_, lean_object* v_fst_2109_, lean_object* v_fst_2110_, uint8_t v_snd_2111_){
_start:
{
uint8_t v___x_2112_; 
v___x_2112_ = lean_usize_dec_lt(v_a_2107_, v_upperBound_2103_);
if (v___x_2112_ == 0)
{
lean_struct_o_o_o_u8 v___s_2113_; 
v___s_2113_.f0 = v_fst_2108_;
v___s_2113_.f1 = v_fst_2109_;
v___s_2113_.f2 = v_fst_2110_;
v___s_2113_.f3 = v_snd_2111_;
return v___s_2113_;
}
else
{
lean_object* v___x_2114_; lean_object* v_fst_2115_; lean_object* v___f_2117_; lean_object* v___f_2118_; lean_object* v___f_2119_; uint8_t v___f_2120_; lean_object* v___x_2124_; size_t v___x_2125_; size_t v___x_2126_; size_t v___x_2127_; uint8_t v___x_2128_; 
v___x_2114_ = lean_array_uget_borrowed(v_diff_2104_, v_a_2107_);
v_fst_2115_ = lean_ctor_get(v___x_2114_, 0);
lean_inc(v___x_2114_);
v___x_2124_ = lean_array_push(v_fst_2108_, v___x_2114_);
v___x_2125_ = ((size_t)1ULL);
v___x_2126_ = lean_usize_add(v_a_2107_, v___x_2125_);
v___x_2127_ = lean_array_size(v_diff_2104_);
v___x_2128_ = lean_usize_dec_lt(v___x_2126_, v___x_2127_);
if (v___x_2128_ == 0)
{
v___f_2117_ = v___x_2124_;
v___f_2118_ = v_fst_2109_;
v___f_2119_ = v_fst_2110_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
else
{
lean_object* v___x_2129_; lean_object* v_fst_2130_; lean_object* v___x_2132_; uint8_t v_isShared_2133_; uint8_t v_isSharedCheck_2379_; 
v___x_2129_ = lean_array_uget(v_diff_2104_, v___x_2126_);
v_fst_2130_ = lean_ctor_get(v___x_2129_, 0);
v_isSharedCheck_2379_ = !lean_is_exclusive(v___x_2129_);
if (v_isSharedCheck_2379_ == 0)
{
lean_object* v_unused_2380_; 
v_unused_2380_ = lean_ctor_get(v___x_2129_, 1);
lean_dec(v_unused_2380_);
v___x_2132_ = v___x_2129_;
v_isShared_2133_ = v_isSharedCheck_2379_;
goto v_resetjp_2131_;
}
else
{
lean_inc(v_fst_2130_);
lean_dec(v___x_2129_);
v___x_2132_ = lean_box(0);
v_isShared_2133_ = v_isSharedCheck_2379_;
goto v_resetjp_2131_;
}
v_resetjp_2131_:
{
lean_object* v___y_2135_; lean_object* v___x_2153_; uint8_t v_inSubst_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; uint8_t v___x_2157_; 
v___x_2153_ = lean_unsigned_to_nat(1u);
v_inSubst_2154_ = 0;
v___x_2155_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_2156_ = lean_array_get_size(v_snd_2105_);
v___x_2157_ = lean_nat_dec_lt(v_fst_2110_, v___x_2156_);
if (v___x_2157_ == 0)
{
uint8_t v___x_2158_; 
v___x_2158_ = lean_unbox(v_fst_2115_);
switch(v___x_2158_)
{
case 0:
{
uint8_t v___x_2159_; 
v___x_2159_ = lean_unbox(v_fst_2130_);
switch(v___x_2159_)
{
case 0:
{
lean_object* v___x_2160_; lean_object* v___x_2162_; 
v___x_2160_ = lean_array_get_borrowed(v___x_2155_, v_snd_2105_, v_fst_2110_);
lean_inc(v___x_2160_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2160_);
v___x_2162_ = v___x_2132_;
goto v_reusejp_2161_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_fst_2130_);
lean_ctor_set(v_reuseFailAlloc_2165_, 1, v___x_2160_);
v___x_2162_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2161_;
}
v_reusejp_2161_:
{
lean_object* v___x_2163_; lean_object* v___x_2164_; 
v___x_2163_ = lean_array_push(v___x_2124_, v___x_2162_);
v___x_2164_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2163_;
v___f_2118_ = v_fst_2109_;
v___f_2119_ = v___x_2164_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
case 1:
{
lean_object* v___x_2166_; lean_object* v___x_2167_; 
lean_del_object(v___x_2132_);
lean_dec(v_fst_2130_);
v___x_2166_ = lean_box(0);
v___x_2167_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2110_, v___x_2112_, v_fst_2109_, v___x_2124_, v___x_2166_);
v___y_2135_ = v___x_2167_;
goto v___jp_2134_;
}
default: 
{
lean_object* v___y_2169_; lean_object* v___x_2177_; 
lean_dec(v_fst_2130_);
v___x_2177_ = lean_array_get_borrowed(v___x_2155_, v_snd_2105_, v_fst_2110_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2179_; 
lean_inc(v___x_2177_);
lean_inc(v_fst_2115_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2177_);
lean_ctor_set(v___x_2132_, 0, v_fst_2115_);
v___x_2179_ = v___x_2132_;
goto v_reusejp_2178_;
}
else
{
lean_object* v_reuseFailAlloc_2182_; 
v_reuseFailAlloc_2182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2182_, 0, v_fst_2115_);
lean_ctor_set(v_reuseFailAlloc_2182_, 1, v___x_2177_);
v___x_2179_ = v_reuseFailAlloc_2182_;
goto v_reusejp_2178_;
}
v_reusejp_2178_:
{
lean_object* v___x_2180_; lean_object* v___x_2181_; 
v___x_2180_ = lean_mk_empty_array_with_capacity(v___x_2153_);
v___x_2181_ = lean_array_push(v___x_2180_, v___x_2179_);
v___y_2169_ = v___x_2181_;
goto v___jp_2168_;
}
}
else
{
lean_object* v___x_2183_; lean_object* v___x_2184_; 
lean_del_object(v___x_2132_);
v___x_2183_ = lean_array_get_borrowed(v___x_2155_, v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2177_);
lean_inc(v___x_2183_);
v___x_2184_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2183_, v___x_2177_);
v___y_2169_ = v___x_2184_;
goto v___jp_2168_;
}
v___jp_2168_:
{
lean_object* v___x_2170_; lean_object* v___x_2171_; 
v___x_2170_ = l_Array_append___redArg(v___x_2124_, v___y_2169_);
lean_dec_ref(v___y_2169_);
v___x_2171_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2172_; lean_object* v___x_2173_; 
v___x_2172_ = lean_box(0);
v___x_2173_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2171_, v_inSubst_2154_, v___x_2170_, v___x_2172_, v_fst_2109_);
v___y_2135_ = v___x_2173_;
goto v___jp_2134_;
}
else
{
lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; 
v___x_2174_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2175_ = lean_box(0);
v___x_2176_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2171_, v_inSubst_2154_, v___x_2170_, v___x_2175_, v___x_2174_);
v___y_2135_ = v___x_2176_;
goto v___jp_2134_;
}
}
}
}
}
case 1:
{
uint8_t v___x_2185_; 
v___x_2185_ = lean_unbox(v_fst_2130_);
switch(v___x_2185_)
{
case 0:
{
lean_object* v___x_2186_; lean_object* v___x_2187_; 
lean_del_object(v___x_2132_);
lean_dec(v_fst_2130_);
v___x_2186_ = lean_box(0);
v___x_2187_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2110_, v___x_2112_, v_fst_2109_, v___x_2124_, v___x_2186_);
v___y_2135_ = v___x_2187_;
goto v___jp_2134_;
}
case 1:
{
lean_object* v___x_2188_; lean_object* v___x_2190_; 
v___x_2188_ = lean_array_get_borrowed(v___x_2155_, v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2188_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2188_);
v___x_2190_ = v___x_2132_;
goto v_reusejp_2189_;
}
else
{
lean_object* v_reuseFailAlloc_2193_; 
v_reuseFailAlloc_2193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2193_, 0, v_fst_2130_);
lean_ctor_set(v_reuseFailAlloc_2193_, 1, v___x_2188_);
v___x_2190_ = v_reuseFailAlloc_2193_;
goto v_reusejp_2189_;
}
v_reusejp_2189_:
{
lean_object* v___x_2191_; lean_object* v___x_2192_; 
v___x_2191_ = lean_array_push(v___x_2124_, v___x_2190_);
v___x_2192_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___f_2117_ = v___x_2191_;
v___f_2118_ = v___x_2192_;
v___f_2119_ = v_fst_2110_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
default: 
{
lean_dec(v_fst_2130_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; uint8_t v___x_2201_; 
v___x_2197_ = lean_array_get_borrowed(v___x_2155_, v_snd_2106_, v_fst_2109_);
v___x_2198_ = lean_unsigned_to_nat(0u);
v___x_2199_ = lean_string_utf8_byte_size(v___x_2197_);
lean_inc(v___x_2197_);
v___x_2200_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2200_, 0, v___x_2197_);
lean_ctor_set(v___x_2200_, 1, v___x_2198_);
lean_ctor_set(v___x_2200_, 2, v___x_2199_);
v___x_2201_ = l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(v___x_2200_);
lean_dec_ref_known(v___x_2200_, 3);
if (v___x_2201_ == 0)
{
lean_object* v___x_2203_; 
lean_inc(v___x_2197_);
lean_inc(v_fst_2115_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2197_);
lean_ctor_set(v___x_2132_, 0, v_fst_2115_);
v___x_2203_ = v___x_2132_;
goto v_reusejp_2202_;
}
else
{
lean_object* v_reuseFailAlloc_2208_; 
v_reuseFailAlloc_2208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2208_, 0, v_fst_2115_);
lean_ctor_set(v_reuseFailAlloc_2208_, 1, v___x_2197_);
v___x_2203_ = v_reuseFailAlloc_2208_;
goto v_reusejp_2202_;
}
v_reusejp_2202_:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
v___x_2204_ = lean_array_push(v___x_2124_, v___x_2203_);
v___x_2205_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2206_ = lean_box(0);
v___x_2207_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2154_, v_snd_2111_, v_fst_2110_, v___x_2206_, v___x_2204_, v___x_2205_);
v___y_2135_ = v___x_2207_;
goto v___jp_2134_;
}
}
else
{
lean_del_object(v___x_2132_);
goto v___jp_2194_;
}
}
else
{
lean_del_object(v___x_2132_);
goto v___jp_2194_;
}
v___jp_2194_:
{
lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2195_ = lean_box(0);
v___x_2196_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2154_, v_snd_2111_, v_fst_2110_, v___x_2195_, v___x_2124_, v_fst_2109_);
v___y_2135_ = v___x_2196_;
goto v___jp_2134_;
}
}
}
}
default: 
{
uint8_t v___x_2209_; 
v___x_2209_ = lean_unbox(v_fst_2130_);
if (v___x_2209_ == 1)
{
lean_object* v___y_2211_; lean_object* v___x_2215_; 
v___x_2215_ = lean_array_get_borrowed(v___x_2155_, v_snd_2106_, v_fst_2109_);
if (v___x_2157_ == 0)
{
lean_object* v___x_2217_; 
lean_inc(v___x_2215_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2215_);
v___x_2217_ = v___x_2132_;
goto v_reusejp_2216_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v_fst_2130_);
lean_ctor_set(v_reuseFailAlloc_2220_, 1, v___x_2215_);
v___x_2217_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2216_;
}
v_reusejp_2216_:
{
lean_object* v___x_2218_; lean_object* v___x_2219_; 
v___x_2218_ = lean_mk_empty_array_with_capacity(v___x_2153_);
v___x_2219_ = lean_array_push(v___x_2218_, v___x_2217_);
v___y_2211_ = v___x_2219_;
goto v___jp_2210_;
}
}
else
{
lean_object* v___x_2221_; lean_object* v___x_2222_; 
lean_del_object(v___x_2132_);
lean_dec(v_fst_2130_);
v___x_2221_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
lean_inc(v___x_2221_);
lean_inc(v___x_2215_);
v___x_2222_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2215_, v___x_2221_);
v___y_2211_ = v___x_2222_;
goto v___jp_2210_;
}
v___jp_2210_:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; 
v___x_2212_ = l_Array_append___redArg(v___x_2124_, v___y_2211_);
lean_dec_ref(v___y_2211_);
v___x_2213_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2214_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2212_;
v___f_2118_ = v___x_2213_;
v___f_2119_ = v___x_2214_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
else
{
lean_object* v___y_2224_; lean_object* v___x_2228_; lean_object* v___x_2229_; uint8_t v___x_2230_; 
lean_dec(v_fst_2130_);
v___x_2228_ = lean_array_get_borrowed(v___x_2155_, v_snd_2105_, v_fst_2110_);
v___x_2229_ = lean_array_get_size(v_snd_2106_);
v___x_2230_ = lean_nat_dec_lt(v_fst_2109_, v___x_2229_);
if (v___x_2230_ == 0)
{
uint8_t v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2234_; 
v___x_2231_ = 0;
v___x_2232_ = lean_box(v___x_2231_);
lean_inc(v___x_2228_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2228_);
lean_ctor_set(v___x_2132_, 0, v___x_2232_);
v___x_2234_ = v___x_2132_;
goto v_reusejp_2233_;
}
else
{
lean_object* v_reuseFailAlloc_2237_; 
v_reuseFailAlloc_2237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2237_, 0, v___x_2232_);
lean_ctor_set(v_reuseFailAlloc_2237_, 1, v___x_2228_);
v___x_2234_ = v_reuseFailAlloc_2237_;
goto v_reusejp_2233_;
}
v_reusejp_2233_:
{
lean_object* v___x_2235_; lean_object* v___x_2236_; 
v___x_2235_ = lean_mk_empty_array_with_capacity(v___x_2153_);
v___x_2236_ = lean_array_push(v___x_2235_, v___x_2234_);
v___y_2224_ = v___x_2236_;
goto v___jp_2223_;
}
}
else
{
lean_object* v___x_2238_; lean_object* v___x_2239_; 
lean_del_object(v___x_2132_);
v___x_2238_ = lean_array_fget_borrowed(v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2228_);
lean_inc(v___x_2238_);
v___x_2239_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2238_, v___x_2228_);
v___y_2224_ = v___x_2239_;
goto v___jp_2223_;
}
v___jp_2223_:
{
lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; 
v___x_2225_ = l_Array_append___redArg(v___x_2124_, v___y_2224_);
lean_dec_ref(v___y_2224_);
v___x_2226_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2227_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2225_;
v___f_2118_ = v___x_2226_;
v___f_2119_ = v___x_2227_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
}
}
}
else
{
lean_object* v___x_2240_; uint8_t v___x_2241_; 
v___x_2240_ = lean_array_get_size(v_snd_2106_);
v___x_2241_ = lean_nat_dec_lt(v_fst_2109_, v___x_2240_);
if (v___x_2241_ == 0)
{
uint8_t v___x_2242_; 
v___x_2242_ = lean_unbox(v_fst_2115_);
switch(v___x_2242_)
{
case 0:
{
uint8_t v___x_2243_; 
v___x_2243_ = lean_unbox(v_fst_2130_);
switch(v___x_2243_)
{
case 0:
{
lean_object* v___x_2244_; lean_object* v___x_2246_; 
v___x_2244_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
lean_inc(v___x_2244_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2244_);
v___x_2246_ = v___x_2132_;
goto v_reusejp_2245_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v_fst_2130_);
lean_ctor_set(v_reuseFailAlloc_2249_, 1, v___x_2244_);
v___x_2246_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2245_;
}
v_reusejp_2245_:
{
lean_object* v___x_2247_; lean_object* v___x_2248_; 
v___x_2247_ = lean_array_push(v___x_2124_, v___x_2246_);
v___x_2248_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2247_;
v___f_2118_ = v_fst_2109_;
v___f_2119_ = v___x_2248_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
case 1:
{
lean_object* v___x_2250_; lean_object* v___x_2251_; 
lean_del_object(v___x_2132_);
lean_dec(v_fst_2130_);
v___x_2250_ = lean_box(0);
v___x_2251_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2110_, v___x_2112_, v_fst_2109_, v___x_2124_, v___x_2250_);
v___y_2135_ = v___x_2251_;
goto v___jp_2134_;
}
default: 
{
lean_object* v___y_2253_; lean_object* v___x_2261_; 
lean_dec(v_fst_2130_);
v___x_2261_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2263_; 
lean_inc(v___x_2261_);
lean_inc(v_fst_2115_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2261_);
lean_ctor_set(v___x_2132_, 0, v_fst_2115_);
v___x_2263_ = v___x_2132_;
goto v_reusejp_2262_;
}
else
{
lean_object* v_reuseFailAlloc_2266_; 
v_reuseFailAlloc_2266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2266_, 0, v_fst_2115_);
lean_ctor_set(v_reuseFailAlloc_2266_, 1, v___x_2261_);
v___x_2263_ = v_reuseFailAlloc_2266_;
goto v_reusejp_2262_;
}
v_reusejp_2262_:
{
lean_object* v___x_2264_; lean_object* v___x_2265_; 
v___x_2264_ = lean_mk_empty_array_with_capacity(v___x_2153_);
v___x_2265_ = lean_array_push(v___x_2264_, v___x_2263_);
v___y_2253_ = v___x_2265_;
goto v___jp_2252_;
}
}
else
{
lean_object* v___x_2267_; lean_object* v___x_2268_; 
lean_del_object(v___x_2132_);
v___x_2267_ = lean_array_get_borrowed(v___x_2155_, v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2261_);
lean_inc(v___x_2267_);
v___x_2268_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2267_, v___x_2261_);
v___y_2253_ = v___x_2268_;
goto v___jp_2252_;
}
v___jp_2252_:
{
lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2254_ = l_Array_append___redArg(v___x_2124_, v___y_2253_);
lean_dec_ref(v___y_2253_);
v___x_2255_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2256_ = lean_box(0);
v___x_2257_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2255_, v_inSubst_2154_, v___x_2254_, v___x_2256_, v_fst_2109_);
v___y_2135_ = v___x_2257_;
goto v___jp_2134_;
}
else
{
lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; 
v___x_2258_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2259_ = lean_box(0);
v___x_2260_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2255_, v_inSubst_2154_, v___x_2254_, v___x_2259_, v___x_2258_);
v___y_2135_ = v___x_2260_;
goto v___jp_2134_;
}
}
}
}
}
case 1:
{
uint8_t v___x_2269_; 
v___x_2269_ = lean_unbox(v_fst_2130_);
switch(v___x_2269_)
{
case 0:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; 
lean_del_object(v___x_2132_);
lean_dec(v_fst_2130_);
v___x_2270_ = lean_box(0);
v___x_2271_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2110_, v___x_2112_, v_fst_2109_, v___x_2124_, v___x_2270_);
v___y_2135_ = v___x_2271_;
goto v___jp_2134_;
}
case 1:
{
lean_object* v___x_2272_; lean_object* v___x_2274_; 
v___x_2272_ = lean_array_get_borrowed(v___x_2155_, v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2272_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2272_);
v___x_2274_ = v___x_2132_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2277_; 
v_reuseFailAlloc_2277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2277_, 0, v_fst_2130_);
lean_ctor_set(v_reuseFailAlloc_2277_, 1, v___x_2272_);
v___x_2274_ = v_reuseFailAlloc_2277_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
lean_object* v___x_2275_; lean_object* v___x_2276_; 
v___x_2275_ = lean_array_push(v___x_2124_, v___x_2274_);
v___x_2276_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___f_2117_ = v___x_2275_;
v___f_2118_ = v___x_2276_;
v___f_2119_ = v_fst_2110_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
default: 
{
lean_dec(v_fst_2130_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; uint8_t v___x_2285_; 
v___x_2281_ = lean_array_get_borrowed(v___x_2155_, v_snd_2106_, v_fst_2109_);
v___x_2282_ = lean_unsigned_to_nat(0u);
v___x_2283_ = lean_string_utf8_byte_size(v___x_2281_);
lean_inc(v___x_2281_);
v___x_2284_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2284_, 0, v___x_2281_);
lean_ctor_set(v___x_2284_, 1, v___x_2282_);
lean_ctor_set(v___x_2284_, 2, v___x_2283_);
v___x_2285_ = l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(v___x_2284_);
lean_dec_ref_known(v___x_2284_, 3);
if (v___x_2285_ == 0)
{
lean_object* v___x_2287_; 
lean_inc(v___x_2281_);
lean_inc(v_fst_2115_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2281_);
lean_ctor_set(v___x_2132_, 0, v_fst_2115_);
v___x_2287_ = v___x_2132_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2292_; 
v_reuseFailAlloc_2292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2292_, 0, v_fst_2115_);
lean_ctor_set(v_reuseFailAlloc_2292_, 1, v___x_2281_);
v___x_2287_ = v_reuseFailAlloc_2292_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; 
v___x_2288_ = lean_array_push(v___x_2124_, v___x_2287_);
v___x_2289_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2290_ = lean_box(0);
v___x_2291_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2154_, v_snd_2111_, v_fst_2110_, v___x_2290_, v___x_2288_, v___x_2289_);
v___y_2135_ = v___x_2291_;
goto v___jp_2134_;
}
}
else
{
lean_del_object(v___x_2132_);
goto v___jp_2278_;
}
}
else
{
lean_del_object(v___x_2132_);
goto v___jp_2278_;
}
v___jp_2278_:
{
lean_object* v___x_2279_; lean_object* v___x_2280_; 
v___x_2279_ = lean_box(0);
v___x_2280_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2154_, v_snd_2111_, v_fst_2110_, v___x_2279_, v___x_2124_, v_fst_2109_);
v___y_2135_ = v___x_2280_;
goto v___jp_2134_;
}
}
}
}
default: 
{
uint8_t v___x_2293_; 
v___x_2293_ = lean_unbox(v_fst_2130_);
lean_dec(v_fst_2130_);
if (v___x_2293_ == 1)
{
lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; 
lean_del_object(v___x_2132_);
v___x_2294_ = lean_array_get_borrowed(v___x_2155_, v_snd_2106_, v_fst_2109_);
v___x_2295_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
lean_inc(v___x_2295_);
lean_inc(v___x_2294_);
v___x_2296_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2294_, v___x_2295_);
v___x_2297_ = l_Array_append___redArg(v___x_2124_, v___x_2296_);
lean_dec_ref(v___x_2296_);
v___x_2298_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2299_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2297_;
v___f_2118_ = v___x_2298_;
v___f_2119_ = v___x_2299_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
else
{
lean_object* v___y_2301_; lean_object* v___x_2305_; 
v___x_2305_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
if (v___x_2241_ == 0)
{
uint8_t v___x_2306_; lean_object* v___x_2307_; lean_object* v___x_2309_; 
v___x_2306_ = 0;
v___x_2307_ = lean_box(v___x_2306_);
lean_inc(v___x_2305_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2305_);
lean_ctor_set(v___x_2132_, 0, v___x_2307_);
v___x_2309_ = v___x_2132_;
goto v_reusejp_2308_;
}
else
{
lean_object* v_reuseFailAlloc_2312_; 
v_reuseFailAlloc_2312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2312_, 0, v___x_2307_);
lean_ctor_set(v_reuseFailAlloc_2312_, 1, v___x_2305_);
v___x_2309_ = v_reuseFailAlloc_2312_;
goto v_reusejp_2308_;
}
v_reusejp_2308_:
{
lean_object* v___x_2310_; lean_object* v___x_2311_; 
v___x_2310_ = lean_mk_empty_array_with_capacity(v___x_2153_);
v___x_2311_ = lean_array_push(v___x_2310_, v___x_2309_);
v___y_2301_ = v___x_2311_;
goto v___jp_2300_;
}
}
else
{
lean_object* v___x_2313_; lean_object* v___x_2314_; 
lean_del_object(v___x_2132_);
v___x_2313_ = lean_array_fget_borrowed(v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2305_);
lean_inc(v___x_2313_);
v___x_2314_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2313_, v___x_2305_);
v___y_2301_ = v___x_2314_;
goto v___jp_2300_;
}
v___jp_2300_:
{
lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; 
v___x_2302_ = l_Array_append___redArg(v___x_2124_, v___y_2301_);
lean_dec_ref(v___y_2301_);
v___x_2303_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2304_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2302_;
v___f_2118_ = v___x_2303_;
v___f_2119_ = v___x_2304_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
}
}
}
else
{
uint8_t v___x_2315_; 
v___x_2315_ = lean_unbox(v_fst_2115_);
switch(v___x_2315_)
{
case 0:
{
uint8_t v___x_2316_; 
v___x_2316_ = lean_unbox(v_fst_2130_);
switch(v___x_2316_)
{
case 0:
{
lean_object* v___x_2317_; lean_object* v___x_2319_; 
v___x_2317_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
lean_inc(v___x_2317_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2317_);
v___x_2319_ = v___x_2132_;
goto v_reusejp_2318_;
}
else
{
lean_object* v_reuseFailAlloc_2322_; 
v_reuseFailAlloc_2322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2322_, 0, v_fst_2130_);
lean_ctor_set(v_reuseFailAlloc_2322_, 1, v___x_2317_);
v___x_2319_ = v_reuseFailAlloc_2322_;
goto v_reusejp_2318_;
}
v_reusejp_2318_:
{
lean_object* v___x_2320_; lean_object* v___x_2321_; 
v___x_2320_ = lean_array_push(v___x_2124_, v___x_2319_);
v___x_2321_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2320_;
v___f_2118_ = v_fst_2109_;
v___f_2119_ = v___x_2321_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
case 1:
{
lean_object* v___x_2323_; lean_object* v___x_2324_; 
lean_del_object(v___x_2132_);
lean_dec(v_fst_2130_);
v___x_2323_ = lean_box(0);
v___x_2324_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2110_, v___x_2112_, v_fst_2109_, v___x_2124_, v___x_2323_);
v___y_2135_ = v___x_2324_;
goto v___jp_2134_;
}
default: 
{
lean_object* v___y_2326_; lean_object* v___x_2334_; 
lean_dec(v_fst_2130_);
v___x_2334_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2336_; 
lean_inc(v___x_2334_);
lean_inc(v_fst_2115_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2334_);
lean_ctor_set(v___x_2132_, 0, v_fst_2115_);
v___x_2336_ = v___x_2132_;
goto v_reusejp_2335_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v_fst_2115_);
lean_ctor_set(v_reuseFailAlloc_2339_, 1, v___x_2334_);
v___x_2336_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2335_;
}
v_reusejp_2335_:
{
lean_object* v___x_2337_; lean_object* v___x_2338_; 
v___x_2337_ = lean_mk_empty_array_with_capacity(v___x_2153_);
v___x_2338_ = lean_array_push(v___x_2337_, v___x_2336_);
v___y_2326_ = v___x_2338_;
goto v___jp_2325_;
}
}
else
{
lean_object* v___x_2340_; lean_object* v___x_2341_; 
lean_del_object(v___x_2132_);
v___x_2340_ = lean_array_fget_borrowed(v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2334_);
lean_inc(v___x_2340_);
v___x_2341_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2340_, v___x_2334_);
v___y_2326_ = v___x_2341_;
goto v___jp_2325_;
}
v___jp_2325_:
{
lean_object* v___x_2327_; lean_object* v___x_2328_; 
v___x_2327_ = l_Array_append___redArg(v___x_2124_, v___y_2326_);
lean_dec_ref(v___y_2326_);
v___x_2328_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = lean_box(0);
v___x_2330_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2328_, v_inSubst_2154_, v___x_2327_, v___x_2329_, v_fst_2109_);
v___y_2135_ = v___x_2330_;
goto v___jp_2134_;
}
else
{
lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; 
v___x_2331_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2332_ = lean_box(0);
v___x_2333_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2328_, v_inSubst_2154_, v___x_2327_, v___x_2332_, v___x_2331_);
v___y_2135_ = v___x_2333_;
goto v___jp_2134_;
}
}
}
}
}
case 1:
{
uint8_t v___x_2342_; 
v___x_2342_ = lean_unbox(v_fst_2130_);
switch(v___x_2342_)
{
case 0:
{
lean_object* v___x_2343_; lean_object* v___x_2344_; 
lean_del_object(v___x_2132_);
lean_dec(v_fst_2130_);
v___x_2343_ = lean_box(0);
v___x_2344_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2110_, v___x_2112_, v_fst_2109_, v___x_2124_, v___x_2343_);
v___y_2135_ = v___x_2344_;
goto v___jp_2134_;
}
case 1:
{
lean_object* v___x_2345_; lean_object* v___x_2347_; 
v___x_2345_ = lean_array_fget_borrowed(v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2345_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2345_);
v___x_2347_ = v___x_2132_;
goto v_reusejp_2346_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v_fst_2130_);
lean_ctor_set(v_reuseFailAlloc_2350_, 1, v___x_2345_);
v___x_2347_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2346_;
}
v_reusejp_2346_:
{
lean_object* v___x_2348_; lean_object* v___x_2349_; 
v___x_2348_ = lean_array_push(v___x_2124_, v___x_2347_);
v___x_2349_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___f_2117_ = v___x_2348_;
v___f_2118_ = v___x_2349_;
v___f_2119_ = v_fst_2110_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
default: 
{
lean_dec(v_fst_2130_);
if (v_snd_2111_ == 0)
{
lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; uint8_t v___x_2358_; 
v___x_2354_ = lean_array_fget_borrowed(v_snd_2106_, v_fst_2109_);
v___x_2355_ = lean_unsigned_to_nat(0u);
v___x_2356_ = lean_string_utf8_byte_size(v___x_2354_);
lean_inc(v___x_2354_);
v___x_2357_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2357_, 0, v___x_2354_);
lean_ctor_set(v___x_2357_, 1, v___x_2355_);
lean_ctor_set(v___x_2357_, 2, v___x_2356_);
v___x_2358_ = l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(v___x_2357_);
lean_dec_ref_known(v___x_2357_, 3);
if (v___x_2358_ == 0)
{
lean_object* v___x_2360_; 
lean_inc(v___x_2354_);
lean_inc(v_fst_2115_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 1, v___x_2354_);
lean_ctor_set(v___x_2132_, 0, v_fst_2115_);
v___x_2360_ = v___x_2132_;
goto v_reusejp_2359_;
}
else
{
lean_object* v_reuseFailAlloc_2365_; 
v_reuseFailAlloc_2365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2365_, 0, v_fst_2115_);
lean_ctor_set(v_reuseFailAlloc_2365_, 1, v___x_2354_);
v___x_2360_ = v_reuseFailAlloc_2365_;
goto v_reusejp_2359_;
}
v_reusejp_2359_:
{
lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; 
v___x_2361_ = lean_array_push(v___x_2124_, v___x_2360_);
v___x_2362_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2363_ = lean_box(0);
v___x_2364_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2154_, v_snd_2111_, v_fst_2110_, v___x_2363_, v___x_2361_, v___x_2362_);
v___y_2135_ = v___x_2364_;
goto v___jp_2134_;
}
}
else
{
lean_del_object(v___x_2132_);
goto v___jp_2351_;
}
}
else
{
lean_del_object(v___x_2132_);
goto v___jp_2351_;
}
v___jp_2351_:
{
lean_object* v___x_2352_; lean_object* v___x_2353_; 
v___x_2352_ = lean_box(0);
v___x_2353_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2154_, v_snd_2111_, v_fst_2110_, v___x_2352_, v___x_2124_, v_fst_2109_);
v___y_2135_ = v___x_2353_;
goto v___jp_2134_;
}
}
}
}
default: 
{
uint8_t v___x_2366_; 
lean_del_object(v___x_2132_);
v___x_2366_ = lean_unbox(v_fst_2130_);
lean_dec(v_fst_2130_);
if (v___x_2366_ == 1)
{
lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; 
v___x_2367_ = lean_array_fget_borrowed(v_snd_2106_, v_fst_2109_);
v___x_2368_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
lean_inc(v___x_2368_);
lean_inc(v___x_2367_);
v___x_2369_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2367_, v___x_2368_);
v___x_2370_ = l_Array_append___redArg(v___x_2124_, v___x_2369_);
lean_dec_ref(v___x_2369_);
v___x_2371_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2372_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2370_;
v___f_2118_ = v___x_2371_;
v___f_2119_ = v___x_2372_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
else
{
lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; 
v___x_2373_ = lean_array_fget_borrowed(v_snd_2105_, v_fst_2110_);
v___x_2374_ = lean_array_fget_borrowed(v_snd_2106_, v_fst_2109_);
lean_inc(v___x_2373_);
lean_inc(v___x_2374_);
v___x_2375_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2374_, v___x_2373_);
v___x_2376_ = l_Array_append___redArg(v___x_2124_, v___x_2375_);
lean_dec_ref(v___x_2375_);
v___x_2377_ = lean_nat_add(v_fst_2109_, v___x_2153_);
lean_dec(v_fst_2109_);
v___x_2378_ = lean_nat_add(v_fst_2110_, v___x_2153_);
lean_dec(v_fst_2110_);
v___f_2117_ = v___x_2376_;
v___f_2118_ = v___x_2377_;
v___f_2119_ = v___x_2378_;
v___f_2120_ = v_snd_2111_;
goto v___jp_2116_;
}
}
}
}
}
v___jp_2134_:
{
if (lean_obj_tag(v___y_2135_) == 0)
{
lean_object* v_a_2136_; lean_object* v___f_2137_; lean_object* v___n_2138_; lean_object* v___f_2139_; lean_object* v___n_2140_; lean_object* v___f_2141_; lean_object* v___f_2142_; uint8_t v___x_2143_; lean_struct_o_o_o_u8 v___s_2144_; 
v_a_2136_ = lean_ctor_get(v___y_2135_, 0);
lean_inc(v_a_2136_);
lean_dec_ref_known(v___y_2135_, 1);
v___f_2137_ = lean_ctor_get(v_a_2136_, 0);
lean_inc(v___f_2137_);
v___n_2138_ = lean_ctor_get(v_a_2136_, 1);
lean_inc(v___n_2138_);
lean_dec(v_a_2136_);
v___f_2139_ = lean_ctor_get(v___n_2138_, 0);
lean_inc(v___f_2139_);
v___n_2140_ = lean_ctor_get(v___n_2138_, 1);
lean_inc(v___n_2140_);
lean_dec(v___n_2138_);
v___f_2141_ = lean_ctor_get(v___n_2140_, 0);
lean_inc(v___f_2141_);
v___f_2142_ = lean_ctor_get(v___n_2140_, 1);
lean_inc(v___f_2142_);
lean_dec(v___n_2140_);
v___x_2143_ = lean_unbox(v___f_2142_);
lean_dec(v___f_2142_);
v___s_2144_.f0 = v___f_2137_;
v___s_2144_.f1 = v___f_2139_;
v___s_2144_.f2 = v___f_2141_;
v___s_2144_.f3 = v___x_2143_;
return v___s_2144_;
}
else
{
lean_object* v_a_2145_; lean_object* v___f_2146_; lean_object* v___f_2147_; lean_object* v___f_2148_; lean_object* v___f_2149_; lean_object* v___f_2150_; lean_object* v___f_2151_; uint8_t v___x_2152_; 
v_a_2145_ = lean_ctor_get(v___y_2135_, 0);
lean_inc(v_a_2145_);
lean_dec_ref_known(v___y_2135_, 1);
v___f_2146_ = lean_ctor_get(v_a_2145_, 1);
lean_inc(v___f_2146_);
v___f_2147_ = lean_ctor_get(v___f_2146_, 1);
lean_inc(v___f_2147_);
v___f_2148_ = lean_ctor_get(v_a_2145_, 0);
lean_inc(v___f_2148_);
lean_dec(v_a_2145_);
v___f_2149_ = lean_ctor_get(v___f_2146_, 0);
lean_inc(v___f_2149_);
lean_dec(v___f_2146_);
v___f_2150_ = lean_ctor_get(v___f_2147_, 0);
lean_inc(v___f_2150_);
v___f_2151_ = lean_ctor_get(v___f_2147_, 1);
lean_inc(v___f_2151_);
lean_dec(v___f_2147_);
v___x_2152_ = lean_unbox(v___f_2151_);
lean_dec(v___f_2151_);
v___f_2117_ = v___f_2148_;
v___f_2118_ = v___f_2149_;
v___f_2119_ = v___f_2150_;
v___f_2120_ = v___x_2152_;
goto v___jp_2116_;
}
}
}
}
v___jp_2116_:
{
size_t v___x_2121_; size_t v___x_2122_; 
v___x_2121_ = ((size_t)1ULL);
v___x_2122_ = lean_usize_add(v_a_2107_, v___x_2121_);
v_a_2107_ = v___x_2122_;
v_fst_2108_ = v___f_2117_;
v_fst_2109_ = v___f_2118_;
v_fst_2110_ = v___f_2119_;
v_snd_2111_ = v___f_2120_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize(size_t v_upperBound_2381_, lean_object* v_diff_2382_, lean_object* v_snd_2383_, lean_object* v_snd_2384_, size_t v_a_2385_, lean_object* v_fst_2386_, lean_object* v_fst_2387_, lean_object* v_fst_2388_, uint8_t v_snd_2389_){
_start:
{
lean_struct_o_o_o_u8 v___r_2390_; lean_object* v___f_2391_; lean_object* v___f_2392_; lean_object* v___f_2393_; uint8_t v___f_2394_; lean_object* v___x_2395_; lean_object* v___y_2396_; lean_object* v___y_2397_; lean_object* v___y_2398_; 
v___r_2390_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___unboxed(v_upperBound_2381_, v_diff_2382_, v_snd_2383_, v_snd_2384_, v_a_2385_, v_fst_2386_, v_fst_2387_, v_fst_2388_, v_snd_2389_);
v___f_2391_ = v___r_2390_.f0;
v___f_2392_ = v___r_2390_.f1;
v___f_2393_ = v___r_2390_.f2;
v___f_2394_ = v___r_2390_.f3;
v___x_2395_ = lean_box(v___f_2394_);
v___y_2396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2396_, 0, v___f_2393_);
lean_ctor_set(v___y_2396_, 1, v___x_2395_);
v___y_2397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2397_, 0, v___f_2392_);
lean_ctor_set(v___y_2397_, 1, v___y_2396_);
v___y_2398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2398_, 0, v___f_2391_);
lean_ctor_set(v___y_2398_, 1, v___y_2397_);
return v___y_2398_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___unboxed(lean_object* v_upperBound_2399_, lean_object* v_diff_2400_, lean_object* v_snd_2401_, lean_object* v_snd_2402_, lean_object* v_a_2403_, lean_object* v_fst_2404_, lean_object* v_fst_2405_, lean_object* v_fst_2406_, uint8_t v_snd_2407_){
_start:
{
uint8_t v___x_2677_; 
v___x_2677_ = lean_is_scalar(v_upperBound_2399_);
if (v___x_2677_ == 0)
{
goto v___jp_2408_;
}
else
{
uint8_t v___x_2678_; 
v___x_2678_ = lean_is_scalar(v_a_2403_);
if (v___x_2678_ == 0)
{
goto v___jp_2408_;
}
else
{
size_t v___x_2679_; size_t v___x_2680_; lean_struct_o_o_o_u8 v___x_2681_; 
v___x_2679_ = lean_usize_of_nat(v_upperBound_2399_);
v___x_2680_ = lean_usize_of_nat(v_a_2403_);
lean_dec(v_a_2403_);
v___x_2681_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___unboxed(v___x_2679_, v_diff_2400_, v_snd_2401_, v_snd_2402_, v___x_2680_, v_fst_2404_, v_fst_2405_, v_fst_2406_, v_snd_2407_);
return v___x_2681_;
}
}
v___jp_2408_:
{
uint8_t v___x_2409_; 
v___x_2409_ = lean_nat_dec_lt(v_a_2403_, v_upperBound_2399_);
if (v___x_2409_ == 0)
{
lean_struct_o_o_o_u8 v___s_2410_; 
lean_dec(v_a_2403_);
v___s_2410_.f0 = v_fst_2404_;
v___s_2410_.f1 = v_fst_2405_;
v___s_2410_.f2 = v_fst_2406_;
v___s_2410_.f3 = v_snd_2407_;
return v___s_2410_;
}
else
{
lean_object* v___x_2411_; lean_object* v_fst_2412_; lean_object* v___f_2414_; lean_object* v___f_2415_; lean_object* v___f_2416_; uint8_t v___f_2417_; lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; uint8_t v___x_2425_; 
v___x_2411_ = lean_array_fget_borrowed(v_diff_2400_, v_a_2403_);
v_fst_2412_ = lean_ctor_get(v___x_2411_, 0);
lean_inc(v___x_2411_);
v___x_2421_ = lean_array_push(v_fst_2404_, v___x_2411_);
v___x_2422_ = lean_unsigned_to_nat(1u);
v___x_2423_ = lean_nat_add(v_a_2403_, v___x_2422_);
v___x_2424_ = lean_array_get_size(v_diff_2400_);
v___x_2425_ = lean_nat_dec_lt(v___x_2423_, v___x_2424_);
if (v___x_2425_ == 0)
{
lean_dec(v___x_2423_);
v___f_2414_ = v___x_2421_;
v___f_2415_ = v_fst_2405_;
v___f_2416_ = v_fst_2406_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
else
{
lean_object* v___x_2426_; lean_object* v_fst_2427_; lean_object* v___x_2429_; uint8_t v_isShared_2430_; uint8_t v_isSharedCheck_2675_; 
v___x_2426_ = lean_array_fget(v_diff_2400_, v___x_2423_);
lean_dec(v___x_2423_);
v_fst_2427_ = lean_ctor_get(v___x_2426_, 0);
v_isSharedCheck_2675_ = !lean_is_exclusive(v___x_2426_);
if (v_isSharedCheck_2675_ == 0)
{
lean_object* v_unused_2676_; 
v_unused_2676_ = lean_ctor_get(v___x_2426_, 1);
lean_dec(v_unused_2676_);
v___x_2429_ = v___x_2426_;
v_isShared_2430_ = v_isSharedCheck_2675_;
goto v_resetjp_2428_;
}
else
{
lean_inc(v_fst_2427_);
lean_dec(v___x_2426_);
v___x_2429_ = lean_box(0);
v_isShared_2430_ = v_isSharedCheck_2675_;
goto v_resetjp_2428_;
}
v_resetjp_2428_:
{
lean_object* v___y_2432_; uint8_t v_inSubst_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; uint8_t v___x_2453_; 
v_inSubst_2450_ = 0;
v___x_2451_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_2452_ = lean_array_get_size(v_snd_2401_);
v___x_2453_ = lean_nat_dec_lt(v_fst_2406_, v___x_2452_);
if (v___x_2453_ == 0)
{
uint8_t v___x_2454_; 
v___x_2454_ = lean_unbox(v_fst_2412_);
switch(v___x_2454_)
{
case 0:
{
uint8_t v___x_2455_; 
v___x_2455_ = lean_unbox(v_fst_2427_);
switch(v___x_2455_)
{
case 0:
{
lean_object* v___x_2456_; lean_object* v___x_2458_; 
v___x_2456_ = lean_array_get_borrowed(v___x_2451_, v_snd_2401_, v_fst_2406_);
lean_inc(v___x_2456_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2456_);
v___x_2458_ = v___x_2429_;
goto v_reusejp_2457_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2461_, 1, v___x_2456_);
v___x_2458_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2457_;
}
v_reusejp_2457_:
{
lean_object* v___x_2459_; lean_object* v___x_2460_; 
v___x_2459_ = lean_array_push(v___x_2421_, v___x_2458_);
v___x_2460_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2459_;
v___f_2415_ = v_fst_2405_;
v___f_2416_ = v___x_2460_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
case 1:
{
lean_object* v___x_2462_; lean_object* v___x_2463_; 
lean_del_object(v___x_2429_);
lean_dec(v_fst_2427_);
v___x_2462_ = lean_box(0);
v___x_2463_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2406_, v___x_2409_, v_fst_2405_, v___x_2421_, v___x_2462_);
v___y_2432_ = v___x_2463_;
goto v___jp_2431_;
}
default: 
{
lean_object* v___y_2465_; lean_object* v___x_2473_; 
lean_dec(v_fst_2427_);
v___x_2473_ = lean_array_get_borrowed(v___x_2451_, v_snd_2401_, v_fst_2406_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2475_; 
lean_inc(v___x_2473_);
lean_inc(v_fst_2412_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2473_);
lean_ctor_set(v___x_2429_, 0, v_fst_2412_);
v___x_2475_ = v___x_2429_;
goto v_reusejp_2474_;
}
else
{
lean_object* v_reuseFailAlloc_2478_; 
v_reuseFailAlloc_2478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2478_, 0, v_fst_2412_);
lean_ctor_set(v_reuseFailAlloc_2478_, 1, v___x_2473_);
v___x_2475_ = v_reuseFailAlloc_2478_;
goto v_reusejp_2474_;
}
v_reusejp_2474_:
{
lean_object* v___x_2476_; lean_object* v___x_2477_; 
v___x_2476_ = lean_mk_empty_array_with_capacity(v___x_2422_);
v___x_2477_ = lean_array_push(v___x_2476_, v___x_2475_);
v___y_2465_ = v___x_2477_;
goto v___jp_2464_;
}
}
else
{
lean_object* v___x_2479_; lean_object* v___x_2480_; 
lean_del_object(v___x_2429_);
v___x_2479_ = lean_array_get_borrowed(v___x_2451_, v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2473_);
lean_inc(v___x_2479_);
v___x_2480_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2479_, v___x_2473_);
v___y_2465_ = v___x_2480_;
goto v___jp_2464_;
}
v___jp_2464_:
{
lean_object* v___x_2466_; lean_object* v___x_2467_; 
v___x_2466_ = l_Array_append___redArg(v___x_2421_, v___y_2465_);
lean_dec_ref(v___y_2465_);
v___x_2467_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___x_2468_ = lean_box(0);
v___x_2469_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2467_, v_inSubst_2450_, v___x_2466_, v___x_2468_, v_fst_2405_);
v___y_2432_ = v___x_2469_;
goto v___jp_2431_;
}
else
{
lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; 
v___x_2470_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2471_ = lean_box(0);
v___x_2472_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2467_, v_inSubst_2450_, v___x_2466_, v___x_2471_, v___x_2470_);
v___y_2432_ = v___x_2472_;
goto v___jp_2431_;
}
}
}
}
}
case 1:
{
uint8_t v___x_2481_; 
v___x_2481_ = lean_unbox(v_fst_2427_);
switch(v___x_2481_)
{
case 0:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; 
lean_del_object(v___x_2429_);
lean_dec(v_fst_2427_);
v___x_2482_ = lean_box(0);
v___x_2483_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2406_, v___x_2409_, v_fst_2405_, v___x_2421_, v___x_2482_);
v___y_2432_ = v___x_2483_;
goto v___jp_2431_;
}
case 1:
{
lean_object* v___x_2484_; lean_object* v___x_2486_; 
v___x_2484_ = lean_array_get_borrowed(v___x_2451_, v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2484_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2484_);
v___x_2486_ = v___x_2429_;
goto v_reusejp_2485_;
}
else
{
lean_object* v_reuseFailAlloc_2489_; 
v_reuseFailAlloc_2489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2489_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2489_, 1, v___x_2484_);
v___x_2486_ = v_reuseFailAlloc_2489_;
goto v_reusejp_2485_;
}
v_reusejp_2485_:
{
lean_object* v___x_2487_; lean_object* v___x_2488_; 
v___x_2487_ = lean_array_push(v___x_2421_, v___x_2486_);
v___x_2488_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___f_2414_ = v___x_2487_;
v___f_2415_ = v___x_2488_;
v___f_2416_ = v_fst_2406_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
default: 
{
lean_dec(v_fst_2427_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; uint8_t v___x_2497_; 
v___x_2493_ = lean_array_get_borrowed(v___x_2451_, v_snd_2402_, v_fst_2405_);
v___x_2494_ = lean_unsigned_to_nat(0u);
v___x_2495_ = lean_string_utf8_byte_size(v___x_2493_);
lean_inc(v___x_2493_);
v___x_2496_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2493_);
lean_ctor_set(v___x_2496_, 1, v___x_2494_);
lean_ctor_set(v___x_2496_, 2, v___x_2495_);
v___x_2497_ = l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(v___x_2496_);
lean_dec_ref_known(v___x_2496_, 3);
if (v___x_2497_ == 0)
{
lean_object* v___x_2499_; 
lean_inc(v___x_2493_);
lean_inc(v_fst_2412_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2493_);
lean_ctor_set(v___x_2429_, 0, v_fst_2412_);
v___x_2499_ = v___x_2429_;
goto v_reusejp_2498_;
}
else
{
lean_object* v_reuseFailAlloc_2504_; 
v_reuseFailAlloc_2504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2504_, 0, v_fst_2412_);
lean_ctor_set(v_reuseFailAlloc_2504_, 1, v___x_2493_);
v___x_2499_ = v_reuseFailAlloc_2504_;
goto v_reusejp_2498_;
}
v_reusejp_2498_:
{
lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; 
v___x_2500_ = lean_array_push(v___x_2421_, v___x_2499_);
v___x_2501_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2502_ = lean_box(0);
v___x_2503_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2450_, v_snd_2407_, v_fst_2406_, v___x_2502_, v___x_2500_, v___x_2501_);
v___y_2432_ = v___x_2503_;
goto v___jp_2431_;
}
}
else
{
lean_del_object(v___x_2429_);
goto v___jp_2490_;
}
}
else
{
lean_del_object(v___x_2429_);
goto v___jp_2490_;
}
v___jp_2490_:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; 
v___x_2491_ = lean_box(0);
v___x_2492_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2450_, v_snd_2407_, v_fst_2406_, v___x_2491_, v___x_2421_, v_fst_2405_);
v___y_2432_ = v___x_2492_;
goto v___jp_2431_;
}
}
}
}
default: 
{
uint8_t v___x_2505_; 
v___x_2505_ = lean_unbox(v_fst_2427_);
if (v___x_2505_ == 1)
{
lean_object* v___y_2507_; lean_object* v___x_2511_; 
v___x_2511_ = lean_array_get_borrowed(v___x_2451_, v_snd_2402_, v_fst_2405_);
if (v___x_2453_ == 0)
{
lean_object* v___x_2513_; 
lean_inc(v___x_2511_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2511_);
v___x_2513_ = v___x_2429_;
goto v_reusejp_2512_;
}
else
{
lean_object* v_reuseFailAlloc_2516_; 
v_reuseFailAlloc_2516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2516_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2516_, 1, v___x_2511_);
v___x_2513_ = v_reuseFailAlloc_2516_;
goto v_reusejp_2512_;
}
v_reusejp_2512_:
{
lean_object* v___x_2514_; lean_object* v___x_2515_; 
v___x_2514_ = lean_mk_empty_array_with_capacity(v___x_2422_);
v___x_2515_ = lean_array_push(v___x_2514_, v___x_2513_);
v___y_2507_ = v___x_2515_;
goto v___jp_2506_;
}
}
else
{
lean_object* v___x_2517_; lean_object* v___x_2518_; 
lean_del_object(v___x_2429_);
lean_dec(v_fst_2427_);
v___x_2517_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
lean_inc(v___x_2517_);
lean_inc(v___x_2511_);
v___x_2518_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2511_, v___x_2517_);
v___y_2507_ = v___x_2518_;
goto v___jp_2506_;
}
v___jp_2506_:
{
lean_object* v___x_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; 
v___x_2508_ = l_Array_append___redArg(v___x_2421_, v___y_2507_);
lean_dec_ref(v___y_2507_);
v___x_2509_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2510_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2508_;
v___f_2415_ = v___x_2509_;
v___f_2416_ = v___x_2510_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
else
{
lean_object* v___y_2520_; lean_object* v___x_2524_; lean_object* v___x_2525_; uint8_t v___x_2526_; 
lean_dec(v_fst_2427_);
v___x_2524_ = lean_array_get_borrowed(v___x_2451_, v_snd_2401_, v_fst_2406_);
v___x_2525_ = lean_array_get_size(v_snd_2402_);
v___x_2526_ = lean_nat_dec_lt(v_fst_2405_, v___x_2525_);
if (v___x_2526_ == 0)
{
uint8_t v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2530_; 
v___x_2527_ = 0;
v___x_2528_ = lean_box(v___x_2527_);
lean_inc(v___x_2524_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2524_);
lean_ctor_set(v___x_2429_, 0, v___x_2528_);
v___x_2530_ = v___x_2429_;
goto v_reusejp_2529_;
}
else
{
lean_object* v_reuseFailAlloc_2533_; 
v_reuseFailAlloc_2533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2533_, 0, v___x_2528_);
lean_ctor_set(v_reuseFailAlloc_2533_, 1, v___x_2524_);
v___x_2530_ = v_reuseFailAlloc_2533_;
goto v_reusejp_2529_;
}
v_reusejp_2529_:
{
lean_object* v___x_2531_; lean_object* v___x_2532_; 
v___x_2531_ = lean_mk_empty_array_with_capacity(v___x_2422_);
v___x_2532_ = lean_array_push(v___x_2531_, v___x_2530_);
v___y_2520_ = v___x_2532_;
goto v___jp_2519_;
}
}
else
{
lean_object* v___x_2534_; lean_object* v___x_2535_; 
lean_del_object(v___x_2429_);
v___x_2534_ = lean_array_fget_borrowed(v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2524_);
lean_inc(v___x_2534_);
v___x_2535_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2534_, v___x_2524_);
v___y_2520_ = v___x_2535_;
goto v___jp_2519_;
}
v___jp_2519_:
{
lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; 
v___x_2521_ = l_Array_append___redArg(v___x_2421_, v___y_2520_);
lean_dec_ref(v___y_2520_);
v___x_2522_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2523_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2521_;
v___f_2415_ = v___x_2522_;
v___f_2416_ = v___x_2523_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
}
}
}
else
{
lean_object* v___x_2536_; uint8_t v___x_2537_; 
v___x_2536_ = lean_array_get_size(v_snd_2402_);
v___x_2537_ = lean_nat_dec_lt(v_fst_2405_, v___x_2536_);
if (v___x_2537_ == 0)
{
uint8_t v___x_2538_; 
v___x_2538_ = lean_unbox(v_fst_2412_);
switch(v___x_2538_)
{
case 0:
{
uint8_t v___x_2539_; 
v___x_2539_ = lean_unbox(v_fst_2427_);
switch(v___x_2539_)
{
case 0:
{
lean_object* v___x_2540_; lean_object* v___x_2542_; 
v___x_2540_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
lean_inc(v___x_2540_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2540_);
v___x_2542_ = v___x_2429_;
goto v_reusejp_2541_;
}
else
{
lean_object* v_reuseFailAlloc_2545_; 
v_reuseFailAlloc_2545_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2545_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2545_, 1, v___x_2540_);
v___x_2542_ = v_reuseFailAlloc_2545_;
goto v_reusejp_2541_;
}
v_reusejp_2541_:
{
lean_object* v___x_2543_; lean_object* v___x_2544_; 
v___x_2543_ = lean_array_push(v___x_2421_, v___x_2542_);
v___x_2544_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2543_;
v___f_2415_ = v_fst_2405_;
v___f_2416_ = v___x_2544_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
case 1:
{
lean_object* v___x_2546_; lean_object* v___x_2547_; 
lean_del_object(v___x_2429_);
lean_dec(v_fst_2427_);
v___x_2546_ = lean_box(0);
v___x_2547_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2406_, v___x_2409_, v_fst_2405_, v___x_2421_, v___x_2546_);
v___y_2432_ = v___x_2547_;
goto v___jp_2431_;
}
default: 
{
lean_object* v___y_2549_; lean_object* v___x_2557_; 
lean_dec(v_fst_2427_);
v___x_2557_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2559_; 
lean_inc(v___x_2557_);
lean_inc(v_fst_2412_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2557_);
lean_ctor_set(v___x_2429_, 0, v_fst_2412_);
v___x_2559_ = v___x_2429_;
goto v_reusejp_2558_;
}
else
{
lean_object* v_reuseFailAlloc_2562_; 
v_reuseFailAlloc_2562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2562_, 0, v_fst_2412_);
lean_ctor_set(v_reuseFailAlloc_2562_, 1, v___x_2557_);
v___x_2559_ = v_reuseFailAlloc_2562_;
goto v_reusejp_2558_;
}
v_reusejp_2558_:
{
lean_object* v___x_2560_; lean_object* v___x_2561_; 
v___x_2560_ = lean_mk_empty_array_with_capacity(v___x_2422_);
v___x_2561_ = lean_array_push(v___x_2560_, v___x_2559_);
v___y_2549_ = v___x_2561_;
goto v___jp_2548_;
}
}
else
{
lean_object* v___x_2563_; lean_object* v___x_2564_; 
lean_del_object(v___x_2429_);
v___x_2563_ = lean_array_get_borrowed(v___x_2451_, v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2557_);
lean_inc(v___x_2563_);
v___x_2564_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2563_, v___x_2557_);
v___y_2549_ = v___x_2564_;
goto v___jp_2548_;
}
v___jp_2548_:
{
lean_object* v___x_2550_; lean_object* v___x_2551_; 
v___x_2550_ = l_Array_append___redArg(v___x_2421_, v___y_2549_);
lean_dec_ref(v___y_2549_);
v___x_2551_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2552_; lean_object* v___x_2553_; 
v___x_2552_ = lean_box(0);
v___x_2553_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2551_, v_inSubst_2450_, v___x_2550_, v___x_2552_, v_fst_2405_);
v___y_2432_ = v___x_2553_;
goto v___jp_2431_;
}
else
{
lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; 
v___x_2554_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2555_ = lean_box(0);
v___x_2556_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2551_, v_inSubst_2450_, v___x_2550_, v___x_2555_, v___x_2554_);
v___y_2432_ = v___x_2556_;
goto v___jp_2431_;
}
}
}
}
}
case 1:
{
uint8_t v___x_2565_; 
v___x_2565_ = lean_unbox(v_fst_2427_);
switch(v___x_2565_)
{
case 0:
{
lean_object* v___x_2566_; lean_object* v___x_2567_; 
lean_del_object(v___x_2429_);
lean_dec(v_fst_2427_);
v___x_2566_ = lean_box(0);
v___x_2567_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2406_, v___x_2409_, v_fst_2405_, v___x_2421_, v___x_2566_);
v___y_2432_ = v___x_2567_;
goto v___jp_2431_;
}
case 1:
{
lean_object* v___x_2568_; lean_object* v___x_2570_; 
v___x_2568_ = lean_array_get_borrowed(v___x_2451_, v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2568_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2568_);
v___x_2570_ = v___x_2429_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2573_; 
v_reuseFailAlloc_2573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2573_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2573_, 1, v___x_2568_);
v___x_2570_ = v_reuseFailAlloc_2573_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
lean_object* v___x_2571_; lean_object* v___x_2572_; 
v___x_2571_ = lean_array_push(v___x_2421_, v___x_2570_);
v___x_2572_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___f_2414_ = v___x_2571_;
v___f_2415_ = v___x_2572_;
v___f_2416_ = v_fst_2406_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
default: 
{
lean_dec(v_fst_2427_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2577_; lean_object* v___x_2578_; lean_object* v___x_2579_; lean_object* v___x_2580_; uint8_t v___x_2581_; 
v___x_2577_ = lean_array_get_borrowed(v___x_2451_, v_snd_2402_, v_fst_2405_);
v___x_2578_ = lean_unsigned_to_nat(0u);
v___x_2579_ = lean_string_utf8_byte_size(v___x_2577_);
lean_inc(v___x_2577_);
v___x_2580_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2580_, 0, v___x_2577_);
lean_ctor_set(v___x_2580_, 1, v___x_2578_);
lean_ctor_set(v___x_2580_, 2, v___x_2579_);
v___x_2581_ = l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(v___x_2580_);
lean_dec_ref_known(v___x_2580_, 3);
if (v___x_2581_ == 0)
{
lean_object* v___x_2583_; 
lean_inc(v___x_2577_);
lean_inc(v_fst_2412_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2577_);
lean_ctor_set(v___x_2429_, 0, v_fst_2412_);
v___x_2583_ = v___x_2429_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2588_; 
v_reuseFailAlloc_2588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2588_, 0, v_fst_2412_);
lean_ctor_set(v_reuseFailAlloc_2588_, 1, v___x_2577_);
v___x_2583_ = v_reuseFailAlloc_2588_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; 
v___x_2584_ = lean_array_push(v___x_2421_, v___x_2583_);
v___x_2585_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2586_ = lean_box(0);
v___x_2587_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2450_, v_snd_2407_, v_fst_2406_, v___x_2586_, v___x_2584_, v___x_2585_);
v___y_2432_ = v___x_2587_;
goto v___jp_2431_;
}
}
else
{
lean_del_object(v___x_2429_);
goto v___jp_2574_;
}
}
else
{
lean_del_object(v___x_2429_);
goto v___jp_2574_;
}
v___jp_2574_:
{
lean_object* v___x_2575_; lean_object* v___x_2576_; 
v___x_2575_ = lean_box(0);
v___x_2576_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2450_, v_snd_2407_, v_fst_2406_, v___x_2575_, v___x_2421_, v_fst_2405_);
v___y_2432_ = v___x_2576_;
goto v___jp_2431_;
}
}
}
}
default: 
{
uint8_t v___x_2589_; 
v___x_2589_ = lean_unbox(v_fst_2427_);
lean_dec(v_fst_2427_);
if (v___x_2589_ == 1)
{
lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; 
lean_del_object(v___x_2429_);
v___x_2590_ = lean_array_get_borrowed(v___x_2451_, v_snd_2402_, v_fst_2405_);
v___x_2591_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
lean_inc(v___x_2591_);
lean_inc(v___x_2590_);
v___x_2592_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2590_, v___x_2591_);
v___x_2593_ = l_Array_append___redArg(v___x_2421_, v___x_2592_);
lean_dec_ref(v___x_2592_);
v___x_2594_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2595_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2593_;
v___f_2415_ = v___x_2594_;
v___f_2416_ = v___x_2595_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
else
{
lean_object* v___y_2597_; lean_object* v___x_2601_; 
v___x_2601_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
if (v___x_2537_ == 0)
{
uint8_t v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2605_; 
v___x_2602_ = 0;
v___x_2603_ = lean_box(v___x_2602_);
lean_inc(v___x_2601_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2601_);
lean_ctor_set(v___x_2429_, 0, v___x_2603_);
v___x_2605_ = v___x_2429_;
goto v_reusejp_2604_;
}
else
{
lean_object* v_reuseFailAlloc_2608_; 
v_reuseFailAlloc_2608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2608_, 0, v___x_2603_);
lean_ctor_set(v_reuseFailAlloc_2608_, 1, v___x_2601_);
v___x_2605_ = v_reuseFailAlloc_2608_;
goto v_reusejp_2604_;
}
v_reusejp_2604_:
{
lean_object* v___x_2606_; lean_object* v___x_2607_; 
v___x_2606_ = lean_mk_empty_array_with_capacity(v___x_2422_);
v___x_2607_ = lean_array_push(v___x_2606_, v___x_2605_);
v___y_2597_ = v___x_2607_;
goto v___jp_2596_;
}
}
else
{
lean_object* v___x_2609_; lean_object* v___x_2610_; 
lean_del_object(v___x_2429_);
v___x_2609_ = lean_array_fget_borrowed(v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2601_);
lean_inc(v___x_2609_);
v___x_2610_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2609_, v___x_2601_);
v___y_2597_ = v___x_2610_;
goto v___jp_2596_;
}
v___jp_2596_:
{
lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; 
v___x_2598_ = l_Array_append___redArg(v___x_2421_, v___y_2597_);
lean_dec_ref(v___y_2597_);
v___x_2599_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2600_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2598_;
v___f_2415_ = v___x_2599_;
v___f_2416_ = v___x_2600_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
}
}
}
else
{
uint8_t v___x_2611_; 
v___x_2611_ = lean_unbox(v_fst_2412_);
switch(v___x_2611_)
{
case 0:
{
uint8_t v___x_2612_; 
v___x_2612_ = lean_unbox(v_fst_2427_);
switch(v___x_2612_)
{
case 0:
{
lean_object* v___x_2613_; lean_object* v___x_2615_; 
v___x_2613_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
lean_inc(v___x_2613_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2613_);
v___x_2615_ = v___x_2429_;
goto v_reusejp_2614_;
}
else
{
lean_object* v_reuseFailAlloc_2618_; 
v_reuseFailAlloc_2618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2618_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2618_, 1, v___x_2613_);
v___x_2615_ = v_reuseFailAlloc_2618_;
goto v_reusejp_2614_;
}
v_reusejp_2614_:
{
lean_object* v___x_2616_; lean_object* v___x_2617_; 
v___x_2616_ = lean_array_push(v___x_2421_, v___x_2615_);
v___x_2617_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2616_;
v___f_2415_ = v_fst_2405_;
v___f_2416_ = v___x_2617_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
case 1:
{
lean_object* v___x_2619_; lean_object* v___x_2620_; 
lean_del_object(v___x_2429_);
lean_dec(v_fst_2427_);
v___x_2619_ = lean_box(0);
v___x_2620_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2406_, v___x_2409_, v_fst_2405_, v___x_2421_, v___x_2619_);
v___y_2432_ = v___x_2620_;
goto v___jp_2431_;
}
default: 
{
lean_object* v___y_2622_; lean_object* v___x_2630_; 
lean_dec(v_fst_2427_);
v___x_2630_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2632_; 
lean_inc(v___x_2630_);
lean_inc(v_fst_2412_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2630_);
lean_ctor_set(v___x_2429_, 0, v_fst_2412_);
v___x_2632_ = v___x_2429_;
goto v_reusejp_2631_;
}
else
{
lean_object* v_reuseFailAlloc_2635_; 
v_reuseFailAlloc_2635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2635_, 0, v_fst_2412_);
lean_ctor_set(v_reuseFailAlloc_2635_, 1, v___x_2630_);
v___x_2632_ = v_reuseFailAlloc_2635_;
goto v_reusejp_2631_;
}
v_reusejp_2631_:
{
lean_object* v___x_2633_; lean_object* v___x_2634_; 
v___x_2633_ = lean_mk_empty_array_with_capacity(v___x_2422_);
v___x_2634_ = lean_array_push(v___x_2633_, v___x_2632_);
v___y_2622_ = v___x_2634_;
goto v___jp_2621_;
}
}
else
{
lean_object* v___x_2636_; lean_object* v___x_2637_; 
lean_del_object(v___x_2429_);
v___x_2636_ = lean_array_fget_borrowed(v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2630_);
lean_inc(v___x_2636_);
v___x_2637_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2636_, v___x_2630_);
v___y_2622_ = v___x_2637_;
goto v___jp_2621_;
}
v___jp_2621_:
{
lean_object* v___x_2623_; lean_object* v___x_2624_; 
v___x_2623_ = l_Array_append___redArg(v___x_2421_, v___y_2622_);
lean_dec_ref(v___y_2622_);
v___x_2624_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2625_; lean_object* v___x_2626_; 
v___x_2625_ = lean_box(0);
v___x_2626_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2624_, v_inSubst_2450_, v___x_2623_, v___x_2625_, v_fst_2405_);
v___y_2432_ = v___x_2626_;
goto v___jp_2431_;
}
else
{
lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v___x_2629_; 
v___x_2627_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2628_ = lean_box(0);
v___x_2629_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__1(v___x_2624_, v_inSubst_2450_, v___x_2623_, v___x_2628_, v___x_2627_);
v___y_2432_ = v___x_2629_;
goto v___jp_2431_;
}
}
}
}
}
case 1:
{
uint8_t v___x_2638_; 
v___x_2638_ = lean_unbox(v_fst_2427_);
switch(v___x_2638_)
{
case 0:
{
lean_object* v___x_2639_; lean_object* v___x_2640_; 
lean_del_object(v___x_2429_);
lean_dec(v_fst_2427_);
v___x_2639_ = lean_box(0);
v___x_2640_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__0(v_fst_2406_, v___x_2409_, v_fst_2405_, v___x_2421_, v___x_2639_);
v___y_2432_ = v___x_2640_;
goto v___jp_2431_;
}
case 1:
{
lean_object* v___x_2641_; lean_object* v___x_2643_; 
v___x_2641_ = lean_array_fget_borrowed(v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2641_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2641_);
v___x_2643_ = v___x_2429_;
goto v_reusejp_2642_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2646_, 1, v___x_2641_);
v___x_2643_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2642_;
}
v_reusejp_2642_:
{
lean_object* v___x_2644_; lean_object* v___x_2645_; 
v___x_2644_ = lean_array_push(v___x_2421_, v___x_2643_);
v___x_2645_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___f_2414_ = v___x_2644_;
v___f_2415_ = v___x_2645_;
v___f_2416_ = v_fst_2406_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
default: 
{
lean_dec(v_fst_2427_);
if (v_snd_2407_ == 0)
{
lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; uint8_t v___x_2654_; 
v___x_2650_ = lean_array_fget_borrowed(v_snd_2402_, v_fst_2405_);
v___x_2651_ = lean_unsigned_to_nat(0u);
v___x_2652_ = lean_string_utf8_byte_size(v___x_2650_);
lean_inc(v___x_2650_);
v___x_2653_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2653_, 0, v___x_2650_);
lean_ctor_set(v___x_2653_, 1, v___x_2651_);
lean_ctor_set(v___x_2653_, 2, v___x_2652_);
v___x_2654_ = l_String_Slice_contains___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__0(v___x_2653_);
lean_dec_ref_known(v___x_2653_, 3);
if (v___x_2654_ == 0)
{
lean_object* v___x_2656_; 
lean_inc(v___x_2650_);
lean_inc(v_fst_2412_);
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2650_);
lean_ctor_set(v___x_2429_, 0, v_fst_2412_);
v___x_2656_ = v___x_2429_;
goto v_reusejp_2655_;
}
else
{
lean_object* v_reuseFailAlloc_2661_; 
v_reuseFailAlloc_2661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2661_, 0, v_fst_2412_);
lean_ctor_set(v_reuseFailAlloc_2661_, 1, v___x_2650_);
v___x_2656_ = v_reuseFailAlloc_2661_;
goto v_reusejp_2655_;
}
v_reusejp_2655_:
{
lean_object* v___x_2657_; lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
v___x_2657_ = lean_array_push(v___x_2421_, v___x_2656_);
v___x_2658_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2659_ = lean_box(0);
v___x_2660_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2450_, v_snd_2407_, v_fst_2406_, v___x_2659_, v___x_2657_, v___x_2658_);
v___y_2432_ = v___x_2660_;
goto v___jp_2431_;
}
}
else
{
lean_del_object(v___x_2429_);
goto v___jp_2647_;
}
}
else
{
lean_del_object(v___x_2429_);
goto v___jp_2647_;
}
v___jp_2647_:
{
lean_object* v___x_2648_; lean_object* v___x_2649_; 
v___x_2648_ = lean_box(0);
v___x_2649_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___lam__2(v_inSubst_2450_, v_snd_2407_, v_fst_2406_, v___x_2648_, v___x_2421_, v_fst_2405_);
v___y_2432_ = v___x_2649_;
goto v___jp_2431_;
}
}
}
}
default: 
{
uint8_t v___x_2662_; 
lean_del_object(v___x_2429_);
v___x_2662_ = lean_unbox(v_fst_2427_);
lean_dec(v_fst_2427_);
if (v___x_2662_ == 1)
{
lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; 
v___x_2663_ = lean_array_fget_borrowed(v_snd_2402_, v_fst_2405_);
v___x_2664_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
lean_inc(v___x_2664_);
lean_inc(v___x_2663_);
v___x_2665_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2663_, v___x_2664_);
v___x_2666_ = l_Array_append___redArg(v___x_2421_, v___x_2665_);
lean_dec_ref(v___x_2665_);
v___x_2667_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2668_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2666_;
v___f_2415_ = v___x_2667_;
v___f_2416_ = v___x_2668_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
else
{
lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; lean_object* v___x_2674_; 
v___x_2669_ = lean_array_fget_borrowed(v_snd_2401_, v_fst_2406_);
v___x_2670_ = lean_array_fget_borrowed(v_snd_2402_, v_fst_2405_);
lean_inc(v___x_2669_);
lean_inc(v___x_2670_);
v___x_2671_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff(v___x_2670_, v___x_2669_);
v___x_2672_ = l_Array_append___redArg(v___x_2421_, v___x_2671_);
lean_dec_ref(v___x_2671_);
v___x_2673_ = lean_nat_add(v_fst_2405_, v___x_2422_);
lean_dec(v_fst_2405_);
v___x_2674_ = lean_nat_add(v_fst_2406_, v___x_2422_);
lean_dec(v_fst_2406_);
v___f_2414_ = v___x_2672_;
v___f_2415_ = v___x_2673_;
v___f_2416_ = v___x_2674_;
v___f_2417_ = v_snd_2407_;
goto v___jp_2413_;
}
}
}
}
}
v___jp_2431_:
{
if (lean_obj_tag(v___y_2432_) == 0)
{
lean_object* v_a_2433_; lean_object* v___f_2434_; lean_object* v___n_2435_; lean_object* v___f_2436_; lean_object* v___n_2437_; lean_object* v___f_2438_; lean_object* v___f_2439_; uint8_t v___x_2440_; lean_struct_o_o_o_u8 v___s_2441_; 
lean_dec(v_a_2403_);
v_a_2433_ = lean_ctor_get(v___y_2432_, 0);
lean_inc(v_a_2433_);
lean_dec_ref_known(v___y_2432_, 1);
v___f_2434_ = lean_ctor_get(v_a_2433_, 0);
lean_inc(v___f_2434_);
v___n_2435_ = lean_ctor_get(v_a_2433_, 1);
lean_inc(v___n_2435_);
lean_dec(v_a_2433_);
v___f_2436_ = lean_ctor_get(v___n_2435_, 0);
lean_inc(v___f_2436_);
v___n_2437_ = lean_ctor_get(v___n_2435_, 1);
lean_inc(v___n_2437_);
lean_dec(v___n_2435_);
v___f_2438_ = lean_ctor_get(v___n_2437_, 0);
lean_inc(v___f_2438_);
v___f_2439_ = lean_ctor_get(v___n_2437_, 1);
lean_inc(v___f_2439_);
lean_dec(v___n_2437_);
v___x_2440_ = lean_unbox(v___f_2439_);
lean_dec(v___f_2439_);
v___s_2441_.f0 = v___f_2434_;
v___s_2441_.f1 = v___f_2436_;
v___s_2441_.f2 = v___f_2438_;
v___s_2441_.f3 = v___x_2440_;
return v___s_2441_;
}
else
{
lean_object* v_a_2442_; lean_object* v___f_2443_; lean_object* v___f_2444_; lean_object* v___f_2445_; lean_object* v___f_2446_; lean_object* v___f_2447_; lean_object* v___f_2448_; uint8_t v___x_2449_; 
v_a_2442_ = lean_ctor_get(v___y_2432_, 0);
lean_inc(v_a_2442_);
lean_dec_ref_known(v___y_2432_, 1);
v___f_2443_ = lean_ctor_get(v_a_2442_, 1);
lean_inc(v___f_2443_);
v___f_2444_ = lean_ctor_get(v___f_2443_, 1);
lean_inc(v___f_2444_);
v___f_2445_ = lean_ctor_get(v_a_2442_, 0);
lean_inc(v___f_2445_);
lean_dec(v_a_2442_);
v___f_2446_ = lean_ctor_get(v___f_2443_, 0);
lean_inc(v___f_2446_);
lean_dec(v___f_2443_);
v___f_2447_ = lean_ctor_get(v___f_2444_, 0);
lean_inc(v___f_2447_);
v___f_2448_ = lean_ctor_get(v___f_2444_, 1);
lean_inc(v___f_2448_);
lean_dec(v___f_2444_);
v___x_2449_ = lean_unbox(v___f_2448_);
lean_dec(v___f_2448_);
v___f_2414_ = v___f_2445_;
v___f_2415_ = v___f_2446_;
v___f_2416_ = v___f_2447_;
v___f_2417_ = v___x_2449_;
goto v___jp_2413_;
}
}
}
}
v___jp_2413_:
{
lean_object* v___x_2418_; lean_object* v___x_2419_; 
v___x_2418_ = lean_unsigned_to_nat(1u);
v___x_2419_ = lean_nat_add(v_a_2403_, v___x_2418_);
lean_dec(v_a_2403_);
v_a_2403_ = v___x_2419_;
v_fst_2404_ = v___f_2414_;
v_fst_2405_ = v___f_2415_;
v_fst_2406_ = v___f_2416_;
v_snd_2407_ = v___f_2417_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg(lean_object* v_upperBound_2682_, lean_object* v_diff_2683_, lean_object* v_snd_2684_, lean_object* v_snd_2685_, lean_object* v_a_2686_, lean_object* v_fst_2687_, lean_object* v_fst_2688_, lean_object* v_fst_2689_, uint8_t v_snd_2690_){
_start:
{
lean_struct_o_o_o_u8 v___r_2691_; lean_object* v___f_2692_; lean_object* v___f_2693_; lean_object* v___f_2694_; uint8_t v___f_2695_; lean_object* v___x_2696_; lean_object* v___y_2697_; lean_object* v___y_2698_; lean_object* v___y_2699_; 
v___r_2691_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___unboxed(v_upperBound_2682_, v_diff_2683_, v_snd_2684_, v_snd_2685_, v_a_2686_, v_fst_2687_, v_fst_2688_, v_fst_2689_, v_snd_2690_);
v___f_2692_ = v___r_2691_.f0;
v___f_2693_ = v___r_2691_.f1;
v___f_2694_ = v___r_2691_.f2;
v___f_2695_ = v___r_2691_.f3;
v___x_2696_ = lean_box(v___f_2695_);
v___y_2697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2697_, 0, v___f_2694_);
lean_ctor_set(v___y_2697_, 1, v___x_2696_);
v___y_2698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2698_, 0, v___f_2693_);
lean_ctor_set(v___y_2698_, 1, v___y_2697_);
v___y_2699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2699_, 0, v___f_2692_);
lean_ctor_set(v___y_2699_, 1, v___y_2698_);
return v___y_2699_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___unboxed___boxed(lean_object* v_upperBound_2700_, lean_object* v_diff_2701_, lean_object* v_snd_2702_, lean_object* v_snd_2703_, lean_object* v_a_2704_, lean_object* v_fst_2705_, lean_object* v_fst_2706_, lean_object* v_fst_2707_, lean_object* v_snd_2708_){
_start:
{
size_t v_upperBound_8713__boxed_2709_; size_t v_a_boxed_2710_; uint8_t v_snd_boxed_2711_; lean_struct_o_o_o_u8 v_res_2712_; lean_object* v_r_2713_; 
v_upperBound_8713__boxed_2709_ = lean_unbox_usize(v_upperBound_2700_);
lean_dec(v_upperBound_2700_);
v_a_boxed_2710_ = lean_unbox_usize(v_a_2704_);
lean_dec(v_a_2704_);
v_snd_boxed_2711_ = lean_unbox(v_snd_2708_);
v_res_2712_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___unboxed(v_upperBound_8713__boxed_2709_, v_diff_2701_, v_snd_2702_, v_snd_2703_, v_a_boxed_2710_, v_fst_2705_, v_fst_2706_, v_fst_2707_, v_snd_boxed_2711_);
lean_dec_ref(v_snd_2703_);
lean_dec_ref(v_snd_2702_);
lean_dec_ref(v_diff_2701_);
v_r_2713_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_2713_, 0, v_res_2712_.f0);
lean_ctor_set(v_r_2713_, 1, v_res_2712_.f1);
lean_ctor_set(v_r_2713_, 2, v_res_2712_.f2);
lean_ctor_set(v_r_2713_, 3, lean_box(v_res_2712_.f3));
return v_r_2713_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize___boxed(lean_object* v_upperBound_2714_, lean_object* v_diff_2715_, lean_object* v_snd_2716_, lean_object* v_snd_2717_, lean_object* v_a_2718_, lean_object* v_fst_2719_, lean_object* v_fst_2720_, lean_object* v_fst_2721_, lean_object* v_snd_2722_){
_start:
{
size_t v_upperBound_8917__boxed_2723_; size_t v_a_boxed_2724_; uint8_t v_snd_boxed_2725_; lean_object* v_res_2726_; 
v_upperBound_8917__boxed_2723_ = lean_unbox_usize(v_upperBound_2714_);
lean_dec(v_upperBound_2714_);
v_a_boxed_2724_ = lean_unbox_usize(v_a_2718_);
lean_dec(v_a_2718_);
v_snd_boxed_2725_ = lean_unbox(v_snd_2722_);
v_res_2726_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___usize(v_upperBound_8917__boxed_2723_, v_diff_2715_, v_snd_2716_, v_snd_2717_, v_a_boxed_2724_, v_fst_2719_, v_fst_2720_, v_fst_2721_, v_snd_boxed_2725_);
lean_dec_ref(v_snd_2717_);
lean_dec_ref(v_snd_2716_);
lean_dec_ref(v_diff_2715_);
return v_res_2726_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___unboxed___boxed(lean_object* v_upperBound_2727_, lean_object* v_diff_2728_, lean_object* v_snd_2729_, lean_object* v_snd_2730_, lean_object* v_a_2731_, lean_object* v_fst_2732_, lean_object* v_fst_2733_, lean_object* v_fst_2734_, lean_object* v_snd_2735_){
_start:
{
uint8_t v_snd_boxed_2736_; lean_struct_o_o_o_u8 v_res_2737_; lean_object* v_r_2738_; 
v_snd_boxed_2736_ = lean_unbox(v_snd_2735_);
v_res_2737_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___unboxed(v_upperBound_2727_, v_diff_2728_, v_snd_2729_, v_snd_2730_, v_a_2731_, v_fst_2732_, v_fst_2733_, v_fst_2734_, v_snd_boxed_2736_);
lean_dec_ref(v_snd_2730_);
lean_dec_ref(v_snd_2729_);
lean_dec_ref(v_diff_2728_);
lean_dec(v_upperBound_2727_);
v_r_2738_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_2738_, 0, v_res_2737_.f0);
lean_ctor_set(v_r_2738_, 1, v_res_2737_.f1);
lean_ctor_set(v_r_2738_, 2, v_res_2737_.f2);
lean_ctor_set(v_r_2738_, 3, lean_box(v_res_2737_.f3));
return v_r_2738_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___boxed(lean_object* v_upperBound_2739_, lean_object* v_diff_2740_, lean_object* v_snd_2741_, lean_object* v_snd_2742_, lean_object* v_a_2743_, lean_object* v_fst_2744_, lean_object* v_fst_2745_, lean_object* v_fst_2746_, lean_object* v_snd_2747_){
_start:
{
uint8_t v_snd_boxed_2748_; lean_object* v_res_2749_; 
v_snd_boxed_2748_ = lean_unbox(v_snd_2747_);
v_res_2749_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg(v_upperBound_2739_, v_diff_2740_, v_snd_2741_, v_snd_2742_, v_a_2743_, v_fst_2744_, v_fst_2745_, v_fst_2746_, v_snd_boxed_2748_);
lean_dec_ref(v_snd_2742_);
lean_dec_ref(v_snd_2741_);
lean_dec_ref(v_diff_2740_);
lean_dec(v_upperBound_2739_);
return v_res_2749_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__8(size_t v_sz_2750_, size_t v_i_2751_, lean_object* v_bs_2752_){
_start:
{
uint8_t v___x_2753_; 
v___x_2753_ = lean_usize_dec_lt(v_i_2751_, v_sz_2750_);
if (v___x_2753_ == 0)
{
return v_bs_2752_;
}
else
{
lean_object* v_v_2754_; lean_object* v___x_2755_; lean_object* v_bs_x27_2756_; uint8_t v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; size_t v___x_2760_; size_t v___x_2761_; lean_object* v___x_2762_; 
v_v_2754_ = lean_array_uget(v_bs_2752_, v_i_2751_);
v___x_2755_ = lean_unsigned_to_nat(0u);
v_bs_x27_2756_ = lean_array_uset(v_bs_2752_, v_i_2751_, v___x_2755_);
v___x_2757_ = 0;
v___x_2758_ = lean_box(v___x_2757_);
v___x_2759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2759_, 0, v___x_2758_);
lean_ctor_set(v___x_2759_, 1, v_v_2754_);
v___x_2760_ = ((size_t)1ULL);
v___x_2761_ = lean_usize_add(v_i_2751_, v___x_2760_);
v___x_2762_ = lean_array_uset(v_bs_x27_2756_, v_i_2751_, v___x_2759_);
v_i_2751_ = v___x_2761_;
v_bs_2752_ = v___x_2762_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__8___boxed(lean_object* v_sz_2764_, lean_object* v_i_2765_, lean_object* v_bs_2766_){
_start:
{
size_t v_sz_boxed_2767_; size_t v_i_boxed_2768_; lean_object* v_res_2769_; 
v_sz_boxed_2767_ = lean_unbox_usize(v_sz_2764_);
lean_dec(v_sz_2764_);
v_i_boxed_2768_ = lean_unbox_usize(v_i_2765_);
lean_dec(v_i_2765_);
v_res_2769_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__8(v_sz_boxed_2767_, v_i_boxed_2768_, v_bs_2766_);
return v_res_2769_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg___usize(size_t v___x_2770_, lean_object* v_original_2771_, lean_object* v_fst_2772_, size_t v_snd_2773_){
_start:
{
lean_object* v_snd_2774_; uint8_t v___x_2775_; 
v_snd_2774_ = lean_usize_to_nat(v_snd_2773_);
v___x_2775_ = lean_usize_dec_lt(v_snd_2773_, v___x_2770_);
if (v___x_2775_ == 0)
{
lean_object* v___x_2776_; 
v___x_2776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2776_, 0, v_fst_2772_);
lean_ctor_set(v___x_2776_, 1, v_snd_2774_);
return v___x_2776_;
}
else
{
uint8_t v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; size_t v___x_2782_; size_t v___x_2783_; 
lean_dec(v_snd_2774_);
v___x_2777_ = 1;
v___x_2778_ = lean_array_uget_borrowed(v_original_2771_, v_snd_2773_);
v___x_2779_ = lean_box(v___x_2777_);
lean_inc(v___x_2778_);
v___x_2780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2780_, 0, v___x_2779_);
lean_ctor_set(v___x_2780_, 1, v___x_2778_);
v___x_2781_ = lean_array_push(v_fst_2772_, v___x_2780_);
v___x_2782_ = ((size_t)1ULL);
v___x_2783_ = lean_usize_add(v_snd_2773_, v___x_2782_);
v_fst_2772_ = v___x_2781_;
v_snd_2773_ = v___x_2783_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg(lean_object* v___x_2785_, lean_object* v_original_2786_, lean_object* v_fst_2787_, lean_object* v_snd_2788_){
_start:
{
uint8_t v___x_2800_; 
v___x_2800_ = lean_is_scalar(v___x_2785_);
if (v___x_2800_ == 0)
{
goto v___jp_2789_;
}
else
{
uint8_t v___x_2801_; 
v___x_2801_ = lean_is_scalar(v_snd_2788_);
if (v___x_2801_ == 0)
{
goto v___jp_2789_;
}
else
{
size_t v___x_2802_; size_t v___x_2803_; lean_object* v___x_2804_; 
v___x_2802_ = lean_usize_of_nat(v___x_2785_);
v___x_2803_ = lean_usize_of_nat(v_snd_2788_);
lean_dec(v_snd_2788_);
v___x_2804_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg___usize(v___x_2802_, v_original_2786_, v_fst_2787_, v___x_2803_);
return v___x_2804_;
}
}
v___jp_2789_:
{
uint8_t v___x_2790_; 
v___x_2790_ = lean_nat_dec_lt(v_snd_2788_, v___x_2785_);
if (v___x_2790_ == 0)
{
lean_object* v___x_2791_; 
v___x_2791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2791_, 0, v_fst_2787_);
lean_ctor_set(v___x_2791_, 1, v_snd_2788_);
return v___x_2791_;
}
else
{
uint8_t v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; 
v___x_2792_ = 1;
v___x_2793_ = lean_array_fget_borrowed(v_original_2786_, v_snd_2788_);
v___x_2794_ = lean_box(v___x_2792_);
lean_inc(v___x_2793_);
v___x_2795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2795_, 0, v___x_2794_);
lean_ctor_set(v___x_2795_, 1, v___x_2793_);
v___x_2796_ = lean_array_push(v_fst_2787_, v___x_2795_);
v___x_2797_ = lean_unsigned_to_nat(1u);
v___x_2798_ = lean_nat_add(v_snd_2788_, v___x_2797_);
lean_dec(v_snd_2788_);
v_fst_2787_ = v___x_2796_;
v_snd_2788_ = v___x_2798_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg___usize___boxed(lean_object* v___x_2805_, lean_object* v_original_2806_, lean_object* v_fst_2807_, lean_object* v_snd_2808_){
_start:
{
size_t v___x_9803__boxed_2809_; size_t v_snd_boxed_2810_; lean_object* v_res_2811_; 
v___x_9803__boxed_2809_ = lean_unbox_usize(v___x_2805_);
lean_dec(v___x_2805_);
v_snd_boxed_2810_ = lean_unbox_usize(v_snd_2808_);
lean_dec(v_snd_2808_);
v_res_2811_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg___usize(v___x_9803__boxed_2809_, v_original_2806_, v_fst_2807_, v_snd_boxed_2810_);
lean_dec_ref(v_original_2806_);
return v_res_2811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg___boxed(lean_object* v___x_2812_, lean_object* v_original_2813_, lean_object* v_fst_2814_, lean_object* v_snd_2815_){
_start:
{
lean_object* v_res_2816_; 
v_res_2816_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg(v___x_2812_, v_original_2813_, v_fst_2814_, v_snd_2815_);
lean_dec_ref(v_original_2813_);
lean_dec(v___x_2812_);
return v_res_2816_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__7(lean_object* v_x_2817_, lean_object* v_x_2818_){
_start:
{
if (lean_obj_tag(v_x_2818_) == 0)
{
lean_inc(v_x_2817_);
return v_x_2817_;
}
else
{
lean_object* v_key_2819_; lean_object* v_value_2820_; lean_object* v_tail_2821_; lean_object* v___x_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; 
v_key_2819_ = lean_ctor_get(v_x_2818_, 0);
v_value_2820_ = lean_ctor_get(v_x_2818_, 1);
v_tail_2821_ = lean_ctor_get(v_x_2818_, 2);
v___x_2822_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__7(v_x_2817_, v_tail_2821_);
lean_inc(v_value_2820_);
lean_inc(v_key_2819_);
v___x_2823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2823_, 0, v_key_2819_);
lean_ctor_set(v___x_2823_, 1, v_value_2820_);
v___x_2824_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2824_, 0, v___x_2823_);
lean_ctor_set(v___x_2824_, 1, v___x_2822_);
return v___x_2824_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__7___boxed(lean_object* v_x_2825_, lean_object* v_x_2826_){
_start:
{
lean_object* v_res_2827_; 
v_res_2827_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__7(v_x_2825_, v_x_2826_);
lean_dec(v_x_2826_);
lean_dec(v_x_2825_);
return v_res_2827_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__8(lean_object* v_as_2828_, size_t v_i_2829_, size_t v_stop_2830_, lean_object* v_b_2831_){
_start:
{
uint8_t v___x_2832_; 
v___x_2832_ = lean_usize_dec_eq(v_i_2829_, v_stop_2830_);
if (v___x_2832_ == 0)
{
size_t v___x_2833_; size_t v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; 
v___x_2833_ = ((size_t)1ULL);
v___x_2834_ = lean_usize_sub(v_i_2829_, v___x_2833_);
v___x_2835_ = lean_array_uget_borrowed(v_as_2828_, v___x_2834_);
v___x_2836_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__7(v_b_2831_, v___x_2835_);
lean_dec(v_b_2831_);
v_i_2829_ = v___x_2834_;
v_b_2831_ = v___x_2836_;
goto _start;
}
else
{
return v_b_2831_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__8___boxed(lean_object* v_as_2838_, lean_object* v_i_2839_, lean_object* v_stop_2840_, lean_object* v_b_2841_){
_start:
{
size_t v_i_boxed_2842_; size_t v_stop_boxed_2843_; lean_object* v_res_2844_; 
v_i_boxed_2842_ = lean_unbox_usize(v_i_2839_);
lean_dec(v_i_2839_);
v_stop_boxed_2843_ = lean_unbox_usize(v_stop_2840_);
lean_dec(v_stop_2840_);
v_res_2844_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__8(v_as_2838_, v_i_boxed_2842_, v_stop_boxed_2843_, v_b_2841_);
lean_dec_ref(v_as_2838_);
return v_res_2844_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__4_spec__6(lean_object* v_left_2845_, lean_object* v_right_2846_, lean_object* v_pref_2847_){
_start:
{
lean_object* v_start_2848_; lean_object* v_stop_2849_; lean_object* v_i_2850_; lean_object* v___x_2856_; uint8_t v___x_2857_; 
v_start_2848_ = lean_ctor_get(v_left_2845_, 1);
v_stop_2849_ = lean_ctor_get(v_left_2845_, 2);
v_i_2850_ = lean_array_get_size(v_pref_2847_);
v___x_2856_ = lean_nat_sub(v_stop_2849_, v_start_2848_);
v___x_2857_ = lean_nat_dec_lt(v_i_2850_, v___x_2856_);
lean_dec(v___x_2856_);
if (v___x_2857_ == 0)
{
goto v___jp_2851_;
}
else
{
lean_object* v_start_2858_; lean_object* v_stop_2859_; lean_object* v___x_2860_; uint8_t v___x_2861_; 
v_start_2858_ = lean_ctor_get(v_right_2846_, 1);
v_stop_2859_ = lean_ctor_get(v_right_2846_, 2);
v___x_2860_ = lean_nat_sub(v_stop_2859_, v_start_2858_);
v___x_2861_ = lean_nat_dec_lt(v_i_2850_, v___x_2860_);
lean_dec(v___x_2860_);
if (v___x_2861_ == 0)
{
goto v___jp_2851_;
}
else
{
lean_object* v___x_2862_; lean_object* v___x_2863_; uint8_t v___x_2864_; 
v___x_2862_ = l_Subarray_get___redArg(v_left_2845_, v_i_2850_);
v___x_2863_ = l_Subarray_get___redArg(v_right_2846_, v_i_2850_);
v___x_2864_ = lean_string_dec_eq(v___x_2862_, v___x_2863_);
lean_dec(v___x_2863_);
if (v___x_2864_ == 0)
{
lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; 
lean_dec(v___x_2862_);
v___x_2865_ = l_Subarray_drop___redArg(v_left_2845_, v_i_2850_);
v___x_2866_ = l_Subarray_drop___redArg(v_right_2846_, v_i_2850_);
v___x_2867_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2867_, 0, v___x_2865_);
lean_ctor_set(v___x_2867_, 1, v___x_2866_);
v___x_2868_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2868_, 0, v_pref_2847_);
lean_ctor_set(v___x_2868_, 1, v___x_2867_);
return v___x_2868_;
}
else
{
lean_object* v___x_2869_; 
v___x_2869_ = lean_array_push(v_pref_2847_, v___x_2862_);
v_pref_2847_ = v___x_2869_;
goto _start;
}
}
}
v___jp_2851_:
{
lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; lean_object* v___x_2855_; 
v___x_2852_ = l_Subarray_drop___redArg(v_left_2845_, v_i_2850_);
v___x_2853_ = l_Subarray_drop___redArg(v_right_2846_, v_i_2850_);
v___x_2854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2854_, 0, v___x_2852_);
lean_ctor_set(v___x_2854_, 1, v___x_2853_);
v___x_2855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2855_, 0, v_pref_2847_);
lean_ctor_set(v___x_2855_, 1, v___x_2854_);
return v___x_2855_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__4(lean_object* v_left_2871_, lean_object* v_right_2872_){
_start:
{
lean_object* v___x_2873_; lean_object* v___x_2874_; 
v___x_2873_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___closed__0));
v___x_2874_ = l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__4_spec__6(v_left_2871_, v_right_2872_, v___x_2873_);
return v___x_2874_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___redArg(lean_object* v_a_2875_, lean_object* v_x_2876_){
_start:
{
if (lean_obj_tag(v_x_2876_) == 0)
{
lean_object* v___x_2877_; 
v___x_2877_ = lean_box(0);
return v___x_2877_;
}
else
{
lean_object* v_key_2878_; lean_object* v_value_2879_; lean_object* v_tail_2880_; uint8_t v___x_2881_; 
v_key_2878_ = lean_ctor_get(v_x_2876_, 0);
v_value_2879_ = lean_ctor_get(v_x_2876_, 1);
v_tail_2880_ = lean_ctor_get(v_x_2876_, 2);
v___x_2881_ = lean_string_dec_eq(v_key_2878_, v_a_2875_);
if (v___x_2881_ == 0)
{
v_x_2876_ = v_tail_2880_;
goto _start;
}
else
{
lean_object* v___x_2883_; 
lean_inc(v_value_2879_);
v___x_2883_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2883_, 0, v_value_2879_);
return v___x_2883_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___redArg___boxed(lean_object* v_a_2884_, lean_object* v_x_2885_){
_start:
{
lean_object* v_res_2886_; 
v_res_2886_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___redArg(v_a_2884_, v_x_2885_);
lean_dec(v_x_2885_);
lean_dec_ref(v_a_2884_);
return v_res_2886_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___redArg(lean_object* v_m_2887_, lean_object* v_a_2888_){
_start:
{
lean_object* v_buckets_2889_; lean_object* v___x_2890_; uint64_t v___x_2891_; uint64_t v___x_2892_; uint64_t v___x_2893_; uint64_t v_fold_2894_; uint64_t v___x_2895_; uint64_t v___x_2896_; uint64_t v___x_2897_; size_t v___x_2898_; size_t v___x_2899_; size_t v___x_2900_; size_t v___x_2901_; size_t v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; 
v_buckets_2889_ = lean_ctor_get(v_m_2887_, 1);
v___x_2890_ = lean_array_get_size(v_buckets_2889_);
v___x_2891_ = lean_string_hash(v_a_2888_);
v___x_2892_ = 32ULL;
v___x_2893_ = lean_uint64_shift_right(v___x_2891_, v___x_2892_);
v_fold_2894_ = lean_uint64_xor(v___x_2891_, v___x_2893_);
v___x_2895_ = 16ULL;
v___x_2896_ = lean_uint64_shift_right(v_fold_2894_, v___x_2895_);
v___x_2897_ = lean_uint64_xor(v_fold_2894_, v___x_2896_);
v___x_2898_ = lean_uint64_to_usize(v___x_2897_);
v___x_2899_ = lean_usize_of_nat(v___x_2890_);
v___x_2900_ = ((size_t)1ULL);
v___x_2901_ = lean_usize_sub(v___x_2899_, v___x_2900_);
v___x_2902_ = lean_usize_land(v___x_2898_, v___x_2901_);
v___x_2903_ = lean_array_uget_borrowed(v_buckets_2889_, v___x_2902_);
v___x_2904_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___redArg(v_a_2888_, v___x_2903_);
return v___x_2904_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___redArg___boxed(lean_object* v_m_2905_, lean_object* v_a_2906_){
_start:
{
lean_object* v_res_2907_; 
v_res_2907_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___redArg(v_m_2905_, v_a_2906_);
lean_dec_ref(v_a_2906_);
lean_dec_ref(v_m_2905_);
return v_res_2907_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28_spec__29___redArg(lean_object* v_x_2908_, lean_object* v_x_2909_){
_start:
{
if (lean_obj_tag(v_x_2909_) == 0)
{
return v_x_2908_;
}
else
{
lean_object* v_key_2910_; lean_object* v_value_2911_; lean_object* v_tail_2912_; lean_object* v___x_2914_; uint8_t v_isShared_2915_; uint8_t v_isSharedCheck_2935_; 
v_key_2910_ = lean_ctor_get(v_x_2909_, 0);
v_value_2911_ = lean_ctor_get(v_x_2909_, 1);
v_tail_2912_ = lean_ctor_get(v_x_2909_, 2);
v_isSharedCheck_2935_ = !lean_is_exclusive(v_x_2909_);
if (v_isSharedCheck_2935_ == 0)
{
v___x_2914_ = v_x_2909_;
v_isShared_2915_ = v_isSharedCheck_2935_;
goto v_resetjp_2913_;
}
else
{
lean_inc(v_tail_2912_);
lean_inc(v_value_2911_);
lean_inc(v_key_2910_);
lean_dec(v_x_2909_);
v___x_2914_ = lean_box(0);
v_isShared_2915_ = v_isSharedCheck_2935_;
goto v_resetjp_2913_;
}
v_resetjp_2913_:
{
lean_object* v___x_2916_; uint64_t v___x_2917_; uint64_t v___x_2918_; uint64_t v___x_2919_; uint64_t v_fold_2920_; uint64_t v___x_2921_; uint64_t v___x_2922_; uint64_t v___x_2923_; size_t v___x_2924_; size_t v___x_2925_; size_t v___x_2926_; size_t v___x_2927_; size_t v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2931_; 
v___x_2916_ = lean_array_get_size(v_x_2908_);
v___x_2917_ = lean_string_hash(v_key_2910_);
v___x_2918_ = 32ULL;
v___x_2919_ = lean_uint64_shift_right(v___x_2917_, v___x_2918_);
v_fold_2920_ = lean_uint64_xor(v___x_2917_, v___x_2919_);
v___x_2921_ = 16ULL;
v___x_2922_ = lean_uint64_shift_right(v_fold_2920_, v___x_2921_);
v___x_2923_ = lean_uint64_xor(v_fold_2920_, v___x_2922_);
v___x_2924_ = lean_uint64_to_usize(v___x_2923_);
v___x_2925_ = lean_usize_of_nat(v___x_2916_);
v___x_2926_ = ((size_t)1ULL);
v___x_2927_ = lean_usize_sub(v___x_2925_, v___x_2926_);
v___x_2928_ = lean_usize_land(v___x_2924_, v___x_2927_);
v___x_2929_ = lean_array_uget_borrowed(v_x_2908_, v___x_2928_);
lean_inc(v___x_2929_);
if (v_isShared_2915_ == 0)
{
lean_ctor_set(v___x_2914_, 2, v___x_2929_);
v___x_2931_ = v___x_2914_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2934_; 
v_reuseFailAlloc_2934_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2934_, 0, v_key_2910_);
lean_ctor_set(v_reuseFailAlloc_2934_, 1, v_value_2911_);
lean_ctor_set(v_reuseFailAlloc_2934_, 2, v___x_2929_);
v___x_2931_ = v_reuseFailAlloc_2934_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
lean_object* v___x_2932_; 
v___x_2932_ = lean_array_uset(v_x_2908_, v___x_2928_, v___x_2931_);
v_x_2908_ = v___x_2932_;
v_x_2909_ = v_tail_2912_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg___usize(size_t v_i_2936_, lean_object* v_source_2937_, lean_object* v_target_2938_){
_start:
{
size_t v___x_2939_; uint8_t v___x_2940_; 
v___x_2939_ = lean_array_size(v_source_2937_);
v___x_2940_ = lean_usize_dec_lt(v_i_2936_, v___x_2939_);
if (v___x_2940_ == 0)
{
lean_dec_ref(v_source_2937_);
return v_target_2938_;
}
else
{
lean_object* v_es_2941_; lean_object* v___x_2942_; lean_object* v_source_2943_; lean_object* v_target_2944_; size_t v___x_2945_; size_t v___x_2946_; 
v_es_2941_ = lean_array_uget(v_source_2937_, v_i_2936_);
v___x_2942_ = lean_box(0);
v_source_2943_ = lean_array_uset(v_source_2937_, v_i_2936_, v___x_2942_);
v_target_2944_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28_spec__29___redArg(v_target_2938_, v_es_2941_);
v___x_2945_ = ((size_t)1ULL);
v___x_2946_ = lean_usize_add(v_i_2936_, v___x_2945_);
v_i_2936_ = v___x_2946_;
v_source_2937_ = v_source_2943_;
v_target_2938_ = v_target_2944_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg(lean_object* v_i_2948_, lean_object* v_source_2949_, lean_object* v_target_2950_){
_start:
{
uint8_t v___x_2951_; 
v___x_2951_ = lean_is_scalar(v_i_2948_);
if (v___x_2951_ == 0)
{
lean_object* v___x_2952_; uint8_t v___x_2953_; 
v___x_2952_ = lean_array_get_size(v_source_2949_);
v___x_2953_ = lean_nat_dec_lt(v_i_2948_, v___x_2952_);
if (v___x_2953_ == 0)
{
lean_dec_ref(v_source_2949_);
lean_dec(v_i_2948_);
return v_target_2950_;
}
else
{
lean_object* v_es_2954_; lean_object* v___x_2955_; lean_object* v_source_2956_; lean_object* v_target_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; 
v_es_2954_ = lean_array_fget(v_source_2949_, v_i_2948_);
v___x_2955_ = lean_box(0);
v_source_2956_ = lean_array_fset(v_source_2949_, v_i_2948_, v___x_2955_);
v_target_2957_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28_spec__29___redArg(v_target_2950_, v_es_2954_);
v___x_2958_ = lean_unsigned_to_nat(1u);
v___x_2959_ = lean_nat_add(v_i_2948_, v___x_2958_);
lean_dec(v_i_2948_);
v_i_2948_ = v___x_2959_;
v_source_2949_ = v_source_2956_;
v_target_2950_ = v_target_2957_;
goto _start;
}
}
else
{
size_t v___x_2961_; lean_object* v___x_2962_; 
v___x_2961_ = lean_usize_of_nat(v_i_2948_);
lean_dec(v_i_2948_);
v___x_2962_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg___usize(v___x_2961_, v_source_2949_, v_target_2950_);
return v___x_2962_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg___usize___boxed(lean_object* v_i_2963_, lean_object* v_source_2964_, lean_object* v_target_2965_){
_start:
{
size_t v_i_boxed_2966_; lean_object* v_res_2967_; 
v_i_boxed_2966_ = lean_unbox_usize(v_i_2963_);
lean_dec(v_i_2963_);
v_res_2967_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg___usize(v_i_boxed_2966_, v_source_2964_, v_target_2965_);
return v_res_2967_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23___redArg(lean_object* v_data_2968_){
_start:
{
lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v_nbuckets_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; 
v___x_2969_ = lean_array_get_size(v_data_2968_);
v___x_2970_ = lean_unsigned_to_nat(2u);
v_nbuckets_2971_ = lean_nat_mul(v___x_2969_, v___x_2970_);
v___x_2972_ = lean_unsigned_to_nat(0u);
v___x_2973_ = lean_box(0);
v___x_2974_ = lean_mk_array(v_nbuckets_2971_, v___x_2973_);
v___x_2975_ = lean_array_propagate_mark(v_data_2968_, v___x_2974_);
v___x_2976_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg(v___x_2972_, v_data_2968_, v___x_2975_);
return v___x_2976_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__24___redArg(lean_object* v_a_2977_, lean_object* v_b_2978_, lean_object* v_x_2979_){
_start:
{
if (lean_obj_tag(v_x_2979_) == 0)
{
lean_dec(v_b_2978_);
lean_dec_ref(v_a_2977_);
return v_x_2979_;
}
else
{
lean_object* v_key_2980_; lean_object* v_value_2981_; lean_object* v_tail_2982_; lean_object* v___x_2984_; uint8_t v_isShared_2985_; uint8_t v_isSharedCheck_2994_; 
v_key_2980_ = lean_ctor_get(v_x_2979_, 0);
v_value_2981_ = lean_ctor_get(v_x_2979_, 1);
v_tail_2982_ = lean_ctor_get(v_x_2979_, 2);
v_isSharedCheck_2994_ = !lean_is_exclusive(v_x_2979_);
if (v_isSharedCheck_2994_ == 0)
{
v___x_2984_ = v_x_2979_;
v_isShared_2985_ = v_isSharedCheck_2994_;
goto v_resetjp_2983_;
}
else
{
lean_inc(v_tail_2982_);
lean_inc(v_value_2981_);
lean_inc(v_key_2980_);
lean_dec(v_x_2979_);
v___x_2984_ = lean_box(0);
v_isShared_2985_ = v_isSharedCheck_2994_;
goto v_resetjp_2983_;
}
v_resetjp_2983_:
{
uint8_t v___x_2986_; 
v___x_2986_ = lean_string_dec_eq(v_key_2980_, v_a_2977_);
if (v___x_2986_ == 0)
{
lean_object* v___x_2987_; lean_object* v___x_2989_; 
v___x_2987_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__24___redArg(v_a_2977_, v_b_2978_, v_tail_2982_);
if (v_isShared_2985_ == 0)
{
lean_ctor_set(v___x_2984_, 2, v___x_2987_);
v___x_2989_ = v___x_2984_;
goto v_reusejp_2988_;
}
else
{
lean_object* v_reuseFailAlloc_2990_; 
v_reuseFailAlloc_2990_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2990_, 0, v_key_2980_);
lean_ctor_set(v_reuseFailAlloc_2990_, 1, v_value_2981_);
lean_ctor_set(v_reuseFailAlloc_2990_, 2, v___x_2987_);
v___x_2989_ = v_reuseFailAlloc_2990_;
goto v_reusejp_2988_;
}
v_reusejp_2988_:
{
return v___x_2989_;
}
}
else
{
lean_object* v___x_2992_; 
lean_dec(v_value_2981_);
lean_dec(v_key_2980_);
if (v_isShared_2985_ == 0)
{
lean_ctor_set(v___x_2984_, 1, v_b_2978_);
lean_ctor_set(v___x_2984_, 0, v_a_2977_);
v___x_2992_ = v___x_2984_;
goto v_reusejp_2991_;
}
else
{
lean_object* v_reuseFailAlloc_2993_; 
v_reuseFailAlloc_2993_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2993_, 0, v_a_2977_);
lean_ctor_set(v_reuseFailAlloc_2993_, 1, v_b_2978_);
lean_ctor_set(v_reuseFailAlloc_2993_, 2, v_tail_2982_);
v___x_2992_ = v_reuseFailAlloc_2993_;
goto v_reusejp_2991_;
}
v_reusejp_2991_:
{
return v___x_2992_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___redArg(lean_object* v_a_2995_, lean_object* v_x_2996_){
_start:
{
if (lean_obj_tag(v_x_2996_) == 0)
{
uint8_t v___x_2997_; 
v___x_2997_ = 0;
return v___x_2997_;
}
else
{
lean_object* v_key_2998_; lean_object* v_tail_2999_; uint8_t v___x_3000_; 
v_key_2998_ = lean_ctor_get(v_x_2996_, 0);
v_tail_2999_ = lean_ctor_get(v_x_2996_, 2);
v___x_3000_ = lean_string_dec_eq(v_key_2998_, v_a_2995_);
if (v___x_3000_ == 0)
{
v_x_2996_ = v_tail_2999_;
goto _start;
}
else
{
return v___x_3000_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___redArg___boxed(lean_object* v_a_3002_, lean_object* v_x_3003_){
_start:
{
uint8_t v_res_3004_; lean_object* v_r_3005_; 
v_res_3004_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___redArg(v_a_3002_, v_x_3003_);
lean_dec(v_x_3003_);
lean_dec_ref(v_a_3002_);
v_r_3005_ = lean_box(v_res_3004_);
return v_r_3005_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14___redArg(lean_object* v_m_3006_, lean_object* v_a_3007_, lean_object* v_b_3008_){
_start:
{
lean_object* v_size_3009_; lean_object* v_buckets_3010_; lean_object* v___x_3012_; uint8_t v_isShared_3013_; uint8_t v_isSharedCheck_3053_; 
v_size_3009_ = lean_ctor_get(v_m_3006_, 0);
v_buckets_3010_ = lean_ctor_get(v_m_3006_, 1);
v_isSharedCheck_3053_ = !lean_is_exclusive(v_m_3006_);
if (v_isSharedCheck_3053_ == 0)
{
v___x_3012_ = v_m_3006_;
v_isShared_3013_ = v_isSharedCheck_3053_;
goto v_resetjp_3011_;
}
else
{
lean_inc(v_buckets_3010_);
lean_inc(v_size_3009_);
lean_dec(v_m_3006_);
v___x_3012_ = lean_box(0);
v_isShared_3013_ = v_isSharedCheck_3053_;
goto v_resetjp_3011_;
}
v_resetjp_3011_:
{
lean_object* v___x_3014_; uint64_t v___x_3015_; uint64_t v___x_3016_; uint64_t v___x_3017_; uint64_t v_fold_3018_; uint64_t v___x_3019_; uint64_t v___x_3020_; uint64_t v___x_3021_; size_t v___x_3022_; size_t v___x_3023_; size_t v___x_3024_; size_t v___x_3025_; size_t v___x_3026_; lean_object* v_bkt_3027_; uint8_t v___x_3028_; 
v___x_3014_ = lean_array_get_size(v_buckets_3010_);
v___x_3015_ = lean_string_hash(v_a_3007_);
v___x_3016_ = 32ULL;
v___x_3017_ = lean_uint64_shift_right(v___x_3015_, v___x_3016_);
v_fold_3018_ = lean_uint64_xor(v___x_3015_, v___x_3017_);
v___x_3019_ = 16ULL;
v___x_3020_ = lean_uint64_shift_right(v_fold_3018_, v___x_3019_);
v___x_3021_ = lean_uint64_xor(v_fold_3018_, v___x_3020_);
v___x_3022_ = lean_uint64_to_usize(v___x_3021_);
v___x_3023_ = lean_usize_of_nat(v___x_3014_);
v___x_3024_ = ((size_t)1ULL);
v___x_3025_ = lean_usize_sub(v___x_3023_, v___x_3024_);
v___x_3026_ = lean_usize_land(v___x_3022_, v___x_3025_);
v_bkt_3027_ = lean_array_uget_borrowed(v_buckets_3010_, v___x_3026_);
v___x_3028_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___redArg(v_a_3007_, v_bkt_3027_);
if (v___x_3028_ == 0)
{
lean_object* v___x_3029_; lean_object* v_size_x27_3030_; lean_object* v___x_3031_; lean_object* v_buckets_x27_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; uint8_t v___x_3038_; 
v___x_3029_ = lean_unsigned_to_nat(1u);
v_size_x27_3030_ = lean_nat_add(v_size_3009_, v___x_3029_);
lean_dec(v_size_3009_);
lean_inc(v_bkt_3027_);
v___x_3031_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3031_, 0, v_a_3007_);
lean_ctor_set(v___x_3031_, 1, v_b_3008_);
lean_ctor_set(v___x_3031_, 2, v_bkt_3027_);
v_buckets_x27_3032_ = lean_array_uset(v_buckets_3010_, v___x_3026_, v___x_3031_);
v___x_3033_ = lean_unsigned_to_nat(4u);
v___x_3034_ = lean_nat_mul(v_size_x27_3030_, v___x_3033_);
v___x_3035_ = lean_unsigned_to_nat(3u);
v___x_3036_ = lean_nat_div(v___x_3034_, v___x_3035_);
lean_dec(v___x_3034_);
v___x_3037_ = lean_array_get_size(v_buckets_x27_3032_);
v___x_3038_ = lean_nat_dec_le(v___x_3036_, v___x_3037_);
lean_dec(v___x_3036_);
if (v___x_3038_ == 0)
{
lean_object* v_val_3039_; lean_object* v___x_3041_; 
v_val_3039_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23___redArg(v_buckets_x27_3032_);
if (v_isShared_3013_ == 0)
{
lean_ctor_set(v___x_3012_, 1, v_val_3039_);
lean_ctor_set(v___x_3012_, 0, v_size_x27_3030_);
v___x_3041_ = v___x_3012_;
goto v_reusejp_3040_;
}
else
{
lean_object* v_reuseFailAlloc_3042_; 
v_reuseFailAlloc_3042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3042_, 0, v_size_x27_3030_);
lean_ctor_set(v_reuseFailAlloc_3042_, 1, v_val_3039_);
v___x_3041_ = v_reuseFailAlloc_3042_;
goto v_reusejp_3040_;
}
v_reusejp_3040_:
{
return v___x_3041_;
}
}
else
{
lean_object* v___x_3044_; 
if (v_isShared_3013_ == 0)
{
lean_ctor_set(v___x_3012_, 1, v_buckets_x27_3032_);
lean_ctor_set(v___x_3012_, 0, v_size_x27_3030_);
v___x_3044_ = v___x_3012_;
goto v_reusejp_3043_;
}
else
{
lean_object* v_reuseFailAlloc_3045_; 
v_reuseFailAlloc_3045_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3045_, 0, v_size_x27_3030_);
lean_ctor_set(v_reuseFailAlloc_3045_, 1, v_buckets_x27_3032_);
v___x_3044_ = v_reuseFailAlloc_3045_;
goto v_reusejp_3043_;
}
v_reusejp_3043_:
{
return v___x_3044_;
}
}
}
else
{
lean_object* v___x_3046_; lean_object* v_buckets_x27_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3051_; 
lean_inc(v_bkt_3027_);
v___x_3046_ = lean_box(0);
v_buckets_x27_3047_ = lean_array_uset(v_buckets_3010_, v___x_3026_, v___x_3046_);
v___x_3048_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__24___redArg(v_a_3007_, v_b_3008_, v_bkt_3027_);
v___x_3049_ = lean_array_uset(v_buckets_x27_3047_, v___x_3026_, v___x_3048_);
if (v_isShared_3013_ == 0)
{
lean_ctor_set(v___x_3012_, 1, v___x_3049_);
v___x_3051_ = v___x_3012_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3052_; 
v_reuseFailAlloc_3052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3052_, 0, v_size_3009_);
lean_ctor_set(v_reuseFailAlloc_3052_, 1, v___x_3049_);
v___x_3051_ = v_reuseFailAlloc_3052_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
return v___x_3051_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9___redArg(lean_object* v_histogram_3054_, lean_object* v_index_3055_, lean_object* v_val_3056_){
_start:
{
lean_object* v___x_3057_; 
v___x_3057_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___redArg(v_histogram_3054_, v_val_3056_);
if (lean_obj_tag(v___x_3057_) == 0)
{
lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; 
v___x_3058_ = lean_unsigned_to_nat(0u);
v___x_3059_ = lean_box(0);
v___x_3060_ = lean_unsigned_to_nat(1u);
v___x_3061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3061_, 0, v_index_3055_);
v___x_3062_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3062_, 0, v___x_3058_);
lean_ctor_set(v___x_3062_, 1, v___x_3059_);
lean_ctor_set(v___x_3062_, 2, v___x_3060_);
lean_ctor_set(v___x_3062_, 3, v___x_3061_);
v___x_3063_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14___redArg(v_histogram_3054_, v_val_3056_, v___x_3062_);
return v___x_3063_;
}
else
{
lean_object* v_val_3064_; lean_object* v___x_3066_; uint8_t v_isShared_3067_; uint8_t v_isSharedCheck_3085_; 
v_val_3064_ = lean_ctor_get(v___x_3057_, 0);
v_isSharedCheck_3085_ = !lean_is_exclusive(v___x_3057_);
if (v_isSharedCheck_3085_ == 0)
{
v___x_3066_ = v___x_3057_;
v_isShared_3067_ = v_isSharedCheck_3085_;
goto v_resetjp_3065_;
}
else
{
lean_inc(v_val_3064_);
lean_dec(v___x_3057_);
v___x_3066_ = lean_box(0);
v_isShared_3067_ = v_isSharedCheck_3085_;
goto v_resetjp_3065_;
}
v_resetjp_3065_:
{
lean_object* v_leftCount_3068_; lean_object* v_leftIndex_3069_; lean_object* v___x_3071_; uint8_t v_isShared_3072_; uint8_t v_isSharedCheck_3082_; 
v_leftCount_3068_ = lean_ctor_get(v_val_3064_, 0);
v_leftIndex_3069_ = lean_ctor_get(v_val_3064_, 1);
v_isSharedCheck_3082_ = !lean_is_exclusive(v_val_3064_);
if (v_isSharedCheck_3082_ == 0)
{
lean_object* v_unused_3083_; lean_object* v_unused_3084_; 
v_unused_3083_ = lean_ctor_get(v_val_3064_, 3);
lean_dec(v_unused_3083_);
v_unused_3084_ = lean_ctor_get(v_val_3064_, 2);
lean_dec(v_unused_3084_);
v___x_3071_ = v_val_3064_;
v_isShared_3072_ = v_isSharedCheck_3082_;
goto v_resetjp_3070_;
}
else
{
lean_inc(v_leftIndex_3069_);
lean_inc(v_leftCount_3068_);
lean_dec(v_val_3064_);
v___x_3071_ = lean_box(0);
v_isShared_3072_ = v_isSharedCheck_3082_;
goto v_resetjp_3070_;
}
v_resetjp_3070_:
{
lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3076_; 
v___x_3073_ = lean_unsigned_to_nat(1u);
v___x_3074_ = lean_nat_add(v_leftCount_3068_, v___x_3073_);
if (v_isShared_3067_ == 0)
{
lean_ctor_set(v___x_3066_, 0, v_index_3055_);
v___x_3076_ = v___x_3066_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3081_; 
v_reuseFailAlloc_3081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3081_, 0, v_index_3055_);
v___x_3076_ = v_reuseFailAlloc_3081_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
lean_object* v___x_3078_; 
if (v_isShared_3072_ == 0)
{
lean_ctor_set(v___x_3071_, 3, v___x_3076_);
lean_ctor_set(v___x_3071_, 2, v___x_3074_);
v___x_3078_ = v___x_3071_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v_leftCount_3068_);
lean_ctor_set(v_reuseFailAlloc_3080_, 1, v_leftIndex_3069_);
lean_ctor_set(v_reuseFailAlloc_3080_, 2, v___x_3074_);
lean_ctor_set(v_reuseFailAlloc_3080_, 3, v___x_3076_);
v___x_3078_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
lean_object* v___x_3079_; 
v___x_3079_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14___redArg(v_histogram_3054_, v_val_3056_, v___x_3078_);
return v___x_3079_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg___usize(size_t v_upperBound_3086_, size_t v___x_3087_, lean_object* v_fst_3088_, size_t v___x_3089_, size_t v_a_3090_, lean_object* v_b_3091_){
_start:
{
lean_object* v_a_3092_; uint8_t v___x_3093_; 
v_a_3092_ = lean_usize_to_nat(v_a_3090_);
v___x_3093_ = lean_usize_dec_lt(v_a_3090_, v_upperBound_3086_);
if (v___x_3093_ == 0)
{
lean_dec(v_a_3092_);
return v_b_3091_;
}
else
{
lean_object* v___x_3094_; lean_object* v___x_3095_; size_t v___x_3096_; size_t v___x_3097_; 
v___x_3094_ = l_Subarray_get___redArg(v_fst_3088_, v_a_3092_);
v___x_3095_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9___redArg(v_b_3091_, v_a_3092_, v___x_3094_);
v___x_3096_ = ((size_t)1ULL);
v___x_3097_ = lean_usize_add(v_a_3090_, v___x_3096_);
v_a_3090_ = v___x_3097_;
v_b_3091_ = v___x_3095_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg(lean_object* v_upperBound_3099_, lean_object* v___x_3100_, lean_object* v_fst_3101_, lean_object* v___x_3102_, lean_object* v_a_3103_, lean_object* v_b_3104_){
_start:
{
uint8_t v___x_3112_; 
v___x_3112_ = lean_is_scalar(v_upperBound_3099_);
if (v___x_3112_ == 0)
{
goto v___jp_3105_;
}
else
{
uint8_t v___x_3113_; 
v___x_3113_ = lean_is_scalar(v___x_3100_);
if (v___x_3113_ == 0)
{
goto v___jp_3105_;
}
else
{
uint8_t v___x_3114_; 
v___x_3114_ = lean_is_scalar(v___x_3102_);
if (v___x_3114_ == 0)
{
goto v___jp_3105_;
}
else
{
uint8_t v___x_3115_; 
v___x_3115_ = lean_is_scalar(v_a_3103_);
if (v___x_3115_ == 0)
{
goto v___jp_3105_;
}
else
{
size_t v___x_3116_; size_t v___x_3117_; size_t v___x_3118_; size_t v___x_3119_; lean_object* v___x_3120_; 
v___x_3116_ = lean_usize_of_nat(v_upperBound_3099_);
v___x_3117_ = lean_usize_of_nat(v___x_3100_);
v___x_3118_ = lean_usize_of_nat(v___x_3102_);
v___x_3119_ = lean_usize_of_nat(v_a_3103_);
lean_dec(v_a_3103_);
v___x_3120_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg___usize(v___x_3116_, v___x_3117_, v_fst_3101_, v___x_3118_, v___x_3119_, v_b_3104_);
return v___x_3120_;
}
}
}
}
v___jp_3105_:
{
uint8_t v___x_3106_; 
v___x_3106_ = lean_nat_dec_lt(v_a_3103_, v_upperBound_3099_);
if (v___x_3106_ == 0)
{
lean_dec(v_a_3103_);
return v_b_3104_;
}
else
{
lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v___x_3110_; 
v___x_3107_ = l_Subarray_get___redArg(v_fst_3101_, v_a_3103_);
lean_inc(v_a_3103_);
v___x_3108_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9___redArg(v_b_3104_, v_a_3103_, v___x_3107_);
v___x_3109_ = lean_unsigned_to_nat(1u);
v___x_3110_ = lean_nat_add(v_a_3103_, v___x_3109_);
lean_dec(v_a_3103_);
v_a_3103_ = v___x_3110_;
v_b_3104_ = v___x_3108_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg___usize___boxed(lean_object* v_upperBound_3121_, lean_object* v___x_3122_, lean_object* v_fst_3123_, lean_object* v___x_3124_, lean_object* v_a_3125_, lean_object* v_b_3126_){
_start:
{
size_t v_upperBound_10301__boxed_3127_; size_t v___x_10302__boxed_3128_; size_t v___x_10304__boxed_3129_; size_t v_a_boxed_3130_; lean_object* v_res_3131_; 
v_upperBound_10301__boxed_3127_ = lean_unbox_usize(v_upperBound_3121_);
lean_dec(v_upperBound_3121_);
v___x_10302__boxed_3128_ = lean_unbox_usize(v___x_3122_);
lean_dec(v___x_3122_);
v___x_10304__boxed_3129_ = lean_unbox_usize(v___x_3124_);
lean_dec(v___x_3124_);
v_a_boxed_3130_ = lean_unbox_usize(v_a_3125_);
lean_dec(v_a_3125_);
v_res_3131_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg___usize(v_upperBound_10301__boxed_3127_, v___x_10302__boxed_3128_, v_fst_3123_, v___x_10304__boxed_3129_, v_a_boxed_3130_, v_b_3126_);
lean_dec_ref(v_fst_3123_);
return v_res_3131_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg___boxed(lean_object* v_upperBound_3132_, lean_object* v___x_3133_, lean_object* v_fst_3134_, lean_object* v___x_3135_, lean_object* v_a_3136_, lean_object* v_b_3137_){
_start:
{
lean_object* v_res_3138_; 
v_res_3138_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg(v_upperBound_3132_, v___x_3133_, v_fst_3134_, v___x_3135_, v_a_3136_, v_b_3137_);
lean_dec(v___x_3135_);
lean_dec_ref(v_fst_3134_);
lean_dec(v___x_3133_);
lean_dec(v_upperBound_3132_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___redArg(lean_object* v_as_x27_3139_, lean_object* v_b_3140_){
_start:
{
if (lean_obj_tag(v_as_x27_3139_) == 0)
{
return v_b_3140_;
}
else
{
lean_object* v_head_3141_; lean_object* v_snd_3142_; lean_object* v_leftIndex_3143_; 
v_head_3141_ = lean_ctor_get(v_as_x27_3139_, 0);
v_snd_3142_ = lean_ctor_get(v_head_3141_, 1);
v_leftIndex_3143_ = lean_ctor_get(v_snd_3142_, 1);
if (lean_obj_tag(v_leftIndex_3143_) == 1)
{
lean_object* v_rightIndex_3144_; 
v_rightIndex_3144_ = lean_ctor_get(v_snd_3142_, 3);
if (lean_obj_tag(v_rightIndex_3144_) == 1)
{
if (lean_obj_tag(v_b_3140_) == 0)
{
lean_object* v_tail_3145_; lean_object* v_fst_3146_; lean_object* v_leftCount_3147_; lean_object* v_rightCount_3148_; lean_object* v_val_3149_; lean_object* v_val_3150_; lean_object* v___x_3151_; lean_object* v___x_3152_; lean_object* v___x_3153_; lean_object* v___x_3154_; lean_object* v___x_3155_; 
v_tail_3145_ = lean_ctor_get(v_as_x27_3139_, 1);
v_fst_3146_ = lean_ctor_get(v_head_3141_, 0);
v_leftCount_3147_ = lean_ctor_get(v_snd_3142_, 0);
v_rightCount_3148_ = lean_ctor_get(v_snd_3142_, 2);
v_val_3149_ = lean_ctor_get(v_leftIndex_3143_, 0);
v_val_3150_ = lean_ctor_get(v_rightIndex_3144_, 0);
v___x_3151_ = lean_nat_add(v_leftCount_3147_, v_rightCount_3148_);
lean_inc(v_val_3150_);
lean_inc(v_val_3149_);
v___x_3152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3152_, 0, v_val_3149_);
lean_ctor_set(v___x_3152_, 1, v_val_3150_);
lean_inc(v_fst_3146_);
v___x_3153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3153_, 0, v_fst_3146_);
lean_ctor_set(v___x_3153_, 1, v___x_3152_);
v___x_3154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3154_, 0, v___x_3151_);
lean_ctor_set(v___x_3154_, 1, v___x_3153_);
v___x_3155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3155_, 0, v___x_3154_);
v_as_x27_3139_ = v_tail_3145_;
v_b_3140_ = v___x_3155_;
goto _start;
}
else
{
lean_object* v_val_3157_; lean_object* v_tail_3158_; lean_object* v_fst_3159_; lean_object* v_leftCount_3160_; lean_object* v_rightCount_3161_; lean_object* v_val_3162_; lean_object* v_val_3163_; lean_object* v_fst_3164_; lean_object* v___x_3166_; uint8_t v_isShared_3167_; uint8_t v_isSharedCheck_3185_; 
v_val_3157_ = lean_ctor_get(v_b_3140_, 0);
lean_inc(v_val_3157_);
v_tail_3158_ = lean_ctor_get(v_as_x27_3139_, 1);
v_fst_3159_ = lean_ctor_get(v_head_3141_, 0);
v_leftCount_3160_ = lean_ctor_get(v_snd_3142_, 0);
v_rightCount_3161_ = lean_ctor_get(v_snd_3142_, 2);
v_val_3162_ = lean_ctor_get(v_leftIndex_3143_, 0);
v_val_3163_ = lean_ctor_get(v_rightIndex_3144_, 0);
v_fst_3164_ = lean_ctor_get(v_val_3157_, 0);
v_isSharedCheck_3185_ = !lean_is_exclusive(v_val_3157_);
if (v_isSharedCheck_3185_ == 0)
{
lean_object* v_unused_3186_; 
v_unused_3186_ = lean_ctor_get(v_val_3157_, 1);
lean_dec(v_unused_3186_);
v___x_3166_ = v_val_3157_;
v_isShared_3167_ = v_isSharedCheck_3185_;
goto v_resetjp_3165_;
}
else
{
lean_inc(v_fst_3164_);
lean_dec(v_val_3157_);
v___x_3166_ = lean_box(0);
v_isShared_3167_ = v_isSharedCheck_3185_;
goto v_resetjp_3165_;
}
v_resetjp_3165_:
{
lean_object* v___x_3168_; uint8_t v___x_3169_; 
v___x_3168_ = lean_nat_add(v_leftCount_3160_, v_rightCount_3161_);
v___x_3169_ = lean_nat_dec_lt(v___x_3168_, v_fst_3164_);
lean_dec(v_fst_3164_);
if (v___x_3169_ == 0)
{
lean_dec(v___x_3168_);
lean_del_object(v___x_3166_);
v_as_x27_3139_ = v_tail_3158_;
goto _start;
}
else
{
lean_object* v___x_3172_; uint8_t v_isShared_3173_; uint8_t v_isSharedCheck_3183_; 
v_isSharedCheck_3183_ = !lean_is_exclusive(v_b_3140_);
if (v_isSharedCheck_3183_ == 0)
{
lean_object* v_unused_3184_; 
v_unused_3184_ = lean_ctor_get(v_b_3140_, 0);
lean_dec(v_unused_3184_);
v___x_3172_ = v_b_3140_;
v_isShared_3173_ = v_isSharedCheck_3183_;
goto v_resetjp_3171_;
}
else
{
lean_dec(v_b_3140_);
v___x_3172_ = lean_box(0);
v_isShared_3173_ = v_isSharedCheck_3183_;
goto v_resetjp_3171_;
}
v_resetjp_3171_:
{
lean_object* v___x_3175_; 
lean_inc(v_val_3163_);
lean_inc(v_val_3162_);
if (v_isShared_3167_ == 0)
{
lean_ctor_set(v___x_3166_, 1, v_val_3163_);
lean_ctor_set(v___x_3166_, 0, v_val_3162_);
v___x_3175_ = v___x_3166_;
goto v_reusejp_3174_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v_val_3162_);
lean_ctor_set(v_reuseFailAlloc_3182_, 1, v_val_3163_);
v___x_3175_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3174_;
}
v_reusejp_3174_:
{
lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3179_; 
lean_inc(v_fst_3159_);
v___x_3176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3176_, 0, v_fst_3159_);
lean_ctor_set(v___x_3176_, 1, v___x_3175_);
v___x_3177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3177_, 0, v___x_3168_);
lean_ctor_set(v___x_3177_, 1, v___x_3176_);
if (v_isShared_3173_ == 0)
{
lean_ctor_set(v___x_3172_, 0, v___x_3177_);
v___x_3179_ = v___x_3172_;
goto v_reusejp_3178_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v___x_3177_);
v___x_3179_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3178_;
}
v_reusejp_3178_:
{
v_as_x27_3139_ = v_tail_3158_;
v_b_3140_ = v___x_3179_;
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
lean_object* v_tail_3187_; 
v_tail_3187_ = lean_ctor_get(v_as_x27_3139_, 1);
v_as_x27_3139_ = v_tail_3187_;
goto _start;
}
}
else
{
lean_object* v_tail_3189_; 
v_tail_3189_ = lean_ctor_get(v_as_x27_3139_, 1);
v_as_x27_3139_ = v_tail_3189_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___redArg___boxed(lean_object* v_as_x27_3191_, lean_object* v_b_3192_){
_start:
{
lean_object* v_res_3193_; 
v_res_3193_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___redArg(v_as_x27_3191_, v_b_3192_);
lean_dec(v_as_x27_3191_);
return v_res_3193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11___redArg(lean_object* v_histogram_3194_, lean_object* v_index_3195_, lean_object* v_val_3196_){
_start:
{
lean_object* v___x_3197_; 
v___x_3197_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___redArg(v_histogram_3194_, v_val_3196_);
if (lean_obj_tag(v___x_3197_) == 0)
{
lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; 
v___x_3198_ = lean_unsigned_to_nat(1u);
v___x_3199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3199_, 0, v_index_3195_);
v___x_3200_ = lean_unsigned_to_nat(0u);
v___x_3201_ = lean_box(0);
v___x_3202_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3202_, 0, v___x_3198_);
lean_ctor_set(v___x_3202_, 1, v___x_3199_);
lean_ctor_set(v___x_3202_, 2, v___x_3200_);
lean_ctor_set(v___x_3202_, 3, v___x_3201_);
v___x_3203_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14___redArg(v_histogram_3194_, v_val_3196_, v___x_3202_);
return v___x_3203_;
}
else
{
lean_object* v_val_3204_; lean_object* v___x_3206_; uint8_t v_isShared_3207_; uint8_t v_isSharedCheck_3225_; 
v_val_3204_ = lean_ctor_get(v___x_3197_, 0);
v_isSharedCheck_3225_ = !lean_is_exclusive(v___x_3197_);
if (v_isSharedCheck_3225_ == 0)
{
v___x_3206_ = v___x_3197_;
v_isShared_3207_ = v_isSharedCheck_3225_;
goto v_resetjp_3205_;
}
else
{
lean_inc(v_val_3204_);
lean_dec(v___x_3197_);
v___x_3206_ = lean_box(0);
v_isShared_3207_ = v_isSharedCheck_3225_;
goto v_resetjp_3205_;
}
v_resetjp_3205_:
{
lean_object* v_leftCount_3208_; lean_object* v_rightCount_3209_; lean_object* v_rightIndex_3210_; lean_object* v___x_3212_; uint8_t v_isShared_3213_; uint8_t v_isSharedCheck_3223_; 
v_leftCount_3208_ = lean_ctor_get(v_val_3204_, 0);
v_rightCount_3209_ = lean_ctor_get(v_val_3204_, 2);
v_rightIndex_3210_ = lean_ctor_get(v_val_3204_, 3);
v_isSharedCheck_3223_ = !lean_is_exclusive(v_val_3204_);
if (v_isSharedCheck_3223_ == 0)
{
lean_object* v_unused_3224_; 
v_unused_3224_ = lean_ctor_get(v_val_3204_, 1);
lean_dec(v_unused_3224_);
v___x_3212_ = v_val_3204_;
v_isShared_3213_ = v_isSharedCheck_3223_;
goto v_resetjp_3211_;
}
else
{
lean_inc(v_rightIndex_3210_);
lean_inc(v_rightCount_3209_);
lean_inc(v_leftCount_3208_);
lean_dec(v_val_3204_);
v___x_3212_ = lean_box(0);
v_isShared_3213_ = v_isSharedCheck_3223_;
goto v_resetjp_3211_;
}
v_resetjp_3211_:
{
lean_object* v___x_3214_; lean_object* v___x_3215_; lean_object* v___x_3217_; 
v___x_3214_ = lean_unsigned_to_nat(1u);
v___x_3215_ = lean_nat_add(v_leftCount_3208_, v___x_3214_);
lean_dec(v_leftCount_3208_);
if (v_isShared_3207_ == 0)
{
lean_ctor_set(v___x_3206_, 0, v_index_3195_);
v___x_3217_ = v___x_3206_;
goto v_reusejp_3216_;
}
else
{
lean_object* v_reuseFailAlloc_3222_; 
v_reuseFailAlloc_3222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3222_, 0, v_index_3195_);
v___x_3217_ = v_reuseFailAlloc_3222_;
goto v_reusejp_3216_;
}
v_reusejp_3216_:
{
lean_object* v___x_3219_; 
if (v_isShared_3213_ == 0)
{
lean_ctor_set(v___x_3212_, 1, v___x_3217_);
lean_ctor_set(v___x_3212_, 0, v___x_3215_);
v___x_3219_ = v___x_3212_;
goto v_reusejp_3218_;
}
else
{
lean_object* v_reuseFailAlloc_3221_; 
v_reuseFailAlloc_3221_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3221_, 0, v___x_3215_);
lean_ctor_set(v_reuseFailAlloc_3221_, 1, v___x_3217_);
lean_ctor_set(v_reuseFailAlloc_3221_, 2, v_rightCount_3209_);
lean_ctor_set(v_reuseFailAlloc_3221_, 3, v_rightIndex_3210_);
v___x_3219_ = v_reuseFailAlloc_3221_;
goto v_reusejp_3218_;
}
v_reusejp_3218_:
{
lean_object* v___x_3220_; 
v___x_3220_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14___redArg(v_histogram_3194_, v_val_3196_, v___x_3219_);
return v___x_3220_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg___usize(size_t v_upperBound_3226_, lean_object* v_array_3227_, size_t v_start_3228_, size_t v_stop_3229_, size_t v___x_3230_, lean_object* v_fst_3231_, size_t v_a_3232_, lean_object* v_b_3233_){
_start:
{
lean_object* v_a_3234_; uint8_t v___x_3235_; 
v_a_3234_ = lean_usize_to_nat(v_a_3232_);
v___x_3235_ = lean_usize_dec_lt(v_a_3232_, v_upperBound_3226_);
if (v___x_3235_ == 0)
{
lean_dec(v_a_3234_);
return v_b_3233_;
}
else
{
lean_object* v___x_3236_; lean_object* v___x_3237_; size_t v___x_3238_; size_t v___x_3239_; 
v___x_3236_ = l_Subarray_get___redArg(v_fst_3231_, v_a_3234_);
v___x_3237_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11___redArg(v_b_3233_, v_a_3234_, v___x_3236_);
v___x_3238_ = ((size_t)1ULL);
v___x_3239_ = lean_usize_add(v_a_3232_, v___x_3238_);
v_a_3232_ = v___x_3239_;
v_b_3233_ = v___x_3237_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg(lean_object* v_upperBound_3241_, lean_object* v_array_3242_, lean_object* v_start_3243_, lean_object* v_stop_3244_, lean_object* v___x_3245_, lean_object* v_fst_3246_, lean_object* v_a_3247_, lean_object* v_b_3248_){
_start:
{
uint8_t v___x_3256_; 
v___x_3256_ = lean_is_scalar(v_upperBound_3241_);
if (v___x_3256_ == 0)
{
goto v___jp_3249_;
}
else
{
uint8_t v___x_3257_; 
v___x_3257_ = lean_is_scalar(v_start_3243_);
if (v___x_3257_ == 0)
{
goto v___jp_3249_;
}
else
{
uint8_t v___x_3258_; 
v___x_3258_ = lean_is_scalar(v_stop_3244_);
if (v___x_3258_ == 0)
{
goto v___jp_3249_;
}
else
{
uint8_t v___x_3259_; 
v___x_3259_ = lean_is_scalar(v___x_3245_);
if (v___x_3259_ == 0)
{
goto v___jp_3249_;
}
else
{
uint8_t v___x_3260_; 
v___x_3260_ = lean_is_scalar(v_a_3247_);
if (v___x_3260_ == 0)
{
goto v___jp_3249_;
}
else
{
size_t v___x_3261_; size_t v___x_3262_; size_t v___x_3263_; size_t v___x_3264_; size_t v___x_3265_; lean_object* v___x_3266_; 
v___x_3261_ = lean_usize_of_nat(v_upperBound_3241_);
v___x_3262_ = lean_usize_of_nat(v_start_3243_);
v___x_3263_ = lean_usize_of_nat(v_stop_3244_);
v___x_3264_ = lean_usize_of_nat(v___x_3245_);
v___x_3265_ = lean_usize_of_nat(v_a_3247_);
lean_dec(v_a_3247_);
v___x_3266_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg___usize(v___x_3261_, v_array_3242_, v___x_3262_, v___x_3263_, v___x_3264_, v_fst_3246_, v___x_3265_, v_b_3248_);
return v___x_3266_;
}
}
}
}
}
v___jp_3249_:
{
uint8_t v___x_3250_; 
v___x_3250_ = lean_nat_dec_lt(v_a_3247_, v_upperBound_3241_);
if (v___x_3250_ == 0)
{
lean_dec(v_a_3247_);
return v_b_3248_;
}
else
{
lean_object* v___x_3251_; lean_object* v___x_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; 
v___x_3251_ = l_Subarray_get___redArg(v_fst_3246_, v_a_3247_);
lean_inc(v_a_3247_);
v___x_3252_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11___redArg(v_b_3248_, v_a_3247_, v___x_3251_);
v___x_3253_ = lean_unsigned_to_nat(1u);
v___x_3254_ = lean_nat_add(v_a_3247_, v___x_3253_);
lean_dec(v_a_3247_);
v_a_3247_ = v___x_3254_;
v_b_3248_ = v___x_3252_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg___usize___boxed(lean_object* v_upperBound_3267_, lean_object* v_array_3268_, lean_object* v_start_3269_, lean_object* v_stop_3270_, lean_object* v___x_3271_, lean_object* v_fst_3272_, lean_object* v_a_3273_, lean_object* v_b_3274_){
_start:
{
size_t v_upperBound_10545__boxed_3275_; size_t v_start_boxed_3276_; size_t v_stop_boxed_3277_; size_t v___x_10546__boxed_3278_; size_t v_a_boxed_3279_; lean_object* v_res_3280_; 
v_upperBound_10545__boxed_3275_ = lean_unbox_usize(v_upperBound_3267_);
lean_dec(v_upperBound_3267_);
v_start_boxed_3276_ = lean_unbox_usize(v_start_3269_);
lean_dec(v_start_3269_);
v_stop_boxed_3277_ = lean_unbox_usize(v_stop_3270_);
lean_dec(v_stop_3270_);
v___x_10546__boxed_3278_ = lean_unbox_usize(v___x_3271_);
lean_dec(v___x_3271_);
v_a_boxed_3279_ = lean_unbox_usize(v_a_3273_);
lean_dec(v_a_3273_);
v_res_3280_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg___usize(v_upperBound_10545__boxed_3275_, v_array_3268_, v_start_boxed_3276_, v_stop_boxed_3277_, v___x_10546__boxed_3278_, v_fst_3272_, v_a_boxed_3279_, v_b_3274_);
lean_dec_ref(v_fst_3272_);
lean_dec_ref(v_array_3268_);
return v_res_3280_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg___boxed(lean_object* v_upperBound_3281_, lean_object* v_array_3282_, lean_object* v_start_3283_, lean_object* v_stop_3284_, lean_object* v___x_3285_, lean_object* v_fst_3286_, lean_object* v_a_3287_, lean_object* v_b_3288_){
_start:
{
lean_object* v_res_3289_; 
v_res_3289_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg(v_upperBound_3281_, v_array_3282_, v_start_3283_, v_stop_3284_, v___x_3285_, v_fst_3286_, v_a_3287_, v_b_3288_);
lean_dec_ref(v_fst_3286_);
lean_dec(v___x_3285_);
lean_dec(v_stop_3284_);
lean_dec(v_start_3283_);
lean_dec_ref(v_array_3282_);
lean_dec(v_upperBound_3281_);
return v_res_3289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg___usize(lean_object* v_array_3290_, size_t v_start_3291_, size_t v_stop_3292_, lean_object* v_b_3293_){
_start:
{
uint8_t v___x_3294_; 
v___x_3294_ = lean_usize_dec_lt(v_start_3291_, v_stop_3292_);
if (v___x_3294_ == 0)
{
return v_b_3293_;
}
else
{
lean_object* v___x_3295_; lean_object* v___x_3296_; size_t v___x_3297_; size_t v___x_3298_; 
v___x_3295_ = lean_array_uget_borrowed(v_array_3290_, v_start_3291_);
lean_inc(v___x_3295_);
v___x_3296_ = lean_array_push(v_b_3293_, v___x_3295_);
v___x_3297_ = ((size_t)1ULL);
v___x_3298_ = lean_usize_add(v_start_3291_, v___x_3297_);
v_start_3291_ = v___x_3298_;
v_b_3293_ = v___x_3296_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg(lean_object* v_array_3300_, lean_object* v_start_3301_, lean_object* v_stop_3302_, lean_object* v_b_3303_){
_start:
{
uint8_t v___x_3311_; 
v___x_3311_ = lean_is_scalar(v_start_3301_);
if (v___x_3311_ == 0)
{
goto v___jp_3304_;
}
else
{
uint8_t v___x_3312_; 
v___x_3312_ = lean_is_scalar(v_stop_3302_);
if (v___x_3312_ == 0)
{
goto v___jp_3304_;
}
else
{
size_t v___x_3313_; size_t v___x_3314_; lean_object* v___x_3315_; 
v___x_3313_ = lean_usize_of_nat(v_start_3301_);
lean_dec(v_start_3301_);
v___x_3314_ = lean_usize_of_nat(v_stop_3302_);
v___x_3315_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg___usize(v_array_3300_, v___x_3313_, v___x_3314_, v_b_3303_);
return v___x_3315_;
}
}
v___jp_3304_:
{
uint8_t v___x_3305_; 
v___x_3305_ = lean_nat_dec_lt(v_start_3301_, v_stop_3302_);
if (v___x_3305_ == 0)
{
lean_dec(v_start_3301_);
return v_b_3303_;
}
else
{
lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3306_ = lean_unsigned_to_nat(1u);
v___x_3307_ = lean_nat_add(v_start_3301_, v___x_3306_);
v___x_3308_ = lean_array_fget_borrowed(v_array_3300_, v_start_3301_);
lean_dec(v_start_3301_);
lean_inc(v___x_3308_);
v___x_3309_ = lean_array_push(v_b_3303_, v___x_3308_);
v_start_3301_ = v___x_3307_;
v_b_3303_ = v___x_3309_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg___usize___boxed(lean_object* v_array_3316_, lean_object* v_start_3317_, lean_object* v_stop_3318_, lean_object* v_b_3319_){
_start:
{
size_t v_start_boxed_3320_; size_t v_stop_boxed_3321_; lean_object* v_res_3322_; 
v_start_boxed_3320_ = lean_unbox_usize(v_start_3317_);
lean_dec(v_start_3317_);
v_stop_boxed_3321_ = lean_unbox_usize(v_stop_3318_);
lean_dec(v_stop_3318_);
v_res_3322_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg___usize(v_array_3316_, v_start_boxed_3320_, v_stop_boxed_3321_, v_b_3319_);
lean_dec_ref(v_array_3316_);
return v_res_3322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg___boxed(lean_object* v_array_3323_, lean_object* v_start_3324_, lean_object* v_stop_3325_, lean_object* v_b_3326_){
_start:
{
lean_object* v_res_3327_; 
v_res_3327_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg(v_array_3323_, v_start_3324_, v_stop_3325_, v_b_3326_);
lean_dec(v_stop_3325_);
lean_dec_ref(v_array_3323_);
return v_res_3327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8(lean_object* v_left_3328_, lean_object* v_right_3329_, lean_object* v_i_3330_){
_start:
{
lean_object* v_start_3331_; lean_object* v_stop_3332_; lean_object* v___x_3333_; uint8_t v___x_3350_; 
v_start_3331_ = lean_ctor_get(v_left_3328_, 1);
v_stop_3332_ = lean_ctor_get(v_left_3328_, 2);
v___x_3333_ = lean_nat_sub(v_stop_3332_, v_start_3331_);
v___x_3350_ = lean_nat_dec_lt(v_i_3330_, v___x_3333_);
if (v___x_3350_ == 0)
{
goto v___jp_3334_;
}
else
{
lean_object* v_start_3351_; lean_object* v_stop_3352_; lean_object* v___x_3353_; uint8_t v___x_3354_; 
v_start_3351_ = lean_ctor_get(v_right_3329_, 1);
v_stop_3352_ = lean_ctor_get(v_right_3329_, 2);
v___x_3353_ = lean_nat_sub(v_stop_3352_, v_start_3351_);
v___x_3354_ = lean_nat_dec_lt(v_i_3330_, v___x_3353_);
if (v___x_3354_ == 0)
{
lean_dec(v___x_3353_);
goto v___jp_3334_;
}
else
{
lean_object* v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; uint8_t v___x_3362_; 
v___x_3355_ = lean_nat_sub(v___x_3333_, v_i_3330_);
lean_dec(v___x_3333_);
v___x_3356_ = lean_unsigned_to_nat(1u);
v___x_3357_ = lean_nat_sub(v___x_3355_, v___x_3356_);
v___x_3358_ = l_Subarray_get___redArg(v_left_3328_, v___x_3357_);
lean_dec(v___x_3357_);
v___x_3359_ = lean_nat_sub(v___x_3353_, v_i_3330_);
lean_dec(v___x_3353_);
v___x_3360_ = lean_nat_sub(v___x_3359_, v___x_3356_);
v___x_3361_ = l_Subarray_get___redArg(v_right_3329_, v___x_3360_);
lean_dec(v___x_3360_);
v___x_3362_ = lean_string_dec_eq(v___x_3358_, v___x_3361_);
lean_dec(v___x_3361_);
lean_dec(v___x_3358_);
if (v___x_3362_ == 0)
{
lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___f_3365_; lean_object* v___f_3366_; lean_object* v___f_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; 
lean_dec(v_i_3330_);
lean_inc_ref(v_left_3328_);
v___x_3363_ = l_Subarray_take___redArg(v_left_3328_, v___x_3355_);
v___x_3364_ = l_Subarray_drop___redArg(v_left_3328_, v___x_3355_);
lean_dec(v___x_3355_);
v___f_3365_ = lean_ctor_get(v___x_3364_, 0);
lean_inc_ref(v___f_3365_);
v___f_3366_ = lean_ctor_get(v___x_3364_, 1);
lean_inc(v___f_3366_);
v___f_3367_ = lean_ctor_get(v___x_3364_, 2);
lean_inc(v___f_3367_);
lean_dec_ref(v___x_3364_);
v___x_3368_ = l_Subarray_take___redArg(v_right_3329_, v___x_3359_);
lean_dec(v___x_3359_);
v___x_3369_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___closed__0));
v___x_3370_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg(v___f_3365_, v___f_3366_, v___f_3367_, v___x_3369_);
lean_dec(v___f_3367_);
lean_dec_ref(v___f_3365_);
v___x_3371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3371_, 0, v___x_3368_);
lean_ctor_set(v___x_3371_, 1, v___x_3370_);
v___x_3372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3372_, 0, v___x_3363_);
lean_ctor_set(v___x_3372_, 1, v___x_3371_);
return v___x_3372_;
}
else
{
lean_object* v___x_3373_; 
lean_dec(v___x_3359_);
lean_dec(v___x_3355_);
v___x_3373_ = lean_nat_add(v_i_3330_, v___x_3356_);
lean_dec(v_i_3330_);
v_i_3330_ = v___x_3373_;
goto _start;
}
}
}
v___jp_3334_:
{
lean_object* v_start_3335_; lean_object* v_stop_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; lean_object* v___f_3340_; lean_object* v___f_3341_; lean_object* v___f_3342_; lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; 
v_start_3335_ = lean_ctor_get(v_right_3329_, 1);
v_stop_3336_ = lean_ctor_get(v_right_3329_, 2);
v___x_3337_ = lean_nat_sub(v___x_3333_, v_i_3330_);
lean_dec(v___x_3333_);
lean_inc_ref(v_left_3328_);
v___x_3338_ = l_Subarray_take___redArg(v_left_3328_, v___x_3337_);
v___x_3339_ = l_Subarray_drop___redArg(v_left_3328_, v___x_3337_);
lean_dec(v___x_3337_);
v___f_3340_ = lean_ctor_get(v___x_3339_, 0);
lean_inc_ref(v___f_3340_);
v___f_3341_ = lean_ctor_get(v___x_3339_, 1);
lean_inc(v___f_3341_);
v___f_3342_ = lean_ctor_get(v___x_3339_, 2);
lean_inc(v___f_3342_);
lean_dec_ref(v___x_3339_);
v___x_3343_ = lean_nat_sub(v_stop_3336_, v_start_3335_);
v___x_3344_ = lean_nat_sub(v___x_3343_, v_i_3330_);
lean_dec(v_i_3330_);
lean_dec(v___x_3343_);
v___x_3345_ = l_Subarray_take___redArg(v_right_3329_, v___x_3344_);
lean_dec(v___x_3344_);
v___x_3346_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords___closed__0));
v___x_3347_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg(v___f_3340_, v___f_3341_, v___f_3342_, v___x_3346_);
lean_dec(v___f_3342_);
lean_dec_ref(v___f_3340_);
v___x_3348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3348_, 0, v___x_3345_);
lean_ctor_set(v___x_3348_, 1, v___x_3347_);
v___x_3349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3349_, 0, v___x_3338_);
lean_ctor_set(v___x_3349_, 1, v___x_3348_);
return v___x_3349_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5(lean_object* v_left_3375_, lean_object* v_right_3376_){
_start:
{
lean_object* v___x_3377_; lean_object* v___x_3378_; 
v___x_3377_ = lean_unsigned_to_nat(0u);
v___x_3378_ = l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8(v_left_3375_, v_right_3376_, v___x_3377_);
return v___x_3378_;
}
}
static lean_object* _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__0(void){
_start:
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; 
v___x_3379_ = lean_box(0);
v___x_3380_ = lean_unsigned_to_nat(16u);
v___x_3381_ = lean_mk_array(v___x_3380_, v___x_3379_);
return v___x_3381_;
}
}
static lean_object* _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__1(void){
_start:
{
lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v_hist_3384_; 
v___x_3382_ = lean_obj_once(&l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__0, &l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__0_once, _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__0);
v___x_3383_ = lean_unsigned_to_nat(0u);
v_hist_3384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_hist_3384_, 0, v___x_3383_);
lean_ctor_set(v_hist_3384_, 1, v___x_3382_);
return v_hist_3384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3(lean_object* v_left_3385_, lean_object* v_right_3386_){
_start:
{
lean_object* v___x_3387_; lean_object* v_snd_3388_; lean_object* v_fst_3389_; lean_object* v_fst_3390_; lean_object* v_snd_3391_; lean_object* v___x_3392_; lean_object* v_snd_3393_; lean_object* v_fst_3394_; lean_object* v_fst_3395_; lean_object* v_snd_3396_; lean_object* v_start_3397_; lean_object* v_stop_3398_; lean_object* v___f_3399_; lean_object* v___f_3400_; lean_object* v___f_3401_; lean_object* v___x_3402_; lean_object* v_hist_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v_buckets_3408_; lean_object* v___x_3409_; lean_object* v___y_3411_; lean_object* v___x_3437_; lean_object* v___x_3438_; uint8_t v___x_3439_; 
v___x_3387_ = l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__4(v_left_3385_, v_right_3386_);
v_snd_3388_ = lean_ctor_get(v___x_3387_, 1);
lean_inc(v_snd_3388_);
v_fst_3389_ = lean_ctor_get(v___x_3387_, 0);
lean_inc(v_fst_3389_);
lean_dec_ref(v___x_3387_);
v_fst_3390_ = lean_ctor_get(v_snd_3388_, 0);
lean_inc(v_fst_3390_);
v_snd_3391_ = lean_ctor_get(v_snd_3388_, 1);
lean_inc(v_snd_3391_);
lean_dec(v_snd_3388_);
v___x_3392_ = l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5(v_fst_3390_, v_snd_3391_);
v_snd_3393_ = lean_ctor_get(v___x_3392_, 1);
lean_inc(v_snd_3393_);
v_fst_3394_ = lean_ctor_get(v___x_3392_, 0);
lean_inc(v_fst_3394_);
lean_dec_ref(v___x_3392_);
v_fst_3395_ = lean_ctor_get(v_snd_3393_, 0);
lean_inc(v_fst_3395_);
v_snd_3396_ = lean_ctor_get(v_snd_3393_, 1);
lean_inc(v_snd_3396_);
lean_dec(v_snd_3393_);
v_start_3397_ = lean_ctor_get(v_fst_3394_, 1);
v_stop_3398_ = lean_ctor_get(v_fst_3394_, 2);
v___f_3399_ = lean_ctor_get(v_fst_3395_, 0);
v___f_3400_ = lean_ctor_get(v_fst_3395_, 1);
v___f_3401_ = lean_ctor_get(v_fst_3395_, 2);
v___x_3402_ = lean_unsigned_to_nat(0u);
v_hist_3403_ = lean_obj_once(&l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__1, &l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__1_once, _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3___closed__1);
v___x_3404_ = lean_nat_sub(v_stop_3398_, v_start_3397_);
v___x_3405_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg(v___x_3404_, v___f_3399_, v___f_3400_, v___f_3401_, v___x_3404_, v_fst_3394_, v___x_3402_, v_hist_3403_);
v___x_3406_ = lean_nat_sub(v___f_3401_, v___f_3400_);
v___x_3407_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg(v___x_3406_, v___x_3406_, v_fst_3395_, v___x_3404_, v___x_3402_, v___x_3405_);
lean_dec(v___x_3404_);
lean_dec(v___x_3406_);
v_buckets_3408_ = lean_ctor_get(v___x_3407_, 1);
lean_inc_ref(v_buckets_3408_);
lean_dec_ref(v___x_3407_);
v___x_3409_ = lean_box(0);
v___x_3437_ = lean_box(0);
v___x_3438_ = lean_array_get_size(v_buckets_3408_);
v___x_3439_ = lean_nat_dec_lt(v___x_3402_, v___x_3438_);
if (v___x_3439_ == 0)
{
lean_dec_ref(v_buckets_3408_);
v___y_3411_ = v___x_3437_;
goto v___jp_3410_;
}
else
{
size_t v___x_3440_; size_t v___x_3441_; lean_object* v___x_3442_; 
v___x_3440_ = lean_usize_of_nat(v___x_3438_);
v___x_3441_ = ((size_t)0ULL);
v___x_3442_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__8(v_buckets_3408_, v___x_3440_, v___x_3441_, v___x_3437_);
lean_dec_ref(v_buckets_3408_);
v___y_3411_ = v___x_3442_;
goto v___jp_3410_;
}
v___jp_3410_:
{
lean_object* v___x_3412_; 
v___x_3412_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___redArg(v___y_3411_, v___x_3409_);
lean_dec(v___y_3411_);
if (lean_obj_tag(v___x_3412_) == 1)
{
lean_object* v_val_3413_; lean_object* v_snd_3414_; lean_object* v_snd_3415_; lean_object* v_fst_3416_; lean_object* v_fst_3417_; lean_object* v_snd_3418_; lean_object* v___x_3419_; lean_object* v_fst_3420_; lean_object* v_snd_3421_; lean_object* v___x_3422_; lean_object* v_fst_3423_; lean_object* v_snd_3424_; lean_object* v___x_3425_; lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v___x_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; lean_object* v___x_3433_; lean_object* v___x_3434_; lean_object* v___x_3435_; 
v_val_3413_ = lean_ctor_get(v___x_3412_, 0);
lean_inc(v_val_3413_);
lean_dec_ref_known(v___x_3412_, 1);
v_snd_3414_ = lean_ctor_get(v_val_3413_, 1);
lean_inc(v_snd_3414_);
lean_dec(v_val_3413_);
v_snd_3415_ = lean_ctor_get(v_snd_3414_, 1);
lean_inc(v_snd_3415_);
v_fst_3416_ = lean_ctor_get(v_snd_3414_, 0);
lean_inc(v_fst_3416_);
lean_dec(v_snd_3414_);
v_fst_3417_ = lean_ctor_get(v_snd_3415_, 0);
lean_inc(v_fst_3417_);
v_snd_3418_ = lean_ctor_get(v_snd_3415_, 1);
lean_inc(v_snd_3418_);
lean_dec(v_snd_3415_);
v___x_3419_ = l_Subarray_split___redArg(v_fst_3394_, v_fst_3417_);
lean_dec(v_fst_3417_);
v_fst_3420_ = lean_ctor_get(v___x_3419_, 0);
lean_inc(v_fst_3420_);
v_snd_3421_ = lean_ctor_get(v___x_3419_, 1);
lean_inc(v_snd_3421_);
lean_dec_ref(v___x_3419_);
v___x_3422_ = l_Subarray_split___redArg(v_fst_3395_, v_snd_3418_);
lean_dec(v_snd_3418_);
v_fst_3423_ = lean_ctor_get(v___x_3422_, 0);
lean_inc(v_fst_3423_);
v_snd_3424_ = lean_ctor_get(v___x_3422_, 1);
lean_inc(v_snd_3424_);
lean_dec_ref(v___x_3422_);
v___x_3425_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3(v_fst_3420_, v_fst_3423_);
v___x_3426_ = l_Array_append___redArg(v_fst_3389_, v___x_3425_);
lean_dec_ref(v___x_3425_);
v___x_3427_ = lean_unsigned_to_nat(1u);
v___x_3428_ = lean_mk_empty_array_with_capacity(v___x_3427_);
v___x_3429_ = lean_array_push(v___x_3428_, v_fst_3416_);
v___x_3430_ = l_Array_append___redArg(v___x_3426_, v___x_3429_);
lean_dec_ref(v___x_3429_);
v___x_3431_ = l_Subarray_drop___redArg(v_snd_3421_, v___x_3427_);
v___x_3432_ = l_Subarray_drop___redArg(v_snd_3424_, v___x_3427_);
v___x_3433_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3(v___x_3431_, v___x_3432_);
v___x_3434_ = l_Array_append___redArg(v___x_3430_, v___x_3433_);
lean_dec_ref(v___x_3433_);
v___x_3435_ = l_Array_append___redArg(v___x_3434_, v_snd_3396_);
lean_dec(v_snd_3396_);
return v___x_3435_;
}
else
{
lean_object* v___x_3436_; 
lean_dec(v___x_3412_);
lean_dec(v_fst_3395_);
lean_dec(v_fst_3394_);
v___x_3436_ = l_Array_append___redArg(v_fst_3389_, v_snd_3396_);
lean_dec(v_snd_3396_);
return v___x_3436_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg___usize(size_t v___x_3443_, lean_object* v_original_3444_, lean_object* v_a_3445_, lean_object* v_fst_3446_, size_t v_snd_3447_){
_start:
{
lean_object* v_snd_3448_; uint8_t v___x_3449_; 
v_snd_3448_ = lean_usize_to_nat(v_snd_3447_);
v___x_3449_ = lean_usize_dec_lt(v_snd_3447_, v___x_3443_);
if (v___x_3449_ == 0)
{
lean_object* v___x_3450_; 
v___x_3450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3450_, 0, v_fst_3446_);
lean_ctor_set(v___x_3450_, 1, v_snd_3448_);
return v___x_3450_;
}
else
{
lean_object* v___x_3451_; lean_object* v___x_3452_; uint8_t v___x_3453_; 
v___x_3451_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_3452_ = lean_array_get_borrowed(v___x_3451_, v_original_3444_, v_snd_3448_);
v___x_3453_ = lean_string_dec_eq(v___x_3452_, v_a_3445_);
if (v___x_3453_ == 0)
{
uint8_t v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; lean_object* v___x_3457_; size_t v___x_3458_; size_t v___x_3459_; 
lean_dec(v_snd_3448_);
v___x_3454_ = 1;
v___x_3455_ = lean_box(v___x_3454_);
lean_inc(v___x_3452_);
v___x_3456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3456_, 0, v___x_3455_);
lean_ctor_set(v___x_3456_, 1, v___x_3452_);
v___x_3457_ = lean_array_push(v_fst_3446_, v___x_3456_);
v___x_3458_ = ((size_t)1ULL);
v___x_3459_ = lean_usize_add(v_snd_3447_, v___x_3458_);
v_fst_3446_ = v___x_3457_;
v_snd_3447_ = v___x_3459_;
goto _start;
}
else
{
lean_object* v___x_3461_; 
v___x_3461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3461_, 0, v_fst_3446_);
lean_ctor_set(v___x_3461_, 1, v_snd_3448_);
return v___x_3461_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg(lean_object* v___x_3462_, lean_object* v_original_3463_, lean_object* v_a_3464_, lean_object* v_fst_3465_, lean_object* v_snd_3466_){
_start:
{
uint8_t v___x_3481_; 
v___x_3481_ = lean_is_scalar(v___x_3462_);
if (v___x_3481_ == 0)
{
goto v___jp_3467_;
}
else
{
uint8_t v___x_3482_; 
v___x_3482_ = lean_is_scalar(v_snd_3466_);
if (v___x_3482_ == 0)
{
goto v___jp_3467_;
}
else
{
size_t v___x_3483_; size_t v___x_3484_; lean_object* v___x_3485_; 
v___x_3483_ = lean_usize_of_nat(v___x_3462_);
v___x_3484_ = lean_usize_of_nat(v_snd_3466_);
lean_dec(v_snd_3466_);
v___x_3485_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg___usize(v___x_3483_, v_original_3463_, v_a_3464_, v_fst_3465_, v___x_3484_);
return v___x_3485_;
}
}
v___jp_3467_:
{
uint8_t v___x_3468_; 
v___x_3468_ = lean_nat_dec_lt(v_snd_3466_, v___x_3462_);
if (v___x_3468_ == 0)
{
lean_object* v___x_3469_; 
v___x_3469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3469_, 0, v_fst_3465_);
lean_ctor_set(v___x_3469_, 1, v_snd_3466_);
return v___x_3469_;
}
else
{
lean_object* v___x_3470_; lean_object* v___x_3471_; uint8_t v___x_3472_; 
v___x_3470_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_3471_ = lean_array_get_borrowed(v___x_3470_, v_original_3463_, v_snd_3466_);
v___x_3472_ = lean_string_dec_eq(v___x_3471_, v_a_3464_);
if (v___x_3472_ == 0)
{
uint8_t v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; 
v___x_3473_ = 1;
v___x_3474_ = lean_box(v___x_3473_);
lean_inc(v___x_3471_);
v___x_3475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3475_, 0, v___x_3474_);
lean_ctor_set(v___x_3475_, 1, v___x_3471_);
v___x_3476_ = lean_array_push(v_fst_3465_, v___x_3475_);
v___x_3477_ = lean_unsigned_to_nat(1u);
v___x_3478_ = lean_nat_add(v_snd_3466_, v___x_3477_);
lean_dec(v_snd_3466_);
v_fst_3465_ = v___x_3476_;
v_snd_3466_ = v___x_3478_;
goto _start;
}
else
{
lean_object* v___x_3480_; 
v___x_3480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3480_, 0, v_fst_3465_);
lean_ctor_set(v___x_3480_, 1, v_snd_3466_);
return v___x_3480_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg___usize___boxed(lean_object* v___x_3486_, lean_object* v_original_3487_, lean_object* v_a_3488_, lean_object* v_fst_3489_, lean_object* v_snd_3490_){
_start:
{
size_t v___x_10863__boxed_3491_; size_t v_snd_boxed_3492_; lean_object* v_res_3493_; 
v___x_10863__boxed_3491_ = lean_unbox_usize(v___x_3486_);
lean_dec(v___x_3486_);
v_snd_boxed_3492_ = lean_unbox_usize(v_snd_3490_);
lean_dec(v_snd_3490_);
v_res_3493_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg___usize(v___x_10863__boxed_3491_, v_original_3487_, v_a_3488_, v_fst_3489_, v_snd_boxed_3492_);
lean_dec_ref(v_a_3488_);
lean_dec_ref(v_original_3487_);
return v_res_3493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg___boxed(lean_object* v___x_3494_, lean_object* v_original_3495_, lean_object* v_a_3496_, lean_object* v_fst_3497_, lean_object* v_snd_3498_){
_start:
{
lean_object* v_res_3499_; 
v_res_3499_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg(v___x_3494_, v_original_3495_, v_a_3496_, v_fst_3497_, v_snd_3498_);
lean_dec_ref(v_a_3496_);
lean_dec_ref(v_original_3495_);
lean_dec(v___x_3494_);
return v_res_3499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg___usize(size_t v___x_3500_, lean_object* v_edited_3501_, lean_object* v_a_3502_, lean_object* v_fst_3503_, size_t v_snd_3504_){
_start:
{
lean_object* v_snd_3505_; uint8_t v___x_3506_; 
v_snd_3505_ = lean_usize_to_nat(v_snd_3504_);
v___x_3506_ = lean_usize_dec_lt(v_snd_3504_, v___x_3500_);
if (v___x_3506_ == 0)
{
lean_object* v___x_3507_; 
v___x_3507_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3507_, 0, v_fst_3503_);
lean_ctor_set(v___x_3507_, 1, v_snd_3505_);
return v___x_3507_;
}
else
{
lean_object* v___x_3508_; lean_object* v___x_3509_; uint8_t v___x_3510_; 
v___x_3508_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_3509_ = lean_array_get_borrowed(v___x_3508_, v_edited_3501_, v_snd_3505_);
v___x_3510_ = lean_string_dec_eq(v___x_3509_, v_a_3502_);
if (v___x_3510_ == 0)
{
uint8_t v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; size_t v___x_3515_; size_t v___x_3516_; 
lean_dec(v_snd_3505_);
v___x_3511_ = 0;
v___x_3512_ = lean_box(v___x_3511_);
lean_inc(v___x_3509_);
v___x_3513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3513_, 0, v___x_3512_);
lean_ctor_set(v___x_3513_, 1, v___x_3509_);
v___x_3514_ = lean_array_push(v_fst_3503_, v___x_3513_);
v___x_3515_ = ((size_t)1ULL);
v___x_3516_ = lean_usize_add(v_snd_3504_, v___x_3515_);
v_fst_3503_ = v___x_3514_;
v_snd_3504_ = v___x_3516_;
goto _start;
}
else
{
lean_object* v___x_3518_; 
v___x_3518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3518_, 0, v_fst_3503_);
lean_ctor_set(v___x_3518_, 1, v_snd_3505_);
return v___x_3518_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg(lean_object* v___x_3519_, lean_object* v_edited_3520_, lean_object* v_a_3521_, lean_object* v_fst_3522_, lean_object* v_snd_3523_){
_start:
{
uint8_t v___x_3538_; 
v___x_3538_ = lean_is_scalar(v___x_3519_);
if (v___x_3538_ == 0)
{
goto v___jp_3524_;
}
else
{
uint8_t v___x_3539_; 
v___x_3539_ = lean_is_scalar(v_snd_3523_);
if (v___x_3539_ == 0)
{
goto v___jp_3524_;
}
else
{
size_t v___x_3540_; size_t v___x_3541_; lean_object* v___x_3542_; 
v___x_3540_ = lean_usize_of_nat(v___x_3519_);
v___x_3541_ = lean_usize_of_nat(v_snd_3523_);
lean_dec(v_snd_3523_);
v___x_3542_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg___usize(v___x_3540_, v_edited_3520_, v_a_3521_, v_fst_3522_, v___x_3541_);
return v___x_3542_;
}
}
v___jp_3524_:
{
uint8_t v___x_3525_; 
v___x_3525_ = lean_nat_dec_lt(v_snd_3523_, v___x_3519_);
if (v___x_3525_ == 0)
{
lean_object* v___x_3526_; 
v___x_3526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3526_, 0, v_fst_3522_);
lean_ctor_set(v___x_3526_, 1, v_snd_3523_);
return v___x_3526_;
}
else
{
lean_object* v___x_3527_; lean_object* v___x_3528_; uint8_t v___x_3529_; 
v___x_3527_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_3528_ = lean_array_get_borrowed(v___x_3527_, v_edited_3520_, v_snd_3523_);
v___x_3529_ = lean_string_dec_eq(v___x_3528_, v_a_3521_);
if (v___x_3529_ == 0)
{
uint8_t v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; lean_object* v___x_3535_; 
v___x_3530_ = 0;
v___x_3531_ = lean_box(v___x_3530_);
lean_inc(v___x_3528_);
v___x_3532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3532_, 0, v___x_3531_);
lean_ctor_set(v___x_3532_, 1, v___x_3528_);
v___x_3533_ = lean_array_push(v_fst_3522_, v___x_3532_);
v___x_3534_ = lean_unsigned_to_nat(1u);
v___x_3535_ = lean_nat_add(v_snd_3523_, v___x_3534_);
lean_dec(v_snd_3523_);
v_fst_3522_ = v___x_3533_;
v_snd_3523_ = v___x_3535_;
goto _start;
}
else
{
lean_object* v___x_3537_; 
v___x_3537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3537_, 0, v_fst_3522_);
lean_ctor_set(v___x_3537_, 1, v_snd_3523_);
return v___x_3537_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg___usize___boxed(lean_object* v___x_3543_, lean_object* v_edited_3544_, lean_object* v_a_3545_, lean_object* v_fst_3546_, lean_object* v_snd_3547_){
_start:
{
size_t v___x_10956__boxed_3548_; size_t v_snd_boxed_3549_; lean_object* v_res_3550_; 
v___x_10956__boxed_3548_ = lean_unbox_usize(v___x_3543_);
lean_dec(v___x_3543_);
v_snd_boxed_3549_ = lean_unbox_usize(v_snd_3547_);
lean_dec(v_snd_3547_);
v_res_3550_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg___usize(v___x_10956__boxed_3548_, v_edited_3544_, v_a_3545_, v_fst_3546_, v_snd_boxed_3549_);
lean_dec_ref(v_a_3545_);
lean_dec_ref(v_edited_3544_);
return v_res_3550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg___boxed(lean_object* v___x_3551_, lean_object* v_edited_3552_, lean_object* v_a_3553_, lean_object* v_fst_3554_, lean_object* v_snd_3555_){
_start:
{
lean_object* v_res_3556_; 
v_res_3556_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg(v___x_3551_, v_edited_3552_, v_a_3553_, v_fst_3554_, v_snd_3555_);
lean_dec_ref(v_a_3553_);
lean_dec_ref(v_edited_3552_);
lean_dec(v___x_3551_);
return v_res_3556_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___flat(lean_object* v___x_3557_, lean_object* v_original_3558_, lean_object* v___x_3559_, lean_object* v_edited_3560_, lean_object* v_as_3561_, size_t v_sz_3562_, size_t v_i_3563_, lean_object* v_fst_3564_, lean_object* v_fst_3565_, lean_object* v_snd_3566_){
_start:
{
uint8_t v___x_3567_; 
v___x_3567_ = lean_usize_dec_lt(v_i_3563_, v_sz_3562_);
if (v___x_3567_ == 0)
{
lean_object* v___s_3568_; lean_object* v___s_3569_; 
v___s_3568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3568_, 0, v_fst_3565_);
lean_ctor_set(v___s_3568_, 1, v_snd_3566_);
v___s_3569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3569_, 0, v_fst_3564_);
lean_ctor_set(v___s_3569_, 1, v___s_3568_);
return v___s_3569_;
}
else
{
lean_object* v_a_3570_; lean_object* v___x_3571_; lean_object* v_fst_3572_; lean_object* v_snd_3573_; lean_object* v___x_3574_; lean_object* v_fst_3575_; lean_object* v_snd_3576_; lean_object* v___x_3578_; uint8_t v_isShared_3579_; uint8_t v_isSharedCheck_3592_; 
v_a_3570_ = lean_array_uget_borrowed(v_as_3561_, v_i_3563_);
v___x_3571_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg(v___x_3557_, v_original_3558_, v_a_3570_, v_fst_3564_, v_fst_3565_);
v_fst_3572_ = lean_ctor_get(v___x_3571_, 0);
lean_inc(v_fst_3572_);
v_snd_3573_ = lean_ctor_get(v___x_3571_, 1);
lean_inc(v_snd_3573_);
lean_dec_ref(v___x_3571_);
v___x_3574_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg(v___x_3559_, v_edited_3560_, v_a_3570_, v_fst_3572_, v_snd_3566_);
v_fst_3575_ = lean_ctor_get(v___x_3574_, 0);
v_snd_3576_ = lean_ctor_get(v___x_3574_, 1);
v_isSharedCheck_3592_ = !lean_is_exclusive(v___x_3574_);
if (v_isSharedCheck_3592_ == 0)
{
v___x_3578_ = v___x_3574_;
v_isShared_3579_ = v_isSharedCheck_3592_;
goto v_resetjp_3577_;
}
else
{
lean_inc(v_snd_3576_);
lean_inc(v_fst_3575_);
lean_dec(v___x_3574_);
v___x_3578_ = lean_box(0);
v_isShared_3579_ = v_isSharedCheck_3592_;
goto v_resetjp_3577_;
}
v_resetjp_3577_:
{
uint8_t v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3583_; 
v___x_3580_ = 2;
v___x_3581_ = lean_box(v___x_3580_);
lean_inc(v_a_3570_);
if (v_isShared_3579_ == 0)
{
lean_ctor_set(v___x_3578_, 1, v_a_3570_);
lean_ctor_set(v___x_3578_, 0, v___x_3581_);
v___x_3583_ = v___x_3578_;
goto v_reusejp_3582_;
}
else
{
lean_object* v_reuseFailAlloc_3591_; 
v_reuseFailAlloc_3591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3591_, 0, v___x_3581_);
lean_ctor_set(v_reuseFailAlloc_3591_, 1, v_a_3570_);
v___x_3583_ = v_reuseFailAlloc_3591_;
goto v_reusejp_3582_;
}
v_reusejp_3582_:
{
lean_object* v___x_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; size_t v___x_3588_; size_t v___x_3589_; 
v___x_3584_ = lean_array_push(v_fst_3575_, v___x_3583_);
v___x_3585_ = lean_unsigned_to_nat(1u);
v___x_3586_ = lean_nat_add(v_snd_3573_, v___x_3585_);
lean_dec(v_snd_3573_);
v___x_3587_ = lean_nat_add(v_snd_3576_, v___x_3585_);
lean_dec(v_snd_3576_);
v___x_3588_ = ((size_t)1ULL);
v___x_3589_ = lean_usize_add(v_i_3563_, v___x_3588_);
v_i_3563_ = v___x_3589_;
v_fst_3564_ = v___x_3584_;
v_fst_3565_ = v___x_3586_;
v_snd_3566_ = v___x_3587_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___flat___boxed(lean_object* v___x_3593_, lean_object* v_original_3594_, lean_object* v___x_3595_, lean_object* v_edited_3596_, lean_object* v_as_3597_, lean_object* v_sz_3598_, lean_object* v_i_3599_, lean_object* v_fst_3600_, lean_object* v_fst_3601_, lean_object* v_snd_3602_){
_start:
{
size_t v_sz_boxed_3603_; size_t v_i_boxed_3604_; lean_object* v_res_3605_; 
v_sz_boxed_3603_ = lean_unbox_usize(v_sz_3598_);
lean_dec(v_sz_3598_);
v_i_boxed_3604_ = lean_unbox_usize(v_i_3599_);
lean_dec(v_i_3599_);
v_res_3605_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___flat(v___x_3593_, v_original_3594_, v___x_3595_, v_edited_3596_, v_as_3597_, v_sz_boxed_3603_, v_i_boxed_3604_, v_fst_3600_, v_fst_3601_, v_snd_3602_);
lean_dec_ref(v_as_3597_);
lean_dec_ref(v_edited_3596_);
lean_dec(v___x_3595_);
lean_dec_ref(v_original_3594_);
lean_dec(v___x_3593_);
return v_res_3605_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___flat(lean_object* v___x_3606_, lean_object* v_edited_3607_, lean_object* v___x_3608_, lean_object* v_original_3609_, lean_object* v_as_3610_, size_t v_sz_3611_, size_t v_i_3612_, lean_object* v_fst_3613_, lean_object* v_fst_3614_, lean_object* v_snd_3615_){
_start:
{
uint8_t v___x_3616_; 
v___x_3616_ = lean_usize_dec_lt(v_i_3612_, v_sz_3611_);
if (v___x_3616_ == 0)
{
lean_object* v___s_3617_; lean_object* v___s_3618_; 
v___s_3617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3617_, 0, v_fst_3614_);
lean_ctor_set(v___s_3617_, 1, v_snd_3615_);
v___s_3618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3618_, 0, v_fst_3613_);
lean_ctor_set(v___s_3618_, 1, v___s_3617_);
return v___s_3618_;
}
else
{
lean_object* v_a_3619_; lean_object* v___x_3620_; lean_object* v_fst_3621_; lean_object* v_snd_3622_; lean_object* v___x_3623_; lean_object* v_fst_3624_; lean_object* v_snd_3625_; lean_object* v___x_3627_; uint8_t v_isShared_3628_; uint8_t v_isSharedCheck_3641_; 
v_a_3619_ = lean_array_uget_borrowed(v_as_3610_, v_i_3612_);
v___x_3620_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg(v___x_3608_, v_original_3609_, v_a_3619_, v_fst_3613_, v_fst_3614_);
v_fst_3621_ = lean_ctor_get(v___x_3620_, 0);
lean_inc(v_fst_3621_);
v_snd_3622_ = lean_ctor_get(v___x_3620_, 1);
lean_inc(v_snd_3622_);
lean_dec_ref(v___x_3620_);
v___x_3623_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg(v___x_3606_, v_edited_3607_, v_a_3619_, v_fst_3621_, v_snd_3615_);
v_fst_3624_ = lean_ctor_get(v___x_3623_, 0);
v_snd_3625_ = lean_ctor_get(v___x_3623_, 1);
v_isSharedCheck_3641_ = !lean_is_exclusive(v___x_3623_);
if (v_isSharedCheck_3641_ == 0)
{
v___x_3627_ = v___x_3623_;
v_isShared_3628_ = v_isSharedCheck_3641_;
goto v_resetjp_3626_;
}
else
{
lean_inc(v_snd_3625_);
lean_inc(v_fst_3624_);
lean_dec(v___x_3623_);
v___x_3627_ = lean_box(0);
v_isShared_3628_ = v_isSharedCheck_3641_;
goto v_resetjp_3626_;
}
v_resetjp_3626_:
{
uint8_t v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3632_; 
v___x_3629_ = 2;
v___x_3630_ = lean_box(v___x_3629_);
lean_inc(v_a_3619_);
if (v_isShared_3628_ == 0)
{
lean_ctor_set(v___x_3627_, 1, v_a_3619_);
lean_ctor_set(v___x_3627_, 0, v___x_3630_);
v___x_3632_ = v___x_3627_;
goto v_reusejp_3631_;
}
else
{
lean_object* v_reuseFailAlloc_3640_; 
v_reuseFailAlloc_3640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3640_, 0, v___x_3630_);
lean_ctor_set(v_reuseFailAlloc_3640_, 1, v_a_3619_);
v___x_3632_ = v_reuseFailAlloc_3640_;
goto v_reusejp_3631_;
}
v_reusejp_3631_:
{
lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; size_t v___x_3637_; size_t v___x_3638_; lean_object* v___x_3639_; 
v___x_3633_ = lean_array_push(v_fst_3624_, v___x_3632_);
v___x_3634_ = lean_unsigned_to_nat(1u);
v___x_3635_ = lean_nat_add(v_snd_3622_, v___x_3634_);
lean_dec(v_snd_3622_);
v___x_3636_ = lean_nat_add(v_snd_3625_, v___x_3634_);
lean_dec(v_snd_3625_);
v___x_3637_ = ((size_t)1ULL);
v___x_3638_ = lean_usize_add(v_i_3612_, v___x_3637_);
v___x_3639_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___flat(v___x_3608_, v_original_3609_, v___x_3606_, v_edited_3607_, v_as_3610_, v_sz_3611_, v___x_3638_, v___x_3633_, v___x_3635_, v___x_3636_);
return v___x_3639_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___flat___boxed(lean_object* v___x_3642_, lean_object* v_edited_3643_, lean_object* v___x_3644_, lean_object* v_original_3645_, lean_object* v_as_3646_, lean_object* v_sz_3647_, lean_object* v_i_3648_, lean_object* v_fst_3649_, lean_object* v_fst_3650_, lean_object* v_snd_3651_){
_start:
{
size_t v_sz_boxed_3652_; size_t v_i_boxed_3653_; lean_object* v_res_3654_; 
v_sz_boxed_3652_ = lean_unbox_usize(v_sz_3647_);
lean_dec(v_sz_3647_);
v_i_boxed_3653_ = lean_unbox_usize(v_i_3648_);
lean_dec(v_i_3648_);
v_res_3654_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___flat(v___x_3642_, v_edited_3643_, v___x_3644_, v_original_3645_, v_as_3646_, v_sz_boxed_3652_, v_i_boxed_3653_, v_fst_3649_, v_fst_3650_, v_snd_3651_);
lean_dec_ref(v_as_3646_);
lean_dec_ref(v_original_3645_);
lean_dec(v___x_3644_);
lean_dec_ref(v_edited_3643_);
lean_dec(v___x_3642_);
return v_res_3654_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__7(size_t v_sz_3655_, size_t v_i_3656_, lean_object* v_bs_3657_){
_start:
{
uint8_t v___x_3658_; 
v___x_3658_ = lean_usize_dec_lt(v_i_3656_, v_sz_3655_);
if (v___x_3658_ == 0)
{
return v_bs_3657_;
}
else
{
lean_object* v_v_3659_; lean_object* v___x_3660_; lean_object* v_bs_x27_3661_; uint8_t v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; size_t v___x_3665_; size_t v___x_3666_; lean_object* v___x_3667_; 
v_v_3659_ = lean_array_uget(v_bs_3657_, v_i_3656_);
v___x_3660_ = lean_unsigned_to_nat(0u);
v_bs_x27_3661_ = lean_array_uset(v_bs_3657_, v_i_3656_, v___x_3660_);
v___x_3662_ = 1;
v___x_3663_ = lean_box(v___x_3662_);
v___x_3664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3664_, 0, v___x_3663_);
lean_ctor_set(v___x_3664_, 1, v_v_3659_);
v___x_3665_ = ((size_t)1ULL);
v___x_3666_ = lean_usize_add(v_i_3656_, v___x_3665_);
v___x_3667_ = lean_array_uset(v_bs_x27_3661_, v_i_3656_, v___x_3664_);
v_i_3656_ = v___x_3666_;
v_bs_3657_ = v___x_3667_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__7___boxed(lean_object* v_sz_3669_, lean_object* v_i_3670_, lean_object* v_bs_3671_){
_start:
{
size_t v_sz_boxed_3672_; size_t v_i_boxed_3673_; lean_object* v_res_3674_; 
v_sz_boxed_3672_ = lean_unbox_usize(v_sz_3669_);
lean_dec(v_sz_3669_);
v_i_boxed_3673_ = lean_unbox_usize(v_i_3670_);
lean_dec(v_i_3670_);
v_res_3674_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__7(v_sz_boxed_3672_, v_i_boxed_3673_, v_bs_3671_);
return v_res_3674_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg___usize(size_t v___x_3675_, lean_object* v_edited_3676_, lean_object* v_fst_3677_, size_t v_snd_3678_){
_start:
{
lean_object* v_snd_3679_; uint8_t v___x_3680_; 
v_snd_3679_ = lean_usize_to_nat(v_snd_3678_);
v___x_3680_ = lean_usize_dec_lt(v_snd_3678_, v___x_3675_);
if (v___x_3680_ == 0)
{
lean_object* v___x_3681_; 
v___x_3681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3681_, 0, v_fst_3677_);
lean_ctor_set(v___x_3681_, 1, v_snd_3679_);
return v___x_3681_;
}
else
{
uint8_t v___x_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; size_t v___x_3687_; size_t v___x_3688_; 
lean_dec(v_snd_3679_);
v___x_3682_ = 0;
v___x_3683_ = lean_array_uget_borrowed(v_edited_3676_, v_snd_3678_);
v___x_3684_ = lean_box(v___x_3682_);
lean_inc(v___x_3683_);
v___x_3685_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3685_, 0, v___x_3684_);
lean_ctor_set(v___x_3685_, 1, v___x_3683_);
v___x_3686_ = lean_array_push(v_fst_3677_, v___x_3685_);
v___x_3687_ = ((size_t)1ULL);
v___x_3688_ = lean_usize_add(v_snd_3678_, v___x_3687_);
v_fst_3677_ = v___x_3686_;
v_snd_3678_ = v___x_3688_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg(lean_object* v___x_3690_, lean_object* v_edited_3691_, lean_object* v_fst_3692_, lean_object* v_snd_3693_){
_start:
{
uint8_t v___x_3705_; 
v___x_3705_ = lean_is_scalar(v___x_3690_);
if (v___x_3705_ == 0)
{
goto v___jp_3694_;
}
else
{
uint8_t v___x_3706_; 
v___x_3706_ = lean_is_scalar(v_snd_3693_);
if (v___x_3706_ == 0)
{
goto v___jp_3694_;
}
else
{
size_t v___x_3707_; size_t v___x_3708_; lean_object* v___x_3709_; 
v___x_3707_ = lean_usize_of_nat(v___x_3690_);
v___x_3708_ = lean_usize_of_nat(v_snd_3693_);
lean_dec(v_snd_3693_);
v___x_3709_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg___usize(v___x_3707_, v_edited_3691_, v_fst_3692_, v___x_3708_);
return v___x_3709_;
}
}
v___jp_3694_:
{
uint8_t v___x_3695_; 
v___x_3695_ = lean_nat_dec_lt(v_snd_3693_, v___x_3690_);
if (v___x_3695_ == 0)
{
lean_object* v___x_3696_; 
v___x_3696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3696_, 0, v_fst_3692_);
lean_ctor_set(v___x_3696_, 1, v_snd_3693_);
return v___x_3696_;
}
else
{
uint8_t v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; 
v___x_3697_ = 0;
v___x_3698_ = lean_array_fget_borrowed(v_edited_3691_, v_snd_3693_);
v___x_3699_ = lean_box(v___x_3697_);
lean_inc(v___x_3698_);
v___x_3700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3699_);
lean_ctor_set(v___x_3700_, 1, v___x_3698_);
v___x_3701_ = lean_array_push(v_fst_3692_, v___x_3700_);
v___x_3702_ = lean_unsigned_to_nat(1u);
v___x_3703_ = lean_nat_add(v_snd_3693_, v___x_3702_);
lean_dec(v_snd_3693_);
v_fst_3692_ = v___x_3701_;
v_snd_3693_ = v___x_3703_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg___usize___boxed(lean_object* v___x_3710_, lean_object* v_edited_3711_, lean_object* v_fst_3712_, lean_object* v_snd_3713_){
_start:
{
size_t v___x_11150__boxed_3714_; size_t v_snd_boxed_3715_; lean_object* v_res_3716_; 
v___x_11150__boxed_3714_ = lean_unbox_usize(v___x_3710_);
lean_dec(v___x_3710_);
v_snd_boxed_3715_ = lean_unbox_usize(v_snd_3713_);
lean_dec(v_snd_3713_);
v_res_3716_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg___usize(v___x_11150__boxed_3714_, v_edited_3711_, v_fst_3712_, v_snd_boxed_3715_);
lean_dec_ref(v_edited_3711_);
return v_res_3716_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg___boxed(lean_object* v___x_3717_, lean_object* v_edited_3718_, lean_object* v_fst_3719_, lean_object* v_snd_3720_){
_start:
{
lean_object* v_res_3721_; 
v_res_3721_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg(v___x_3717_, v_edited_3718_, v_fst_3719_, v_snd_3720_);
lean_dec_ref(v_edited_3718_);
lean_dec(v___x_3717_);
return v_res_3721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1(lean_object* v_original_3724_, lean_object* v_edited_3725_){
_start:
{
lean_object* v_i_3726_; lean_object* v___x_3727_; uint8_t v___x_3728_; 
v_i_3726_ = lean_unsigned_to_nat(0u);
v___x_3727_ = lean_array_get_size(v_original_3724_);
v___x_3728_ = lean_nat_dec_lt(v_i_3726_, v___x_3727_);
if (v___x_3728_ == 0)
{
size_t v_sz_3729_; size_t v___x_3730_; lean_object* v___x_3731_; 
lean_dec_ref(v_original_3724_);
v_sz_3729_ = lean_array_size(v_edited_3725_);
v___x_3730_ = ((size_t)0ULL);
v___x_3731_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__8(v_sz_3729_, v___x_3730_, v_edited_3725_);
return v___x_3731_;
}
else
{
lean_object* v___x_3732_; uint8_t v___x_3733_; 
v___x_3732_ = lean_array_get_size(v_edited_3725_);
v___x_3733_ = lean_nat_dec_lt(v_i_3726_, v___x_3732_);
if (v___x_3733_ == 0)
{
size_t v_sz_3734_; size_t v___x_3735_; lean_object* v___x_3736_; 
lean_dec_ref(v_edited_3725_);
v_sz_3734_ = lean_array_size(v_original_3724_);
v___x_3735_ = ((size_t)0ULL);
v___x_3736_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__7(v_sz_3734_, v___x_3735_, v_original_3724_);
return v___x_3736_;
}
else
{
lean_object* v_out_3737_; lean_object* v___x_3738_; lean_object* v___x_3739_; lean_object* v_ds_3740_; size_t v_sz_3741_; size_t v___x_3742_; lean_object* v___x_3743_; lean_object* v_snd_3744_; lean_object* v_fst_3745_; lean_object* v_fst_3746_; lean_object* v_snd_3747_; lean_object* v___x_3748_; lean_object* v_fst_3749_; lean_object* v___x_3750_; lean_object* v_fst_3751_; 
v_out_3737_ = ((lean_object*)(l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1___closed__0));
lean_inc_ref(v_original_3724_);
v___x_3738_ = l_Array_toSubarray___redArg(v_original_3724_, v_i_3726_, v___x_3727_);
lean_inc_ref(v_edited_3725_);
v___x_3739_ = l_Array_toSubarray___redArg(v_edited_3725_, v_i_3726_, v___x_3732_);
v_ds_3740_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3(v___x_3738_, v___x_3739_);
v_sz_3741_ = lean_array_size(v_ds_3740_);
v___x_3742_ = ((size_t)0ULL);
v___x_3743_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___flat(v___x_3732_, v_edited_3725_, v___x_3727_, v_original_3724_, v_ds_3740_, v_sz_3741_, v___x_3742_, v_out_3737_, v_i_3726_, v_i_3726_);
lean_dec_ref(v_ds_3740_);
v_snd_3744_ = lean_ctor_get(v___x_3743_, 1);
lean_inc(v_snd_3744_);
v_fst_3745_ = lean_ctor_get(v___x_3743_, 0);
lean_inc(v_fst_3745_);
lean_dec_ref(v___x_3743_);
v_fst_3746_ = lean_ctor_get(v_snd_3744_, 0);
lean_inc(v_fst_3746_);
v_snd_3747_ = lean_ctor_get(v_snd_3744_, 1);
lean_inc(v_snd_3747_);
lean_dec(v_snd_3744_);
v___x_3748_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg(v___x_3727_, v_original_3724_, v_fst_3745_, v_fst_3746_);
lean_dec_ref(v_original_3724_);
v_fst_3749_ = lean_ctor_get(v___x_3748_, 0);
lean_inc(v_fst_3749_);
lean_dec_ref(v___x_3748_);
v___x_3750_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg(v___x_3732_, v_edited_3725_, v_fst_3749_, v_snd_3747_);
lean_dec_ref(v_edited_3725_);
v_fst_3751_ = lean_ctor_get(v___x_3750_, 0);
lean_inc(v_fst_3751_);
lean_dec_ref(v___x_3750_);
return v_fst_3751_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff(lean_object* v_s_3752_, lean_object* v_s_x27_3753_){
_start:
{
lean_object* v___x_3754_; lean_object* v_fst_3755_; lean_object* v_snd_3756_; lean_object* v___x_3757_; lean_object* v_fst_3758_; lean_object* v_snd_3759_; lean_object* v_diff_3760_; lean_object* v___x_3761_; uint8_t v_inSubst_3762_; lean_object* v___x_3763_; lean_object* v_withWs_3764_; lean_struct_o_o_o_u8 v___x_3765_; lean_object* v_fst_3766_; lean_object* v___f_3767_; lean_object* v___f_3768_; lean_object* v___x_3769_; size_t v_sz_3770_; size_t v___x_3771_; lean_object* v___x_3772_; 
v___x_3754_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords(v_s_3752_);
v_fst_3755_ = lean_ctor_get(v___x_3754_, 0);
lean_inc(v_fst_3755_);
v_snd_3756_ = lean_ctor_get(v___x_3754_, 1);
lean_inc(v_snd_3756_);
lean_dec_ref(v___x_3754_);
v___x_3757_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitWords(v_s_x27_3753_);
v_fst_3758_ = lean_ctor_get(v___x_3757_, 0);
lean_inc(v_fst_3758_);
v_snd_3759_ = lean_ctor_get(v___x_3757_, 1);
lean_inc(v_snd_3759_);
lean_dec_ref(v___x_3757_);
v_diff_3760_ = l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1(v_fst_3755_, v_fst_3758_);
v___x_3761_ = lean_unsigned_to_nat(0u);
v_inSubst_3762_ = 0;
v___x_3763_ = lean_array_get_size(v_diff_3760_);
v_withWs_3764_ = ((lean_object*)(l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1___closed__0));
v___x_3765_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg___unboxed(v___x_3763_, v_diff_3760_, v_snd_3759_, v_snd_3756_, v___x_3761_, v_withWs_3764_, v___x_3761_, v___x_3761_, v_inSubst_3762_);
lean_dec(v_snd_3756_);
lean_dec(v_snd_3759_);
lean_dec_ref(v_diff_3760_);
v_fst_3766_ = v___x_3765_.f0;
v___f_3767_ = v___x_3765_.f1;
lean_dec(v___f_3767_);
v___f_3768_ = v___x_3765_.f2;
lean_dec(v___f_3768_);
v___x_3769_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg(v_fst_3766_);
lean_dec_ref(v_fst_3766_);
v_sz_3770_ = lean_array_size(v___x_3769_);
v___x_3771_ = ((size_t)0ULL);
v___x_3772_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__0(v_sz_3770_, v___x_3771_, v___x_3769_);
return v___x_3772_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff___boxed(lean_object* v_s_3773_, lean_object* v_s_x27_3774_){
_start:
{
lean_object* v_res_3775_; 
v_res_3775_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff(v_s_3773_, v_s_x27_3774_);
lean_dec_ref(v_s_x27_3774_);
lean_dec_ref(v_s_3773_);
return v_res_3775_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat(lean_object* v_upperBound_3776_, lean_object* v_diff_3777_, lean_object* v_snd_3778_, lean_object* v_snd_3779_, lean_object* v_inst_3780_, lean_object* v_R_3781_, lean_object* v_a_3782_, lean_object* v_fst_3783_, lean_object* v_fst_3784_, lean_object* v_fst_3785_, uint8_t v_snd_3786_, lean_object* v_c_3787_){
_start:
{
lean_object* v___x_3788_; 
v___x_3788_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg(v_upperBound_3776_, v_diff_3777_, v_snd_3778_, v_snd_3779_, v_a_3782_, v_fst_3783_, v_fst_3784_, v_fst_3785_, v_snd_3786_);
return v___x_3788_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___boxed(lean_object* v_upperBound_3789_, lean_object* v_diff_3790_, lean_object* v_snd_3791_, lean_object* v_snd_3792_, lean_object* v_inst_3793_, lean_object* v_R_3794_, lean_object* v_a_3795_, lean_object* v_fst_3796_, lean_object* v_fst_3797_, lean_object* v_fst_3798_, lean_object* v_snd_3799_, lean_object* v_c_3800_){
_start:
{
uint8_t v_snd_boxed_3801_; lean_object* v_res_3802_; 
v_snd_boxed_3801_ = lean_unbox(v_snd_3799_);
v_res_3802_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat(v_upperBound_3789_, v_diff_3790_, v_snd_3791_, v_snd_3792_, v_inst_3793_, v_R_3794_, v_a_3795_, v_fst_3796_, v_fst_3797_, v_fst_3798_, v_snd_boxed_3801_, v_c_3800_);
lean_dec_ref(v_snd_3792_);
lean_dec_ref(v_snd_3791_);
lean_dec_ref(v_diff_3790_);
lean_dec(v_upperBound_3789_);
return v_res_3802_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2(lean_object* v_upperBound_3803_, lean_object* v_diff_3804_, lean_object* v_snd_3805_, lean_object* v_snd_3806_, lean_object* v_inst_3807_, lean_object* v_R_3808_, lean_object* v_a_3809_, lean_object* v_b_3810_, lean_object* v_c_3811_){
_start:
{
lean_object* v___f_3812_; lean_object* v___f_3813_; lean_object* v___f_3814_; lean_object* v___f_3815_; lean_object* v___f_3816_; lean_object* v___f_3817_; uint8_t v___x_3818_; lean_object* v___x_3819_; 
v___f_3812_ = lean_ctor_get(v_b_3810_, 1);
lean_inc(v___f_3812_);
v___f_3813_ = lean_ctor_get(v___f_3812_, 1);
lean_inc(v___f_3813_);
v___f_3814_ = lean_ctor_get(v_b_3810_, 0);
lean_inc(v___f_3814_);
lean_dec_ref(v_b_3810_);
v___f_3815_ = lean_ctor_get(v___f_3812_, 0);
lean_inc(v___f_3815_);
lean_dec(v___f_3812_);
v___f_3816_ = lean_ctor_get(v___f_3813_, 0);
lean_inc(v___f_3816_);
v___f_3817_ = lean_ctor_get(v___f_3813_, 1);
lean_inc(v___f_3817_);
lean_dec(v___f_3813_);
v___x_3818_ = lean_unbox(v___f_3817_);
lean_dec(v___f_3817_);
v___x_3819_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___flat___redArg(v_upperBound_3803_, v_diff_3804_, v_snd_3805_, v_snd_3806_, v_a_3809_, v___f_3814_, v___f_3815_, v___f_3816_, v___x_3818_);
return v___x_3819_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2___boxed(lean_object* v_upperBound_3820_, lean_object* v_diff_3821_, lean_object* v_snd_3822_, lean_object* v_snd_3823_, lean_object* v_inst_3824_, lean_object* v_R_3825_, lean_object* v_a_3826_, lean_object* v_b_3827_, lean_object* v_c_3828_){
_start:
{
lean_object* v_res_3829_; 
v_res_3829_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__2(v_upperBound_3820_, v_diff_3821_, v_snd_3822_, v_snd_3823_, v_inst_3824_, v_R_3825_, v_a_3826_, v_b_3827_, v_c_3828_);
lean_dec_ref(v_snd_3823_);
lean_dec_ref(v_snd_3822_);
lean_dec_ref(v_diff_3821_);
lean_dec(v_upperBound_3820_);
return v_res_3829_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat(lean_object* v___x_3830_, lean_object* v_original_3831_, lean_object* v_a_3832_, lean_object* v_inst_3833_, lean_object* v_fst_3834_, lean_object* v_snd_3835_){
_start:
{
lean_object* v___x_3836_; 
v___x_3836_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg(v___x_3830_, v_original_3831_, v_a_3832_, v_fst_3834_, v_snd_3835_);
return v___x_3836_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___boxed(lean_object* v___x_3837_, lean_object* v_original_3838_, lean_object* v_a_3839_, lean_object* v_inst_3840_, lean_object* v_fst_3841_, lean_object* v_snd_3842_){
_start:
{
lean_object* v_res_3843_; 
v_res_3843_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat(v___x_3837_, v_original_3838_, v_a_3839_, v_inst_3840_, v_fst_3841_, v_snd_3842_);
lean_dec_ref(v_a_3839_);
lean_dec_ref(v_original_3838_);
lean_dec(v___x_3837_);
return v_res_3843_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1(lean_object* v___x_3844_, lean_object* v_original_3845_, lean_object* v_a_3846_, lean_object* v_inst_3847_, lean_object* v_a_3848_){
_start:
{
lean_object* v___f_3849_; lean_object* v___f_3850_; lean_object* v___x_3851_; 
v___f_3849_ = lean_ctor_get(v_a_3848_, 0);
lean_inc(v___f_3849_);
v___f_3850_ = lean_ctor_get(v_a_3848_, 1);
lean_inc(v___f_3850_);
lean_dec_ref(v_a_3848_);
v___x_3851_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___flat___redArg(v___x_3844_, v_original_3845_, v_a_3846_, v___f_3849_, v___f_3850_);
return v___x_3851_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1___boxed(lean_object* v___x_3852_, lean_object* v_original_3853_, lean_object* v_a_3854_, lean_object* v_inst_3855_, lean_object* v_a_3856_){
_start:
{
lean_object* v_res_3857_; 
v_res_3857_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__1(v___x_3852_, v_original_3853_, v_a_3854_, v_inst_3855_, v_a_3856_);
lean_dec_ref(v_a_3854_);
lean_dec_ref(v_original_3853_);
lean_dec(v___x_3852_);
return v_res_3857_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat(lean_object* v___x_3858_, lean_object* v_edited_3859_, lean_object* v_a_3860_, lean_object* v_inst_3861_, lean_object* v_fst_3862_, lean_object* v_snd_3863_){
_start:
{
lean_object* v___x_3864_; 
v___x_3864_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg(v___x_3858_, v_edited_3859_, v_a_3860_, v_fst_3862_, v_snd_3863_);
return v___x_3864_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___boxed(lean_object* v___x_3865_, lean_object* v_edited_3866_, lean_object* v_a_3867_, lean_object* v_inst_3868_, lean_object* v_fst_3869_, lean_object* v_snd_3870_){
_start:
{
lean_object* v_res_3871_; 
v_res_3871_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat(v___x_3865_, v_edited_3866_, v_a_3867_, v_inst_3868_, v_fst_3869_, v_snd_3870_);
lean_dec_ref(v_a_3867_);
lean_dec_ref(v_edited_3866_);
lean_dec(v___x_3865_);
return v_res_3871_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2(lean_object* v___x_3872_, lean_object* v_edited_3873_, lean_object* v_a_3874_, lean_object* v_inst_3875_, lean_object* v_a_3876_){
_start:
{
lean_object* v___f_3877_; lean_object* v___f_3878_; lean_object* v___x_3879_; 
v___f_3877_ = lean_ctor_get(v_a_3876_, 0);
lean_inc(v___f_3877_);
v___f_3878_ = lean_ctor_get(v_a_3876_, 1);
lean_inc(v___f_3878_);
lean_dec_ref(v_a_3876_);
v___x_3879_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___flat___redArg(v___x_3872_, v_edited_3873_, v_a_3874_, v___f_3877_, v___f_3878_);
return v___x_3879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2___boxed(lean_object* v___x_3880_, lean_object* v_edited_3881_, lean_object* v_a_3882_, lean_object* v_inst_3883_, lean_object* v_a_3884_){
_start:
{
lean_object* v_res_3885_; 
v_res_3885_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__2(v___x_3880_, v_edited_3881_, v_a_3882_, v_inst_3883_, v_a_3884_);
lean_dec_ref(v_a_3882_);
lean_dec_ref(v_edited_3881_);
lean_dec(v___x_3880_);
return v_res_3885_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4(lean_object* v___x_3886_, lean_object* v_edited_3887_, lean_object* v___x_3888_, lean_object* v_original_3889_, lean_object* v_as_3890_, size_t v_sz_3891_, size_t v_i_3892_, lean_object* v_b_3893_){
_start:
{
lean_object* v___f_3894_; lean_object* v___f_3895_; lean_object* v___f_3896_; lean_object* v___f_3897_; lean_object* v___x_3898_; 
v___f_3894_ = lean_ctor_get(v_b_3893_, 1);
lean_inc(v___f_3894_);
v___f_3895_ = lean_ctor_get(v_b_3893_, 0);
lean_inc(v___f_3895_);
lean_dec_ref(v_b_3893_);
v___f_3896_ = lean_ctor_get(v___f_3894_, 0);
lean_inc(v___f_3896_);
v___f_3897_ = lean_ctor_get(v___f_3894_, 1);
lean_inc(v___f_3897_);
lean_dec(v___f_3894_);
v___x_3898_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___flat(v___x_3886_, v_edited_3887_, v___x_3888_, v_original_3889_, v_as_3890_, v_sz_3891_, v_i_3892_, v___f_3895_, v___f_3896_, v___f_3897_);
return v___x_3898_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4___boxed(lean_object* v___x_3899_, lean_object* v_edited_3900_, lean_object* v___x_3901_, lean_object* v_original_3902_, lean_object* v_as_3903_, lean_object* v_sz_3904_, lean_object* v_i_3905_, lean_object* v_b_3906_){
_start:
{
size_t v_sz_boxed_3907_; size_t v_i_boxed_3908_; lean_object* v_res_3909_; 
v_sz_boxed_3907_ = lean_unbox_usize(v_sz_3904_);
lean_dec(v_sz_3904_);
v_i_boxed_3908_ = lean_unbox_usize(v_i_3905_);
lean_dec(v_i_3905_);
v_res_3909_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4(v___x_3899_, v_edited_3900_, v___x_3901_, v_original_3902_, v_as_3903_, v_sz_boxed_3907_, v_i_boxed_3908_, v_b_3906_);
lean_dec_ref(v_as_3903_);
lean_dec_ref(v_original_3902_);
lean_dec(v___x_3901_);
lean_dec_ref(v_edited_3900_);
lean_dec(v___x_3899_);
return v_res_3909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat(lean_object* v___x_3910_, lean_object* v_original_3911_, lean_object* v_inst_3912_, lean_object* v_fst_3913_, lean_object* v_snd_3914_){
_start:
{
lean_object* v___x_3915_; 
v___x_3915_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg(v___x_3910_, v_original_3911_, v_fst_3913_, v_snd_3914_);
return v___x_3915_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___boxed(lean_object* v___x_3916_, lean_object* v_original_3917_, lean_object* v_inst_3918_, lean_object* v_fst_3919_, lean_object* v_snd_3920_){
_start:
{
lean_object* v_res_3921_; 
v_res_3921_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat(v___x_3916_, v_original_3917_, v_inst_3918_, v_fst_3919_, v_snd_3920_);
lean_dec_ref(v_original_3917_);
lean_dec(v___x_3916_);
return v_res_3921_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5(lean_object* v___x_3922_, lean_object* v_original_3923_, lean_object* v_inst_3924_, lean_object* v_a_3925_){
_start:
{
lean_object* v___f_3926_; lean_object* v___f_3927_; lean_object* v___x_3928_; 
v___f_3926_ = lean_ctor_get(v_a_3925_, 0);
lean_inc(v___f_3926_);
v___f_3927_ = lean_ctor_get(v_a_3925_, 1);
lean_inc(v___f_3927_);
lean_dec_ref(v_a_3925_);
v___x_3928_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___flat___redArg(v___x_3922_, v_original_3923_, v___f_3926_, v___f_3927_);
return v___x_3928_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5___boxed(lean_object* v___x_3929_, lean_object* v_original_3930_, lean_object* v_inst_3931_, lean_object* v_a_3932_){
_start:
{
lean_object* v_res_3933_; 
v_res_3933_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__5(v___x_3929_, v_original_3930_, v_inst_3931_, v_a_3932_);
lean_dec_ref(v_original_3930_);
lean_dec(v___x_3929_);
return v_res_3933_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat(lean_object* v___x_3934_, lean_object* v_edited_3935_, lean_object* v_inst_3936_, lean_object* v_fst_3937_, lean_object* v_snd_3938_){
_start:
{
lean_object* v___x_3939_; 
v___x_3939_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg(v___x_3934_, v_edited_3935_, v_fst_3937_, v_snd_3938_);
return v___x_3939_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___boxed(lean_object* v___x_3940_, lean_object* v_edited_3941_, lean_object* v_inst_3942_, lean_object* v_fst_3943_, lean_object* v_snd_3944_){
_start:
{
lean_object* v_res_3945_; 
v_res_3945_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat(v___x_3940_, v_edited_3941_, v_inst_3942_, v_fst_3943_, v_snd_3944_);
lean_dec_ref(v_edited_3941_);
lean_dec(v___x_3940_);
return v_res_3945_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6(lean_object* v___x_3946_, lean_object* v_edited_3947_, lean_object* v_inst_3948_, lean_object* v_a_3949_){
_start:
{
lean_object* v___f_3950_; lean_object* v___f_3951_; lean_object* v___x_3952_; 
v___f_3950_ = lean_ctor_get(v_a_3949_, 0);
lean_inc(v___f_3950_);
v___f_3951_ = lean_ctor_get(v_a_3949_, 1);
lean_inc(v___f_3951_);
lean_dec_ref(v_a_3949_);
v___x_3952_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___flat___redArg(v___x_3946_, v_edited_3947_, v___f_3950_, v___f_3951_);
return v___x_3952_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6___boxed(lean_object* v___x_3953_, lean_object* v_edited_3954_, lean_object* v_inst_3955_, lean_object* v_a_3956_){
_start:
{
lean_object* v_res_3957_; 
v_res_3957_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__6(v___x_3953_, v_edited_3954_, v_inst_3955_, v_a_3956_);
lean_dec_ref(v_edited_3954_);
lean_dec(v___x_3953_);
return v_res_3957_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6(lean_object* v_as_3958_, lean_object* v_as_x27_3959_, lean_object* v_b_3960_, lean_object* v_a_3961_){
_start:
{
lean_object* v___x_3962_; 
v___x_3962_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___redArg(v_as_x27_3959_, v_b_3960_);
return v___x_3962_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6___boxed(lean_object* v_as_3963_, lean_object* v_as_x27_3964_, lean_object* v_b_3965_, lean_object* v_a_3966_){
_start:
{
lean_object* v_res_3967_; 
v_res_3967_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__6(v_as_3963_, v_as_x27_3964_, v_b_3965_, v_a_3966_);
lean_dec(v_as_x27_3964_);
lean_dec(v_as_3963_);
return v_res_3967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9(lean_object* v_lsize_3968_, lean_object* v_rsize_3969_, lean_object* v_histogram_3970_, lean_object* v_index_3971_, lean_object* v_val_3972_){
_start:
{
lean_object* v___x_3973_; 
v___x_3973_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9___redArg(v_histogram_3970_, v_index_3971_, v_val_3972_);
return v___x_3973_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9___boxed(lean_object* v_lsize_3974_, lean_object* v_rsize_3975_, lean_object* v_histogram_3976_, lean_object* v_index_3977_, lean_object* v_val_3978_){
_start:
{
lean_object* v_res_3979_; 
v_res_3979_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9(v_lsize_3974_, v_rsize_3975_, v_histogram_3976_, v_index_3977_, v_val_3978_);
lean_dec(v_rsize_3975_);
lean_dec(v_lsize_3974_);
return v_res_3979_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10(lean_object* v_upperBound_3980_, lean_object* v___x_3981_, lean_object* v_fst_3982_, lean_object* v___x_3983_, lean_object* v_inst_3984_, lean_object* v_R_3985_, lean_object* v_a_3986_, lean_object* v_b_3987_, lean_object* v_c_3988_){
_start:
{
lean_object* v___x_3989_; 
v___x_3989_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___redArg(v_upperBound_3980_, v___x_3981_, v_fst_3982_, v___x_3983_, v_a_3986_, v_b_3987_);
return v___x_3989_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10___boxed(lean_object* v_upperBound_3990_, lean_object* v___x_3991_, lean_object* v_fst_3992_, lean_object* v___x_3993_, lean_object* v_inst_3994_, lean_object* v_R_3995_, lean_object* v_a_3996_, lean_object* v_b_3997_, lean_object* v_c_3998_){
_start:
{
lean_object* v_res_3999_; 
v_res_3999_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__10(v_upperBound_3990_, v___x_3991_, v_fst_3992_, v___x_3993_, v_inst_3994_, v_R_3995_, v_a_3996_, v_b_3997_, v_c_3998_);
lean_dec(v___x_3993_);
lean_dec_ref(v_fst_3992_);
lean_dec(v___x_3991_);
lean_dec(v_upperBound_3990_);
return v_res_3999_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11(lean_object* v_lsize_4000_, lean_object* v_rsize_4001_, lean_object* v_histogram_4002_, lean_object* v_index_4003_, lean_object* v_val_4004_){
_start:
{
lean_object* v___x_4005_; 
v___x_4005_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11___redArg(v_histogram_4002_, v_index_4003_, v_val_4004_);
return v___x_4005_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11___boxed(lean_object* v_lsize_4006_, lean_object* v_rsize_4007_, lean_object* v_histogram_4008_, lean_object* v_index_4009_, lean_object* v_val_4010_){
_start:
{
lean_object* v_res_4011_; 
v_res_4011_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__11(v_lsize_4006_, v_rsize_4007_, v_histogram_4008_, v_index_4009_, v_val_4010_);
lean_dec(v_rsize_4007_);
lean_dec(v_lsize_4006_);
return v_res_4011_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat(lean_object* v_upperBound_4012_, lean_object* v_array_4013_, lean_object* v_start_4014_, lean_object* v_stop_4015_, lean_object* v___x_4016_, lean_object* v_fst_4017_, lean_object* v_inst_4018_, lean_object* v_R_4019_, lean_object* v_a_4020_, lean_object* v_b_4021_, lean_object* v_c_4022_){
_start:
{
lean_object* v___x_4023_; 
v___x_4023_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg(v_upperBound_4012_, v_array_4013_, v_start_4014_, v_stop_4015_, v___x_4016_, v_fst_4017_, v_a_4020_, v_b_4021_);
return v___x_4023_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___boxed(lean_object* v_upperBound_4024_, lean_object* v_array_4025_, lean_object* v_start_4026_, lean_object* v_stop_4027_, lean_object* v___x_4028_, lean_object* v_fst_4029_, lean_object* v_inst_4030_, lean_object* v_R_4031_, lean_object* v_a_4032_, lean_object* v_b_4033_, lean_object* v_c_4034_){
_start:
{
lean_object* v_res_4035_; 
v_res_4035_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat(v_upperBound_4024_, v_array_4025_, v_start_4026_, v_stop_4027_, v___x_4028_, v_fst_4029_, v_inst_4030_, v_R_4031_, v_a_4032_, v_b_4033_, v_c_4034_);
lean_dec_ref(v_fst_4029_);
lean_dec(v___x_4028_);
lean_dec(v_stop_4027_);
lean_dec(v_start_4026_);
lean_dec_ref(v_array_4025_);
lean_dec(v_upperBound_4024_);
return v_res_4035_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12(lean_object* v_upperBound_4036_, lean_object* v_fst_4037_, lean_object* v___x_4038_, lean_object* v_fst_4039_, lean_object* v_inst_4040_, lean_object* v_R_4041_, lean_object* v_a_4042_, lean_object* v_b_4043_, lean_object* v_c_4044_){
_start:
{
lean_object* v___f_4045_; lean_object* v___f_4046_; lean_object* v___f_4047_; lean_object* v___x_4048_; 
v___f_4045_ = lean_ctor_get(v_fst_4037_, 0);
v___f_4046_ = lean_ctor_get(v_fst_4037_, 1);
v___f_4047_ = lean_ctor_get(v_fst_4037_, 2);
v___x_4048_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___flat___redArg(v_upperBound_4036_, v___f_4045_, v___f_4046_, v___f_4047_, v___x_4038_, v_fst_4039_, v_a_4042_, v_b_4043_);
return v___x_4048_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12___boxed(lean_object* v_upperBound_4049_, lean_object* v_fst_4050_, lean_object* v___x_4051_, lean_object* v_fst_4052_, lean_object* v_inst_4053_, lean_object* v_R_4054_, lean_object* v_a_4055_, lean_object* v_b_4056_, lean_object* v_c_4057_){
_start:
{
lean_object* v_res_4058_; 
v_res_4058_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__12(v_upperBound_4049_, v_fst_4050_, v___x_4051_, v_fst_4052_, v_inst_4053_, v_R_4054_, v_a_4055_, v_b_4056_, v_c_4057_);
lean_dec_ref(v_fst_4052_);
lean_dec(v___x_4051_);
lean_dec_ref(v_fst_4050_);
lean_dec(v_upperBound_4049_);
return v_res_4058_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14(lean_object* v___x_4059_, lean_object* v_original_4060_, lean_object* v___x_4061_, lean_object* v_edited_4062_, lean_object* v_as_4063_, size_t v_sz_4064_, size_t v_i_4065_, lean_object* v_b_4066_){
_start:
{
lean_object* v___f_4067_; lean_object* v___f_4068_; lean_object* v___f_4069_; lean_object* v___f_4070_; lean_object* v___x_4071_; 
v___f_4067_ = lean_ctor_get(v_b_4066_, 1);
lean_inc(v___f_4067_);
v___f_4068_ = lean_ctor_get(v_b_4066_, 0);
lean_inc(v___f_4068_);
lean_dec_ref(v_b_4066_);
v___f_4069_ = lean_ctor_get(v___f_4067_, 0);
lean_inc(v___f_4069_);
v___f_4070_ = lean_ctor_get(v___f_4067_, 1);
lean_inc(v___f_4070_);
lean_dec(v___f_4067_);
v___x_4071_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___flat(v___x_4059_, v_original_4060_, v___x_4061_, v_edited_4062_, v_as_4063_, v_sz_4064_, v_i_4065_, v___f_4068_, v___f_4069_, v___f_4070_);
return v___x_4071_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14___boxed(lean_object* v___x_4072_, lean_object* v_original_4073_, lean_object* v___x_4074_, lean_object* v_edited_4075_, lean_object* v_as_4076_, lean_object* v_sz_4077_, lean_object* v_i_4078_, lean_object* v_b_4079_){
_start:
{
size_t v_sz_boxed_4080_; size_t v_i_boxed_4081_; lean_object* v_res_4082_; 
v_sz_boxed_4080_ = lean_unbox_usize(v_sz_4077_);
lean_dec(v_sz_4077_);
v_i_boxed_4081_ = lean_unbox_usize(v_i_4078_);
lean_dec(v_i_4078_);
v_res_4082_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__4_spec__14(v___x_4072_, v_original_4073_, v___x_4074_, v_edited_4075_, v_as_4076_, v_sz_boxed_4080_, v_i_boxed_4081_, v_b_4079_);
lean_dec_ref(v_as_4076_);
lean_dec_ref(v_edited_4075_);
lean_dec(v___x_4074_);
lean_dec_ref(v_original_4073_);
lean_dec(v___x_4072_);
return v_res_4082_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13(lean_object* v_00_u03b2_4083_, lean_object* v_m_4084_, lean_object* v_a_4085_){
_start:
{
lean_object* v___x_4086_; 
v___x_4086_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___redArg(v_m_4084_, v_a_4085_);
return v___x_4086_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13___boxed(lean_object* v_00_u03b2_4087_, lean_object* v_m_4088_, lean_object* v_a_4089_){
_start:
{
lean_object* v_res_4090_; 
v_res_4090_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13(v_00_u03b2_4087_, v_m_4088_, v_a_4089_);
lean_dec_ref(v_a_4089_);
lean_dec_ref(v_m_4088_);
return v_res_4090_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14(lean_object* v_00_u03b2_4091_, lean_object* v_m_4092_, lean_object* v_a_4093_, lean_object* v_b_4094_){
_start:
{
lean_object* v___x_4095_; 
v___x_4095_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14___redArg(v_m_4092_, v_a_4093_, v_b_4094_);
return v___x_4095_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat(lean_object* v_inst_4096_, lean_object* v_R_4097_, lean_object* v_array_4098_, lean_object* v_start_4099_, lean_object* v_stop_4100_, lean_object* v_b_4101_){
_start:
{
lean_object* v___x_4102_; 
v___x_4102_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg(v_array_4098_, v_start_4099_, v_stop_4100_, v_b_4101_);
return v___x_4102_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___boxed(lean_object* v_inst_4103_, lean_object* v_R_4104_, lean_object* v_array_4105_, lean_object* v_start_4106_, lean_object* v_stop_4107_, lean_object* v_b_4108_){
_start:
{
lean_object* v_res_4109_; 
v_res_4109_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat(v_inst_4103_, v_R_4104_, v_array_4105_, v_start_4106_, v_stop_4107_, v_b_4108_);
lean_dec(v_stop_4107_);
lean_dec_ref(v_array_4105_);
return v_res_4109_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14(lean_object* v_inst_4110_, lean_object* v_R_4111_, lean_object* v_a_4112_, lean_object* v_b_4113_){
_start:
{
lean_object* v___f_4114_; lean_object* v___f_4115_; lean_object* v___f_4116_; lean_object* v___x_4117_; 
v___f_4114_ = lean_ctor_get(v_a_4112_, 0);
lean_inc_ref(v___f_4114_);
v___f_4115_ = lean_ctor_get(v_a_4112_, 1);
lean_inc(v___f_4115_);
v___f_4116_ = lean_ctor_get(v_a_4112_, 2);
lean_inc(v___f_4116_);
lean_dec_ref(v_a_4112_);
v___x_4117_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__5_spec__8_spec__14___flat___redArg(v___f_4114_, v___f_4115_, v___f_4116_, v_b_4113_);
lean_dec(v___f_4116_);
lean_dec_ref(v___f_4114_);
return v___x_4117_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20(lean_object* v_00_u03b2_4118_, lean_object* v_a_4119_, lean_object* v_x_4120_){
_start:
{
lean_object* v___x_4121_; 
v___x_4121_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___redArg(v_a_4119_, v_x_4120_);
return v___x_4121_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20___boxed(lean_object* v_00_u03b2_4122_, lean_object* v_a_4123_, lean_object* v_x_4124_){
_start:
{
lean_object* v_res_4125_; 
v_res_4125_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__13_spec__20(v_00_u03b2_4122_, v_a_4123_, v_x_4124_);
lean_dec(v_x_4124_);
lean_dec_ref(v_a_4123_);
return v_res_4125_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22(lean_object* v_00_u03b2_4126_, lean_object* v_a_4127_, lean_object* v_x_4128_){
_start:
{
uint8_t v___x_4129_; 
v___x_4129_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___redArg(v_a_4127_, v_x_4128_);
return v___x_4129_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22___boxed(lean_object* v_00_u03b2_4130_, lean_object* v_a_4131_, lean_object* v_x_4132_){
_start:
{
uint8_t v_res_4133_; lean_object* v_r_4134_; 
v_res_4133_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__22(v_00_u03b2_4130_, v_a_4131_, v_x_4132_);
lean_dec(v_x_4132_);
lean_dec_ref(v_a_4131_);
v_r_4134_ = lean_box(v_res_4133_);
return v_r_4134_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23(lean_object* v_00_u03b2_4135_, lean_object* v_data_4136_){
_start:
{
lean_object* v___x_4137_; 
v___x_4137_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23___redArg(v_data_4136_);
return v___x_4137_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__24(lean_object* v_00_u03b2_4138_, lean_object* v_a_4139_, lean_object* v_b_4140_, lean_object* v_x_4141_){
_start:
{
lean_object* v___x_4142_; 
v___x_4142_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__24___redArg(v_a_4139_, v_b_4140_, v_x_4141_);
return v___x_4142_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28(lean_object* v_00_u03b2_4143_, lean_object* v_i_4144_, lean_object* v_source_4145_, lean_object* v_target_4146_){
_start:
{
lean_object* v___x_4147_; 
v___x_4147_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28___redArg(v_i_4144_, v_source_4145_, v_target_4146_);
return v___x_4147_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28_spec__29(lean_object* v_00_u03b2_4148_, lean_object* v_x_4149_, lean_object* v_x_4150_){
_start:
{
lean_object* v___x_4151_; 
v___x_4151_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff_spec__1_spec__3_spec__9_spec__14_spec__23_spec__28_spec__29___redArg(v_x_4149_, v_x_4150_);
return v___x_4151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitChars(lean_object* v_s_4152_){
_start:
{
lean_object* v___x_4153_; lean_object* v___x_4154_; 
v___x_4153_ = l_String_toListImpl(v_s_4152_);
v___x_4154_ = lean_array_mk(v___x_4153_);
return v___x_4154_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_charDiff(lean_object* v_s_4155_, lean_object* v_s_x27_4156_){
_start:
{
lean_object* v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; 
v___x_4157_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitChars(v_s_4155_);
v___x_4158_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitChars(v_s_x27_4156_);
v___x_4159_ = l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1(v___x_4157_, v___x_4158_);
v___x_4160_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff(v___x_4159_);
lean_dec_ref(v___x_4159_);
return v___x_4160_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_maxDiff(lean_object* v_s_4161_, lean_object* v_s_x27_4162_){
_start:
{
uint8_t v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; uint8_t v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; 
v___x_4163_ = 1;
v___x_4164_ = lean_box(v___x_4163_);
v___x_4165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4164_);
lean_ctor_set(v___x_4165_, 1, v_s_4161_);
v___x_4166_ = 0;
v___x_4167_ = lean_box(v___x_4166_);
v___x_4168_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4168_, 0, v___x_4167_);
lean_ctor_set(v___x_4168_, 1, v_s_x27_4162_);
v___x_4169_ = lean_unsigned_to_nat(2u);
v___x_4170_ = lean_mk_empty_array_with_capacity(v___x_4169_);
v___x_4171_ = lean_array_push(v___x_4170_, v___x_4165_);
v___x_4172_ = lean_array_push(v___x_4171_, v___x_4168_);
return v___x_4172_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_readableDiff_spec__0(lean_object* v_as_4173_, size_t v_i_4174_, size_t v_stop_4175_, lean_object* v_b_4176_){
_start:
{
uint8_t v___x_4177_; 
v___x_4177_ = lean_usize_dec_eq(v_i_4174_, v_stop_4175_);
if (v___x_4177_ == 0)
{
lean_object* v___x_4178_; lean_object* v_fst_4179_; lean_object* v___y_4181_; uint8_t v___x_4185_; uint8_t v___x_4186_; uint8_t v___x_4187_; 
v___x_4178_ = lean_array_uget_borrowed(v_as_4173_, v_i_4174_);
v_fst_4179_ = lean_ctor_get(v___x_4178_, 0);
v___x_4185_ = 2;
v___x_4186_ = lean_unbox(v_fst_4179_);
v___x_4187_ = l_Lean_Diff_instBEqAction_beq(v___x_4186_, v___x_4185_);
if (v___x_4187_ == 0)
{
lean_object* v___x_4188_; 
lean_inc(v___x_4178_);
v___x_4188_ = lean_array_push(v_b_4176_, v___x_4178_);
v___y_4181_ = v___x_4188_;
goto v___jp_4180_;
}
else
{
v___y_4181_ = v_b_4176_;
goto v___jp_4180_;
}
v___jp_4180_:
{
size_t v___x_4182_; size_t v___x_4183_; 
v___x_4182_ = ((size_t)1ULL);
v___x_4183_ = lean_usize_add(v_i_4174_, v___x_4182_);
v_i_4174_ = v___x_4183_;
v_b_4176_ = v___y_4181_;
goto _start;
}
}
else
{
return v_b_4176_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_readableDiff_spec__0___boxed(lean_object* v_as_4189_, lean_object* v_i_4190_, lean_object* v_stop_4191_, lean_object* v_b_4192_){
_start:
{
size_t v_i_boxed_4193_; size_t v_stop_boxed_4194_; lean_object* v_res_4195_; 
v_i_boxed_4193_ = lean_unbox_usize(v_i_4190_);
lean_dec(v_i_4190_);
v_stop_boxed_4194_ = lean_unbox_usize(v_stop_4191_);
lean_dec(v_stop_4191_);
v_res_4195_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_readableDiff_spec__0(v_as_4189_, v_i_boxed_4193_, v_stop_boxed_4194_, v_b_4192_);
lean_dec_ref(v_as_4189_);
return v_res_4195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_readableDiff(lean_object* v_s_4196_, lean_object* v_s_x27_4197_, uint8_t v_granularity_4198_){
_start:
{
switch(v_granularity_4198_)
{
case 0:
{
lean_object* v___y_4200_; lean_object* v___y_4205_; lean_object* v___y_4206_; lean_object* v___y_4207_; lean_object* v___y_4208_; lean_object* v___y_4219_; lean_object* v___y_4220_; lean_object* v___y_4221_; lean_object* v___y_4222_; lean_object* v___x_4235_; lean_object* v___x_4236_; lean_object* v___y_4238_; uint8_t v___x_4244_; 
v___x_4235_ = lean_string_length(v_s_4196_);
v___x_4236_ = lean_string_length(v_s_x27_4197_);
v___x_4244_ = lean_nat_dec_le(v___x_4235_, v___x_4236_);
if (v___x_4244_ == 0)
{
v___y_4238_ = v___x_4236_;
goto v___jp_4237_;
}
else
{
v___y_4238_ = v___x_4235_;
goto v___jp_4237_;
}
v___jp_4199_:
{
size_t v_sz_4201_; size_t v___x_4202_; lean_object* v___x_4203_; 
v_sz_4201_ = lean_array_size(v___y_4200_);
v___x_4202_ = ((size_t)0ULL);
v___x_4203_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinCharDiff_spec__0(v_sz_4201_, v___x_4202_, v___y_4200_);
return v___x_4203_;
}
v___jp_4204_:
{
lean_object* v_charArrDiff_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; uint8_t v___x_4212_; 
v_charArrDiff_4209_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_joinEdits___redArg(v___y_4207_);
lean_dec_ref(v___y_4207_);
v___x_4210_ = lean_array_get_size(v_charArrDiff_4209_);
v___x_4211_ = lean_unsigned_to_nat(3u);
v___x_4212_ = lean_nat_dec_le(v___x_4210_, v___x_4211_);
if (v___x_4212_ == 0)
{
lean_object* v_approxEditDistance_4213_; uint8_t v___x_4214_; 
v_approxEditDistance_4213_ = lean_array_get_size(v___y_4208_);
lean_dec_ref(v___y_4208_);
v___x_4214_ = lean_nat_dec_le(v_approxEditDistance_4213_, v___y_4205_);
lean_dec(v___y_4205_);
if (v___x_4214_ == 0)
{
uint8_t v___x_4215_; 
lean_dec_ref(v_charArrDiff_4209_);
v___x_4215_ = lean_nat_dec_le(v_approxEditDistance_4213_, v___y_4206_);
lean_dec(v___y_4206_);
if (v___x_4215_ == 0)
{
lean_object* v___x_4216_; 
v___x_4216_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_maxDiff(v_s_4196_, v_s_x27_4197_);
return v___x_4216_;
}
else
{
lean_object* v___x_4217_; 
v___x_4217_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff(v_s_4196_, v_s_x27_4197_);
lean_dec_ref(v_s_x27_4197_);
lean_dec_ref(v_s_4196_);
return v___x_4217_;
}
}
else
{
lean_dec(v___y_4206_);
lean_dec_ref(v_s_x27_4197_);
lean_dec_ref(v_s_4196_);
v___y_4200_ = v_charArrDiff_4209_;
goto v___jp_4199_;
}
}
else
{
lean_dec_ref(v___y_4208_);
lean_dec(v___y_4206_);
lean_dec(v___y_4205_);
lean_dec_ref(v_s_x27_4197_);
lean_dec_ref(v_s_4196_);
v___y_4200_ = v_charArrDiff_4209_;
goto v___jp_4199_;
}
}
v___jp_4218_:
{
lean_object* v___x_4223_; lean_object* v_maxWordDiffDistance_4224_; lean_object* v___x_4225_; lean_object* v___x_4226_; lean_object* v_charDiffRaw_4227_; lean_object* v___x_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; uint8_t v___x_4231_; 
v___x_4223_ = lean_nat_shiftr(v___y_4222_, v___y_4220_);
lean_dec(v___y_4222_);
v_maxWordDiffDistance_4224_ = lean_nat_add(v___y_4221_, v___x_4223_);
lean_dec(v___x_4223_);
lean_dec(v___y_4221_);
lean_inc_ref(v_s_4196_);
v___x_4225_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitChars(v_s_4196_);
lean_inc_ref(v_s_x27_4197_);
v___x_4226_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_splitChars(v_s_x27_4197_);
v_charDiffRaw_4227_ = l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1(v___x_4225_, v___x_4226_);
v___x_4228_ = lean_unsigned_to_nat(0u);
v___x_4229_ = lean_array_get_size(v_charDiffRaw_4227_);
v___x_4230_ = ((lean_object*)(l_Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1___closed__0));
v___x_4231_ = lean_nat_dec_lt(v___x_4228_, v___x_4229_);
if (v___x_4231_ == 0)
{
v___y_4205_ = v___y_4219_;
v___y_4206_ = v_maxWordDiffDistance_4224_;
v___y_4207_ = v_charDiffRaw_4227_;
v___y_4208_ = v___x_4230_;
goto v___jp_4204_;
}
else
{
size_t v___x_4232_; size_t v___x_4233_; lean_object* v___x_4234_; 
v___x_4232_ = ((size_t)0ULL);
v___x_4233_ = lean_usize_of_nat(v___x_4229_);
v___x_4234_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_readableDiff_spec__0(v_charDiffRaw_4227_, v___x_4232_, v___x_4233_, v___x_4230_);
v___y_4205_ = v___y_4219_;
v___y_4206_ = v_maxWordDiffDistance_4224_;
v___y_4207_ = v_charDiffRaw_4227_;
v___y_4208_ = v___x_4234_;
goto v___jp_4204_;
}
}
v___jp_4237_:
{
lean_object* v___x_4239_; lean_object* v_maxCharDiffDistance_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; uint8_t v___x_4243_; 
v___x_4239_ = lean_unsigned_to_nat(5u);
v_maxCharDiffDistance_4240_ = lean_nat_div(v___y_4238_, v___x_4239_);
v___x_4241_ = lean_unsigned_to_nat(1u);
v___x_4242_ = lean_nat_shiftr(v___y_4238_, v___x_4241_);
lean_dec(v___y_4238_);
v___x_4243_ = lean_nat_dec_le(v___x_4235_, v___x_4236_);
if (v___x_4243_ == 0)
{
v___y_4219_ = v_maxCharDiffDistance_4240_;
v___y_4220_ = v___x_4241_;
v___y_4221_ = v___x_4242_;
v___y_4222_ = v___x_4235_;
goto v___jp_4218_;
}
else
{
v___y_4219_ = v_maxCharDiffDistance_4240_;
v___y_4220_ = v___x_4241_;
v___y_4221_ = v___x_4242_;
v___y_4222_ = v___x_4236_;
goto v___jp_4218_;
}
}
}
case 1:
{
lean_object* v___x_4245_; 
v___x_4245_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_charDiff(v_s_4196_, v_s_x27_4197_);
return v___x_4245_;
}
case 2:
{
lean_object* v___x_4246_; 
v___x_4246_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_wordDiff(v_s_4196_, v_s_x27_4197_);
lean_dec_ref(v_s_x27_4197_);
lean_dec_ref(v_s_4196_);
return v___x_4246_;
}
case 3:
{
lean_object* v___x_4247_; 
v___x_4247_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_maxDiff(v_s_4196_, v_s_x27_4197_);
return v___x_4247_;
}
default: 
{
uint8_t v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v___x_4252_; lean_object* v___x_4253_; 
lean_dec_ref(v_s_4196_);
v___x_4248_ = 0;
v___x_4249_ = lean_box(v___x_4248_);
v___x_4250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4250_, 0, v___x_4249_);
lean_ctor_set(v___x_4250_, 1, v_s_x27_4197_);
v___x_4251_ = lean_unsigned_to_nat(1u);
v___x_4252_ = lean_mk_empty_array_with_capacity(v___x_4251_);
v___x_4253_ = lean_array_push(v___x_4252_, v___x_4250_);
return v___x_4253_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_readableDiff___boxed(lean_object* v_s_4254_, lean_object* v_s_x27_4255_, lean_object* v_granularity_4256_){
_start:
{
uint8_t v_granularity_boxed_4257_; lean_object* v_res_4258_; 
v_granularity_boxed_4257_ = lean_unbox(v_granularity_4256_);
v_res_4258_ = l_Lean_Meta_Hint_readableDiff(v_s_4254_, v_s_x27_4255_, v_granularity_boxed_4257_);
return v_res_4258_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__0(lean_object* v_as_4259_, size_t v_i_4260_, size_t v_stop_4261_, lean_object* v_b_4262_){
_start:
{
uint8_t v___x_4263_; 
v___x_4263_ = lean_usize_dec_eq(v_i_4260_, v_stop_4261_);
if (v___x_4263_ == 0)
{
lean_object* v___x_4264_; lean_object* v_snd_4265_; lean_object* v___x_4266_; size_t v___x_4267_; size_t v___x_4268_; 
v___x_4264_ = lean_array_uget_borrowed(v_as_4259_, v_i_4260_);
v_snd_4265_ = lean_ctor_get(v___x_4264_, 1);
v___x_4266_ = lean_string_append(v_b_4262_, v_snd_4265_);
v___x_4267_ = ((size_t)1ULL);
v___x_4268_ = lean_usize_add(v_i_4260_, v___x_4267_);
v_i_4260_ = v___x_4268_;
v_b_4262_ = v___x_4266_;
goto _start;
}
else
{
return v_b_4262_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__0___boxed(lean_object* v_as_4270_, lean_object* v_i_4271_, lean_object* v_stop_4272_, lean_object* v_b_4273_){
_start:
{
size_t v_i_boxed_4274_; size_t v_stop_boxed_4275_; lean_object* v_res_4276_; 
v_i_boxed_4274_ = lean_unbox_usize(v_i_4271_);
lean_dec(v_i_4271_);
v_stop_boxed_4275_ = lean_unbox_usize(v_stop_4272_);
lean_dec(v_stop_4272_);
v_res_4276_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__0(v_as_4270_, v_i_boxed_4274_, v_stop_boxed_4275_, v_b_4273_);
lean_dec_ref(v_as_4270_);
return v_res_4276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___redArg(lean_object* v_t_4277_, lean_object* v___y_4278_){
_start:
{
lean_object* v___x_4280_; lean_object* v_infoState_4281_; uint8_t v_enabled_4282_; 
v___x_4280_ = lean_st_ref_get(v___y_4278_);
v_infoState_4281_ = lean_ctor_get(v___x_4280_, 8);
lean_inc_ref(v_infoState_4281_);
lean_dec(v___x_4280_);
v_enabled_4282_ = lean_ctor_get_uint8(v_infoState_4281_, sizeof(void*)*3);
lean_dec_ref(v_infoState_4281_);
if (v_enabled_4282_ == 0)
{
lean_object* v___x_4283_; lean_object* v___x_4284_; 
lean_dec_ref(v_t_4277_);
v___x_4283_ = lean_box(0);
v___x_4284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4284_, 0, v___x_4283_);
return v___x_4284_;
}
else
{
lean_object* v___x_4285_; lean_object* v_infoState_4286_; lean_object* v_env_4287_; lean_object* v_nextMacroScope_4288_; lean_object* v_ngen_4289_; lean_object* v_auxDeclNGen_4290_; lean_object* v_traceState_4291_; lean_object* v_cache_4292_; lean_object* v_recordedDeps_4293_; lean_object* v_messages_4294_; lean_object* v_snapshotTasks_4295_; lean_object* v___x_4297_; uint8_t v_isShared_4298_; uint8_t v_isSharedCheck_4317_; 
v___x_4285_ = lean_st_ref_take(v___y_4278_);
v_infoState_4286_ = lean_ctor_get(v___x_4285_, 8);
v_env_4287_ = lean_ctor_get(v___x_4285_, 0);
v_nextMacroScope_4288_ = lean_ctor_get(v___x_4285_, 1);
v_ngen_4289_ = lean_ctor_get(v___x_4285_, 2);
v_auxDeclNGen_4290_ = lean_ctor_get(v___x_4285_, 3);
v_traceState_4291_ = lean_ctor_get(v___x_4285_, 4);
v_cache_4292_ = lean_ctor_get(v___x_4285_, 5);
v_recordedDeps_4293_ = lean_ctor_get(v___x_4285_, 6);
v_messages_4294_ = lean_ctor_get(v___x_4285_, 7);
v_snapshotTasks_4295_ = lean_ctor_get(v___x_4285_, 9);
v_isSharedCheck_4317_ = !lean_is_exclusive(v___x_4285_);
if (v_isSharedCheck_4317_ == 0)
{
v___x_4297_ = v___x_4285_;
v_isShared_4298_ = v_isSharedCheck_4317_;
goto v_resetjp_4296_;
}
else
{
lean_inc(v_snapshotTasks_4295_);
lean_inc(v_infoState_4286_);
lean_inc(v_messages_4294_);
lean_inc(v_recordedDeps_4293_);
lean_inc(v_cache_4292_);
lean_inc(v_traceState_4291_);
lean_inc(v_auxDeclNGen_4290_);
lean_inc(v_ngen_4289_);
lean_inc(v_nextMacroScope_4288_);
lean_inc(v_env_4287_);
lean_dec(v___x_4285_);
v___x_4297_ = lean_box(0);
v_isShared_4298_ = v_isSharedCheck_4317_;
goto v_resetjp_4296_;
}
v_resetjp_4296_:
{
uint8_t v_enabled_4299_; lean_object* v_assignment_4300_; lean_object* v_lazyAssignment_4301_; lean_object* v_trees_4302_; lean_object* v___x_4304_; uint8_t v_isShared_4305_; uint8_t v_isSharedCheck_4316_; 
v_enabled_4299_ = lean_ctor_get_uint8(v_infoState_4286_, sizeof(void*)*3);
v_assignment_4300_ = lean_ctor_get(v_infoState_4286_, 0);
v_lazyAssignment_4301_ = lean_ctor_get(v_infoState_4286_, 1);
v_trees_4302_ = lean_ctor_get(v_infoState_4286_, 2);
v_isSharedCheck_4316_ = !lean_is_exclusive(v_infoState_4286_);
if (v_isSharedCheck_4316_ == 0)
{
v___x_4304_ = v_infoState_4286_;
v_isShared_4305_ = v_isSharedCheck_4316_;
goto v_resetjp_4303_;
}
else
{
lean_inc(v_trees_4302_);
lean_inc(v_lazyAssignment_4301_);
lean_inc(v_assignment_4300_);
lean_dec(v_infoState_4286_);
v___x_4304_ = lean_box(0);
v_isShared_4305_ = v_isSharedCheck_4316_;
goto v_resetjp_4303_;
}
v_resetjp_4303_:
{
lean_object* v___x_4306_; lean_object* v___x_4307_; lean_object* v___x_4309_; 
v___x_4306_ = lean_box(0);
v___x_4307_ = l_Lean_PersistentArray_push___redArg(v_trees_4302_, v_t_4277_);
if (v_isShared_4305_ == 0)
{
lean_ctor_set(v___x_4304_, 2, v___x_4307_);
v___x_4309_ = v___x_4304_;
goto v_reusejp_4308_;
}
else
{
lean_object* v_reuseFailAlloc_4315_; 
v_reuseFailAlloc_4315_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4315_, 0, v_assignment_4300_);
lean_ctor_set(v_reuseFailAlloc_4315_, 1, v_lazyAssignment_4301_);
lean_ctor_set(v_reuseFailAlloc_4315_, 2, v___x_4307_);
lean_ctor_set_uint8(v_reuseFailAlloc_4315_, sizeof(void*)*3, v_enabled_4299_);
v___x_4309_ = v_reuseFailAlloc_4315_;
goto v_reusejp_4308_;
}
v_reusejp_4308_:
{
lean_object* v___x_4311_; 
if (v_isShared_4298_ == 0)
{
lean_ctor_set(v___x_4297_, 8, v___x_4309_);
v___x_4311_ = v___x_4297_;
goto v_reusejp_4310_;
}
else
{
lean_object* v_reuseFailAlloc_4314_; 
v_reuseFailAlloc_4314_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4314_, 0, v_env_4287_);
lean_ctor_set(v_reuseFailAlloc_4314_, 1, v_nextMacroScope_4288_);
lean_ctor_set(v_reuseFailAlloc_4314_, 2, v_ngen_4289_);
lean_ctor_set(v_reuseFailAlloc_4314_, 3, v_auxDeclNGen_4290_);
lean_ctor_set(v_reuseFailAlloc_4314_, 4, v_traceState_4291_);
lean_ctor_set(v_reuseFailAlloc_4314_, 5, v_cache_4292_);
lean_ctor_set(v_reuseFailAlloc_4314_, 6, v_recordedDeps_4293_);
lean_ctor_set(v_reuseFailAlloc_4314_, 7, v_messages_4294_);
lean_ctor_set(v_reuseFailAlloc_4314_, 8, v___x_4309_);
lean_ctor_set(v_reuseFailAlloc_4314_, 9, v_snapshotTasks_4295_);
v___x_4311_ = v_reuseFailAlloc_4314_;
goto v_reusejp_4310_;
}
v_reusejp_4310_:
{
lean_object* v___x_4312_; lean_object* v___x_4313_; 
v___x_4312_ = lean_st_ref_put(v___y_4278_, v___x_4311_);
v___x_4313_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4313_, 0, v___x_4306_);
return v___x_4313_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___redArg___boxed(lean_object* v_t_4318_, lean_object* v___y_4319_, lean_object* v___y_4320_){
_start:
{
lean_object* v_res_4321_; 
v_res_4321_ = l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___redArg(v_t_4318_, v___y_4319_);
lean_dec(v___y_4319_);
return v_res_4321_;
}
}
static lean_object* _init_l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__0(void){
_start:
{
lean_object* v___x_4322_; lean_object* v___x_4323_; lean_object* v___x_4324_; 
v___x_4322_ = lean_unsigned_to_nat(32u);
v___x_4323_ = lean_mk_empty_array_with_capacity(v___x_4322_);
v___x_4324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4324_, 0, v___x_4323_);
return v___x_4324_;
}
}
static lean_object* _init_l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__1(void){
_start:
{
size_t v___x_4325_; lean_object* v___x_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; 
v___x_4325_ = ((size_t)5ULL);
v___x_4326_ = lean_unsigned_to_nat(0u);
v___x_4327_ = lean_unsigned_to_nat(32u);
v___x_4328_ = lean_mk_empty_array_with_capacity(v___x_4327_);
v___x_4329_ = lean_obj_once(&l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__0, &l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__0_once, _init_l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__0);
v___x_4330_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_4330_, 0, v___x_4329_);
lean_ctor_set(v___x_4330_, 1, v___x_4328_);
lean_ctor_set(v___x_4330_, 2, v___x_4326_);
lean_ctor_set(v___x_4330_, 3, v___x_4326_);
lean_ctor_set_usize(v___x_4330_, 4, v___x_4325_);
return v___x_4330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1(lean_object* v_t_4331_, lean_object* v___y_4332_, lean_object* v___y_4333_){
_start:
{
lean_object* v___x_4335_; lean_object* v_infoState_4336_; uint8_t v_enabled_4337_; 
v___x_4335_ = lean_st_ref_get(v___y_4333_);
v_infoState_4336_ = lean_ctor_get(v___x_4335_, 8);
lean_inc_ref(v_infoState_4336_);
lean_dec(v___x_4335_);
v_enabled_4337_ = lean_ctor_get_uint8(v_infoState_4336_, sizeof(void*)*3);
lean_dec_ref(v_infoState_4336_);
if (v_enabled_4337_ == 0)
{
lean_object* v___x_4338_; lean_object* v___x_4339_; 
lean_dec_ref(v_t_4331_);
v___x_4338_ = lean_box(0);
v___x_4339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4339_, 0, v___x_4338_);
return v___x_4339_;
}
else
{
lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; 
v___x_4340_ = lean_obj_once(&l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__1, &l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__1_once, _init_l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___closed__1);
v___x_4341_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4341_, 0, v_t_4331_);
lean_ctor_set(v___x_4341_, 1, v___x_4340_);
v___x_4342_ = l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___redArg(v___x_4341_, v___y_4333_);
return v___x_4342_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1___boxed(lean_object* v_t_4343_, lean_object* v___y_4344_, lean_object* v___y_4345_, lean_object* v___y_4346_){
_start:
{
lean_object* v_res_4347_; 
v_res_4347_ = l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1(v_t_4343_, v___y_4344_, v___y_4345_);
lean_dec(v___y_4345_);
lean_dec_ref(v___y_4344_);
return v_res_4347_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___lam__0(lean_object* v___x_4348_, lean_object* v___y_4349_){
_start:
{
lean_object* v___x_4350_; 
v___x_4350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4350_, 0, v___x_4348_);
lean_ctor_set(v___x_4350_, 1, v___y_4349_);
return v___x_4350_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1(void){
_start:
{
lean_object* v___x_4352_; lean_object* v___x_4353_; 
v___x_4352_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__0));
v___x_4353_ = l_Lean_stringToMessageData(v___x_4352_);
return v___x_4353_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__3(void){
_start:
{
lean_object* v___x_4355_; lean_object* v___x_4356_; 
v___x_4355_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__2));
v___x_4356_ = l_Lean_stringToMessageData(v___x_4355_);
return v___x_4356_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__29(void){
_start:
{
lean_object* v___x_4405_; lean_object* v___x_4406_; 
v___x_4405_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__28));
v___x_4406_ = l_Lean_Json_mkObj(v___x_4405_);
return v___x_4406_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__30(void){
_start:
{
lean_object* v___x_4407_; lean_object* v___x_4408_; lean_object* v___x_4409_; 
v___x_4407_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__29, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__29_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__29);
v___x_4408_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__19));
v___x_4409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4409_, 0, v___x_4408_);
lean_ctor_set(v___x_4409_, 1, v___x_4407_);
return v___x_4409_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__31(void){
_start:
{
lean_object* v___x_4410_; lean_object* v___x_4411_; lean_object* v___x_4412_; 
v___x_4410_ = lean_box(0);
v___x_4411_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__30, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__30_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__30);
v___x_4412_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4412_, 0, v___x_4411_);
lean_ctor_set(v___x_4412_, 1, v___x_4410_);
return v___x_4412_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__33(void){
_start:
{
lean_object* v___x_4415_; lean_object* v___x_4416_; 
v___x_4415_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__32));
v___x_4416_ = l_Lean_MessageData_ofFormat(v___x_4415_);
return v___x_4416_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__35(void){
_start:
{
lean_object* v___x_4418_; lean_object* v___x_4419_; 
v___x_4418_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__34));
v___x_4419_ = l_Lean_stringToMessageData(v___x_4418_);
return v___x_4419_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2(lean_object* v_suggestions_4421_, uint8_t v_forceList_4422_, lean_object* v_codeActionPrefix_x3f_4423_, lean_object* v_ref_4424_, lean_object* v_as_4425_, size_t v_sz_4426_, size_t v_i_4427_, lean_object* v_b_4428_, lean_object* v___y_4429_, lean_object* v___y_4430_){
_start:
{
uint8_t v___x_4432_; 
v___x_4432_ = lean_usize_dec_lt(v_i_4427_, v_sz_4426_);
if (v___x_4432_ == 0)
{
lean_object* v___x_4433_; 
lean_dec(v_ref_4424_);
lean_dec(v_codeActionPrefix_x3f_4423_);
v___x_4433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4433_, 0, v_b_4428_);
return v___x_4433_;
}
else
{
lean_object* v_a_4434_; lean_object* v_toTryThisSuggestion_4435_; lean_object* v_span_x3f_4436_; lean_object* v_previewSpan_x3f_4437_; uint8_t v_diffGranularity_4438_; lean_object* v_a_4440_; lean_object* v___y_4445_; lean_object* v___y_4449_; lean_object* v___y_4457_; lean_object* v___y_4458_; lean_object* v___y_4459_; lean_object* v___y_4464_; lean_object* v___y_4465_; lean_object* v___y_4466_; lean_object* v___y_4467_; lean_object* v___x_4484_; uint8_t v___y_4486_; lean_object* v___y_4487_; lean_object* v___y_4488_; lean_object* v___y_4489_; lean_object* v___y_4490_; lean_object* v___y_4491_; uint8_t v___y_4515_; lean_object* v___y_4516_; lean_object* v___y_4517_; lean_object* v___y_4518_; lean_object* v___y_4519_; lean_object* v___y_4520_; lean_object* v___y_4521_; lean_object* v___y_4522_; uint8_t v___y_4561_; lean_object* v___y_4562_; uint8_t v___y_4563_; lean_object* v___y_4564_; lean_object* v___y_4565_; lean_object* v___y_4566_; lean_object* v___y_4567_; lean_object* v___y_4568_; lean_object* v___y_4569_; uint8_t v___y_4572_; uint8_t v___y_4573_; lean_object* v___y_4574_; lean_object* v___y_4575_; lean_object* v___y_4576_; lean_object* v___y_4577_; lean_object* v_postInfo_x3f_4578_; lean_object* v___y_4579_; lean_object* v___y_4580_; uint8_t v___y_4583_; uint8_t v___y_4584_; lean_object* v___y_4585_; lean_object* v___y_4586_; lean_object* v___y_4587_; lean_object* v___y_4588_; lean_object* v_edits_4589_; lean_object* v_stop_4595_; uint8_t v___y_4596_; uint8_t v___y_4597_; lean_object* v___y_4598_; lean_object* v___y_4599_; lean_object* v___y_4600_; lean_object* v___y_4601_; lean_object* v___y_4602_; lean_object* v___y_4603_; lean_object* v_edits_4604_; uint8_t v___y_4615_; lean_object* v___y_4616_; uint8_t v___y_4617_; lean_object* v___y_4618_; lean_object* v___y_4619_; lean_object* v___y_4620_; lean_object* v___y_4621_; lean_object* v___y_4622_; lean_object* v___y_4623_; lean_object* v_edits_4624_; lean_object* v___y_4625_; lean_object* v___x_4651_; uint8_t v___y_4653_; lean_object* v___y_4654_; uint8_t v___y_4655_; lean_object* v___y_4656_; lean_object* v___y_4657_; lean_object* v___y_4658_; lean_object* v___y_4659_; lean_object* v___y_4660_; lean_object* v___y_4661_; lean_object* v___y_4662_; uint8_t v___y_4699_; uint8_t v___y_4700_; lean_object* v___y_4701_; lean_object* v___y_4702_; lean_object* v___y_4703_; lean_object* v___y_4704_; lean_object* v___y_4705_; lean_object* v___y_4706_; lean_object* v___y_4707_; lean_object* v___y_4717_; 
v_a_4434_ = lean_array_uget_borrowed(v_as_4425_, v_i_4427_);
v_toTryThisSuggestion_4435_ = lean_ctor_get(v_a_4434_, 0);
v_span_x3f_4436_ = lean_ctor_get(v_a_4434_, 1);
v_previewSpan_x3f_4437_ = lean_ctor_get(v_a_4434_, 2);
v_diffGranularity_4438_ = lean_ctor_get_uint8(v_a_4434_, sizeof(void*)*3);
v___x_4484_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v___x_4651_ = l_Lean_Meta_Tactic_TryThis_instImpl_00___x40_Lean_Meta_TryThis_3141183573____hygCtx___hyg_12_;
if (lean_obj_tag(v_span_x3f_4436_) == 0)
{
lean_inc(v_ref_4424_);
v___y_4717_ = v_ref_4424_;
goto v___jp_4716_;
}
else
{
lean_object* v_val_4735_; 
v_val_4735_ = lean_ctor_get(v_span_x3f_4436_, 0);
lean_inc(v_val_4735_);
v___y_4717_ = v_val_4735_;
goto v___jp_4716_;
}
v___jp_4439_:
{
size_t v___x_4441_; size_t v___x_4442_; 
v___x_4441_ = ((size_t)1ULL);
v___x_4442_ = lean_usize_add(v_i_4427_, v___x_4441_);
v_i_4427_ = v___x_4442_;
v_b_4428_ = v_a_4440_;
goto _start;
}
v___jp_4444_:
{
lean_object* v___x_4446_; lean_object* v___x_4447_; 
v___x_4446_ = l_Lean_MessageData_nestD(v___y_4445_);
v___x_4447_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4447_, 0, v_b_4428_);
lean_ctor_set(v___x_4447_, 1, v___x_4446_);
v_a_4440_ = v___x_4447_;
goto v___jp_4439_;
}
v___jp_4448_:
{
lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; 
v___x_4450_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1);
v___x_4451_ = lean_unsigned_to_nat(2u);
v___x_4452_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__3);
v___x_4453_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4453_, 0, v___x_4452_);
lean_ctor_set(v___x_4453_, 1, v___y_4449_);
v___x_4454_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4454_, 0, v___x_4451_);
lean_ctor_set(v___x_4454_, 1, v___x_4453_);
v___x_4455_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4455_, 0, v___x_4450_);
lean_ctor_set(v___x_4455_, 1, v___x_4454_);
v___y_4445_ = v___x_4455_;
goto v___jp_4444_;
}
v___jp_4456_:
{
lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; 
v___x_4460_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4460_, 0, v___y_4457_);
lean_ctor_set(v___x_4460_, 1, v___y_4459_);
v___x_4461_ = l_Lean_stringToMessageData(v___y_4458_);
v___x_4462_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4462_, 0, v___x_4460_);
lean_ctor_set(v___x_4462_, 1, v___x_4461_);
v___y_4445_ = v___x_4462_;
goto v___jp_4444_;
}
v___jp_4463_:
{
lean_object* v___x_4468_; uint64_t v_javascriptHash_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; lean_object* v___x_4480_; uint8_t v___x_4481_; 
v___x_4468_ = ((lean_object*)(l_Lean_Meta_Hint_tryThisDiffWidget));
v_javascriptHash_4469_ = lean_ctor_get_uint64(v___x_4468_, sizeof(void*)*1);
v___x_4470_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__8));
v___x_4471_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_4471_, 0, v___x_4470_);
lean_ctor_set(v___x_4471_, 1, v___y_4465_);
lean_ctor_set_uint64(v___x_4471_, sizeof(void*)*2, v_javascriptHash_4469_);
v___x_4472_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4472_, 0, v___y_4467_);
v___x_4473_ = l_Lean_MessageData_ofFormat(v___x_4472_);
v___x_4474_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4474_, 0, v___x_4471_);
lean_ctor_set(v___x_4474_, 1, v___x_4473_);
v___x_4475_ = l_Lean_stringToMessageData(v___y_4464_);
v___x_4476_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4476_, 0, v___x_4475_);
lean_ctor_set(v___x_4476_, 1, v___x_4474_);
v___x_4477_ = l_Lean_stringToMessageData(v___y_4466_);
v___x_4478_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4478_, 0, v___x_4476_);
lean_ctor_set(v___x_4478_, 1, v___x_4477_);
v___x_4479_ = lean_array_get_size(v_suggestions_4421_);
v___x_4480_ = lean_unsigned_to_nat(1u);
v___x_4481_ = lean_nat_dec_eq(v___x_4479_, v___x_4480_);
if (v___x_4481_ == 0)
{
v___y_4449_ = v___x_4478_;
goto v___jp_4448_;
}
else
{
if (v_forceList_4422_ == 0)
{
lean_object* v___x_4482_; lean_object* v___x_4483_; 
v___x_4482_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1);
v___x_4483_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4483_, 0, v___x_4482_);
lean_ctor_set(v___x_4483_, 1, v___x_4478_);
v___y_4445_ = v___x_4483_;
goto v___jp_4444_;
}
else
{
v___y_4449_ = v___x_4478_;
goto v___jp_4448_;
}
}
}
v___jp_4485_:
{
lean_object* v___x_4492_; lean_object* v___x_4493_; lean_object* v___x_4494_; lean_object* v___x_4495_; lean_object* v___x_4496_; lean_object* v___x_4497_; lean_object* v___x_4498_; lean_object* v___x_4499_; lean_object* v___x_4500_; lean_object* v___x_4501_; lean_object* v___x_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___f_4506_; 
lean_inc_ref(v___y_4490_);
v___x_4492_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffJson(v___y_4490_);
v___x_4493_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__9));
v___x_4494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4494_, 0, v___x_4493_);
lean_ctor_set(v___x_4494_, 1, v___x_4492_);
v___x_4495_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__10));
v___x_4496_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4496_, 0, v___y_4488_);
v___x_4497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4497_, 0, v___x_4495_);
lean_ctor_set(v___x_4497_, 1, v___x_4496_);
v___x_4498_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__11));
v___x_4499_ = l_Lean_Lsp_instToJsonRange_toJson(v___y_4489_);
v___x_4500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4500_, 0, v___x_4498_);
lean_ctor_set(v___x_4500_, 1, v___x_4499_);
v___x_4501_ = lean_box(0);
v___x_4502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4502_, 0, v___x_4500_);
lean_ctor_set(v___x_4502_, 1, v___x_4501_);
v___x_4503_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4503_, 0, v___x_4497_);
lean_ctor_set(v___x_4503_, 1, v___x_4502_);
v___x_4504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4504_, 0, v___x_4494_);
lean_ctor_set(v___x_4504_, 1, v___x_4503_);
v___x_4505_ = l_Lean_Json_mkObj(v___x_4504_);
lean_dec_ref_known(v___x_4504_, 2);
v___f_4506_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___lam__0), 2, 1);
lean_closure_set(v___f_4506_, 0, v___x_4505_);
if (v___y_4486_ == 0)
{
lean_object* v___x_4507_; 
v___x_4507_ = l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString(v___y_4490_);
v___y_4464_ = v___y_4487_;
v___y_4465_ = v___f_4506_;
v___y_4466_ = v___y_4491_;
v___y_4467_ = v___x_4507_;
goto v___jp_4463_;
}
else
{
lean_object* v___x_4508_; lean_object* v___x_4509_; uint8_t v___x_4510_; 
v___x_4508_ = lean_unsigned_to_nat(0u);
v___x_4509_ = lean_array_get_size(v___y_4490_);
v___x_4510_ = lean_nat_dec_lt(v___x_4508_, v___x_4509_);
if (v___x_4510_ == 0)
{
lean_dec_ref(v___y_4490_);
v___y_4464_ = v___y_4487_;
v___y_4465_ = v___f_4506_;
v___y_4466_ = v___y_4491_;
v___y_4467_ = v___x_4484_;
goto v___jp_4463_;
}
else
{
size_t v___x_4511_; size_t v___x_4512_; lean_object* v___x_4513_; 
v___x_4511_ = ((size_t)0ULL);
v___x_4512_ = lean_usize_of_nat(v___x_4509_);
v___x_4513_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__0(v___y_4490_, v___x_4511_, v___x_4512_, v___x_4484_);
lean_dec_ref(v___y_4490_);
v___y_4464_ = v___y_4487_;
v___y_4465_ = v___f_4506_;
v___y_4466_ = v___y_4491_;
v___y_4467_ = v___x_4513_;
goto v___jp_4463_;
}
}
}
v___jp_4514_:
{
if (lean_obj_tag(v___y_4522_) == 0)
{
lean_object* v___x_4523_; uint64_t v_javascriptHash_4524_; lean_object* v_suggestion_4525_; lean_object* v_messageData_x3f_4526_; lean_object* v___x_4527_; lean_object* v___x_4528_; lean_object* v___x_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; lean_object* v___x_4532_; lean_object* v___x_4533_; lean_object* v___x_4534_; lean_object* v___x_4535_; lean_object* v___x_4536_; lean_object* v___x_4537_; lean_object* v___f_4538_; lean_object* v___x_4539_; lean_object* v___x_4540_; lean_object* v___x_4541_; lean_object* v___x_4542_; lean_object* v___x_4543_; lean_object* v___x_4544_; lean_object* v___x_4545_; lean_object* v___x_4546_; lean_object* v___x_4547_; 
lean_dec_ref(v___y_4518_);
v___x_4523_ = ((lean_object*)(l_Lean_Meta_Hint_textInsertionWidget));
v_javascriptHash_4524_ = lean_ctor_get_uint64(v___x_4523_, sizeof(void*)*1);
v_suggestion_4525_ = lean_ctor_get(v___y_4520_, 0);
lean_inc_ref(v_suggestion_4525_);
v_messageData_x3f_4526_ = lean_ctor_get(v___y_4520_, 4);
lean_inc(v_messageData_x3f_4526_);
lean_dec_ref(v___y_4520_);
v___x_4527_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__18));
v___x_4528_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__11));
v___x_4529_ = l_Lean_Lsp_instToJsonRange_toJson(v___y_4519_);
v___x_4530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4530_, 0, v___x_4528_);
lean_ctor_set(v___x_4530_, 1, v___x_4529_);
v___x_4531_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__10));
v___x_4532_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4532_, 0, v___y_4517_);
v___x_4533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4533_, 0, v___x_4531_);
lean_ctor_set(v___x_4533_, 1, v___x_4532_);
v___x_4534_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__31, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__31_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__31);
v___x_4535_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4535_, 0, v___x_4533_);
lean_ctor_set(v___x_4535_, 1, v___x_4534_);
v___x_4536_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4536_, 0, v___x_4530_);
lean_ctor_set(v___x_4536_, 1, v___x_4535_);
v___x_4537_ = l_Lean_Json_mkObj(v___x_4536_);
lean_dec_ref_known(v___x_4536_, 2);
v___f_4538_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___lam__0), 2, 1);
lean_closure_set(v___f_4538_, 0, v___x_4537_);
v___x_4539_ = lean_alloc_ctor(0, 2, 8);
lean_ctor_set(v___x_4539_, 0, v___x_4527_);
lean_ctor_set(v___x_4539_, 1, v___f_4538_);
lean_ctor_set_uint64(v___x_4539_, sizeof(void*)*2, v_javascriptHash_4524_);
v___x_4540_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__33, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__33_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__33);
v___x_4541_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4541_, 0, v___x_4539_);
lean_ctor_set(v___x_4541_, 1, v___x_4540_);
v___x_4542_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__1);
v___x_4543_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4543_, 0, v___x_4542_);
lean_ctor_set(v___x_4543_, 1, v___x_4541_);
v___x_4544_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__35, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__35_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__35);
v___x_4545_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4545_, 0, v___x_4543_);
lean_ctor_set(v___x_4545_, 1, v___x_4544_);
v___x_4546_ = l_Lean_stringToMessageData(v___y_4516_);
v___x_4547_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4547_, 0, v___x_4545_);
lean_ctor_set(v___x_4547_, 1, v___x_4546_);
if (lean_obj_tag(v_messageData_x3f_4526_) == 0)
{
if (lean_obj_tag(v_suggestion_4525_) == 0)
{
lean_object* v_a_4548_; lean_object* v___x_4549_; 
v_a_4548_ = lean_ctor_get(v_suggestion_4525_, 1);
lean_inc(v_a_4548_);
lean_dec_ref_known(v_suggestion_4525_, 2);
v___x_4549_ = l_Lean_MessageData_ofSyntax(v_a_4548_);
v___y_4457_ = v___x_4547_;
v___y_4458_ = v___y_4521_;
v___y_4459_ = v___x_4549_;
goto v___jp_4456_;
}
else
{
lean_object* v_a_4550_; lean_object* v___x_4552_; uint8_t v_isShared_4553_; uint8_t v_isSharedCheck_4558_; 
v_a_4550_ = lean_ctor_get(v_suggestion_4525_, 0);
v_isSharedCheck_4558_ = !lean_is_exclusive(v_suggestion_4525_);
if (v_isSharedCheck_4558_ == 0)
{
v___x_4552_ = v_suggestion_4525_;
v_isShared_4553_ = v_isSharedCheck_4558_;
goto v_resetjp_4551_;
}
else
{
lean_inc(v_a_4550_);
lean_dec(v_suggestion_4525_);
v___x_4552_ = lean_box(0);
v_isShared_4553_ = v_isSharedCheck_4558_;
goto v_resetjp_4551_;
}
v_resetjp_4551_:
{
lean_object* v___x_4555_; 
if (v_isShared_4553_ == 0)
{
lean_ctor_set_tag(v___x_4552_, 3);
v___x_4555_ = v___x_4552_;
goto v_reusejp_4554_;
}
else
{
lean_object* v_reuseFailAlloc_4557_; 
v_reuseFailAlloc_4557_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4557_, 0, v_a_4550_);
v___x_4555_ = v_reuseFailAlloc_4557_;
goto v_reusejp_4554_;
}
v_reusejp_4554_:
{
lean_object* v___x_4556_; 
v___x_4556_ = l_Lean_MessageData_ofFormat(v___x_4555_);
v___y_4457_ = v___x_4547_;
v___y_4458_ = v___y_4521_;
v___y_4459_ = v___x_4556_;
goto v___jp_4456_;
}
}
}
}
else
{
lean_object* v_val_4559_; 
lean_dec_ref(v_suggestion_4525_);
v_val_4559_ = lean_ctor_get(v_messageData_x3f_4526_, 0);
lean_inc(v_val_4559_);
lean_dec_ref_known(v_messageData_x3f_4526_, 1);
v___y_4457_ = v___x_4547_;
v___y_4458_ = v___y_4521_;
v___y_4459_ = v_val_4559_;
goto v___jp_4456_;
}
}
else
{
lean_dec_ref_known(v___y_4522_, 1);
lean_dec_ref(v___y_4520_);
v___y_4486_ = v___y_4515_;
v___y_4487_ = v___y_4516_;
v___y_4488_ = v___y_4517_;
v___y_4489_ = v___y_4519_;
v___y_4490_ = v___y_4518_;
v___y_4491_ = v___y_4521_;
goto v___jp_4485_;
}
}
v___jp_4560_:
{
if (v___y_4563_ == 4)
{
v___y_4515_ = v___x_4432_;
v___y_4516_ = v___y_4562_;
v___y_4517_ = v___y_4564_;
v___y_4518_ = v___y_4566_;
v___y_4519_ = v___y_4565_;
v___y_4520_ = v___y_4567_;
v___y_4521_ = v___y_4569_;
v___y_4522_ = v___y_4568_;
goto v___jp_4514_;
}
else
{
if (v___y_4561_ == 0)
{
lean_object* v_messageData_x3f_4570_; 
v_messageData_x3f_4570_ = lean_ctor_get(v___y_4567_, 4);
if (lean_obj_tag(v_messageData_x3f_4570_) == 0)
{
lean_dec(v___y_4568_);
lean_dec_ref(v___y_4567_);
v___y_4486_ = v___y_4561_;
v___y_4487_ = v___y_4562_;
v___y_4488_ = v___y_4564_;
v___y_4489_ = v___y_4565_;
v___y_4490_ = v___y_4566_;
v___y_4491_ = v___y_4569_;
goto v___jp_4485_;
}
else
{
v___y_4515_ = v___y_4561_;
v___y_4516_ = v___y_4562_;
v___y_4517_ = v___y_4564_;
v___y_4518_ = v___y_4566_;
v___y_4519_ = v___y_4565_;
v___y_4520_ = v___y_4567_;
v___y_4521_ = v___y_4569_;
v___y_4522_ = v___y_4568_;
goto v___jp_4514_;
}
}
else
{
v___y_4515_ = v___y_4561_;
v___y_4516_ = v___y_4562_;
v___y_4517_ = v___y_4564_;
v___y_4518_ = v___y_4566_;
v___y_4519_ = v___y_4565_;
v___y_4520_ = v___y_4567_;
v___y_4521_ = v___y_4569_;
v___y_4522_ = v___y_4568_;
goto v___jp_4514_;
}
}
}
v___jp_4571_:
{
if (lean_obj_tag(v_postInfo_x3f_4578_) == 0)
{
v___y_4561_ = v___y_4572_;
v___y_4562_ = v___y_4580_;
v___y_4563_ = v___y_4573_;
v___y_4564_ = v___y_4574_;
v___y_4565_ = v___y_4576_;
v___y_4566_ = v___y_4575_;
v___y_4567_ = v___y_4577_;
v___y_4568_ = v___y_4579_;
v___y_4569_ = v___x_4484_;
goto v___jp_4560_;
}
else
{
lean_object* v_val_4581_; 
v_val_4581_ = lean_ctor_get(v_postInfo_x3f_4578_, 0);
lean_inc(v_val_4581_);
lean_dec_ref_known(v_postInfo_x3f_4578_, 1);
v___y_4561_ = v___y_4572_;
v___y_4562_ = v___y_4580_;
v___y_4563_ = v___y_4573_;
v___y_4564_ = v___y_4574_;
v___y_4565_ = v___y_4576_;
v___y_4566_ = v___y_4575_;
v___y_4567_ = v___y_4577_;
v___y_4568_ = v___y_4579_;
v___y_4569_ = v_val_4581_;
goto v___jp_4560_;
}
}
v___jp_4582_:
{
lean_object* v_preInfo_x3f_4590_; 
v_preInfo_x3f_4590_ = lean_ctor_get(v___y_4587_, 1);
if (lean_obj_tag(v_preInfo_x3f_4590_) == 0)
{
lean_object* v_postInfo_x3f_4591_; 
v_postInfo_x3f_4591_ = lean_ctor_get(v___y_4587_, 2);
lean_inc(v_postInfo_x3f_4591_);
v___y_4572_ = v___y_4583_;
v___y_4573_ = v___y_4584_;
v___y_4574_ = v___y_4585_;
v___y_4575_ = v_edits_4589_;
v___y_4576_ = v___y_4586_;
v___y_4577_ = v___y_4587_;
v_postInfo_x3f_4578_ = v_postInfo_x3f_4591_;
v___y_4579_ = v___y_4588_;
v___y_4580_ = v___x_4484_;
goto v___jp_4571_;
}
else
{
lean_object* v_postInfo_x3f_4592_; lean_object* v_val_4593_; 
v_postInfo_x3f_4592_ = lean_ctor_get(v___y_4587_, 2);
lean_inc(v_postInfo_x3f_4592_);
v_val_4593_ = lean_ctor_get(v_preInfo_x3f_4590_, 0);
lean_inc(v_val_4593_);
v___y_4572_ = v___y_4583_;
v___y_4573_ = v___y_4584_;
v___y_4574_ = v___y_4585_;
v___y_4575_ = v_edits_4589_;
v___y_4576_ = v___y_4586_;
v___y_4577_ = v___y_4587_;
v_postInfo_x3f_4578_ = v_postInfo_x3f_4592_;
v___y_4579_ = v___y_4588_;
v___y_4580_ = v_val_4593_;
goto v___jp_4571_;
}
}
v___jp_4594_:
{
lean_object* v___x_4605_; lean_object* v___x_4606_; uint8_t v___x_4607_; 
v___x_4605_ = lean_unsigned_to_nat(1u);
v___x_4606_ = lean_nat_add(v___y_4598_, v___x_4605_);
v___x_4607_ = lean_nat_dec_le(v___x_4606_, v_stop_4595_);
lean_dec(v___x_4606_);
if (v___x_4607_ == 0)
{
lean_dec(v___y_4598_);
lean_dec(v_stop_4595_);
v___y_4583_ = v___y_4596_;
v___y_4584_ = v___y_4597_;
v___y_4585_ = v___y_4599_;
v___y_4586_ = v___y_4600_;
v___y_4587_ = v___y_4601_;
v___y_4588_ = v___y_4602_;
v_edits_4589_ = v_edits_4604_;
goto v___jp_4582_;
}
else
{
lean_object* v_source_4608_; uint8_t v___x_4609_; lean_object* v___x_4610_; lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; 
v_source_4608_ = lean_ctor_get(v___y_4603_, 0);
v___x_4609_ = 2;
v___x_4610_ = lean_string_utf8_extract(v_source_4608_, v___y_4598_, v_stop_4595_);
lean_dec(v_stop_4595_);
lean_dec(v___y_4598_);
v___x_4611_ = lean_box(v___x_4609_);
v___x_4612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4612_, 0, v___x_4611_);
lean_ctor_set(v___x_4612_, 1, v___x_4610_);
v___x_4613_ = lean_array_push(v_edits_4604_, v___x_4612_);
v___y_4583_ = v___y_4596_;
v___y_4584_ = v___y_4597_;
v___y_4585_ = v___y_4599_;
v___y_4586_ = v___y_4600_;
v___y_4587_ = v___y_4601_;
v___y_4588_ = v___y_4602_;
v_edits_4589_ = v___x_4613_;
goto v___jp_4582_;
}
}
v___jp_4614_:
{
if (lean_obj_tag(v___y_4623_) == 0)
{
lean_dec_ref(v___y_4620_);
lean_dec(v___y_4619_);
lean_dec(v___y_4616_);
v___y_4583_ = v___y_4615_;
v___y_4584_ = v___y_4617_;
v___y_4585_ = v___y_4618_;
v___y_4586_ = v___y_4621_;
v___y_4587_ = v___y_4622_;
v___y_4588_ = v___y_4623_;
v_edits_4589_ = v_edits_4624_;
goto v___jp_4582_;
}
else
{
lean_object* v_val_4626_; lean_object* v___x_4627_; 
v_val_4626_ = lean_ctor_get(v___y_4623_, 0);
v___x_4627_ = l_Lean_Syntax_getRange_x3f(v_val_4626_, v___y_4615_);
if (lean_obj_tag(v___x_4627_) == 1)
{
lean_object* v_val_4628_; uint8_t v___x_4629_; 
v_val_4628_ = lean_ctor_get(v___x_4627_, 0);
lean_inc(v_val_4628_);
lean_dec_ref_known(v___x_4627_, 1);
v___x_4629_ = l_Lean_Syntax_Range_includes(v_val_4628_, v___y_4620_, v___y_4615_, v___y_4615_);
lean_dec_ref(v___y_4620_);
if (v___x_4629_ == 0)
{
lean_dec(v_val_4628_);
lean_dec(v___y_4619_);
lean_dec(v___y_4616_);
v___y_4583_ = v___y_4615_;
v___y_4584_ = v___y_4617_;
v___y_4585_ = v___y_4618_;
v___y_4586_ = v___y_4621_;
v___y_4587_ = v___y_4622_;
v___y_4588_ = v___y_4623_;
v_edits_4589_ = v_edits_4624_;
goto v___jp_4582_;
}
else
{
lean_object* v_toCold_4630_; lean_object* v_fileMap_4631_; lean_object* v_start_4632_; lean_object* v_stop_4633_; lean_object* v___x_4635_; uint8_t v_isShared_4636_; uint8_t v_isSharedCheck_4650_; 
v_toCold_4630_ = lean_ctor_get(v___y_4625_, 0);
v_fileMap_4631_ = lean_ctor_get(v_toCold_4630_, 1);
v_start_4632_ = lean_ctor_get(v_val_4628_, 0);
v_stop_4633_ = lean_ctor_get(v_val_4628_, 1);
v_isSharedCheck_4650_ = !lean_is_exclusive(v_val_4628_);
if (v_isSharedCheck_4650_ == 0)
{
v___x_4635_ = v_val_4628_;
v_isShared_4636_ = v_isSharedCheck_4650_;
goto v_resetjp_4634_;
}
else
{
lean_inc(v_stop_4633_);
lean_inc(v_start_4632_);
lean_dec(v_val_4628_);
v___x_4635_ = lean_box(0);
v_isShared_4636_ = v_isSharedCheck_4650_;
goto v_resetjp_4634_;
}
v_resetjp_4634_:
{
lean_object* v___x_4637_; lean_object* v___x_4638_; uint8_t v___x_4639_; 
v___x_4637_ = lean_unsigned_to_nat(1u);
v___x_4638_ = lean_nat_add(v_start_4632_, v___x_4637_);
v___x_4639_ = lean_nat_dec_le(v___x_4638_, v___y_4619_);
lean_dec(v___x_4638_);
if (v___x_4639_ == 0)
{
lean_del_object(v___x_4635_);
lean_dec(v_start_4632_);
lean_dec(v___y_4619_);
v_stop_4595_ = v_stop_4633_;
v___y_4596_ = v___y_4615_;
v___y_4597_ = v___y_4617_;
v___y_4598_ = v___y_4616_;
v___y_4599_ = v___y_4618_;
v___y_4600_ = v___y_4621_;
v___y_4601_ = v___y_4622_;
v___y_4602_ = v___y_4623_;
v___y_4603_ = v_fileMap_4631_;
v_edits_4604_ = v_edits_4624_;
goto v___jp_4594_;
}
else
{
lean_object* v_source_4640_; uint8_t v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4643_; lean_object* v___x_4645_; 
v_source_4640_ = lean_ctor_get(v_fileMap_4631_, 0);
v___x_4641_ = 2;
v___x_4642_ = lean_string_utf8_extract(v_source_4640_, v_start_4632_, v___y_4619_);
lean_dec(v___y_4619_);
lean_dec(v_start_4632_);
v___x_4643_ = lean_box(v___x_4641_);
if (v_isShared_4636_ == 0)
{
lean_ctor_set(v___x_4635_, 1, v___x_4642_);
lean_ctor_set(v___x_4635_, 0, v___x_4643_);
v___x_4645_ = v___x_4635_;
goto v_reusejp_4644_;
}
else
{
lean_object* v_reuseFailAlloc_4649_; 
v_reuseFailAlloc_4649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4649_, 0, v___x_4643_);
lean_ctor_set(v_reuseFailAlloc_4649_, 1, v___x_4642_);
v___x_4645_ = v_reuseFailAlloc_4649_;
goto v_reusejp_4644_;
}
v_reusejp_4644_:
{
lean_object* v___x_4646_; lean_object* v___x_4647_; lean_object* v___x_4648_; 
v___x_4646_ = lean_mk_empty_array_with_capacity(v___x_4637_);
v___x_4647_ = lean_array_push(v___x_4646_, v___x_4645_);
v___x_4648_ = l_Array_append___redArg(v___x_4647_, v_edits_4624_);
lean_dec_ref(v_edits_4624_);
v_stop_4595_ = v_stop_4633_;
v___y_4596_ = v___y_4615_;
v___y_4597_ = v___y_4617_;
v___y_4598_ = v___y_4616_;
v___y_4599_ = v___y_4618_;
v___y_4600_ = v___y_4621_;
v___y_4601_ = v___y_4622_;
v___y_4602_ = v___y_4623_;
v___y_4603_ = v_fileMap_4631_;
v_edits_4604_ = v___x_4648_;
goto v___jp_4594_;
}
}
}
}
}
else
{
lean_dec(v___x_4627_);
lean_dec_ref(v___y_4620_);
lean_dec(v___y_4619_);
lean_dec(v___y_4616_);
v___y_4583_ = v___y_4615_;
v___y_4584_ = v___y_4617_;
v___y_4585_ = v___y_4618_;
v___y_4586_ = v___y_4621_;
v___y_4587_ = v___y_4622_;
v___y_4588_ = v___y_4623_;
v_edits_4589_ = v_edits_4624_;
goto v___jp_4582_;
}
}
}
v___jp_4652_:
{
lean_object* v___x_4663_; lean_object* v___x_4664_; lean_object* v___x_4665_; lean_object* v___x_4666_; lean_object* v___x_4667_; 
lean_inc_ref(v___y_4659_);
v___x_4663_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4663_, 0, v___y_4661_);
lean_ctor_set(v___x_4663_, 1, v___y_4662_);
lean_ctor_set(v___x_4663_, 2, v___y_4659_);
v___x_4664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4664_, 0, v___x_4651_);
lean_ctor_set(v___x_4664_, 1, v___x_4663_);
v___x_4665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4665_, 0, v___y_4654_);
lean_ctor_set(v___x_4665_, 1, v___x_4664_);
v___x_4666_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_4666_, 0, v___x_4665_);
v___x_4667_ = l_Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1(v___x_4666_, v___y_4429_, v___y_4430_);
if (lean_obj_tag(v___x_4667_) == 0)
{
lean_object* v_messageData_x3f_4668_; 
lean_dec_ref_known(v___x_4667_, 1);
v_messageData_x3f_4668_ = lean_ctor_get(v___y_4659_, 4);
if (lean_obj_tag(v_messageData_x3f_4668_) == 1)
{
lean_object* v_start_4669_; lean_object* v_stop_4670_; lean_object* v_val_4671_; lean_object* v___x_4672_; lean_object* v___x_4673_; uint8_t v___x_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; lean_object* v___x_4677_; lean_object* v___x_4678_; lean_object* v___x_4679_; lean_object* v___x_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; 
v_start_4669_ = lean_ctor_get(v___y_4657_, 0);
lean_inc(v_start_4669_);
v_stop_4670_ = lean_ctor_get(v___y_4657_, 1);
lean_inc(v_stop_4670_);
v_val_4671_ = lean_ctor_get(v_messageData_x3f_4668_, 0);
v___x_4672_ = lean_box(0);
lean_inc(v_val_4671_);
v___x_4673_ = l_Lean_MessageData_format(v_val_4671_, v___x_4672_);
v___x_4674_ = 0;
v___x_4675_ = l_Std_Format_defWidth;
v___x_4676_ = lean_unsigned_to_nat(0u);
v___x_4677_ = l_Std_Format_pretty(v___x_4673_, v___x_4675_, v___x_4676_, v___x_4676_);
v___x_4678_ = lean_box(v___x_4674_);
v___x_4679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4679_, 0, v___x_4678_);
lean_ctor_set(v___x_4679_, 1, v___x_4677_);
v___x_4680_ = lean_unsigned_to_nat(1u);
v___x_4681_ = lean_mk_empty_array_with_capacity(v___x_4680_);
v___x_4682_ = lean_array_push(v___x_4681_, v___x_4679_);
v___y_4615_ = v___y_4653_;
v___y_4616_ = v_stop_4670_;
v___y_4617_ = v___y_4655_;
v___y_4618_ = v___y_4656_;
v___y_4619_ = v_start_4669_;
v___y_4620_ = v___y_4657_;
v___y_4621_ = v___y_4658_;
v___y_4622_ = v___y_4659_;
v___y_4623_ = v___y_4660_;
v_edits_4624_ = v___x_4682_;
v___y_4625_ = v___y_4429_;
goto v___jp_4614_;
}
else
{
lean_object* v_toCold_4683_; lean_object* v_fileMap_4684_; lean_object* v_start_4685_; lean_object* v_stop_4686_; lean_object* v_source_4687_; lean_object* v___x_4688_; lean_object* v___x_4689_; 
v_toCold_4683_ = lean_ctor_get(v___y_4429_, 0);
v_fileMap_4684_ = lean_ctor_get(v_toCold_4683_, 1);
v_start_4685_ = lean_ctor_get(v___y_4657_, 0);
lean_inc(v_start_4685_);
v_stop_4686_ = lean_ctor_get(v___y_4657_, 1);
lean_inc(v_stop_4686_);
v_source_4687_ = lean_ctor_get(v_fileMap_4684_, 0);
v___x_4688_ = lean_string_utf8_extract(v_source_4687_, v_start_4685_, v_stop_4686_);
lean_inc_ref(v___y_4656_);
v___x_4689_ = l_Lean_Meta_Hint_readableDiff(v___x_4688_, v___y_4656_, v___y_4655_);
v___y_4615_ = v___y_4653_;
v___y_4616_ = v_stop_4686_;
v___y_4617_ = v___y_4655_;
v___y_4618_ = v___y_4656_;
v___y_4619_ = v_start_4685_;
v___y_4620_ = v___y_4657_;
v___y_4621_ = v___y_4658_;
v___y_4622_ = v___y_4659_;
v___y_4623_ = v___y_4660_;
v_edits_4624_ = v___x_4689_;
v___y_4625_ = v___y_4429_;
goto v___jp_4614_;
}
}
else
{
lean_object* v_a_4690_; lean_object* v___x_4692_; uint8_t v_isShared_4693_; uint8_t v_isSharedCheck_4697_; 
lean_dec(v___y_4660_);
lean_dec_ref(v___y_4659_);
lean_dec_ref(v___y_4658_);
lean_dec_ref(v___y_4657_);
lean_dec_ref(v___y_4656_);
lean_dec_ref(v_b_4428_);
lean_dec(v_ref_4424_);
lean_dec(v_codeActionPrefix_x3f_4423_);
v_a_4690_ = lean_ctor_get(v___x_4667_, 0);
v_isSharedCheck_4697_ = !lean_is_exclusive(v___x_4667_);
if (v_isSharedCheck_4697_ == 0)
{
v___x_4692_ = v___x_4667_;
v_isShared_4693_ = v_isSharedCheck_4697_;
goto v_resetjp_4691_;
}
else
{
lean_inc(v_a_4690_);
lean_dec(v___x_4667_);
v___x_4692_ = lean_box(0);
v_isShared_4693_ = v_isSharedCheck_4697_;
goto v_resetjp_4691_;
}
v_resetjp_4691_:
{
lean_object* v___x_4695_; 
if (v_isShared_4693_ == 0)
{
v___x_4695_ = v___x_4692_;
goto v_reusejp_4694_;
}
else
{
lean_object* v_reuseFailAlloc_4696_; 
v_reuseFailAlloc_4696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4696_, 0, v_a_4690_);
v___x_4695_ = v_reuseFailAlloc_4696_;
goto v_reusejp_4694_;
}
v_reusejp_4694_:
{
return v___x_4695_;
}
}
}
}
v___jp_4698_:
{
lean_object* v_toCodeActionTitle_x3f_4708_; lean_object* v___x_4709_; 
v_toCodeActionTitle_x3f_4708_ = lean_ctor_get(v___y_4704_, 5);
v___x_4709_ = l_Lean_Syntax_ofRange(v___y_4707_, v___x_4432_);
if (lean_obj_tag(v_toCodeActionTitle_x3f_4708_) == 0)
{
if (lean_obj_tag(v_codeActionPrefix_x3f_4423_) == 0)
{
lean_object* v___x_4710_; lean_object* v___x_4711_; 
v___x_4710_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___closed__36));
v___x_4711_ = lean_string_append(v___x_4710_, v___y_4701_);
v___y_4653_ = v___y_4699_;
v___y_4654_ = v___x_4709_;
v___y_4655_ = v___y_4700_;
v___y_4656_ = v___y_4701_;
v___y_4657_ = v___y_4702_;
v___y_4658_ = v___y_4703_;
v___y_4659_ = v___y_4704_;
v___y_4660_ = v___y_4706_;
v___y_4661_ = v___y_4705_;
v___y_4662_ = v___x_4711_;
goto v___jp_4652_;
}
else
{
lean_object* v_val_4712_; lean_object* v___x_4713_; 
v_val_4712_ = lean_ctor_get(v_codeActionPrefix_x3f_4423_, 0);
lean_inc(v_val_4712_);
v___x_4713_ = lean_string_append(v_val_4712_, v___y_4701_);
v___y_4653_ = v___y_4699_;
v___y_4654_ = v___x_4709_;
v___y_4655_ = v___y_4700_;
v___y_4656_ = v___y_4701_;
v___y_4657_ = v___y_4702_;
v___y_4658_ = v___y_4703_;
v___y_4659_ = v___y_4704_;
v___y_4660_ = v___y_4706_;
v___y_4661_ = v___y_4705_;
v___y_4662_ = v___x_4713_;
goto v___jp_4652_;
}
}
else
{
lean_object* v_val_4714_; lean_object* v___x_4715_; 
v_val_4714_ = lean_ctor_get(v_toCodeActionTitle_x3f_4708_, 0);
lean_inc(v_val_4714_);
lean_inc_ref(v___y_4701_);
v___x_4715_ = lean_apply_1(v_val_4714_, v___y_4701_);
v___y_4653_ = v___y_4699_;
v___y_4654_ = v___x_4709_;
v___y_4655_ = v___y_4700_;
v___y_4656_ = v___y_4701_;
v___y_4657_ = v___y_4702_;
v___y_4658_ = v___y_4703_;
v___y_4659_ = v___y_4704_;
v___y_4660_ = v___y_4706_;
v___y_4661_ = v___y_4705_;
v___y_4662_ = v___x_4715_;
goto v___jp_4652_;
}
}
v___jp_4716_:
{
uint8_t v___x_4718_; lean_object* v___x_4719_; 
v___x_4718_ = 0;
v___x_4719_ = l_Lean_Syntax_getRange_x3f(v___y_4717_, v___x_4718_);
lean_dec(v___y_4717_);
if (lean_obj_tag(v___x_4719_) == 1)
{
lean_object* v_val_4720_; lean_object* v___x_4721_; 
v_val_4720_ = lean_ctor_get(v___x_4719_, 0);
lean_inc_n(v_val_4720_, 2);
lean_dec_ref_known(v___x_4719_, 1);
lean_inc_ref(v_toTryThisSuggestion_4435_);
v___x_4721_ = l_Lean_Meta_Tactic_TryThis_Suggestion_processEdit(v_toTryThisSuggestion_4435_, v_val_4720_, v___y_4429_, v___y_4430_);
if (lean_obj_tag(v___x_4721_) == 0)
{
lean_object* v_a_4722_; lean_object* v_range_4723_; lean_object* v_newText_4724_; lean_object* v___x_4725_; 
v_a_4722_ = lean_ctor_get(v___x_4721_, 0);
lean_inc(v_a_4722_);
lean_dec_ref_known(v___x_4721_, 1);
v_range_4723_ = lean_ctor_get(v_a_4722_, 0);
lean_inc_ref(v_range_4723_);
v_newText_4724_ = lean_ctor_get(v_a_4722_, 1);
lean_inc_ref(v_newText_4724_);
v___x_4725_ = l_Lean_Syntax_getRange_x3f(v_ref_4424_, v___x_4718_);
if (lean_obj_tag(v___x_4725_) == 0)
{
lean_inc(v_previewSpan_x3f_4437_);
lean_inc_ref(v_toTryThisSuggestion_4435_);
lean_inc(v_val_4720_);
v___y_4699_ = v___x_4718_;
v___y_4700_ = v_diffGranularity_4438_;
v___y_4701_ = v_newText_4724_;
v___y_4702_ = v_val_4720_;
v___y_4703_ = v_range_4723_;
v___y_4704_ = v_toTryThisSuggestion_4435_;
v___y_4705_ = v_a_4722_;
v___y_4706_ = v_previewSpan_x3f_4437_;
v___y_4707_ = v_val_4720_;
goto v___jp_4698_;
}
else
{
lean_object* v_val_4726_; 
v_val_4726_ = lean_ctor_get(v___x_4725_, 0);
lean_inc(v_val_4726_);
lean_dec_ref_known(v___x_4725_, 1);
lean_inc(v_previewSpan_x3f_4437_);
lean_inc_ref(v_toTryThisSuggestion_4435_);
v___y_4699_ = v___x_4718_;
v___y_4700_ = v_diffGranularity_4438_;
v___y_4701_ = v_newText_4724_;
v___y_4702_ = v_val_4720_;
v___y_4703_ = v_range_4723_;
v___y_4704_ = v_toTryThisSuggestion_4435_;
v___y_4705_ = v_a_4722_;
v___y_4706_ = v_previewSpan_x3f_4437_;
v___y_4707_ = v_val_4726_;
goto v___jp_4698_;
}
}
else
{
lean_object* v_a_4727_; lean_object* v___x_4729_; uint8_t v_isShared_4730_; uint8_t v_isSharedCheck_4734_; 
lean_dec(v_val_4720_);
lean_dec_ref(v_b_4428_);
lean_dec(v_ref_4424_);
lean_dec(v_codeActionPrefix_x3f_4423_);
v_a_4727_ = lean_ctor_get(v___x_4721_, 0);
v_isSharedCheck_4734_ = !lean_is_exclusive(v___x_4721_);
if (v_isSharedCheck_4734_ == 0)
{
v___x_4729_ = v___x_4721_;
v_isShared_4730_ = v_isSharedCheck_4734_;
goto v_resetjp_4728_;
}
else
{
lean_inc(v_a_4727_);
lean_dec(v___x_4721_);
v___x_4729_ = lean_box(0);
v_isShared_4730_ = v_isSharedCheck_4734_;
goto v_resetjp_4728_;
}
v_resetjp_4728_:
{
lean_object* v___x_4732_; 
if (v_isShared_4730_ == 0)
{
v___x_4732_ = v___x_4729_;
goto v_reusejp_4731_;
}
else
{
lean_object* v_reuseFailAlloc_4733_; 
v_reuseFailAlloc_4733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4733_, 0, v_a_4727_);
v___x_4732_ = v_reuseFailAlloc_4733_;
goto v_reusejp_4731_;
}
v_reusejp_4731_:
{
return v___x_4732_;
}
}
}
}
else
{
lean_dec(v___x_4719_);
v_a_4440_ = v_b_4428_;
goto v___jp_4439_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2___boxed(lean_object* v_suggestions_4736_, lean_object* v_forceList_4737_, lean_object* v_codeActionPrefix_x3f_4738_, lean_object* v_ref_4739_, lean_object* v_as_4740_, lean_object* v_sz_4741_, lean_object* v_i_4742_, lean_object* v_b_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_, lean_object* v___y_4746_){
_start:
{
uint8_t v_forceList_boxed_4747_; size_t v_sz_boxed_4748_; size_t v_i_boxed_4749_; lean_object* v_res_4750_; 
v_forceList_boxed_4747_ = lean_unbox(v_forceList_4737_);
v_sz_boxed_4748_ = lean_unbox_usize(v_sz_4741_);
lean_dec(v_sz_4741_);
v_i_boxed_4749_ = lean_unbox_usize(v_i_4742_);
lean_dec(v_i_4742_);
v_res_4750_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2(v_suggestions_4736_, v_forceList_boxed_4747_, v_codeActionPrefix_x3f_4738_, v_ref_4739_, v_as_4740_, v_sz_boxed_4748_, v_i_boxed_4749_, v_b_4743_, v___y_4744_, v___y_4745_);
lean_dec(v___y_4745_);
lean_dec_ref(v___y_4744_);
lean_dec_ref(v_as_4740_);
lean_dec_ref(v_suggestions_4736_);
return v_res_4750_;
}
}
static lean_object* _init_l_Lean_Meta_Hint_mkSuggestionsMessage___closed__0(void){
_start:
{
lean_object* v___x_4751_; lean_object* v_msg_4752_; 
v___x_4751_ = ((lean_object*)(l___private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString___closed__0));
v_msg_4752_ = l_Lean_stringToMessageData(v___x_4751_);
return v_msg_4752_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_mkSuggestionsMessage(lean_object* v_suggestions_4753_, lean_object* v_ref_4754_, lean_object* v_codeActionPrefix_x3f_4755_, uint8_t v_forceList_4756_, lean_object* v_a_4757_, lean_object* v_a_4758_){
_start:
{
lean_object* v_msg_4760_; size_t v_sz_4761_; size_t v___x_4762_; lean_object* v___x_4763_; 
v_msg_4760_ = lean_obj_once(&l_Lean_Meta_Hint_mkSuggestionsMessage___closed__0, &l_Lean_Meta_Hint_mkSuggestionsMessage___closed__0_once, _init_l_Lean_Meta_Hint_mkSuggestionsMessage___closed__0);
v_sz_4761_ = lean_array_size(v_suggestions_4753_);
v___x_4762_ = ((size_t)0ULL);
v___x_4763_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__2(v_suggestions_4753_, v_forceList_4756_, v_codeActionPrefix_x3f_4755_, v_ref_4754_, v_suggestions_4753_, v_sz_4761_, v___x_4762_, v_msg_4760_, v_a_4757_, v_a_4758_);
return v___x_4763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Hint_mkSuggestionsMessage___boxed(lean_object* v_suggestions_4764_, lean_object* v_ref_4765_, lean_object* v_codeActionPrefix_x3f_4766_, lean_object* v_forceList_4767_, lean_object* v_a_4768_, lean_object* v_a_4769_, lean_object* v_a_4770_){
_start:
{
uint8_t v_forceList_boxed_4771_; lean_object* v_res_4772_; 
v_forceList_boxed_4771_ = lean_unbox(v_forceList_4767_);
v_res_4772_ = l_Lean_Meta_Hint_mkSuggestionsMessage(v_suggestions_4764_, v_ref_4765_, v_codeActionPrefix_x3f_4766_, v_forceList_boxed_4771_, v_a_4768_, v_a_4769_);
lean_dec(v_a_4769_);
lean_dec_ref(v_a_4768_);
lean_dec_ref(v_suggestions_4764_);
return v_res_4772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1(lean_object* v_t_4773_, lean_object* v___y_4774_, lean_object* v___y_4775_){
_start:
{
lean_object* v___x_4777_; 
v___x_4777_ = l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___redArg(v_t_4773_, v___y_4775_);
return v___x_4777_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1___boxed(lean_object* v_t_4778_, lean_object* v___y_4779_, lean_object* v___y_4780_, lean_object* v___y_4781_){
_start:
{
lean_object* v_res_4782_; 
v_res_4782_ = l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Meta_Hint_mkSuggestionsMessage_spec__1_spec__1(v_t_4778_, v___y_4779_, v___y_4780_);
lean_dec(v___y_4780_);
lean_dec_ref(v___y_4779_);
return v_res_4782_;
}
}
static lean_object* _init_l_Lean_MessageData_hint___closed__3(void){
_start:
{
lean_object* v___x_4787_; lean_object* v___x_4788_; 
v___x_4787_ = ((lean_object*)(l_Lean_MessageData_hint___closed__2));
v___x_4788_ = l_Lean_stringToMessageData(v___x_4787_);
return v___x_4788_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_hint(lean_object* v_hint_4789_, lean_object* v_suggestions_4790_, lean_object* v_ref_x3f_4791_, lean_object* v_codeActionPrefix_x3f_4792_, uint8_t v_forceList_4793_, lean_object* v_a_4794_, lean_object* v_a_4795_){
_start:
{
lean_object* v___y_4798_; 
if (lean_obj_tag(v_ref_x3f_4791_) == 0)
{
lean_object* v_ref_4813_; 
v_ref_4813_ = lean_ctor_get(v_a_4794_, 2);
lean_inc(v_ref_4813_);
v___y_4798_ = v_ref_4813_;
goto v___jp_4797_;
}
else
{
lean_object* v_val_4814_; 
v_val_4814_ = lean_ctor_get(v_ref_x3f_4791_, 0);
lean_inc(v_val_4814_);
lean_dec_ref_known(v_ref_x3f_4791_, 1);
v___y_4798_ = v_val_4814_;
goto v___jp_4797_;
}
v___jp_4797_:
{
lean_object* v___x_4799_; 
v___x_4799_ = l_Lean_Meta_Hint_mkSuggestionsMessage(v_suggestions_4790_, v___y_4798_, v_codeActionPrefix_x3f_4792_, v_forceList_4793_, v_a_4794_, v_a_4795_);
if (lean_obj_tag(v___x_4799_) == 0)
{
lean_object* v_a_4800_; lean_object* v___x_4802_; uint8_t v_isShared_4803_; uint8_t v_isSharedCheck_4812_; 
v_a_4800_ = lean_ctor_get(v___x_4799_, 0);
v_isSharedCheck_4812_ = !lean_is_exclusive(v___x_4799_);
if (v_isSharedCheck_4812_ == 0)
{
v___x_4802_ = v___x_4799_;
v_isShared_4803_ = v_isSharedCheck_4812_;
goto v_resetjp_4801_;
}
else
{
lean_inc(v_a_4800_);
lean_dec(v___x_4799_);
v___x_4802_ = lean_box(0);
v_isShared_4803_ = v_isSharedCheck_4812_;
goto v_resetjp_4801_;
}
v_resetjp_4801_:
{
lean_object* v___x_4804_; lean_object* v___x_4805_; lean_object* v___x_4806_; lean_object* v___x_4807_; lean_object* v___x_4808_; lean_object* v___x_4810_; 
v___x_4804_ = ((lean_object*)(l_Lean_MessageData_hint___closed__1));
v___x_4805_ = lean_obj_once(&l_Lean_MessageData_hint___closed__3, &l_Lean_MessageData_hint___closed__3_once, _init_l_Lean_MessageData_hint___closed__3);
v___x_4806_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4806_, 0, v___x_4805_);
lean_ctor_set(v___x_4806_, 1, v_hint_4789_);
v___x_4807_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4807_, 0, v___x_4806_);
lean_ctor_set(v___x_4807_, 1, v_a_4800_);
v___x_4808_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_4808_, 0, v___x_4804_);
lean_ctor_set(v___x_4808_, 1, v___x_4807_);
if (v_isShared_4803_ == 0)
{
lean_ctor_set(v___x_4802_, 0, v___x_4808_);
v___x_4810_ = v___x_4802_;
goto v_reusejp_4809_;
}
else
{
lean_object* v_reuseFailAlloc_4811_; 
v_reuseFailAlloc_4811_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4811_, 0, v___x_4808_);
v___x_4810_ = v_reuseFailAlloc_4811_;
goto v_reusejp_4809_;
}
v_reusejp_4809_:
{
return v___x_4810_;
}
}
}
else
{
lean_dec_ref(v_hint_4789_);
return v___x_4799_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MessageData_hint___boxed(lean_object* v_hint_4815_, lean_object* v_suggestions_4816_, lean_object* v_ref_x3f_4817_, lean_object* v_codeActionPrefix_x3f_4818_, lean_object* v_forceList_4819_, lean_object* v_a_4820_, lean_object* v_a_4821_, lean_object* v_a_4822_){
_start:
{
uint8_t v_forceList_boxed_4823_; lean_object* v_res_4824_; 
v_forceList_boxed_4823_ = lean_unbox(v_forceList_4819_);
v_res_4824_ = l_Lean_MessageData_hint(v_hint_4815_, v_suggestions_4816_, v_ref_x3f_4817_, v_codeActionPrefix_x3f_4818_, v_forceList_boxed_4823_, v_a_4820_, v_a_4821_);
lean_dec(v_a_4821_);
lean_dec_ref(v_a_4820_);
lean_dec_ref(v_suggestions_4816_);
return v_res_4824_;
}
}
lean_object* runtime_initialize_Lean_Meta_TryThis(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Diff(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Csimp(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Hint(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Diff(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Csimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0___boxed__const__1 = _init_l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__1___closed__0___boxed__const__1);
l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0___boxed__const__1 = _init_l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_mkDiffString_spec__0___closed__0___boxed__const__1);
l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1 = _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1();
lean_mark_persistent(l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00__private_Lean_Meta_Hint_0__Lean_Meta_Hint_readableDiff_mkWhitespaceDiff_spec__1_spec__2___flat___redArg___usize___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Hint(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_TryThis(uint8_t builtin);
lean_object* initialize_Lean_Util_Diff(uint8_t builtin);
lean_object* initialize_Init_Data_String_Csimp(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Hint(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Diff(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Csimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Hint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Hint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Hint(builtin);
}
#ifdef __cplusplus
}
#endif
