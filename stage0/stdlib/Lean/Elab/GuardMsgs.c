// Lean compiler output
// Module: Lean.Elab.GuardMsgs
// Imports: public import Lean.Elab.Notation public import Lean.Server.CodeActions.Attr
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
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* l_String_Slice_slice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_MessageLog_append(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_getScope___redArg(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Elab_Command_getRef___redArg(lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t l_Lean_Message_isTrace(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_unsupportedSyntaxExceptionId;
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Subarray_get___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_drop___redArg(lean_object*, lean_object*);
lean_object* l_Subarray_take___redArg(lean_object*, lean_object*);
lean_object* l_Subarray_split___redArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Message_isTrace___boxed(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Syntax_setArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_FileWorker_EditableDocument_versionedIdentifier(lean_object*);
lean_object* l_Lean_FileMap_utf8RangeToLspRange(lean_object*, lean_object*);
lean_object* l_Lean_Lsp_WorkspaceEdit_ofTextEdit(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
extern lean_object* l_Lean_Elab_pp_macroStack;
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_CodeAction_insertBuiltin(lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Lean_Diff_Action_linePrefix(uint8_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_getBetterRef(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_elabCommandTopLevel(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_MessageLog_empty;
lean_object* l_Lean_Language_SnapshotTask_get___redArg(lean_object*);
lean_object* l_Lean_Language_SnapshotTree_getAll(lean_object*);
lean_object* l_Lean_MessageLog_toList(lean_object*);
lean_object* l_Lean_addBuiltinDeclarationRanges(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_intercalate(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Command_commandElabAttribute;
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__0_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "guard_msgs"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__0_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__0_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__1_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "diff"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__1_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__1_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__2_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__0_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(149, 116, 183, 228, 179, 151, 45, 148)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__2_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__2_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__1_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(183, 103, 150, 225, 110, 223, 115, 232)}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__2_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__2_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__3_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = "When true, show a diff between expected and actual messages if they don't match. "};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__3_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__3_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__4_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__3_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__4_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__4_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__6_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__6_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__6_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__0_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(172, 38, 186, 54, 247, 153, 194, 0)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__6_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__6_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__1_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(202, 100, 105, 248, 32, 123, 59, 131)}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__6_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__6_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_guard__msgs_diff;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "@ "};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__1 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__1_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "..."};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__2 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__2_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__3 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__3_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "info:"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__4 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__4_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "warning:"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__5 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__5_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "error:"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__6 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__6_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "trace:"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__7 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__7_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__8 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__8_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9_value;
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":\n"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__10 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "guardMsgsFilterAction"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(20, 4, 244, 232, 164, 150, 223, 103)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "token"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "check"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__3_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__4_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__3_value),LEAN_SCALAR_PTR_LITERAL(148, 15, 254, 184, 37, 99, 251, 84)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__4_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "drop"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__5_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__6_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__5_value),LEAN_SCALAR_PTR_LITERAL(134, 195, 191, 35, 155, 125, 225, 61)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__6_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "pass"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__7_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__8_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__7_value),LEAN_SCALAR_PTR_LITERAL(130, 109, 187, 122, 38, 7, 169, 2)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__2(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__3(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "guardMsgsFilterSeverity"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(139, 215, 239, 32, 31, 172, 250, 25)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__3_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(94, 247, 236, 102, 6, 79, 161, 127)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "info"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__5_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(177, 63, 183, 36, 16, 73, 158, 237)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__5_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "warning"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__7_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__6_value),LEAN_SCALAR_PTR_LITERAL(255, 92, 21, 183, 34, 222, 2, 74)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "error"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__9_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__8_value),LEAN_SCALAR_PTR_LITERAL(127, 232, 111, 183, 142, 221, 154, 104)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__9_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__10_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__11_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__10_value),LEAN_SCALAR_PTR_LITERAL(125, 222, 92, 133, 213, 211, 83, 105)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__11_value;
static const lean_closure_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Message_isTrace___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "guardMsgsSpecElt"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 108, 205, 157, 13, 129, 29, 60)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "guardMsgsFilter"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__3_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(20, 187, 182, 29, 56, 60, 165, 253)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "guardMsgsWhitespace"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__5_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(8, 106, 1, 198, 8, 55, 77, 8)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "guardMsgsOrdering"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__6_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__7_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__6_value),LEAN_SCALAR_PTR_LITERAL(85, 53, 236, 42, 85, 133, 64, 61)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "guardMsgsPositions"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__8_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__9_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__8_value),LEAN_SCALAR_PTR_LITERAL(41, 241, 109, 166, 211, 83, 245, 15)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "guardMsgsSubstring"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__10_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__11_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__10_value),LEAN_SCALAR_PTR_LITERAL(23, 68, 193, 70, 193, 109, 117, 133)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__11_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__12 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__12_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__13_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__12_value),LEAN_SCALAR_PTR_LITERAL(97, 134, 219, 90, 90, 45, 96, 32)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__13 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__13_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__14 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__14_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__15_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__14_value),LEAN_SCALAR_PTR_LITERAL(234, 149, 90, 50, 108, 230, 18, 172)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__15 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__15_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "guardMsgsPositionsArg"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__16 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__16_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__17_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__16_value),LEAN_SCALAR_PTR_LITERAL(72, 235, 102, 225, 139, 166, 36, 119)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__17 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__17_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "guardMsgsOrderingArg"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__18 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__18_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__19_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__18_value),LEAN_SCALAR_PTR_LITERAL(126, 165, 201, 178, 250, 91, 17, 12)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__19 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__19_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__20 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__20_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__21_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__20_value),LEAN_SCALAR_PTR_LITERAL(255, 187, 8, 190, 181, 123, 198, 7)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__21 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__21_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "sorted"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__22 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__22_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__23_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__22_value),LEAN_SCALAR_PTR_LITERAL(242, 25, 158, 210, 170, 109, 109, 131)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__23 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__23_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "guardMsgsWhitespaceArg"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__24 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__24_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__25_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__24_value),LEAN_SCALAR_PTR_LITERAL(133, 245, 235, 68, 150, 72, 242, 178)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__25 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__25_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "normalized"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__26 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__26_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__27_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__27_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__26_value),LEAN_SCALAR_PTR_LITERAL(204, 250, 226, 34, 169, 84, 107, 235)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__27 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__27_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lax"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__28 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__28_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__29_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(89, 149, 26, 37, 31, 104, 89, 130)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__29_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__28_value),LEAN_SCALAR_PTR_LITERAL(205, 87, 76, 243, 164, 59, 221, 133)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__29 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__29_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___unboxed(uint8_t, lean_object*, size_t, size_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat(uint8_t, lean_object*, size_t, size_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__2_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__2_value)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__3_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__3_value)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__4_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__4_value)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__5_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "guardMsgsSpec"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__6_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__7_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__6_value),LEAN_SCALAR_PTR_LITERAL(172, 228, 141, 39, 164, 16, 16, 29)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__7_value;
static const lean_array_object l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__0_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__0_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_ = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__0_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__1_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__1_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_ = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__1_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__2_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "GuardMsgs"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__2_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_ = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__2_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__3_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "GuardMsgFailure"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__3_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_ = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__3_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__0_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__1_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__2_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(48, 139, 31, 76, 158, 95, 94, 217)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value_aux_3),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__3_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(83, 21, 237, 121, 74, 154, 128, 4)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_ = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_GuardMsgs_instImpl_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_ = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_GuardMsgs_instTypeNameGuardMsgFailure = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__4_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\t\n"};
static const lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__0 = (const lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__1 = (const lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__1_value;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__2;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__3;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 2, .m_data = "⏎\n"};
static const lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__1 = (const lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__1_value;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__2;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__3;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " \n"};
static const lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__0 = (const lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__0_value;
static const lean_ctor_object l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__1 = (const lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__1_value;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__2;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__3;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 3, .m_data = "⏎⏎\n"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 3, .m_data = "\t⏎\n"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 3, .m_data = " ⏎\n"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_removeTrailingWhitespaceMarker(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__0_value;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__1;
static lean_once_cell_t l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__2;
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___closed__0_value;
static const lean_array_object l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__4___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___boxed(lean_object*);
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0;
static const lean_string_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "while expanding"};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__1 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__1_value;
static const lean_ctor_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__1_value)}};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__2 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__2_value;
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__3;
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "with resulting expansion"};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__0_value)}};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unexpected doc string"};
static const lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__0 = (const lean_object*)&l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__0_value;
static lean_once_cell_t l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__1;
static const lean_string_object l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__2 = (const lean_object*)&l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__2_value;
static const lean_string_object l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__3 = (const lean_object*)&l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__3_value;
static const lean_string_object l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "commentBody"};
static const lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__4 = (const lean_object*)&l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8_spec__19(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9___closed__0_value;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__0;
static lean_once_cell_t l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__17(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__17___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__17(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__17___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__18(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__39___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44_spec__46___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg___usize(size_t, lean_object*, size_t, size_t, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14_spec__18(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14___closed__0 = (const lean_object*)&l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg___usize(size_t, size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__0;
static lean_once_cell_t l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__1;
LEAN_EXPORT lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__16(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__16___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7___closed__0 = (const lean_object*)&l_Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "guardMsgsCmd"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__0_value),LEAN_SCALAR_PTR_LITERAL(80, 121, 62, 112, 73, 11, 102, 99)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 65, .m_data = "❌️ Docstring on `#guard_msgs` does not match generated message:\n\n"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__3;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "---\n"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__5;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "docComment"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__6_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7_value_aux_0),((lean_object*)&l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7_value_aux_1),((lean_object*)&l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__3_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__6_value),LEAN_SCALAR_PTR_LITERAL(44, 76, 179, 33, 27, 4, 201, 125)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__39(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44_spec__46(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "elabGuardMsgs"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__0_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__1_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__2_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(48, 139, 31, 76, 158, 95, 94, 217)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value_aux_3),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 103, 231, 132, 249, 141, 167, 146)}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(137) << 1) | 1)),((lean_object*)(((size_t)(42) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(168) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__0_value),((lean_object*)(((size_t)(42) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__1_value),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(137) << 1) | 1)),((lean_object*)(((size_t)(46) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(137) << 1) | 1)),((lean_object*)(((size_t)(59) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__3_value),((lean_object*)(((size_t)(46) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__4_value),((lean_object*)(((size_t)(59) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2___boxed(lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__1_value),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__8_value)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "/--\n"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "\n-/\n"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__4_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "/-- "};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__5_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " -/\n"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0___boxed(lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Update #guard_msgs with generated message"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "quickfix"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__1_value)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__3_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*10 + 0, .m_other = 10, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__0_value),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__4_value;
static const lean_array_object l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1___closed__0_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__1_value)}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1___closed__0_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354_ = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1___closed__0_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354__value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354_();
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354____boxed(lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "PANIC"};
static const lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___redArg(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2_spec__2(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "guardPanicCmd"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 189, 140, 114, 132, 102, 231, 43)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Expected a PANIC but none was found"};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__2_value;
static const lean_ctor_object l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__2_value)}};
static const lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__3_value;
static lean_once_cell_t l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__4;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "elabGuardPanic"};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__0_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__1_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_GuardMsgs_instImpl___closed__2_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8__value),LEAN_SCALAR_PTR_LITERAL(48, 139, 31, 76, 158, 95, 94, 217)}};
static const lean_ctor_object l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value_aux_3),((lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(55, 172, 183, 87, 120, 30, 187, 134)}};
static const lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__spec__0(lean_object* v_name_1_, lean_object* v_decl_2_, lean_object* v_ref_3_){
_start:
{
lean_object* v_defValue_5_; lean_object* v_descr_6_; lean_object* v_deprecation_x3f_7_; lean_object* v___x_8_; uint8_t v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v_defValue_5_ = lean_ctor_get(v_decl_2_, 0);
v_descr_6_ = lean_ctor_get(v_decl_2_, 1);
v_deprecation_x3f_7_ = lean_ctor_get(v_decl_2_, 2);
v___x_8_ = lean_alloc_ctor(1, 0, 1);
v___x_9_ = lean_unbox(v_defValue_5_);
lean_ctor_set_uint8(v___x_8_, 0, v___x_9_);
lean_inc(v_deprecation_x3f_7_);
lean_inc_ref(v_descr_6_);
lean_inc_n(v_name_1_, 2);
v___x_10_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_10_, 0, v_name_1_);
lean_ctor_set(v___x_10_, 1, v_ref_3_);
lean_ctor_set(v___x_10_, 2, v___x_8_);
lean_ctor_set(v___x_10_, 3, v_descr_6_);
lean_ctor_set(v___x_10_, 4, v_deprecation_x3f_7_);
v___x_11_ = lean_register_option(v_name_1_, v___x_10_);
if (lean_obj_tag(v___x_11_) == 0)
{
lean_object* v___x_13_; uint8_t v_isShared_14_; uint8_t v_isSharedCheck_19_; 
v_isSharedCheck_19_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_19_ == 0)
{
lean_object* v_unused_20_; 
v_unused_20_ = lean_ctor_get(v___x_11_, 0);
lean_dec(v_unused_20_);
v___x_13_ = v___x_11_;
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
else
{
lean_dec(v___x_11_);
v___x_13_ = lean_box(0);
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
v_resetjp_12_:
{
lean_object* v___x_15_; lean_object* v___x_17_; 
lean_inc(v_defValue_5_);
v___x_15_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_15_, 0, v_name_1_);
lean_ctor_set(v___x_15_, 1, v_defValue_5_);
if (v_isShared_14_ == 0)
{
lean_ctor_set(v___x_13_, 0, v___x_15_);
v___x_17_ = v___x_13_;
goto v_reusejp_16_;
}
else
{
lean_object* v_reuseFailAlloc_18_; 
v_reuseFailAlloc_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_18_, 0, v___x_15_);
v___x_17_ = v_reuseFailAlloc_18_;
goto v_reusejp_16_;
}
v_reusejp_16_:
{
return v___x_17_;
}
}
}
else
{
lean_object* v_a_21_; lean_object* v___x_23_; uint8_t v_isShared_24_; uint8_t v_isSharedCheck_28_; 
lean_dec(v_name_1_);
v_a_21_ = lean_ctor_get(v___x_11_, 0);
v_isSharedCheck_28_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_28_ == 0)
{
v___x_23_ = v___x_11_;
v_isShared_24_ = v_isSharedCheck_28_;
goto v_resetjp_22_;
}
else
{
lean_inc(v_a_21_);
lean_dec(v___x_11_);
v___x_23_ = lean_box(0);
v_isShared_24_ = v_isSharedCheck_28_;
goto v_resetjp_22_;
}
v_resetjp_22_:
{
lean_object* v___x_26_; 
if (v_isShared_24_ == 0)
{
v___x_26_ = v___x_23_;
goto v_reusejp_25_;
}
else
{
lean_object* v_reuseFailAlloc_27_; 
v_reuseFailAlloc_27_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_27_, 0, v_a_21_);
v___x_26_ = v_reuseFailAlloc_27_;
goto v_reusejp_25_;
}
v_reusejp_25_:
{
return v___x_26_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_29_, lean_object* v_decl_30_, lean_object* v_ref_31_, lean_object* v_a_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Lean_Option_register___at___00__private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__spec__0(v_name_29_, v_decl_30_, v_ref_31_);
lean_dec_ref(v_decl_30_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_51_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__2_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_));
v___x_52_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__4_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_));
v___x_53_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__6_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_));
v___x_54_ = l_Lean_Option_register___at___00__private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4__spec__0(v___x_51_, v___x_52_, v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4____boxed(lean_object* v_a_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l___private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_();
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0(lean_object* v_line_59_, lean_object* v_pos_60_){
_start:
{
lean_object* v_line_61_; lean_object* v_column_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v_line_61_ = lean_ctor_get(v_pos_60_, 0);
lean_inc(v_line_61_);
v_column_62_ = lean_ctor_get(v_pos_60_, 1);
lean_inc(v_column_62_);
lean_dec_ref(v_pos_60_);
v___x_63_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___closed__0));
v___x_64_ = lean_nat_sub(v_line_61_, v_line_59_);
lean_dec(v_line_61_);
v___x_65_ = l_Nat_reprFast(v___x_64_);
v___x_66_ = lean_string_append(v___x_63_, v___x_65_);
lean_dec_ref(v___x_65_);
v___x_67_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___closed__1));
v___x_68_ = lean_string_append(v___x_66_, v___x_67_);
v___x_69_ = l_Nat_reprFast(v_column_62_);
v___x_70_ = lean_string_append(v___x_68_, v___x_69_);
lean_dec_ref(v___x_69_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0___boxed(lean_object* v_line_71_, lean_object* v_pos_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0(v_line_71_, v_pos_72_);
lean_dec(v_line_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString(lean_object* v_msg_85_, lean_object* v_reportPos_x3f_86_){
_start:
{
lean_object* v_pos_88_; lean_object* v_endPos_89_; uint8_t v_severity_90_; lean_object* v_caption_91_; lean_object* v_data_92_; lean_object* v___y_94_; lean_object* v___y_98_; uint32_t v___y_99_; lean_object* v___y_103_; lean_object* v_str_106_; lean_object* v___y_117_; lean_object* v___y_118_; lean_object* v___y_119_; lean_object* v_str_130_; lean_object* v_str_142_; lean_object* v___y_153_; lean_object* v_str_157_; lean_object* v___x_164_; lean_object* v___x_165_; uint8_t v___x_166_; 
v_pos_88_ = lean_ctor_get(v_msg_85_, 1);
lean_inc_ref(v_pos_88_);
v_endPos_89_ = lean_ctor_get(v_msg_85_, 2);
lean_inc(v_endPos_89_);
v_severity_90_ = lean_ctor_get_uint8(v_msg_85_, sizeof(void*)*5 + 1);
v_caption_91_ = lean_ctor_get(v_msg_85_, 3);
v_data_92_ = lean_ctor_get(v_msg_85_, 4);
lean_inc(v_data_92_);
v___x_164_ = l_Lean_MessageData_toString(v_data_92_);
v___x_165_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_166_ = lean_string_dec_eq(v_caption_91_, v___x_165_);
if (v___x_166_ == 0)
{
lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; 
v___x_167_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__10));
lean_inc_ref(v_caption_91_);
v___x_168_ = lean_string_append(v_caption_91_, v___x_167_);
v___x_169_ = lean_string_append(v___x_168_, v___x_164_);
lean_dec_ref(v___x_164_);
v_str_157_ = v___x_169_;
goto v___jp_156_;
}
else
{
v_str_157_ = v___x_164_;
goto v___jp_156_;
}
v___jp_93_:
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0));
v___x_96_ = lean_string_append(v___y_94_, v___x_95_);
return v___x_96_;
}
v___jp_97_:
{
uint32_t v___x_100_; uint8_t v___x_101_; 
v___x_100_ = 10;
v___x_101_ = lean_uint32_dec_eq(v___y_99_, v___x_100_);
if (v___x_101_ == 0)
{
v___y_94_ = v___y_98_;
goto v___jp_93_;
}
else
{
return v___y_98_;
}
}
v___jp_102_:
{
uint32_t v___x_104_; 
v___x_104_ = 65;
v___y_98_ = v___y_103_;
v___y_99_ = v___x_104_;
goto v___jp_97_;
}
v___jp_105_:
{
lean_object* v___x_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v___x_107_ = lean_string_utf8_byte_size(v_str_106_);
v___x_108_ = lean_unsigned_to_nat(0u);
v___x_109_ = lean_nat_dec_eq(v___x_107_, v___x_108_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; lean_object* v___x_111_; 
lean_inc_ref(v_str_106_);
v___x_110_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_110_, 0, v_str_106_);
lean_ctor_set(v___x_110_, 1, v___x_108_);
lean_ctor_set(v___x_110_, 2, v___x_107_);
v___x_111_ = l_String_Slice_Pos_prev_x3f(v___x_110_, v___x_107_);
if (lean_obj_tag(v___x_111_) == 0)
{
lean_dec_ref_known(v___x_110_, 3);
v___y_103_ = v_str_106_;
goto v___jp_102_;
}
else
{
lean_object* v_val_112_; lean_object* v___x_113_; 
v_val_112_ = lean_ctor_get(v___x_111_, 0);
lean_inc(v_val_112_);
lean_dec_ref_known(v___x_111_, 1);
v___x_113_ = l_String_Slice_Pos_get_x3f(v___x_110_, v_val_112_);
lean_dec(v_val_112_);
lean_dec_ref_known(v___x_110_, 3);
if (lean_obj_tag(v___x_113_) == 0)
{
v___y_103_ = v_str_106_;
goto v___jp_102_;
}
else
{
lean_object* v_val_114_; uint32_t v___x_115_; 
v_val_114_ = lean_ctor_get(v___x_113_, 0);
lean_inc(v_val_114_);
lean_dec_ref_known(v___x_113_, 1);
v___x_115_ = lean_unbox_uint32(v_val_114_);
lean_dec(v_val_114_);
v___y_98_ = v_str_106_;
v___y_99_ = v___x_115_;
goto v___jp_97_;
}
}
}
else
{
v___y_94_ = v_str_106_;
goto v___jp_93_;
}
}
v___jp_116_:
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_120_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__1));
v___x_121_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0(v___y_118_, v_pos_88_);
v___x_122_ = lean_string_append(v___x_120_, v___x_121_);
lean_dec_ref(v___x_121_);
v___x_123_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__2));
v___x_124_ = lean_string_append(v___x_122_, v___x_123_);
v___x_125_ = lean_string_append(v___x_124_, v___y_119_);
lean_dec_ref(v___y_119_);
v___x_126_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0));
v___x_127_ = lean_string_append(v___x_125_, v___x_126_);
v___x_128_ = lean_string_append(v___x_127_, v___y_117_);
lean_dec_ref(v___y_117_);
v_str_106_ = v___x_128_;
goto v___jp_105_;
}
v___jp_129_:
{
if (lean_obj_tag(v_reportPos_x3f_86_) == 1)
{
if (lean_obj_tag(v_endPos_89_) == 0)
{
lean_object* v_val_131_; lean_object* v___x_132_; 
v_val_131_ = lean_ctor_get(v_reportPos_x3f_86_, 0);
v___x_132_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__3));
v___y_117_ = v_str_130_;
v___y_118_ = v_val_131_;
v___y_119_ = v___x_132_;
goto v___jp_116_;
}
else
{
lean_object* v_val_133_; lean_object* v_val_134_; lean_object* v_line_135_; lean_object* v_column_136_; lean_object* v_line_137_; uint8_t v___x_138_; 
v_val_133_ = lean_ctor_get(v_endPos_89_, 0);
lean_inc(v_val_133_);
lean_dec_ref_known(v_endPos_89_, 1);
v_val_134_ = lean_ctor_get(v_reportPos_x3f_86_, 0);
v_line_135_ = lean_ctor_get(v_val_133_, 0);
v_column_136_ = lean_ctor_get(v_val_133_, 1);
v_line_137_ = lean_ctor_get(v_pos_88_, 0);
v___x_138_ = lean_nat_dec_eq(v_line_135_, v_line_137_);
if (v___x_138_ == 0)
{
lean_object* v___x_139_; 
v___x_139_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___lam__0(v_val_134_, v_val_133_);
v___y_117_ = v_str_130_;
v___y_118_ = v_val_134_;
v___y_119_ = v___x_139_;
goto v___jp_116_;
}
else
{
lean_object* v___x_140_; 
lean_inc(v_column_136_);
lean_dec(v_val_133_);
v___x_140_ = l_Nat_reprFast(v_column_136_);
v___y_117_ = v_str_130_;
v___y_118_ = v_val_134_;
v___y_119_ = v___x_140_;
goto v___jp_116_;
}
}
}
else
{
lean_dec(v_endPos_89_);
lean_dec_ref(v_pos_88_);
v_str_106_ = v_str_130_;
goto v___jp_105_;
}
}
v___jp_141_:
{
uint8_t v___x_143_; 
v___x_143_ = l_Lean_Message_isTrace(v_msg_85_);
lean_dec_ref(v_msg_85_);
if (v___x_143_ == 0)
{
switch(v_severity_90_)
{
case 0:
{
lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_144_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__4));
v___x_145_ = lean_string_append(v___x_144_, v_str_142_);
lean_dec_ref(v_str_142_);
v_str_130_ = v___x_145_;
goto v___jp_129_;
}
case 1:
{
lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_146_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__5));
v___x_147_ = lean_string_append(v___x_146_, v_str_142_);
lean_dec_ref(v_str_142_);
v_str_130_ = v___x_147_;
goto v___jp_129_;
}
default: 
{
lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_148_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__6));
v___x_149_ = lean_string_append(v___x_148_, v_str_142_);
lean_dec_ref(v_str_142_);
v_str_130_ = v___x_149_;
goto v___jp_129_;
}
}
}
else
{
lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_150_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__7));
v___x_151_ = lean_string_append(v___x_150_, v_str_142_);
lean_dec_ref(v_str_142_);
v_str_130_ = v___x_151_;
goto v___jp_129_;
}
}
v___jp_152_:
{
lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_154_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__8));
v___x_155_ = lean_string_append(v___x_154_, v___y_153_);
lean_dec_ref(v___y_153_);
v_str_142_ = v___x_155_;
goto v___jp_141_;
}
v___jp_156_:
{
lean_object* v___x_158_; lean_object* v___x_159_; uint8_t v___x_160_; 
v___x_158_ = lean_string_utf8_byte_size(v_str_157_);
v___x_159_ = lean_unsigned_to_nat(1u);
v___x_160_ = lean_nat_dec_le(v___x_159_, v___x_158_);
if (v___x_160_ == 0)
{
v___y_153_ = v_str_157_;
goto v___jp_152_;
}
else
{
lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_161_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0));
v___x_162_ = lean_unsigned_to_nat(0u);
v___x_163_ = lean_string_memcmp(v_str_157_, v___x_161_, v___x_162_, v___x_162_, v___x_159_);
if (v___x_163_ == 0)
{
v___y_153_ = v_str_157_;
goto v___jp_152_;
}
else
{
v_str_142_ = v_str_157_;
goto v___jp_141_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___boxed(lean_object* v_msg_170_, lean_object* v_reportPos_x3f_171_, lean_object* v_a_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString(v_msg_170_, v_reportPos_x3f_171_);
lean_dec(v_reportPos_x3f_171_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorIdx___impl(uint8_t v_x_174_){
_start:
{
lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_175_ = lean_box(v_x_174_);
v___x_176_ = lean_obj_tag_nat(v___x_175_);
lean_dec(v___x_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorIdx___impl___boxed(lean_object* v_x_177_){
_start:
{
uint8_t v_x_4__boxed_178_; lean_object* v_res_179_; 
v_x_4__boxed_178_ = lean_unbox(v_x_177_);
v_res_179_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorIdx___impl(v_x_4__boxed_178_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim___redArg(lean_object* v_k_180_){
_start:
{
lean_inc(v_k_180_);
return v_k_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim___redArg___boxed(lean_object* v_k_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim___redArg(v_k_181_);
lean_dec(v_k_181_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim(lean_object* v_motive_183_, lean_object* v_ctorIdx_184_, uint8_t v_t_185_, lean_object* v_h_186_, lean_object* v_k_187_){
_start:
{
lean_inc(v_k_187_);
return v_k_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim___boxed(lean_object* v_motive_188_, lean_object* v_ctorIdx_189_, lean_object* v_t_190_, lean_object* v_h_191_, lean_object* v_k_192_){
_start:
{
uint8_t v_t_boxed_193_; lean_object* v_res_194_; 
v_t_boxed_193_ = lean_unbox(v_t_190_);
v_res_194_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_ctorElim(v_motive_188_, v_ctorIdx_189_, v_t_boxed_193_, v_h_191_, v_k_192_);
lean_dec(v_k_192_);
lean_dec(v_ctorIdx_189_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim___redArg(lean_object* v_check_195_){
_start:
{
lean_inc(v_check_195_);
return v_check_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim___redArg___boxed(lean_object* v_check_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim___redArg(v_check_196_);
lean_dec(v_check_196_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim(lean_object* v_motive_198_, uint8_t v_t_199_, lean_object* v_h_200_, lean_object* v_check_201_){
_start:
{
lean_inc(v_check_201_);
return v_check_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim___boxed(lean_object* v_motive_202_, lean_object* v_t_203_, lean_object* v_h_204_, lean_object* v_check_205_){
_start:
{
uint8_t v_t_boxed_206_; lean_object* v_res_207_; 
v_t_boxed_206_ = lean_unbox(v_t_203_);
v_res_207_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_check_elim(v_motive_202_, v_t_boxed_206_, v_h_204_, v_check_205_);
lean_dec(v_check_205_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim___redArg(lean_object* v_drop_208_){
_start:
{
lean_inc(v_drop_208_);
return v_drop_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim___redArg___boxed(lean_object* v_drop_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim___redArg(v_drop_209_);
lean_dec(v_drop_209_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim(lean_object* v_motive_211_, uint8_t v_t_212_, lean_object* v_h_213_, lean_object* v_drop_214_){
_start:
{
lean_inc(v_drop_214_);
return v_drop_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim___boxed(lean_object* v_motive_215_, lean_object* v_t_216_, lean_object* v_h_217_, lean_object* v_drop_218_){
_start:
{
uint8_t v_t_boxed_219_; lean_object* v_res_220_; 
v_t_boxed_219_ = lean_unbox(v_t_216_);
v_res_220_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_drop_elim(v_motive_215_, v_t_boxed_219_, v_h_217_, v_drop_218_);
lean_dec(v_drop_218_);
return v_res_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim___redArg(lean_object* v_pass_221_){
_start:
{
lean_inc(v_pass_221_);
return v_pass_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim___redArg___boxed(lean_object* v_pass_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim___redArg(v_pass_222_);
lean_dec(v_pass_222_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim(lean_object* v_motive_224_, uint8_t v_t_225_, lean_object* v_h_226_, lean_object* v_pass_227_){
_start:
{
lean_inc(v_pass_227_);
return v_pass_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim___boxed(lean_object* v_motive_228_, lean_object* v_t_229_, lean_object* v_h_230_, lean_object* v_pass_231_){
_start:
{
uint8_t v_t_boxed_232_; lean_object* v_res_233_; 
v_t_boxed_232_ = lean_unbox(v_t_229_);
v_res_233_ = l_Lean_Elab_Tactic_GuardMsgs_FilterSpec_pass_elim(v_motive_228_, v_t_boxed_232_, v_h_230_, v_pass_231_);
lean_dec(v_pass_231_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorIdx___impl(uint8_t v_x_234_){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_235_ = lean_box(v_x_234_);
v___x_236_ = lean_obj_tag_nat(v___x_235_);
lean_dec(v___x_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorIdx___impl___boxed(lean_object* v_x_237_){
_start:
{
uint8_t v_x_4__boxed_238_; lean_object* v_res_239_; 
v_x_4__boxed_238_ = lean_unbox(v_x_237_);
v_res_239_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorIdx___impl(v_x_4__boxed_238_);
return v_res_239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim___redArg(lean_object* v_k_240_){
_start:
{
lean_inc(v_k_240_);
return v_k_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim___redArg___boxed(lean_object* v_k_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim___redArg(v_k_241_);
lean_dec(v_k_241_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim(lean_object* v_motive_243_, lean_object* v_ctorIdx_244_, uint8_t v_t_245_, lean_object* v_h_246_, lean_object* v_k_247_){
_start:
{
lean_inc(v_k_247_);
return v_k_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim___boxed(lean_object* v_motive_248_, lean_object* v_ctorIdx_249_, lean_object* v_t_250_, lean_object* v_h_251_, lean_object* v_k_252_){
_start:
{
uint8_t v_t_boxed_253_; lean_object* v_res_254_; 
v_t_boxed_253_ = lean_unbox(v_t_250_);
v_res_254_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_ctorElim(v_motive_248_, v_ctorIdx_249_, v_t_boxed_253_, v_h_251_, v_k_252_);
lean_dec(v_k_252_);
lean_dec(v_ctorIdx_249_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim___redArg(lean_object* v_exact_255_){
_start:
{
lean_inc(v_exact_255_);
return v_exact_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim___redArg___boxed(lean_object* v_exact_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim___redArg(v_exact_256_);
lean_dec(v_exact_256_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim(lean_object* v_motive_258_, uint8_t v_t_259_, lean_object* v_h_260_, lean_object* v_exact_261_){
_start:
{
lean_inc(v_exact_261_);
return v_exact_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim___boxed(lean_object* v_motive_262_, lean_object* v_t_263_, lean_object* v_h_264_, lean_object* v_exact_265_){
_start:
{
uint8_t v_t_boxed_266_; lean_object* v_res_267_; 
v_t_boxed_266_ = lean_unbox(v_t_263_);
v_res_267_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_exact_elim(v_motive_262_, v_t_boxed_266_, v_h_264_, v_exact_265_);
lean_dec(v_exact_265_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim___redArg(lean_object* v_normalized_268_){
_start:
{
lean_inc(v_normalized_268_);
return v_normalized_268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim___redArg___boxed(lean_object* v_normalized_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim___redArg(v_normalized_269_);
lean_dec(v_normalized_269_);
return v_res_270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim(lean_object* v_motive_271_, uint8_t v_t_272_, lean_object* v_h_273_, lean_object* v_normalized_274_){
_start:
{
lean_inc(v_normalized_274_);
return v_normalized_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim___boxed(lean_object* v_motive_275_, lean_object* v_t_276_, lean_object* v_h_277_, lean_object* v_normalized_278_){
_start:
{
uint8_t v_t_boxed_279_; lean_object* v_res_280_; 
v_t_boxed_279_ = lean_unbox(v_t_276_);
v_res_280_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_normalized_elim(v_motive_275_, v_t_boxed_279_, v_h_277_, v_normalized_278_);
lean_dec(v_normalized_278_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim___redArg(lean_object* v_lax_281_){
_start:
{
lean_inc(v_lax_281_);
return v_lax_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim___redArg___boxed(lean_object* v_lax_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim___redArg(v_lax_282_);
lean_dec(v_lax_282_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim(lean_object* v_motive_284_, uint8_t v_t_285_, lean_object* v_h_286_, lean_object* v_lax_287_){
_start:
{
lean_inc(v_lax_287_);
return v_lax_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim___boxed(lean_object* v_motive_288_, lean_object* v_t_289_, lean_object* v_h_290_, lean_object* v_lax_291_){
_start:
{
uint8_t v_t_boxed_292_; lean_object* v_res_293_; 
v_t_boxed_292_ = lean_unbox(v_t_289_);
v_res_293_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_lax_elim(v_motive_288_, v_t_boxed_292_, v_h_290_, v_lax_291_);
lean_dec(v_lax_291_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorIdx___impl(uint8_t v_x_294_){
_start:
{
lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_295_ = lean_box(v_x_294_);
v___x_296_ = lean_obj_tag_nat(v___x_295_);
lean_dec(v___x_295_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorIdx___impl___boxed(lean_object* v_x_297_){
_start:
{
uint8_t v_x_4__boxed_298_; lean_object* v_res_299_; 
v_x_4__boxed_298_ = lean_unbox(v_x_297_);
v_res_299_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorIdx___impl(v_x_4__boxed_298_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim___redArg(lean_object* v_k_300_){
_start:
{
lean_inc(v_k_300_);
return v_k_300_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim___redArg___boxed(lean_object* v_k_301_){
_start:
{
lean_object* v_res_302_; 
v_res_302_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim___redArg(v_k_301_);
lean_dec(v_k_301_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim(lean_object* v_motive_303_, lean_object* v_ctorIdx_304_, uint8_t v_t_305_, lean_object* v_h_306_, lean_object* v_k_307_){
_start:
{
lean_inc(v_k_307_);
return v_k_307_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim___boxed(lean_object* v_motive_308_, lean_object* v_ctorIdx_309_, lean_object* v_t_310_, lean_object* v_h_311_, lean_object* v_k_312_){
_start:
{
uint8_t v_t_boxed_313_; lean_object* v_res_314_; 
v_t_boxed_313_ = lean_unbox(v_t_310_);
v_res_314_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_ctorElim(v_motive_308_, v_ctorIdx_309_, v_t_boxed_313_, v_h_311_, v_k_312_);
lean_dec(v_k_312_);
lean_dec(v_ctorIdx_309_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim___redArg(lean_object* v_exact_315_){
_start:
{
lean_inc(v_exact_315_);
return v_exact_315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim___redArg___boxed(lean_object* v_exact_316_){
_start:
{
lean_object* v_res_317_; 
v_res_317_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim___redArg(v_exact_316_);
lean_dec(v_exact_316_);
return v_res_317_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim(lean_object* v_motive_318_, uint8_t v_t_319_, lean_object* v_h_320_, lean_object* v_exact_321_){
_start:
{
lean_inc(v_exact_321_);
return v_exact_321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim___boxed(lean_object* v_motive_322_, lean_object* v_t_323_, lean_object* v_h_324_, lean_object* v_exact_325_){
_start:
{
uint8_t v_t_boxed_326_; lean_object* v_res_327_; 
v_t_boxed_326_ = lean_unbox(v_t_323_);
v_res_327_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_exact_elim(v_motive_322_, v_t_boxed_326_, v_h_324_, v_exact_325_);
lean_dec(v_exact_325_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim___redArg(lean_object* v_sorted_328_){
_start:
{
lean_inc(v_sorted_328_);
return v_sorted_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim___redArg___boxed(lean_object* v_sorted_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim___redArg(v_sorted_329_);
lean_dec(v_sorted_329_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim(lean_object* v_motive_331_, uint8_t v_t_332_, lean_object* v_h_333_, lean_object* v_sorted_334_){
_start:
{
lean_inc(v_sorted_334_);
return v_sorted_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim___boxed(lean_object* v_motive_335_, lean_object* v_t_336_, lean_object* v_h_337_, lean_object* v_sorted_338_){
_start:
{
uint8_t v_t_boxed_339_; lean_object* v_res_340_; 
v_t_boxed_339_ = lean_unbox(v_t_336_);
v_res_340_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_sorted_elim(v_motive_335_, v_t_boxed_339_, v_h_337_, v_sorted_338_);
lean_dec(v_sorted_338_);
return v_res_340_;
}
}
static lean_object* _init_l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_341_ = lean_box(0);
v___x_342_ = l_Lean_Elab_unsupportedSyntaxExceptionId;
v___x_343_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_343_, 0, v___x_342_);
lean_ctor_set(v___x_343_, 1, v___x_341_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg(){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_345_ = lean_obj_once(&l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg___closed__0, &l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg___closed__0_once, _init_l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg___closed__0);
v___x_346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg___boxed(lean_object* v___y_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0(lean_object* v_00_u03b1_349_, lean_object* v___y_350_, lean_object* v___y_351_){
_start:
{
lean_object* v___x_353_; 
v___x_353_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___boxed(lean_object* v_00_u03b1_354_, lean_object* v___y_355_, lean_object* v___y_356_, lean_object* v___y_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0(v_00_u03b1_354_, v___y_355_, v___y_356_);
lean_dec(v___y_356_);
lean_dec_ref(v___y_355_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction(lean_object* v_action_x3f_376_, lean_object* v_a_377_, lean_object* v_a_378_){
_start:
{
if (lean_obj_tag(v_action_x3f_376_) == 1)
{
lean_object* v_val_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_411_; 
v_val_380_ = lean_ctor_get(v_action_x3f_376_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v_action_x3f_376_);
if (v_isSharedCheck_411_ == 0)
{
v___x_382_ = v_action_x3f_376_;
v_isShared_383_ = v_isSharedCheck_411_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_val_380_);
lean_dec(v_action_x3f_376_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_411_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_384_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__1));
lean_inc(v_val_380_);
v___x_385_ = l_Lean_Syntax_isOfKind(v_val_380_, v___x_384_);
if (v___x_385_ == 0)
{
lean_object* v___x_386_; 
lean_del_object(v___x_382_);
lean_dec(v_val_380_);
v___x_386_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_386_;
}
else
{
lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_387_ = lean_unsigned_to_nat(0u);
v___x_388_ = l_Lean_Syntax_getArg(v_val_380_, v___x_387_);
lean_dec(v_val_380_);
v___x_389_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__4));
lean_inc(v___x_388_);
v___x_390_ = l_Lean_Syntax_isOfKind(v___x_388_, v___x_389_);
if (v___x_390_ == 0)
{
lean_object* v___x_391_; uint8_t v___x_392_; 
v___x_391_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__6));
lean_inc(v___x_388_);
v___x_392_ = l_Lean_Syntax_isOfKind(v___x_388_, v___x_391_);
if (v___x_392_ == 0)
{
lean_object* v___x_393_; uint8_t v___x_394_; 
v___x_393_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___closed__8));
v___x_394_ = l_Lean_Syntax_isOfKind(v___x_388_, v___x_393_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; 
lean_del_object(v___x_382_);
v___x_395_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_395_;
}
else
{
uint8_t v___x_396_; lean_object* v___x_397_; lean_object* v___x_399_; 
v___x_396_ = 2;
v___x_397_ = lean_box(v___x_396_);
if (v_isShared_383_ == 0)
{
lean_ctor_set_tag(v___x_382_, 0);
lean_ctor_set(v___x_382_, 0, v___x_397_);
v___x_399_ = v___x_382_;
goto v_reusejp_398_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v___x_397_);
v___x_399_ = v_reuseFailAlloc_400_;
goto v_reusejp_398_;
}
v_reusejp_398_:
{
return v___x_399_;
}
}
}
else
{
uint8_t v___x_401_; lean_object* v___x_402_; lean_object* v___x_404_; 
lean_dec(v___x_388_);
v___x_401_ = 1;
v___x_402_ = lean_box(v___x_401_);
if (v_isShared_383_ == 0)
{
lean_ctor_set_tag(v___x_382_, 0);
lean_ctor_set(v___x_382_, 0, v___x_402_);
v___x_404_ = v___x_382_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_405_; 
v_reuseFailAlloc_405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_405_, 0, v___x_402_);
v___x_404_ = v_reuseFailAlloc_405_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
return v___x_404_;
}
}
}
else
{
uint8_t v___x_406_; lean_object* v___x_407_; lean_object* v___x_409_; 
lean_dec(v___x_388_);
v___x_406_ = 0;
v___x_407_ = lean_box(v___x_406_);
if (v_isShared_383_ == 0)
{
lean_ctor_set_tag(v___x_382_, 0);
lean_ctor_set(v___x_382_, 0, v___x_407_);
v___x_409_ = v___x_382_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_407_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
}
}
else
{
uint8_t v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
lean_dec(v_action_x3f_376_);
v___x_412_ = 0;
v___x_413_ = lean_box(v___x_412_);
v___x_414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_414_, 0, v___x_413_);
return v___x_414_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction___boxed(lean_object* v_action_x3f_415_, lean_object* v_a_416_, lean_object* v_a_417_, lean_object* v_a_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction(v_action_x3f_415_, v_a_416_, v_a_417_);
lean_dec(v_a_417_);
lean_dec_ref(v_a_416_);
return v_res_419_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__0(uint8_t v___x_420_, lean_object* v_x_421_){
_start:
{
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__0___boxed(lean_object* v___x_422_, lean_object* v_x_423_){
_start:
{
uint8_t v___x_792__boxed_424_; uint8_t v_res_425_; lean_object* v_r_426_; 
v___x_792__boxed_424_ = lean_unbox(v___x_422_);
v_res_425_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__0(v___x_792__boxed_424_, v_x_423_);
lean_dec_ref(v_x_423_);
v_r_426_ = lean_box(v_res_425_);
return v_r_426_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__1(uint8_t v___x_427_, lean_object* v_msg_428_){
_start:
{
uint8_t v___x_429_; 
v___x_429_ = l_Lean_Message_isTrace(v_msg_428_);
if (v___x_429_ == 0)
{
uint8_t v_severity_430_; uint8_t v___x_431_; uint8_t v___x_432_; 
v_severity_430_ = lean_ctor_get_uint8(v_msg_428_, sizeof(void*)*5 + 1);
v___x_431_ = 2;
v___x_432_ = l_Lean_instBEqMessageSeverity_beq(v_severity_430_, v___x_431_);
return v___x_432_;
}
else
{
return v___x_427_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__1___boxed(lean_object* v___x_433_, lean_object* v_msg_434_){
_start:
{
uint8_t v___x_798__boxed_435_; uint8_t v_res_436_; lean_object* v_r_437_; 
v___x_798__boxed_435_ = lean_unbox(v___x_433_);
v_res_436_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__1(v___x_798__boxed_435_, v_msg_434_);
lean_dec_ref(v_msg_434_);
v_r_437_ = lean_box(v_res_436_);
return v_r_437_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__2(uint8_t v___x_438_, lean_object* v_msg_439_){
_start:
{
uint8_t v___x_440_; 
v___x_440_ = l_Lean_Message_isTrace(v_msg_439_);
if (v___x_440_ == 0)
{
uint8_t v_severity_441_; uint8_t v___x_442_; uint8_t v___x_443_; 
v_severity_441_ = lean_ctor_get_uint8(v_msg_439_, sizeof(void*)*5 + 1);
v___x_442_ = 1;
v___x_443_ = l_Lean_instBEqMessageSeverity_beq(v_severity_441_, v___x_442_);
return v___x_443_;
}
else
{
return v___x_438_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__2___boxed(lean_object* v___x_444_, lean_object* v_msg_445_){
_start:
{
uint8_t v___x_807__boxed_446_; uint8_t v_res_447_; lean_object* v_r_448_; 
v___x_807__boxed_446_ = lean_unbox(v___x_444_);
v_res_447_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__2(v___x_807__boxed_446_, v_msg_445_);
lean_dec_ref(v_msg_445_);
v_r_448_ = lean_box(v_res_447_);
return v_r_448_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__3(uint8_t v___x_449_, lean_object* v_msg_450_){
_start:
{
uint8_t v___x_451_; 
v___x_451_ = l_Lean_Message_isTrace(v_msg_450_);
if (v___x_451_ == 0)
{
uint8_t v_severity_452_; uint8_t v___x_453_; uint8_t v___x_454_; 
v_severity_452_ = lean_ctor_get_uint8(v_msg_450_, sizeof(void*)*5 + 1);
v___x_453_ = 0;
v___x_454_ = l_Lean_instBEqMessageSeverity_beq(v_severity_452_, v___x_453_);
return v___x_454_;
}
else
{
return v___x_449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__3___boxed(lean_object* v___x_455_, lean_object* v_msg_456_){
_start:
{
uint8_t v___x_816__boxed_457_; uint8_t v_res_458_; lean_object* v_r_459_; 
v___x_816__boxed_457_ = lean_unbox(v___x_455_);
v_res_458_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__3(v___x_816__boxed_457_, v_msg_456_);
lean_dec_ref(v_msg_456_);
v_r_459_ = lean_box(v_res_458_);
return v_r_459_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg(lean_object* v_x_485_){
_start:
{
lean_object* v___x_487_; uint8_t v___x_488_; 
v___x_487_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__1));
lean_inc(v_x_485_);
v___x_488_ = l_Lean_Syntax_isOfKind(v_x_485_, v___x_487_);
if (v___x_488_ == 0)
{
lean_object* v___x_489_; 
lean_dec(v_x_485_);
v___x_489_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_489_;
}
else
{
lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; uint8_t v___x_493_; 
v___x_490_ = lean_unsigned_to_nat(0u);
v___x_491_ = l_Lean_Syntax_getArg(v_x_485_, v___x_490_);
lean_dec(v_x_485_);
v___x_492_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__3));
lean_inc(v___x_491_);
v___x_493_ = l_Lean_Syntax_isOfKind(v___x_491_, v___x_492_);
if (v___x_493_ == 0)
{
lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_494_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__5));
lean_inc(v___x_491_);
v___x_495_ = l_Lean_Syntax_isOfKind(v___x_491_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; uint8_t v___x_497_; 
v___x_496_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__7));
lean_inc(v___x_491_);
v___x_497_ = l_Lean_Syntax_isOfKind(v___x_491_, v___x_496_);
if (v___x_497_ == 0)
{
lean_object* v___x_498_; uint8_t v___x_499_; 
v___x_498_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__9));
lean_inc(v___x_491_);
v___x_499_ = l_Lean_Syntax_isOfKind(v___x_491_, v___x_498_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; uint8_t v___x_501_; 
v___x_500_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__11));
v___x_501_ = l_Lean_Syntax_isOfKind(v___x_491_, v___x_500_);
if (v___x_501_ == 0)
{
lean_object* v___x_502_; 
v___x_502_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_502_;
}
else
{
lean_object* v___x_503_; lean_object* v___f_504_; lean_object* v___x_505_; 
v___x_503_ = lean_box(v___x_501_);
v___f_504_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_504_, 0, v___x_503_);
v___x_505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_505_, 0, v___f_504_);
return v___x_505_;
}
}
else
{
lean_object* v___x_506_; lean_object* v___f_507_; lean_object* v___x_508_; 
lean_dec(v___x_491_);
v___x_506_ = lean_box(v___x_497_);
v___f_507_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_507_, 0, v___x_506_);
v___x_508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_508_, 0, v___f_507_);
return v___x_508_;
}
}
else
{
lean_object* v___x_509_; lean_object* v___f_510_; lean_object* v___x_511_; 
lean_dec(v___x_491_);
v___x_509_ = lean_box(v___x_495_);
v___f_510_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_510_, 0, v___x_509_);
v___x_511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_511_, 0, v___f_510_);
return v___x_511_;
}
}
else
{
lean_object* v___x_512_; lean_object* v___f_513_; lean_object* v___x_514_; 
lean_dec(v___x_491_);
v___x_512_ = lean_box(v___x_493_);
v___f_513_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___lam__3___boxed), 2, 1);
lean_closure_set(v___f_513_, 0, v___x_512_);
v___x_514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_514_, 0, v___f_513_);
return v___x_514_;
}
}
else
{
lean_object* v___f_515_; lean_object* v___x_516_; 
lean_dec(v___x_491_);
v___f_515_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__12));
v___x_516_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_516_, 0, v___f_515_);
return v___x_516_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___boxed(lean_object* v_x_517_, lean_object* v_a_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg(v_x_517_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity(lean_object* v_x_520_, lean_object* v_a_521_, lean_object* v_a_522_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg(v_x_520_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___boxed(lean_object* v_x_525_, lean_object* v_a_526_, lean_object* v_a_527_, lean_object* v_a_528_){
_start:
{
lean_object* v_res_529_; 
v_res_529_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity(v_x_525_, v_a_526_, v_a_527_);
lean_dec(v_a_527_);
lean_dec_ref(v_a_526_);
return v_res_529_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__0(lean_object* v_x_530_){
_start:
{
uint8_t v___x_531_; 
v___x_531_ = 0;
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__0___boxed(lean_object* v_x_532_){
_start:
{
uint8_t v_res_533_; lean_object* v_r_534_; 
v_res_533_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__0(v_x_532_);
lean_dec_ref(v_x_532_);
v_r_534_ = lean_box(v_res_533_);
return v_r_534_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__1(lean_object* v_snd_535_, lean_object* v___y_536_){
_start:
{
if (lean_obj_tag(v_snd_535_) == 0)
{
uint8_t v___x_537_; 
lean_dec_ref(v___y_536_);
v___x_537_ = 0;
return v___x_537_;
}
else
{
lean_object* v_val_538_; lean_object* v___x_539_; uint8_t v___x_540_; 
v_val_538_ = lean_ctor_get(v_snd_535_, 0);
lean_inc(v_val_538_);
lean_dec_ref_known(v_snd_535_, 1);
v___x_539_ = lean_apply_1(v_val_538_, v___y_536_);
v___x_540_ = lean_unbox(v___x_539_);
return v___x_540_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__1___boxed(lean_object* v_snd_541_, lean_object* v___y_542_){
_start:
{
uint8_t v_res_543_; lean_object* v_r_544_; 
v_res_543_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__1(v_snd_541_, v___y_542_);
v_r_544_ = lean_box(v_res_543_);
return v_r_544_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___lam__0(lean_object* v_a_545_, lean_object* v_snd_546_, uint8_t v_a_547_, lean_object* v___y_548_){
_start:
{
lean_object* v___x_549_; uint8_t v___x_550_; 
lean_inc_ref(v___y_548_);
v___x_549_ = lean_apply_1(v_a_545_, v___y_548_);
v___x_550_ = lean_unbox(v___x_549_);
if (v___x_550_ == 0)
{
if (lean_obj_tag(v_snd_546_) == 0)
{
uint8_t v___x_551_; 
lean_dec_ref(v___y_548_);
v___x_551_ = 2;
return v___x_551_;
}
else
{
lean_object* v_val_552_; lean_object* v___x_553_; uint8_t v___x_554_; 
v_val_552_ = lean_ctor_get(v_snd_546_, 0);
lean_inc(v_val_552_);
lean_dec_ref_known(v_snd_546_, 1);
v___x_553_ = lean_apply_1(v_val_552_, v___y_548_);
v___x_554_ = lean_unbox(v___x_553_);
return v___x_554_;
}
}
else
{
lean_dec_ref(v___y_548_);
lean_dec(v_snd_546_);
return v_a_547_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___lam__0___boxed(lean_object* v_a_555_, lean_object* v_snd_556_, lean_object* v_a_557_, lean_object* v___y_558_){
_start:
{
uint8_t v_a_6392__boxed_559_; uint8_t v_res_560_; lean_object* v_r_561_; 
v_a_6392__boxed_559_ = lean_unbox(v_a_557_);
v_res_560_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___lam__0(v_a_555_, v_snd_556_, v_a_6392__boxed_559_, v___y_558_);
v_r_561_ = lean_box(v_res_560_);
return v_r_561_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0(lean_object* v_as_622_, size_t v_sz_623_, size_t v_i_624_, lean_object* v_b_625_, lean_object* v___y_626_, lean_object* v___y_627_){
_start:
{
uint8_t v___x_629_; 
v___x_629_ = lean_usize_dec_lt(v_i_624_, v_sz_623_);
if (v___x_629_ == 0)
{
lean_object* v___x_630_; 
v___x_630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_630_, 0, v_b_625_);
return v___x_630_;
}
else
{
lean_object* v_snd_631_; lean_object* v_snd_632_; lean_object* v_snd_633_; lean_object* v_fst_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_1082_; 
v_snd_631_ = lean_ctor_get(v_b_625_, 1);
lean_inc(v_snd_631_);
v_snd_632_ = lean_ctor_get(v_snd_631_, 1);
lean_inc(v_snd_632_);
v_snd_633_ = lean_ctor_get(v_snd_632_, 1);
lean_inc(v_snd_633_);
v_fst_634_ = lean_ctor_get(v_b_625_, 0);
v_isSharedCheck_1082_ = !lean_is_exclusive(v_b_625_);
if (v_isSharedCheck_1082_ == 0)
{
lean_object* v_unused_1083_; 
v_unused_1083_ = lean_ctor_get(v_b_625_, 1);
lean_dec(v_unused_1083_);
v___x_636_ = v_b_625_;
v_isShared_637_ = v_isSharedCheck_1082_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_fst_634_);
lean_dec(v_b_625_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_1082_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v_fst_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_1080_; 
v_fst_638_ = lean_ctor_get(v_snd_631_, 0);
v_isSharedCheck_1080_ = !lean_is_exclusive(v_snd_631_);
if (v_isSharedCheck_1080_ == 0)
{
lean_object* v_unused_1081_; 
v_unused_1081_ = lean_ctor_get(v_snd_631_, 1);
lean_dec(v_unused_1081_);
v___x_640_ = v_snd_631_;
v_isShared_641_ = v_isSharedCheck_1080_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_fst_638_);
lean_dec(v_snd_631_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_1080_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v_fst_642_; lean_object* v___x_644_; uint8_t v_isShared_645_; uint8_t v_isSharedCheck_1078_; 
v_fst_642_ = lean_ctor_get(v_snd_632_, 0);
v_isSharedCheck_1078_ = !lean_is_exclusive(v_snd_632_);
if (v_isSharedCheck_1078_ == 0)
{
lean_object* v_unused_1079_; 
v_unused_1079_ = lean_ctor_get(v_snd_632_, 1);
lean_dec(v_unused_1079_);
v___x_644_ = v_snd_632_;
v_isShared_645_ = v_isSharedCheck_1078_;
goto v_resetjp_643_;
}
else
{
lean_inc(v_fst_642_);
lean_dec(v_snd_632_);
v___x_644_ = lean_box(0);
v_isShared_645_ = v_isSharedCheck_1078_;
goto v_resetjp_643_;
}
v_resetjp_643_:
{
lean_object* v_fst_646_; lean_object* v_snd_647_; lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_1077_; 
v_fst_646_ = lean_ctor_get(v_snd_633_, 0);
v_snd_647_ = lean_ctor_get(v_snd_633_, 1);
v_isSharedCheck_1077_ = !lean_is_exclusive(v_snd_633_);
if (v_isSharedCheck_1077_ == 0)
{
v___x_649_ = v_snd_633_;
v_isShared_650_ = v_isSharedCheck_1077_;
goto v_resetjp_648_;
}
else
{
lean_inc(v_snd_647_);
lean_inc(v_fst_646_);
lean_dec(v_snd_633_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_1077_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
lean_object* v_a_652_; lean_object* v_a_656_; lean_object* v___x_657_; uint8_t v___x_658_; 
v_a_656_ = lean_array_uget_borrowed(v_as_622_, v_i_624_);
v___x_657_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__1));
lean_inc(v_a_656_);
v___x_658_ = l_Lean_Syntax_isOfKind(v_a_656_, v___x_657_);
if (v___x_658_ == 0)
{
lean_object* v___x_659_; 
v___x_659_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_659_) == 0)
{
lean_object* v___x_661_; 
lean_dec_ref_known(v___x_659_, 1);
if (v_isShared_650_ == 0)
{
v___x_661_ = v___x_649_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_671_; 
v_reuseFailAlloc_671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_671_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_671_, 1, v_snd_647_);
v___x_661_ = v_reuseFailAlloc_671_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
lean_object* v___x_663_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_661_);
v___x_663_ = v___x_644_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_670_; 
v_reuseFailAlloc_670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_670_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_670_, 1, v___x_661_);
v___x_663_ = v_reuseFailAlloc_670_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
lean_object* v___x_665_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_663_);
v___x_665_ = v___x_640_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_669_, 1, v___x_663_);
v___x_665_ = v_reuseFailAlloc_669_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
lean_object* v___x_667_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_665_);
v___x_667_ = v___x_636_;
goto v_reusejp_666_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_668_, 1, v___x_665_);
v___x_667_ = v_reuseFailAlloc_668_;
goto v_reusejp_666_;
}
v_reusejp_666_:
{
v_a_652_ = v___x_667_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_672_; lean_object* v___x_674_; uint8_t v_isShared_675_; uint8_t v_isSharedCheck_679_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_672_ = lean_ctor_get(v___x_659_, 0);
v_isSharedCheck_679_ = !lean_is_exclusive(v___x_659_);
if (v_isSharedCheck_679_ == 0)
{
v___x_674_ = v___x_659_;
v_isShared_675_ = v_isSharedCheck_679_;
goto v_resetjp_673_;
}
else
{
lean_inc(v_a_672_);
lean_dec(v___x_659_);
v___x_674_ = lean_box(0);
v_isShared_675_ = v_isSharedCheck_679_;
goto v_resetjp_673_;
}
v_resetjp_673_:
{
lean_object* v___x_677_; 
if (v_isShared_675_ == 0)
{
v___x_677_ = v___x_674_;
goto v_reusejp_676_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v_a_672_);
v___x_677_ = v_reuseFailAlloc_678_;
goto v_reusejp_676_;
}
v_reusejp_676_:
{
return v___x_677_;
}
}
}
}
else
{
lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; uint8_t v___x_683_; 
v___x_680_ = lean_unsigned_to_nat(0u);
v___x_681_ = l_Lean_Syntax_getArg(v_a_656_, v___x_680_);
v___x_682_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__3));
lean_inc(v___x_681_);
v___x_683_ = l_Lean_Syntax_isOfKind(v___x_681_, v___x_682_);
if (v___x_683_ == 0)
{
lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_684_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__5));
lean_inc(v___x_681_);
v___x_685_ = l_Lean_Syntax_isOfKind(v___x_681_, v___x_684_);
if (v___x_685_ == 0)
{
lean_object* v___x_686_; uint8_t v_reportPositions_687_; 
v___x_686_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__7));
lean_inc(v___x_681_);
v_reportPositions_687_ = l_Lean_Syntax_isOfKind(v___x_681_, v___x_686_);
if (v_reportPositions_687_ == 0)
{
lean_object* v___x_688_; uint8_t v___x_689_; 
v___x_688_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__9));
lean_inc(v___x_681_);
v___x_689_ = l_Lean_Syntax_isOfKind(v___x_681_, v___x_688_);
if (v___x_689_ == 0)
{
lean_object* v___x_690_; uint8_t v___x_691_; 
v___x_690_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__11));
lean_inc(v___x_681_);
v___x_691_ = l_Lean_Syntax_isOfKind(v___x_681_, v___x_690_);
if (v___x_691_ == 0)
{
lean_object* v___x_692_; 
lean_dec(v___x_681_);
v___x_692_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_692_) == 0)
{
lean_object* v___x_694_; 
lean_dec_ref_known(v___x_692_, 1);
if (v_isShared_650_ == 0)
{
v___x_694_ = v___x_649_;
goto v_reusejp_693_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v_snd_647_);
v___x_694_ = v_reuseFailAlloc_704_;
goto v_reusejp_693_;
}
v_reusejp_693_:
{
lean_object* v___x_696_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_694_);
v___x_696_ = v___x_644_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_703_, 1, v___x_694_);
v___x_696_ = v_reuseFailAlloc_703_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_object* v___x_698_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_696_);
v___x_698_ = v___x_640_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_702_, 1, v___x_696_);
v___x_698_ = v_reuseFailAlloc_702_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
lean_object* v___x_700_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_698_);
v___x_700_ = v___x_636_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_701_, 1, v___x_698_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
v_a_652_ = v___x_700_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_712_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_705_ = lean_ctor_get(v___x_692_, 0);
v_isSharedCheck_712_ = !lean_is_exclusive(v___x_692_);
if (v_isSharedCheck_712_ == 0)
{
v___x_707_ = v___x_692_;
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_a_705_);
lean_dec(v___x_692_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_712_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_710_; 
if (v_isShared_708_ == 0)
{
v___x_710_ = v___x_707_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_a_705_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
else
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; uint8_t v___x_716_; 
v___x_713_ = lean_unsigned_to_nat(2u);
v___x_714_ = l_Lean_Syntax_getArg(v___x_681_, v___x_713_);
lean_dec(v___x_681_);
v___x_715_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__13));
lean_inc(v___x_714_);
v___x_716_ = l_Lean_Syntax_isOfKind(v___x_714_, v___x_715_);
if (v___x_716_ == 0)
{
lean_object* v___x_717_; uint8_t v___x_718_; 
v___x_717_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__15));
v___x_718_ = l_Lean_Syntax_isOfKind(v___x_714_, v___x_717_);
if (v___x_718_ == 0)
{
lean_object* v___x_719_; 
v___x_719_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_719_) == 0)
{
lean_object* v___x_721_; 
lean_dec_ref_known(v___x_719_, 1);
if (v_isShared_650_ == 0)
{
v___x_721_ = v___x_649_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_731_, 1, v_snd_647_);
v___x_721_ = v_reuseFailAlloc_731_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
lean_object* v___x_723_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_721_);
v___x_723_ = v___x_644_;
goto v_reusejp_722_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_730_, 1, v___x_721_);
v___x_723_ = v_reuseFailAlloc_730_;
goto v_reusejp_722_;
}
v_reusejp_722_:
{
lean_object* v___x_725_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_723_);
v___x_725_ = v___x_640_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_729_, 1, v___x_723_);
v___x_725_ = v_reuseFailAlloc_729_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
lean_object* v___x_727_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_725_);
v___x_727_ = v___x_636_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v___x_725_);
v___x_727_ = v_reuseFailAlloc_728_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
v_a_652_ = v___x_727_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_739_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_732_ = lean_ctor_get(v___x_719_, 0);
v_isSharedCheck_739_ = !lean_is_exclusive(v___x_719_);
if (v_isSharedCheck_739_ == 0)
{
v___x_734_ = v___x_719_;
v_isShared_735_ = v_isSharedCheck_739_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_a_732_);
lean_dec(v___x_719_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_739_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_737_; 
if (v_isShared_735_ == 0)
{
v___x_737_ = v___x_734_;
goto v_reusejp_736_;
}
else
{
lean_object* v_reuseFailAlloc_738_; 
v_reuseFailAlloc_738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_738_, 0, v_a_732_);
v___x_737_ = v_reuseFailAlloc_738_;
goto v_reusejp_736_;
}
v_reusejp_736_:
{
return v___x_737_;
}
}
}
}
else
{
lean_object* v___x_740_; lean_object* v___x_742_; 
lean_dec(v_fst_646_);
v___x_740_ = lean_box(v_reportPositions_687_);
if (v_isShared_650_ == 0)
{
lean_ctor_set(v___x_649_, 0, v___x_740_);
v___x_742_ = v___x_649_;
goto v_reusejp_741_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v___x_740_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v_snd_647_);
v___x_742_ = v_reuseFailAlloc_752_;
goto v_reusejp_741_;
}
v_reusejp_741_:
{
lean_object* v___x_744_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_742_);
v___x_744_ = v___x_644_;
goto v_reusejp_743_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_751_, 1, v___x_742_);
v___x_744_ = v_reuseFailAlloc_751_;
goto v_reusejp_743_;
}
v_reusejp_743_:
{
lean_object* v___x_746_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_744_);
v___x_746_ = v___x_640_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_750_; 
v_reuseFailAlloc_750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_750_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_750_, 1, v___x_744_);
v___x_746_ = v_reuseFailAlloc_750_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
lean_object* v___x_748_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_746_);
v___x_748_ = v___x_636_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v___x_746_);
v___x_748_ = v_reuseFailAlloc_749_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
v_a_652_ = v___x_748_;
goto v___jp_651_;
}
}
}
}
}
}
else
{
lean_object* v___x_753_; lean_object* v___x_755_; 
lean_dec(v___x_714_);
lean_dec(v_fst_646_);
v___x_753_ = lean_box(v___x_658_);
if (v_isShared_650_ == 0)
{
lean_ctor_set(v___x_649_, 0, v___x_753_);
v___x_755_ = v___x_649_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v___x_753_);
lean_ctor_set(v_reuseFailAlloc_765_, 1, v_snd_647_);
v___x_755_ = v_reuseFailAlloc_765_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
lean_object* v___x_757_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_755_);
v___x_757_ = v___x_644_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v___x_755_);
v___x_757_ = v_reuseFailAlloc_764_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
lean_object* v___x_759_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_757_);
v___x_759_ = v___x_640_;
goto v_reusejp_758_;
}
else
{
lean_object* v_reuseFailAlloc_763_; 
v_reuseFailAlloc_763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_763_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_763_, 1, v___x_757_);
v___x_759_ = v_reuseFailAlloc_763_;
goto v_reusejp_758_;
}
v_reusejp_758_:
{
lean_object* v___x_761_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_759_);
v___x_761_ = v___x_636_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_762_, 1, v___x_759_);
v___x_761_ = v_reuseFailAlloc_762_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
v_a_652_ = v___x_761_;
goto v___jp_651_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; uint8_t v___x_769_; 
v___x_766_ = lean_unsigned_to_nat(2u);
v___x_767_ = l_Lean_Syntax_getArg(v___x_681_, v___x_766_);
lean_dec(v___x_681_);
v___x_768_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__17));
lean_inc(v___x_767_);
v___x_769_ = l_Lean_Syntax_isOfKind(v___x_767_, v___x_768_);
if (v___x_769_ == 0)
{
lean_object* v___x_770_; 
lean_dec(v___x_767_);
v___x_770_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_770_) == 0)
{
lean_object* v___x_772_; 
lean_dec_ref_known(v___x_770_, 1);
if (v_isShared_650_ == 0)
{
v___x_772_ = v___x_649_;
goto v_reusejp_771_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_782_, 1, v_snd_647_);
v___x_772_ = v_reuseFailAlloc_782_;
goto v_reusejp_771_;
}
v_reusejp_771_:
{
lean_object* v___x_774_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_772_);
v___x_774_ = v___x_644_;
goto v_reusejp_773_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_781_, 1, v___x_772_);
v___x_774_ = v_reuseFailAlloc_781_;
goto v_reusejp_773_;
}
v_reusejp_773_:
{
lean_object* v___x_776_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_774_);
v___x_776_ = v___x_640_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_780_, 1, v___x_774_);
v___x_776_ = v_reuseFailAlloc_780_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
lean_object* v___x_778_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_776_);
v___x_778_ = v___x_636_;
goto v_reusejp_777_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_779_, 1, v___x_776_);
v___x_778_ = v_reuseFailAlloc_779_;
goto v_reusejp_777_;
}
v_reusejp_777_:
{
v_a_652_ = v___x_778_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_790_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_783_ = lean_ctor_get(v___x_770_, 0);
v_isSharedCheck_790_ = !lean_is_exclusive(v___x_770_);
if (v_isSharedCheck_790_ == 0)
{
v___x_785_ = v___x_770_;
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_a_783_);
lean_dec(v___x_770_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_790_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_788_; 
if (v_isShared_786_ == 0)
{
v___x_788_ = v___x_785_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_789_; 
v_reuseFailAlloc_789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_789_, 0, v_a_783_);
v___x_788_ = v_reuseFailAlloc_789_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
return v___x_788_;
}
}
}
}
else
{
lean_object* v___x_791_; lean_object* v___x_792_; uint8_t v___x_793_; 
v___x_791_ = l_Lean_Syntax_getArg(v___x_767_, v___x_680_);
lean_dec(v___x_767_);
v___x_792_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__13));
lean_inc(v___x_791_);
v___x_793_ = l_Lean_Syntax_isOfKind(v___x_791_, v___x_792_);
if (v___x_793_ == 0)
{
lean_object* v___x_794_; uint8_t v___x_795_; 
v___x_794_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__15));
v___x_795_ = l_Lean_Syntax_isOfKind(v___x_791_, v___x_794_);
if (v___x_795_ == 0)
{
lean_object* v___x_796_; 
v___x_796_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_796_) == 0)
{
lean_object* v___x_798_; 
lean_dec_ref_known(v___x_796_, 1);
if (v_isShared_650_ == 0)
{
v___x_798_ = v___x_649_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_808_, 1, v_snd_647_);
v___x_798_ = v_reuseFailAlloc_808_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
lean_object* v___x_800_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_798_);
v___x_800_ = v___x_644_;
goto v_reusejp_799_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_807_, 1, v___x_798_);
v___x_800_ = v_reuseFailAlloc_807_;
goto v_reusejp_799_;
}
v_reusejp_799_:
{
lean_object* v___x_802_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_800_);
v___x_802_ = v___x_640_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_806_, 1, v___x_800_);
v___x_802_ = v_reuseFailAlloc_806_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
lean_object* v___x_804_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_802_);
v___x_804_ = v___x_636_;
goto v_reusejp_803_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_805_, 1, v___x_802_);
v___x_804_ = v_reuseFailAlloc_805_;
goto v_reusejp_803_;
}
v_reusejp_803_:
{
v_a_652_ = v___x_804_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_816_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_809_ = lean_ctor_get(v___x_796_, 0);
v_isSharedCheck_816_ = !lean_is_exclusive(v___x_796_);
if (v_isSharedCheck_816_ == 0)
{
v___x_811_ = v___x_796_;
v_isShared_812_ = v_isSharedCheck_816_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_a_809_);
lean_dec(v___x_796_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_816_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v___x_814_; 
if (v_isShared_812_ == 0)
{
v___x_814_ = v___x_811_;
goto v_reusejp_813_;
}
else
{
lean_object* v_reuseFailAlloc_815_; 
v_reuseFailAlloc_815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_815_, 0, v_a_809_);
v___x_814_ = v_reuseFailAlloc_815_;
goto v_reusejp_813_;
}
v_reusejp_813_:
{
return v___x_814_;
}
}
}
}
else
{
lean_object* v___x_818_; 
lean_dec(v_fst_642_);
if (v_isShared_650_ == 0)
{
v___x_818_ = v___x_649_;
goto v_reusejp_817_;
}
else
{
lean_object* v_reuseFailAlloc_829_; 
v_reuseFailAlloc_829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_829_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_829_, 1, v_snd_647_);
v___x_818_ = v_reuseFailAlloc_829_;
goto v_reusejp_817_;
}
v_reusejp_817_:
{
lean_object* v___x_819_; lean_object* v___x_821_; 
v___x_819_ = lean_box(v_reportPositions_687_);
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_818_);
lean_ctor_set(v___x_644_, 0, v___x_819_);
v___x_821_ = v___x_644_;
goto v_reusejp_820_;
}
else
{
lean_object* v_reuseFailAlloc_828_; 
v_reuseFailAlloc_828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_828_, 0, v___x_819_);
lean_ctor_set(v_reuseFailAlloc_828_, 1, v___x_818_);
v___x_821_ = v_reuseFailAlloc_828_;
goto v_reusejp_820_;
}
v_reusejp_820_:
{
lean_object* v___x_823_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_821_);
v___x_823_ = v___x_640_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_827_, 1, v___x_821_);
v___x_823_ = v_reuseFailAlloc_827_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
lean_object* v___x_825_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_823_);
v___x_825_ = v___x_636_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_826_, 1, v___x_823_);
v___x_825_ = v_reuseFailAlloc_826_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
v_a_652_ = v___x_825_;
goto v___jp_651_;
}
}
}
}
}
}
else
{
lean_object* v___x_831_; 
lean_dec(v___x_791_);
lean_dec(v_fst_642_);
if (v_isShared_650_ == 0)
{
v___x_831_ = v___x_649_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v_snd_647_);
v___x_831_ = v_reuseFailAlloc_842_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_832_; lean_object* v___x_834_; 
v___x_832_ = lean_box(v___x_658_);
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_831_);
lean_ctor_set(v___x_644_, 0, v___x_832_);
v___x_834_ = v___x_644_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v___x_832_);
lean_ctor_set(v_reuseFailAlloc_841_, 1, v___x_831_);
v___x_834_ = v_reuseFailAlloc_841_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
lean_object* v___x_836_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_834_);
v___x_836_ = v___x_640_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_840_, 1, v___x_834_);
v___x_836_ = v_reuseFailAlloc_840_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
lean_object* v___x_838_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_836_);
v___x_838_ = v___x_636_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_839_, 1, v___x_836_);
v___x_838_ = v_reuseFailAlloc_839_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
v_a_652_ = v___x_838_;
goto v___jp_651_;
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
lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; uint8_t v___x_846_; 
v___x_843_ = lean_unsigned_to_nat(2u);
v___x_844_ = l_Lean_Syntax_getArg(v___x_681_, v___x_843_);
lean_dec(v___x_681_);
v___x_845_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__19));
lean_inc(v___x_844_);
v___x_846_ = l_Lean_Syntax_isOfKind(v___x_844_, v___x_845_);
if (v___x_846_ == 0)
{
lean_object* v___x_847_; 
lean_dec(v___x_844_);
v___x_847_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_847_) == 0)
{
lean_object* v___x_849_; 
lean_dec_ref_known(v___x_847_, 1);
if (v_isShared_650_ == 0)
{
v___x_849_ = v___x_649_;
goto v_reusejp_848_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_859_, 1, v_snd_647_);
v___x_849_ = v_reuseFailAlloc_859_;
goto v_reusejp_848_;
}
v_reusejp_848_:
{
lean_object* v___x_851_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_849_);
v___x_851_ = v___x_644_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_858_, 1, v___x_849_);
v___x_851_ = v_reuseFailAlloc_858_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
lean_object* v___x_853_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_851_);
v___x_853_ = v___x_640_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_857_, 1, v___x_851_);
v___x_853_ = v_reuseFailAlloc_857_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
lean_object* v___x_855_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_853_);
v___x_855_ = v___x_636_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_856_, 1, v___x_853_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
v_a_652_ = v___x_855_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_860_; lean_object* v___x_862_; uint8_t v_isShared_863_; uint8_t v_isSharedCheck_867_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_860_ = lean_ctor_get(v___x_847_, 0);
v_isSharedCheck_867_ = !lean_is_exclusive(v___x_847_);
if (v_isSharedCheck_867_ == 0)
{
v___x_862_ = v___x_847_;
v_isShared_863_ = v_isSharedCheck_867_;
goto v_resetjp_861_;
}
else
{
lean_inc(v_a_860_);
lean_dec(v___x_847_);
v___x_862_ = lean_box(0);
v_isShared_863_ = v_isSharedCheck_867_;
goto v_resetjp_861_;
}
v_resetjp_861_:
{
lean_object* v___x_865_; 
if (v_isShared_863_ == 0)
{
v___x_865_ = v___x_862_;
goto v_reusejp_864_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v_a_860_);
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
else
{
lean_object* v___x_868_; lean_object* v___x_869_; uint8_t v___x_870_; 
v___x_868_ = l_Lean_Syntax_getArg(v___x_844_, v___x_680_);
lean_dec(v___x_844_);
v___x_869_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__21));
lean_inc(v___x_868_);
v___x_870_ = l_Lean_Syntax_isOfKind(v___x_868_, v___x_869_);
if (v___x_870_ == 0)
{
lean_object* v___x_871_; uint8_t v___x_872_; 
v___x_871_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__23));
v___x_872_ = l_Lean_Syntax_isOfKind(v___x_868_, v___x_871_);
if (v___x_872_ == 0)
{
lean_object* v___x_873_; 
v___x_873_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_873_) == 0)
{
lean_object* v___x_875_; 
lean_dec_ref_known(v___x_873_, 1);
if (v_isShared_650_ == 0)
{
v___x_875_ = v___x_649_;
goto v_reusejp_874_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_885_, 1, v_snd_647_);
v___x_875_ = v_reuseFailAlloc_885_;
goto v_reusejp_874_;
}
v_reusejp_874_:
{
lean_object* v___x_877_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_875_);
v___x_877_ = v___x_644_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_884_, 1, v___x_875_);
v___x_877_ = v_reuseFailAlloc_884_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
lean_object* v___x_879_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_877_);
v___x_879_ = v___x_640_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_883_, 1, v___x_877_);
v___x_879_ = v_reuseFailAlloc_883_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
lean_object* v___x_881_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_879_);
v___x_881_ = v___x_636_;
goto v_reusejp_880_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_882_, 1, v___x_879_);
v___x_881_ = v_reuseFailAlloc_882_;
goto v_reusejp_880_;
}
v_reusejp_880_:
{
v_a_652_ = v___x_881_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_893_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_886_ = lean_ctor_get(v___x_873_, 0);
v_isSharedCheck_893_ = !lean_is_exclusive(v___x_873_);
if (v_isSharedCheck_893_ == 0)
{
v___x_888_ = v___x_873_;
v_isShared_889_ = v_isSharedCheck_893_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_a_886_);
lean_dec(v___x_873_);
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
v_reuseFailAlloc_892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_892_, 0, v_a_886_);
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
else
{
uint8_t v___x_894_; lean_object* v___x_896_; 
lean_dec(v_fst_638_);
v___x_894_ = 1;
if (v_isShared_650_ == 0)
{
v___x_896_ = v___x_649_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_907_, 1, v_snd_647_);
v___x_896_ = v_reuseFailAlloc_907_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
lean_object* v___x_898_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_896_);
v___x_898_ = v___x_644_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_906_; 
v_reuseFailAlloc_906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_906_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_906_, 1, v___x_896_);
v___x_898_ = v_reuseFailAlloc_906_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
lean_object* v___x_899_; lean_object* v___x_901_; 
v___x_899_ = lean_box(v___x_894_);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_898_);
lean_ctor_set(v___x_640_, 0, v___x_899_);
v___x_901_ = v___x_640_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v___x_899_);
lean_ctor_set(v_reuseFailAlloc_905_, 1, v___x_898_);
v___x_901_ = v_reuseFailAlloc_905_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
lean_object* v___x_903_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_901_);
v___x_903_ = v___x_636_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_904_, 1, v___x_901_);
v___x_903_ = v_reuseFailAlloc_904_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
v_a_652_ = v___x_903_;
goto v___jp_651_;
}
}
}
}
}
}
else
{
uint8_t v_ordering_908_; lean_object* v___x_910_; 
lean_dec(v___x_868_);
lean_dec(v_fst_638_);
v_ordering_908_ = 0;
if (v_isShared_650_ == 0)
{
v___x_910_ = v___x_649_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_921_, 1, v_snd_647_);
v___x_910_ = v_reuseFailAlloc_921_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
lean_object* v___x_912_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_910_);
v___x_912_ = v___x_644_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_920_, 1, v___x_910_);
v___x_912_ = v_reuseFailAlloc_920_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
lean_object* v___x_913_; lean_object* v___x_915_; 
v___x_913_ = lean_box(v_ordering_908_);
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_912_);
lean_ctor_set(v___x_640_, 0, v___x_913_);
v___x_915_ = v___x_640_;
goto v_reusejp_914_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v___x_913_);
lean_ctor_set(v_reuseFailAlloc_919_, 1, v___x_912_);
v___x_915_ = v_reuseFailAlloc_919_;
goto v_reusejp_914_;
}
v_reusejp_914_:
{
lean_object* v___x_917_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_915_);
v___x_917_ = v___x_636_;
goto v_reusejp_916_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_918_, 1, v___x_915_);
v___x_917_ = v_reuseFailAlloc_918_;
goto v_reusejp_916_;
}
v_reusejp_916_:
{
v_a_652_ = v___x_917_;
goto v___jp_651_;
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
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; 
v___x_922_ = lean_unsigned_to_nat(2u);
v___x_923_ = l_Lean_Syntax_getArg(v___x_681_, v___x_922_);
lean_dec(v___x_681_);
v___x_924_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__25));
lean_inc(v___x_923_);
v___x_925_ = l_Lean_Syntax_isOfKind(v___x_923_, v___x_924_);
if (v___x_925_ == 0)
{
lean_object* v___x_926_; 
lean_dec(v___x_923_);
v___x_926_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_926_) == 0)
{
lean_object* v___x_928_; 
lean_dec_ref_known(v___x_926_, 1);
if (v_isShared_650_ == 0)
{
v___x_928_ = v___x_649_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_938_; 
v_reuseFailAlloc_938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_938_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_938_, 1, v_snd_647_);
v___x_928_ = v_reuseFailAlloc_938_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
lean_object* v___x_930_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_928_);
v___x_930_ = v___x_644_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_937_; 
v_reuseFailAlloc_937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_937_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_937_, 1, v___x_928_);
v___x_930_ = v_reuseFailAlloc_937_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
lean_object* v___x_932_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_930_);
v___x_932_ = v___x_640_;
goto v_reusejp_931_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_936_, 1, v___x_930_);
v___x_932_ = v_reuseFailAlloc_936_;
goto v_reusejp_931_;
}
v_reusejp_931_:
{
lean_object* v___x_934_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_932_);
v___x_934_ = v___x_636_;
goto v_reusejp_933_;
}
else
{
lean_object* v_reuseFailAlloc_935_; 
v_reuseFailAlloc_935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_935_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_935_, 1, v___x_932_);
v___x_934_ = v_reuseFailAlloc_935_;
goto v_reusejp_933_;
}
v_reusejp_933_:
{
v_a_652_ = v___x_934_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_939_; lean_object* v___x_941_; uint8_t v_isShared_942_; uint8_t v_isSharedCheck_946_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_939_ = lean_ctor_get(v___x_926_, 0);
v_isSharedCheck_946_ = !lean_is_exclusive(v___x_926_);
if (v_isSharedCheck_946_ == 0)
{
v___x_941_ = v___x_926_;
v_isShared_942_ = v_isSharedCheck_946_;
goto v_resetjp_940_;
}
else
{
lean_inc(v_a_939_);
lean_dec(v___x_926_);
v___x_941_ = lean_box(0);
v_isShared_942_ = v_isSharedCheck_946_;
goto v_resetjp_940_;
}
v_resetjp_940_:
{
lean_object* v___x_944_; 
if (v_isShared_942_ == 0)
{
v___x_944_ = v___x_941_;
goto v_reusejp_943_;
}
else
{
lean_object* v_reuseFailAlloc_945_; 
v_reuseFailAlloc_945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_945_, 0, v_a_939_);
v___x_944_ = v_reuseFailAlloc_945_;
goto v_reusejp_943_;
}
v_reusejp_943_:
{
return v___x_944_;
}
}
}
}
else
{
lean_object* v___x_947_; lean_object* v___x_948_; uint8_t v___x_949_; 
v___x_947_ = l_Lean_Syntax_getArg(v___x_923_, v___x_680_);
lean_dec(v___x_923_);
v___x_948_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__21));
lean_inc(v___x_947_);
v___x_949_ = l_Lean_Syntax_isOfKind(v___x_947_, v___x_948_);
if (v___x_949_ == 0)
{
lean_object* v___x_950_; uint8_t v___x_951_; 
v___x_950_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__27));
lean_inc(v___x_947_);
v___x_951_ = l_Lean_Syntax_isOfKind(v___x_947_, v___x_950_);
if (v___x_951_ == 0)
{
lean_object* v___x_952_; uint8_t v___x_953_; 
v___x_952_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__29));
v___x_953_ = l_Lean_Syntax_isOfKind(v___x_947_, v___x_952_);
if (v___x_953_ == 0)
{
lean_object* v___x_954_; 
v___x_954_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_954_) == 0)
{
lean_object* v___x_956_; 
lean_dec_ref_known(v___x_954_, 1);
if (v_isShared_650_ == 0)
{
v___x_956_ = v___x_649_;
goto v_reusejp_955_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_966_, 1, v_snd_647_);
v___x_956_ = v_reuseFailAlloc_966_;
goto v_reusejp_955_;
}
v_reusejp_955_:
{
lean_object* v___x_958_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_956_);
v___x_958_ = v___x_644_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_965_, 1, v___x_956_);
v___x_958_ = v_reuseFailAlloc_965_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
lean_object* v___x_960_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_958_);
v___x_960_ = v___x_640_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_964_; 
v_reuseFailAlloc_964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_964_, 1, v___x_958_);
v___x_960_ = v_reuseFailAlloc_964_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
lean_object* v___x_962_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_960_);
v___x_962_ = v___x_636_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_963_; 
v_reuseFailAlloc_963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_963_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_963_, 1, v___x_960_);
v___x_962_ = v_reuseFailAlloc_963_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
v_a_652_ = v___x_962_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_967_; lean_object* v___x_969_; uint8_t v_isShared_970_; uint8_t v_isSharedCheck_974_; 
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_967_ = lean_ctor_get(v___x_954_, 0);
v_isSharedCheck_974_ = !lean_is_exclusive(v___x_954_);
if (v_isSharedCheck_974_ == 0)
{
v___x_969_ = v___x_954_;
v_isShared_970_ = v_isSharedCheck_974_;
goto v_resetjp_968_;
}
else
{
lean_inc(v_a_967_);
lean_dec(v___x_954_);
v___x_969_ = lean_box(0);
v_isShared_970_ = v_isSharedCheck_974_;
goto v_resetjp_968_;
}
v_resetjp_968_:
{
lean_object* v___x_972_; 
if (v_isShared_970_ == 0)
{
v___x_972_ = v___x_969_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v_a_967_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
}
}
else
{
uint8_t v___x_975_; lean_object* v___x_977_; 
lean_dec(v_fst_634_);
v___x_975_ = 2;
if (v_isShared_650_ == 0)
{
v___x_977_ = v___x_649_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_988_, 1, v_snd_647_);
v___x_977_ = v_reuseFailAlloc_988_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
lean_object* v___x_979_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_977_);
v___x_979_ = v___x_644_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_987_, 1, v___x_977_);
v___x_979_ = v_reuseFailAlloc_987_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
lean_object* v___x_981_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_979_);
v___x_981_ = v___x_640_;
goto v_reusejp_980_;
}
else
{
lean_object* v_reuseFailAlloc_986_; 
v_reuseFailAlloc_986_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_986_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_986_, 1, v___x_979_);
v___x_981_ = v_reuseFailAlloc_986_;
goto v_reusejp_980_;
}
v_reusejp_980_:
{
lean_object* v___x_982_; lean_object* v___x_984_; 
v___x_982_ = lean_box(v___x_975_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_981_);
lean_ctor_set(v___x_636_, 0, v___x_982_);
v___x_984_ = v___x_636_;
goto v_reusejp_983_;
}
else
{
lean_object* v_reuseFailAlloc_985_; 
v_reuseFailAlloc_985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_985_, 0, v___x_982_);
lean_ctor_set(v_reuseFailAlloc_985_, 1, v___x_981_);
v___x_984_ = v_reuseFailAlloc_985_;
goto v_reusejp_983_;
}
v_reusejp_983_:
{
v_a_652_ = v___x_984_;
goto v___jp_651_;
}
}
}
}
}
}
else
{
uint8_t v_whitespace_989_; lean_object* v___x_991_; 
lean_dec(v___x_947_);
lean_dec(v_fst_634_);
v_whitespace_989_ = 1;
if (v_isShared_650_ == 0)
{
v___x_991_ = v___x_649_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_1002_; 
v_reuseFailAlloc_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1002_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_1002_, 1, v_snd_647_);
v___x_991_ = v_reuseFailAlloc_1002_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
lean_object* v___x_993_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_991_);
v___x_993_ = v___x_644_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_1001_, 1, v___x_991_);
v___x_993_ = v_reuseFailAlloc_1001_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
lean_object* v___x_995_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_993_);
v___x_995_ = v___x_640_;
goto v_reusejp_994_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_1000_, 1, v___x_993_);
v___x_995_ = v_reuseFailAlloc_1000_;
goto v_reusejp_994_;
}
v_reusejp_994_:
{
lean_object* v___x_996_; lean_object* v___x_998_; 
v___x_996_ = lean_box(v_whitespace_989_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_995_);
lean_ctor_set(v___x_636_, 0, v___x_996_);
v___x_998_ = v___x_636_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v___x_996_);
lean_ctor_set(v_reuseFailAlloc_999_, 1, v___x_995_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
v_a_652_ = v___x_998_;
goto v___jp_651_;
}
}
}
}
}
}
else
{
uint8_t v___x_1003_; lean_object* v___x_1005_; 
lean_dec(v___x_947_);
lean_dec(v_fst_634_);
v___x_1003_ = 0;
if (v_isShared_650_ == 0)
{
v___x_1005_ = v___x_649_;
goto v_reusejp_1004_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_1016_, 1, v_snd_647_);
v___x_1005_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1004_;
}
v_reusejp_1004_:
{
lean_object* v___x_1007_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_1005_);
v___x_1007_ = v___x_644_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_1015_, 1, v___x_1005_);
v___x_1007_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
lean_object* v___x_1009_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_1007_);
v___x_1009_ = v___x_640_;
goto v_reusejp_1008_;
}
else
{
lean_object* v_reuseFailAlloc_1014_; 
v_reuseFailAlloc_1014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1014_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_1014_, 1, v___x_1007_);
v___x_1009_ = v_reuseFailAlloc_1014_;
goto v_reusejp_1008_;
}
v_reusejp_1008_:
{
lean_object* v___x_1010_; lean_object* v___x_1012_; 
v___x_1010_ = lean_box(v___x_1003_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_1009_);
lean_ctor_set(v___x_636_, 0, v___x_1010_);
v___x_1012_ = v___x_636_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v___x_1010_);
lean_ctor_set(v_reuseFailAlloc_1013_, 1, v___x_1009_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
v_a_652_ = v___x_1012_;
goto v___jp_651_;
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
lean_object* v_action_x3f_1018_; lean_object* v___y_1019_; lean_object* v___y_1020_; lean_object* v___x_1057_; uint8_t v___x_1058_; 
v___x_1057_ = l_Lean_Syntax_getArg(v___x_681_, v___x_680_);
v___x_1058_ = l_Lean_Syntax_isNone(v___x_1057_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1059_; uint8_t v___x_1060_; 
v___x_1059_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_1057_);
v___x_1060_ = l_Lean_Syntax_matchesNull(v___x_1057_, v___x_1059_);
if (v___x_1060_ == 0)
{
lean_object* v___x_1061_; 
lean_dec(v___x_1057_);
lean_dec(v___x_681_);
lean_del_object(v___x_649_);
lean_del_object(v___x_644_);
lean_del_object(v___x_640_);
lean_del_object(v___x_636_);
v___x_1061_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
if (lean_obj_tag(v___x_1061_) == 0)
{
lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; 
lean_dec_ref_known(v___x_1061_, 1);
v___x_1062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1062_, 0, v_fst_646_);
lean_ctor_set(v___x_1062_, 1, v_snd_647_);
v___x_1063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1063_, 0, v_fst_642_);
lean_ctor_set(v___x_1063_, 1, v___x_1062_);
v___x_1064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1064_, 0, v_fst_638_);
lean_ctor_set(v___x_1064_, 1, v___x_1063_);
v___x_1065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1065_, 0, v_fst_634_);
lean_ctor_set(v___x_1065_, 1, v___x_1064_);
v_a_652_ = v___x_1065_;
goto v___jp_651_;
}
else
{
lean_object* v_a_1066_; lean_object* v___x_1068_; uint8_t v_isShared_1069_; uint8_t v_isSharedCheck_1073_; 
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_dec(v_fst_642_);
lean_dec(v_fst_638_);
lean_dec(v_fst_634_);
v_a_1066_ = lean_ctor_get(v___x_1061_, 0);
v_isSharedCheck_1073_ = !lean_is_exclusive(v___x_1061_);
if (v_isSharedCheck_1073_ == 0)
{
v___x_1068_ = v___x_1061_;
v_isShared_1069_ = v_isSharedCheck_1073_;
goto v_resetjp_1067_;
}
else
{
lean_inc(v_a_1066_);
lean_dec(v___x_1061_);
v___x_1068_ = lean_box(0);
v_isShared_1069_ = v_isSharedCheck_1073_;
goto v_resetjp_1067_;
}
v_resetjp_1067_:
{
lean_object* v___x_1071_; 
if (v_isShared_1069_ == 0)
{
v___x_1071_ = v___x_1068_;
goto v_reusejp_1070_;
}
else
{
lean_object* v_reuseFailAlloc_1072_; 
v_reuseFailAlloc_1072_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1072_, 0, v_a_1066_);
v___x_1071_ = v_reuseFailAlloc_1072_;
goto v_reusejp_1070_;
}
v_reusejp_1070_:
{
return v___x_1071_;
}
}
}
}
else
{
lean_object* v___x_1074_; lean_object* v___x_1075_; 
v___x_1074_ = l_Lean_Syntax_getArg(v___x_1057_, v___x_680_);
lean_dec(v___x_1057_);
v___x_1075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1075_, 0, v___x_1074_);
v_action_x3f_1018_ = v___x_1075_;
v___y_1019_ = v___y_626_;
v___y_1020_ = v___y_627_;
goto v___jp_1017_;
}
}
else
{
lean_object* v___x_1076_; 
lean_dec(v___x_1057_);
v___x_1076_ = lean_box(0);
v_action_x3f_1018_ = v___x_1076_;
v___y_1019_ = v___y_626_;
v___y_1020_ = v___y_627_;
goto v___jp_1017_;
}
v___jp_1017_:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; 
v___x_1021_ = lean_unsigned_to_nat(1u);
v___x_1022_ = l_Lean_Syntax_getArg(v___x_681_, v___x_1021_);
lean_dec(v___x_681_);
v___x_1023_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction(v_action_x3f_1018_, v___y_1019_, v___y_1020_);
if (lean_obj_tag(v___x_1023_) == 0)
{
lean_object* v_a_1024_; lean_object* v___x_1025_; 
v_a_1024_ = lean_ctor_get(v___x_1023_, 0);
lean_inc(v_a_1024_);
lean_dec_ref_known(v___x_1023_, 1);
v___x_1025_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg(v___x_1022_);
if (lean_obj_tag(v___x_1025_) == 0)
{
lean_object* v_a_1026_; lean_object* v___f_1027_; lean_object* v___x_1028_; lean_object* v___x_1030_; 
v_a_1026_ = lean_ctor_get(v___x_1025_, 0);
lean_inc(v_a_1026_);
lean_dec_ref_known(v___x_1025_, 1);
v___f_1027_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1027_, 0, v_a_1026_);
lean_closure_set(v___f_1027_, 1, v_snd_647_);
lean_closure_set(v___f_1027_, 2, v_a_1024_);
v___x_1028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1028_, 0, v___f_1027_);
if (v_isShared_650_ == 0)
{
lean_ctor_set(v___x_649_, 1, v___x_1028_);
v___x_1030_ = v___x_649_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v_fst_646_);
lean_ctor_set(v_reuseFailAlloc_1040_, 1, v___x_1028_);
v___x_1030_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
lean_object* v___x_1032_; 
if (v_isShared_645_ == 0)
{
lean_ctor_set(v___x_644_, 1, v___x_1030_);
v___x_1032_ = v___x_644_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v_fst_642_);
lean_ctor_set(v_reuseFailAlloc_1039_, 1, v___x_1030_);
v___x_1032_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
lean_object* v___x_1034_; 
if (v_isShared_641_ == 0)
{
lean_ctor_set(v___x_640_, 1, v___x_1032_);
v___x_1034_ = v___x_640_;
goto v_reusejp_1033_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_fst_638_);
lean_ctor_set(v_reuseFailAlloc_1038_, 1, v___x_1032_);
v___x_1034_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1033_;
}
v_reusejp_1033_:
{
lean_object* v___x_1036_; 
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 1, v___x_1034_);
v___x_1036_ = v___x_636_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v_fst_634_);
lean_ctor_set(v_reuseFailAlloc_1037_, 1, v___x_1034_);
v___x_1036_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
v_a_652_ = v___x_1036_;
goto v___jp_651_;
}
}
}
}
}
else
{
lean_object* v_a_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1048_; 
lean_dec(v_a_1024_);
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_1041_ = lean_ctor_get(v___x_1025_, 0);
v_isSharedCheck_1048_ = !lean_is_exclusive(v___x_1025_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_1043_ = v___x_1025_;
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_a_1041_);
lean_dec(v___x_1025_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v___x_1046_; 
if (v_isShared_1044_ == 0)
{
v___x_1046_ = v___x_1043_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v_a_1041_);
v___x_1046_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
return v___x_1046_;
}
}
}
}
else
{
lean_object* v_a_1049_; lean_object* v___x_1051_; uint8_t v_isShared_1052_; uint8_t v_isSharedCheck_1056_; 
lean_dec(v___x_1022_);
lean_del_object(v___x_649_);
lean_dec(v_snd_647_);
lean_dec(v_fst_646_);
lean_del_object(v___x_644_);
lean_dec(v_fst_642_);
lean_del_object(v___x_640_);
lean_dec(v_fst_638_);
lean_del_object(v___x_636_);
lean_dec(v_fst_634_);
v_a_1049_ = lean_ctor_get(v___x_1023_, 0);
v_isSharedCheck_1056_ = !lean_is_exclusive(v___x_1023_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1051_ = v___x_1023_;
v_isShared_1052_ = v_isSharedCheck_1056_;
goto v_resetjp_1050_;
}
else
{
lean_inc(v_a_1049_);
lean_dec(v___x_1023_);
v___x_1051_ = lean_box(0);
v_isShared_1052_ = v_isSharedCheck_1056_;
goto v_resetjp_1050_;
}
v_resetjp_1050_:
{
lean_object* v___x_1054_; 
if (v_isShared_1052_ == 0)
{
v___x_1054_ = v___x_1051_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v_a_1049_);
v___x_1054_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
return v___x_1054_;
}
}
}
}
}
}
v___jp_651_:
{
size_t v___x_653_; size_t v___x_654_; 
v___x_653_ = ((size_t)1ULL);
v___x_654_ = lean_usize_add(v_i_624_, v___x_653_);
v_i_624_ = v___x_654_;
v_b_625_ = v_a_652_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___boxed(lean_object* v_as_1084_, lean_object* v_sz_1085_, lean_object* v_i_1086_, lean_object* v_b_1087_, lean_object* v___y_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_){
_start:
{
size_t v_sz_boxed_1091_; size_t v_i_boxed_1092_; lean_object* v_res_1093_; 
v_sz_boxed_1091_ = lean_unbox_usize(v_sz_1085_);
lean_dec(v_sz_1085_);
v_i_boxed_1092_ = lean_unbox_usize(v_i_1086_);
lean_dec(v_i_1086_);
v_res_1093_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0(v_as_1084_, v_sz_boxed_1091_, v_i_boxed_1092_, v_b_1087_, v___y_1088_, v___y_1089_);
lean_dec(v___y_1089_);
lean_dec_ref(v___y_1088_);
lean_dec_ref(v_as_1084_);
return v_res_1093_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__1(size_t v_sz_1094_, size_t v_i_1095_, lean_object* v_bs_1096_){
_start:
{
uint8_t v___x_1097_; 
v___x_1097_ = lean_usize_dec_lt(v_i_1095_, v_sz_1094_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1098_; 
v___x_1098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1098_, 0, v_bs_1096_);
return v___x_1098_;
}
else
{
lean_object* v_v_1099_; lean_object* v___x_1100_; uint8_t v___x_1101_; 
v_v_1099_ = lean_array_uget(v_bs_1096_, v_i_1095_);
v___x_1100_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0___closed__1));
lean_inc(v_v_1099_);
v___x_1101_ = l_Lean_Syntax_isOfKind(v_v_1099_, v___x_1100_);
if (v___x_1101_ == 0)
{
lean_object* v___x_1102_; 
lean_dec(v_v_1099_);
lean_dec_ref(v_bs_1096_);
v___x_1102_ = lean_box(0);
return v___x_1102_;
}
else
{
lean_object* v___x_1103_; lean_object* v_bs_x27_1104_; size_t v___x_1105_; size_t v___x_1106_; lean_object* v___x_1107_; 
v___x_1103_ = lean_unsigned_to_nat(0u);
v_bs_x27_1104_ = lean_array_uset(v_bs_1096_, v_i_1095_, v___x_1103_);
v___x_1105_ = ((size_t)1ULL);
v___x_1106_ = lean_usize_add(v_i_1095_, v___x_1105_);
v___x_1107_ = lean_array_uset(v_bs_x27_1104_, v_i_1095_, v_v_1099_);
v_i_1095_ = v___x_1106_;
v_bs_1096_ = v___x_1107_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__1___boxed(lean_object* v_sz_1109_, lean_object* v_i_1110_, lean_object* v_bs_1111_){
_start:
{
size_t v_sz_boxed_1112_; size_t v_i_boxed_1113_; lean_object* v_res_1114_; 
v_sz_boxed_1112_ = lean_unbox_usize(v_sz_1109_);
lean_dec(v_sz_1109_);
v_i_boxed_1113_ = lean_unbox_usize(v_i_1110_);
lean_dec(v_i_1110_);
v_res_1114_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__1(v_sz_boxed_1112_, v_i_boxed_1113_, v_bs_1111_);
return v_res_1114_;
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___unboxed(uint8_t v___x_1115_, lean_object* v_as_1116_, size_t v_i_1117_, size_t v_stop_1118_, uint8_t v_fst_1119_, lean_object* v_snd_1120_){
_start:
{
uint8_t v___x_1121_; 
v___x_1121_ = lean_usize_dec_eq(v_i_1117_, v_stop_1118_);
if (v___x_1121_ == 0)
{
uint8_t v___f_1123_; lean_object* v___f_1124_; 
if (v_fst_1119_ == 0)
{
v___f_1123_ = v___x_1115_;
v___f_1124_ = v_snd_1120_;
goto v___jp_1122_;
}
else
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = lean_array_uget_borrowed(v_as_1116_, v_i_1117_);
lean_inc(v___x_1128_);
v___x_1129_ = lean_array_push(v_snd_1120_, v___x_1128_);
v___f_1123_ = v___x_1121_;
v___f_1124_ = v___x_1129_;
goto v___jp_1122_;
}
v___jp_1122_:
{
size_t v___x_1125_; size_t v___x_1126_; 
v___x_1125_ = ((size_t)1ULL);
v___x_1126_ = lean_usize_add(v_i_1117_, v___x_1125_);
v_i_1117_ = v___x_1126_;
v_fst_1119_ = v___f_1123_;
v_snd_1120_ = v___f_1124_;
goto _start;
}
}
else
{
lean_struct_u8_o v___s_1130_; 
v___s_1130_.f0 = v_fst_1119_;
v___s_1130_.f1 = v_snd_1120_;
return v___s_1130_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat(uint8_t v___x_1131_, lean_object* v_as_1132_, size_t v_i_1133_, size_t v_stop_1134_, uint8_t v_fst_1135_, lean_object* v_snd_1136_){
_start:
{
lean_struct_u8_o v___r_1137_; uint8_t v___f_1138_; lean_object* v___f_1139_; lean_object* v___x_1140_; lean_object* v___y_1141_; 
v___r_1137_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___unboxed(v___x_1131_, v_as_1132_, v_i_1133_, v_stop_1134_, v_fst_1135_, v_snd_1136_);
v___f_1138_ = v___r_1137_.f0;
v___f_1139_ = v___r_1137_.f1;
v___x_1140_ = lean_box(v___f_1138_);
v___y_1141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1141_, 0, v___x_1140_);
lean_ctor_set(v___y_1141_, 1, v___f_1139_);
return v___y_1141_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___unboxed___boxed(lean_object* v___x_1142_, lean_object* v_as_1143_, lean_object* v_i_1144_, lean_object* v_stop_1145_, lean_object* v_fst_1146_, lean_object* v_snd_1147_){
_start:
{
uint8_t v___x_7543__boxed_1148_; size_t v_i_boxed_1149_; size_t v_stop_boxed_1150_; uint8_t v_fst_7544__boxed_1151_; lean_struct_u8_o v_res_1152_; lean_object* v_r_1153_; 
v___x_7543__boxed_1148_ = lean_unbox(v___x_1142_);
v_i_boxed_1149_ = lean_unbox_usize(v_i_1144_);
lean_dec(v_i_1144_);
v_stop_boxed_1150_ = lean_unbox_usize(v_stop_1145_);
lean_dec(v_stop_1145_);
v_fst_7544__boxed_1151_ = lean_unbox(v_fst_1146_);
v_res_1152_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___unboxed(v___x_7543__boxed_1148_, v_as_1143_, v_i_boxed_1149_, v_stop_boxed_1150_, v_fst_7544__boxed_1151_, v_snd_1147_);
lean_dec_ref(v_as_1143_);
v_r_1153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_1153_, 0, lean_box(v_res_1152_.f0));
lean_ctor_set(v_r_1153_, 1, v_res_1152_.f1);
return v_r_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___boxed(lean_object* v___x_1154_, lean_object* v_as_1155_, lean_object* v_i_1156_, lean_object* v_stop_1157_, lean_object* v_fst_1158_, lean_object* v_snd_1159_){
_start:
{
uint8_t v___x_7553__boxed_1160_; size_t v_i_boxed_1161_; size_t v_stop_boxed_1162_; uint8_t v_fst_7554__boxed_1163_; lean_object* v_res_1164_; 
v___x_7553__boxed_1160_ = lean_unbox(v___x_1154_);
v_i_boxed_1161_ = lean_unbox_usize(v_i_1156_);
lean_dec(v_i_1156_);
v_stop_boxed_1162_ = lean_unbox_usize(v_stop_1157_);
lean_dec(v_stop_1157_);
v_fst_7554__boxed_1163_ = lean_unbox(v_fst_1158_);
v_res_1164_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat(v___x_7553__boxed_1160_, v_as_1155_, v_i_boxed_1161_, v_stop_boxed_1162_, v_fst_7554__boxed_1163_, v_snd_1159_);
lean_dec_ref(v_as_1155_);
return v_res_1164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec(lean_object* v_spec_x3f_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v_cfg_1197_; 
v_cfg_1197_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__1));
if (lean_obj_tag(v_spec_x3f_1193_) == 1)
{
lean_object* v_val_1198_; lean_object* v_elts_1200_; lean_object* v___y_1201_; lean_object* v___y_1202_; lean_object* v___x_1238_; uint8_t v___x_1239_; 
v_val_1198_ = lean_ctor_get(v_spec_x3f_1193_, 0);
lean_inc_n(v_val_1198_, 2);
lean_dec_ref_known(v_spec_x3f_1193_, 1);
v___x_1238_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__7));
v___x_1239_ = l_Lean_Syntax_isOfKind(v_val_1198_, v___x_1238_);
if (v___x_1239_ == 0)
{
lean_object* v___x_1240_; lean_object* v_a_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1248_; 
lean_dec(v_val_1198_);
v___x_1240_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
v_a_1241_ = lean_ctor_get(v___x_1240_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1240_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1243_ = v___x_1240_;
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_a_1241_);
lean_dec(v___x_1240_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1246_; 
if (v_isShared_1244_ == 0)
{
v___x_1246_ = v___x_1243_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_a_1241_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
}
else
{
lean_object* v___y_1250_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; uint8_t v___x_1270_; 
v___x_1264_ = lean_unsigned_to_nat(1u);
v___x_1265_ = l_Lean_Syntax_getArg(v_val_1198_, v___x_1264_);
lean_dec(v_val_1198_);
v___x_1266_ = l_Lean_Syntax_getArgs(v___x_1265_);
lean_dec(v___x_1265_);
v___x_1267_ = lean_unsigned_to_nat(0u);
v___x_1268_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__8));
v___x_1269_ = lean_array_get_size(v___x_1266_);
v___x_1270_ = lean_nat_dec_lt(v___x_1267_, v___x_1269_);
if (v___x_1270_ == 0)
{
lean_dec_ref(v___x_1266_);
v___y_1250_ = v___x_1268_;
goto v___jp_1249_;
}
else
{
size_t v___x_1271_; size_t v___x_1272_; lean_struct_u8_o v___x_1273_; lean_object* v_snd_1274_; 
v___x_1271_ = ((size_t)0ULL);
v___x_1272_ = lean_usize_of_nat(v___x_1269_);
v___x_1273_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat___unboxed(v___x_1239_, v___x_1266_, v___x_1271_, v___x_1272_, v___x_1270_, v___x_1268_);
lean_dec_ref(v___x_1266_);
v_snd_1274_ = v___x_1273_.f1;
v___y_1250_ = v_snd_1274_;
goto v___jp_1249_;
}
v___jp_1249_:
{
size_t v_sz_1251_; size_t v___x_1252_; lean_object* v___x_1253_; 
v_sz_1251_ = lean_array_size(v___y_1250_);
v___x_1252_ = ((size_t)0ULL);
v___x_1253_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__1(v_sz_1251_, v___x_1252_, v___y_1250_);
if (lean_obj_tag(v___x_1253_) == 0)
{
lean_object* v___x_1254_; lean_object* v_a_1255_; lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1262_; 
v___x_1254_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
v_a_1255_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1262_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1262_ == 0)
{
v___x_1257_ = v___x_1254_;
v_isShared_1258_ = v_isSharedCheck_1262_;
goto v_resetjp_1256_;
}
else
{
lean_inc(v_a_1255_);
lean_dec(v___x_1254_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1262_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
lean_object* v___x_1260_; 
if (v_isShared_1258_ == 0)
{
v___x_1260_ = v___x_1257_;
goto v_reusejp_1259_;
}
else
{
lean_object* v_reuseFailAlloc_1261_; 
v_reuseFailAlloc_1261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1261_, 0, v_a_1255_);
v___x_1260_ = v_reuseFailAlloc_1261_;
goto v_reusejp_1259_;
}
v_reusejp_1259_:
{
return v___x_1260_;
}
}
}
else
{
lean_object* v_val_1263_; 
v_val_1263_ = lean_ctor_get(v___x_1253_, 0);
lean_inc(v_val_1263_);
lean_dec_ref_known(v___x_1253_, 1);
v_elts_1200_ = v_val_1263_;
v___y_1201_ = v_a_1194_;
v___y_1202_ = v_a_1195_;
goto v___jp_1199_;
}
}
}
v___jp_1199_:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; size_t v_sz_1205_; size_t v___x_1206_; lean_object* v___x_1207_; 
v___x_1203_ = l_Array_reverse___redArg(v_elts_1200_);
v___x_1204_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___closed__5));
v_sz_1205_ = lean_array_size(v___x_1203_);
v___x_1206_ = ((size_t)0ULL);
v___x_1207_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__0(v___x_1203_, v_sz_1205_, v___x_1206_, v___x_1204_, v___y_1201_, v___y_1202_);
lean_dec_ref(v___x_1203_);
if (lean_obj_tag(v___x_1207_) == 0)
{
lean_object* v_a_1208_; lean_object* v___x_1210_; uint8_t v_isShared_1211_; uint8_t v_isSharedCheck_1229_; 
v_a_1208_ = lean_ctor_get(v___x_1207_, 0);
v_isSharedCheck_1229_ = !lean_is_exclusive(v___x_1207_);
if (v_isSharedCheck_1229_ == 0)
{
v___x_1210_ = v___x_1207_;
v_isShared_1211_ = v_isSharedCheck_1229_;
goto v_resetjp_1209_;
}
else
{
lean_inc(v_a_1208_);
lean_dec(v___x_1207_);
v___x_1210_ = lean_box(0);
v_isShared_1211_ = v_isSharedCheck_1229_;
goto v_resetjp_1209_;
}
v_resetjp_1209_:
{
lean_object* v_snd_1212_; lean_object* v_snd_1213_; lean_object* v_snd_1214_; lean_object* v_fst_1215_; lean_object* v_fst_1216_; lean_object* v_fst_1217_; lean_object* v_fst_1218_; lean_object* v_snd_1219_; lean_object* v___y_1220_; lean_object* v___x_1221_; uint8_t v___x_1222_; uint8_t v___x_1223_; uint8_t v___x_1224_; uint8_t v___x_1225_; lean_object* v___x_1227_; 
v_snd_1212_ = lean_ctor_get(v_a_1208_, 1);
lean_inc(v_snd_1212_);
v_snd_1213_ = lean_ctor_get(v_snd_1212_, 1);
lean_inc(v_snd_1213_);
v_snd_1214_ = lean_ctor_get(v_snd_1213_, 1);
lean_inc(v_snd_1214_);
v_fst_1215_ = lean_ctor_get(v_a_1208_, 0);
lean_inc(v_fst_1215_);
lean_dec(v_a_1208_);
v_fst_1216_ = lean_ctor_get(v_snd_1212_, 0);
lean_inc(v_fst_1216_);
lean_dec(v_snd_1212_);
v_fst_1217_ = lean_ctor_get(v_snd_1213_, 0);
lean_inc(v_fst_1217_);
lean_dec(v_snd_1213_);
v_fst_1218_ = lean_ctor_get(v_snd_1214_, 0);
lean_inc(v_fst_1218_);
v_snd_1219_ = lean_ctor_get(v_snd_1214_, 1);
lean_inc(v_snd_1219_);
lean_dec(v_snd_1214_);
v___y_1220_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___lam__1___boxed), 2, 1);
lean_closure_set(v___y_1220_, 0, v_snd_1219_);
v___x_1221_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_1221_, 0, v___y_1220_);
v___x_1222_ = lean_unbox(v_fst_1215_);
lean_dec(v_fst_1215_);
lean_ctor_set_uint8(v___x_1221_, sizeof(void*)*1, v___x_1222_);
v___x_1223_ = lean_unbox(v_fst_1216_);
lean_dec(v_fst_1216_);
lean_ctor_set_uint8(v___x_1221_, sizeof(void*)*1 + 1, v___x_1223_);
v___x_1224_ = lean_unbox(v_fst_1217_);
lean_dec(v_fst_1217_);
lean_ctor_set_uint8(v___x_1221_, sizeof(void*)*1 + 2, v___x_1224_);
v___x_1225_ = lean_unbox(v_fst_1218_);
lean_dec(v_fst_1218_);
lean_ctor_set_uint8(v___x_1221_, sizeof(void*)*1 + 3, v___x_1225_);
if (v_isShared_1211_ == 0)
{
lean_ctor_set(v___x_1210_, 0, v___x_1221_);
v___x_1227_ = v___x_1210_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1228_; 
v_reuseFailAlloc_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1228_, 0, v___x_1221_);
v___x_1227_ = v_reuseFailAlloc_1228_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
return v___x_1227_;
}
}
}
else
{
lean_object* v_a_1230_; lean_object* v___x_1232_; uint8_t v_isShared_1233_; uint8_t v_isSharedCheck_1237_; 
v_a_1230_ = lean_ctor_get(v___x_1207_, 0);
v_isSharedCheck_1237_ = !lean_is_exclusive(v___x_1207_);
if (v_isSharedCheck_1237_ == 0)
{
v___x_1232_ = v___x_1207_;
v_isShared_1233_ = v_isSharedCheck_1237_;
goto v_resetjp_1231_;
}
else
{
lean_inc(v_a_1230_);
lean_dec(v___x_1207_);
v___x_1232_ = lean_box(0);
v_isShared_1233_ = v_isSharedCheck_1237_;
goto v_resetjp_1231_;
}
v_resetjp_1231_:
{
lean_object* v___x_1235_; 
if (v_isShared_1233_ == 0)
{
v___x_1235_ = v___x_1232_;
goto v_reusejp_1234_;
}
else
{
lean_object* v_reuseFailAlloc_1236_; 
v_reuseFailAlloc_1236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1236_, 0, v_a_1230_);
v___x_1235_ = v_reuseFailAlloc_1236_;
goto v_reusejp_1234_;
}
v_reusejp_1234_:
{
return v___x_1235_;
}
}
}
}
}
else
{
lean_object* v___x_1275_; 
lean_dec(v_spec_x3f_1193_);
v___x_1275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1275_, 0, v_cfg_1197_);
return v___x_1275_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec___boxed(lean_object* v_spec_x3f_1276_, lean_object* v_a_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_){
_start:
{
lean_object* v_res_1280_; 
v_res_1280_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec(v_spec_x3f_1276_, v_a_1277_, v_a_1278_);
lean_dec(v_a_1278_);
lean_dec_ref(v_a_1277_);
return v_res_1280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2(uint8_t v___x_1281_, lean_object* v_as_1282_, size_t v_i_1283_, size_t v_stop_1284_, lean_object* v_b_1285_){
_start:
{
lean_object* v___f_1286_; lean_object* v___f_1287_; uint8_t v___x_1288_; lean_object* v___x_1289_; 
v___f_1286_ = lean_ctor_get(v_b_1285_, 0);
lean_inc(v___f_1286_);
v___f_1287_ = lean_ctor_get(v_b_1285_, 1);
lean_inc(v___f_1287_);
lean_dec_ref(v_b_1285_);
v___x_1288_ = lean_unbox(v___f_1286_);
lean_dec(v___f_1286_);
v___x_1289_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___flat(v___x_1281_, v_as_1282_, v_i_1283_, v_stop_1284_, v___x_1288_, v___f_1287_);
return v___x_1289_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2___boxed(lean_object* v___x_1290_, lean_object* v_as_1291_, lean_object* v_i_1292_, lean_object* v_stop_1293_, lean_object* v_b_1294_){
_start:
{
uint8_t v___x_7762__boxed_1295_; size_t v_i_boxed_1296_; size_t v_stop_boxed_1297_; lean_object* v_res_1298_; 
v___x_7762__boxed_1295_ = lean_unbox(v___x_1290_);
v_i_boxed_1296_ = lean_unbox_usize(v_i_1292_);
lean_dec(v_i_1292_);
v_stop_boxed_1297_ = lean_unbox_usize(v_stop_1293_);
lean_dec(v_stop_1293_);
v_res_1298_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec_spec__2(v___x_7762__boxed_1295_, v_as_1291_, v_i_boxed_1296_, v_stop_boxed_1297_, v_b_1294_);
lean_dec_ref(v_as_1291_);
return v_res_1298_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg(lean_object* v_s_1311_, lean_object* v_replacement_1312_, lean_object* v_a_1313_, lean_object* v_b_1314_){
_start:
{
lean_object* v_it_1316_; lean_object* v_startPos_1317_; lean_object* v_endPos_1318_; lean_object* v_it_1327_; 
switch(lean_obj_tag(v_a_1313_))
{
case 0:
{
lean_object* v_pos_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1345_; 
v_pos_1333_ = lean_ctor_get(v_a_1313_, 0);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_a_1313_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1335_ = v_a_1313_;
v_isShared_1336_ = v_isSharedCheck_1345_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_pos_1333_);
lean_dec(v_a_1313_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1345_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v_startInclusive_1337_; lean_object* v_endExclusive_1338_; lean_object* v___x_1339_; uint8_t v_decide_1340_; 
v_startInclusive_1337_ = lean_ctor_get(v_s_1311_, 1);
v_endExclusive_1338_ = lean_ctor_get(v_s_1311_, 2);
v___x_1339_ = lean_nat_sub(v_endExclusive_1338_, v_startInclusive_1337_);
v_decide_1340_ = lean_nat_dec_eq(v_pos_1333_, v___x_1339_);
lean_dec(v___x_1339_);
if (v_decide_1340_ == 0)
{
lean_object* v___x_1342_; 
if (v_isShared_1336_ == 0)
{
lean_ctor_set_tag(v___x_1335_, 1);
v___x_1342_ = v___x_1335_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v_pos_1333_);
v___x_1342_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
v_it_1327_ = v___x_1342_;
goto v___jp_1326_;
}
}
else
{
lean_object* v___x_1344_; 
lean_del_object(v___x_1335_);
lean_dec(v_pos_1333_);
v___x_1344_ = lean_box(3);
v_it_1327_ = v___x_1344_;
goto v___jp_1326_;
}
}
}
case 1:
{
lean_object* v_pos_1346_; lean_object* v___x_1348_; uint8_t v_isShared_1349_; uint8_t v_isSharedCheck_1358_; 
v_pos_1346_ = lean_ctor_get(v_a_1313_, 0);
v_isSharedCheck_1358_ = !lean_is_exclusive(v_a_1313_);
if (v_isSharedCheck_1358_ == 0)
{
v___x_1348_ = v_a_1313_;
v_isShared_1349_ = v_isSharedCheck_1358_;
goto v_resetjp_1347_;
}
else
{
lean_inc(v_pos_1346_);
lean_dec(v_a_1313_);
v___x_1348_ = lean_box(0);
v_isShared_1349_ = v_isSharedCheck_1358_;
goto v_resetjp_1347_;
}
v_resetjp_1347_:
{
lean_object* v_str_1350_; lean_object* v_startInclusive_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1356_; 
v_str_1350_ = lean_ctor_get(v_s_1311_, 0);
v_startInclusive_1351_ = lean_ctor_get(v_s_1311_, 1);
v___x_1352_ = lean_nat_add(v_startInclusive_1351_, v_pos_1346_);
v___x_1353_ = lean_string_utf8_next_fast(v_str_1350_, v___x_1352_);
lean_dec(v___x_1352_);
v___x_1354_ = lean_nat_sub(v___x_1353_, v_startInclusive_1351_);
lean_inc(v___x_1354_);
if (v_isShared_1349_ == 0)
{
lean_ctor_set_tag(v___x_1348_, 0);
lean_ctor_set(v___x_1348_, 0, v___x_1354_);
v___x_1356_ = v___x_1348_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v___x_1354_);
v___x_1356_ = v_reuseFailAlloc_1357_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
v_it_1316_ = v___x_1356_;
v_startPos_1317_ = v_pos_1346_;
v_endPos_1318_ = v___x_1354_;
goto v___jp_1315_;
}
}
}
case 2:
{
lean_object* v_needle_1359_; lean_object* v_table_1360_; lean_object* v_stackPos_1361_; lean_object* v_needlePos_1362_; lean_object* v___x_1364_; uint8_t v_isShared_1365_; uint8_t v_isSharedCheck_1423_; 
v_needle_1359_ = lean_ctor_get(v_a_1313_, 0);
v_table_1360_ = lean_ctor_get(v_a_1313_, 1);
v_stackPos_1361_ = lean_ctor_get(v_a_1313_, 2);
v_needlePos_1362_ = lean_ctor_get(v_a_1313_, 3);
v_isSharedCheck_1423_ = !lean_is_exclusive(v_a_1313_);
if (v_isSharedCheck_1423_ == 0)
{
v___x_1364_ = v_a_1313_;
v_isShared_1365_ = v_isSharedCheck_1423_;
goto v_resetjp_1363_;
}
else
{
lean_inc(v_needlePos_1362_);
lean_inc(v_stackPos_1361_);
lean_inc(v_table_1360_);
lean_inc(v_needle_1359_);
lean_dec(v_a_1313_);
v___x_1364_ = lean_box(0);
v_isShared_1365_ = v_isSharedCheck_1423_;
goto v_resetjp_1363_;
}
v_resetjp_1363_:
{
lean_object* v_str_1366_; lean_object* v_startInclusive_1367_; lean_object* v_endExclusive_1368_; lean_object* v_str_1369_; lean_object* v_startInclusive_1370_; lean_object* v_endExclusive_1371_; lean_object* v_basePos_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; uint8_t v___x_1376_; 
v_str_1366_ = lean_ctor_get(v_needle_1359_, 0);
v_startInclusive_1367_ = lean_ctor_get(v_needle_1359_, 1);
v_endExclusive_1368_ = lean_ctor_get(v_needle_1359_, 2);
v_str_1369_ = lean_ctor_get(v_s_1311_, 0);
v_startInclusive_1370_ = lean_ctor_get(v_s_1311_, 1);
v_endExclusive_1371_ = lean_ctor_get(v_s_1311_, 2);
v_basePos_1372_ = lean_nat_sub(v_stackPos_1361_, v_needlePos_1362_);
v___x_1373_ = lean_nat_sub(v_endExclusive_1368_, v_startInclusive_1367_);
v___x_1374_ = lean_nat_add(v_basePos_1372_, v___x_1373_);
v___x_1375_ = lean_nat_sub(v_endExclusive_1371_, v_startInclusive_1370_);
v___x_1376_ = lean_nat_dec_le(v___x_1374_, v___x_1375_);
lean_dec(v___x_1374_);
if (v___x_1376_ == 0)
{
lean_object* v___x_1377_; lean_object* v___x_1378_; uint8_t v___x_1379_; 
lean_dec(v___x_1373_);
lean_del_object(v___x_1364_);
lean_dec(v_needlePos_1362_);
lean_dec(v_stackPos_1361_);
lean_dec_ref(v_table_1360_);
lean_dec_ref(v_needle_1359_);
v___x_1377_ = lean_unsigned_to_nat(1u);
v___x_1378_ = lean_nat_add(v_basePos_1372_, v___x_1377_);
v___x_1379_ = lean_nat_dec_le(v___x_1378_, v___x_1375_);
lean_dec(v___x_1378_);
if (v___x_1379_ == 0)
{
lean_dec(v___x_1375_);
lean_dec(v_basePos_1372_);
lean_dec_ref(v_s_1311_);
return v_b_1314_;
}
else
{
lean_object* v___x_1380_; lean_object* v___x_1381_; 
v___x_1380_ = l_String_Slice_pos_x21(v_s_1311_, v_basePos_1372_);
lean_dec(v_basePos_1372_);
v___x_1381_ = lean_box(3);
v_it_1316_ = v___x_1381_;
v_startPos_1317_ = v___x_1380_;
v_endPos_1318_ = v___x_1375_;
goto v___jp_1315_;
}
}
else
{
lean_object* v___x_1382_; uint8_t v_stackByte_1383_; lean_object* v___x_1384_; uint8_t v_patByte_1385_; uint8_t v___x_1386_; 
lean_dec(v___x_1375_);
v___x_1382_ = lean_nat_add(v_startInclusive_1370_, v_stackPos_1361_);
v_stackByte_1383_ = lean_string_get_byte_fast(v_str_1369_, v___x_1382_);
v___x_1384_ = lean_nat_add(v_startInclusive_1367_, v_needlePos_1362_);
v_patByte_1385_ = lean_string_get_byte_fast(v_str_1366_, v___x_1384_);
v___x_1386_ = lean_uint8_dec_eq(v_stackByte_1383_, v_patByte_1385_);
if (v___x_1386_ == 0)
{
lean_object* v___x_1387_; uint8_t v_decide_1388_; 
lean_dec(v___x_1373_);
v___x_1387_ = lean_unsigned_to_nat(0u);
v_decide_1388_ = lean_nat_dec_eq(v_needlePos_1362_, v___x_1387_);
if (v_decide_1388_ == 0)
{
lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v_newNeedlePos_1391_; uint8_t v___x_1392_; 
v___x_1389_ = lean_unsigned_to_nat(1u);
v___x_1390_ = lean_nat_sub(v_needlePos_1362_, v___x_1389_);
lean_dec(v_needlePos_1362_);
v_newNeedlePos_1391_ = lean_array_fget_borrowed(v_table_1360_, v___x_1390_);
lean_dec(v___x_1390_);
v___x_1392_ = lean_nat_dec_eq(v_newNeedlePos_1391_, v___x_1387_);
if (v___x_1392_ == 0)
{
lean_object* v_oldBasePos_1393_; lean_object* v___x_1394_; lean_object* v_newBasePos_1395_; lean_object* v___x_1397_; 
lean_inc(v_newNeedlePos_1391_);
v_oldBasePos_1393_ = l_String_Slice_pos_x21(v_s_1311_, v_basePos_1372_);
lean_dec(v_basePos_1372_);
v___x_1394_ = lean_nat_sub(v_stackPos_1361_, v_newNeedlePos_1391_);
v_newBasePos_1395_ = l_String_Slice_pos_x21(v_s_1311_, v___x_1394_);
lean_dec(v___x_1394_);
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 3, v_newNeedlePos_1391_);
v___x_1397_ = v___x_1364_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1398_; 
v_reuseFailAlloc_1398_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1398_, 0, v_needle_1359_);
lean_ctor_set(v_reuseFailAlloc_1398_, 1, v_table_1360_);
lean_ctor_set(v_reuseFailAlloc_1398_, 2, v_stackPos_1361_);
lean_ctor_set(v_reuseFailAlloc_1398_, 3, v_newNeedlePos_1391_);
v___x_1397_ = v_reuseFailAlloc_1398_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
v_it_1316_ = v___x_1397_;
v_startPos_1317_ = v_oldBasePos_1393_;
v_endPos_1318_ = v_newBasePos_1395_;
goto v___jp_1315_;
}
}
else
{
lean_object* v_basePos_1399_; lean_object* v_nextStackPos_1400_; lean_object* v___x_1402_; 
v_basePos_1399_ = l_String_Slice_pos_x21(v_s_1311_, v_basePos_1372_);
lean_dec(v_basePos_1372_);
v_nextStackPos_1400_ = l_String_Slice_posGE___redArg(v_s_1311_, v_stackPos_1361_);
lean_inc(v_nextStackPos_1400_);
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 3, v___x_1387_);
lean_ctor_set(v___x_1364_, 2, v_nextStackPos_1400_);
v___x_1402_ = v___x_1364_;
goto v_reusejp_1401_;
}
else
{
lean_object* v_reuseFailAlloc_1403_; 
v_reuseFailAlloc_1403_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1403_, 0, v_needle_1359_);
lean_ctor_set(v_reuseFailAlloc_1403_, 1, v_table_1360_);
lean_ctor_set(v_reuseFailAlloc_1403_, 2, v_nextStackPos_1400_);
lean_ctor_set(v_reuseFailAlloc_1403_, 3, v___x_1387_);
v___x_1402_ = v_reuseFailAlloc_1403_;
goto v_reusejp_1401_;
}
v_reusejp_1401_:
{
v_it_1316_ = v___x_1402_;
v_startPos_1317_ = v_basePos_1399_;
v_endPos_1318_ = v_nextStackPos_1400_;
goto v___jp_1315_;
}
}
}
else
{
lean_object* v_basePos_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v_nextStackPos_1407_; lean_object* v___x_1409_; 
lean_dec(v_basePos_1372_);
lean_dec(v_needlePos_1362_);
v_basePos_1404_ = l_String_Slice_pos_x21(v_s_1311_, v_stackPos_1361_);
v___x_1405_ = lean_unsigned_to_nat(1u);
v___x_1406_ = lean_nat_add(v_stackPos_1361_, v___x_1405_);
lean_dec(v_stackPos_1361_);
v_nextStackPos_1407_ = l_String_Slice_posGE___redArg(v_s_1311_, v___x_1406_);
lean_inc(v_nextStackPos_1407_);
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 3, v___x_1387_);
lean_ctor_set(v___x_1364_, 2, v_nextStackPos_1407_);
v___x_1409_ = v___x_1364_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_needle_1359_);
lean_ctor_set(v_reuseFailAlloc_1410_, 1, v_table_1360_);
lean_ctor_set(v_reuseFailAlloc_1410_, 2, v_nextStackPos_1407_);
lean_ctor_set(v_reuseFailAlloc_1410_, 3, v___x_1387_);
v___x_1409_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
v_it_1316_ = v___x_1409_;
v_startPos_1317_ = v_basePos_1404_;
v_endPos_1318_ = v_nextStackPos_1407_;
goto v___jp_1315_;
}
}
}
else
{
lean_object* v___x_1411_; lean_object* v_nextStackPos_1412_; lean_object* v_nextNeedlePos_1413_; uint8_t v_decide_1414_; 
lean_dec(v_basePos_1372_);
v___x_1411_ = lean_unsigned_to_nat(1u);
v_nextStackPos_1412_ = lean_nat_add(v_stackPos_1361_, v___x_1411_);
lean_dec(v_stackPos_1361_);
v_nextNeedlePos_1413_ = lean_nat_add(v_needlePos_1362_, v___x_1411_);
lean_dec(v_needlePos_1362_);
v_decide_1414_ = lean_nat_dec_eq(v_nextNeedlePos_1413_, v___x_1373_);
lean_dec(v___x_1373_);
if (v_decide_1414_ == 0)
{
lean_object* v___x_1416_; 
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 3, v_nextNeedlePos_1413_);
lean_ctor_set(v___x_1364_, 2, v_nextStackPos_1412_);
v___x_1416_ = v___x_1364_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v_needle_1359_);
lean_ctor_set(v_reuseFailAlloc_1418_, 1, v_table_1360_);
lean_ctor_set(v_reuseFailAlloc_1418_, 2, v_nextStackPos_1412_);
lean_ctor_set(v_reuseFailAlloc_1418_, 3, v_nextNeedlePos_1413_);
v___x_1416_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
v_a_1313_ = v___x_1416_;
goto _start;
}
}
else
{
lean_object* v___x_1419_; lean_object* v___x_1421_; 
lean_dec(v_nextNeedlePos_1413_);
v___x_1419_ = lean_unsigned_to_nat(0u);
if (v_isShared_1365_ == 0)
{
lean_ctor_set(v___x_1364_, 3, v___x_1419_);
lean_ctor_set(v___x_1364_, 2, v_nextStackPos_1412_);
v___x_1421_ = v___x_1364_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v_needle_1359_);
lean_ctor_set(v_reuseFailAlloc_1422_, 1, v_table_1360_);
lean_ctor_set(v_reuseFailAlloc_1422_, 2, v_nextStackPos_1412_);
lean_ctor_set(v_reuseFailAlloc_1422_, 3, v___x_1419_);
v___x_1421_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
v_it_1327_ = v___x_1421_;
goto v___jp_1326_;
}
}
}
}
}
}
default: 
{
lean_dec_ref(v_s_1311_);
return v_b_1314_;
}
}
v___jp_1315_:
{
lean_object* v___x_1319_; lean_object* v_str_1320_; lean_object* v_startInclusive_1321_; lean_object* v_endExclusive_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; 
lean_inc_ref(v_s_1311_);
v___x_1319_ = l_String_Slice_slice_x21(v_s_1311_, v_startPos_1317_, v_endPos_1318_);
lean_dec(v_endPos_1318_);
lean_dec(v_startPos_1317_);
v_str_1320_ = lean_ctor_get(v___x_1319_, 0);
lean_inc_ref(v_str_1320_);
v_startInclusive_1321_ = lean_ctor_get(v___x_1319_, 1);
lean_inc(v_startInclusive_1321_);
v_endExclusive_1322_ = lean_ctor_get(v___x_1319_, 2);
lean_inc(v_endExclusive_1322_);
lean_dec_ref(v___x_1319_);
v___x_1323_ = lean_string_utf8_extract_fast(v_str_1320_, v_startInclusive_1321_, v_endExclusive_1322_);
lean_dec(v_endExclusive_1322_);
lean_dec(v_startInclusive_1321_);
lean_dec_ref(v_str_1320_);
v___x_1324_ = lean_string_append(v_b_1314_, v___x_1323_);
lean_dec_ref(v___x_1323_);
v_a_1313_ = v_it_1316_;
v_b_1314_ = v___x_1324_;
goto _start;
}
v___jp_1326_:
{
lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; 
v___x_1328_ = lean_unsigned_to_nat(0u);
v___x_1329_ = lean_string_utf8_byte_size(v_replacement_1312_);
v___x_1330_ = lean_string_utf8_extract_fast(v_replacement_1312_, v___x_1328_, v___x_1329_);
v___x_1331_ = lean_string_append(v_b_1314_, v___x_1330_);
lean_dec_ref(v___x_1330_);
v_a_1313_ = v_it_1327_;
v_b_1314_ = v___x_1331_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg___boxed(lean_object* v_s_1424_, lean_object* v_replacement_1425_, lean_object* v_a_1426_, lean_object* v_b_1427_){
_start:
{
lean_object* v_res_1428_; 
v_res_1428_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg(v_s_1424_, v_replacement_1425_, v_a_1426_, v_b_1427_);
lean_dec_ref(v_replacement_1425_);
return v_res_1428_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_1434_; lean_object* v___x_1435_; 
v___x_1434_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__1));
v___x_1435_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1434_);
return v___x_1435_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; 
v___x_1436_ = lean_unsigned_to_nat(0u);
v___x_1437_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__2, &l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__2);
v___x_1438_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__1));
v___x_1439_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1439_, 0, v___x_1438_);
lean_ctor_set(v___x_1439_, 1, v___x_1437_);
lean_ctor_set(v___x_1439_, 2, v___x_1436_);
lean_ctor_set(v___x_1439_, 3, v___x_1436_);
return v___x_1439_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg(lean_object* v_s_1440_, lean_object* v_replacement_1441_){
_start:
{
lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; 
v___x_1442_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_1443_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__3, &l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__3_once, _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___closed__3);
v___x_1444_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg(v_s_1440_, v_replacement_1441_, v___x_1443_, v___x_1442_);
return v___x_1444_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg___boxed(lean_object* v_s_1445_, lean_object* v_replacement_1446_){
_start:
{
lean_object* v_res_1447_; 
v_res_1447_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg(v_s_1445_, v_replacement_1446_);
lean_dec_ref(v_replacement_1446_);
return v_res_1447_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__1));
v___x_1454_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1453_);
return v___x_1454_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; 
v___x_1455_ = lean_unsigned_to_nat(0u);
v___x_1456_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__2, &l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__2);
v___x_1457_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__1));
v___x_1458_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1458_, 0, v___x_1457_);
lean_ctor_set(v___x_1458_, 1, v___x_1456_);
lean_ctor_set(v___x_1458_, 2, v___x_1455_);
lean_ctor_set(v___x_1458_, 3, v___x_1455_);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg(lean_object* v_s_1459_, lean_object* v_replacement_1460_){
_start:
{
lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; 
v___x_1461_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_1462_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__3, &l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__3_once, _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___closed__3);
v___x_1463_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg(v_s_1459_, v_replacement_1460_, v___x_1462_, v___x_1461_);
return v___x_1463_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg___boxed(lean_object* v_s_1464_, lean_object* v_replacement_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg(v_s_1464_, v_replacement_1465_);
lean_dec_ref(v_replacement_1465_);
return v_res_1466_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__2(void){
_start:
{
lean_object* v___x_1472_; lean_object* v___x_1473_; 
v___x_1472_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__1));
v___x_1473_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1472_);
return v___x_1473_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; 
v___x_1474_ = lean_unsigned_to_nat(0u);
v___x_1475_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__2, &l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__2);
v___x_1476_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__1));
v___x_1477_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1477_, 0, v___x_1476_);
lean_ctor_set(v___x_1477_, 1, v___x_1475_);
lean_ctor_set(v___x_1477_, 2, v___x_1474_);
lean_ctor_set(v___x_1477_, 3, v___x_1474_);
return v___x_1477_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg(lean_object* v_s_1478_, lean_object* v_replacement_1479_){
_start:
{
lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; 
v___x_1480_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_1481_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__3, &l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__3_once, _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___closed__3);
v___x_1482_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg(v_s_1478_, v_replacement_1479_, v___x_1481_, v___x_1480_);
return v___x_1482_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg___boxed(lean_object* v_s_1483_, lean_object* v_replacement_1484_){
_start:
{
lean_object* v_res_1485_; 
v_res_1485_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg(v_s_1483_, v_replacement_1484_);
lean_dec_ref(v_replacement_1484_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace(lean_object* v_s_1489_){
_start:
{
lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; 
v___x_1490_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__0));
v___x_1491_ = lean_unsigned_to_nat(0u);
v___x_1492_ = lean_string_utf8_byte_size(v_s_1489_);
v___x_1493_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1493_, 0, v_s_1489_);
lean_ctor_set(v___x_1493_, 1, v___x_1491_);
lean_ctor_set(v___x_1493_, 2, v___x_1492_);
v___x_1494_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg(v___x_1493_, v___x_1490_);
v___x_1495_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__1));
v___x_1496_ = lean_string_utf8_byte_size(v___x_1494_);
v___x_1497_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1497_, 0, v___x_1494_);
lean_ctor_set(v___x_1497_, 1, v___x_1491_);
lean_ctor_set(v___x_1497_, 2, v___x_1496_);
v___x_1498_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg(v___x_1497_, v___x_1495_);
v___x_1499_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace___closed__2));
v___x_1500_ = lean_string_utf8_byte_size(v___x_1498_);
v___x_1501_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1501_, 0, v___x_1498_);
lean_ctor_set(v___x_1501_, 1, v___x_1491_);
lean_ctor_set(v___x_1501_, 2, v___x_1500_);
v___x_1502_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg(v___x_1501_, v___x_1499_);
return v___x_1502_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0(lean_object* v_s_1503_, lean_object* v_pattern_1504_, lean_object* v_replacement_1505_){
_start:
{
lean_object* v___x_1506_; 
v___x_1506_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg(v_s_1503_, v_replacement_1505_);
return v___x_1506_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___boxed(lean_object* v_s_1507_, lean_object* v_pattern_1508_, lean_object* v_replacement_1509_){
_start:
{
lean_object* v_res_1510_; 
v_res_1510_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0(v_s_1507_, v_pattern_1508_, v_replacement_1509_);
lean_dec_ref(v_replacement_1509_);
lean_dec_ref(v_pattern_1508_);
return v_res_1510_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1(lean_object* v_s_1511_, lean_object* v_pattern_1512_, lean_object* v_replacement_1513_){
_start:
{
lean_object* v___x_1514_; 
v___x_1514_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___redArg(v_s_1511_, v_replacement_1513_);
return v___x_1514_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1___boxed(lean_object* v_s_1515_, lean_object* v_pattern_1516_, lean_object* v_replacement_1517_){
_start:
{
lean_object* v_res_1518_; 
v_res_1518_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__1(v_s_1515_, v_pattern_1516_, v_replacement_1517_);
lean_dec_ref(v_replacement_1517_);
lean_dec_ref(v_pattern_1516_);
return v_res_1518_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2(lean_object* v_s_1519_, lean_object* v_pattern_1520_, lean_object* v_replacement_1521_){
_start:
{
lean_object* v___x_1522_; 
v___x_1522_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___redArg(v_s_1519_, v_replacement_1521_);
return v___x_1522_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2___boxed(lean_object* v_s_1523_, lean_object* v_pattern_1524_, lean_object* v_replacement_1525_){
_start:
{
lean_object* v_res_1526_; 
v_res_1526_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__2(v_s_1523_, v_pattern_1524_, v_replacement_1525_);
lean_dec_ref(v_replacement_1525_);
lean_dec_ref(v_pattern_1524_);
return v_res_1526_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0(lean_object* v_s_1527_, lean_object* v_replacement_1528_, lean_object* v_inst_1529_, lean_object* v_R_1530_, lean_object* v_a_1531_, lean_object* v_b_1532_, lean_object* v_c_1533_){
_start:
{
lean_object* v___x_1534_; 
v___x_1534_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg(v_s_1527_, v_replacement_1528_, v_a_1531_, v_b_1532_);
return v___x_1534_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___boxed(lean_object* v_s_1535_, lean_object* v_replacement_1536_, lean_object* v_inst_1537_, lean_object* v_R_1538_, lean_object* v_a_1539_, lean_object* v_b_1540_, lean_object* v_c_1541_){
_start:
{
lean_object* v_res_1542_; 
v_res_1542_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0(v_s_1535_, v_replacement_1536_, v_inst_1537_, v_R_1538_, v_a_1539_, v_b_1540_, v_c_1541_);
lean_dec_ref(v_replacement_1536_);
return v_res_1542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_removeTrailingWhitespaceMarker(lean_object* v_s_1543_){
_start:
{
lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; 
v___x_1544_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0));
v___x_1545_ = lean_unsigned_to_nat(0u);
v___x_1546_ = lean_string_utf8_byte_size(v_s_1543_);
v___x_1547_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1547_, 0, v_s_1543_);
lean_ctor_set(v___x_1547_, 1, v___x_1545_);
lean_ctor_set(v___x_1547_, 2, v___x_1546_);
v___x_1548_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0___redArg(v___x_1547_, v___x_1544_);
return v___x_1548_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg(){
_start:
{
lean_object* v___x_1552_; 
v___x_1552_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg___closed__0));
return v___x_1552_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg___boxed(lean_object* v___dummy_1553_){
_start:
{
lean_object* v_res_1554_; 
v_res_1554_ = l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg();
return v_res_1554_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1555_; 
v___x_1555_ = l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___redArg();
return v___x_1555_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1(lean_object* v_s_1556_){
_start:
{
lean_object* v___x_1557_; 
v___x_1557_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0, &l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0);
return v___x_1557_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___boxed(lean_object* v_s_1558_){
_start:
{
lean_object* v_res_1559_; 
v_res_1559_ = l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1(v_s_1558_);
lean_dec_ref(v_s_1558_);
return v_res_1559_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_1564_; lean_object* v___x_1565_; 
v___x_1564_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__0));
v___x_1565_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_1564_);
return v___x_1565_;
}
}
static lean_object* _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; 
v___x_1566_ = lean_unsigned_to_nat(0u);
v___x_1567_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__1, &l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__1_once, _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__1);
v___x_1568_ = ((lean_object*)(l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__0));
v___x_1569_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_1569_, 0, v___x_1568_);
lean_ctor_set(v___x_1569_, 1, v___x_1567_);
lean_ctor_set(v___x_1569_, 2, v___x_1566_);
lean_ctor_set(v___x_1569_, 3, v___x_1566_);
return v___x_1569_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg(lean_object* v_s_1570_, lean_object* v_replacement_1571_){
_start:
{
lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; 
v___x_1572_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_1573_ = lean_obj_once(&l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__2, &l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__2_once, _init_l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___closed__2);
v___x_1574_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace_spec__0_spec__0___redArg(v_s_1570_, v_replacement_1571_, v___x_1573_, v___x_1572_);
return v___x_1574_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg___boxed(lean_object* v_s_1575_, lean_object* v_replacement_1576_){
_start:
{
lean_object* v_res_1577_; 
v_res_1577_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg(v_s_1575_, v_replacement_1576_);
lean_dec_ref(v_replacement_1576_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___redArg(lean_object* v_s_1578_, lean_object* v___x_1579_, lean_object* v___x_1580_, lean_object* v_a_1581_, lean_object* v_b_1582_){
_start:
{
if (lean_obj_tag(v_a_1581_) == 0)
{
lean_object* v_currPos_1583_; lean_object* v_searcher_1584_; lean_object* v___x_1586_; uint8_t v_isShared_1587_; uint8_t v_isSharedCheck_1623_; 
v_currPos_1583_ = lean_ctor_get(v_a_1581_, 0);
v_searcher_1584_ = lean_ctor_get(v_a_1581_, 1);
v_isSharedCheck_1623_ = !lean_is_exclusive(v_a_1581_);
if (v_isSharedCheck_1623_ == 0)
{
v___x_1586_ = v_a_1581_;
v_isShared_1587_ = v_isSharedCheck_1623_;
goto v_resetjp_1585_;
}
else
{
lean_inc(v_searcher_1584_);
lean_inc(v_currPos_1583_);
lean_dec(v_a_1581_);
v___x_1586_ = lean_box(0);
v_isShared_1587_ = v_isSharedCheck_1623_;
goto v_resetjp_1585_;
}
v_resetjp_1585_:
{
lean_object* v_it_1589_; lean_object* v_startInclusive_1590_; lean_object* v_endExclusive_1591_; uint8_t v_decide_1599_; 
v_decide_1599_ = lean_nat_dec_eq(v_searcher_1584_, v___x_1580_);
if (v_decide_1599_ == 0)
{
uint32_t v___x_1610_; uint32_t v___x_1611_; uint8_t v___x_1612_; 
v___x_1610_ = lean_string_utf8_get_fast(v_s_1578_, v_searcher_1584_);
v___x_1611_ = 32;
v___x_1612_ = lean_uint32_dec_eq(v___x_1610_, v___x_1611_);
if (v___x_1612_ == 0)
{
uint32_t v___x_1613_; uint8_t v___x_1614_; 
v___x_1613_ = 9;
v___x_1614_ = lean_uint32_dec_eq(v___x_1610_, v___x_1613_);
if (v___x_1614_ == 0)
{
uint32_t v___x_1615_; uint8_t v___x_1616_; 
v___x_1615_ = 13;
v___x_1616_ = lean_uint32_dec_eq(v___x_1610_, v___x_1615_);
if (v___x_1616_ == 0)
{
uint32_t v___x_1617_; uint8_t v___x_1618_; 
v___x_1617_ = 10;
v___x_1618_ = lean_uint32_dec_eq(v___x_1610_, v___x_1617_);
if (v___x_1618_ == 0)
{
lean_object* v___x_1619_; lean_object* v___x_1620_; 
lean_del_object(v___x_1586_);
v___x_1619_ = lean_string_utf8_next_fast(v_s_1578_, v_searcher_1584_);
lean_dec(v_searcher_1584_);
v___x_1620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1620_, 0, v_currPos_1583_);
lean_ctor_set(v___x_1620_, 1, v___x_1619_);
v_a_1581_ = v___x_1620_;
goto _start;
}
else
{
goto v___jp_1600_;
}
}
else
{
goto v___jp_1600_;
}
}
else
{
goto v___jp_1600_;
}
}
else
{
goto v___jp_1600_;
}
v___jp_1600_:
{
lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v_slice_1604_; lean_object* v_nextIt_1606_; 
v___x_1601_ = lean_string_utf8_next_fast(v_s_1578_, v_searcher_1584_);
v___x_1602_ = lean_nat_sub(v___x_1601_, v_searcher_1584_);
v___x_1603_ = lean_nat_add(v_searcher_1584_, v___x_1602_);
lean_dec(v___x_1602_);
v_slice_1604_ = l_String_Slice_subslice_x21(v___x_1579_, v_currPos_1583_, v_searcher_1584_);
lean_inc(v___x_1603_);
if (v_isShared_1587_ == 0)
{
lean_ctor_set(v___x_1586_, 1, v___x_1603_);
lean_ctor_set(v___x_1586_, 0, v___x_1603_);
v_nextIt_1606_ = v___x_1586_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1609_; 
v_reuseFailAlloc_1609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1609_, 0, v___x_1603_);
lean_ctor_set(v_reuseFailAlloc_1609_, 1, v___x_1603_);
v_nextIt_1606_ = v_reuseFailAlloc_1609_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
lean_object* v_startInclusive_1607_; lean_object* v_endExclusive_1608_; 
v_startInclusive_1607_ = lean_ctor_get(v_slice_1604_, 0);
lean_inc(v_startInclusive_1607_);
v_endExclusive_1608_ = lean_ctor_get(v_slice_1604_, 1);
lean_inc(v_endExclusive_1608_);
lean_dec_ref(v_slice_1604_);
v_it_1589_ = v_nextIt_1606_;
v_startInclusive_1590_ = v_startInclusive_1607_;
v_endExclusive_1591_ = v_endExclusive_1608_;
goto v___jp_1588_;
}
}
}
else
{
lean_object* v___x_1622_; 
lean_del_object(v___x_1586_);
lean_dec(v_searcher_1584_);
v___x_1622_ = lean_box(1);
lean_inc(v___x_1580_);
v_it_1589_ = v___x_1622_;
v_startInclusive_1590_ = v_currPos_1583_;
v_endExclusive_1591_ = v___x_1580_;
goto v___jp_1588_;
}
v___jp_1588_:
{
lean_object* v___x_1592_; lean_object* v___x_1593_; uint8_t v___x_1594_; 
v___x_1592_ = lean_nat_sub(v_endExclusive_1591_, v_startInclusive_1590_);
v___x_1593_ = lean_unsigned_to_nat(0u);
v___x_1594_ = lean_nat_dec_eq(v___x_1592_, v___x_1593_);
lean_dec(v___x_1592_);
if (v___x_1594_ == 0)
{
lean_object* v___x_1595_; lean_object* v___x_1596_; 
lean_inc_ref(v_s_1578_);
v___x_1595_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1595_, 0, v_s_1578_);
lean_ctor_set(v___x_1595_, 1, v_startInclusive_1590_);
lean_ctor_set(v___x_1595_, 2, v_endExclusive_1591_);
v___x_1596_ = lean_array_push(v_b_1582_, v___x_1595_);
v_a_1581_ = v_it_1589_;
v_b_1582_ = v___x_1596_;
goto _start;
}
else
{
lean_dec(v_endExclusive_1591_);
lean_dec(v_startInclusive_1590_);
v_a_1581_ = v_it_1589_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_1580_);
lean_dec_ref(v_s_1578_);
return v_b_1582_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___redArg___boxed(lean_object* v_s_1624_, lean_object* v___x_1625_, lean_object* v___x_1626_, lean_object* v_a_1627_, lean_object* v_b_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___redArg(v_s_1624_, v___x_1625_, v___x_1626_, v_a_1627_, v_b_1628_);
lean_dec_ref(v___x_1625_);
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply(uint8_t v_mode_1636_, lean_object* v_s_1637_){
_start:
{
switch(v_mode_1636_)
{
case 0:
{
return v_s_1637_;
}
case 1:
{
lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; 
v___x_1638_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__8));
v___x_1639_ = lean_unsigned_to_nat(0u);
v___x_1640_ = lean_string_utf8_byte_size(v_s_1637_);
v___x_1641_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1641_, 0, v_s_1637_);
lean_ctor_set(v___x_1641_, 1, v___x_1639_);
lean_ctor_set(v___x_1641_, 2, v___x_1640_);
v___x_1642_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg(v___x_1641_, v___x_1638_);
return v___x_1642_;
}
default: 
{
lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; 
v___x_1643_ = lean_unsigned_to_nat(0u);
v___x_1644_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___closed__0));
v___x_1645_ = lean_string_utf8_byte_size(v_s_1637_);
lean_inc_ref(v_s_1637_);
v___x_1646_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1646_, 0, v_s_1637_);
lean_ctor_set(v___x_1646_, 1, v___x_1643_);
lean_ctor_set(v___x_1646_, 2, v___x_1645_);
v___x_1647_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0, &l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__1___closed__0);
v___x_1648_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___closed__1));
v___x_1649_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___redArg(v_s_1637_, v___x_1646_, v___x_1645_, v___x_1647_, v___x_1648_);
lean_dec_ref_known(v___x_1646_, 3);
v___x_1650_ = lean_array_to_list(v___x_1649_);
v___x_1651_ = l_String_Slice_intercalate(v___x_1644_, v___x_1650_);
lean_dec(v___x_1650_);
return v___x_1651_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply___boxed(lean_object* v_mode_1652_, lean_object* v_s_1653_){
_start:
{
uint8_t v_mode_boxed_1654_; lean_object* v_res_1655_; 
v_mode_boxed_1654_ = lean_unbox(v_mode_1652_);
v_res_1655_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply(v_mode_boxed_1654_, v_s_1653_);
return v_res_1655_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0(lean_object* v_s_1656_, lean_object* v_pattern_1657_, lean_object* v_replacement_1658_){
_start:
{
lean_object* v___x_1659_; 
v___x_1659_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___redArg(v_s_1656_, v_replacement_1658_);
return v___x_1659_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0___boxed(lean_object* v_s_1660_, lean_object* v_pattern_1661_, lean_object* v_replacement_1662_){
_start:
{
lean_object* v_res_1663_; 
v_res_1663_ = l_String_Slice_replace___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__0(v_s_1660_, v_pattern_1661_, v_replacement_1662_);
lean_dec_ref(v_replacement_1662_);
lean_dec_ref(v_pattern_1661_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2(lean_object* v_s_1664_, lean_object* v___x_1665_, lean_object* v___x_1666_, lean_object* v_inst_1667_, lean_object* v_R_1668_, lean_object* v_a_1669_, lean_object* v_b_1670_){
_start:
{
lean_object* v___x_1671_; 
v___x_1671_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___redArg(v_s_1664_, v___x_1665_, v___x_1666_, v_a_1669_, v_b_1670_);
return v___x_1671_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2___boxed(lean_object* v_s_1672_, lean_object* v___x_1673_, lean_object* v___x_1674_, lean_object* v_inst_1675_, lean_object* v_R_1676_, lean_object* v_a_1677_, lean_object* v_b_1678_){
_start:
{
lean_object* v_res_1679_; 
v_res_1679_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply_spec__2(v_s_1672_, v___x_1673_, v___x_1674_, v_inst_1675_, v_R_1676_, v_a_1677_, v_b_1678_);
lean_dec_ref(v___x_1673_);
return v_res_1679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg___usize(size_t v_hi_1680_, lean_object* v_pivot_1681_, lean_object* v_as_1682_, lean_object* v_i_1683_, size_t v_k_1684_){
_start:
{
lean_object* v_hi_1685_; lean_object* v_k_1686_; uint8_t v___x_1687_; 
v_hi_1685_ = lean_usize_to_nat(v_hi_1680_);
v_k_1686_ = lean_usize_to_nat(v_k_1684_);
v___x_1687_ = lean_usize_dec_lt(v_k_1684_, v_hi_1680_);
if (v___x_1687_ == 0)
{
lean_object* v___x_1688_; lean_object* v___x_1689_; 
lean_dec(v_k_1686_);
v___x_1688_ = lean_array_fswap(v_as_1682_, v_i_1683_, v_hi_1685_);
lean_dec(v_hi_1685_);
v___x_1689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1689_, 0, v_i_1683_);
lean_ctor_set(v___x_1689_, 1, v___x_1688_);
return v___x_1689_;
}
else
{
lean_object* v___x_1690_; uint8_t v___x_1691_; 
lean_dec(v_hi_1685_);
v___x_1690_ = lean_array_uget_borrowed(v_as_1682_, v_k_1684_);
v___x_1691_ = lean_string_dec_lt(v___x_1690_, v_pivot_1681_);
if (v___x_1691_ == 0)
{
size_t v___x_1692_; size_t v___x_1693_; 
lean_dec(v_k_1686_);
v___x_1692_ = ((size_t)1ULL);
v___x_1693_ = lean_usize_add(v_k_1684_, v___x_1692_);
v_k_1684_ = v___x_1693_;
goto _start;
}
else
{
lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; size_t v___x_1698_; size_t v___x_1699_; 
v___x_1695_ = lean_array_fswap(v_as_1682_, v_i_1683_, v_k_1686_);
lean_dec(v_k_1686_);
v___x_1696_ = lean_unsigned_to_nat(1u);
v___x_1697_ = lean_nat_add(v_i_1683_, v___x_1696_);
lean_dec(v_i_1683_);
v___x_1698_ = ((size_t)1ULL);
v___x_1699_ = lean_usize_add(v_k_1684_, v___x_1698_);
v_as_1682_ = v___x_1695_;
v_i_1683_ = v___x_1697_;
v_k_1684_ = v___x_1699_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg(lean_object* v_hi_1701_, lean_object* v_pivot_1702_, lean_object* v_as_1703_, lean_object* v_i_1704_, lean_object* v_k_1705_){
_start:
{
uint8_t v___x_1720_; 
v___x_1720_ = lean_is_scalar(v_hi_1701_);
if (v___x_1720_ == 0)
{
goto v___jp_1706_;
}
else
{
uint8_t v___x_1721_; 
v___x_1721_ = lean_is_scalar(v_k_1705_);
if (v___x_1721_ == 0)
{
goto v___jp_1706_;
}
else
{
size_t v___x_1722_; size_t v___x_1723_; lean_object* v___x_1724_; 
v___x_1722_ = lean_usize_of_nat(v_hi_1701_);
v___x_1723_ = lean_usize_of_nat(v_k_1705_);
lean_dec(v_k_1705_);
v___x_1724_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg___usize(v___x_1722_, v_pivot_1702_, v_as_1703_, v_i_1704_, v___x_1723_);
return v___x_1724_;
}
}
v___jp_1706_:
{
uint8_t v___x_1707_; 
v___x_1707_ = lean_nat_dec_lt(v_k_1705_, v_hi_1701_);
if (v___x_1707_ == 0)
{
lean_object* v___x_1708_; lean_object* v___x_1709_; 
lean_dec(v_k_1705_);
v___x_1708_ = lean_array_fswap(v_as_1703_, v_i_1704_, v_hi_1701_);
v___x_1709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1709_, 0, v_i_1704_);
lean_ctor_set(v___x_1709_, 1, v___x_1708_);
return v___x_1709_;
}
else
{
lean_object* v___x_1710_; uint8_t v___x_1711_; 
v___x_1710_ = lean_array_fget_borrowed(v_as_1703_, v_k_1705_);
v___x_1711_ = lean_string_dec_lt(v___x_1710_, v_pivot_1702_);
if (v___x_1711_ == 0)
{
lean_object* v___x_1712_; lean_object* v___x_1713_; 
v___x_1712_ = lean_unsigned_to_nat(1u);
v___x_1713_ = lean_nat_add(v_k_1705_, v___x_1712_);
lean_dec(v_k_1705_);
v_k_1705_ = v___x_1713_;
goto _start;
}
else
{
lean_object* v___x_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; lean_object* v___x_1718_; 
v___x_1715_ = lean_array_fswap(v_as_1703_, v_i_1704_, v_k_1705_);
v___x_1716_ = lean_unsigned_to_nat(1u);
v___x_1717_ = lean_nat_add(v_i_1704_, v___x_1716_);
lean_dec(v_i_1704_);
v___x_1718_ = lean_nat_add(v_k_1705_, v___x_1716_);
lean_dec(v_k_1705_);
v_as_1703_ = v___x_1715_;
v_i_1704_ = v___x_1717_;
v_k_1705_ = v___x_1718_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg___usize___boxed(lean_object* v_hi_1725_, lean_object* v_pivot_1726_, lean_object* v_as_1727_, lean_object* v_i_1728_, lean_object* v_k_1729_){
_start:
{
size_t v_hi_boxed_1730_; size_t v_k_boxed_1731_; lean_object* v_res_1732_; 
v_hi_boxed_1730_ = lean_unbox_usize(v_hi_1725_);
lean_dec(v_hi_1725_);
v_k_boxed_1731_ = lean_unbox_usize(v_k_1729_);
lean_dec(v_k_1729_);
v_res_1732_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg___usize(v_hi_boxed_1730_, v_pivot_1726_, v_as_1727_, v_i_1728_, v_k_boxed_1731_);
lean_dec_ref(v_pivot_1726_);
return v_res_1732_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg___boxed(lean_object* v_hi_1733_, lean_object* v_pivot_1734_, lean_object* v_as_1735_, lean_object* v_i_1736_, lean_object* v_k_1737_){
_start:
{
lean_object* v_res_1738_; 
v_res_1738_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg(v_hi_1733_, v_pivot_1734_, v_as_1735_, v_i_1736_, v_k_1737_);
lean_dec_ref(v_pivot_1734_);
lean_dec(v_hi_1733_);
return v_res_1738_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___redArg(lean_object* v_n_1739_, lean_object* v_as_1740_, lean_object* v_lo_1741_, lean_object* v_hi_1742_){
_start:
{
uint8_t v___x_1743_; 
v___x_1743_ = lean_nat_dec_lt(v_lo_1741_, v_hi_1742_);
if (v___x_1743_ == 0)
{
lean_dec(v_lo_1741_);
return v_as_1740_;
}
else
{
lean_object* v___y_1745_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v_mid_1757_; lean_object* v___y_1759_; lean_object* v___y_1765_; lean_object* v___x_1770_; lean_object* v___x_1771_; uint8_t v___x_1772_; 
v___x_1755_ = lean_nat_add(v_lo_1741_, v_hi_1742_);
v___x_1756_ = lean_unsigned_to_nat(1u);
v_mid_1757_ = lean_nat_shiftr(v___x_1755_, v___x_1756_);
lean_dec(v___x_1755_);
v___x_1770_ = lean_array_fget_borrowed(v_as_1740_, v_mid_1757_);
v___x_1771_ = lean_array_fget_borrowed(v_as_1740_, v_lo_1741_);
v___x_1772_ = lean_string_dec_lt(v___x_1770_, v___x_1771_);
if (v___x_1772_ == 0)
{
v___y_1765_ = v_as_1740_;
goto v___jp_1764_;
}
else
{
lean_object* v___x_1773_; 
v___x_1773_ = lean_array_fswap(v_as_1740_, v_lo_1741_, v_mid_1757_);
v___y_1765_ = v___x_1773_;
goto v___jp_1764_;
}
v___jp_1744_:
{
lean_object* v_pivot_1746_; lean_object* v___x_1747_; lean_object* v_fst_1748_; lean_object* v_snd_1749_; uint8_t v___x_1750_; 
v_pivot_1746_ = lean_array_fget(v___y_1745_, v_hi_1742_);
lean_inc_n(v_lo_1741_, 2);
v___x_1747_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg(v_hi_1742_, v_pivot_1746_, v___y_1745_, v_lo_1741_, v_lo_1741_);
lean_dec(v_pivot_1746_);
v_fst_1748_ = lean_ctor_get(v___x_1747_, 0);
lean_inc(v_fst_1748_);
v_snd_1749_ = lean_ctor_get(v___x_1747_, 1);
lean_inc(v_snd_1749_);
lean_dec_ref(v___x_1747_);
v___x_1750_ = lean_nat_dec_le(v_hi_1742_, v_fst_1748_);
if (v___x_1750_ == 0)
{
lean_object* v___x_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; 
v___x_1751_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___redArg(v_n_1739_, v_snd_1749_, v_lo_1741_, v_fst_1748_);
v___x_1752_ = lean_unsigned_to_nat(1u);
v___x_1753_ = lean_nat_add(v_fst_1748_, v___x_1752_);
lean_dec(v_fst_1748_);
v_as_1740_ = v___x_1751_;
v_lo_1741_ = v___x_1753_;
goto _start;
}
else
{
lean_dec(v_fst_1748_);
lean_dec(v_lo_1741_);
return v_snd_1749_;
}
}
v___jp_1758_:
{
lean_object* v___x_1760_; lean_object* v___x_1761_; uint8_t v___x_1762_; 
v___x_1760_ = lean_array_fget_borrowed(v___y_1759_, v_mid_1757_);
v___x_1761_ = lean_array_fget_borrowed(v___y_1759_, v_hi_1742_);
v___x_1762_ = lean_string_dec_lt(v___x_1760_, v___x_1761_);
if (v___x_1762_ == 0)
{
lean_dec(v_mid_1757_);
v___y_1745_ = v___y_1759_;
goto v___jp_1744_;
}
else
{
lean_object* v___x_1763_; 
v___x_1763_ = lean_array_fswap(v___y_1759_, v_mid_1757_, v_hi_1742_);
lean_dec(v_mid_1757_);
v___y_1745_ = v___x_1763_;
goto v___jp_1744_;
}
}
v___jp_1764_:
{
lean_object* v___x_1766_; lean_object* v___x_1767_; uint8_t v___x_1768_; 
v___x_1766_ = lean_array_fget_borrowed(v___y_1765_, v_hi_1742_);
v___x_1767_ = lean_array_fget_borrowed(v___y_1765_, v_lo_1741_);
v___x_1768_ = lean_string_dec_lt(v___x_1766_, v___x_1767_);
if (v___x_1768_ == 0)
{
v___y_1759_ = v___y_1765_;
goto v___jp_1758_;
}
else
{
lean_object* v___x_1769_; 
v___x_1769_ = lean_array_fswap(v___y_1765_, v_lo_1741_, v_hi_1742_);
v___y_1759_ = v___x_1769_;
goto v___jp_1758_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___redArg___boxed(lean_object* v_n_1774_, lean_object* v_as_1775_, lean_object* v_lo_1776_, lean_object* v_hi_1777_){
_start:
{
lean_object* v_res_1778_; 
v_res_1778_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___redArg(v_n_1774_, v_as_1775_, v_lo_1776_, v_hi_1777_);
lean_dec(v_hi_1777_);
lean_dec(v_n_1774_);
return v_res_1778_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply(uint8_t v_mode_1779_, lean_object* v_msgs_1780_){
_start:
{
if (v_mode_1779_ == 0)
{
return v_msgs_1780_;
}
else
{
lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; uint8_t v___x_1784_; 
v___x_1781_ = lean_array_mk(v_msgs_1780_);
v___x_1782_ = lean_array_get_size(v___x_1781_);
v___x_1783_ = lean_unsigned_to_nat(0u);
v___x_1784_ = lean_nat_dec_eq(v___x_1782_, v___x_1783_);
if (v___x_1784_ == 0)
{
lean_object* v___y_1786_; lean_object* v___y_1787_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___y_1793_; uint8_t v___x_1795_; 
v___x_1790_ = lean_unsigned_to_nat(1u);
v___x_1791_ = lean_nat_sub(v___x_1782_, v___x_1790_);
v___x_1795_ = lean_nat_dec_le(v___x_1783_, v___x_1791_);
if (v___x_1795_ == 0)
{
lean_inc(v___x_1791_);
v___y_1793_ = v___x_1791_;
goto v___jp_1792_;
}
else
{
v___y_1793_ = v___x_1783_;
goto v___jp_1792_;
}
v___jp_1785_:
{
lean_object* v___x_1788_; lean_object* v___x_1789_; 
v___x_1788_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___redArg(v___x_1782_, v___x_1781_, v___y_1786_, v___y_1787_);
lean_dec(v___y_1787_);
v___x_1789_ = lean_array_to_list(v___x_1788_);
return v___x_1789_;
}
v___jp_1792_:
{
uint8_t v___x_1794_; 
v___x_1794_ = lean_nat_dec_le(v___y_1793_, v___x_1791_);
if (v___x_1794_ == 0)
{
lean_dec(v___x_1791_);
lean_inc(v___y_1793_);
v___y_1786_ = v___y_1793_;
v___y_1787_ = v___y_1793_;
goto v___jp_1785_;
}
else
{
v___y_1786_ = v___y_1793_;
v___y_1787_ = v___x_1791_;
goto v___jp_1785_;
}
}
}
else
{
lean_object* v___x_1796_; 
v___x_1796_ = lean_array_to_list(v___x_1781_);
return v___x_1796_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply___boxed(lean_object* v_mode_1797_, lean_object* v_msgs_1798_){
_start:
{
uint8_t v_mode_boxed_1799_; lean_object* v_res_1800_; 
v_mode_boxed_1799_ = lean_unbox(v_mode_1797_);
v_res_1800_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply(v_mode_boxed_1799_, v_msgs_1798_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0(lean_object* v_n_1801_, lean_object* v_as_1802_, lean_object* v_lo_1803_, lean_object* v_hi_1804_, lean_object* v_w_1805_, lean_object* v_hlo_1806_, lean_object* v_hhi_1807_){
_start:
{
lean_object* v___x_1808_; 
v___x_1808_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___redArg(v_n_1801_, v_as_1802_, v_lo_1803_, v_hi_1804_);
return v___x_1808_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0___boxed(lean_object* v_n_1809_, lean_object* v_as_1810_, lean_object* v_lo_1811_, lean_object* v_hi_1812_, lean_object* v_w_1813_, lean_object* v_hlo_1814_, lean_object* v_hhi_1815_){
_start:
{
lean_object* v_res_1816_; 
v_res_1816_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0(v_n_1809_, v_as_1810_, v_lo_1811_, v_hi_1812_, v_w_1813_, v_hlo_1814_, v_hhi_1815_);
lean_dec(v_hi_1812_);
lean_dec(v_n_1809_);
return v_res_1816_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0(lean_object* v_n_1817_, lean_object* v_lo_1818_, lean_object* v_hi_1819_, lean_object* v_hhi_1820_, lean_object* v_pivot_1821_, lean_object* v_as_1822_, lean_object* v_i_1823_, lean_object* v_k_1824_, lean_object* v_ilo_1825_, lean_object* v_ik_1826_, lean_object* v_w_1827_){
_start:
{
lean_object* v___x_1828_; 
v___x_1828_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___redArg(v_hi_1819_, v_pivot_1821_, v_as_1822_, v_i_1823_, v_k_1824_);
return v___x_1828_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0___boxed(lean_object* v_n_1829_, lean_object* v_lo_1830_, lean_object* v_hi_1831_, lean_object* v_hhi_1832_, lean_object* v_pivot_1833_, lean_object* v_as_1834_, lean_object* v_i_1835_, lean_object* v_k_1836_, lean_object* v_ilo_1837_, lean_object* v_ik_1838_, lean_object* v_w_1839_){
_start:
{
lean_object* v_res_1840_; 
v_res_1840_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply_spec__0_spec__0(v_n_1829_, v_lo_1830_, v_hi_1831_, v_hhi_1832_, v_pivot_1833_, v_as_1834_, v_i_1835_, v_k_1836_, v_ilo_1837_, v_ik_1838_, v_w_1839_);
lean_dec_ref(v_pivot_1833_);
lean_dec(v_hi_1831_);
lean_dec(v_lo_1830_);
lean_dec(v_n_1829_);
return v_res_1840_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__0(lean_object* v_as_1841_, size_t v_i_1842_, size_t v_stop_1843_, lean_object* v_b_1844_){
_start:
{
uint8_t v___x_1845_; 
v___x_1845_ = lean_usize_dec_eq(v_i_1842_, v_stop_1843_);
if (v___x_1845_ == 0)
{
lean_object* v___x_1846_; lean_object* v_diagnostics_1847_; lean_object* v_msgLog_1848_; lean_object* v___x_1849_; size_t v___x_1850_; size_t v___x_1851_; 
v___x_1846_ = lean_array_uget_borrowed(v_as_1841_, v_i_1842_);
v_diagnostics_1847_ = lean_ctor_get(v___x_1846_, 1);
v_msgLog_1848_ = lean_ctor_get(v_diagnostics_1847_, 0);
lean_inc_ref(v_msgLog_1848_);
v___x_1849_ = l_Lean_MessageLog_append(v_b_1844_, v_msgLog_1848_);
v___x_1850_ = ((size_t)1ULL);
v___x_1851_ = lean_usize_add(v_i_1842_, v___x_1850_);
v_i_1842_ = v___x_1851_;
v_b_1844_ = v___x_1849_;
goto _start;
}
else
{
return v_b_1844_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__0___boxed(lean_object* v_as_1853_, lean_object* v_i_1854_, lean_object* v_stop_1855_, lean_object* v_b_1856_){
_start:
{
size_t v_i_boxed_1857_; size_t v_stop_boxed_1858_; lean_object* v_res_1859_; 
v_i_boxed_1857_ = lean_unbox_usize(v_i_1854_);
lean_dec(v_i_1854_);
v_stop_boxed_1858_ = lean_unbox_usize(v_stop_1855_);
lean_dec(v_stop_1855_);
v_res_1859_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__0(v_as_1853_, v_i_boxed_1857_, v_stop_boxed_1858_, v_b_1856_);
lean_dec_ref(v_as_1853_);
return v_res_1859_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__1(lean_object* v_as_1860_, size_t v_i_1861_, size_t v_stop_1862_, lean_object* v_b_1863_){
_start:
{
uint8_t v___x_1864_; 
v___x_1864_ = lean_usize_dec_eq(v_i_1861_, v_stop_1862_);
if (v___x_1864_ == 0)
{
lean_object* v___y_1866_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; uint8_t v___x_1876_; 
v___x_1870_ = lean_array_uget_borrowed(v_as_1860_, v_i_1861_);
v___x_1871_ = l_Lean_MessageLog_empty;
lean_inc(v___x_1870_);
v___x_1872_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_1870_);
v___x_1873_ = l_Lean_Language_SnapshotTree_getAll(v___x_1872_);
v___x_1874_ = lean_unsigned_to_nat(0u);
v___x_1875_ = lean_array_get_size(v___x_1873_);
v___x_1876_ = lean_nat_dec_lt(v___x_1874_, v___x_1875_);
if (v___x_1876_ == 0)
{
lean_object* v___x_1877_; 
lean_dec_ref(v___x_1873_);
v___x_1877_ = l_Lean_MessageLog_append(v_b_1863_, v___x_1871_);
v___y_1866_ = v___x_1877_;
goto v___jp_1865_;
}
else
{
size_t v___x_1878_; size_t v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; 
v___x_1878_ = ((size_t)0ULL);
v___x_1879_ = lean_usize_of_nat(v___x_1875_);
v___x_1880_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__0(v___x_1873_, v___x_1878_, v___x_1879_, v___x_1871_);
lean_dec_ref(v___x_1873_);
v___x_1881_ = l_Lean_MessageLog_append(v_b_1863_, v___x_1880_);
v___y_1866_ = v___x_1881_;
goto v___jp_1865_;
}
v___jp_1865_:
{
size_t v___x_1867_; size_t v___x_1868_; 
v___x_1867_ = ((size_t)1ULL);
v___x_1868_ = lean_usize_add(v_i_1861_, v___x_1867_);
v_i_1861_ = v___x_1868_;
v_b_1863_ = v___y_1866_;
goto _start;
}
}
else
{
return v_b_1863_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__1___boxed(lean_object* v_as_1882_, lean_object* v_i_1883_, lean_object* v_stop_1884_, lean_object* v_b_1885_){
_start:
{
size_t v_i_boxed_1886_; size_t v_stop_boxed_1887_; lean_object* v_res_1888_; 
v_i_boxed_1886_ = lean_unbox_usize(v_i_1883_);
lean_dec(v_i_1883_);
v_stop_boxed_1887_ = lean_unbox_usize(v_stop_1884_);
lean_dec(v_stop_1884_);
v_res_1888_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__1(v_as_1882_, v_i_boxed_1886_, v_stop_boxed_1887_, v_b_1885_);
lean_dec_ref(v_as_1882_);
return v_res_1888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages(lean_object* v_cmd_1891_, lean_object* v_a_1892_, lean_object* v_a_1893_){
_start:
{
lean_object* v_fileName_1895_; lean_object* v_fileMap_1896_; lean_object* v_currRecDepth_1897_; lean_object* v_cmdPos_1898_; lean_object* v_macroStack_1899_; lean_object* v_quotContext_x3f_1900_; lean_object* v_currMacroScope_1901_; lean_object* v_ref_1902_; lean_object* v_cancelTk_x3f_1903_; uint8_t v_suppressElabErrors_1904_; uint8_t v_checkDeprecated_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; 
v_fileName_1895_ = lean_ctor_get(v_a_1892_, 0);
v_fileMap_1896_ = lean_ctor_get(v_a_1892_, 1);
v_currRecDepth_1897_ = lean_ctor_get(v_a_1892_, 2);
v_cmdPos_1898_ = lean_ctor_get(v_a_1892_, 3);
v_macroStack_1899_ = lean_ctor_get(v_a_1892_, 4);
v_quotContext_x3f_1900_ = lean_ctor_get(v_a_1892_, 5);
v_currMacroScope_1901_ = lean_ctor_get(v_a_1892_, 6);
v_ref_1902_ = lean_ctor_get(v_a_1892_, 7);
v_cancelTk_x3f_1903_ = lean_ctor_get(v_a_1892_, 9);
v_suppressElabErrors_1904_ = lean_ctor_get_uint8(v_a_1892_, sizeof(void*)*10);
v_checkDeprecated_1905_ = lean_ctor_get_uint8(v_a_1892_, sizeof(void*)*10 + 1);
v___x_1906_ = lean_box(0);
lean_inc(v_cancelTk_x3f_1903_);
lean_inc(v_ref_1902_);
lean_inc(v_currMacroScope_1901_);
lean_inc(v_quotContext_x3f_1900_);
lean_inc(v_macroStack_1899_);
lean_inc(v_cmdPos_1898_);
lean_inc(v_currRecDepth_1897_);
lean_inc_ref(v_fileMap_1896_);
lean_inc_ref(v_fileName_1895_);
v___x_1907_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_1907_, 0, v_fileName_1895_);
lean_ctor_set(v___x_1907_, 1, v_fileMap_1896_);
lean_ctor_set(v___x_1907_, 2, v_currRecDepth_1897_);
lean_ctor_set(v___x_1907_, 3, v_cmdPos_1898_);
lean_ctor_set(v___x_1907_, 4, v_macroStack_1899_);
lean_ctor_set(v___x_1907_, 5, v_quotContext_x3f_1900_);
lean_ctor_set(v___x_1907_, 6, v_currMacroScope_1901_);
lean_ctor_set(v___x_1907_, 7, v_ref_1902_);
lean_ctor_set(v___x_1907_, 8, v___x_1906_);
lean_ctor_set(v___x_1907_, 9, v_cancelTk_x3f_1903_);
lean_ctor_set_uint8(v___x_1907_, sizeof(void*)*10, v_suppressElabErrors_1904_);
lean_ctor_set_uint8(v___x_1907_, sizeof(void*)*10 + 1, v_checkDeprecated_1905_);
v___x_1908_ = l_Lean_Elab_Command_elabCommandTopLevel(v_cmd_1891_, v___x_1907_, v_a_1893_);
lean_dec_ref_known(v___x_1907_, 10);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v___x_1910_; uint8_t v_isShared_1911_; uint8_t v_isSharedCheck_1952_; 
v_isSharedCheck_1952_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1952_ == 0)
{
lean_object* v_unused_1953_; 
v_unused_1953_ = lean_ctor_get(v___x_1908_, 0);
lean_dec(v_unused_1953_);
v___x_1910_ = v___x_1908_;
v_isShared_1911_ = v_isSharedCheck_1952_;
goto v_resetjp_1909_;
}
else
{
lean_dec(v___x_1908_);
v___x_1910_ = lean_box(0);
v_isShared_1911_ = v_isSharedCheck_1952_;
goto v_resetjp_1909_;
}
v_resetjp_1909_:
{
lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v_messages_1914_; lean_object* v_snapshotTasks_1915_; lean_object* v___y_1917_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; uint8_t v___x_1948_; 
v___x_1912_ = lean_st_ref_get(v_a_1893_);
v___x_1913_ = lean_st_ref_get(v_a_1893_);
v_messages_1914_ = lean_ctor_get(v___x_1912_, 1);
lean_inc_ref(v_messages_1914_);
lean_dec(v___x_1912_);
v_snapshotTasks_1915_ = lean_ctor_get(v___x_1913_, 10);
lean_inc_ref(v_snapshotTasks_1915_);
lean_dec(v___x_1913_);
v___x_1945_ = l_Lean_MessageLog_empty;
v___x_1946_ = lean_unsigned_to_nat(0u);
v___x_1947_ = lean_array_get_size(v_snapshotTasks_1915_);
v___x_1948_ = lean_nat_dec_lt(v___x_1946_, v___x_1947_);
if (v___x_1948_ == 0)
{
lean_dec_ref(v_snapshotTasks_1915_);
v___y_1917_ = v___x_1945_;
goto v___jp_1916_;
}
else
{
size_t v___x_1949_; size_t v___x_1950_; lean_object* v___x_1951_; 
v___x_1949_ = ((size_t)0ULL);
v___x_1950_ = lean_usize_of_nat(v___x_1947_);
v___x_1951_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages_spec__1(v_snapshotTasks_1915_, v___x_1949_, v___x_1950_, v___x_1945_);
lean_dec_ref(v_snapshotTasks_1915_);
v___y_1917_ = v___x_1951_;
goto v___jp_1916_;
}
v___jp_1916_:
{
lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v_env_1920_; lean_object* v_messages_1921_; lean_object* v_scopes_1922_; lean_object* v_usedQuotCtxts_1923_; lean_object* v_nextMacroScope_1924_; lean_object* v_maxRecDepth_1925_; lean_object* v_ngen_1926_; lean_object* v_auxDeclNGen_1927_; lean_object* v_infoState_1928_; lean_object* v_traceState_1929_; lean_object* v_prevLinterStates_1930_; lean_object* v_codeQualityEntryTasks_1931_; lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_1943_; 
v___x_1918_ = l_Lean_MessageLog_append(v_messages_1914_, v___y_1917_);
v___x_1919_ = lean_st_ref_take(v_a_1893_);
v_env_1920_ = lean_ctor_get(v___x_1919_, 0);
v_messages_1921_ = lean_ctor_get(v___x_1919_, 1);
v_scopes_1922_ = lean_ctor_get(v___x_1919_, 2);
v_usedQuotCtxts_1923_ = lean_ctor_get(v___x_1919_, 3);
v_nextMacroScope_1924_ = lean_ctor_get(v___x_1919_, 4);
v_maxRecDepth_1925_ = lean_ctor_get(v___x_1919_, 5);
v_ngen_1926_ = lean_ctor_get(v___x_1919_, 6);
v_auxDeclNGen_1927_ = lean_ctor_get(v___x_1919_, 7);
v_infoState_1928_ = lean_ctor_get(v___x_1919_, 8);
v_traceState_1929_ = lean_ctor_get(v___x_1919_, 9);
v_prevLinterStates_1930_ = lean_ctor_get(v___x_1919_, 11);
v_codeQualityEntryTasks_1931_ = lean_ctor_get(v___x_1919_, 12);
v_isSharedCheck_1943_ = !lean_is_exclusive(v___x_1919_);
if (v_isSharedCheck_1943_ == 0)
{
lean_object* v_unused_1944_; 
v_unused_1944_ = lean_ctor_get(v___x_1919_, 10);
lean_dec(v_unused_1944_);
v___x_1933_ = v___x_1919_;
v_isShared_1934_ = v_isSharedCheck_1943_;
goto v_resetjp_1932_;
}
else
{
lean_inc(v_codeQualityEntryTasks_1931_);
lean_inc(v_prevLinterStates_1930_);
lean_inc(v_traceState_1929_);
lean_inc(v_infoState_1928_);
lean_inc(v_auxDeclNGen_1927_);
lean_inc(v_ngen_1926_);
lean_inc(v_maxRecDepth_1925_);
lean_inc(v_nextMacroScope_1924_);
lean_inc(v_usedQuotCtxts_1923_);
lean_inc(v_scopes_1922_);
lean_inc(v_messages_1921_);
lean_inc(v_env_1920_);
lean_dec(v___x_1919_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_1943_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v___x_1935_; lean_object* v___x_1937_; 
v___x_1935_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages___closed__0));
if (v_isShared_1934_ == 0)
{
lean_ctor_set(v___x_1933_, 10, v___x_1935_);
v___x_1937_ = v___x_1933_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1942_; 
v_reuseFailAlloc_1942_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_1942_, 0, v_env_1920_);
lean_ctor_set(v_reuseFailAlloc_1942_, 1, v_messages_1921_);
lean_ctor_set(v_reuseFailAlloc_1942_, 2, v_scopes_1922_);
lean_ctor_set(v_reuseFailAlloc_1942_, 3, v_usedQuotCtxts_1923_);
lean_ctor_set(v_reuseFailAlloc_1942_, 4, v_nextMacroScope_1924_);
lean_ctor_set(v_reuseFailAlloc_1942_, 5, v_maxRecDepth_1925_);
lean_ctor_set(v_reuseFailAlloc_1942_, 6, v_ngen_1926_);
lean_ctor_set(v_reuseFailAlloc_1942_, 7, v_auxDeclNGen_1927_);
lean_ctor_set(v_reuseFailAlloc_1942_, 8, v_infoState_1928_);
lean_ctor_set(v_reuseFailAlloc_1942_, 9, v_traceState_1929_);
lean_ctor_set(v_reuseFailAlloc_1942_, 10, v___x_1935_);
lean_ctor_set(v_reuseFailAlloc_1942_, 11, v_prevLinterStates_1930_);
lean_ctor_set(v_reuseFailAlloc_1942_, 12, v_codeQualityEntryTasks_1931_);
v___x_1937_ = v_reuseFailAlloc_1942_;
goto v_reusejp_1936_;
}
v_reusejp_1936_:
{
lean_object* v___x_1938_; lean_object* v___x_1940_; 
v___x_1938_ = lean_st_ref_put(v_a_1893_, v___x_1937_);
if (v_isShared_1911_ == 0)
{
lean_ctor_set(v___x_1910_, 0, v___x_1918_);
v___x_1940_ = v___x_1910_;
goto v_reusejp_1939_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v___x_1918_);
v___x_1940_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1939_;
}
v_reusejp_1939_:
{
return v___x_1940_;
}
}
}
}
}
}
else
{
lean_object* v_a_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1961_; 
v_a_1954_ = lean_ctor_get(v___x_1908_, 0);
v_isSharedCheck_1961_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1961_ == 0)
{
v___x_1956_ = v___x_1908_;
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_a_1954_);
lean_dec(v___x_1908_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1961_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1959_; 
if (v_isShared_1957_ == 0)
{
v___x_1959_ = v___x_1956_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1960_; 
v_reuseFailAlloc_1960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1960_, 0, v_a_1954_);
v___x_1959_ = v_reuseFailAlloc_1960_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
return v___x_1959_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages___boxed(lean_object* v_cmd_1962_, lean_object* v_a_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_){
_start:
{
lean_object* v_res_1966_; 
v_res_1966_ = l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages(v_cmd_1962_, v_a_1963_, v_a_1964_);
lean_dec(v_a_1964_);
lean_dec_ref(v_a_1963_);
return v_res_1966_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__4(lean_object* v_opts_1967_, lean_object* v_opt_1968_){
_start:
{
lean_object* v_name_1969_; lean_object* v_defValue_1970_; lean_object* v_map_1971_; lean_object* v___x_1972_; 
v_name_1969_ = lean_ctor_get(v_opt_1968_, 0);
v_defValue_1970_ = lean_ctor_get(v_opt_1968_, 1);
v_map_1971_ = lean_ctor_get(v_opts_1967_, 0);
v___x_1972_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1971_, v_name_1969_);
if (lean_obj_tag(v___x_1972_) == 0)
{
uint8_t v___x_1973_; 
v___x_1973_ = lean_unbox(v_defValue_1970_);
return v___x_1973_;
}
else
{
lean_object* v_val_1974_; 
v_val_1974_ = lean_ctor_get(v___x_1972_, 0);
lean_inc(v_val_1974_);
lean_dec_ref_known(v___x_1972_, 1);
if (lean_obj_tag(v_val_1974_) == 1)
{
uint8_t v_v_1975_; 
v_v_1975_ = lean_ctor_get_uint8(v_val_1974_, 0);
lean_dec_ref_known(v_val_1974_, 0);
return v_v_1975_;
}
else
{
uint8_t v___x_1976_; 
lean_dec(v_val_1974_);
v___x_1976_ = lean_unbox(v_defValue_1970_);
return v___x_1976_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__4___boxed(lean_object* v_opts_1977_, lean_object* v_opt_1978_){
_start:
{
uint8_t v_res_1979_; lean_object* v_r_1980_; 
v_res_1979_ = l_Lean_Option_get___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__4(v_opts_1977_, v_opt_1978_);
lean_dec_ref(v_opt_1978_);
lean_dec_ref(v_opts_1977_);
v_r_1980_ = lean_box(v_res_1979_);
return v_r_1980_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg(){
_start:
{
lean_object* v___x_1984_; 
v___x_1984_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg___closed__0));
return v___x_1984_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg___boxed(lean_object* v___dummy_1985_){
_start:
{
lean_object* v_res_1986_; 
v_res_1986_ = l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg();
return v_res_1986_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0(void){
_start:
{
lean_object* v___x_1987_; 
v___x_1987_ = l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___redArg();
return v___x_1987_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5(lean_object* v_s_1988_){
_start:
{
lean_object* v___x_1989_; 
v___x_1989_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0, &l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0);
return v___x_1989_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___boxed(lean_object* v_s_1990_){
_start:
{
lean_object* v_res_1991_; 
v_res_1991_ = l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5(v_s_1990_);
lean_dec_ref(v_s_1990_);
return v_res_1991_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0(void){
_start:
{
lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___x_1992_ = lean_box(1);
v___x_1993_ = l_Lean_MessageData_ofFormat(v___x_1992_);
return v___x_1993_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__3(void){
_start:
{
lean_object* v___x_1997_; lean_object* v___x_1998_; 
v___x_1997_ = ((lean_object*)(l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__2));
v___x_1998_ = l_Lean_MessageData_ofFormat(v___x_1997_);
return v___x_1998_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46(lean_object* v_x_1999_, lean_object* v_x_2000_){
_start:
{
if (lean_obj_tag(v_x_2000_) == 0)
{
return v_x_1999_;
}
else
{
lean_object* v_head_2001_; lean_object* v_tail_2002_; lean_object* v___x_2004_; uint8_t v_isShared_2005_; uint8_t v_isSharedCheck_2024_; 
v_head_2001_ = lean_ctor_get(v_x_2000_, 0);
v_tail_2002_ = lean_ctor_get(v_x_2000_, 1);
v_isSharedCheck_2024_ = !lean_is_exclusive(v_x_2000_);
if (v_isSharedCheck_2024_ == 0)
{
v___x_2004_ = v_x_2000_;
v_isShared_2005_ = v_isSharedCheck_2024_;
goto v_resetjp_2003_;
}
else
{
lean_inc(v_tail_2002_);
lean_inc(v_head_2001_);
lean_dec(v_x_2000_);
v___x_2004_ = lean_box(0);
v_isShared_2005_ = v_isSharedCheck_2024_;
goto v_resetjp_2003_;
}
v_resetjp_2003_:
{
lean_object* v_before_2006_; lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2022_; 
v_before_2006_ = lean_ctor_get(v_head_2001_, 0);
v_isSharedCheck_2022_ = !lean_is_exclusive(v_head_2001_);
if (v_isSharedCheck_2022_ == 0)
{
lean_object* v_unused_2023_; 
v_unused_2023_ = lean_ctor_get(v_head_2001_, 1);
lean_dec(v_unused_2023_);
v___x_2008_ = v_head_2001_;
v_isShared_2009_ = v_isSharedCheck_2022_;
goto v_resetjp_2007_;
}
else
{
lean_inc(v_before_2006_);
lean_dec(v_head_2001_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2022_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v___x_2010_; lean_object* v___x_2012_; 
v___x_2010_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0);
if (v_isShared_2009_ == 0)
{
lean_ctor_set_tag(v___x_2008_, 7);
lean_ctor_set(v___x_2008_, 1, v___x_2010_);
lean_ctor_set(v___x_2008_, 0, v_x_1999_);
v___x_2012_ = v___x_2008_;
goto v_reusejp_2011_;
}
else
{
lean_object* v_reuseFailAlloc_2021_; 
v_reuseFailAlloc_2021_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2021_, 0, v_x_1999_);
lean_ctor_set(v_reuseFailAlloc_2021_, 1, v___x_2010_);
v___x_2012_ = v_reuseFailAlloc_2021_;
goto v_reusejp_2011_;
}
v_reusejp_2011_:
{
lean_object* v___x_2013_; lean_object* v___x_2015_; 
v___x_2013_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__3, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__3_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__3);
if (v_isShared_2005_ == 0)
{
lean_ctor_set_tag(v___x_2004_, 7);
lean_ctor_set(v___x_2004_, 1, v___x_2013_);
lean_ctor_set(v___x_2004_, 0, v___x_2012_);
v___x_2015_ = v___x_2004_;
goto v_reusejp_2014_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v___x_2012_);
lean_ctor_set(v_reuseFailAlloc_2020_, 1, v___x_2013_);
v___x_2015_ = v_reuseFailAlloc_2020_;
goto v_reusejp_2014_;
}
v_reusejp_2014_:
{
lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; 
v___x_2016_ = l_Lean_MessageData_ofSyntax(v_before_2006_);
v___x_2017_ = l_Lean_indentD(v___x_2016_);
v___x_2018_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2018_, 0, v___x_2015_);
lean_ctor_set(v___x_2018_, 1, v___x_2017_);
v_x_1999_ = v___x_2018_;
v_x_2000_ = v_tail_2002_;
goto _start;
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__2(void){
_start:
{
lean_object* v___x_2028_; lean_object* v___x_2029_; 
v___x_2028_ = ((lean_object*)(l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__1));
v___x_2029_ = l_Lean_MessageData_ofFormat(v___x_2028_);
return v___x_2029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg(lean_object* v_msgData_2030_, lean_object* v_macroStack_2031_, lean_object* v___y_2032_){
_start:
{
lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v_scopes_2036_; lean_object* v___x_2037_; lean_object* v_opts_2038_; lean_object* v___x_2039_; uint8_t v___x_2040_; 
v___x_2034_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_2035_ = lean_st_ref_get(v___y_2032_);
v_scopes_2036_ = lean_ctor_get(v___x_2035_, 2);
lean_inc(v_scopes_2036_);
lean_dec(v___x_2035_);
v___x_2037_ = l_List_head_x21___redArg(v___x_2034_, v_scopes_2036_);
lean_dec(v_scopes_2036_);
v_opts_2038_ = lean_ctor_get(v___x_2037_, 1);
lean_inc_ref(v_opts_2038_);
lean_dec(v___x_2037_);
v___x_2039_ = l_Lean_Elab_pp_macroStack;
v___x_2040_ = l_Lean_Option_get___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__4(v_opts_2038_, v___x_2039_);
lean_dec_ref(v_opts_2038_);
if (v___x_2040_ == 0)
{
lean_object* v___x_2041_; 
lean_dec(v_macroStack_2031_);
v___x_2041_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2041_, 0, v_msgData_2030_);
return v___x_2041_;
}
else
{
if (lean_obj_tag(v_macroStack_2031_) == 0)
{
lean_object* v___x_2042_; 
v___x_2042_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2042_, 0, v_msgData_2030_);
return v___x_2042_;
}
else
{
lean_object* v_head_2043_; lean_object* v_after_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2059_; 
v_head_2043_ = lean_ctor_get(v_macroStack_2031_, 0);
lean_inc(v_head_2043_);
v_after_2044_ = lean_ctor_get(v_head_2043_, 1);
v_isSharedCheck_2059_ = !lean_is_exclusive(v_head_2043_);
if (v_isSharedCheck_2059_ == 0)
{
lean_object* v_unused_2060_; 
v_unused_2060_ = lean_ctor_get(v_head_2043_, 0);
lean_dec(v_unused_2060_);
v___x_2046_ = v_head_2043_;
v_isShared_2047_ = v_isSharedCheck_2059_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_after_2044_);
lean_dec(v_head_2043_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2059_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v___x_2048_; lean_object* v___x_2050_; 
v___x_2048_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46___closed__0);
if (v_isShared_2047_ == 0)
{
lean_ctor_set_tag(v___x_2046_, 7);
lean_ctor_set(v___x_2046_, 1, v___x_2048_);
lean_ctor_set(v___x_2046_, 0, v_msgData_2030_);
v___x_2050_ = v___x_2046_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2058_; 
v_reuseFailAlloc_2058_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2058_, 0, v_msgData_2030_);
lean_ctor_set(v_reuseFailAlloc_2058_, 1, v___x_2048_);
v___x_2050_ = v_reuseFailAlloc_2058_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v_msgData_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; 
v___x_2051_ = lean_obj_once(&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__2, &l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__2_once, _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___closed__2);
v___x_2052_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2052_, 0, v___x_2050_);
lean_ctor_set(v___x_2052_, 1, v___x_2051_);
v___x_2053_ = l_Lean_MessageData_ofSyntax(v_after_2044_);
v___x_2054_ = l_Lean_indentD(v___x_2053_);
v_msgData_2055_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_msgData_2055_, 0, v___x_2052_);
lean_ctor_set(v_msgData_2055_, 1, v___x_2054_);
v___x_2056_ = l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40_spec__46(v_msgData_2055_, v_macroStack_2031_);
v___x_2057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2057_, 0, v___x_2056_);
return v___x_2057_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg___boxed(lean_object* v_msgData_2061_, lean_object* v_macroStack_2062_, lean_object* v___y_2063_, lean_object* v___y_2064_){
_start:
{
lean_object* v_res_2065_; 
v_res_2065_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg(v_msgData_2061_, v_macroStack_2062_, v___y_2063_);
lean_dec(v___y_2063_);
return v_res_2065_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_2066_; 
v___x_2066_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2066_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1(void){
_start:
{
lean_object* v___x_2067_; lean_object* v___x_2068_; 
v___x_2067_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__0);
v___x_2068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2068_, 0, v___x_2067_);
return v___x_2068_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__2(void){
_start:
{
lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; 
v___x_2069_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1);
v___x_2070_ = lean_unsigned_to_nat(0u);
v___x_2071_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2071_, 0, v___x_2070_);
lean_ctor_set(v___x_2071_, 1, v___x_2070_);
lean_ctor_set(v___x_2071_, 2, v___x_2070_);
lean_ctor_set(v___x_2071_, 3, v___x_2070_);
lean_ctor_set(v___x_2071_, 4, v___x_2069_);
lean_ctor_set(v___x_2071_, 5, v___x_2069_);
lean_ctor_set(v___x_2071_, 6, v___x_2069_);
lean_ctor_set(v___x_2071_, 7, v___x_2069_);
lean_ctor_set(v___x_2071_, 8, v___x_2069_);
lean_ctor_set(v___x_2071_, 9, v___x_2069_);
lean_ctor_set(v___x_2071_, 10, v___x_2069_);
return v___x_2071_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__3(void){
_start:
{
lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; 
v___x_2072_ = lean_unsigned_to_nat(32u);
v___x_2073_ = lean_mk_empty_array_with_capacity(v___x_2072_);
v___x_2074_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2073_);
return v___x_2074_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__4(void){
_start:
{
size_t v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; 
v___x_2075_ = ((size_t)5ULL);
v___x_2076_ = lean_unsigned_to_nat(0u);
v___x_2077_ = lean_unsigned_to_nat(32u);
v___x_2078_ = lean_mk_empty_array_with_capacity(v___x_2077_);
v___x_2079_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__3);
v___x_2080_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2080_, 0, v___x_2079_);
lean_ctor_set(v___x_2080_, 1, v___x_2078_);
lean_ctor_set(v___x_2080_, 2, v___x_2076_);
lean_ctor_set(v___x_2080_, 3, v___x_2076_);
lean_ctor_set_usize(v___x_2080_, 4, v___x_2075_);
return v___x_2080_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__5(void){
_start:
{
lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2081_ = lean_box(1);
v___x_2082_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__4);
v___x_2083_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__1);
v___x_2084_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2083_);
lean_ctor_set(v___x_2084_, 1, v___x_2082_);
lean_ctor_set(v___x_2084_, 2, v___x_2081_);
return v___x_2084_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg(lean_object* v_msgData_2085_, lean_object* v___y_2086_){
_start:
{
lean_object* v___x_2088_; lean_object* v_env_2089_; uint8_t v___x_2090_; lean_object* v_env_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v_scopes_2094_; lean_object* v___x_2095_; lean_object* v_opts_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; 
v___x_2088_ = lean_st_ref_get(v___y_2086_);
v_env_2089_ = lean_ctor_get(v___x_2088_, 0);
lean_inc_ref(v_env_2089_);
lean_dec(v___x_2088_);
v___x_2090_ = 0;
v_env_2091_ = l_Lean_Environment_setRecordingDeps(v_env_2089_, v___x_2090_);
v___x_2092_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_2093_ = lean_st_ref_get(v___y_2086_);
v_scopes_2094_ = lean_ctor_get(v___x_2093_, 2);
lean_inc(v_scopes_2094_);
lean_dec(v___x_2093_);
v___x_2095_ = l_List_head_x21___redArg(v___x_2092_, v_scopes_2094_);
lean_dec(v_scopes_2094_);
v_opts_2096_ = lean_ctor_get(v___x_2095_, 1);
lean_inc_ref(v_opts_2096_);
lean_dec(v___x_2095_);
v___x_2097_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__2);
v___x_2098_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___closed__5);
v___x_2099_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2099_, 0, v_env_2091_);
lean_ctor_set(v___x_2099_, 1, v___x_2097_);
lean_ctor_set(v___x_2099_, 2, v___x_2098_);
lean_ctor_set(v___x_2099_, 3, v_opts_2096_);
v___x_2100_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2100_, 0, v___x_2099_);
lean_ctor_set(v___x_2100_, 1, v_msgData_2085_);
v___x_2101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2101_, 0, v___x_2100_);
return v___x_2101_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg___boxed(lean_object* v_msgData_2102_, lean_object* v___y_2103_, lean_object* v___y_2104_){
_start:
{
lean_object* v_res_2105_; 
v_res_2105_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg(v_msgData_2102_, v___y_2103_);
lean_dec(v___y_2103_);
return v_res_2105_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___redArg(lean_object* v_msg_2106_, lean_object* v___y_2107_, lean_object* v___y_2108_){
_start:
{
lean_object* v___x_2110_; 
v___x_2110_ = l_Lean_Elab_Command_getRef___redArg(v___y_2107_);
if (lean_obj_tag(v___x_2110_) == 0)
{
lean_object* v_a_2111_; lean_object* v_macroStack_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v_a_2115_; lean_object* v___x_2116_; lean_object* v_a_2117_; lean_object* v___x_2119_; uint8_t v_isShared_2120_; uint8_t v_isSharedCheck_2125_; 
v_a_2111_ = lean_ctor_get(v___x_2110_, 0);
lean_inc(v_a_2111_);
lean_dec_ref_known(v___x_2110_, 1);
v_macroStack_2112_ = lean_ctor_get(v___y_2107_, 4);
v___x_2113_ = l_Lean_Elab_getBetterRef(v_a_2111_, v_macroStack_2112_);
lean_dec(v_a_2111_);
v___x_2114_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg(v_msg_2106_, v___y_2108_);
v_a_2115_ = lean_ctor_get(v___x_2114_, 0);
lean_inc(v_a_2115_);
lean_dec_ref(v___x_2114_);
lean_inc(v_macroStack_2112_);
v___x_2116_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg(v_a_2115_, v_macroStack_2112_, v___y_2108_);
v_a_2117_ = lean_ctor_get(v___x_2116_, 0);
v_isSharedCheck_2125_ = !lean_is_exclusive(v___x_2116_);
if (v_isSharedCheck_2125_ == 0)
{
v___x_2119_ = v___x_2116_;
v_isShared_2120_ = v_isSharedCheck_2125_;
goto v_resetjp_2118_;
}
else
{
lean_inc(v_a_2117_);
lean_dec(v___x_2116_);
v___x_2119_ = lean_box(0);
v_isShared_2120_ = v_isSharedCheck_2125_;
goto v_resetjp_2118_;
}
v_resetjp_2118_:
{
lean_object* v___x_2121_; lean_object* v___x_2123_; 
v___x_2121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2121_, 0, v___x_2113_);
lean_ctor_set(v___x_2121_, 1, v_a_2117_);
if (v_isShared_2120_ == 0)
{
lean_ctor_set_tag(v___x_2119_, 1);
lean_ctor_set(v___x_2119_, 0, v___x_2121_);
v___x_2123_ = v___x_2119_;
goto v_reusejp_2122_;
}
else
{
lean_object* v_reuseFailAlloc_2124_; 
v_reuseFailAlloc_2124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2124_, 0, v___x_2121_);
v___x_2123_ = v_reuseFailAlloc_2124_;
goto v_reusejp_2122_;
}
v_reusejp_2122_:
{
return v___x_2123_;
}
}
}
else
{
lean_object* v_a_2126_; lean_object* v___x_2128_; uint8_t v_isShared_2129_; uint8_t v_isSharedCheck_2133_; 
lean_dec_ref(v_msg_2106_);
v_a_2126_ = lean_ctor_get(v___x_2110_, 0);
v_isSharedCheck_2133_ = !lean_is_exclusive(v___x_2110_);
if (v_isSharedCheck_2133_ == 0)
{
v___x_2128_ = v___x_2110_;
v_isShared_2129_ = v_isSharedCheck_2133_;
goto v_resetjp_2127_;
}
else
{
lean_inc(v_a_2126_);
lean_dec(v___x_2110_);
v___x_2128_ = lean_box(0);
v_isShared_2129_ = v_isSharedCheck_2133_;
goto v_resetjp_2127_;
}
v_resetjp_2127_:
{
lean_object* v___x_2131_; 
if (v_isShared_2129_ == 0)
{
v___x_2131_ = v___x_2128_;
goto v_reusejp_2130_;
}
else
{
lean_object* v_reuseFailAlloc_2132_; 
v_reuseFailAlloc_2132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2132_, 0, v_a_2126_);
v___x_2131_ = v_reuseFailAlloc_2132_;
goto v_reusejp_2130_;
}
v_reusejp_2130_:
{
return v___x_2131_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___redArg___boxed(lean_object* v_msg_2134_, lean_object* v___y_2135_, lean_object* v___y_2136_, lean_object* v___y_2137_){
_start:
{
lean_object* v_res_2138_; 
v_res_2138_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___redArg(v_msg_2134_, v___y_2135_, v___y_2136_);
lean_dec(v___y_2136_);
lean_dec_ref(v___y_2135_);
return v_res_2138_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___redArg(lean_object* v_ref_2139_, lean_object* v_msg_2140_, lean_object* v___y_2141_, lean_object* v___y_2142_){
_start:
{
lean_object* v___x_2144_; 
v___x_2144_ = l_Lean_Elab_Command_getRef___redArg(v___y_2141_);
if (lean_obj_tag(v___x_2144_) == 0)
{
lean_object* v_a_2145_; lean_object* v_fileName_2146_; lean_object* v_fileMap_2147_; lean_object* v_currRecDepth_2148_; lean_object* v_cmdPos_2149_; lean_object* v_macroStack_2150_; lean_object* v_quotContext_x3f_2151_; lean_object* v_currMacroScope_2152_; lean_object* v_snap_x3f_2153_; lean_object* v_cancelTk_x3f_2154_; uint8_t v_suppressElabErrors_2155_; uint8_t v_checkDeprecated_2156_; lean_object* v_ref_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; 
v_a_2145_ = lean_ctor_get(v___x_2144_, 0);
lean_inc(v_a_2145_);
lean_dec_ref_known(v___x_2144_, 1);
v_fileName_2146_ = lean_ctor_get(v___y_2141_, 0);
v_fileMap_2147_ = lean_ctor_get(v___y_2141_, 1);
v_currRecDepth_2148_ = lean_ctor_get(v___y_2141_, 2);
v_cmdPos_2149_ = lean_ctor_get(v___y_2141_, 3);
v_macroStack_2150_ = lean_ctor_get(v___y_2141_, 4);
v_quotContext_x3f_2151_ = lean_ctor_get(v___y_2141_, 5);
v_currMacroScope_2152_ = lean_ctor_get(v___y_2141_, 6);
v_snap_x3f_2153_ = lean_ctor_get(v___y_2141_, 8);
v_cancelTk_x3f_2154_ = lean_ctor_get(v___y_2141_, 9);
v_suppressElabErrors_2155_ = lean_ctor_get_uint8(v___y_2141_, sizeof(void*)*10);
v_checkDeprecated_2156_ = lean_ctor_get_uint8(v___y_2141_, sizeof(void*)*10 + 1);
v_ref_2157_ = l_Lean_replaceRef(v_ref_2139_, v_a_2145_);
lean_dec(v_a_2145_);
lean_inc(v_cancelTk_x3f_2154_);
lean_inc(v_snap_x3f_2153_);
lean_inc(v_currMacroScope_2152_);
lean_inc(v_quotContext_x3f_2151_);
lean_inc(v_macroStack_2150_);
lean_inc(v_cmdPos_2149_);
lean_inc(v_currRecDepth_2148_);
lean_inc_ref(v_fileMap_2147_);
lean_inc_ref(v_fileName_2146_);
v___x_2158_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_2158_, 0, v_fileName_2146_);
lean_ctor_set(v___x_2158_, 1, v_fileMap_2147_);
lean_ctor_set(v___x_2158_, 2, v_currRecDepth_2148_);
lean_ctor_set(v___x_2158_, 3, v_cmdPos_2149_);
lean_ctor_set(v___x_2158_, 4, v_macroStack_2150_);
lean_ctor_set(v___x_2158_, 5, v_quotContext_x3f_2151_);
lean_ctor_set(v___x_2158_, 6, v_currMacroScope_2152_);
lean_ctor_set(v___x_2158_, 7, v_ref_2157_);
lean_ctor_set(v___x_2158_, 8, v_snap_x3f_2153_);
lean_ctor_set(v___x_2158_, 9, v_cancelTk_x3f_2154_);
lean_ctor_set_uint8(v___x_2158_, sizeof(void*)*10, v_suppressElabErrors_2155_);
lean_ctor_set_uint8(v___x_2158_, sizeof(void*)*10 + 1, v_checkDeprecated_2156_);
v___x_2159_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___redArg(v_msg_2140_, v___x_2158_, v___y_2142_);
lean_dec_ref_known(v___x_2158_, 10);
return v___x_2159_;
}
else
{
lean_object* v_a_2160_; lean_object* v___x_2162_; uint8_t v_isShared_2163_; uint8_t v_isSharedCheck_2167_; 
lean_dec_ref(v_msg_2140_);
v_a_2160_ = lean_ctor_get(v___x_2144_, 0);
v_isSharedCheck_2167_ = !lean_is_exclusive(v___x_2144_);
if (v_isSharedCheck_2167_ == 0)
{
v___x_2162_ = v___x_2144_;
v_isShared_2163_ = v_isSharedCheck_2167_;
goto v_resetjp_2161_;
}
else
{
lean_inc(v_a_2160_);
lean_dec(v___x_2144_);
v___x_2162_ = lean_box(0);
v_isShared_2163_ = v_isSharedCheck_2167_;
goto v_resetjp_2161_;
}
v_resetjp_2161_:
{
lean_object* v___x_2165_; 
if (v_isShared_2163_ == 0)
{
v___x_2165_ = v___x_2162_;
goto v_reusejp_2164_;
}
else
{
lean_object* v_reuseFailAlloc_2166_; 
v_reuseFailAlloc_2166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2166_, 0, v_a_2160_);
v___x_2165_ = v_reuseFailAlloc_2166_;
goto v_reusejp_2164_;
}
v_reusejp_2164_:
{
return v___x_2165_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___redArg___boxed(lean_object* v_ref_2168_, lean_object* v_msg_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_, lean_object* v___y_2172_){
_start:
{
lean_object* v_res_2173_; 
v_res_2173_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___redArg(v_ref_2168_, v_msg_2169_, v___y_2170_, v___y_2171_);
lean_dec(v___y_2171_);
lean_dec_ref(v___y_2170_);
lean_dec(v_ref_2168_);
return v_res_2173_;
}
}
static lean_object* _init_l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__1(void){
_start:
{
lean_object* v___x_2175_; lean_object* v___x_2176_; 
v___x_2175_ = ((lean_object*)(l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__0));
v___x_2176_ = l_Lean_stringToMessageData(v___x_2175_);
return v___x_2176_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10(lean_object* v_stx_2180_, lean_object* v___y_2181_, lean_object* v___y_2182_){
_start:
{
lean_object* v___x_2190_; lean_object* v___x_2191_; 
v___x_2190_ = lean_unsigned_to_nat(1u);
v___x_2191_ = l_Lean_Syntax_getArg(v_stx_2180_, v___x_2190_);
if (lean_obj_tag(v___x_2191_) == 1)
{
lean_object* v_kind_2192_; 
v_kind_2192_ = lean_ctor_get(v___x_2191_, 1);
lean_inc(v_kind_2192_);
if (lean_obj_tag(v_kind_2192_) == 1)
{
lean_object* v_pre_2193_; 
v_pre_2193_ = lean_ctor_get(v_kind_2192_, 0);
lean_inc(v_pre_2193_);
if (lean_obj_tag(v_pre_2193_) == 1)
{
lean_object* v_pre_2194_; 
v_pre_2194_ = lean_ctor_get(v_pre_2193_, 0);
lean_inc(v_pre_2194_);
if (lean_obj_tag(v_pre_2194_) == 1)
{
lean_object* v_pre_2195_; 
v_pre_2195_ = lean_ctor_get(v_pre_2194_, 0);
lean_inc(v_pre_2195_);
if (lean_obj_tag(v_pre_2195_) == 1)
{
lean_object* v_pre_2196_; 
v_pre_2196_ = lean_ctor_get(v_pre_2195_, 0);
if (lean_obj_tag(v_pre_2196_) == 0)
{
lean_object* v_args_2197_; lean_object* v_str_2198_; lean_object* v_str_2199_; lean_object* v_str_2200_; lean_object* v_str_2201_; lean_object* v___x_2202_; uint8_t v___x_2203_; 
v_args_2197_ = lean_ctor_get(v___x_2191_, 2);
lean_inc_ref(v_args_2197_);
lean_dec_ref_known(v___x_2191_, 3);
v_str_2198_ = lean_ctor_get(v_kind_2192_, 1);
lean_inc_ref(v_str_2198_);
lean_dec_ref_known(v_kind_2192_, 2);
v_str_2199_ = lean_ctor_get(v_pre_2193_, 1);
lean_inc_ref(v_str_2199_);
lean_dec_ref_known(v_pre_2193_, 2);
v_str_2200_ = lean_ctor_get(v_pre_2194_, 1);
lean_inc_ref(v_str_2200_);
lean_dec_ref_known(v_pre_2194_, 2);
v_str_2201_ = lean_ctor_get(v_pre_2195_, 1);
lean_inc_ref(v_str_2201_);
lean_dec_ref_known(v_pre_2195_, 2);
v___x_2202_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_initFn___closed__5_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_));
v___x_2203_ = lean_string_dec_eq(v_str_2201_, v___x_2202_);
lean_dec_ref(v_str_2201_);
if (v___x_2203_ == 0)
{
lean_dec_ref(v_str_2200_);
lean_dec_ref(v_str_2199_);
lean_dec_ref(v_str_2198_);
lean_dec_ref(v_args_2197_);
goto v___jp_2184_;
}
else
{
lean_object* v___x_2204_; uint8_t v___x_2205_; 
v___x_2204_ = ((lean_object*)(l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__2));
v___x_2205_ = lean_string_dec_eq(v_str_2200_, v___x_2204_);
lean_dec_ref(v_str_2200_);
if (v___x_2205_ == 0)
{
lean_dec_ref(v_str_2199_);
lean_dec_ref(v_str_2198_);
lean_dec_ref(v_args_2197_);
goto v___jp_2184_;
}
else
{
lean_object* v___x_2206_; uint8_t v___x_2207_; 
v___x_2206_ = ((lean_object*)(l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__3));
v___x_2207_ = lean_string_dec_eq(v_str_2199_, v___x_2206_);
lean_dec_ref(v_str_2199_);
if (v___x_2207_ == 0)
{
lean_dec_ref(v_str_2198_);
lean_dec_ref(v_args_2197_);
goto v___jp_2184_;
}
else
{
lean_object* v___x_2208_; uint8_t v___x_2209_; 
v___x_2208_ = ((lean_object*)(l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__4));
v___x_2209_ = lean_string_dec_eq(v_str_2198_, v___x_2208_);
lean_dec_ref(v_str_2198_);
if (v___x_2209_ == 0)
{
lean_dec_ref(v_args_2197_);
goto v___jp_2184_;
}
else
{
lean_object* v___x_2210_; lean_object* v___x_2211_; uint8_t v___x_2212_; 
v___x_2210_ = lean_array_get_size(v_args_2197_);
v___x_2211_ = lean_unsigned_to_nat(2u);
v___x_2212_ = lean_nat_dec_eq(v___x_2210_, v___x_2211_);
if (v___x_2212_ == 0)
{
lean_dec_ref(v_args_2197_);
goto v___jp_2184_;
}
else
{
lean_object* v___x_2213_; lean_object* v___x_2214_; 
v___x_2213_ = lean_unsigned_to_nat(0u);
v___x_2214_ = lean_array_fget(v_args_2197_, v___x_2213_);
lean_dec_ref(v_args_2197_);
if (lean_obj_tag(v___x_2214_) == 2)
{
lean_object* v_val_2215_; lean_object* v___x_2216_; 
lean_dec(v_stx_2180_);
v_val_2215_ = lean_ctor_get(v___x_2214_, 1);
lean_inc_ref(v_val_2215_);
lean_dec_ref_known(v___x_2214_, 2);
v___x_2216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2216_, 0, v_val_2215_);
return v___x_2216_;
}
else
{
lean_dec(v___x_2214_);
goto v___jp_2184_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_2195_, 2);
lean_dec_ref_known(v_pre_2194_, 2);
lean_dec_ref_known(v_pre_2193_, 2);
lean_dec_ref_known(v_kind_2192_, 2);
lean_dec_ref_known(v___x_2191_, 3);
goto v___jp_2184_;
}
}
else
{
lean_dec_ref_known(v_pre_2194_, 2);
lean_dec(v_pre_2195_);
lean_dec_ref_known(v_pre_2193_, 2);
lean_dec_ref_known(v_kind_2192_, 2);
lean_dec_ref_known(v___x_2191_, 3);
goto v___jp_2184_;
}
}
else
{
lean_dec_ref_known(v_pre_2193_, 2);
lean_dec(v_pre_2194_);
lean_dec_ref_known(v_kind_2192_, 2);
lean_dec_ref_known(v___x_2191_, 3);
goto v___jp_2184_;
}
}
else
{
lean_dec(v_pre_2193_);
lean_dec_ref_known(v_kind_2192_, 2);
lean_dec_ref_known(v___x_2191_, 3);
goto v___jp_2184_;
}
}
else
{
lean_dec(v_kind_2192_);
lean_dec_ref_known(v___x_2191_, 3);
goto v___jp_2184_;
}
}
else
{
lean_dec(v___x_2191_);
goto v___jp_2184_;
}
v___jp_2184_:
{
lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; 
v___x_2185_ = lean_obj_once(&l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__1, &l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__1_once, _init_l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___closed__1);
lean_inc(v_stx_2180_);
v___x_2186_ = l_Lean_MessageData_ofSyntax(v_stx_2180_);
v___x_2187_ = l_Lean_indentD(v___x_2186_);
v___x_2188_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2188_, 0, v___x_2185_);
lean_ctor_set(v___x_2188_, 1, v___x_2187_);
v___x_2189_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___redArg(v_stx_2180_, v___x_2188_, v___y_2181_, v___y_2182_);
lean_dec(v_stx_2180_);
return v___x_2189_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10___boxed(lean_object* v_stx_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_, lean_object* v___y_2220_){
_start:
{
lean_object* v_res_2221_; 
v_res_2221_ = l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10(v_stx_2217_, v___y_2218_, v___y_2219_);
lean_dec(v___y_2219_);
lean_dec_ref(v___y_2218_);
return v_res_2221_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8_spec__19(lean_object* v_as_2222_, size_t v_sz_2223_, size_t v_i_2224_, lean_object* v_b_2225_){
_start:
{
uint8_t v___x_2226_; 
v___x_2226_ = lean_usize_dec_lt(v_i_2224_, v_sz_2223_);
if (v___x_2226_ == 0)
{
return v_b_2225_;
}
else
{
lean_object* v_a_2227_; lean_object* v_fst_2228_; lean_object* v_snd_2229_; lean_object* v_a_2231_; lean_object* v_out_2235_; uint8_t v___x_2236_; 
v_a_2227_ = lean_array_uget_borrowed(v_as_2222_, v_i_2224_);
v_fst_2228_ = lean_ctor_get(v_a_2227_, 0);
v_snd_2229_ = lean_ctor_get(v_a_2227_, 1);
v_out_2235_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_2236_ = lean_string_dec_eq(v_snd_2229_, v_out_2235_);
if (v___x_2236_ == 0)
{
uint8_t v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; 
v___x_2237_ = lean_unbox(v_fst_2228_);
v___x_2238_ = l_Lean_Diff_Action_linePrefix(v___x_2237_);
v___x_2239_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__8));
v___x_2240_ = lean_string_append(v___x_2238_, v___x_2239_);
v___x_2241_ = lean_string_append(v___x_2240_, v_snd_2229_);
v___x_2242_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0));
v___x_2243_ = lean_string_append(v___x_2241_, v___x_2242_);
v___x_2244_ = lean_string_append(v_b_2225_, v___x_2243_);
lean_dec_ref(v___x_2243_);
v_a_2231_ = v___x_2244_;
goto v___jp_2230_;
}
else
{
uint8_t v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; 
v___x_2245_ = lean_unbox(v_fst_2228_);
v___x_2246_ = l_Lean_Diff_Action_linePrefix(v___x_2245_);
v___x_2247_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__0));
v___x_2248_ = lean_string_append(v___x_2246_, v___x_2247_);
v___x_2249_ = lean_string_append(v_b_2225_, v___x_2248_);
lean_dec_ref(v___x_2248_);
v_a_2231_ = v___x_2249_;
goto v___jp_2230_;
}
v___jp_2230_:
{
size_t v___x_2232_; size_t v___x_2233_; 
v___x_2232_ = ((size_t)1ULL);
v___x_2233_ = lean_usize_add(v_i_2224_, v___x_2232_);
v_i_2224_ = v___x_2233_;
v_b_2225_ = v_a_2231_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8_spec__19___boxed(lean_object* v_as_2250_, lean_object* v_sz_2251_, lean_object* v_i_2252_, lean_object* v_b_2253_){
_start:
{
size_t v_sz_boxed_2254_; size_t v_i_boxed_2255_; lean_object* v_res_2256_; 
v_sz_boxed_2254_ = lean_unbox_usize(v_sz_2251_);
lean_dec(v_sz_2251_);
v_i_boxed_2255_ = lean_unbox_usize(v_i_2252_);
lean_dec(v_i_2252_);
v_res_2256_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8_spec__19(v_as_2250_, v_sz_boxed_2254_, v_i_boxed_2255_, v_b_2253_);
lean_dec_ref(v_as_2250_);
return v_res_2256_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8(lean_object* v_lines_2257_){
_start:
{
lean_object* v_out_2258_; size_t v_sz_2259_; size_t v___x_2260_; lean_object* v___x_2261_; 
v_out_2258_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v_sz_2259_ = lean_array_size(v_lines_2257_);
v___x_2260_ = ((size_t)0ULL);
v___x_2261_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8_spec__19(v_lines_2257_, v_sz_2259_, v___x_2260_, v_out_2258_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8___boxed(lean_object* v_lines_2262_){
_start:
{
lean_object* v_res_2263_; 
v_res_2263_ = l_Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8(v_lines_2262_);
lean_dec_ref(v_lines_2262_);
return v_res_2263_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___redArg(lean_object* v_filterFn_2264_, lean_object* v_as_x27_2265_, lean_object* v_b_2266_){
_start:
{
if (lean_obj_tag(v_as_x27_2265_) == 0)
{
lean_object* v___x_2268_; 
lean_dec_ref(v_filterFn_2264_);
v___x_2268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2268_, 0, v_b_2266_);
return v___x_2268_;
}
else
{
lean_object* v_head_2269_; uint8_t v_isSilent_2270_; 
v_head_2269_ = lean_ctor_get(v_as_x27_2265_, 0);
v_isSilent_2270_ = lean_ctor_get_uint8(v_head_2269_, sizeof(void*)*5 + 2);
if (v_isSilent_2270_ == 0)
{
lean_object* v_tail_2271_; lean_object* v_fst_2272_; lean_object* v_snd_2273_; lean_object* v___x_2275_; uint8_t v_isShared_2276_; uint8_t v_isSharedCheck_2293_; 
v_tail_2271_ = lean_ctor_get(v_as_x27_2265_, 1);
v_fst_2272_ = lean_ctor_get(v_b_2266_, 0);
v_snd_2273_ = lean_ctor_get(v_b_2266_, 1);
v_isSharedCheck_2293_ = !lean_is_exclusive(v_b_2266_);
if (v_isSharedCheck_2293_ == 0)
{
v___x_2275_ = v_b_2266_;
v_isShared_2276_ = v_isSharedCheck_2293_;
goto v_resetjp_2274_;
}
else
{
lean_inc(v_snd_2273_);
lean_inc(v_fst_2272_);
lean_dec(v_b_2266_);
v___x_2275_ = lean_box(0);
v_isShared_2276_ = v_isSharedCheck_2293_;
goto v_resetjp_2274_;
}
v_resetjp_2274_:
{
lean_object* v___x_2277_; uint8_t v___x_2278_; 
lean_inc_ref(v_filterFn_2264_);
lean_inc(v_head_2269_);
v___x_2277_ = lean_apply_1(v_filterFn_2264_, v_head_2269_);
v___x_2278_ = lean_unbox(v___x_2277_);
switch(v___x_2278_)
{
case 0:
{
lean_object* v___x_2279_; lean_object* v___x_2281_; 
lean_inc(v_head_2269_);
v___x_2279_ = l_Lean_MessageLog_add(v_head_2269_, v_fst_2272_);
if (v_isShared_2276_ == 0)
{
lean_ctor_set(v___x_2275_, 0, v___x_2279_);
v___x_2281_ = v___x_2275_;
goto v_reusejp_2280_;
}
else
{
lean_object* v_reuseFailAlloc_2283_; 
v_reuseFailAlloc_2283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2283_, 0, v___x_2279_);
lean_ctor_set(v_reuseFailAlloc_2283_, 1, v_snd_2273_);
v___x_2281_ = v_reuseFailAlloc_2283_;
goto v_reusejp_2280_;
}
v_reusejp_2280_:
{
v_as_x27_2265_ = v_tail_2271_;
v_b_2266_ = v___x_2281_;
goto _start;
}
}
case 1:
{
lean_object* v___x_2285_; 
if (v_isShared_2276_ == 0)
{
v___x_2285_ = v___x_2275_;
goto v_reusejp_2284_;
}
else
{
lean_object* v_reuseFailAlloc_2287_; 
v_reuseFailAlloc_2287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2287_, 0, v_fst_2272_);
lean_ctor_set(v_reuseFailAlloc_2287_, 1, v_snd_2273_);
v___x_2285_ = v_reuseFailAlloc_2287_;
goto v_reusejp_2284_;
}
v_reusejp_2284_:
{
v_as_x27_2265_ = v_tail_2271_;
v_b_2266_ = v___x_2285_;
goto _start;
}
}
default: 
{
lean_object* v___x_2288_; lean_object* v___x_2290_; 
lean_inc(v_head_2269_);
v___x_2288_ = l_Lean_MessageLog_add(v_head_2269_, v_snd_2273_);
if (v_isShared_2276_ == 0)
{
lean_ctor_set(v___x_2275_, 1, v___x_2288_);
v___x_2290_ = v___x_2275_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2292_; 
v_reuseFailAlloc_2292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2292_, 0, v_fst_2272_);
lean_ctor_set(v_reuseFailAlloc_2292_, 1, v___x_2288_);
v___x_2290_ = v_reuseFailAlloc_2292_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
v_as_x27_2265_ = v_tail_2271_;
v_b_2266_ = v___x_2290_;
goto _start;
}
}
}
}
}
else
{
lean_object* v_tail_2294_; lean_object* v_fst_2295_; lean_object* v_snd_2296_; lean_object* v___x_2298_; uint8_t v_isShared_2299_; uint8_t v_isSharedCheck_2304_; 
v_tail_2294_ = lean_ctor_get(v_as_x27_2265_, 1);
v_fst_2295_ = lean_ctor_get(v_b_2266_, 0);
v_snd_2296_ = lean_ctor_get(v_b_2266_, 1);
v_isSharedCheck_2304_ = !lean_is_exclusive(v_b_2266_);
if (v_isSharedCheck_2304_ == 0)
{
v___x_2298_ = v_b_2266_;
v_isShared_2299_ = v_isSharedCheck_2304_;
goto v_resetjp_2297_;
}
else
{
lean_inc(v_snd_2296_);
lean_inc(v_fst_2295_);
lean_dec(v_b_2266_);
v___x_2298_ = lean_box(0);
v_isShared_2299_ = v_isSharedCheck_2304_;
goto v_resetjp_2297_;
}
v_resetjp_2297_:
{
lean_object* v___x_2301_; 
if (v_isShared_2299_ == 0)
{
v___x_2301_ = v___x_2298_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_fst_2295_);
lean_ctor_set(v_reuseFailAlloc_2303_, 1, v_snd_2296_);
v___x_2301_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
v_as_x27_2265_ = v_tail_2294_;
v_b_2266_ = v___x_2301_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___redArg___boxed(lean_object* v_filterFn_2305_, lean_object* v_as_x27_2306_, lean_object* v_b_2307_, lean_object* v___y_2308_){
_start:
{
lean_object* v_res_2309_; 
v_res_2309_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___redArg(v_filterFn_2305_, v_as_x27_2306_, v_b_2307_);
lean_dec(v_as_x27_2306_);
return v_res_2309_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___redArg(lean_object* v_s_2310_, lean_object* v_a_2311_, uint8_t v_b_2312_){
_start:
{
uint8_t v___x_2313_; 
v___x_2313_ = 0;
switch(lean_obj_tag(v_a_2311_))
{
case 0:
{
lean_object* v_pos_2314_; lean_object* v_startInclusive_2315_; lean_object* v_endExclusive_2316_; lean_object* v___x_2317_; uint8_t v_decide_2318_; 
v_pos_2314_ = lean_ctor_get(v_a_2311_, 0);
lean_inc(v_pos_2314_);
lean_dec_ref_known(v_a_2311_, 1);
v_startInclusive_2315_ = lean_ctor_get(v_s_2310_, 1);
v_endExclusive_2316_ = lean_ctor_get(v_s_2310_, 2);
v___x_2317_ = lean_nat_sub(v_endExclusive_2316_, v_startInclusive_2315_);
v_decide_2318_ = lean_nat_dec_eq(v_pos_2314_, v___x_2317_);
lean_dec(v___x_2317_);
lean_dec(v_pos_2314_);
if (v_decide_2318_ == 0)
{
uint8_t v___x_2319_; 
v___x_2319_ = 1;
return v___x_2319_;
}
else
{
return v_decide_2318_;
}
}
case 1:
{
lean_object* v_pos_2320_; lean_object* v___x_2322_; uint8_t v_isShared_2323_; uint8_t v_isSharedCheck_2333_; 
v_pos_2320_ = lean_ctor_get(v_a_2311_, 0);
v_isSharedCheck_2333_ = !lean_is_exclusive(v_a_2311_);
if (v_isSharedCheck_2333_ == 0)
{
v___x_2322_ = v_a_2311_;
v_isShared_2323_ = v_isSharedCheck_2333_;
goto v_resetjp_2321_;
}
else
{
lean_inc(v_pos_2320_);
lean_dec(v_a_2311_);
v___x_2322_ = lean_box(0);
v_isShared_2323_ = v_isSharedCheck_2333_;
goto v_resetjp_2321_;
}
v_resetjp_2321_:
{
lean_object* v_str_2324_; lean_object* v_startInclusive_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2330_; 
v_str_2324_ = lean_ctor_get(v_s_2310_, 0);
v_startInclusive_2325_ = lean_ctor_get(v_s_2310_, 1);
v___x_2326_ = lean_nat_add(v_startInclusive_2325_, v_pos_2320_);
lean_dec(v_pos_2320_);
v___x_2327_ = lean_string_utf8_next_fast(v_str_2324_, v___x_2326_);
lean_dec(v___x_2326_);
v___x_2328_ = lean_nat_sub(v___x_2327_, v_startInclusive_2325_);
if (v_isShared_2323_ == 0)
{
lean_ctor_set_tag(v___x_2322_, 0);
lean_ctor_set(v___x_2322_, 0, v___x_2328_);
v___x_2330_ = v___x_2322_;
goto v_reusejp_2329_;
}
else
{
lean_object* v_reuseFailAlloc_2332_; 
v_reuseFailAlloc_2332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2332_, 0, v___x_2328_);
v___x_2330_ = v_reuseFailAlloc_2332_;
goto v_reusejp_2329_;
}
v_reusejp_2329_:
{
v_a_2311_ = v___x_2330_;
v_b_2312_ = v___x_2313_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_2334_; lean_object* v_table_2335_; lean_object* v_stackPos_2336_; lean_object* v_needlePos_2337_; lean_object* v___x_2339_; uint8_t v_isShared_2340_; uint8_t v_isSharedCheck_2392_; 
v_needle_2334_ = lean_ctor_get(v_a_2311_, 0);
v_table_2335_ = lean_ctor_get(v_a_2311_, 1);
v_stackPos_2336_ = lean_ctor_get(v_a_2311_, 2);
v_needlePos_2337_ = lean_ctor_get(v_a_2311_, 3);
v_isSharedCheck_2392_ = !lean_is_exclusive(v_a_2311_);
if (v_isSharedCheck_2392_ == 0)
{
v___x_2339_ = v_a_2311_;
v_isShared_2340_ = v_isSharedCheck_2392_;
goto v_resetjp_2338_;
}
else
{
lean_inc(v_needlePos_2337_);
lean_inc(v_stackPos_2336_);
lean_inc(v_table_2335_);
lean_inc(v_needle_2334_);
lean_dec(v_a_2311_);
v___x_2339_ = lean_box(0);
v_isShared_2340_ = v_isSharedCheck_2392_;
goto v_resetjp_2338_;
}
v_resetjp_2338_:
{
lean_object* v_str_2341_; lean_object* v_startInclusive_2342_; lean_object* v_endExclusive_2343_; lean_object* v_str_2344_; lean_object* v_startInclusive_2345_; lean_object* v_endExclusive_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; uint8_t v___x_2351_; 
v_str_2341_ = lean_ctor_get(v_needle_2334_, 0);
v_startInclusive_2342_ = lean_ctor_get(v_needle_2334_, 1);
v_endExclusive_2343_ = lean_ctor_get(v_needle_2334_, 2);
v_str_2344_ = lean_ctor_get(v_s_2310_, 0);
v_startInclusive_2345_ = lean_ctor_get(v_s_2310_, 1);
v_endExclusive_2346_ = lean_ctor_get(v_s_2310_, 2);
v___x_2347_ = lean_nat_sub(v_stackPos_2336_, v_needlePos_2337_);
v___x_2348_ = lean_nat_sub(v_endExclusive_2343_, v_startInclusive_2342_);
v___x_2349_ = lean_nat_add(v___x_2347_, v___x_2348_);
v___x_2350_ = lean_nat_sub(v_endExclusive_2346_, v_startInclusive_2345_);
v___x_2351_ = lean_nat_dec_le(v___x_2349_, v___x_2350_);
lean_dec(v___x_2349_);
if (v___x_2351_ == 0)
{
lean_object* v___x_2352_; lean_object* v___x_2353_; uint8_t v___x_2354_; 
lean_dec(v___x_2348_);
lean_del_object(v___x_2339_);
lean_dec(v_needlePos_2337_);
lean_dec(v_stackPos_2336_);
lean_dec_ref(v_table_2335_);
lean_dec_ref(v_needle_2334_);
v___x_2352_ = lean_unsigned_to_nat(1u);
v___x_2353_ = lean_nat_add(v___x_2347_, v___x_2352_);
lean_dec(v___x_2347_);
v___x_2354_ = lean_nat_dec_le(v___x_2353_, v___x_2350_);
lean_dec(v___x_2350_);
lean_dec(v___x_2353_);
if (v___x_2354_ == 0)
{
return v_b_2312_;
}
else
{
lean_object* v___x_2355_; 
v___x_2355_ = lean_box(3);
v_a_2311_ = v___x_2355_;
v_b_2312_ = v___x_2313_;
goto _start;
}
}
else
{
lean_object* v___x_2357_; uint8_t v_stackByte_2358_; lean_object* v___x_2359_; uint8_t v_patByte_2360_; uint8_t v___x_2361_; 
lean_dec(v___x_2350_);
lean_dec(v___x_2347_);
v___x_2357_ = lean_nat_add(v_startInclusive_2345_, v_stackPos_2336_);
v_stackByte_2358_ = lean_string_get_byte_fast(v_str_2344_, v___x_2357_);
v___x_2359_ = lean_nat_add(v_startInclusive_2342_, v_needlePos_2337_);
v_patByte_2360_ = lean_string_get_byte_fast(v_str_2341_, v___x_2359_);
v___x_2361_ = lean_uint8_dec_eq(v_stackByte_2358_, v_patByte_2360_);
if (v___x_2361_ == 0)
{
lean_object* v___x_2362_; uint8_t v_decide_2363_; 
lean_dec(v___x_2348_);
v___x_2362_ = lean_unsigned_to_nat(0u);
v_decide_2363_ = lean_nat_dec_eq(v_needlePos_2337_, v___x_2362_);
if (v_decide_2363_ == 0)
{
lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v_newNeedlePos_2366_; uint8_t v___x_2367_; 
v___x_2364_ = lean_unsigned_to_nat(1u);
v___x_2365_ = lean_nat_sub(v_needlePos_2337_, v___x_2364_);
lean_dec(v_needlePos_2337_);
v_newNeedlePos_2366_ = lean_array_fget_borrowed(v_table_2335_, v___x_2365_);
lean_dec(v___x_2365_);
v___x_2367_ = lean_nat_dec_eq(v_newNeedlePos_2366_, v___x_2362_);
if (v___x_2367_ == 0)
{
lean_object* v___x_2369_; 
lean_inc(v_newNeedlePos_2366_);
if (v_isShared_2340_ == 0)
{
lean_ctor_set(v___x_2339_, 3, v_newNeedlePos_2366_);
v___x_2369_ = v___x_2339_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2371_; 
v_reuseFailAlloc_2371_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2371_, 0, v_needle_2334_);
lean_ctor_set(v_reuseFailAlloc_2371_, 1, v_table_2335_);
lean_ctor_set(v_reuseFailAlloc_2371_, 2, v_stackPos_2336_);
lean_ctor_set(v_reuseFailAlloc_2371_, 3, v_newNeedlePos_2366_);
v___x_2369_ = v_reuseFailAlloc_2371_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
v_a_2311_ = v___x_2369_;
v_b_2312_ = v___x_2313_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_2372_; lean_object* v___x_2374_; 
v_nextStackPos_2372_ = l_String_Slice_posGE___redArg(v_s_2310_, v_stackPos_2336_);
if (v_isShared_2340_ == 0)
{
lean_ctor_set(v___x_2339_, 3, v___x_2362_);
lean_ctor_set(v___x_2339_, 2, v_nextStackPos_2372_);
v___x_2374_ = v___x_2339_;
goto v_reusejp_2373_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v_needle_2334_);
lean_ctor_set(v_reuseFailAlloc_2376_, 1, v_table_2335_);
lean_ctor_set(v_reuseFailAlloc_2376_, 2, v_nextStackPos_2372_);
lean_ctor_set(v_reuseFailAlloc_2376_, 3, v___x_2362_);
v___x_2374_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2373_;
}
v_reusejp_2373_:
{
v_a_2311_ = v___x_2374_;
v_b_2312_ = v___x_2313_;
goto _start;
}
}
}
else
{
lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v_nextStackPos_2379_; lean_object* v___x_2381_; 
lean_dec(v_needlePos_2337_);
v___x_2377_ = lean_unsigned_to_nat(1u);
v___x_2378_ = lean_nat_add(v_stackPos_2336_, v___x_2377_);
lean_dec(v_stackPos_2336_);
v_nextStackPos_2379_ = l_String_Slice_posGE___redArg(v_s_2310_, v___x_2378_);
if (v_isShared_2340_ == 0)
{
lean_ctor_set(v___x_2339_, 3, v___x_2362_);
lean_ctor_set(v___x_2339_, 2, v_nextStackPos_2379_);
v___x_2381_ = v___x_2339_;
goto v_reusejp_2380_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v_needle_2334_);
lean_ctor_set(v_reuseFailAlloc_2383_, 1, v_table_2335_);
lean_ctor_set(v_reuseFailAlloc_2383_, 2, v_nextStackPos_2379_);
lean_ctor_set(v_reuseFailAlloc_2383_, 3, v___x_2362_);
v___x_2381_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2380_;
}
v_reusejp_2380_:
{
v_a_2311_ = v___x_2381_;
v_b_2312_ = v___x_2313_;
goto _start;
}
}
}
else
{
lean_object* v___x_2384_; lean_object* v_nextNeedlePos_2385_; uint8_t v_decide_2386_; 
v___x_2384_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_2385_ = lean_nat_add(v_needlePos_2337_, v___x_2384_);
lean_dec(v_needlePos_2337_);
v_decide_2386_ = lean_nat_dec_eq(v_nextNeedlePos_2385_, v___x_2348_);
lean_dec(v___x_2348_);
if (v_decide_2386_ == 0)
{
lean_object* v_nextStackPos_2387_; lean_object* v___x_2389_; 
v_nextStackPos_2387_ = lean_nat_add(v_stackPos_2336_, v___x_2384_);
lean_dec(v_stackPos_2336_);
if (v_isShared_2340_ == 0)
{
lean_ctor_set(v___x_2339_, 3, v_nextNeedlePos_2385_);
lean_ctor_set(v___x_2339_, 2, v_nextStackPos_2387_);
v___x_2389_ = v___x_2339_;
goto v_reusejp_2388_;
}
else
{
lean_object* v_reuseFailAlloc_2391_; 
v_reuseFailAlloc_2391_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2391_, 0, v_needle_2334_);
lean_ctor_set(v_reuseFailAlloc_2391_, 1, v_table_2335_);
lean_ctor_set(v_reuseFailAlloc_2391_, 2, v_nextStackPos_2387_);
lean_ctor_set(v_reuseFailAlloc_2391_, 3, v_nextNeedlePos_2385_);
v___x_2389_ = v_reuseFailAlloc_2391_;
goto v_reusejp_2388_;
}
v_reusejp_2388_:
{
v_a_2311_ = v___x_2389_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_2385_);
lean_del_object(v___x_2339_);
lean_dec(v_stackPos_2336_);
lean_dec_ref(v_table_2335_);
lean_dec_ref(v_needle_2334_);
return v_decide_2386_;
}
}
}
}
}
default: 
{
return v_b_2312_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___redArg___boxed(lean_object* v_s_2393_, lean_object* v_a_2394_, lean_object* v_b_2395_){
_start:
{
uint8_t v_b_boxed_2396_; uint8_t v_res_2397_; lean_object* v_r_2398_; 
v_b_boxed_2396_ = lean_unbox(v_b_2395_);
v_res_2397_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___redArg(v_s_2393_, v_a_2394_, v_b_boxed_2396_);
lean_dec_ref(v_s_2393_);
v_r_2398_ = lean_box(v_res_2397_);
return v_r_2398_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9(lean_object* v___x_2401_, lean_object* v_s_2402_){
_start:
{
lean_object* v___y_2404_; lean_object* v___x_2407_; lean_object* v___x_2408_; uint8_t v___x_2409_; 
v___x_2407_ = lean_unsigned_to_nat(0u);
v___x_2408_ = lean_string_utf8_byte_size(v___x_2401_);
v___x_2409_ = lean_nat_dec_eq(v___x_2408_, v___x_2407_);
if (v___x_2409_ == 0)
{
lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; 
v___x_2410_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2410_, 0, v___x_2401_);
lean_ctor_set(v___x_2410_, 1, v___x_2407_);
lean_ctor_set(v___x_2410_, 2, v___x_2408_);
v___x_2411_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_2410_);
v___x_2412_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_2412_, 0, v___x_2410_);
lean_ctor_set(v___x_2412_, 1, v___x_2411_);
lean_ctor_set(v___x_2412_, 2, v___x_2407_);
lean_ctor_set(v___x_2412_, 3, v___x_2407_);
v___y_2404_ = v___x_2412_;
goto v___jp_2403_;
}
else
{
lean_object* v___x_2413_; 
lean_dec_ref(v___x_2401_);
v___x_2413_ = ((lean_object*)(l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9___closed__0));
v___y_2404_ = v___x_2413_;
goto v___jp_2403_;
}
v___jp_2403_:
{
uint8_t v___x_2405_; uint8_t v___x_2406_; 
v___x_2405_ = 0;
v___x_2406_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___redArg(v_s_2402_, v___y_2404_, v___x_2405_);
return v___x_2406_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9___boxed(lean_object* v___x_2414_, lean_object* v_s_2415_){
_start:
{
uint8_t v_res_2416_; lean_object* v_r_2417_; 
v_res_2416_ = l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9(v___x_2414_, v_s_2415_);
lean_dec_ref(v_s_2415_);
v_r_2417_ = lean_box(v_res_2416_);
return v_r_2417_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2___lam__0(uint8_t v_suppressElabErrors_2418_, lean_object* v_x_2419_){
_start:
{
if (lean_obj_tag(v_x_2419_) == 1)
{
lean_object* v_pre_2420_; 
v_pre_2420_ = lean_ctor_get(v_x_2419_, 0);
if (lean_obj_tag(v_pre_2420_) == 0)
{
lean_object* v_str_2421_; lean_object* v___x_2422_; uint8_t v___x_2423_; 
v_str_2421_ = lean_ctor_get(v_x_2419_, 1);
v___x_2422_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterSeverity___redArg___closed__2));
v___x_2423_ = lean_string_dec_eq(v_str_2421_, v___x_2422_);
if (v___x_2423_ == 0)
{
return v___x_2423_;
}
else
{
return v_suppressElabErrors_2418_;
}
}
else
{
uint8_t v___x_2424_; 
v___x_2424_ = 0;
return v___x_2424_;
}
}
else
{
uint8_t v___x_2425_; 
v___x_2425_ = 0;
return v___x_2425_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2___lam__0___boxed(lean_object* v_suppressElabErrors_2426_, lean_object* v_x_2427_){
_start:
{
uint8_t v_suppressElabErrors_boxed_2428_; uint8_t v_res_2429_; lean_object* v_r_2430_; 
v_suppressElabErrors_boxed_2428_ = lean_unbox(v_suppressElabErrors_2426_);
v_res_2429_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2___lam__0(v_suppressElabErrors_boxed_2428_, v_x_2427_);
lean_dec(v_x_2427_);
v_r_2430_ = lean_box(v_res_2429_);
return v_r_2430_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2(lean_object* v_ref_2431_, lean_object* v_msgData_2432_, uint8_t v_severity_2433_, uint8_t v_isSilent_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_){
_start:
{
lean_object* v___y_2439_; lean_object* v___y_2440_; uint8_t v___y_2441_; lean_object* v___y_2442_; uint8_t v___y_2443_; lean_object* v___y_2444_; lean_object* v___y_2445_; lean_object* v___y_2446_; lean_object* v___y_2504_; uint8_t v___y_2505_; uint8_t v___y_2506_; lean_object* v___y_2507_; lean_object* v___y_2530_; uint8_t v___y_2531_; uint8_t v___y_2532_; lean_object* v___y_2533_; uint8_t v___y_2537_; uint8_t v___y_2538_; uint8_t v___x_2553_; uint8_t v___y_2555_; uint8_t v___x_2565_; 
v___x_2553_ = 2;
v___x_2565_ = l_Lean_instBEqMessageSeverity_beq(v_severity_2433_, v___x_2553_);
if (v___x_2565_ == 0)
{
v___y_2555_ = v___x_2565_;
goto v___jp_2554_;
}
else
{
uint8_t v___x_2566_; 
lean_inc_ref(v_msgData_2432_);
v___x_2566_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_2432_);
if (v___x_2566_ == 0)
{
v___y_2555_ = v___x_2566_;
goto v___jp_2554_;
}
else
{
lean_object* v___x_2567_; lean_object* v___x_2568_; 
lean_dec_ref(v_msgData_2432_);
v___x_2567_ = lean_box(0);
v___x_2568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2568_, 0, v___x_2567_);
return v___x_2568_;
}
}
v___jp_2438_:
{
lean_object* v___x_2447_; 
v___x_2447_ = l_Lean_Elab_Command_getScope___redArg(v___y_2446_);
if (lean_obj_tag(v___x_2447_) == 0)
{
lean_object* v_a_2448_; lean_object* v_currNamespace_2449_; lean_object* v___x_2450_; 
v_a_2448_ = lean_ctor_get(v___x_2447_, 0);
lean_inc(v_a_2448_);
lean_dec_ref_known(v___x_2447_, 1);
v_currNamespace_2449_ = lean_ctor_get(v_a_2448_, 2);
lean_inc(v_currNamespace_2449_);
lean_dec(v_a_2448_);
v___x_2450_ = l_Lean_Elab_Command_getScope___redArg(v___y_2446_);
if (lean_obj_tag(v___x_2450_) == 0)
{
lean_object* v_a_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2486_; 
v_a_2451_ = lean_ctor_get(v___x_2450_, 0);
v_isSharedCheck_2486_ = !lean_is_exclusive(v___x_2450_);
if (v_isSharedCheck_2486_ == 0)
{
v___x_2453_ = v___x_2450_;
v_isShared_2454_ = v_isSharedCheck_2486_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_a_2451_);
lean_dec(v___x_2450_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2486_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v_openDecls_2455_; lean_object* v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v_env_2460_; lean_object* v_messages_2461_; lean_object* v_scopes_2462_; lean_object* v_usedQuotCtxts_2463_; lean_object* v_nextMacroScope_2464_; lean_object* v_maxRecDepth_2465_; lean_object* v_ngen_2466_; lean_object* v_auxDeclNGen_2467_; lean_object* v_infoState_2468_; lean_object* v_traceState_2469_; lean_object* v_snapshotTasks_2470_; lean_object* v_prevLinterStates_2471_; lean_object* v_codeQualityEntryTasks_2472_; lean_object* v___x_2474_; uint8_t v_isShared_2475_; uint8_t v_isSharedCheck_2485_; 
v_openDecls_2455_ = lean_ctor_get(v_a_2451_, 3);
lean_inc(v_openDecls_2455_);
lean_dec(v_a_2451_);
v___x_2456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2456_, 0, v_currNamespace_2449_);
lean_ctor_set(v___x_2456_, 1, v_openDecls_2455_);
v___x_2457_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2457_, 0, v___x_2456_);
lean_ctor_set(v___x_2457_, 1, v___y_2439_);
lean_inc_ref(v___y_2445_);
lean_inc_ref(v___y_2444_);
v___x_2458_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2458_, 0, v___y_2444_);
lean_ctor_set(v___x_2458_, 1, v___y_2442_);
lean_ctor_set(v___x_2458_, 2, v___y_2440_);
lean_ctor_set(v___x_2458_, 3, v___y_2445_);
lean_ctor_set(v___x_2458_, 4, v___x_2457_);
lean_ctor_set_uint8(v___x_2458_, sizeof(void*)*5, v___y_2441_);
lean_ctor_set_uint8(v___x_2458_, sizeof(void*)*5 + 1, v___y_2443_);
lean_ctor_set_uint8(v___x_2458_, sizeof(void*)*5 + 2, v_isSilent_2434_);
v___x_2459_ = lean_st_ref_take(v___y_2446_);
v_env_2460_ = lean_ctor_get(v___x_2459_, 0);
v_messages_2461_ = lean_ctor_get(v___x_2459_, 1);
v_scopes_2462_ = lean_ctor_get(v___x_2459_, 2);
v_usedQuotCtxts_2463_ = lean_ctor_get(v___x_2459_, 3);
v_nextMacroScope_2464_ = lean_ctor_get(v___x_2459_, 4);
v_maxRecDepth_2465_ = lean_ctor_get(v___x_2459_, 5);
v_ngen_2466_ = lean_ctor_get(v___x_2459_, 6);
v_auxDeclNGen_2467_ = lean_ctor_get(v___x_2459_, 7);
v_infoState_2468_ = lean_ctor_get(v___x_2459_, 8);
v_traceState_2469_ = lean_ctor_get(v___x_2459_, 9);
v_snapshotTasks_2470_ = lean_ctor_get(v___x_2459_, 10);
v_prevLinterStates_2471_ = lean_ctor_get(v___x_2459_, 11);
v_codeQualityEntryTasks_2472_ = lean_ctor_get(v___x_2459_, 12);
v_isSharedCheck_2485_ = !lean_is_exclusive(v___x_2459_);
if (v_isSharedCheck_2485_ == 0)
{
v___x_2474_ = v___x_2459_;
v_isShared_2475_ = v_isSharedCheck_2485_;
goto v_resetjp_2473_;
}
else
{
lean_inc(v_codeQualityEntryTasks_2472_);
lean_inc(v_prevLinterStates_2471_);
lean_inc(v_snapshotTasks_2470_);
lean_inc(v_traceState_2469_);
lean_inc(v_infoState_2468_);
lean_inc(v_auxDeclNGen_2467_);
lean_inc(v_ngen_2466_);
lean_inc(v_maxRecDepth_2465_);
lean_inc(v_nextMacroScope_2464_);
lean_inc(v_usedQuotCtxts_2463_);
lean_inc(v_scopes_2462_);
lean_inc(v_messages_2461_);
lean_inc(v_env_2460_);
lean_dec(v___x_2459_);
v___x_2474_ = lean_box(0);
v_isShared_2475_ = v_isSharedCheck_2485_;
goto v_resetjp_2473_;
}
v_resetjp_2473_:
{
lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2479_; 
v___x_2476_ = lean_box(0);
v___x_2477_ = l_Lean_MessageLog_add(v___x_2458_, v_messages_2461_);
if (v_isShared_2475_ == 0)
{
lean_ctor_set(v___x_2474_, 1, v___x_2477_);
v___x_2479_ = v___x_2474_;
goto v_reusejp_2478_;
}
else
{
lean_object* v_reuseFailAlloc_2484_; 
v_reuseFailAlloc_2484_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_2484_, 0, v_env_2460_);
lean_ctor_set(v_reuseFailAlloc_2484_, 1, v___x_2477_);
lean_ctor_set(v_reuseFailAlloc_2484_, 2, v_scopes_2462_);
lean_ctor_set(v_reuseFailAlloc_2484_, 3, v_usedQuotCtxts_2463_);
lean_ctor_set(v_reuseFailAlloc_2484_, 4, v_nextMacroScope_2464_);
lean_ctor_set(v_reuseFailAlloc_2484_, 5, v_maxRecDepth_2465_);
lean_ctor_set(v_reuseFailAlloc_2484_, 6, v_ngen_2466_);
lean_ctor_set(v_reuseFailAlloc_2484_, 7, v_auxDeclNGen_2467_);
lean_ctor_set(v_reuseFailAlloc_2484_, 8, v_infoState_2468_);
lean_ctor_set(v_reuseFailAlloc_2484_, 9, v_traceState_2469_);
lean_ctor_set(v_reuseFailAlloc_2484_, 10, v_snapshotTasks_2470_);
lean_ctor_set(v_reuseFailAlloc_2484_, 11, v_prevLinterStates_2471_);
lean_ctor_set(v_reuseFailAlloc_2484_, 12, v_codeQualityEntryTasks_2472_);
v___x_2479_ = v_reuseFailAlloc_2484_;
goto v_reusejp_2478_;
}
v_reusejp_2478_:
{
lean_object* v___x_2480_; lean_object* v___x_2482_; 
v___x_2480_ = lean_st_ref_put(v___y_2446_, v___x_2479_);
if (v_isShared_2454_ == 0)
{
lean_ctor_set(v___x_2453_, 0, v___x_2476_);
v___x_2482_ = v___x_2453_;
goto v_reusejp_2481_;
}
else
{
lean_object* v_reuseFailAlloc_2483_; 
v_reuseFailAlloc_2483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2483_, 0, v___x_2476_);
v___x_2482_ = v_reuseFailAlloc_2483_;
goto v_reusejp_2481_;
}
v_reusejp_2481_:
{
return v___x_2482_;
}
}
}
}
}
else
{
lean_object* v_a_2487_; lean_object* v___x_2489_; uint8_t v_isShared_2490_; uint8_t v_isSharedCheck_2494_; 
lean_dec(v_currNamespace_2449_);
lean_dec_ref(v___y_2442_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
v_a_2487_ = lean_ctor_get(v___x_2450_, 0);
v_isSharedCheck_2494_ = !lean_is_exclusive(v___x_2450_);
if (v_isSharedCheck_2494_ == 0)
{
v___x_2489_ = v___x_2450_;
v_isShared_2490_ = v_isSharedCheck_2494_;
goto v_resetjp_2488_;
}
else
{
lean_inc(v_a_2487_);
lean_dec(v___x_2450_);
v___x_2489_ = lean_box(0);
v_isShared_2490_ = v_isSharedCheck_2494_;
goto v_resetjp_2488_;
}
v_resetjp_2488_:
{
lean_object* v___x_2492_; 
if (v_isShared_2490_ == 0)
{
v___x_2492_ = v___x_2489_;
goto v_reusejp_2491_;
}
else
{
lean_object* v_reuseFailAlloc_2493_; 
v_reuseFailAlloc_2493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2493_, 0, v_a_2487_);
v___x_2492_ = v_reuseFailAlloc_2493_;
goto v_reusejp_2491_;
}
v_reusejp_2491_:
{
return v___x_2492_;
}
}
}
}
else
{
lean_object* v_a_2495_; lean_object* v___x_2497_; uint8_t v_isShared_2498_; uint8_t v_isSharedCheck_2502_; 
lean_dec_ref(v___y_2442_);
lean_dec(v___y_2440_);
lean_dec_ref(v___y_2439_);
v_a_2495_ = lean_ctor_get(v___x_2447_, 0);
v_isSharedCheck_2502_ = !lean_is_exclusive(v___x_2447_);
if (v_isSharedCheck_2502_ == 0)
{
v___x_2497_ = v___x_2447_;
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
else
{
lean_inc(v_a_2495_);
lean_dec(v___x_2447_);
v___x_2497_ = lean_box(0);
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
v_resetjp_2496_:
{
lean_object* v___x_2500_; 
if (v_isShared_2498_ == 0)
{
v___x_2500_ = v___x_2497_;
goto v_reusejp_2499_;
}
else
{
lean_object* v_reuseFailAlloc_2501_; 
v_reuseFailAlloc_2501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2501_, 0, v_a_2495_);
v___x_2500_ = v_reuseFailAlloc_2501_;
goto v_reusejp_2499_;
}
v_reusejp_2499_:
{
return v___x_2500_;
}
}
}
}
v___jp_2503_:
{
lean_object* v_fileName_2508_; lean_object* v_fileMap_2509_; uint8_t v_suppressElabErrors_2510_; lean_object* v___x_2511_; lean_object* v___f_2512_; lean_object* v___x_2513_; lean_object* v___x_2514_; lean_object* v_a_2515_; lean_object* v___x_2517_; uint8_t v_isShared_2518_; uint8_t v_isSharedCheck_2528_; 
v_fileName_2508_ = lean_ctor_get(v___y_2435_, 0);
v_fileMap_2509_ = lean_ctor_get(v___y_2435_, 1);
v_suppressElabErrors_2510_ = lean_ctor_get_uint8(v___y_2435_, sizeof(void*)*10);
v___x_2511_ = lean_box(v_suppressElabErrors_2510_);
v___f_2512_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2512_, 0, v___x_2511_);
v___x_2513_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_2432_);
v___x_2514_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg(v___x_2513_, v___y_2436_);
v_a_2515_ = lean_ctor_get(v___x_2514_, 0);
v_isSharedCheck_2528_ = !lean_is_exclusive(v___x_2514_);
if (v_isSharedCheck_2528_ == 0)
{
v___x_2517_ = v___x_2514_;
v_isShared_2518_ = v_isSharedCheck_2528_;
goto v_resetjp_2516_;
}
else
{
lean_inc(v_a_2515_);
lean_dec(v___x_2514_);
v___x_2517_ = lean_box(0);
v_isShared_2518_ = v_isSharedCheck_2528_;
goto v_resetjp_2516_;
}
v_resetjp_2516_:
{
lean_object* v___x_2519_; lean_object* v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; 
lean_inc_ref_n(v_fileMap_2509_, 2);
v___x_2519_ = l_Lean_FileMap_toPosition(v_fileMap_2509_, v___y_2504_);
lean_dec(v___y_2504_);
v___x_2520_ = l_Lean_FileMap_toPosition(v_fileMap_2509_, v___y_2507_);
lean_dec(v___y_2507_);
v___x_2521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2521_, 0, v___x_2520_);
v___x_2522_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
if (v_suppressElabErrors_2510_ == 0)
{
lean_del_object(v___x_2517_);
lean_dec_ref(v___f_2512_);
v___y_2439_ = v_a_2515_;
v___y_2440_ = v___x_2521_;
v___y_2441_ = v___y_2505_;
v___y_2442_ = v___x_2519_;
v___y_2443_ = v___y_2506_;
v___y_2444_ = v_fileName_2508_;
v___y_2445_ = v___x_2522_;
v___y_2446_ = v___y_2436_;
goto v___jp_2438_;
}
else
{
uint8_t v___x_2523_; 
lean_inc(v_a_2515_);
v___x_2523_ = l_Lean_MessageData_hasTag(v___f_2512_, v_a_2515_);
if (v___x_2523_ == 0)
{
lean_object* v___x_2524_; lean_object* v___x_2526_; 
lean_dec_ref_known(v___x_2521_, 1);
lean_dec_ref(v___x_2519_);
lean_dec(v_a_2515_);
v___x_2524_ = lean_box(0);
if (v_isShared_2518_ == 0)
{
lean_ctor_set(v___x_2517_, 0, v___x_2524_);
v___x_2526_ = v___x_2517_;
goto v_reusejp_2525_;
}
else
{
lean_object* v_reuseFailAlloc_2527_; 
v_reuseFailAlloc_2527_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2527_, 0, v___x_2524_);
v___x_2526_ = v_reuseFailAlloc_2527_;
goto v_reusejp_2525_;
}
v_reusejp_2525_:
{
return v___x_2526_;
}
}
else
{
lean_del_object(v___x_2517_);
v___y_2439_ = v_a_2515_;
v___y_2440_ = v___x_2521_;
v___y_2441_ = v___y_2505_;
v___y_2442_ = v___x_2519_;
v___y_2443_ = v___y_2506_;
v___y_2444_ = v_fileName_2508_;
v___y_2445_ = v___x_2522_;
v___y_2446_ = v___y_2436_;
goto v___jp_2438_;
}
}
}
}
v___jp_2529_:
{
lean_object* v___x_2534_; 
v___x_2534_ = l_Lean_Syntax_getTailPos_x3f(v___y_2530_, v___y_2531_);
lean_dec(v___y_2530_);
if (lean_obj_tag(v___x_2534_) == 0)
{
lean_inc(v___y_2533_);
v___y_2504_ = v___y_2533_;
v___y_2505_ = v___y_2531_;
v___y_2506_ = v___y_2532_;
v___y_2507_ = v___y_2533_;
goto v___jp_2503_;
}
else
{
lean_object* v_val_2535_; 
v_val_2535_ = lean_ctor_get(v___x_2534_, 0);
lean_inc(v_val_2535_);
lean_dec_ref_known(v___x_2534_, 1);
v___y_2504_ = v___y_2533_;
v___y_2505_ = v___y_2531_;
v___y_2506_ = v___y_2532_;
v___y_2507_ = v_val_2535_;
goto v___jp_2503_;
}
}
v___jp_2536_:
{
lean_object* v___x_2539_; 
v___x_2539_ = l_Lean_Elab_Command_getRef___redArg(v___y_2435_);
if (lean_obj_tag(v___x_2539_) == 0)
{
lean_object* v_a_2540_; lean_object* v_ref_2541_; lean_object* v___x_2542_; 
v_a_2540_ = lean_ctor_get(v___x_2539_, 0);
lean_inc(v_a_2540_);
lean_dec_ref_known(v___x_2539_, 1);
v_ref_2541_ = l_Lean_replaceRef(v_ref_2431_, v_a_2540_);
lean_dec(v_a_2540_);
v___x_2542_ = l_Lean_Syntax_getPos_x3f(v_ref_2541_, v___y_2537_);
if (lean_obj_tag(v___x_2542_) == 0)
{
lean_object* v___x_2543_; 
v___x_2543_ = lean_unsigned_to_nat(0u);
v___y_2530_ = v_ref_2541_;
v___y_2531_ = v___y_2537_;
v___y_2532_ = v___y_2538_;
v___y_2533_ = v___x_2543_;
goto v___jp_2529_;
}
else
{
lean_object* v_val_2544_; 
v_val_2544_ = lean_ctor_get(v___x_2542_, 0);
lean_inc(v_val_2544_);
lean_dec_ref_known(v___x_2542_, 1);
v___y_2530_ = v_ref_2541_;
v___y_2531_ = v___y_2537_;
v___y_2532_ = v___y_2538_;
v___y_2533_ = v_val_2544_;
goto v___jp_2529_;
}
}
else
{
lean_object* v_a_2545_; lean_object* v___x_2547_; uint8_t v_isShared_2548_; uint8_t v_isSharedCheck_2552_; 
lean_dec_ref(v_msgData_2432_);
v_a_2545_ = lean_ctor_get(v___x_2539_, 0);
v_isSharedCheck_2552_ = !lean_is_exclusive(v___x_2539_);
if (v_isSharedCheck_2552_ == 0)
{
v___x_2547_ = v___x_2539_;
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
else
{
lean_inc(v_a_2545_);
lean_dec(v___x_2539_);
v___x_2547_ = lean_box(0);
v_isShared_2548_ = v_isSharedCheck_2552_;
goto v_resetjp_2546_;
}
v_resetjp_2546_:
{
lean_object* v___x_2550_; 
if (v_isShared_2548_ == 0)
{
v___x_2550_ = v___x_2547_;
goto v_reusejp_2549_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v_a_2545_);
v___x_2550_ = v_reuseFailAlloc_2551_;
goto v_reusejp_2549_;
}
v_reusejp_2549_:
{
return v___x_2550_;
}
}
}
}
v___jp_2554_:
{
lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v_scopes_2558_; lean_object* v___x_2559_; lean_object* v_opts_2560_; uint8_t v___x_2561_; uint8_t v___x_2562_; 
v___x_2556_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_2557_ = lean_st_ref_get(v___y_2436_);
v_scopes_2558_ = lean_ctor_get(v___x_2557_, 2);
lean_inc(v_scopes_2558_);
lean_dec(v___x_2557_);
v___x_2559_ = l_List_head_x21___redArg(v___x_2556_, v_scopes_2558_);
lean_dec(v_scopes_2558_);
v_opts_2560_ = lean_ctor_get(v___x_2559_, 1);
lean_inc_ref(v_opts_2560_);
lean_dec(v___x_2559_);
v___x_2561_ = 1;
v___x_2562_ = l_Lean_instBEqMessageSeverity_beq(v_severity_2433_, v___x_2561_);
if (v___x_2562_ == 0)
{
lean_dec_ref(v_opts_2560_);
v___y_2537_ = v___y_2555_;
v___y_2538_ = v_severity_2433_;
goto v___jp_2536_;
}
else
{
lean_object* v___x_2563_; uint8_t v___x_2564_; 
v___x_2563_ = l_Lean_warningAsError;
v___x_2564_ = l_Lean_Option_get___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__4(v_opts_2560_, v___x_2563_);
lean_dec_ref(v_opts_2560_);
if (v___x_2564_ == 0)
{
v___y_2537_ = v___y_2555_;
v___y_2538_ = v_severity_2433_;
goto v___jp_2536_;
}
else
{
v___y_2537_ = v___y_2555_;
v___y_2538_ = v___x_2553_;
goto v___jp_2536_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2___boxed(lean_object* v_ref_2569_, lean_object* v_msgData_2570_, lean_object* v_severity_2571_, lean_object* v_isSilent_2572_, lean_object* v___y_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_){
_start:
{
uint8_t v_severity_boxed_2576_; uint8_t v_isSilent_boxed_2577_; lean_object* v_res_2578_; 
v_severity_boxed_2576_ = lean_unbox(v_severity_2571_);
v_isSilent_boxed_2577_ = lean_unbox(v_isSilent_2572_);
v_res_2578_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2(v_ref_2569_, v_msgData_2570_, v_severity_boxed_2576_, v_isSilent_boxed_2577_, v___y_2573_, v___y_2574_);
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2573_);
lean_dec(v_ref_2569_);
return v_res_2578_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2(lean_object* v_ref_2579_, lean_object* v_msgData_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_){
_start:
{
uint8_t v___x_2584_; uint8_t v___x_2585_; lean_object* v___x_2586_; 
v___x_2584_ = 2;
v___x_2585_ = 0;
v___x_2586_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2(v_ref_2579_, v_msgData_2580_, v___x_2584_, v___x_2585_, v___y_2581_, v___y_2582_);
return v___x_2586_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2___boxed(lean_object* v_ref_2587_, lean_object* v_msgData_2588_, lean_object* v___y_2589_, lean_object* v___y_2590_, lean_object* v___y_2591_){
_start:
{
lean_object* v_res_2592_; 
v_res_2592_ = l_Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2(v_ref_2587_, v_msgData_2588_, v___y_2589_, v___y_2590_);
lean_dec(v___y_2590_);
lean_dec_ref(v___y_2589_);
lean_dec(v_ref_2587_);
return v_res_2592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___redArg(lean_object* v___x_2593_, lean_object* v___x_2594_, lean_object* v___x_2595_, lean_object* v_a_2596_, lean_object* v_b_2597_){
_start:
{
if (lean_obj_tag(v_a_2596_) == 0)
{
lean_object* v_currPos_2598_; lean_object* v_searcher_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2636_; 
v_currPos_2598_ = lean_ctor_get(v_a_2596_, 0);
v_searcher_2599_ = lean_ctor_get(v_a_2596_, 1);
v_isSharedCheck_2636_ = !lean_is_exclusive(v_a_2596_);
if (v_isSharedCheck_2636_ == 0)
{
v___x_2601_ = v_a_2596_;
v_isShared_2602_ = v_isSharedCheck_2636_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_searcher_2599_);
lean_inc(v_currPos_2598_);
lean_dec(v_a_2596_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2636_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v_str_2603_; lean_object* v_startInclusive_2604_; lean_object* v_endExclusive_2605_; lean_object* v_it_2607_; lean_object* v_startInclusive_2608_; lean_object* v_endExclusive_2609_; lean_object* v___x_2614_; uint8_t v_decide_2615_; 
v_str_2603_ = lean_ctor_get(v___x_2594_, 0);
v_startInclusive_2604_ = lean_ctor_get(v___x_2594_, 1);
v_endExclusive_2605_ = lean_ctor_get(v___x_2594_, 2);
v___x_2614_ = lean_nat_sub(v_endExclusive_2605_, v_startInclusive_2604_);
v_decide_2615_ = lean_nat_dec_eq(v_searcher_2599_, v___x_2614_);
lean_dec(v___x_2614_);
if (v_decide_2615_ == 0)
{
uint32_t v___x_2616_; lean_object* v___x_2617_; uint32_t v___x_2618_; uint8_t v___x_2619_; 
v___x_2616_ = 10;
v___x_2617_ = lean_nat_add(v_startInclusive_2604_, v_searcher_2599_);
v___x_2618_ = lean_string_utf8_get_fast(v_str_2603_, v___x_2617_);
v___x_2619_ = lean_uint32_dec_eq(v___x_2618_, v___x_2616_);
if (v___x_2619_ == 0)
{
lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2623_; 
lean_dec(v_searcher_2599_);
v___x_2620_ = lean_string_utf8_next_fast(v_str_2603_, v___x_2617_);
lean_dec(v___x_2617_);
v___x_2621_ = lean_nat_sub(v___x_2620_, v_startInclusive_2604_);
if (v_isShared_2602_ == 0)
{
lean_ctor_set(v___x_2601_, 1, v___x_2621_);
v___x_2623_ = v___x_2601_;
goto v_reusejp_2622_;
}
else
{
lean_object* v_reuseFailAlloc_2625_; 
v_reuseFailAlloc_2625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2625_, 0, v_currPos_2598_);
lean_ctor_set(v_reuseFailAlloc_2625_, 1, v___x_2621_);
v___x_2623_ = v_reuseFailAlloc_2625_;
goto v_reusejp_2622_;
}
v_reusejp_2622_:
{
v_a_2596_ = v___x_2623_;
goto _start;
}
}
else
{
lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; lean_object* v_slice_2629_; lean_object* v_nextIt_2631_; 
v___x_2626_ = lean_string_utf8_next_fast(v_str_2603_, v___x_2617_);
v___x_2627_ = lean_nat_sub(v___x_2626_, v___x_2617_);
lean_dec(v___x_2617_);
v___x_2628_ = lean_nat_add(v_searcher_2599_, v___x_2627_);
lean_dec(v___x_2627_);
v_slice_2629_ = l_String_Slice_subslice_x21(v___x_2594_, v_currPos_2598_, v_searcher_2599_);
lean_inc(v___x_2628_);
if (v_isShared_2602_ == 0)
{
lean_ctor_set(v___x_2601_, 1, v___x_2628_);
lean_ctor_set(v___x_2601_, 0, v___x_2628_);
v_nextIt_2631_ = v___x_2601_;
goto v_reusejp_2630_;
}
else
{
lean_object* v_reuseFailAlloc_2634_; 
v_reuseFailAlloc_2634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2634_, 0, v___x_2628_);
lean_ctor_set(v_reuseFailAlloc_2634_, 1, v___x_2628_);
v_nextIt_2631_ = v_reuseFailAlloc_2634_;
goto v_reusejp_2630_;
}
v_reusejp_2630_:
{
lean_object* v_startInclusive_2632_; lean_object* v_endExclusive_2633_; 
v_startInclusive_2632_ = lean_ctor_get(v_slice_2629_, 0);
lean_inc(v_startInclusive_2632_);
v_endExclusive_2633_ = lean_ctor_get(v_slice_2629_, 1);
lean_inc(v_endExclusive_2633_);
lean_dec_ref(v_slice_2629_);
v_it_2607_ = v_nextIt_2631_;
v_startInclusive_2608_ = v_startInclusive_2632_;
v_endExclusive_2609_ = v_endExclusive_2633_;
goto v___jp_2606_;
}
}
}
else
{
lean_object* v___x_2635_; 
lean_del_object(v___x_2601_);
lean_dec(v_searcher_2599_);
v___x_2635_ = lean_box(1);
lean_inc(v___x_2595_);
v_it_2607_ = v___x_2635_;
v_startInclusive_2608_ = v_currPos_2598_;
v_endExclusive_2609_ = v___x_2595_;
goto v___jp_2606_;
}
v___jp_2606_:
{
lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; 
lean_inc_ref(v___x_2593_);
v___x_2610_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2610_, 0, v___x_2593_);
lean_ctor_set(v___x_2610_, 1, v_startInclusive_2608_);
lean_ctor_set(v___x_2610_, 2, v_endExclusive_2609_);
v___x_2611_ = l_String_Slice_toString(v___x_2610_);
lean_dec_ref_known(v___x_2610_, 3);
v___x_2612_ = lean_array_push(v_b_2597_, v___x_2611_);
v_a_2596_ = v_it_2607_;
v_b_2597_ = v___x_2612_;
goto _start;
}
}
}
else
{
lean_dec(v___x_2595_);
lean_dec_ref(v___x_2593_);
return v_b_2597_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___redArg___boxed(lean_object* v___x_2637_, lean_object* v___x_2638_, lean_object* v___x_2639_, lean_object* v_a_2640_, lean_object* v_b_2641_){
_start:
{
lean_object* v_res_2642_; 
v_res_2642_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___redArg(v___x_2637_, v___x_2638_, v___x_2639_, v_a_2640_, v_b_2641_);
lean_dec_ref(v___x_2638_);
return v_res_2642_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___redArg(lean_object* v___x_2643_, lean_object* v___x_2644_, lean_object* v___x_2645_, lean_object* v_a_2646_, lean_object* v_b_2647_){
_start:
{
if (lean_obj_tag(v_a_2646_) == 0)
{
lean_object* v_currPos_2648_; lean_object* v_searcher_2649_; lean_object* v___x_2651_; uint8_t v_isShared_2652_; uint8_t v_isSharedCheck_2686_; 
v_currPos_2648_ = lean_ctor_get(v_a_2646_, 0);
v_searcher_2649_ = lean_ctor_get(v_a_2646_, 1);
v_isSharedCheck_2686_ = !lean_is_exclusive(v_a_2646_);
if (v_isSharedCheck_2686_ == 0)
{
v___x_2651_ = v_a_2646_;
v_isShared_2652_ = v_isSharedCheck_2686_;
goto v_resetjp_2650_;
}
else
{
lean_inc(v_searcher_2649_);
lean_inc(v_currPos_2648_);
lean_dec(v_a_2646_);
v___x_2651_ = lean_box(0);
v_isShared_2652_ = v_isSharedCheck_2686_;
goto v_resetjp_2650_;
}
v_resetjp_2650_:
{
lean_object* v_str_2653_; lean_object* v_startInclusive_2654_; lean_object* v_endExclusive_2655_; lean_object* v_it_2657_; lean_object* v_startInclusive_2658_; lean_object* v_endExclusive_2659_; lean_object* v___x_2664_; uint8_t v_decide_2665_; 
v_str_2653_ = lean_ctor_get(v___x_2644_, 0);
v_startInclusive_2654_ = lean_ctor_get(v___x_2644_, 1);
v_endExclusive_2655_ = lean_ctor_get(v___x_2644_, 2);
v___x_2664_ = lean_nat_sub(v_endExclusive_2655_, v_startInclusive_2654_);
v_decide_2665_ = lean_nat_dec_eq(v_searcher_2649_, v___x_2664_);
lean_dec(v___x_2664_);
if (v_decide_2665_ == 0)
{
lean_object* v___x_2666_; uint32_t v___x_2667_; uint32_t v___x_2668_; uint8_t v___x_2669_; 
v___x_2666_ = lean_nat_add(v_startInclusive_2654_, v_searcher_2649_);
v___x_2667_ = lean_string_utf8_get_fast(v_str_2653_, v___x_2666_);
v___x_2668_ = 10;
v___x_2669_ = lean_uint32_dec_eq(v___x_2667_, v___x_2668_);
if (v___x_2669_ == 0)
{
lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2673_; 
lean_dec(v_searcher_2649_);
v___x_2670_ = lean_string_utf8_next_fast(v_str_2653_, v___x_2666_);
lean_dec(v___x_2666_);
v___x_2671_ = lean_nat_sub(v___x_2670_, v_startInclusive_2654_);
if (v_isShared_2652_ == 0)
{
lean_ctor_set(v___x_2651_, 1, v___x_2671_);
v___x_2673_ = v___x_2651_;
goto v_reusejp_2672_;
}
else
{
lean_object* v_reuseFailAlloc_2675_; 
v_reuseFailAlloc_2675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2675_, 0, v_currPos_2648_);
lean_ctor_set(v_reuseFailAlloc_2675_, 1, v___x_2671_);
v___x_2673_ = v_reuseFailAlloc_2675_;
goto v_reusejp_2672_;
}
v_reusejp_2672_:
{
lean_object* v___x_2674_; 
v___x_2674_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___redArg(v___x_2643_, v___x_2644_, v___x_2645_, v___x_2673_, v_b_2647_);
return v___x_2674_;
}
}
else
{
lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v_slice_2679_; lean_object* v_nextIt_2681_; 
v___x_2676_ = lean_string_utf8_next_fast(v_str_2653_, v___x_2666_);
v___x_2677_ = lean_nat_sub(v___x_2676_, v___x_2666_);
lean_dec(v___x_2666_);
v___x_2678_ = lean_nat_add(v_searcher_2649_, v___x_2677_);
lean_dec(v___x_2677_);
v_slice_2679_ = l_String_Slice_subslice_x21(v___x_2644_, v_currPos_2648_, v_searcher_2649_);
lean_inc(v___x_2678_);
if (v_isShared_2652_ == 0)
{
lean_ctor_set(v___x_2651_, 1, v___x_2678_);
lean_ctor_set(v___x_2651_, 0, v___x_2678_);
v_nextIt_2681_ = v___x_2651_;
goto v_reusejp_2680_;
}
else
{
lean_object* v_reuseFailAlloc_2684_; 
v_reuseFailAlloc_2684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2684_, 0, v___x_2678_);
lean_ctor_set(v_reuseFailAlloc_2684_, 1, v___x_2678_);
v_nextIt_2681_ = v_reuseFailAlloc_2684_;
goto v_reusejp_2680_;
}
v_reusejp_2680_:
{
lean_object* v_startInclusive_2682_; lean_object* v_endExclusive_2683_; 
v_startInclusive_2682_ = lean_ctor_get(v_slice_2679_, 0);
lean_inc(v_startInclusive_2682_);
v_endExclusive_2683_ = lean_ctor_get(v_slice_2679_, 1);
lean_inc(v_endExclusive_2683_);
lean_dec_ref(v_slice_2679_);
v_it_2657_ = v_nextIt_2681_;
v_startInclusive_2658_ = v_startInclusive_2682_;
v_endExclusive_2659_ = v_endExclusive_2683_;
goto v___jp_2656_;
}
}
}
else
{
lean_object* v___x_2685_; 
lean_del_object(v___x_2651_);
lean_dec(v_searcher_2649_);
v___x_2685_ = lean_box(1);
lean_inc(v___x_2645_);
v_it_2657_ = v___x_2685_;
v_startInclusive_2658_ = v_currPos_2648_;
v_endExclusive_2659_ = v___x_2645_;
goto v___jp_2656_;
}
v___jp_2656_:
{
lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; 
lean_inc_ref(v___x_2643_);
v___x_2660_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2660_, 0, v___x_2643_);
lean_ctor_set(v___x_2660_, 1, v_startInclusive_2658_);
lean_ctor_set(v___x_2660_, 2, v_endExclusive_2659_);
v___x_2661_ = l_String_Slice_toString(v___x_2660_);
lean_dec_ref_known(v___x_2660_, 3);
v___x_2662_ = lean_array_push(v_b_2647_, v___x_2661_);
v___x_2663_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___redArg(v___x_2643_, v___x_2644_, v___x_2645_, v_it_2657_, v___x_2662_);
return v___x_2663_;
}
}
}
else
{
lean_dec(v___x_2645_);
lean_dec_ref(v___x_2643_);
return v_b_2647_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___redArg___boxed(lean_object* v___x_2687_, lean_object* v___x_2688_, lean_object* v___x_2689_, lean_object* v_a_2690_, lean_object* v_b_2691_){
_start:
{
lean_object* v_res_2692_; 
v_res_2692_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___redArg(v___x_2687_, v___x_2688_, v___x_2689_, v_a_2690_, v_b_2691_);
lean_dec_ref(v___x_2688_);
return v_res_2692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___redArg(lean_object* v_t_2693_, lean_object* v___y_2694_){
_start:
{
lean_object* v___x_2696_; lean_object* v_infoState_2697_; uint8_t v_enabled_2698_; 
v___x_2696_ = lean_st_ref_get(v___y_2694_);
v_infoState_2697_ = lean_ctor_get(v___x_2696_, 8);
lean_inc_ref(v_infoState_2697_);
lean_dec(v___x_2696_);
v_enabled_2698_ = lean_ctor_get_uint8(v_infoState_2697_, sizeof(void*)*3);
lean_dec_ref(v_infoState_2697_);
if (v_enabled_2698_ == 0)
{
lean_object* v___x_2699_; lean_object* v___x_2700_; 
lean_dec_ref(v_t_2693_);
v___x_2699_ = lean_box(0);
v___x_2700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2700_, 0, v___x_2699_);
return v___x_2700_;
}
else
{
lean_object* v___x_2701_; lean_object* v_infoState_2702_; lean_object* v_env_2703_; lean_object* v_messages_2704_; lean_object* v_scopes_2705_; lean_object* v_usedQuotCtxts_2706_; lean_object* v_nextMacroScope_2707_; lean_object* v_maxRecDepth_2708_; lean_object* v_ngen_2709_; lean_object* v_auxDeclNGen_2710_; lean_object* v_traceState_2711_; lean_object* v_snapshotTasks_2712_; lean_object* v_prevLinterStates_2713_; lean_object* v_codeQualityEntryTasks_2714_; lean_object* v___x_2716_; uint8_t v_isShared_2717_; uint8_t v_isSharedCheck_2736_; 
v___x_2701_ = lean_st_ref_take(v___y_2694_);
v_infoState_2702_ = lean_ctor_get(v___x_2701_, 8);
v_env_2703_ = lean_ctor_get(v___x_2701_, 0);
v_messages_2704_ = lean_ctor_get(v___x_2701_, 1);
v_scopes_2705_ = lean_ctor_get(v___x_2701_, 2);
v_usedQuotCtxts_2706_ = lean_ctor_get(v___x_2701_, 3);
v_nextMacroScope_2707_ = lean_ctor_get(v___x_2701_, 4);
v_maxRecDepth_2708_ = lean_ctor_get(v___x_2701_, 5);
v_ngen_2709_ = lean_ctor_get(v___x_2701_, 6);
v_auxDeclNGen_2710_ = lean_ctor_get(v___x_2701_, 7);
v_traceState_2711_ = lean_ctor_get(v___x_2701_, 9);
v_snapshotTasks_2712_ = lean_ctor_get(v___x_2701_, 10);
v_prevLinterStates_2713_ = lean_ctor_get(v___x_2701_, 11);
v_codeQualityEntryTasks_2714_ = lean_ctor_get(v___x_2701_, 12);
v_isSharedCheck_2736_ = !lean_is_exclusive(v___x_2701_);
if (v_isSharedCheck_2736_ == 0)
{
v___x_2716_ = v___x_2701_;
v_isShared_2717_ = v_isSharedCheck_2736_;
goto v_resetjp_2715_;
}
else
{
lean_inc(v_codeQualityEntryTasks_2714_);
lean_inc(v_prevLinterStates_2713_);
lean_inc(v_snapshotTasks_2712_);
lean_inc(v_traceState_2711_);
lean_inc(v_infoState_2702_);
lean_inc(v_auxDeclNGen_2710_);
lean_inc(v_ngen_2709_);
lean_inc(v_maxRecDepth_2708_);
lean_inc(v_nextMacroScope_2707_);
lean_inc(v_usedQuotCtxts_2706_);
lean_inc(v_scopes_2705_);
lean_inc(v_messages_2704_);
lean_inc(v_env_2703_);
lean_dec(v___x_2701_);
v___x_2716_ = lean_box(0);
v_isShared_2717_ = v_isSharedCheck_2736_;
goto v_resetjp_2715_;
}
v_resetjp_2715_:
{
uint8_t v_enabled_2718_; lean_object* v_assignment_2719_; lean_object* v_lazyAssignment_2720_; lean_object* v_trees_2721_; lean_object* v___x_2723_; uint8_t v_isShared_2724_; uint8_t v_isSharedCheck_2735_; 
v_enabled_2718_ = lean_ctor_get_uint8(v_infoState_2702_, sizeof(void*)*3);
v_assignment_2719_ = lean_ctor_get(v_infoState_2702_, 0);
v_lazyAssignment_2720_ = lean_ctor_get(v_infoState_2702_, 1);
v_trees_2721_ = lean_ctor_get(v_infoState_2702_, 2);
v_isSharedCheck_2735_ = !lean_is_exclusive(v_infoState_2702_);
if (v_isSharedCheck_2735_ == 0)
{
v___x_2723_ = v_infoState_2702_;
v_isShared_2724_ = v_isSharedCheck_2735_;
goto v_resetjp_2722_;
}
else
{
lean_inc(v_trees_2721_);
lean_inc(v_lazyAssignment_2720_);
lean_inc(v_assignment_2719_);
lean_dec(v_infoState_2702_);
v___x_2723_ = lean_box(0);
v_isShared_2724_ = v_isSharedCheck_2735_;
goto v_resetjp_2722_;
}
v_resetjp_2722_:
{
lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2728_; 
v___x_2725_ = lean_box(0);
v___x_2726_ = l_Lean_PersistentArray_push___redArg(v_trees_2721_, v_t_2693_);
if (v_isShared_2724_ == 0)
{
lean_ctor_set(v___x_2723_, 2, v___x_2726_);
v___x_2728_ = v___x_2723_;
goto v_reusejp_2727_;
}
else
{
lean_object* v_reuseFailAlloc_2734_; 
v_reuseFailAlloc_2734_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2734_, 0, v_assignment_2719_);
lean_ctor_set(v_reuseFailAlloc_2734_, 1, v_lazyAssignment_2720_);
lean_ctor_set(v_reuseFailAlloc_2734_, 2, v___x_2726_);
lean_ctor_set_uint8(v_reuseFailAlloc_2734_, sizeof(void*)*3, v_enabled_2718_);
v___x_2728_ = v_reuseFailAlloc_2734_;
goto v_reusejp_2727_;
}
v_reusejp_2727_:
{
lean_object* v___x_2730_; 
if (v_isShared_2717_ == 0)
{
lean_ctor_set(v___x_2716_, 8, v___x_2728_);
v___x_2730_ = v___x_2716_;
goto v_reusejp_2729_;
}
else
{
lean_object* v_reuseFailAlloc_2733_; 
v_reuseFailAlloc_2733_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_2733_, 0, v_env_2703_);
lean_ctor_set(v_reuseFailAlloc_2733_, 1, v_messages_2704_);
lean_ctor_set(v_reuseFailAlloc_2733_, 2, v_scopes_2705_);
lean_ctor_set(v_reuseFailAlloc_2733_, 3, v_usedQuotCtxts_2706_);
lean_ctor_set(v_reuseFailAlloc_2733_, 4, v_nextMacroScope_2707_);
lean_ctor_set(v_reuseFailAlloc_2733_, 5, v_maxRecDepth_2708_);
lean_ctor_set(v_reuseFailAlloc_2733_, 6, v_ngen_2709_);
lean_ctor_set(v_reuseFailAlloc_2733_, 7, v_auxDeclNGen_2710_);
lean_ctor_set(v_reuseFailAlloc_2733_, 8, v___x_2728_);
lean_ctor_set(v_reuseFailAlloc_2733_, 9, v_traceState_2711_);
lean_ctor_set(v_reuseFailAlloc_2733_, 10, v_snapshotTasks_2712_);
lean_ctor_set(v_reuseFailAlloc_2733_, 11, v_prevLinterStates_2713_);
lean_ctor_set(v_reuseFailAlloc_2733_, 12, v_codeQualityEntryTasks_2714_);
v___x_2730_ = v_reuseFailAlloc_2733_;
goto v_reusejp_2729_;
}
v_reusejp_2729_:
{
lean_object* v___x_2731_; lean_object* v___x_2732_; 
v___x_2731_ = lean_st_ref_put(v___y_2694_, v___x_2730_);
v___x_2732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2732_, 0, v___x_2725_);
return v___x_2732_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___redArg___boxed(lean_object* v_t_2737_, lean_object* v___y_2738_, lean_object* v___y_2739_){
_start:
{
lean_object* v_res_2740_; 
v_res_2740_ = l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___redArg(v_t_2737_, v___y_2738_);
lean_dec(v___y_2738_);
return v_res_2740_;
}
}
static lean_object* _init_l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__0(void){
_start:
{
lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; 
v___x_2741_ = lean_unsigned_to_nat(32u);
v___x_2742_ = lean_mk_empty_array_with_capacity(v___x_2741_);
v___x_2743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2743_, 0, v___x_2742_);
return v___x_2743_;
}
}
static lean_object* _init_l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__1(void){
_start:
{
size_t v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; 
v___x_2744_ = ((size_t)5ULL);
v___x_2745_ = lean_unsigned_to_nat(0u);
v___x_2746_ = lean_unsigned_to_nat(32u);
v___x_2747_ = lean_mk_empty_array_with_capacity(v___x_2746_);
v___x_2748_ = lean_obj_once(&l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__0, &l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__0_once, _init_l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__0);
v___x_2749_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2749_, 0, v___x_2748_);
lean_ctor_set(v___x_2749_, 1, v___x_2747_);
lean_ctor_set(v___x_2749_, 2, v___x_2745_);
lean_ctor_set(v___x_2749_, 3, v___x_2745_);
lean_ctor_set_usize(v___x_2749_, 4, v___x_2744_);
return v___x_2749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3(lean_object* v_t_2750_, lean_object* v___y_2751_, lean_object* v___y_2752_){
_start:
{
lean_object* v___x_2754_; lean_object* v_infoState_2755_; uint8_t v_enabled_2756_; 
v___x_2754_ = lean_st_ref_get(v___y_2752_);
v_infoState_2755_ = lean_ctor_get(v___x_2754_, 8);
lean_inc_ref(v_infoState_2755_);
lean_dec(v___x_2754_);
v_enabled_2756_ = lean_ctor_get_uint8(v_infoState_2755_, sizeof(void*)*3);
lean_dec_ref(v_infoState_2755_);
if (v_enabled_2756_ == 0)
{
lean_object* v___x_2757_; lean_object* v___x_2758_; 
lean_dec_ref(v_t_2750_);
v___x_2757_ = lean_box(0);
v___x_2758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2758_, 0, v___x_2757_);
return v___x_2758_;
}
else
{
lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2759_ = lean_obj_once(&l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__1, &l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__1_once, _init_l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___closed__1);
v___x_2760_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2760_, 0, v_t_2750_);
lean_ctor_set(v___x_2760_, 1, v___x_2759_);
v___x_2761_ = l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___redArg(v___x_2760_, v___y_2752_);
return v___x_2761_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3___boxed(lean_object* v_t_2762_, lean_object* v___y_2763_, lean_object* v___y_2764_, lean_object* v___y_2765_){
_start:
{
lean_object* v_res_2766_; 
v_res_2766_ = l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3(v_t_2762_, v___y_2763_, v___y_2764_);
lean_dec(v___y_2764_);
lean_dec_ref(v___y_2763_);
return v_res_2766_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg___usize(size_t v___x_2767_, lean_object* v_edited_2768_, lean_object* v_fst_2769_, size_t v_snd_2770_){
_start:
{
lean_object* v_snd_2771_; uint8_t v___x_2772_; 
v_snd_2771_ = lean_usize_to_nat(v_snd_2770_);
v___x_2772_ = lean_usize_dec_lt(v_snd_2770_, v___x_2767_);
if (v___x_2772_ == 0)
{
lean_object* v___x_2773_; 
v___x_2773_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2773_, 0, v_fst_2769_);
lean_ctor_set(v___x_2773_, 1, v_snd_2771_);
return v___x_2773_;
}
else
{
uint8_t v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; size_t v___x_2779_; size_t v___x_2780_; 
lean_dec(v_snd_2771_);
v___x_2774_ = 0;
v___x_2775_ = lean_array_uget_borrowed(v_edited_2768_, v_snd_2770_);
v___x_2776_ = lean_box(v___x_2774_);
lean_inc(v___x_2775_);
v___x_2777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2777_, 0, v___x_2776_);
lean_ctor_set(v___x_2777_, 1, v___x_2775_);
v___x_2778_ = lean_array_push(v_fst_2769_, v___x_2777_);
v___x_2779_ = ((size_t)1ULL);
v___x_2780_ = lean_usize_add(v_snd_2770_, v___x_2779_);
v_fst_2769_ = v___x_2778_;
v_snd_2770_ = v___x_2780_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg(lean_object* v___x_2782_, lean_object* v_edited_2783_, lean_object* v_fst_2784_, lean_object* v_snd_2785_){
_start:
{
uint8_t v___x_2797_; 
v___x_2797_ = lean_is_scalar(v___x_2782_);
if (v___x_2797_ == 0)
{
goto v___jp_2786_;
}
else
{
uint8_t v___x_2798_; 
v___x_2798_ = lean_is_scalar(v_snd_2785_);
if (v___x_2798_ == 0)
{
goto v___jp_2786_;
}
else
{
size_t v___x_2799_; size_t v___x_2800_; lean_object* v___x_2801_; 
v___x_2799_ = lean_usize_of_nat(v___x_2782_);
v___x_2800_ = lean_usize_of_nat(v_snd_2785_);
lean_dec(v_snd_2785_);
v___x_2801_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg___usize(v___x_2799_, v_edited_2783_, v_fst_2784_, v___x_2800_);
return v___x_2801_;
}
}
v___jp_2786_:
{
uint8_t v___x_2787_; 
v___x_2787_ = lean_nat_dec_lt(v_snd_2785_, v___x_2782_);
if (v___x_2787_ == 0)
{
lean_object* v___x_2788_; 
v___x_2788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2788_, 0, v_fst_2784_);
lean_ctor_set(v___x_2788_, 1, v_snd_2785_);
return v___x_2788_;
}
else
{
uint8_t v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; 
v___x_2789_ = 0;
v___x_2790_ = lean_array_fget_borrowed(v_edited_2783_, v_snd_2785_);
v___x_2791_ = lean_box(v___x_2789_);
lean_inc(v___x_2790_);
v___x_2792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2792_, 0, v___x_2791_);
lean_ctor_set(v___x_2792_, 1, v___x_2790_);
v___x_2793_ = lean_array_push(v_fst_2784_, v___x_2792_);
v___x_2794_ = lean_unsigned_to_nat(1u);
v___x_2795_ = lean_nat_add(v_snd_2785_, v___x_2794_);
lean_dec(v_snd_2785_);
v_fst_2784_ = v___x_2793_;
v_snd_2785_ = v___x_2795_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg___usize___boxed(lean_object* v___x_2802_, lean_object* v_edited_2803_, lean_object* v_fst_2804_, lean_object* v_snd_2805_){
_start:
{
size_t v___x_26858__boxed_2806_; size_t v_snd_boxed_2807_; lean_object* v_res_2808_; 
v___x_26858__boxed_2806_ = lean_unbox_usize(v___x_2802_);
lean_dec(v___x_2802_);
v_snd_boxed_2807_ = lean_unbox_usize(v_snd_2805_);
lean_dec(v_snd_2805_);
v_res_2808_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg___usize(v___x_26858__boxed_2806_, v_edited_2803_, v_fst_2804_, v_snd_boxed_2807_);
lean_dec_ref(v_edited_2803_);
return v_res_2808_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg___boxed(lean_object* v___x_2809_, lean_object* v_edited_2810_, lean_object* v_fst_2811_, lean_object* v_snd_2812_){
_start:
{
lean_object* v_res_2813_; 
v_res_2813_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg(v___x_2809_, v_edited_2810_, v_fst_2811_, v_snd_2812_);
lean_dec_ref(v_edited_2810_);
lean_dec(v___x_2809_);
return v_res_2813_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg___usize(size_t v___x_2814_, lean_object* v_original_2815_, lean_object* v_a_2816_, lean_object* v_fst_2817_, size_t v_snd_2818_){
_start:
{
lean_object* v_snd_2819_; uint8_t v___x_2820_; 
v_snd_2819_ = lean_usize_to_nat(v_snd_2818_);
v___x_2820_ = lean_usize_dec_lt(v_snd_2818_, v___x_2814_);
if (v___x_2820_ == 0)
{
lean_object* v___x_2821_; 
v___x_2821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2821_, 0, v_fst_2817_);
lean_ctor_set(v___x_2821_, 1, v_snd_2819_);
return v___x_2821_;
}
else
{
lean_object* v___x_2822_; lean_object* v___x_2823_; uint8_t v___x_2824_; 
v___x_2822_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_2823_ = lean_array_get_borrowed(v___x_2822_, v_original_2815_, v_snd_2819_);
v___x_2824_ = lean_string_dec_eq(v___x_2823_, v_a_2816_);
if (v___x_2824_ == 0)
{
uint8_t v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; size_t v___x_2829_; size_t v___x_2830_; 
lean_dec(v_snd_2819_);
v___x_2825_ = 1;
v___x_2826_ = lean_box(v___x_2825_);
lean_inc(v___x_2823_);
v___x_2827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2827_, 0, v___x_2826_);
lean_ctor_set(v___x_2827_, 1, v___x_2823_);
v___x_2828_ = lean_array_push(v_fst_2817_, v___x_2827_);
v___x_2829_ = ((size_t)1ULL);
v___x_2830_ = lean_usize_add(v_snd_2818_, v___x_2829_);
v_fst_2817_ = v___x_2828_;
v_snd_2818_ = v___x_2830_;
goto _start;
}
else
{
lean_object* v___x_2832_; 
v___x_2832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2832_, 0, v_fst_2817_);
lean_ctor_set(v___x_2832_, 1, v_snd_2819_);
return v___x_2832_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg(lean_object* v___x_2833_, lean_object* v_original_2834_, lean_object* v_a_2835_, lean_object* v_fst_2836_, lean_object* v_snd_2837_){
_start:
{
uint8_t v___x_2852_; 
v___x_2852_ = lean_is_scalar(v___x_2833_);
if (v___x_2852_ == 0)
{
goto v___jp_2838_;
}
else
{
uint8_t v___x_2853_; 
v___x_2853_ = lean_is_scalar(v_snd_2837_);
if (v___x_2853_ == 0)
{
goto v___jp_2838_;
}
else
{
size_t v___x_2854_; size_t v___x_2855_; lean_object* v___x_2856_; 
v___x_2854_ = lean_usize_of_nat(v___x_2833_);
v___x_2855_ = lean_usize_of_nat(v_snd_2837_);
lean_dec(v_snd_2837_);
v___x_2856_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg___usize(v___x_2854_, v_original_2834_, v_a_2835_, v_fst_2836_, v___x_2855_);
return v___x_2856_;
}
}
v___jp_2838_:
{
uint8_t v___x_2839_; 
v___x_2839_ = lean_nat_dec_lt(v_snd_2837_, v___x_2833_);
if (v___x_2839_ == 0)
{
lean_object* v___x_2840_; 
v___x_2840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2840_, 0, v_fst_2836_);
lean_ctor_set(v___x_2840_, 1, v_snd_2837_);
return v___x_2840_;
}
else
{
lean_object* v___x_2841_; lean_object* v___x_2842_; uint8_t v___x_2843_; 
v___x_2841_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_2842_ = lean_array_get_borrowed(v___x_2841_, v_original_2834_, v_snd_2837_);
v___x_2843_ = lean_string_dec_eq(v___x_2842_, v_a_2835_);
if (v___x_2843_ == 0)
{
uint8_t v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; 
v___x_2844_ = 1;
v___x_2845_ = lean_box(v___x_2844_);
lean_inc(v___x_2842_);
v___x_2846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2846_, 0, v___x_2845_);
lean_ctor_set(v___x_2846_, 1, v___x_2842_);
v___x_2847_ = lean_array_push(v_fst_2836_, v___x_2846_);
v___x_2848_ = lean_unsigned_to_nat(1u);
v___x_2849_ = lean_nat_add(v_snd_2837_, v___x_2848_);
lean_dec(v_snd_2837_);
v_fst_2836_ = v___x_2847_;
v_snd_2837_ = v___x_2849_;
goto _start;
}
else
{
lean_object* v___x_2851_; 
v___x_2851_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2851_, 0, v_fst_2836_);
lean_ctor_set(v___x_2851_, 1, v_snd_2837_);
return v___x_2851_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg___usize___boxed(lean_object* v___x_2857_, lean_object* v_original_2858_, lean_object* v_a_2859_, lean_object* v_fst_2860_, lean_object* v_snd_2861_){
_start:
{
size_t v___x_26939__boxed_2862_; size_t v_snd_boxed_2863_; lean_object* v_res_2864_; 
v___x_26939__boxed_2862_ = lean_unbox_usize(v___x_2857_);
lean_dec(v___x_2857_);
v_snd_boxed_2863_ = lean_unbox_usize(v_snd_2861_);
lean_dec(v_snd_2861_);
v_res_2864_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg___usize(v___x_26939__boxed_2862_, v_original_2858_, v_a_2859_, v_fst_2860_, v_snd_boxed_2863_);
lean_dec_ref(v_a_2859_);
lean_dec_ref(v_original_2858_);
return v_res_2864_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg___boxed(lean_object* v___x_2865_, lean_object* v_original_2866_, lean_object* v_a_2867_, lean_object* v_fst_2868_, lean_object* v_snd_2869_){
_start:
{
lean_object* v_res_2870_; 
v_res_2870_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg(v___x_2865_, v_original_2866_, v_a_2867_, v_fst_2868_, v_snd_2869_);
lean_dec_ref(v_a_2867_);
lean_dec_ref(v_original_2866_);
lean_dec(v___x_2865_);
return v_res_2870_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg___usize(size_t v___x_2871_, lean_object* v_edited_2872_, lean_object* v_a_2873_, lean_object* v_fst_2874_, size_t v_snd_2875_){
_start:
{
lean_object* v_snd_2876_; uint8_t v___x_2877_; 
v_snd_2876_ = lean_usize_to_nat(v_snd_2875_);
v___x_2877_ = lean_usize_dec_lt(v_snd_2875_, v___x_2871_);
if (v___x_2877_ == 0)
{
lean_object* v___x_2878_; 
v___x_2878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2878_, 0, v_fst_2874_);
lean_ctor_set(v___x_2878_, 1, v_snd_2876_);
return v___x_2878_;
}
else
{
lean_object* v___x_2879_; lean_object* v___x_2880_; uint8_t v___x_2881_; 
v___x_2879_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_2880_ = lean_array_get_borrowed(v___x_2879_, v_edited_2872_, v_snd_2876_);
v___x_2881_ = lean_string_dec_eq(v___x_2880_, v_a_2873_);
if (v___x_2881_ == 0)
{
uint8_t v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; lean_object* v___x_2885_; size_t v___x_2886_; size_t v___x_2887_; 
lean_dec(v_snd_2876_);
v___x_2882_ = 0;
v___x_2883_ = lean_box(v___x_2882_);
lean_inc(v___x_2880_);
v___x_2884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2884_, 0, v___x_2883_);
lean_ctor_set(v___x_2884_, 1, v___x_2880_);
v___x_2885_ = lean_array_push(v_fst_2874_, v___x_2884_);
v___x_2886_ = ((size_t)1ULL);
v___x_2887_ = lean_usize_add(v_snd_2875_, v___x_2886_);
v_fst_2874_ = v___x_2885_;
v_snd_2875_ = v___x_2887_;
goto _start;
}
else
{
lean_object* v___x_2889_; 
v___x_2889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2889_, 0, v_fst_2874_);
lean_ctor_set(v___x_2889_, 1, v_snd_2876_);
return v___x_2889_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg(lean_object* v___x_2890_, lean_object* v_edited_2891_, lean_object* v_a_2892_, lean_object* v_fst_2893_, lean_object* v_snd_2894_){
_start:
{
uint8_t v___x_2909_; 
v___x_2909_ = lean_is_scalar(v___x_2890_);
if (v___x_2909_ == 0)
{
goto v___jp_2895_;
}
else
{
uint8_t v___x_2910_; 
v___x_2910_ = lean_is_scalar(v_snd_2894_);
if (v___x_2910_ == 0)
{
goto v___jp_2895_;
}
else
{
size_t v___x_2911_; size_t v___x_2912_; lean_object* v___x_2913_; 
v___x_2911_ = lean_usize_of_nat(v___x_2890_);
v___x_2912_ = lean_usize_of_nat(v_snd_2894_);
lean_dec(v_snd_2894_);
v___x_2913_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg___usize(v___x_2911_, v_edited_2891_, v_a_2892_, v_fst_2893_, v___x_2912_);
return v___x_2913_;
}
}
v___jp_2895_:
{
uint8_t v___x_2896_; 
v___x_2896_ = lean_nat_dec_lt(v_snd_2894_, v___x_2890_);
if (v___x_2896_ == 0)
{
lean_object* v___x_2897_; 
v___x_2897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2897_, 0, v_fst_2893_);
lean_ctor_set(v___x_2897_, 1, v_snd_2894_);
return v___x_2897_;
}
else
{
lean_object* v___x_2898_; lean_object* v___x_2899_; uint8_t v___x_2900_; 
v___x_2898_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___x_2899_ = lean_array_get_borrowed(v___x_2898_, v_edited_2891_, v_snd_2894_);
v___x_2900_ = lean_string_dec_eq(v___x_2899_, v_a_2892_);
if (v___x_2900_ == 0)
{
uint8_t v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; 
v___x_2901_ = 0;
v___x_2902_ = lean_box(v___x_2901_);
lean_inc(v___x_2899_);
v___x_2903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2903_, 0, v___x_2902_);
lean_ctor_set(v___x_2903_, 1, v___x_2899_);
v___x_2904_ = lean_array_push(v_fst_2893_, v___x_2903_);
v___x_2905_ = lean_unsigned_to_nat(1u);
v___x_2906_ = lean_nat_add(v_snd_2894_, v___x_2905_);
lean_dec(v_snd_2894_);
v_fst_2893_ = v___x_2904_;
v_snd_2894_ = v___x_2906_;
goto _start;
}
else
{
lean_object* v___x_2908_; 
v___x_2908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2908_, 0, v_fst_2893_);
lean_ctor_set(v___x_2908_, 1, v_snd_2894_);
return v___x_2908_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg___usize___boxed(lean_object* v___x_2914_, lean_object* v_edited_2915_, lean_object* v_a_2916_, lean_object* v_fst_2917_, lean_object* v_snd_2918_){
_start:
{
size_t v___x_27032__boxed_2919_; size_t v_snd_boxed_2920_; lean_object* v_res_2921_; 
v___x_27032__boxed_2919_ = lean_unbox_usize(v___x_2914_);
lean_dec(v___x_2914_);
v_snd_boxed_2920_ = lean_unbox_usize(v_snd_2918_);
lean_dec(v_snd_2918_);
v_res_2921_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg___usize(v___x_27032__boxed_2919_, v_edited_2915_, v_a_2916_, v_fst_2917_, v_snd_boxed_2920_);
lean_dec_ref(v_a_2916_);
lean_dec_ref(v_edited_2915_);
return v_res_2921_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg___boxed(lean_object* v___x_2922_, lean_object* v_edited_2923_, lean_object* v_a_2924_, lean_object* v_fst_2925_, lean_object* v_snd_2926_){
_start:
{
lean_object* v_res_2927_; 
v_res_2927_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg(v___x_2922_, v_edited_2923_, v_a_2924_, v_fst_2925_, v_snd_2926_);
lean_dec_ref(v_a_2924_);
lean_dec_ref(v_edited_2923_);
lean_dec(v___x_2922_);
return v_res_2927_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___flat(lean_object* v___x_2928_, lean_object* v_original_2929_, lean_object* v___x_2930_, lean_object* v_edited_2931_, lean_object* v_as_2932_, size_t v_sz_2933_, size_t v_i_2934_, lean_object* v_fst_2935_, lean_object* v_fst_2936_, lean_object* v_snd_2937_){
_start:
{
uint8_t v___x_2938_; 
v___x_2938_ = lean_usize_dec_lt(v_i_2934_, v_sz_2933_);
if (v___x_2938_ == 0)
{
lean_object* v___s_2939_; lean_object* v___s_2940_; 
v___s_2939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2939_, 0, v_fst_2936_);
lean_ctor_set(v___s_2939_, 1, v_snd_2937_);
v___s_2940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2940_, 0, v_fst_2935_);
lean_ctor_set(v___s_2940_, 1, v___s_2939_);
return v___s_2940_;
}
else
{
lean_object* v_a_2941_; lean_object* v___x_2942_; lean_object* v_fst_2943_; lean_object* v_snd_2944_; lean_object* v___x_2945_; lean_object* v_fst_2946_; lean_object* v_snd_2947_; lean_object* v___x_2949_; uint8_t v_isShared_2950_; uint8_t v_isSharedCheck_2963_; 
v_a_2941_ = lean_array_uget_borrowed(v_as_2932_, v_i_2934_);
v___x_2942_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg(v___x_2928_, v_original_2929_, v_a_2941_, v_fst_2935_, v_fst_2936_);
v_fst_2943_ = lean_ctor_get(v___x_2942_, 0);
lean_inc(v_fst_2943_);
v_snd_2944_ = lean_ctor_get(v___x_2942_, 1);
lean_inc(v_snd_2944_);
lean_dec_ref(v___x_2942_);
v___x_2945_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg(v___x_2930_, v_edited_2931_, v_a_2941_, v_fst_2943_, v_snd_2937_);
v_fst_2946_ = lean_ctor_get(v___x_2945_, 0);
v_snd_2947_ = lean_ctor_get(v___x_2945_, 1);
v_isSharedCheck_2963_ = !lean_is_exclusive(v___x_2945_);
if (v_isSharedCheck_2963_ == 0)
{
v___x_2949_ = v___x_2945_;
v_isShared_2950_ = v_isSharedCheck_2963_;
goto v_resetjp_2948_;
}
else
{
lean_inc(v_snd_2947_);
lean_inc(v_fst_2946_);
lean_dec(v___x_2945_);
v___x_2949_ = lean_box(0);
v_isShared_2950_ = v_isSharedCheck_2963_;
goto v_resetjp_2948_;
}
v_resetjp_2948_:
{
uint8_t v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2954_; 
v___x_2951_ = 2;
v___x_2952_ = lean_box(v___x_2951_);
lean_inc(v_a_2941_);
if (v_isShared_2950_ == 0)
{
lean_ctor_set(v___x_2949_, 1, v_a_2941_);
lean_ctor_set(v___x_2949_, 0, v___x_2952_);
v___x_2954_ = v___x_2949_;
goto v_reusejp_2953_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v___x_2952_);
lean_ctor_set(v_reuseFailAlloc_2962_, 1, v_a_2941_);
v___x_2954_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2953_;
}
v_reusejp_2953_:
{
lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2957_; lean_object* v___x_2958_; size_t v___x_2959_; size_t v___x_2960_; 
v___x_2955_ = lean_array_push(v_fst_2946_, v___x_2954_);
v___x_2956_ = lean_unsigned_to_nat(1u);
v___x_2957_ = lean_nat_add(v_snd_2944_, v___x_2956_);
lean_dec(v_snd_2944_);
v___x_2958_ = lean_nat_add(v_snd_2947_, v___x_2956_);
lean_dec(v_snd_2947_);
v___x_2959_ = ((size_t)1ULL);
v___x_2960_ = lean_usize_add(v_i_2934_, v___x_2959_);
v_i_2934_ = v___x_2960_;
v_fst_2935_ = v___x_2955_;
v_fst_2936_ = v___x_2957_;
v_snd_2937_ = v___x_2958_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___flat___boxed(lean_object* v___x_2964_, lean_object* v_original_2965_, lean_object* v___x_2966_, lean_object* v_edited_2967_, lean_object* v_as_2968_, lean_object* v_sz_2969_, lean_object* v_i_2970_, lean_object* v_fst_2971_, lean_object* v_fst_2972_, lean_object* v_snd_2973_){
_start:
{
size_t v_sz_boxed_2974_; size_t v_i_boxed_2975_; lean_object* v_res_2976_; 
v_sz_boxed_2974_ = lean_unbox_usize(v_sz_2969_);
lean_dec(v_sz_2969_);
v_i_boxed_2975_ = lean_unbox_usize(v_i_2970_);
lean_dec(v_i_2970_);
v_res_2976_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___flat(v___x_2964_, v_original_2965_, v___x_2966_, v_edited_2967_, v_as_2968_, v_sz_boxed_2974_, v_i_boxed_2975_, v_fst_2971_, v_fst_2972_, v_snd_2973_);
lean_dec_ref(v_as_2968_);
lean_dec_ref(v_edited_2967_);
lean_dec(v___x_2966_);
lean_dec_ref(v_original_2965_);
lean_dec(v___x_2964_);
return v_res_2976_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___flat(lean_object* v___x_2977_, lean_object* v_edited_2978_, lean_object* v___x_2979_, lean_object* v_original_2980_, lean_object* v_as_2981_, size_t v_sz_2982_, size_t v_i_2983_, lean_object* v_fst_2984_, lean_object* v_fst_2985_, lean_object* v_snd_2986_){
_start:
{
uint8_t v___x_2987_; 
v___x_2987_ = lean_usize_dec_lt(v_i_2983_, v_sz_2982_);
if (v___x_2987_ == 0)
{
lean_object* v___s_2988_; lean_object* v___s_2989_; 
v___s_2988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2988_, 0, v_fst_2985_);
lean_ctor_set(v___s_2988_, 1, v_snd_2986_);
v___s_2989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2989_, 0, v_fst_2984_);
lean_ctor_set(v___s_2989_, 1, v___s_2988_);
return v___s_2989_;
}
else
{
lean_object* v_a_2990_; lean_object* v___x_2991_; lean_object* v_fst_2992_; lean_object* v_snd_2993_; lean_object* v___x_2994_; lean_object* v_fst_2995_; lean_object* v_snd_2996_; lean_object* v___x_2998_; uint8_t v_isShared_2999_; uint8_t v_isSharedCheck_3012_; 
v_a_2990_ = lean_array_uget_borrowed(v_as_2981_, v_i_2983_);
v___x_2991_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg(v___x_2979_, v_original_2980_, v_a_2990_, v_fst_2984_, v_fst_2985_);
v_fst_2992_ = lean_ctor_get(v___x_2991_, 0);
lean_inc(v_fst_2992_);
v_snd_2993_ = lean_ctor_get(v___x_2991_, 1);
lean_inc(v_snd_2993_);
lean_dec_ref(v___x_2991_);
v___x_2994_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg(v___x_2977_, v_edited_2978_, v_a_2990_, v_fst_2992_, v_snd_2986_);
v_fst_2995_ = lean_ctor_get(v___x_2994_, 0);
v_snd_2996_ = lean_ctor_get(v___x_2994_, 1);
v_isSharedCheck_3012_ = !lean_is_exclusive(v___x_2994_);
if (v_isSharedCheck_3012_ == 0)
{
v___x_2998_ = v___x_2994_;
v_isShared_2999_ = v_isSharedCheck_3012_;
goto v_resetjp_2997_;
}
else
{
lean_inc(v_snd_2996_);
lean_inc(v_fst_2995_);
lean_dec(v___x_2994_);
v___x_2998_ = lean_box(0);
v_isShared_2999_ = v_isSharedCheck_3012_;
goto v_resetjp_2997_;
}
v_resetjp_2997_:
{
uint8_t v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3003_; 
v___x_3000_ = 2;
v___x_3001_ = lean_box(v___x_3000_);
lean_inc(v_a_2990_);
if (v_isShared_2999_ == 0)
{
lean_ctor_set(v___x_2998_, 1, v_a_2990_);
lean_ctor_set(v___x_2998_, 0, v___x_3001_);
v___x_3003_ = v___x_2998_;
goto v_reusejp_3002_;
}
else
{
lean_object* v_reuseFailAlloc_3011_; 
v_reuseFailAlloc_3011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3011_, 0, v___x_3001_);
lean_ctor_set(v_reuseFailAlloc_3011_, 1, v_a_2990_);
v___x_3003_ = v_reuseFailAlloc_3011_;
goto v_reusejp_3002_;
}
v_reusejp_3002_:
{
lean_object* v___x_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; lean_object* v___x_3007_; size_t v___x_3008_; size_t v___x_3009_; lean_object* v___x_3010_; 
v___x_3004_ = lean_array_push(v_fst_2995_, v___x_3003_);
v___x_3005_ = lean_unsigned_to_nat(1u);
v___x_3006_ = lean_nat_add(v_snd_2993_, v___x_3005_);
lean_dec(v_snd_2993_);
v___x_3007_ = lean_nat_add(v_snd_2996_, v___x_3005_);
lean_dec(v_snd_2996_);
v___x_3008_ = ((size_t)1ULL);
v___x_3009_ = lean_usize_add(v_i_2983_, v___x_3008_);
v___x_3010_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___flat(v___x_2979_, v_original_2980_, v___x_2977_, v_edited_2978_, v_as_2981_, v_sz_2982_, v___x_3009_, v___x_3004_, v___x_3006_, v___x_3007_);
return v___x_3010_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___flat___boxed(lean_object* v___x_3013_, lean_object* v_edited_3014_, lean_object* v___x_3015_, lean_object* v_original_3016_, lean_object* v_as_3017_, lean_object* v_sz_3018_, lean_object* v_i_3019_, lean_object* v_fst_3020_, lean_object* v_fst_3021_, lean_object* v_snd_3022_){
_start:
{
size_t v_sz_boxed_3023_; size_t v_i_boxed_3024_; lean_object* v_res_3025_; 
v_sz_boxed_3023_ = lean_unbox_usize(v_sz_3018_);
lean_dec(v_sz_3018_);
v_i_boxed_3024_ = lean_unbox_usize(v_i_3019_);
lean_dec(v_i_3019_);
v_res_3025_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___flat(v___x_3013_, v_edited_3014_, v___x_3015_, v_original_3016_, v_as_3017_, v_sz_boxed_3023_, v_i_boxed_3024_, v_fst_3020_, v_fst_3021_, v_snd_3022_);
lean_dec_ref(v_as_3017_);
lean_dec_ref(v_original_3016_);
lean_dec(v___x_3015_);
lean_dec_ref(v_edited_3014_);
lean_dec(v___x_3013_);
return v_res_3025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__17(size_t v_sz_3026_, size_t v_i_3027_, lean_object* v_bs_3028_){
_start:
{
uint8_t v___x_3029_; 
v___x_3029_ = lean_usize_dec_lt(v_i_3027_, v_sz_3026_);
if (v___x_3029_ == 0)
{
return v_bs_3028_;
}
else
{
lean_object* v_v_3030_; lean_object* v___x_3031_; lean_object* v_bs_x27_3032_; uint8_t v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; size_t v___x_3036_; size_t v___x_3037_; lean_object* v___x_3038_; 
v_v_3030_ = lean_array_uget(v_bs_3028_, v_i_3027_);
v___x_3031_ = lean_unsigned_to_nat(0u);
v_bs_x27_3032_ = lean_array_uset(v_bs_3028_, v_i_3027_, v___x_3031_);
v___x_3033_ = 0;
v___x_3034_ = lean_box(v___x_3033_);
v___x_3035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3035_, 0, v___x_3034_);
lean_ctor_set(v___x_3035_, 1, v_v_3030_);
v___x_3036_ = ((size_t)1ULL);
v___x_3037_ = lean_usize_add(v_i_3027_, v___x_3036_);
v___x_3038_ = lean_array_uset(v_bs_x27_3032_, v_i_3027_, v___x_3035_);
v_i_3027_ = v___x_3037_;
v_bs_3028_ = v___x_3038_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__17___boxed(lean_object* v_sz_3040_, lean_object* v_i_3041_, lean_object* v_bs_3042_){
_start:
{
size_t v_sz_boxed_3043_; size_t v_i_boxed_3044_; lean_object* v_res_3045_; 
v_sz_boxed_3043_ = lean_unbox_usize(v_sz_3040_);
lean_dec(v_sz_3040_);
v_i_boxed_3044_ = lean_unbox_usize(v_i_3041_);
lean_dec(v_i_3041_);
v_res_3045_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__17(v_sz_boxed_3043_, v_i_boxed_3044_, v_bs_3042_);
return v_res_3045_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg___usize(size_t v___x_3046_, lean_object* v_original_3047_, lean_object* v_fst_3048_, size_t v_snd_3049_){
_start:
{
lean_object* v_snd_3050_; uint8_t v___x_3051_; 
v_snd_3050_ = lean_usize_to_nat(v_snd_3049_);
v___x_3051_ = lean_usize_dec_lt(v_snd_3049_, v___x_3046_);
if (v___x_3051_ == 0)
{
lean_object* v___x_3052_; 
v___x_3052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3052_, 0, v_fst_3048_);
lean_ctor_set(v___x_3052_, 1, v_snd_3050_);
return v___x_3052_;
}
else
{
uint8_t v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; size_t v___x_3058_; size_t v___x_3059_; 
lean_dec(v_snd_3050_);
v___x_3053_ = 1;
v___x_3054_ = lean_array_uget_borrowed(v_original_3047_, v_snd_3049_);
v___x_3055_ = lean_box(v___x_3053_);
lean_inc(v___x_3054_);
v___x_3056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3056_, 0, v___x_3055_);
lean_ctor_set(v___x_3056_, 1, v___x_3054_);
v___x_3057_ = lean_array_push(v_fst_3048_, v___x_3056_);
v___x_3058_ = ((size_t)1ULL);
v___x_3059_ = lean_usize_add(v_snd_3049_, v___x_3058_);
v_fst_3048_ = v___x_3057_;
v_snd_3049_ = v___x_3059_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg(lean_object* v___x_3061_, lean_object* v_original_3062_, lean_object* v_fst_3063_, lean_object* v_snd_3064_){
_start:
{
uint8_t v___x_3076_; 
v___x_3076_ = lean_is_scalar(v___x_3061_);
if (v___x_3076_ == 0)
{
goto v___jp_3065_;
}
else
{
uint8_t v___x_3077_; 
v___x_3077_ = lean_is_scalar(v_snd_3064_);
if (v___x_3077_ == 0)
{
goto v___jp_3065_;
}
else
{
size_t v___x_3078_; size_t v___x_3079_; lean_object* v___x_3080_; 
v___x_3078_ = lean_usize_of_nat(v___x_3061_);
v___x_3079_ = lean_usize_of_nat(v_snd_3064_);
lean_dec(v_snd_3064_);
v___x_3080_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg___usize(v___x_3078_, v_original_3062_, v_fst_3063_, v___x_3079_);
return v___x_3080_;
}
}
v___jp_3065_:
{
uint8_t v___x_3066_; 
v___x_3066_ = lean_nat_dec_lt(v_snd_3064_, v___x_3061_);
if (v___x_3066_ == 0)
{
lean_object* v___x_3067_; 
v___x_3067_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3067_, 0, v_fst_3063_);
lean_ctor_set(v___x_3067_, 1, v_snd_3064_);
return v___x_3067_;
}
else
{
uint8_t v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; 
v___x_3068_ = 1;
v___x_3069_ = lean_array_fget_borrowed(v_original_3062_, v_snd_3064_);
v___x_3070_ = lean_box(v___x_3068_);
lean_inc(v___x_3069_);
v___x_3071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3071_, 0, v___x_3070_);
lean_ctor_set(v___x_3071_, 1, v___x_3069_);
v___x_3072_ = lean_array_push(v_fst_3063_, v___x_3071_);
v___x_3073_ = lean_unsigned_to_nat(1u);
v___x_3074_ = lean_nat_add(v_snd_3064_, v___x_3073_);
lean_dec(v_snd_3064_);
v_fst_3063_ = v___x_3072_;
v_snd_3064_ = v___x_3074_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg___usize___boxed(lean_object* v___x_3081_, lean_object* v_original_3082_, lean_object* v_fst_3083_, lean_object* v_snd_3084_){
_start:
{
size_t v___x_27226__boxed_3085_; size_t v_snd_boxed_3086_; lean_object* v_res_3087_; 
v___x_27226__boxed_3085_ = lean_unbox_usize(v___x_3081_);
lean_dec(v___x_3081_);
v_snd_boxed_3086_ = lean_unbox_usize(v_snd_3084_);
lean_dec(v_snd_3084_);
v_res_3087_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg___usize(v___x_27226__boxed_3085_, v_original_3082_, v_fst_3083_, v_snd_boxed_3086_);
lean_dec_ref(v_original_3082_);
return v_res_3087_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg___boxed(lean_object* v___x_3088_, lean_object* v_original_3089_, lean_object* v_fst_3090_, lean_object* v_snd_3091_){
_start:
{
lean_object* v_res_3092_; 
v_res_3092_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg(v___x_3088_, v_original_3089_, v_fst_3090_, v_snd_3091_);
lean_dec_ref(v_original_3089_);
lean_dec(v___x_3088_);
return v_res_3092_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__17(lean_object* v_x_3093_, lean_object* v_x_3094_){
_start:
{
if (lean_obj_tag(v_x_3094_) == 0)
{
lean_inc(v_x_3093_);
return v_x_3093_;
}
else
{
lean_object* v_key_3095_; lean_object* v_value_3096_; lean_object* v_tail_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; 
v_key_3095_ = lean_ctor_get(v_x_3094_, 0);
v_value_3096_ = lean_ctor_get(v_x_3094_, 1);
v_tail_3097_ = lean_ctor_get(v_x_3094_, 2);
v___x_3098_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__17(v_x_3093_, v_tail_3097_);
lean_inc(v_value_3096_);
lean_inc(v_key_3095_);
v___x_3099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3099_, 0, v_key_3095_);
lean_ctor_set(v___x_3099_, 1, v_value_3096_);
v___x_3100_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3100_, 0, v___x_3099_);
lean_ctor_set(v___x_3100_, 1, v___x_3098_);
return v___x_3100_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__17___boxed(lean_object* v_x_3101_, lean_object* v_x_3102_){
_start:
{
lean_object* v_res_3103_; 
v_res_3103_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__17(v_x_3101_, v_x_3102_);
lean_dec(v_x_3102_);
lean_dec(v_x_3101_);
return v_res_3103_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__18(lean_object* v_as_3104_, size_t v_i_3105_, size_t v_stop_3106_, lean_object* v_b_3107_){
_start:
{
uint8_t v___x_3108_; 
v___x_3108_ = lean_usize_dec_eq(v_i_3105_, v_stop_3106_);
if (v___x_3108_ == 0)
{
size_t v___x_3109_; size_t v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; 
v___x_3109_ = ((size_t)1ULL);
v___x_3110_ = lean_usize_sub(v_i_3105_, v___x_3109_);
v___x_3111_ = lean_array_uget_borrowed(v_as_3104_, v___x_3110_);
v___x_3112_ = l_Std_DHashMap_Internal_AssocList_foldrM___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__17(v_b_3107_, v___x_3111_);
lean_dec(v_b_3107_);
v_i_3105_ = v___x_3110_;
v_b_3107_ = v___x_3112_;
goto _start;
}
else
{
return v_b_3107_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__18___boxed(lean_object* v_as_3114_, lean_object* v_i_3115_, lean_object* v_stop_3116_, lean_object* v_b_3117_){
_start:
{
size_t v_i_boxed_3118_; size_t v_stop_boxed_3119_; lean_object* v_res_3120_; 
v_i_boxed_3118_ = lean_unbox_usize(v_i_3115_);
lean_dec(v_i_3115_);
v_stop_boxed_3119_ = lean_unbox_usize(v_stop_3116_);
lean_dec(v_stop_3116_);
v_res_3120_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__18(v_as_3114_, v_i_boxed_3118_, v_stop_boxed_3119_, v_b_3117_);
lean_dec_ref(v_as_3114_);
return v_res_3120_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__39___redArg(lean_object* v_a_3121_, lean_object* v_b_3122_, lean_object* v_x_3123_){
_start:
{
if (lean_obj_tag(v_x_3123_) == 0)
{
lean_dec(v_b_3122_);
lean_dec_ref(v_a_3121_);
return v_x_3123_;
}
else
{
lean_object* v_key_3124_; lean_object* v_value_3125_; lean_object* v_tail_3126_; lean_object* v___x_3128_; uint8_t v_isShared_3129_; uint8_t v_isSharedCheck_3138_; 
v_key_3124_ = lean_ctor_get(v_x_3123_, 0);
v_value_3125_ = lean_ctor_get(v_x_3123_, 1);
v_tail_3126_ = lean_ctor_get(v_x_3123_, 2);
v_isSharedCheck_3138_ = !lean_is_exclusive(v_x_3123_);
if (v_isSharedCheck_3138_ == 0)
{
v___x_3128_ = v_x_3123_;
v_isShared_3129_ = v_isSharedCheck_3138_;
goto v_resetjp_3127_;
}
else
{
lean_inc(v_tail_3126_);
lean_inc(v_value_3125_);
lean_inc(v_key_3124_);
lean_dec(v_x_3123_);
v___x_3128_ = lean_box(0);
v_isShared_3129_ = v_isSharedCheck_3138_;
goto v_resetjp_3127_;
}
v_resetjp_3127_:
{
uint8_t v___x_3130_; 
v___x_3130_ = lean_string_dec_eq(v_key_3124_, v_a_3121_);
if (v___x_3130_ == 0)
{
lean_object* v___x_3131_; lean_object* v___x_3133_; 
v___x_3131_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__39___redArg(v_a_3121_, v_b_3122_, v_tail_3126_);
if (v_isShared_3129_ == 0)
{
lean_ctor_set(v___x_3128_, 2, v___x_3131_);
v___x_3133_ = v___x_3128_;
goto v_reusejp_3132_;
}
else
{
lean_object* v_reuseFailAlloc_3134_; 
v_reuseFailAlloc_3134_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3134_, 0, v_key_3124_);
lean_ctor_set(v_reuseFailAlloc_3134_, 1, v_value_3125_);
lean_ctor_set(v_reuseFailAlloc_3134_, 2, v___x_3131_);
v___x_3133_ = v_reuseFailAlloc_3134_;
goto v_reusejp_3132_;
}
v_reusejp_3132_:
{
return v___x_3133_;
}
}
else
{
lean_object* v___x_3136_; 
lean_dec(v_value_3125_);
lean_dec(v_key_3124_);
if (v_isShared_3129_ == 0)
{
lean_ctor_set(v___x_3128_, 1, v_b_3122_);
lean_ctor_set(v___x_3128_, 0, v_a_3121_);
v___x_3136_ = v___x_3128_;
goto v_reusejp_3135_;
}
else
{
lean_object* v_reuseFailAlloc_3137_; 
v_reuseFailAlloc_3137_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3137_, 0, v_a_3121_);
lean_ctor_set(v_reuseFailAlloc_3137_, 1, v_b_3122_);
lean_ctor_set(v_reuseFailAlloc_3137_, 2, v_tail_3126_);
v___x_3136_ = v_reuseFailAlloc_3137_;
goto v_reusejp_3135_;
}
v_reusejp_3135_:
{
return v___x_3136_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44_spec__46___redArg(lean_object* v_x_3139_, lean_object* v_x_3140_){
_start:
{
if (lean_obj_tag(v_x_3140_) == 0)
{
return v_x_3139_;
}
else
{
lean_object* v_key_3141_; lean_object* v_value_3142_; lean_object* v_tail_3143_; lean_object* v___x_3145_; uint8_t v_isShared_3146_; uint8_t v_isSharedCheck_3166_; 
v_key_3141_ = lean_ctor_get(v_x_3140_, 0);
v_value_3142_ = lean_ctor_get(v_x_3140_, 1);
v_tail_3143_ = lean_ctor_get(v_x_3140_, 2);
v_isSharedCheck_3166_ = !lean_is_exclusive(v_x_3140_);
if (v_isSharedCheck_3166_ == 0)
{
v___x_3145_ = v_x_3140_;
v_isShared_3146_ = v_isSharedCheck_3166_;
goto v_resetjp_3144_;
}
else
{
lean_inc(v_tail_3143_);
lean_inc(v_value_3142_);
lean_inc(v_key_3141_);
lean_dec(v_x_3140_);
v___x_3145_ = lean_box(0);
v_isShared_3146_ = v_isSharedCheck_3166_;
goto v_resetjp_3144_;
}
v_resetjp_3144_:
{
lean_object* v___x_3147_; uint64_t v___x_3148_; uint64_t v___x_3149_; uint64_t v___x_3150_; uint64_t v_fold_3151_; uint64_t v___x_3152_; uint64_t v___x_3153_; uint64_t v___x_3154_; size_t v___x_3155_; size_t v___x_3156_; size_t v___x_3157_; size_t v___x_3158_; size_t v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3162_; 
v___x_3147_ = lean_array_get_size(v_x_3139_);
v___x_3148_ = lean_string_hash(v_key_3141_);
v___x_3149_ = 32ULL;
v___x_3150_ = lean_uint64_shift_right(v___x_3148_, v___x_3149_);
v_fold_3151_ = lean_uint64_xor(v___x_3148_, v___x_3150_);
v___x_3152_ = 16ULL;
v___x_3153_ = lean_uint64_shift_right(v_fold_3151_, v___x_3152_);
v___x_3154_ = lean_uint64_xor(v_fold_3151_, v___x_3153_);
v___x_3155_ = lean_uint64_to_usize(v___x_3154_);
v___x_3156_ = lean_usize_of_nat(v___x_3147_);
v___x_3157_ = ((size_t)1ULL);
v___x_3158_ = lean_usize_sub(v___x_3156_, v___x_3157_);
v___x_3159_ = lean_usize_land(v___x_3155_, v___x_3158_);
v___x_3160_ = lean_array_uget_borrowed(v_x_3139_, v___x_3159_);
lean_inc(v___x_3160_);
if (v_isShared_3146_ == 0)
{
lean_ctor_set(v___x_3145_, 2, v___x_3160_);
v___x_3162_ = v___x_3145_;
goto v_reusejp_3161_;
}
else
{
lean_object* v_reuseFailAlloc_3165_; 
v_reuseFailAlloc_3165_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3165_, 0, v_key_3141_);
lean_ctor_set(v_reuseFailAlloc_3165_, 1, v_value_3142_);
lean_ctor_set(v_reuseFailAlloc_3165_, 2, v___x_3160_);
v___x_3162_ = v_reuseFailAlloc_3165_;
goto v_reusejp_3161_;
}
v_reusejp_3161_:
{
lean_object* v___x_3163_; 
v___x_3163_ = lean_array_uset(v_x_3139_, v___x_3159_, v___x_3162_);
v_x_3139_ = v___x_3163_;
v_x_3140_ = v_tail_3143_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg___usize(size_t v_i_3167_, lean_object* v_source_3168_, lean_object* v_target_3169_){
_start:
{
size_t v___x_3170_; uint8_t v___x_3171_; 
v___x_3170_ = lean_array_size(v_source_3168_);
v___x_3171_ = lean_usize_dec_lt(v_i_3167_, v___x_3170_);
if (v___x_3171_ == 0)
{
lean_dec_ref(v_source_3168_);
return v_target_3169_;
}
else
{
lean_object* v_es_3172_; lean_object* v___x_3173_; lean_object* v_source_3174_; lean_object* v_target_3175_; size_t v___x_3176_; size_t v___x_3177_; 
v_es_3172_ = lean_array_uget(v_source_3168_, v_i_3167_);
v___x_3173_ = lean_box(0);
v_source_3174_ = lean_array_uset(v_source_3168_, v_i_3167_, v___x_3173_);
v_target_3175_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44_spec__46___redArg(v_target_3169_, v_es_3172_);
v___x_3176_ = ((size_t)1ULL);
v___x_3177_ = lean_usize_add(v_i_3167_, v___x_3176_);
v_i_3167_ = v___x_3177_;
v_source_3168_ = v_source_3174_;
v_target_3169_ = v_target_3175_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg(lean_object* v_i_3179_, lean_object* v_source_3180_, lean_object* v_target_3181_){
_start:
{
uint8_t v___x_3182_; 
v___x_3182_ = lean_is_scalar(v_i_3179_);
if (v___x_3182_ == 0)
{
lean_object* v___x_3183_; uint8_t v___x_3184_; 
v___x_3183_ = lean_array_get_size(v_source_3180_);
v___x_3184_ = lean_nat_dec_lt(v_i_3179_, v___x_3183_);
if (v___x_3184_ == 0)
{
lean_dec_ref(v_source_3180_);
lean_dec(v_i_3179_);
return v_target_3181_;
}
else
{
lean_object* v_es_3185_; lean_object* v___x_3186_; lean_object* v_source_3187_; lean_object* v_target_3188_; lean_object* v___x_3189_; lean_object* v___x_3190_; 
v_es_3185_ = lean_array_fget(v_source_3180_, v_i_3179_);
v___x_3186_ = lean_box(0);
v_source_3187_ = lean_array_fset(v_source_3180_, v_i_3179_, v___x_3186_);
v_target_3188_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44_spec__46___redArg(v_target_3181_, v_es_3185_);
v___x_3189_ = lean_unsigned_to_nat(1u);
v___x_3190_ = lean_nat_add(v_i_3179_, v___x_3189_);
lean_dec(v_i_3179_);
v_i_3179_ = v___x_3190_;
v_source_3180_ = v_source_3187_;
v_target_3181_ = v_target_3188_;
goto _start;
}
}
else
{
size_t v___x_3192_; lean_object* v___x_3193_; 
v___x_3192_ = lean_usize_of_nat(v_i_3179_);
lean_dec(v_i_3179_);
v___x_3193_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg___usize(v___x_3192_, v_source_3180_, v_target_3181_);
return v___x_3193_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg___usize___boxed(lean_object* v_i_3194_, lean_object* v_source_3195_, lean_object* v_target_3196_){
_start:
{
size_t v_i_boxed_3197_; lean_object* v_res_3198_; 
v_i_boxed_3197_ = lean_unbox_usize(v_i_3194_);
lean_dec(v_i_3194_);
v_res_3198_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg___usize(v_i_boxed_3197_, v_source_3195_, v_target_3196_);
return v_res_3198_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38___redArg(lean_object* v_data_3199_){
_start:
{
lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v_nbuckets_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; 
v___x_3200_ = lean_array_get_size(v_data_3199_);
v___x_3201_ = lean_unsigned_to_nat(2u);
v_nbuckets_3202_ = lean_nat_mul(v___x_3200_, v___x_3201_);
v___x_3203_ = lean_unsigned_to_nat(0u);
v___x_3204_ = lean_box(0);
v___x_3205_ = lean_mk_array(v_nbuckets_3202_, v___x_3204_);
v___x_3206_ = lean_array_propagate_mark(v_data_3199_, v___x_3205_);
v___x_3207_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg(v___x_3203_, v_data_3199_, v___x_3206_);
return v___x_3207_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___redArg(lean_object* v_a_3208_, lean_object* v_x_3209_){
_start:
{
if (lean_obj_tag(v_x_3209_) == 0)
{
uint8_t v___x_3210_; 
v___x_3210_ = 0;
return v___x_3210_;
}
else
{
lean_object* v_key_3211_; lean_object* v_tail_3212_; uint8_t v___x_3213_; 
v_key_3211_ = lean_ctor_get(v_x_3209_, 0);
v_tail_3212_ = lean_ctor_get(v_x_3209_, 2);
v___x_3213_ = lean_string_dec_eq(v_key_3211_, v_a_3208_);
if (v___x_3213_ == 0)
{
v_x_3209_ = v_tail_3212_;
goto _start;
}
else
{
return v___x_3213_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___redArg___boxed(lean_object* v_a_3215_, lean_object* v_x_3216_){
_start:
{
uint8_t v_res_3217_; lean_object* v_r_3218_; 
v_res_3217_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___redArg(v_a_3215_, v_x_3216_);
lean_dec(v_x_3216_);
lean_dec_ref(v_a_3215_);
v_r_3218_ = lean_box(v_res_3217_);
return v_r_3218_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26___redArg(lean_object* v_m_3219_, lean_object* v_a_3220_, lean_object* v_b_3221_){
_start:
{
lean_object* v_size_3222_; lean_object* v_buckets_3223_; lean_object* v___x_3225_; uint8_t v_isShared_3226_; uint8_t v_isSharedCheck_3266_; 
v_size_3222_ = lean_ctor_get(v_m_3219_, 0);
v_buckets_3223_ = lean_ctor_get(v_m_3219_, 1);
v_isSharedCheck_3266_ = !lean_is_exclusive(v_m_3219_);
if (v_isSharedCheck_3266_ == 0)
{
v___x_3225_ = v_m_3219_;
v_isShared_3226_ = v_isSharedCheck_3266_;
goto v_resetjp_3224_;
}
else
{
lean_inc(v_buckets_3223_);
lean_inc(v_size_3222_);
lean_dec(v_m_3219_);
v___x_3225_ = lean_box(0);
v_isShared_3226_ = v_isSharedCheck_3266_;
goto v_resetjp_3224_;
}
v_resetjp_3224_:
{
lean_object* v___x_3227_; uint64_t v___x_3228_; uint64_t v___x_3229_; uint64_t v___x_3230_; uint64_t v_fold_3231_; uint64_t v___x_3232_; uint64_t v___x_3233_; uint64_t v___x_3234_; size_t v___x_3235_; size_t v___x_3236_; size_t v___x_3237_; size_t v___x_3238_; size_t v___x_3239_; lean_object* v_bkt_3240_; uint8_t v___x_3241_; 
v___x_3227_ = lean_array_get_size(v_buckets_3223_);
v___x_3228_ = lean_string_hash(v_a_3220_);
v___x_3229_ = 32ULL;
v___x_3230_ = lean_uint64_shift_right(v___x_3228_, v___x_3229_);
v_fold_3231_ = lean_uint64_xor(v___x_3228_, v___x_3230_);
v___x_3232_ = 16ULL;
v___x_3233_ = lean_uint64_shift_right(v_fold_3231_, v___x_3232_);
v___x_3234_ = lean_uint64_xor(v_fold_3231_, v___x_3233_);
v___x_3235_ = lean_uint64_to_usize(v___x_3234_);
v___x_3236_ = lean_usize_of_nat(v___x_3227_);
v___x_3237_ = ((size_t)1ULL);
v___x_3238_ = lean_usize_sub(v___x_3236_, v___x_3237_);
v___x_3239_ = lean_usize_land(v___x_3235_, v___x_3238_);
v_bkt_3240_ = lean_array_uget_borrowed(v_buckets_3223_, v___x_3239_);
v___x_3241_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___redArg(v_a_3220_, v_bkt_3240_);
if (v___x_3241_ == 0)
{
lean_object* v___x_3242_; lean_object* v_size_x27_3243_; lean_object* v___x_3244_; lean_object* v_buckets_x27_3245_; lean_object* v___x_3246_; lean_object* v___x_3247_; lean_object* v___x_3248_; lean_object* v___x_3249_; lean_object* v___x_3250_; uint8_t v___x_3251_; 
v___x_3242_ = lean_unsigned_to_nat(1u);
v_size_x27_3243_ = lean_nat_add(v_size_3222_, v___x_3242_);
lean_dec(v_size_3222_);
lean_inc(v_bkt_3240_);
v___x_3244_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3244_, 0, v_a_3220_);
lean_ctor_set(v___x_3244_, 1, v_b_3221_);
lean_ctor_set(v___x_3244_, 2, v_bkt_3240_);
v_buckets_x27_3245_ = lean_array_uset(v_buckets_3223_, v___x_3239_, v___x_3244_);
v___x_3246_ = lean_unsigned_to_nat(4u);
v___x_3247_ = lean_nat_mul(v_size_x27_3243_, v___x_3246_);
v___x_3248_ = lean_unsigned_to_nat(3u);
v___x_3249_ = lean_nat_div(v___x_3247_, v___x_3248_);
lean_dec(v___x_3247_);
v___x_3250_ = lean_array_get_size(v_buckets_x27_3245_);
v___x_3251_ = lean_nat_dec_le(v___x_3249_, v___x_3250_);
lean_dec(v___x_3249_);
if (v___x_3251_ == 0)
{
lean_object* v_val_3252_; lean_object* v___x_3254_; 
v_val_3252_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38___redArg(v_buckets_x27_3245_);
if (v_isShared_3226_ == 0)
{
lean_ctor_set(v___x_3225_, 1, v_val_3252_);
lean_ctor_set(v___x_3225_, 0, v_size_x27_3243_);
v___x_3254_ = v___x_3225_;
goto v_reusejp_3253_;
}
else
{
lean_object* v_reuseFailAlloc_3255_; 
v_reuseFailAlloc_3255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3255_, 0, v_size_x27_3243_);
lean_ctor_set(v_reuseFailAlloc_3255_, 1, v_val_3252_);
v___x_3254_ = v_reuseFailAlloc_3255_;
goto v_reusejp_3253_;
}
v_reusejp_3253_:
{
return v___x_3254_;
}
}
else
{
lean_object* v___x_3257_; 
if (v_isShared_3226_ == 0)
{
lean_ctor_set(v___x_3225_, 1, v_buckets_x27_3245_);
lean_ctor_set(v___x_3225_, 0, v_size_x27_3243_);
v___x_3257_ = v___x_3225_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3258_; 
v_reuseFailAlloc_3258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3258_, 0, v_size_x27_3243_);
lean_ctor_set(v_reuseFailAlloc_3258_, 1, v_buckets_x27_3245_);
v___x_3257_ = v_reuseFailAlloc_3258_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
return v___x_3257_;
}
}
}
else
{
lean_object* v___x_3259_; lean_object* v_buckets_x27_3260_; lean_object* v___x_3261_; lean_object* v___x_3262_; lean_object* v___x_3264_; 
lean_inc(v_bkt_3240_);
v___x_3259_ = lean_box(0);
v_buckets_x27_3260_ = lean_array_uset(v_buckets_3223_, v___x_3239_, v___x_3259_);
v___x_3261_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__39___redArg(v_a_3220_, v_b_3221_, v_bkt_3240_);
v___x_3262_ = lean_array_uset(v_buckets_x27_3260_, v___x_3239_, v___x_3261_);
if (v_isShared_3226_ == 0)
{
lean_ctor_set(v___x_3225_, 1, v___x_3262_);
v___x_3264_ = v___x_3225_;
goto v_reusejp_3263_;
}
else
{
lean_object* v_reuseFailAlloc_3265_; 
v_reuseFailAlloc_3265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3265_, 0, v_size_3222_);
lean_ctor_set(v_reuseFailAlloc_3265_, 1, v___x_3262_);
v___x_3264_ = v_reuseFailAlloc_3265_;
goto v_reusejp_3263_;
}
v_reusejp_3263_:
{
return v___x_3264_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___redArg(lean_object* v_a_3267_, lean_object* v_x_3268_){
_start:
{
if (lean_obj_tag(v_x_3268_) == 0)
{
lean_object* v___x_3269_; 
v___x_3269_ = lean_box(0);
return v___x_3269_;
}
else
{
lean_object* v_key_3270_; lean_object* v_value_3271_; lean_object* v_tail_3272_; uint8_t v___x_3273_; 
v_key_3270_ = lean_ctor_get(v_x_3268_, 0);
v_value_3271_ = lean_ctor_get(v_x_3268_, 1);
v_tail_3272_ = lean_ctor_get(v_x_3268_, 2);
v___x_3273_ = lean_string_dec_eq(v_key_3270_, v_a_3267_);
if (v___x_3273_ == 0)
{
v_x_3268_ = v_tail_3272_;
goto _start;
}
else
{
lean_object* v___x_3275_; 
lean_inc(v_value_3271_);
v___x_3275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3275_, 0, v_value_3271_);
return v___x_3275_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___redArg___boxed(lean_object* v_a_3276_, lean_object* v_x_3277_){
_start:
{
lean_object* v_res_3278_; 
v_res_3278_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___redArg(v_a_3276_, v_x_3277_);
lean_dec(v_x_3277_);
lean_dec_ref(v_a_3276_);
return v_res_3278_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___redArg(lean_object* v_m_3279_, lean_object* v_a_3280_){
_start:
{
lean_object* v_buckets_3281_; lean_object* v___x_3282_; uint64_t v___x_3283_; uint64_t v___x_3284_; uint64_t v___x_3285_; uint64_t v_fold_3286_; uint64_t v___x_3287_; uint64_t v___x_3288_; uint64_t v___x_3289_; size_t v___x_3290_; size_t v___x_3291_; size_t v___x_3292_; size_t v___x_3293_; size_t v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; 
v_buckets_3281_ = lean_ctor_get(v_m_3279_, 1);
v___x_3282_ = lean_array_get_size(v_buckets_3281_);
v___x_3283_ = lean_string_hash(v_a_3280_);
v___x_3284_ = 32ULL;
v___x_3285_ = lean_uint64_shift_right(v___x_3283_, v___x_3284_);
v_fold_3286_ = lean_uint64_xor(v___x_3283_, v___x_3285_);
v___x_3287_ = 16ULL;
v___x_3288_ = lean_uint64_shift_right(v_fold_3286_, v___x_3287_);
v___x_3289_ = lean_uint64_xor(v_fold_3286_, v___x_3288_);
v___x_3290_ = lean_uint64_to_usize(v___x_3289_);
v___x_3291_ = lean_usize_of_nat(v___x_3282_);
v___x_3292_ = ((size_t)1ULL);
v___x_3293_ = lean_usize_sub(v___x_3291_, v___x_3292_);
v___x_3294_ = lean_usize_land(v___x_3290_, v___x_3293_);
v___x_3295_ = lean_array_uget_borrowed(v_buckets_3281_, v___x_3294_);
v___x_3296_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___redArg(v_a_3280_, v___x_3295_);
return v___x_3296_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___redArg___boxed(lean_object* v_m_3297_, lean_object* v_a_3298_){
_start:
{
lean_object* v_res_3299_; 
v_res_3299_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___redArg(v_m_3297_, v_a_3298_);
lean_dec_ref(v_a_3298_);
lean_dec_ref(v_m_3297_);
return v_res_3299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21___redArg(lean_object* v_histogram_3300_, lean_object* v_index_3301_, lean_object* v_val_3302_){
_start:
{
lean_object* v___x_3303_; 
v___x_3303_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___redArg(v_histogram_3300_, v_val_3302_);
if (lean_obj_tag(v___x_3303_) == 0)
{
lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3304_ = lean_unsigned_to_nat(1u);
v___x_3305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3305_, 0, v_index_3301_);
v___x_3306_ = lean_unsigned_to_nat(0u);
v___x_3307_ = lean_box(0);
v___x_3308_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3308_, 0, v___x_3304_);
lean_ctor_set(v___x_3308_, 1, v___x_3305_);
lean_ctor_set(v___x_3308_, 2, v___x_3306_);
lean_ctor_set(v___x_3308_, 3, v___x_3307_);
v___x_3309_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26___redArg(v_histogram_3300_, v_val_3302_, v___x_3308_);
return v___x_3309_;
}
else
{
lean_object* v_val_3310_; lean_object* v___x_3312_; uint8_t v_isShared_3313_; uint8_t v_isSharedCheck_3331_; 
v_val_3310_ = lean_ctor_get(v___x_3303_, 0);
v_isSharedCheck_3331_ = !lean_is_exclusive(v___x_3303_);
if (v_isSharedCheck_3331_ == 0)
{
v___x_3312_ = v___x_3303_;
v_isShared_3313_ = v_isSharedCheck_3331_;
goto v_resetjp_3311_;
}
else
{
lean_inc(v_val_3310_);
lean_dec(v___x_3303_);
v___x_3312_ = lean_box(0);
v_isShared_3313_ = v_isSharedCheck_3331_;
goto v_resetjp_3311_;
}
v_resetjp_3311_:
{
lean_object* v_leftCount_3314_; lean_object* v_rightCount_3315_; lean_object* v_rightIndex_3316_; lean_object* v___x_3318_; uint8_t v_isShared_3319_; uint8_t v_isSharedCheck_3329_; 
v_leftCount_3314_ = lean_ctor_get(v_val_3310_, 0);
v_rightCount_3315_ = lean_ctor_get(v_val_3310_, 2);
v_rightIndex_3316_ = lean_ctor_get(v_val_3310_, 3);
v_isSharedCheck_3329_ = !lean_is_exclusive(v_val_3310_);
if (v_isSharedCheck_3329_ == 0)
{
lean_object* v_unused_3330_; 
v_unused_3330_ = lean_ctor_get(v_val_3310_, 1);
lean_dec(v_unused_3330_);
v___x_3318_ = v_val_3310_;
v_isShared_3319_ = v_isSharedCheck_3329_;
goto v_resetjp_3317_;
}
else
{
lean_inc(v_rightIndex_3316_);
lean_inc(v_rightCount_3315_);
lean_inc(v_leftCount_3314_);
lean_dec(v_val_3310_);
v___x_3318_ = lean_box(0);
v_isShared_3319_ = v_isSharedCheck_3329_;
goto v_resetjp_3317_;
}
v_resetjp_3317_:
{
lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3323_; 
v___x_3320_ = lean_unsigned_to_nat(1u);
v___x_3321_ = lean_nat_add(v_leftCount_3314_, v___x_3320_);
lean_dec(v_leftCount_3314_);
if (v_isShared_3313_ == 0)
{
lean_ctor_set(v___x_3312_, 0, v_index_3301_);
v___x_3323_ = v___x_3312_;
goto v_reusejp_3322_;
}
else
{
lean_object* v_reuseFailAlloc_3328_; 
v_reuseFailAlloc_3328_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3328_, 0, v_index_3301_);
v___x_3323_ = v_reuseFailAlloc_3328_;
goto v_reusejp_3322_;
}
v_reusejp_3322_:
{
lean_object* v___x_3325_; 
if (v_isShared_3319_ == 0)
{
lean_ctor_set(v___x_3318_, 1, v___x_3323_);
lean_ctor_set(v___x_3318_, 0, v___x_3321_);
v___x_3325_ = v___x_3318_;
goto v_reusejp_3324_;
}
else
{
lean_object* v_reuseFailAlloc_3327_; 
v_reuseFailAlloc_3327_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3327_, 0, v___x_3321_);
lean_ctor_set(v_reuseFailAlloc_3327_, 1, v___x_3323_);
lean_ctor_set(v_reuseFailAlloc_3327_, 2, v_rightCount_3315_);
lean_ctor_set(v_reuseFailAlloc_3327_, 3, v_rightIndex_3316_);
v___x_3325_ = v_reuseFailAlloc_3327_;
goto v_reusejp_3324_;
}
v_reusejp_3324_:
{
lean_object* v___x_3326_; 
v___x_3326_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26___redArg(v_histogram_3300_, v_val_3302_, v___x_3325_);
return v___x_3326_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg___usize(size_t v_upperBound_3332_, lean_object* v_array_3333_, size_t v_start_3334_, size_t v_stop_3335_, size_t v___x_3336_, lean_object* v_fst_3337_, size_t v_a_3338_, lean_object* v_b_3339_){
_start:
{
lean_object* v_a_3340_; uint8_t v___x_3341_; 
v_a_3340_ = lean_usize_to_nat(v_a_3338_);
v___x_3341_ = lean_usize_dec_lt(v_a_3338_, v_upperBound_3332_);
if (v___x_3341_ == 0)
{
lean_dec(v_a_3340_);
return v_b_3339_;
}
else
{
lean_object* v___x_3342_; lean_object* v___x_3343_; size_t v___x_3344_; size_t v___x_3345_; 
v___x_3342_ = l_Subarray_get___redArg(v_fst_3337_, v_a_3340_);
v___x_3343_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21___redArg(v_b_3339_, v_a_3340_, v___x_3342_);
v___x_3344_ = ((size_t)1ULL);
v___x_3345_ = lean_usize_add(v_a_3338_, v___x_3344_);
v_a_3338_ = v___x_3345_;
v_b_3339_ = v___x_3343_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg(lean_object* v_upperBound_3347_, lean_object* v_array_3348_, lean_object* v_start_3349_, lean_object* v_stop_3350_, lean_object* v___x_3351_, lean_object* v_fst_3352_, lean_object* v_a_3353_, lean_object* v_b_3354_){
_start:
{
uint8_t v___x_3362_; 
v___x_3362_ = lean_is_scalar(v_upperBound_3347_);
if (v___x_3362_ == 0)
{
goto v___jp_3355_;
}
else
{
uint8_t v___x_3363_; 
v___x_3363_ = lean_is_scalar(v_start_3349_);
if (v___x_3363_ == 0)
{
goto v___jp_3355_;
}
else
{
uint8_t v___x_3364_; 
v___x_3364_ = lean_is_scalar(v_stop_3350_);
if (v___x_3364_ == 0)
{
goto v___jp_3355_;
}
else
{
uint8_t v___x_3365_; 
v___x_3365_ = lean_is_scalar(v___x_3351_);
if (v___x_3365_ == 0)
{
goto v___jp_3355_;
}
else
{
uint8_t v___x_3366_; 
v___x_3366_ = lean_is_scalar(v_a_3353_);
if (v___x_3366_ == 0)
{
goto v___jp_3355_;
}
else
{
size_t v___x_3367_; size_t v___x_3368_; size_t v___x_3369_; size_t v___x_3370_; size_t v___x_3371_; lean_object* v___x_3372_; 
v___x_3367_ = lean_usize_of_nat(v_upperBound_3347_);
v___x_3368_ = lean_usize_of_nat(v_start_3349_);
v___x_3369_ = lean_usize_of_nat(v_stop_3350_);
v___x_3370_ = lean_usize_of_nat(v___x_3351_);
v___x_3371_ = lean_usize_of_nat(v_a_3353_);
lean_dec(v_a_3353_);
v___x_3372_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg___usize(v___x_3367_, v_array_3348_, v___x_3368_, v___x_3369_, v___x_3370_, v_fst_3352_, v___x_3371_, v_b_3354_);
return v___x_3372_;
}
}
}
}
}
v___jp_3355_:
{
uint8_t v___x_3356_; 
v___x_3356_ = lean_nat_dec_lt(v_a_3353_, v_upperBound_3347_);
if (v___x_3356_ == 0)
{
lean_dec(v_a_3353_);
return v_b_3354_;
}
else
{
lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; 
v___x_3357_ = l_Subarray_get___redArg(v_fst_3352_, v_a_3353_);
lean_inc(v_a_3353_);
v___x_3358_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21___redArg(v_b_3354_, v_a_3353_, v___x_3357_);
v___x_3359_ = lean_unsigned_to_nat(1u);
v___x_3360_ = lean_nat_add(v_a_3353_, v___x_3359_);
lean_dec(v_a_3353_);
v_a_3353_ = v___x_3360_;
v_b_3354_ = v___x_3358_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg___usize___boxed(lean_object* v_upperBound_3373_, lean_object* v_array_3374_, lean_object* v_start_3375_, lean_object* v_stop_3376_, lean_object* v___x_3377_, lean_object* v_fst_3378_, lean_object* v_a_3379_, lean_object* v_b_3380_){
_start:
{
size_t v_upperBound_27680__boxed_3381_; size_t v_start_boxed_3382_; size_t v_stop_boxed_3383_; size_t v___x_27681__boxed_3384_; size_t v_a_boxed_3385_; lean_object* v_res_3386_; 
v_upperBound_27680__boxed_3381_ = lean_unbox_usize(v_upperBound_3373_);
lean_dec(v_upperBound_3373_);
v_start_boxed_3382_ = lean_unbox_usize(v_start_3375_);
lean_dec(v_start_3375_);
v_stop_boxed_3383_ = lean_unbox_usize(v_stop_3376_);
lean_dec(v_stop_3376_);
v___x_27681__boxed_3384_ = lean_unbox_usize(v___x_3377_);
lean_dec(v___x_3377_);
v_a_boxed_3385_ = lean_unbox_usize(v_a_3379_);
lean_dec(v_a_3379_);
v_res_3386_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg___usize(v_upperBound_27680__boxed_3381_, v_array_3374_, v_start_boxed_3382_, v_stop_boxed_3383_, v___x_27681__boxed_3384_, v_fst_3378_, v_a_boxed_3385_, v_b_3380_);
lean_dec_ref(v_fst_3378_);
lean_dec_ref(v_array_3374_);
return v_res_3386_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg___boxed(lean_object* v_upperBound_3387_, lean_object* v_array_3388_, lean_object* v_start_3389_, lean_object* v_stop_3390_, lean_object* v___x_3391_, lean_object* v_fst_3392_, lean_object* v_a_3393_, lean_object* v_b_3394_){
_start:
{
lean_object* v_res_3395_; 
v_res_3395_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg(v_upperBound_3387_, v_array_3388_, v_start_3389_, v_stop_3390_, v___x_3391_, v_fst_3392_, v_a_3393_, v_b_3394_);
lean_dec_ref(v_fst_3392_);
lean_dec(v___x_3391_);
lean_dec(v_stop_3390_);
lean_dec(v_start_3389_);
lean_dec_ref(v_array_3388_);
lean_dec(v_upperBound_3387_);
return v_res_3395_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14_spec__18(lean_object* v_left_3396_, lean_object* v_right_3397_, lean_object* v_pref_3398_){
_start:
{
lean_object* v_start_3399_; lean_object* v_stop_3400_; lean_object* v_i_3401_; lean_object* v___x_3407_; uint8_t v___x_3408_; 
v_start_3399_ = lean_ctor_get(v_left_3396_, 1);
v_stop_3400_ = lean_ctor_get(v_left_3396_, 2);
v_i_3401_ = lean_array_get_size(v_pref_3398_);
v___x_3407_ = lean_nat_sub(v_stop_3400_, v_start_3399_);
v___x_3408_ = lean_nat_dec_lt(v_i_3401_, v___x_3407_);
lean_dec(v___x_3407_);
if (v___x_3408_ == 0)
{
goto v___jp_3402_;
}
else
{
lean_object* v_start_3409_; lean_object* v_stop_3410_; lean_object* v___x_3411_; uint8_t v___x_3412_; 
v_start_3409_ = lean_ctor_get(v_right_3397_, 1);
v_stop_3410_ = lean_ctor_get(v_right_3397_, 2);
v___x_3411_ = lean_nat_sub(v_stop_3410_, v_start_3409_);
v___x_3412_ = lean_nat_dec_lt(v_i_3401_, v___x_3411_);
lean_dec(v___x_3411_);
if (v___x_3412_ == 0)
{
goto v___jp_3402_;
}
else
{
lean_object* v___x_3413_; lean_object* v___x_3414_; uint8_t v___x_3415_; 
v___x_3413_ = l_Subarray_get___redArg(v_left_3396_, v_i_3401_);
v___x_3414_ = l_Subarray_get___redArg(v_right_3397_, v_i_3401_);
v___x_3415_ = lean_string_dec_eq(v___x_3413_, v___x_3414_);
lean_dec(v___x_3414_);
if (v___x_3415_ == 0)
{
lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; 
lean_dec(v___x_3413_);
v___x_3416_ = l_Subarray_drop___redArg(v_left_3396_, v_i_3401_);
v___x_3417_ = l_Subarray_drop___redArg(v_right_3397_, v_i_3401_);
v___x_3418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3418_, 0, v___x_3416_);
lean_ctor_set(v___x_3418_, 1, v___x_3417_);
v___x_3419_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3419_, 0, v_pref_3398_);
lean_ctor_set(v___x_3419_, 1, v___x_3418_);
return v___x_3419_;
}
else
{
lean_object* v___x_3420_; 
v___x_3420_ = lean_array_push(v_pref_3398_, v___x_3413_);
v_pref_3398_ = v___x_3420_;
goto _start;
}
}
}
v___jp_3402_:
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; 
v___x_3403_ = l_Subarray_drop___redArg(v_left_3396_, v_i_3401_);
v___x_3404_ = l_Subarray_drop___redArg(v_right_3397_, v_i_3401_);
v___x_3405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3405_, 0, v___x_3403_);
lean_ctor_set(v___x_3405_, 1, v___x_3404_);
v___x_3406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3406_, 0, v_pref_3398_);
lean_ctor_set(v___x_3406_, 1, v___x_3405_);
return v___x_3406_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14(lean_object* v_left_3424_, lean_object* v_right_3425_){
_start:
{
lean_object* v___x_3426_; lean_object* v___x_3427_; 
v___x_3426_ = ((lean_object*)(l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14___closed__0));
v___x_3427_ = l___private_Lean_Util_Diff_0__Lean_Diff_matchPrefix_go___at___00Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14_spec__18(v_left_3424_, v_right_3425_, v___x_3426_);
return v___x_3427_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___redArg(lean_object* v_as_x27_3428_, lean_object* v_b_3429_){
_start:
{
if (lean_obj_tag(v_as_x27_3428_) == 0)
{
return v_b_3429_;
}
else
{
lean_object* v_head_3430_; lean_object* v_snd_3431_; lean_object* v_leftIndex_3432_; 
v_head_3430_ = lean_ctor_get(v_as_x27_3428_, 0);
v_snd_3431_ = lean_ctor_get(v_head_3430_, 1);
v_leftIndex_3432_ = lean_ctor_get(v_snd_3431_, 1);
if (lean_obj_tag(v_leftIndex_3432_) == 1)
{
lean_object* v_rightIndex_3433_; 
v_rightIndex_3433_ = lean_ctor_get(v_snd_3431_, 3);
if (lean_obj_tag(v_rightIndex_3433_) == 1)
{
if (lean_obj_tag(v_b_3429_) == 0)
{
lean_object* v_tail_3434_; lean_object* v_fst_3435_; lean_object* v_leftCount_3436_; lean_object* v_rightCount_3437_; lean_object* v_val_3438_; lean_object* v_val_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; 
v_tail_3434_ = lean_ctor_get(v_as_x27_3428_, 1);
v_fst_3435_ = lean_ctor_get(v_head_3430_, 0);
v_leftCount_3436_ = lean_ctor_get(v_snd_3431_, 0);
v_rightCount_3437_ = lean_ctor_get(v_snd_3431_, 2);
v_val_3438_ = lean_ctor_get(v_leftIndex_3432_, 0);
v_val_3439_ = lean_ctor_get(v_rightIndex_3433_, 0);
v___x_3440_ = lean_nat_add(v_leftCount_3436_, v_rightCount_3437_);
lean_inc(v_val_3439_);
lean_inc(v_val_3438_);
v___x_3441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3441_, 0, v_val_3438_);
lean_ctor_set(v___x_3441_, 1, v_val_3439_);
lean_inc(v_fst_3435_);
v___x_3442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3442_, 0, v_fst_3435_);
lean_ctor_set(v___x_3442_, 1, v___x_3441_);
v___x_3443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3443_, 0, v___x_3440_);
lean_ctor_set(v___x_3443_, 1, v___x_3442_);
v___x_3444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3444_, 0, v___x_3443_);
v_as_x27_3428_ = v_tail_3434_;
v_b_3429_ = v___x_3444_;
goto _start;
}
else
{
lean_object* v_val_3446_; lean_object* v_tail_3447_; lean_object* v_fst_3448_; lean_object* v_leftCount_3449_; lean_object* v_rightCount_3450_; lean_object* v_val_3451_; lean_object* v_val_3452_; lean_object* v_fst_3453_; lean_object* v___x_3455_; uint8_t v_isShared_3456_; uint8_t v_isSharedCheck_3474_; 
v_val_3446_ = lean_ctor_get(v_b_3429_, 0);
lean_inc(v_val_3446_);
v_tail_3447_ = lean_ctor_get(v_as_x27_3428_, 1);
v_fst_3448_ = lean_ctor_get(v_head_3430_, 0);
v_leftCount_3449_ = lean_ctor_get(v_snd_3431_, 0);
v_rightCount_3450_ = lean_ctor_get(v_snd_3431_, 2);
v_val_3451_ = lean_ctor_get(v_leftIndex_3432_, 0);
v_val_3452_ = lean_ctor_get(v_rightIndex_3433_, 0);
v_fst_3453_ = lean_ctor_get(v_val_3446_, 0);
v_isSharedCheck_3474_ = !lean_is_exclusive(v_val_3446_);
if (v_isSharedCheck_3474_ == 0)
{
lean_object* v_unused_3475_; 
v_unused_3475_ = lean_ctor_get(v_val_3446_, 1);
lean_dec(v_unused_3475_);
v___x_3455_ = v_val_3446_;
v_isShared_3456_ = v_isSharedCheck_3474_;
goto v_resetjp_3454_;
}
else
{
lean_inc(v_fst_3453_);
lean_dec(v_val_3446_);
v___x_3455_ = lean_box(0);
v_isShared_3456_ = v_isSharedCheck_3474_;
goto v_resetjp_3454_;
}
v_resetjp_3454_:
{
lean_object* v___x_3457_; uint8_t v___x_3458_; 
v___x_3457_ = lean_nat_add(v_leftCount_3449_, v_rightCount_3450_);
v___x_3458_ = lean_nat_dec_lt(v___x_3457_, v_fst_3453_);
lean_dec(v_fst_3453_);
if (v___x_3458_ == 0)
{
lean_dec(v___x_3457_);
lean_del_object(v___x_3455_);
v_as_x27_3428_ = v_tail_3447_;
goto _start;
}
else
{
lean_object* v___x_3461_; uint8_t v_isShared_3462_; uint8_t v_isSharedCheck_3472_; 
v_isSharedCheck_3472_ = !lean_is_exclusive(v_b_3429_);
if (v_isSharedCheck_3472_ == 0)
{
lean_object* v_unused_3473_; 
v_unused_3473_ = lean_ctor_get(v_b_3429_, 0);
lean_dec(v_unused_3473_);
v___x_3461_ = v_b_3429_;
v_isShared_3462_ = v_isSharedCheck_3472_;
goto v_resetjp_3460_;
}
else
{
lean_dec(v_b_3429_);
v___x_3461_ = lean_box(0);
v_isShared_3462_ = v_isSharedCheck_3472_;
goto v_resetjp_3460_;
}
v_resetjp_3460_:
{
lean_object* v___x_3464_; 
lean_inc(v_val_3452_);
lean_inc(v_val_3451_);
if (v_isShared_3456_ == 0)
{
lean_ctor_set(v___x_3455_, 1, v_val_3452_);
lean_ctor_set(v___x_3455_, 0, v_val_3451_);
v___x_3464_ = v___x_3455_;
goto v_reusejp_3463_;
}
else
{
lean_object* v_reuseFailAlloc_3471_; 
v_reuseFailAlloc_3471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3471_, 0, v_val_3451_);
lean_ctor_set(v_reuseFailAlloc_3471_, 1, v_val_3452_);
v___x_3464_ = v_reuseFailAlloc_3471_;
goto v_reusejp_3463_;
}
v_reusejp_3463_:
{
lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3468_; 
lean_inc(v_fst_3448_);
v___x_3465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3465_, 0, v_fst_3448_);
lean_ctor_set(v___x_3465_, 1, v___x_3464_);
v___x_3466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3466_, 0, v___x_3457_);
lean_ctor_set(v___x_3466_, 1, v___x_3465_);
if (v_isShared_3462_ == 0)
{
lean_ctor_set(v___x_3461_, 0, v___x_3466_);
v___x_3468_ = v___x_3461_;
goto v_reusejp_3467_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v___x_3466_);
v___x_3468_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3467_;
}
v_reusejp_3467_:
{
v_as_x27_3428_ = v_tail_3447_;
v_b_3429_ = v___x_3468_;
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
lean_object* v_tail_3476_; 
v_tail_3476_ = lean_ctor_get(v_as_x27_3428_, 1);
v_as_x27_3428_ = v_tail_3476_;
goto _start;
}
}
else
{
lean_object* v_tail_3478_; 
v_tail_3478_ = lean_ctor_get(v_as_x27_3428_, 1);
v_as_x27_3428_ = v_tail_3478_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___redArg___boxed(lean_object* v_as_x27_3480_, lean_object* v_b_3481_){
_start:
{
lean_object* v_res_3482_; 
v_res_3482_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___redArg(v_as_x27_3480_, v_b_3481_);
lean_dec(v_as_x27_3480_);
return v_res_3482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19___redArg(lean_object* v_histogram_3483_, lean_object* v_index_3484_, lean_object* v_val_3485_){
_start:
{
lean_object* v___x_3486_; 
v___x_3486_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___redArg(v_histogram_3483_, v_val_3485_);
if (lean_obj_tag(v___x_3486_) == 0)
{
lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; 
v___x_3487_ = lean_unsigned_to_nat(0u);
v___x_3488_ = lean_box(0);
v___x_3489_ = lean_unsigned_to_nat(1u);
v___x_3490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3490_, 0, v_index_3484_);
v___x_3491_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3491_, 0, v___x_3487_);
lean_ctor_set(v___x_3491_, 1, v___x_3488_);
lean_ctor_set(v___x_3491_, 2, v___x_3489_);
lean_ctor_set(v___x_3491_, 3, v___x_3490_);
v___x_3492_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26___redArg(v_histogram_3483_, v_val_3485_, v___x_3491_);
return v___x_3492_;
}
else
{
lean_object* v_val_3493_; lean_object* v___x_3495_; uint8_t v_isShared_3496_; uint8_t v_isSharedCheck_3514_; 
v_val_3493_ = lean_ctor_get(v___x_3486_, 0);
v_isSharedCheck_3514_ = !lean_is_exclusive(v___x_3486_);
if (v_isSharedCheck_3514_ == 0)
{
v___x_3495_ = v___x_3486_;
v_isShared_3496_ = v_isSharedCheck_3514_;
goto v_resetjp_3494_;
}
else
{
lean_inc(v_val_3493_);
lean_dec(v___x_3486_);
v___x_3495_ = lean_box(0);
v_isShared_3496_ = v_isSharedCheck_3514_;
goto v_resetjp_3494_;
}
v_resetjp_3494_:
{
lean_object* v_leftCount_3497_; lean_object* v_leftIndex_3498_; lean_object* v___x_3500_; uint8_t v_isShared_3501_; uint8_t v_isSharedCheck_3511_; 
v_leftCount_3497_ = lean_ctor_get(v_val_3493_, 0);
v_leftIndex_3498_ = lean_ctor_get(v_val_3493_, 1);
v_isSharedCheck_3511_ = !lean_is_exclusive(v_val_3493_);
if (v_isSharedCheck_3511_ == 0)
{
lean_object* v_unused_3512_; lean_object* v_unused_3513_; 
v_unused_3512_ = lean_ctor_get(v_val_3493_, 3);
lean_dec(v_unused_3512_);
v_unused_3513_ = lean_ctor_get(v_val_3493_, 2);
lean_dec(v_unused_3513_);
v___x_3500_ = v_val_3493_;
v_isShared_3501_ = v_isSharedCheck_3511_;
goto v_resetjp_3499_;
}
else
{
lean_inc(v_leftIndex_3498_);
lean_inc(v_leftCount_3497_);
lean_dec(v_val_3493_);
v___x_3500_ = lean_box(0);
v_isShared_3501_ = v_isSharedCheck_3511_;
goto v_resetjp_3499_;
}
v_resetjp_3499_:
{
lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3505_; 
v___x_3502_ = lean_unsigned_to_nat(1u);
v___x_3503_ = lean_nat_add(v_leftCount_3497_, v___x_3502_);
if (v_isShared_3496_ == 0)
{
lean_ctor_set(v___x_3495_, 0, v_index_3484_);
v___x_3505_ = v___x_3495_;
goto v_reusejp_3504_;
}
else
{
lean_object* v_reuseFailAlloc_3510_; 
v_reuseFailAlloc_3510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3510_, 0, v_index_3484_);
v___x_3505_ = v_reuseFailAlloc_3510_;
goto v_reusejp_3504_;
}
v_reusejp_3504_:
{
lean_object* v___x_3507_; 
if (v_isShared_3501_ == 0)
{
lean_ctor_set(v___x_3500_, 3, v___x_3505_);
lean_ctor_set(v___x_3500_, 2, v___x_3503_);
v___x_3507_ = v___x_3500_;
goto v_reusejp_3506_;
}
else
{
lean_object* v_reuseFailAlloc_3509_; 
v_reuseFailAlloc_3509_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3509_, 0, v_leftCount_3497_);
lean_ctor_set(v_reuseFailAlloc_3509_, 1, v_leftIndex_3498_);
lean_ctor_set(v_reuseFailAlloc_3509_, 2, v___x_3503_);
lean_ctor_set(v_reuseFailAlloc_3509_, 3, v___x_3505_);
v___x_3507_ = v_reuseFailAlloc_3509_;
goto v_reusejp_3506_;
}
v_reusejp_3506_:
{
lean_object* v___x_3508_; 
v___x_3508_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26___redArg(v_histogram_3483_, v_val_3485_, v___x_3507_);
return v___x_3508_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg___usize(size_t v_upperBound_3515_, size_t v___x_3516_, lean_object* v_fst_3517_, size_t v___x_3518_, size_t v_a_3519_, lean_object* v_b_3520_){
_start:
{
lean_object* v_a_3521_; uint8_t v___x_3522_; 
v_a_3521_ = lean_usize_to_nat(v_a_3519_);
v___x_3522_ = lean_usize_dec_lt(v_a_3519_, v_upperBound_3515_);
if (v___x_3522_ == 0)
{
lean_dec(v_a_3521_);
return v_b_3520_;
}
else
{
lean_object* v___x_3523_; lean_object* v___x_3524_; size_t v___x_3525_; size_t v___x_3526_; 
v___x_3523_ = l_Subarray_get___redArg(v_fst_3517_, v_a_3521_);
v___x_3524_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19___redArg(v_b_3520_, v_a_3521_, v___x_3523_);
v___x_3525_ = ((size_t)1ULL);
v___x_3526_ = lean_usize_add(v_a_3519_, v___x_3525_);
v_a_3519_ = v___x_3526_;
v_b_3520_ = v___x_3524_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg(lean_object* v_upperBound_3528_, lean_object* v___x_3529_, lean_object* v_fst_3530_, lean_object* v___x_3531_, lean_object* v_a_3532_, lean_object* v_b_3533_){
_start:
{
uint8_t v___x_3541_; 
v___x_3541_ = lean_is_scalar(v_upperBound_3528_);
if (v___x_3541_ == 0)
{
goto v___jp_3534_;
}
else
{
uint8_t v___x_3542_; 
v___x_3542_ = lean_is_scalar(v___x_3529_);
if (v___x_3542_ == 0)
{
goto v___jp_3534_;
}
else
{
uint8_t v___x_3543_; 
v___x_3543_ = lean_is_scalar(v___x_3531_);
if (v___x_3543_ == 0)
{
goto v___jp_3534_;
}
else
{
uint8_t v___x_3544_; 
v___x_3544_ = lean_is_scalar(v_a_3532_);
if (v___x_3544_ == 0)
{
goto v___jp_3534_;
}
else
{
size_t v___x_3545_; size_t v___x_3546_; size_t v___x_3547_; size_t v___x_3548_; lean_object* v___x_3549_; 
v___x_3545_ = lean_usize_of_nat(v_upperBound_3528_);
v___x_3546_ = lean_usize_of_nat(v___x_3529_);
v___x_3547_ = lean_usize_of_nat(v___x_3531_);
v___x_3548_ = lean_usize_of_nat(v_a_3532_);
lean_dec(v_a_3532_);
v___x_3549_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg___usize(v___x_3545_, v___x_3546_, v_fst_3530_, v___x_3547_, v___x_3548_, v_b_3533_);
return v___x_3549_;
}
}
}
}
v___jp_3534_:
{
uint8_t v___x_3535_; 
v___x_3535_ = lean_nat_dec_lt(v_a_3532_, v_upperBound_3528_);
if (v___x_3535_ == 0)
{
lean_dec(v_a_3532_);
return v_b_3533_;
}
else
{
lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; lean_object* v___x_3539_; 
v___x_3536_ = l_Subarray_get___redArg(v_fst_3530_, v_a_3532_);
lean_inc(v_a_3532_);
v___x_3537_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19___redArg(v_b_3533_, v_a_3532_, v___x_3536_);
v___x_3538_ = lean_unsigned_to_nat(1u);
v___x_3539_ = lean_nat_add(v_a_3532_, v___x_3538_);
lean_dec(v_a_3532_);
v_a_3532_ = v___x_3539_;
v_b_3533_ = v___x_3537_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg___usize___boxed(lean_object* v_upperBound_3550_, lean_object* v___x_3551_, lean_object* v_fst_3552_, lean_object* v___x_3553_, lean_object* v_a_3554_, lean_object* v_b_3555_){
_start:
{
size_t v_upperBound_27969__boxed_3556_; size_t v___x_27970__boxed_3557_; size_t v___x_27972__boxed_3558_; size_t v_a_boxed_3559_; lean_object* v_res_3560_; 
v_upperBound_27969__boxed_3556_ = lean_unbox_usize(v_upperBound_3550_);
lean_dec(v_upperBound_3550_);
v___x_27970__boxed_3557_ = lean_unbox_usize(v___x_3551_);
lean_dec(v___x_3551_);
v___x_27972__boxed_3558_ = lean_unbox_usize(v___x_3553_);
lean_dec(v___x_3553_);
v_a_boxed_3559_ = lean_unbox_usize(v_a_3554_);
lean_dec(v_a_3554_);
v_res_3560_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg___usize(v_upperBound_27969__boxed_3556_, v___x_27970__boxed_3557_, v_fst_3552_, v___x_27972__boxed_3558_, v_a_boxed_3559_, v_b_3555_);
lean_dec_ref(v_fst_3552_);
return v_res_3560_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg___boxed(lean_object* v_upperBound_3561_, lean_object* v___x_3562_, lean_object* v_fst_3563_, lean_object* v___x_3564_, lean_object* v_a_3565_, lean_object* v_b_3566_){
_start:
{
lean_object* v_res_3567_; 
v_res_3567_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg(v_upperBound_3561_, v___x_3562_, v_fst_3563_, v___x_3564_, v_a_3565_, v_b_3566_);
lean_dec(v___x_3564_);
lean_dec_ref(v_fst_3563_);
lean_dec(v___x_3562_);
lean_dec(v_upperBound_3561_);
return v_res_3567_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg___usize(lean_object* v_array_3568_, size_t v_start_3569_, size_t v_stop_3570_, lean_object* v_b_3571_){
_start:
{
uint8_t v___x_3572_; 
v___x_3572_ = lean_usize_dec_lt(v_start_3569_, v_stop_3570_);
if (v___x_3572_ == 0)
{
return v_b_3571_;
}
else
{
lean_object* v___x_3573_; lean_object* v___x_3574_; size_t v___x_3575_; size_t v___x_3576_; 
v___x_3573_ = lean_array_uget_borrowed(v_array_3568_, v_start_3569_);
lean_inc(v___x_3573_);
v___x_3574_ = lean_array_push(v_b_3571_, v___x_3573_);
v___x_3575_ = ((size_t)1ULL);
v___x_3576_ = lean_usize_add(v_start_3569_, v___x_3575_);
v_start_3569_ = v___x_3576_;
v_b_3571_ = v___x_3574_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg(lean_object* v_array_3578_, lean_object* v_start_3579_, lean_object* v_stop_3580_, lean_object* v_b_3581_){
_start:
{
uint8_t v___x_3589_; 
v___x_3589_ = lean_is_scalar(v_start_3579_);
if (v___x_3589_ == 0)
{
goto v___jp_3582_;
}
else
{
uint8_t v___x_3590_; 
v___x_3590_ = lean_is_scalar(v_stop_3580_);
if (v___x_3590_ == 0)
{
goto v___jp_3582_;
}
else
{
size_t v___x_3591_; size_t v___x_3592_; lean_object* v___x_3593_; 
v___x_3591_ = lean_usize_of_nat(v_start_3579_);
lean_dec(v_start_3579_);
v___x_3592_ = lean_usize_of_nat(v_stop_3580_);
v___x_3593_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg___usize(v_array_3578_, v___x_3591_, v___x_3592_, v_b_3581_);
return v___x_3593_;
}
}
v___jp_3582_:
{
uint8_t v___x_3583_; 
v___x_3583_ = lean_nat_dec_lt(v_start_3579_, v_stop_3580_);
if (v___x_3583_ == 0)
{
lean_dec(v_start_3579_);
return v_b_3581_;
}
else
{
lean_object* v___x_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; 
v___x_3584_ = lean_unsigned_to_nat(1u);
v___x_3585_ = lean_nat_add(v_start_3579_, v___x_3584_);
v___x_3586_ = lean_array_fget_borrowed(v_array_3578_, v_start_3579_);
lean_dec(v_start_3579_);
lean_inc(v___x_3586_);
v___x_3587_ = lean_array_push(v_b_3581_, v___x_3586_);
v_start_3579_ = v___x_3585_;
v_b_3581_ = v___x_3587_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg___usize___boxed(lean_object* v_array_3594_, lean_object* v_start_3595_, lean_object* v_stop_3596_, lean_object* v_b_3597_){
_start:
{
size_t v_start_boxed_3598_; size_t v_stop_boxed_3599_; lean_object* v_res_3600_; 
v_start_boxed_3598_ = lean_unbox_usize(v_start_3595_);
lean_dec(v_start_3595_);
v_stop_boxed_3599_ = lean_unbox_usize(v_stop_3596_);
lean_dec(v_stop_3596_);
v_res_3600_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg___usize(v_array_3594_, v_start_boxed_3598_, v_stop_boxed_3599_, v_b_3597_);
lean_dec_ref(v_array_3594_);
return v_res_3600_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg___boxed(lean_object* v_array_3601_, lean_object* v_start_3602_, lean_object* v_stop_3603_, lean_object* v_b_3604_){
_start:
{
lean_object* v_res_3605_; 
v_res_3605_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg(v_array_3601_, v_start_3602_, v_stop_3603_, v_b_3604_);
lean_dec(v_stop_3603_);
lean_dec_ref(v_array_3601_);
return v_res_3605_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20(lean_object* v_left_3606_, lean_object* v_right_3607_, lean_object* v_i_3608_){
_start:
{
lean_object* v_start_3609_; lean_object* v_stop_3610_; lean_object* v___x_3611_; uint8_t v___x_3628_; 
v_start_3609_ = lean_ctor_get(v_left_3606_, 1);
v_stop_3610_ = lean_ctor_get(v_left_3606_, 2);
v___x_3611_ = lean_nat_sub(v_stop_3610_, v_start_3609_);
v___x_3628_ = lean_nat_dec_lt(v_i_3608_, v___x_3611_);
if (v___x_3628_ == 0)
{
goto v___jp_3612_;
}
else
{
lean_object* v_start_3629_; lean_object* v_stop_3630_; lean_object* v___x_3631_; uint8_t v___x_3632_; 
v_start_3629_ = lean_ctor_get(v_right_3607_, 1);
v_stop_3630_ = lean_ctor_get(v_right_3607_, 2);
v___x_3631_ = lean_nat_sub(v_stop_3630_, v_start_3629_);
v___x_3632_ = lean_nat_dec_lt(v_i_3608_, v___x_3631_);
if (v___x_3632_ == 0)
{
lean_dec(v___x_3631_);
goto v___jp_3612_;
}
else
{
lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v___x_3636_; lean_object* v___x_3637_; lean_object* v___x_3638_; lean_object* v___x_3639_; uint8_t v___x_3640_; 
v___x_3633_ = lean_nat_sub(v___x_3611_, v_i_3608_);
lean_dec(v___x_3611_);
v___x_3634_ = lean_unsigned_to_nat(1u);
v___x_3635_ = lean_nat_sub(v___x_3633_, v___x_3634_);
v___x_3636_ = l_Subarray_get___redArg(v_left_3606_, v___x_3635_);
lean_dec(v___x_3635_);
v___x_3637_ = lean_nat_sub(v___x_3631_, v_i_3608_);
lean_dec(v___x_3631_);
v___x_3638_ = lean_nat_sub(v___x_3637_, v___x_3634_);
v___x_3639_ = l_Subarray_get___redArg(v_right_3607_, v___x_3638_);
lean_dec(v___x_3638_);
v___x_3640_ = lean_string_dec_eq(v___x_3636_, v___x_3639_);
lean_dec(v___x_3639_);
lean_dec(v___x_3636_);
if (v___x_3640_ == 0)
{
lean_object* v___x_3641_; lean_object* v___x_3642_; lean_object* v___f_3643_; lean_object* v___f_3644_; lean_object* v___f_3645_; lean_object* v___x_3646_; lean_object* v___x_3647_; lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; 
lean_dec(v_i_3608_);
lean_inc_ref(v_left_3606_);
v___x_3641_ = l_Subarray_take___redArg(v_left_3606_, v___x_3633_);
v___x_3642_ = l_Subarray_drop___redArg(v_left_3606_, v___x_3633_);
lean_dec(v___x_3633_);
v___f_3643_ = lean_ctor_get(v___x_3642_, 0);
lean_inc_ref(v___f_3643_);
v___f_3644_ = lean_ctor_get(v___x_3642_, 1);
lean_inc(v___f_3644_);
v___f_3645_ = lean_ctor_get(v___x_3642_, 2);
lean_inc(v___f_3645_);
lean_dec_ref(v___x_3642_);
v___x_3646_ = l_Subarray_take___redArg(v_right_3607_, v___x_3637_);
lean_dec(v___x_3637_);
v___x_3647_ = ((lean_object*)(l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14___closed__0));
v___x_3648_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg(v___f_3643_, v___f_3644_, v___f_3645_, v___x_3647_);
lean_dec(v___f_3645_);
lean_dec_ref(v___f_3643_);
v___x_3649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3649_, 0, v___x_3646_);
lean_ctor_set(v___x_3649_, 1, v___x_3648_);
v___x_3650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3650_, 0, v___x_3641_);
lean_ctor_set(v___x_3650_, 1, v___x_3649_);
return v___x_3650_;
}
else
{
lean_object* v___x_3651_; 
lean_dec(v___x_3637_);
lean_dec(v___x_3633_);
v___x_3651_ = lean_nat_add(v_i_3608_, v___x_3634_);
lean_dec(v_i_3608_);
v_i_3608_ = v___x_3651_;
goto _start;
}
}
}
v___jp_3612_:
{
lean_object* v_start_3613_; lean_object* v_stop_3614_; lean_object* v___x_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; lean_object* v___f_3618_; lean_object* v___f_3619_; lean_object* v___f_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3624_; lean_object* v___x_3625_; lean_object* v___x_3626_; lean_object* v___x_3627_; 
v_start_3613_ = lean_ctor_get(v_right_3607_, 1);
v_stop_3614_ = lean_ctor_get(v_right_3607_, 2);
v___x_3615_ = lean_nat_sub(v___x_3611_, v_i_3608_);
lean_dec(v___x_3611_);
lean_inc_ref(v_left_3606_);
v___x_3616_ = l_Subarray_take___redArg(v_left_3606_, v___x_3615_);
v___x_3617_ = l_Subarray_drop___redArg(v_left_3606_, v___x_3615_);
lean_dec(v___x_3615_);
v___f_3618_ = lean_ctor_get(v___x_3617_, 0);
lean_inc_ref(v___f_3618_);
v___f_3619_ = lean_ctor_get(v___x_3617_, 1);
lean_inc(v___f_3619_);
v___f_3620_ = lean_ctor_get(v___x_3617_, 2);
lean_inc(v___f_3620_);
lean_dec_ref(v___x_3617_);
v___x_3621_ = lean_nat_sub(v_stop_3614_, v_start_3613_);
v___x_3622_ = lean_nat_sub(v___x_3621_, v_i_3608_);
lean_dec(v_i_3608_);
lean_dec(v___x_3621_);
v___x_3623_ = l_Subarray_take___redArg(v_right_3607_, v___x_3622_);
lean_dec(v___x_3622_);
v___x_3624_ = ((lean_object*)(l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14___closed__0));
v___x_3625_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg(v___f_3618_, v___f_3619_, v___f_3620_, v___x_3624_);
lean_dec(v___f_3620_);
lean_dec_ref(v___f_3618_);
v___x_3626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3626_, 0, v___x_3623_);
lean_ctor_set(v___x_3626_, 1, v___x_3625_);
v___x_3627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3627_, 0, v___x_3616_);
lean_ctor_set(v___x_3627_, 1, v___x_3626_);
return v___x_3627_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15(lean_object* v_left_3653_, lean_object* v_right_3654_){
_start:
{
lean_object* v___x_3655_; lean_object* v___x_3656_; 
v___x_3655_ = lean_unsigned_to_nat(0u);
v___x_3656_ = l___private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20(v_left_3653_, v_right_3654_, v___x_3655_);
return v___x_3656_;
}
}
static lean_object* _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__0(void){
_start:
{
lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; 
v___x_3657_ = lean_box(0);
v___x_3658_ = lean_unsigned_to_nat(16u);
v___x_3659_ = lean_mk_array(v___x_3658_, v___x_3657_);
return v___x_3659_;
}
}
static lean_object* _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__1(void){
_start:
{
lean_object* v___x_3660_; lean_object* v___x_3661_; lean_object* v_hist_3662_; 
v___x_3660_ = lean_obj_once(&l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__0, &l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__0_once, _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__0);
v___x_3661_ = lean_unsigned_to_nat(0u);
v_hist_3662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_hist_3662_, 0, v___x_3661_);
lean_ctor_set(v_hist_3662_, 1, v___x_3660_);
return v_hist_3662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12(lean_object* v_left_3663_, lean_object* v_right_3664_){
_start:
{
lean_object* v___x_3665_; lean_object* v_snd_3666_; lean_object* v_fst_3667_; lean_object* v_fst_3668_; lean_object* v_snd_3669_; lean_object* v___x_3670_; lean_object* v_snd_3671_; lean_object* v_fst_3672_; lean_object* v_fst_3673_; lean_object* v_snd_3674_; lean_object* v_start_3675_; lean_object* v_stop_3676_; lean_object* v___f_3677_; lean_object* v___f_3678_; lean_object* v___f_3679_; lean_object* v___x_3680_; lean_object* v_hist_3681_; lean_object* v___x_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v_buckets_3686_; lean_object* v___x_3687_; lean_object* v___y_3689_; lean_object* v___x_3715_; lean_object* v___x_3716_; uint8_t v___x_3717_; 
v___x_3665_ = l_Lean_Diff_matchPrefix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__14(v_left_3663_, v_right_3664_);
v_snd_3666_ = lean_ctor_get(v___x_3665_, 1);
lean_inc(v_snd_3666_);
v_fst_3667_ = lean_ctor_get(v___x_3665_, 0);
lean_inc(v_fst_3667_);
lean_dec_ref(v___x_3665_);
v_fst_3668_ = lean_ctor_get(v_snd_3666_, 0);
lean_inc(v_fst_3668_);
v_snd_3669_ = lean_ctor_get(v_snd_3666_, 1);
lean_inc(v_snd_3669_);
lean_dec(v_snd_3666_);
v___x_3670_ = l_Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15(v_fst_3668_, v_snd_3669_);
v_snd_3671_ = lean_ctor_get(v___x_3670_, 1);
lean_inc(v_snd_3671_);
v_fst_3672_ = lean_ctor_get(v___x_3670_, 0);
lean_inc(v_fst_3672_);
lean_dec_ref(v___x_3670_);
v_fst_3673_ = lean_ctor_get(v_snd_3671_, 0);
lean_inc(v_fst_3673_);
v_snd_3674_ = lean_ctor_get(v_snd_3671_, 1);
lean_inc(v_snd_3674_);
lean_dec(v_snd_3671_);
v_start_3675_ = lean_ctor_get(v_fst_3672_, 1);
v_stop_3676_ = lean_ctor_get(v_fst_3672_, 2);
v___f_3677_ = lean_ctor_get(v_fst_3673_, 0);
v___f_3678_ = lean_ctor_get(v_fst_3673_, 1);
v___f_3679_ = lean_ctor_get(v_fst_3673_, 2);
v___x_3680_ = lean_unsigned_to_nat(0u);
v_hist_3681_ = lean_obj_once(&l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__1, &l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__1_once, _init_l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12___closed__1);
v___x_3682_ = lean_nat_sub(v_stop_3676_, v_start_3675_);
v___x_3683_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg(v___x_3682_, v___f_3677_, v___f_3678_, v___f_3679_, v___x_3682_, v_fst_3672_, v___x_3680_, v_hist_3681_);
v___x_3684_ = lean_nat_sub(v___f_3679_, v___f_3678_);
v___x_3685_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg(v___x_3684_, v___x_3684_, v_fst_3673_, v___x_3682_, v___x_3680_, v___x_3683_);
lean_dec(v___x_3682_);
lean_dec(v___x_3684_);
v_buckets_3686_ = lean_ctor_get(v___x_3685_, 1);
lean_inc_ref(v_buckets_3686_);
lean_dec_ref(v___x_3685_);
v___x_3687_ = lean_box(0);
v___x_3715_ = lean_box(0);
v___x_3716_ = lean_array_get_size(v_buckets_3686_);
v___x_3717_ = lean_nat_dec_lt(v___x_3680_, v___x_3716_);
if (v___x_3717_ == 0)
{
lean_dec_ref(v_buckets_3686_);
v___y_3689_ = v___x_3715_;
goto v___jp_3688_;
}
else
{
size_t v___x_3718_; size_t v___x_3719_; lean_object* v___x_3720_; 
v___x_3718_ = lean_usize_of_nat(v___x_3716_);
v___x_3719_ = ((size_t)0ULL);
v___x_3720_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__18(v_buckets_3686_, v___x_3718_, v___x_3719_, v___x_3715_);
lean_dec_ref(v_buckets_3686_);
v___y_3689_ = v___x_3720_;
goto v___jp_3688_;
}
v___jp_3688_:
{
lean_object* v___x_3690_; 
v___x_3690_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___redArg(v___y_3689_, v___x_3687_);
lean_dec(v___y_3689_);
if (lean_obj_tag(v___x_3690_) == 1)
{
lean_object* v_val_3691_; lean_object* v_snd_3692_; lean_object* v_snd_3693_; lean_object* v_fst_3694_; lean_object* v_fst_3695_; lean_object* v_snd_3696_; lean_object* v___x_3697_; lean_object* v_fst_3698_; lean_object* v_snd_3699_; lean_object* v___x_3700_; lean_object* v_fst_3701_; lean_object* v_snd_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v___x_3709_; lean_object* v___x_3710_; lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; 
v_val_3691_ = lean_ctor_get(v___x_3690_, 0);
lean_inc(v_val_3691_);
lean_dec_ref_known(v___x_3690_, 1);
v_snd_3692_ = lean_ctor_get(v_val_3691_, 1);
lean_inc(v_snd_3692_);
lean_dec(v_val_3691_);
v_snd_3693_ = lean_ctor_get(v_snd_3692_, 1);
lean_inc(v_snd_3693_);
v_fst_3694_ = lean_ctor_get(v_snd_3692_, 0);
lean_inc(v_fst_3694_);
lean_dec(v_snd_3692_);
v_fst_3695_ = lean_ctor_get(v_snd_3693_, 0);
lean_inc(v_fst_3695_);
v_snd_3696_ = lean_ctor_get(v_snd_3693_, 1);
lean_inc(v_snd_3696_);
lean_dec(v_snd_3693_);
v___x_3697_ = l_Subarray_split___redArg(v_fst_3672_, v_fst_3695_);
lean_dec(v_fst_3695_);
v_fst_3698_ = lean_ctor_get(v___x_3697_, 0);
lean_inc(v_fst_3698_);
v_snd_3699_ = lean_ctor_get(v___x_3697_, 1);
lean_inc(v_snd_3699_);
lean_dec_ref(v___x_3697_);
v___x_3700_ = l_Subarray_split___redArg(v_fst_3673_, v_snd_3696_);
lean_dec(v_snd_3696_);
v_fst_3701_ = lean_ctor_get(v___x_3700_, 0);
lean_inc(v_fst_3701_);
v_snd_3702_ = lean_ctor_get(v___x_3700_, 1);
lean_inc(v_snd_3702_);
lean_dec_ref(v___x_3700_);
v___x_3703_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12(v_fst_3698_, v_fst_3701_);
v___x_3704_ = l_Array_append___redArg(v_fst_3667_, v___x_3703_);
lean_dec_ref(v___x_3703_);
v___x_3705_ = lean_unsigned_to_nat(1u);
v___x_3706_ = lean_mk_empty_array_with_capacity(v___x_3705_);
v___x_3707_ = lean_array_push(v___x_3706_, v_fst_3694_);
v___x_3708_ = l_Array_append___redArg(v___x_3704_, v___x_3707_);
lean_dec_ref(v___x_3707_);
v___x_3709_ = l_Subarray_drop___redArg(v_snd_3699_, v___x_3705_);
v___x_3710_ = l_Subarray_drop___redArg(v_snd_3702_, v___x_3705_);
v___x_3711_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12(v___x_3709_, v___x_3710_);
v___x_3712_ = l_Array_append___redArg(v___x_3708_, v___x_3711_);
lean_dec_ref(v___x_3711_);
v___x_3713_ = l_Array_append___redArg(v___x_3712_, v_snd_3674_);
lean_dec(v_snd_3674_);
return v___x_3713_;
}
else
{
lean_object* v___x_3714_; 
lean_dec(v___x_3690_);
lean_dec(v_fst_3673_);
lean_dec(v_fst_3672_);
v___x_3714_ = l_Array_append___redArg(v_fst_3667_, v_snd_3674_);
lean_dec(v_snd_3674_);
return v___x_3714_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__16(size_t v_sz_3721_, size_t v_i_3722_, lean_object* v_bs_3723_){
_start:
{
uint8_t v___x_3724_; 
v___x_3724_ = lean_usize_dec_lt(v_i_3722_, v_sz_3721_);
if (v___x_3724_ == 0)
{
return v_bs_3723_;
}
else
{
lean_object* v_v_3725_; lean_object* v___x_3726_; lean_object* v_bs_x27_3727_; uint8_t v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; size_t v___x_3731_; size_t v___x_3732_; lean_object* v___x_3733_; 
v_v_3725_ = lean_array_uget(v_bs_3723_, v_i_3722_);
v___x_3726_ = lean_unsigned_to_nat(0u);
v_bs_x27_3727_ = lean_array_uset(v_bs_3723_, v_i_3722_, v___x_3726_);
v___x_3728_ = 1;
v___x_3729_ = lean_box(v___x_3728_);
v___x_3730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3730_, 0, v___x_3729_);
lean_ctor_set(v___x_3730_, 1, v_v_3725_);
v___x_3731_ = ((size_t)1ULL);
v___x_3732_ = lean_usize_add(v_i_3722_, v___x_3731_);
v___x_3733_ = lean_array_uset(v_bs_x27_3727_, v_i_3722_, v___x_3730_);
v_i_3722_ = v___x_3732_;
v_bs_3723_ = v___x_3733_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__16___boxed(lean_object* v_sz_3735_, lean_object* v_i_3736_, lean_object* v_bs_3737_){
_start:
{
size_t v_sz_boxed_3738_; size_t v_i_boxed_3739_; lean_object* v_res_3740_; 
v_sz_boxed_3738_ = lean_unbox_usize(v_sz_3735_);
lean_dec(v_sz_3735_);
v_i_boxed_3739_ = lean_unbox_usize(v_i_3736_);
lean_dec(v_i_3736_);
v_res_3740_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__16(v_sz_boxed_3738_, v_i_boxed_3739_, v_bs_3737_);
return v_res_3740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7(lean_object* v_original_3743_, lean_object* v_edited_3744_){
_start:
{
lean_object* v_i_3745_; lean_object* v___x_3746_; uint8_t v___x_3747_; 
v_i_3745_ = lean_unsigned_to_nat(0u);
v___x_3746_ = lean_array_get_size(v_original_3743_);
v___x_3747_ = lean_nat_dec_lt(v_i_3745_, v___x_3746_);
if (v___x_3747_ == 0)
{
size_t v_sz_3748_; size_t v___x_3749_; lean_object* v___x_3750_; 
lean_dec_ref(v_original_3743_);
v_sz_3748_ = lean_array_size(v_edited_3744_);
v___x_3749_ = ((size_t)0ULL);
v___x_3750_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__17(v_sz_3748_, v___x_3749_, v_edited_3744_);
return v___x_3750_;
}
else
{
lean_object* v___x_3751_; uint8_t v___x_3752_; 
v___x_3751_ = lean_array_get_size(v_edited_3744_);
v___x_3752_ = lean_nat_dec_lt(v_i_3745_, v___x_3751_);
if (v___x_3752_ == 0)
{
size_t v_sz_3753_; size_t v___x_3754_; lean_object* v___x_3755_; 
lean_dec_ref(v_edited_3744_);
v_sz_3753_ = lean_array_size(v_original_3743_);
v___x_3754_ = ((size_t)0ULL);
v___x_3755_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__16(v_sz_3753_, v___x_3754_, v_original_3743_);
return v___x_3755_;
}
else
{
lean_object* v_out_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v_ds_3759_; size_t v_sz_3760_; size_t v___x_3761_; lean_object* v___x_3762_; lean_object* v_snd_3763_; lean_object* v_fst_3764_; lean_object* v_fst_3765_; lean_object* v_snd_3766_; lean_object* v___x_3767_; lean_object* v_fst_3768_; lean_object* v___x_3769_; lean_object* v_fst_3770_; 
v_out_3756_ = ((lean_object*)(l_Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7___closed__0));
lean_inc_ref(v_original_3743_);
v___x_3757_ = l_Array_toSubarray___redArg(v_original_3743_, v_i_3745_, v___x_3746_);
lean_inc_ref(v_edited_3744_);
v___x_3758_ = l_Array_toSubarray___redArg(v_edited_3744_, v_i_3745_, v___x_3751_);
v_ds_3759_ = l_Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12(v___x_3757_, v___x_3758_);
v_sz_3760_ = lean_array_size(v_ds_3759_);
v___x_3761_ = ((size_t)0ULL);
v___x_3762_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___flat(v___x_3751_, v_edited_3744_, v___x_3746_, v_original_3743_, v_ds_3759_, v_sz_3760_, v___x_3761_, v_out_3756_, v_i_3745_, v_i_3745_);
lean_dec_ref(v_ds_3759_);
v_snd_3763_ = lean_ctor_get(v___x_3762_, 1);
lean_inc(v_snd_3763_);
v_fst_3764_ = lean_ctor_get(v___x_3762_, 0);
lean_inc(v_fst_3764_);
lean_dec_ref(v___x_3762_);
v_fst_3765_ = lean_ctor_get(v_snd_3763_, 0);
lean_inc(v_fst_3765_);
v_snd_3766_ = lean_ctor_get(v_snd_3763_, 1);
lean_inc(v_snd_3766_);
lean_dec(v_snd_3763_);
v___x_3767_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg(v___x_3746_, v_original_3743_, v_fst_3764_, v_fst_3765_);
lean_dec_ref(v_original_3743_);
v_fst_3768_ = lean_ctor_get(v___x_3767_, 0);
lean_inc(v_fst_3768_);
lean_dec_ref(v___x_3767_);
v___x_3769_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg(v___x_3751_, v_edited_3744_, v_fst_3768_, v_snd_3766_);
lean_dec_ref(v_edited_3744_);
v_fst_3770_ = lean_ctor_get(v___x_3769_, 0);
lean_inc(v_fst_3770_);
lean_dec_ref(v___x_3769_);
return v_fst_3770_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___redArg(lean_object* v___y_3771_, lean_object* v_x_3772_, lean_object* v_x_3773_){
_start:
{
if (lean_obj_tag(v_x_3772_) == 0)
{
lean_object* v___x_3775_; lean_object* v___x_3776_; 
v___x_3775_ = l_List_reverse___redArg(v_x_3773_);
v___x_3776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3776_, 0, v___x_3775_);
return v___x_3776_;
}
else
{
lean_object* v_head_3777_; lean_object* v_tail_3778_; lean_object* v___x_3780_; uint8_t v_isShared_3781_; uint8_t v_isSharedCheck_3787_; 
v_head_3777_ = lean_ctor_get(v_x_3772_, 0);
v_tail_3778_ = lean_ctor_get(v_x_3772_, 1);
v_isSharedCheck_3787_ = !lean_is_exclusive(v_x_3772_);
if (v_isSharedCheck_3787_ == 0)
{
v___x_3780_ = v_x_3772_;
v_isShared_3781_ = v_isSharedCheck_3787_;
goto v_resetjp_3779_;
}
else
{
lean_inc(v_tail_3778_);
lean_inc(v_head_3777_);
lean_dec(v_x_3772_);
v___x_3780_ = lean_box(0);
v_isShared_3781_ = v_isSharedCheck_3787_;
goto v_resetjp_3779_;
}
v_resetjp_3779_:
{
lean_object* v___x_3782_; lean_object* v___x_3784_; 
v___x_3782_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString(v_head_3777_, v___y_3771_);
if (v_isShared_3781_ == 0)
{
lean_ctor_set(v___x_3780_, 1, v_x_3773_);
lean_ctor_set(v___x_3780_, 0, v___x_3782_);
v___x_3784_ = v___x_3780_;
goto v_reusejp_3783_;
}
else
{
lean_object* v_reuseFailAlloc_3786_; 
v_reuseFailAlloc_3786_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3786_, 0, v___x_3782_);
lean_ctor_set(v_reuseFailAlloc_3786_, 1, v_x_3773_);
v___x_3784_ = v_reuseFailAlloc_3786_;
goto v_reusejp_3783_;
}
v_reusejp_3783_:
{
v_x_3772_ = v_tail_3778_;
v_x_3773_ = v___x_3784_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___redArg___boxed(lean_object* v___y_3788_, lean_object* v_x_3789_, lean_object* v_x_3790_, lean_object* v___y_3791_){
_start:
{
lean_object* v_res_3792_; 
v_res_3792_ = l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___redArg(v___y_3788_, v_x_3789_, v_x_3790_);
lean_dec(v___y_3788_);
return v_res_3792_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__3(void){
_start:
{
lean_object* v___x_3798_; lean_object* v___x_3799_; 
v___x_3798_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__2));
v___x_3799_ = l_Lean_stringToMessageData(v___x_3798_);
return v___x_3799_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__5(void){
_start:
{
lean_object* v___x_3801_; lean_object* v___x_3802_; 
v___x_3801_ = l_Lean_MessageLog_empty;
v___x_3802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3802_, 0, v___x_3801_);
lean_ctor_set(v___x_3802_, 1, v___x_3801_);
return v___x_3802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs(lean_object* v_x_3809_, lean_object* v_a_3810_, lean_object* v_a_3811_){
_start:
{
lean_object* v___x_3813_; uint8_t v___x_3814_; 
v___x_3813_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__1));
lean_inc(v_x_3809_);
v___x_3814_ = l_Lean_Syntax_isOfKind(v_x_3809_, v___x_3813_);
if (v___x_3814_ == 0)
{
lean_object* v___x_3815_; 
lean_dec(v_x_3809_);
v___x_3815_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_3815_;
}
else
{
lean_object* v___x_3816_; lean_object* v___y_3818_; lean_object* v___y_3819_; lean_object* v___y_3820_; lean_object* v___y_3821_; lean_object* v___y_3822_; lean_object* v___y_3849_; lean_object* v___y_3850_; lean_object* v___y_3851_; lean_object* v___y_3852_; lean_object* v___y_3853_; lean_object* v___y_3854_; lean_object* v___y_3855_; lean_object* v___y_3856_; uint8_t v___y_3857_; lean_object* v___y_3922_; lean_object* v___y_3923_; uint8_t v___y_3924_; uint8_t v___y_3925_; lean_object* v___y_3926_; lean_object* v___y_3927_; uint8_t v___y_3928_; lean_object* v___y_3929_; lean_object* v___y_3930_; lean_object* v___y_3931_; lean_object* v___y_3932_; lean_object* v___y_3933_; lean_object* v___y_3963_; lean_object* v___y_3964_; lean_object* v___y_3965_; lean_object* v___y_3966_; lean_object* v___y_3967_; lean_object* v___y_3968_; lean_object* v___y_4027_; lean_object* v___y_4028_; lean_object* v___y_4029_; lean_object* v___y_4030_; lean_object* v___y_4031_; lean_object* v___y_4032_; lean_object* v_dc_x3f_4046_; lean_object* v___y_4047_; lean_object* v___y_4048_; lean_object* v___x_4065_; lean_object* v___x_4066_; uint8_t v___x_4067_; 
v___x_3816_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_instImpl_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_));
v___x_4065_ = lean_unsigned_to_nat(0u);
v___x_4066_ = l_Lean_Syntax_getArg(v_x_3809_, v___x_4065_);
v___x_4067_ = l_Lean_Syntax_isNone(v___x_4066_);
if (v___x_4067_ == 0)
{
lean_object* v___x_4068_; uint8_t v___x_4069_; 
v___x_4068_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_4066_);
v___x_4069_ = l_Lean_Syntax_matchesNull(v___x_4066_, v___x_4068_);
if (v___x_4069_ == 0)
{
lean_object* v___x_4070_; 
lean_dec(v___x_4066_);
lean_dec(v_x_3809_);
v___x_4070_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_4070_;
}
else
{
lean_object* v_dc_x3f_4071_; lean_object* v___x_4072_; uint8_t v___x_4073_; 
v_dc_x3f_4071_ = l_Lean_Syntax_getArg(v___x_4066_, v___x_4065_);
lean_dec(v___x_4066_);
v___x_4072_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__7));
lean_inc(v_dc_x3f_4071_);
v___x_4073_ = l_Lean_Syntax_isOfKind(v_dc_x3f_4071_, v___x_4072_);
if (v___x_4073_ == 0)
{
lean_object* v___x_4074_; 
lean_dec(v_dc_x3f_4071_);
lean_dec(v_x_3809_);
v___x_4074_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_4074_;
}
else
{
lean_object* v___x_4075_; 
v___x_4075_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4075_, 0, v_dc_x3f_4071_);
v_dc_x3f_4046_ = v___x_4075_;
v___y_4047_ = v_a_3810_;
v___y_4048_ = v_a_3811_;
goto v___jp_4045_;
}
}
}
else
{
lean_object* v___x_4076_; 
lean_dec(v___x_4066_);
v___x_4076_ = lean_box(0);
v_dc_x3f_4046_ = v___x_4076_;
v___y_4047_ = v_a_3810_;
v___y_4048_ = v_a_3811_;
goto v___jp_4045_;
}
v___jp_3817_:
{
lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; 
v___x_3823_ = lean_obj_once(&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__3, &l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__3_once, _init_l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__3);
v___x_3824_ = l_Lean_stringToMessageData(v___y_3822_);
v___x_3825_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3825_, 0, v___x_3823_);
lean_ctor_set(v___x_3825_, 1, v___x_3824_);
v___x_3826_ = l_Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2(v___y_3818_, v___x_3825_, v___y_3821_, v___y_3819_);
lean_dec(v___y_3818_);
if (lean_obj_tag(v___x_3826_) == 0)
{
lean_object* v___x_3828_; uint8_t v_isShared_3829_; uint8_t v_isSharedCheck_3846_; 
v_isSharedCheck_3846_ = !lean_is_exclusive(v___x_3826_);
if (v_isSharedCheck_3846_ == 0)
{
lean_object* v_unused_3847_; 
v_unused_3847_ = lean_ctor_get(v___x_3826_, 0);
lean_dec(v_unused_3847_);
v___x_3828_ = v___x_3826_;
v_isShared_3829_ = v_isSharedCheck_3846_;
goto v_resetjp_3827_;
}
else
{
lean_dec(v___x_3826_);
v___x_3828_ = lean_box(0);
v_isShared_3829_ = v_isSharedCheck_3846_;
goto v_resetjp_3827_;
}
v_resetjp_3827_:
{
lean_object* v___x_3830_; 
v___x_3830_ = l_Lean_Elab_Command_getRef___redArg(v___y_3821_);
if (lean_obj_tag(v___x_3830_) == 0)
{
lean_object* v_a_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3835_; 
v_a_3831_ = lean_ctor_get(v___x_3830_, 0);
lean_inc(v_a_3831_);
lean_dec_ref_known(v___x_3830_, 1);
v___x_3832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3832_, 0, v___x_3816_);
lean_ctor_set(v___x_3832_, 1, v___y_3820_);
v___x_3833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3833_, 0, v_a_3831_);
lean_ctor_set(v___x_3833_, 1, v___x_3832_);
if (v_isShared_3829_ == 0)
{
lean_ctor_set_tag(v___x_3828_, 10);
lean_ctor_set(v___x_3828_, 0, v___x_3833_);
v___x_3835_ = v___x_3828_;
goto v_reusejp_3834_;
}
else
{
lean_object* v_reuseFailAlloc_3837_; 
v_reuseFailAlloc_3837_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3837_, 0, v___x_3833_);
v___x_3835_ = v_reuseFailAlloc_3837_;
goto v_reusejp_3834_;
}
v_reusejp_3834_:
{
lean_object* v___x_3836_; 
v___x_3836_ = l_Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3(v___x_3835_, v___y_3821_, v___y_3819_);
return v___x_3836_;
}
}
else
{
lean_object* v_a_3838_; lean_object* v___x_3840_; uint8_t v_isShared_3841_; uint8_t v_isSharedCheck_3845_; 
lean_del_object(v___x_3828_);
lean_dec_ref(v___y_3820_);
v_a_3838_ = lean_ctor_get(v___x_3830_, 0);
v_isSharedCheck_3845_ = !lean_is_exclusive(v___x_3830_);
if (v_isSharedCheck_3845_ == 0)
{
v___x_3840_ = v___x_3830_;
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
else
{
lean_inc(v_a_3838_);
lean_dec(v___x_3830_);
v___x_3840_ = lean_box(0);
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
v_resetjp_3839_:
{
lean_object* v___x_3843_; 
if (v_isShared_3841_ == 0)
{
v___x_3843_ = v___x_3840_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3844_; 
v_reuseFailAlloc_3844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3844_, 0, v_a_3838_);
v___x_3843_ = v_reuseFailAlloc_3844_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
return v___x_3843_;
}
}
}
}
}
else
{
lean_dec_ref(v___y_3820_);
return v___x_3826_;
}
}
v___jp_3848_:
{
if (v___y_3857_ == 0)
{
lean_object* v___x_3858_; lean_object* v_env_3859_; lean_object* v_scopes_3860_; lean_object* v_usedQuotCtxts_3861_; lean_object* v_nextMacroScope_3862_; lean_object* v_maxRecDepth_3863_; lean_object* v_ngen_3864_; lean_object* v_auxDeclNGen_3865_; lean_object* v_infoState_3866_; lean_object* v_traceState_3867_; lean_object* v_snapshotTasks_3868_; lean_object* v_prevLinterStates_3869_; lean_object* v_codeQualityEntryTasks_3870_; lean_object* v___x_3872_; uint8_t v_isShared_3873_; uint8_t v_isSharedCheck_3895_; 
lean_dec(v___y_3852_);
v___x_3858_ = lean_st_ref_take(v___y_3850_);
v_env_3859_ = lean_ctor_get(v___x_3858_, 0);
v_scopes_3860_ = lean_ctor_get(v___x_3858_, 2);
v_usedQuotCtxts_3861_ = lean_ctor_get(v___x_3858_, 3);
v_nextMacroScope_3862_ = lean_ctor_get(v___x_3858_, 4);
v_maxRecDepth_3863_ = lean_ctor_get(v___x_3858_, 5);
v_ngen_3864_ = lean_ctor_get(v___x_3858_, 6);
v_auxDeclNGen_3865_ = lean_ctor_get(v___x_3858_, 7);
v_infoState_3866_ = lean_ctor_get(v___x_3858_, 8);
v_traceState_3867_ = lean_ctor_get(v___x_3858_, 9);
v_snapshotTasks_3868_ = lean_ctor_get(v___x_3858_, 10);
v_prevLinterStates_3869_ = lean_ctor_get(v___x_3858_, 11);
v_codeQualityEntryTasks_3870_ = lean_ctor_get(v___x_3858_, 12);
v_isSharedCheck_3895_ = !lean_is_exclusive(v___x_3858_);
if (v_isSharedCheck_3895_ == 0)
{
lean_object* v_unused_3896_; 
v_unused_3896_ = lean_ctor_get(v___x_3858_, 1);
lean_dec(v_unused_3896_);
v___x_3872_ = v___x_3858_;
v_isShared_3873_ = v_isSharedCheck_3895_;
goto v_resetjp_3871_;
}
else
{
lean_inc(v_codeQualityEntryTasks_3870_);
lean_inc(v_prevLinterStates_3869_);
lean_inc(v_snapshotTasks_3868_);
lean_inc(v_traceState_3867_);
lean_inc(v_infoState_3866_);
lean_inc(v_auxDeclNGen_3865_);
lean_inc(v_ngen_3864_);
lean_inc(v_maxRecDepth_3863_);
lean_inc(v_nextMacroScope_3862_);
lean_inc(v_usedQuotCtxts_3861_);
lean_inc(v_scopes_3860_);
lean_inc(v_env_3859_);
lean_dec(v___x_3858_);
v___x_3872_ = lean_box(0);
v_isShared_3873_ = v_isSharedCheck_3895_;
goto v_resetjp_3871_;
}
v_resetjp_3871_:
{
lean_object* v___x_3875_; 
if (v_isShared_3873_ == 0)
{
lean_ctor_set(v___x_3872_, 1, v___y_3851_);
v___x_3875_ = v___x_3872_;
goto v_reusejp_3874_;
}
else
{
lean_object* v_reuseFailAlloc_3894_; 
v_reuseFailAlloc_3894_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_3894_, 0, v_env_3859_);
lean_ctor_set(v_reuseFailAlloc_3894_, 1, v___y_3851_);
lean_ctor_set(v_reuseFailAlloc_3894_, 2, v_scopes_3860_);
lean_ctor_set(v_reuseFailAlloc_3894_, 3, v_usedQuotCtxts_3861_);
lean_ctor_set(v_reuseFailAlloc_3894_, 4, v_nextMacroScope_3862_);
lean_ctor_set(v_reuseFailAlloc_3894_, 5, v_maxRecDepth_3863_);
lean_ctor_set(v_reuseFailAlloc_3894_, 6, v_ngen_3864_);
lean_ctor_set(v_reuseFailAlloc_3894_, 7, v_auxDeclNGen_3865_);
lean_ctor_set(v_reuseFailAlloc_3894_, 8, v_infoState_3866_);
lean_ctor_set(v_reuseFailAlloc_3894_, 9, v_traceState_3867_);
lean_ctor_set(v_reuseFailAlloc_3894_, 10, v_snapshotTasks_3868_);
lean_ctor_set(v_reuseFailAlloc_3894_, 11, v_prevLinterStates_3869_);
lean_ctor_set(v_reuseFailAlloc_3894_, 12, v_codeQualityEntryTasks_3870_);
v___x_3875_ = v_reuseFailAlloc_3894_;
goto v_reusejp_3874_;
}
v_reusejp_3874_:
{
lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v_scopes_3879_; lean_object* v___x_3880_; lean_object* v_opts_3881_; lean_object* v___x_3882_; uint8_t v___x_3883_; 
v___x_3876_ = lean_st_ref_put(v___y_3850_, v___x_3875_);
v___x_3877_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_3878_ = lean_st_ref_get(v___y_3850_);
v_scopes_3879_ = lean_ctor_get(v___x_3878_, 2);
lean_inc(v_scopes_3879_);
lean_dec(v___x_3878_);
v___x_3880_ = l_List_head_x21___redArg(v___x_3877_, v_scopes_3879_);
lean_dec(v_scopes_3879_);
v_opts_3881_ = lean_ctor_get(v___x_3880_, 1);
lean_inc_ref(v_opts_3881_);
lean_dec(v___x_3880_);
v___x_3882_ = l_Lean_guard__msgs_diff;
v___x_3883_ = l_Lean_Option_get___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__4(v_opts_3881_, v___x_3882_);
lean_dec_ref(v_opts_3881_);
if (v___x_3883_ == 0)
{
lean_dec_ref(v___y_3856_);
lean_dec(v___y_3854_);
lean_inc_ref(v___y_3853_);
v___y_3818_ = v___y_3849_;
v___y_3819_ = v___y_3850_;
v___y_3820_ = v___y_3853_;
v___y_3821_ = v___y_3855_;
v___y_3822_ = v___y_3853_;
goto v___jp_3817_;
}
else
{
lean_object* v___x_3884_; lean_object* v___x_3885_; lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; 
v___x_3884_ = lean_string_utf8_byte_size(v___y_3856_);
lean_inc(v___y_3854_);
lean_inc_ref(v___y_3856_);
v___x_3885_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3885_, 0, v___y_3856_);
lean_ctor_set(v___x_3885_, 1, v___y_3854_);
lean_ctor_set(v___x_3885_, 2, v___x_3884_);
v___x_3886_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0, &l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__5___closed__0);
v___x_3887_ = lean_mk_empty_array_with_capacity(v___y_3854_);
lean_inc_ref(v___x_3887_);
v___x_3888_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___redArg(v___y_3856_, v___x_3885_, v___x_3884_, v___x_3886_, v___x_3887_);
lean_dec_ref_known(v___x_3885_, 3);
v___x_3889_ = lean_string_utf8_byte_size(v___y_3853_);
lean_inc_ref_n(v___y_3853_, 2);
v___x_3890_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3890_, 0, v___y_3853_);
lean_ctor_set(v___x_3890_, 1, v___y_3854_);
lean_ctor_set(v___x_3890_, 2, v___x_3889_);
v___x_3891_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___redArg(v___y_3853_, v___x_3890_, v___x_3889_, v___x_3886_, v___x_3887_);
lean_dec_ref_known(v___x_3890_, 3);
v___x_3892_ = l_Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7(v___x_3888_, v___x_3891_);
v___x_3893_ = l_Lean_Diff_linesToString___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__8(v___x_3892_);
lean_dec_ref(v___x_3892_);
v___y_3818_ = v___y_3849_;
v___y_3819_ = v___y_3850_;
v___y_3820_ = v___y_3853_;
v___y_3821_ = v___y_3855_;
v___y_3822_ = v___x_3893_;
goto v___jp_3817_;
}
}
}
}
else
{
lean_object* v___x_3897_; lean_object* v_env_3898_; lean_object* v_scopes_3899_; lean_object* v_usedQuotCtxts_3900_; lean_object* v_nextMacroScope_3901_; lean_object* v_maxRecDepth_3902_; lean_object* v_ngen_3903_; lean_object* v_auxDeclNGen_3904_; lean_object* v_infoState_3905_; lean_object* v_traceState_3906_; lean_object* v_snapshotTasks_3907_; lean_object* v_prevLinterStates_3908_; lean_object* v_codeQualityEntryTasks_3909_; lean_object* v___x_3911_; uint8_t v_isShared_3912_; uint8_t v_isSharedCheck_3919_; 
lean_dec_ref(v___y_3856_);
lean_dec(v___y_3854_);
lean_dec_ref(v___y_3853_);
lean_dec_ref(v___y_3851_);
lean_dec(v___y_3849_);
v___x_3897_ = lean_st_ref_take(v___y_3850_);
v_env_3898_ = lean_ctor_get(v___x_3897_, 0);
v_scopes_3899_ = lean_ctor_get(v___x_3897_, 2);
v_usedQuotCtxts_3900_ = lean_ctor_get(v___x_3897_, 3);
v_nextMacroScope_3901_ = lean_ctor_get(v___x_3897_, 4);
v_maxRecDepth_3902_ = lean_ctor_get(v___x_3897_, 5);
v_ngen_3903_ = lean_ctor_get(v___x_3897_, 6);
v_auxDeclNGen_3904_ = lean_ctor_get(v___x_3897_, 7);
v_infoState_3905_ = lean_ctor_get(v___x_3897_, 8);
v_traceState_3906_ = lean_ctor_get(v___x_3897_, 9);
v_snapshotTasks_3907_ = lean_ctor_get(v___x_3897_, 10);
v_prevLinterStates_3908_ = lean_ctor_get(v___x_3897_, 11);
v_codeQualityEntryTasks_3909_ = lean_ctor_get(v___x_3897_, 12);
v_isSharedCheck_3919_ = !lean_is_exclusive(v___x_3897_);
if (v_isSharedCheck_3919_ == 0)
{
lean_object* v_unused_3920_; 
v_unused_3920_ = lean_ctor_get(v___x_3897_, 1);
lean_dec(v_unused_3920_);
v___x_3911_ = v___x_3897_;
v_isShared_3912_ = v_isSharedCheck_3919_;
goto v_resetjp_3910_;
}
else
{
lean_inc(v_codeQualityEntryTasks_3909_);
lean_inc(v_prevLinterStates_3908_);
lean_inc(v_snapshotTasks_3907_);
lean_inc(v_traceState_3906_);
lean_inc(v_infoState_3905_);
lean_inc(v_auxDeclNGen_3904_);
lean_inc(v_ngen_3903_);
lean_inc(v_maxRecDepth_3902_);
lean_inc(v_nextMacroScope_3901_);
lean_inc(v_usedQuotCtxts_3900_);
lean_inc(v_scopes_3899_);
lean_inc(v_env_3898_);
lean_dec(v___x_3897_);
v___x_3911_ = lean_box(0);
v_isShared_3912_ = v_isSharedCheck_3919_;
goto v_resetjp_3910_;
}
v_resetjp_3910_:
{
lean_object* v___x_3913_; lean_object* v___x_3915_; 
v___x_3913_ = lean_box(0);
if (v_isShared_3912_ == 0)
{
lean_ctor_set(v___x_3911_, 1, v___y_3852_);
v___x_3915_ = v___x_3911_;
goto v_reusejp_3914_;
}
else
{
lean_object* v_reuseFailAlloc_3918_; 
v_reuseFailAlloc_3918_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_3918_, 0, v_env_3898_);
lean_ctor_set(v_reuseFailAlloc_3918_, 1, v___y_3852_);
lean_ctor_set(v_reuseFailAlloc_3918_, 2, v_scopes_3899_);
lean_ctor_set(v_reuseFailAlloc_3918_, 3, v_usedQuotCtxts_3900_);
lean_ctor_set(v_reuseFailAlloc_3918_, 4, v_nextMacroScope_3901_);
lean_ctor_set(v_reuseFailAlloc_3918_, 5, v_maxRecDepth_3902_);
lean_ctor_set(v_reuseFailAlloc_3918_, 6, v_ngen_3903_);
lean_ctor_set(v_reuseFailAlloc_3918_, 7, v_auxDeclNGen_3904_);
lean_ctor_set(v_reuseFailAlloc_3918_, 8, v_infoState_3905_);
lean_ctor_set(v_reuseFailAlloc_3918_, 9, v_traceState_3906_);
lean_ctor_set(v_reuseFailAlloc_3918_, 10, v_snapshotTasks_3907_);
lean_ctor_set(v_reuseFailAlloc_3918_, 11, v_prevLinterStates_3908_);
lean_ctor_set(v_reuseFailAlloc_3918_, 12, v_codeQualityEntryTasks_3909_);
v___x_3915_ = v_reuseFailAlloc_3918_;
goto v_reusejp_3914_;
}
v_reusejp_3914_:
{
lean_object* v___x_3916_; lean_object* v___x_3917_; 
v___x_3916_ = lean_st_ref_put(v___y_3850_, v___x_3915_);
v___x_3917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3917_, 0, v___x_3913_);
return v___x_3917_;
}
}
}
}
v___jp_3921_:
{
lean_object* v___x_3934_; lean_object* v___x_3935_; lean_object* v___x_3936_; lean_object* v_a_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; lean_object* v___x_3943_; lean_object* v_str_3944_; lean_object* v_startInclusive_3945_; lean_object* v_endExclusive_3946_; lean_object* v___x_3948_; uint8_t v_isShared_3949_; uint8_t v_isSharedCheck_3961_; 
v___x_3934_ = l_Lean_MessageLog_toList(v___y_3931_);
lean_dec(v___y_3931_);
v___x_3935_ = lean_box(0);
v___x_3936_ = l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___redArg(v___y_3933_, v___x_3934_, v___x_3935_);
lean_dec(v___y_3933_);
v_a_3937_ = lean_ctor_get(v___x_3936_, 0);
lean_inc(v_a_3937_);
lean_dec_ref(v___x_3936_);
v___x_3938_ = l_Lean_Elab_Tactic_GuardMsgs_MessageOrdering_apply(v___y_3928_, v_a_3937_);
v___x_3939_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__4));
v___x_3940_ = l_String_intercalate(v___x_3939_, v___x_3938_);
v___x_3941_ = lean_string_utf8_byte_size(v___x_3940_);
lean_inc(v___y_3929_);
v___x_3942_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3942_, 0, v___x_3940_);
lean_ctor_set(v___x_3942_, 1, v___y_3929_);
lean_ctor_set(v___x_3942_, 2, v___x_3941_);
v___x_3943_ = l_String_Slice_trimAscii(v___x_3942_);
v_str_3944_ = lean_ctor_get(v___x_3943_, 0);
v_startInclusive_3945_ = lean_ctor_get(v___x_3943_, 1);
v_endExclusive_3946_ = lean_ctor_get(v___x_3943_, 2);
v_isSharedCheck_3961_ = !lean_is_exclusive(v___x_3943_);
if (v_isSharedCheck_3961_ == 0)
{
v___x_3948_ = v___x_3943_;
v_isShared_3949_ = v_isSharedCheck_3961_;
goto v_resetjp_3947_;
}
else
{
lean_inc(v_endExclusive_3946_);
lean_inc(v_startInclusive_3945_);
lean_inc(v_str_3944_);
lean_dec(v___x_3943_);
v___x_3948_ = lean_box(0);
v_isShared_3949_ = v_isSharedCheck_3961_;
goto v_resetjp_3947_;
}
v_resetjp_3947_:
{
lean_object* v___x_3950_; 
v___x_3950_ = lean_string_utf8_extract_fast(v_str_3944_, v_startInclusive_3945_, v_endExclusive_3946_);
lean_dec(v_endExclusive_3946_);
lean_dec(v_startInclusive_3945_);
lean_dec_ref(v_str_3944_);
if (v___y_3924_ == 0)
{
lean_object* v___x_3951_; lean_object* v___x_3952_; uint8_t v___x_3953_; 
lean_del_object(v___x_3948_);
lean_inc_ref(v___y_3932_);
v___x_3951_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply(v___y_3925_, v___y_3932_);
lean_inc_ref(v___x_3950_);
v___x_3952_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply(v___y_3925_, v___x_3950_);
v___x_3953_ = lean_string_dec_eq(v___x_3951_, v___x_3952_);
lean_dec_ref(v___x_3952_);
lean_dec_ref(v___x_3951_);
v___y_3849_ = v___y_3922_;
v___y_3850_ = v___y_3923_;
v___y_3851_ = v___y_3926_;
v___y_3852_ = v___y_3927_;
v___y_3853_ = v___x_3950_;
v___y_3854_ = v___y_3929_;
v___y_3855_ = v___y_3930_;
v___y_3856_ = v___y_3932_;
v___y_3857_ = v___x_3953_;
goto v___jp_3848_;
}
else
{
lean_object* v___x_3954_; lean_object* v___x_3955_; lean_object* v___x_3956_; lean_object* v___x_3958_; 
lean_inc_ref(v___x_3950_);
v___x_3954_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply(v___y_3925_, v___x_3950_);
lean_inc_ref(v___y_3932_);
v___x_3955_ = l_Lean_Elab_Tactic_GuardMsgs_WhitespaceMode_apply(v___y_3925_, v___y_3932_);
v___x_3956_ = lean_string_utf8_byte_size(v___x_3954_);
lean_inc(v___y_3929_);
if (v_isShared_3949_ == 0)
{
lean_ctor_set(v___x_3948_, 2, v___x_3956_);
lean_ctor_set(v___x_3948_, 1, v___y_3929_);
lean_ctor_set(v___x_3948_, 0, v___x_3954_);
v___x_3958_ = v___x_3948_;
goto v_reusejp_3957_;
}
else
{
lean_object* v_reuseFailAlloc_3960_; 
v_reuseFailAlloc_3960_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3960_, 0, v___x_3954_);
lean_ctor_set(v_reuseFailAlloc_3960_, 1, v___y_3929_);
lean_ctor_set(v_reuseFailAlloc_3960_, 2, v___x_3956_);
v___x_3958_ = v_reuseFailAlloc_3960_;
goto v_reusejp_3957_;
}
v_reusejp_3957_:
{
uint8_t v___x_3959_; 
v___x_3959_ = l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9(v___x_3955_, v___x_3958_);
lean_dec_ref(v___x_3958_);
v___y_3849_ = v___y_3922_;
v___y_3850_ = v___y_3923_;
v___y_3851_ = v___y_3926_;
v___y_3852_ = v___y_3927_;
v___y_3853_ = v___x_3950_;
v___y_3854_ = v___y_3929_;
v___y_3855_ = v___y_3930_;
v___y_3856_ = v___y_3932_;
v___y_3857_ = v___x_3959_;
goto v___jp_3848_;
}
}
}
}
v___jp_3962_:
{
lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v_str_3973_; lean_object* v_startInclusive_3974_; lean_object* v_endExclusive_3975_; lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; 
v___x_3969_ = lean_unsigned_to_nat(0u);
v___x_3970_ = lean_string_utf8_byte_size(v___y_3968_);
v___x_3971_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3971_, 0, v___y_3968_);
lean_ctor_set(v___x_3971_, 1, v___x_3969_);
lean_ctor_set(v___x_3971_, 2, v___x_3970_);
v___x_3972_ = l_String_Slice_trimAscii(v___x_3971_);
v_str_3973_ = lean_ctor_get(v___x_3972_, 0);
lean_inc_ref(v_str_3973_);
v_startInclusive_3974_ = lean_ctor_get(v___x_3972_, 1);
lean_inc(v_startInclusive_3974_);
v_endExclusive_3975_ = lean_ctor_get(v___x_3972_, 2);
lean_inc(v_endExclusive_3975_);
lean_dec_ref(v___x_3972_);
v___x_3976_ = lean_string_utf8_extract_fast(v_str_3973_, v_startInclusive_3974_, v_endExclusive_3975_);
lean_dec(v_endExclusive_3975_);
lean_dec(v_startInclusive_3974_);
lean_dec_ref(v_str_3973_);
v___x_3977_ = l_Lean_Elab_Tactic_GuardMsgs_removeTrailingWhitespaceMarker(v___x_3976_);
v___x_3978_ = l_Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsSpec(v___y_3966_, v___y_3967_, v___y_3964_);
if (lean_obj_tag(v___x_3978_) == 0)
{
lean_object* v_a_3979_; lean_object* v_filterFn_3980_; uint8_t v_whitespace_3981_; uint8_t v_ordering_3982_; uint8_t v_reportPositions_3983_; uint8_t v_substring_3984_; lean_object* v___x_3985_; 
v_a_3979_ = lean_ctor_get(v___x_3978_, 0);
lean_inc(v_a_3979_);
lean_dec_ref_known(v___x_3978_, 1);
v_filterFn_3980_ = lean_ctor_get(v_a_3979_, 0);
lean_inc_ref(v_filterFn_3980_);
v_whitespace_3981_ = lean_ctor_get_uint8(v_a_3979_, sizeof(void*)*1);
v_ordering_3982_ = lean_ctor_get_uint8(v_a_3979_, sizeof(void*)*1 + 1);
v_reportPositions_3983_ = lean_ctor_get_uint8(v_a_3979_, sizeof(void*)*1 + 2);
v_substring_3984_ = lean_ctor_get_uint8(v_a_3979_, sizeof(void*)*1 + 3);
lean_dec(v_a_3979_);
v___x_3985_ = l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages(v___y_3965_, v___y_3967_, v___y_3964_);
if (lean_obj_tag(v___x_3985_) == 0)
{
lean_object* v_a_3986_; lean_object* v___x_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v_a_3990_; 
v_a_3986_ = lean_ctor_get(v___x_3985_, 0);
lean_inc(v_a_3986_);
lean_dec_ref_known(v___x_3985_, 1);
v___x_3987_ = l_Lean_MessageLog_toList(v_a_3986_);
v___x_3988_ = lean_obj_once(&l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__5, &l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__5_once, _init_l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__5);
v___x_3989_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___redArg(v_filterFn_3980_, v___x_3987_, v___x_3988_);
lean_dec(v___x_3987_);
v_a_3990_ = lean_ctor_get(v___x_3989_, 0);
lean_inc(v_a_3990_);
lean_dec_ref(v___x_3989_);
if (v_reportPositions_3983_ == 0)
{
lean_object* v_fst_3991_; lean_object* v_snd_3992_; lean_object* v___x_3993_; 
v_fst_3991_ = lean_ctor_get(v_a_3990_, 0);
lean_inc(v_fst_3991_);
v_snd_3992_ = lean_ctor_get(v_a_3990_, 1);
lean_inc(v_snd_3992_);
lean_dec(v_a_3990_);
v___x_3993_ = lean_box(0);
v___y_3922_ = v___y_3963_;
v___y_3923_ = v___y_3964_;
v___y_3924_ = v_substring_3984_;
v___y_3925_ = v_whitespace_3981_;
v___y_3926_ = v_a_3986_;
v___y_3927_ = v_snd_3992_;
v___y_3928_ = v_ordering_3982_;
v___y_3929_ = v___x_3969_;
v___y_3930_ = v___y_3967_;
v___y_3931_ = v_fst_3991_;
v___y_3932_ = v___x_3977_;
v___y_3933_ = v___x_3993_;
goto v___jp_3921_;
}
else
{
lean_object* v_fst_3994_; lean_object* v_snd_3995_; uint8_t v___x_3996_; lean_object* v___x_3997_; 
v_fst_3994_ = lean_ctor_get(v_a_3990_, 0);
lean_inc(v_fst_3994_);
v_snd_3995_ = lean_ctor_get(v_a_3990_, 1);
lean_inc(v_snd_3995_);
lean_dec(v_a_3990_);
v___x_3996_ = 0;
v___x_3997_ = l_Lean_Syntax_getPos_x3f(v___y_3963_, v___x_3996_);
if (lean_obj_tag(v___x_3997_) == 0)
{
lean_object* v___x_3998_; 
v___x_3998_ = lean_box(0);
v___y_3922_ = v___y_3963_;
v___y_3923_ = v___y_3964_;
v___y_3924_ = v_substring_3984_;
v___y_3925_ = v_whitespace_3981_;
v___y_3926_ = v_a_3986_;
v___y_3927_ = v_snd_3995_;
v___y_3928_ = v_ordering_3982_;
v___y_3929_ = v___x_3969_;
v___y_3930_ = v___y_3967_;
v___y_3931_ = v_fst_3994_;
v___y_3932_ = v___x_3977_;
v___y_3933_ = v___x_3998_;
goto v___jp_3921_;
}
else
{
lean_object* v_val_3999_; lean_object* v___x_4001_; uint8_t v_isShared_4002_; uint8_t v_isSharedCheck_4009_; 
v_val_3999_ = lean_ctor_get(v___x_3997_, 0);
v_isSharedCheck_4009_ = !lean_is_exclusive(v___x_3997_);
if (v_isSharedCheck_4009_ == 0)
{
v___x_4001_ = v___x_3997_;
v_isShared_4002_ = v_isSharedCheck_4009_;
goto v_resetjp_4000_;
}
else
{
lean_inc(v_val_3999_);
lean_dec(v___x_3997_);
v___x_4001_ = lean_box(0);
v_isShared_4002_ = v_isSharedCheck_4009_;
goto v_resetjp_4000_;
}
v_resetjp_4000_:
{
lean_object* v_fileMap_4003_; lean_object* v___x_4004_; lean_object* v_line_4005_; lean_object* v___x_4007_; 
v_fileMap_4003_ = lean_ctor_get(v___y_3967_, 1);
lean_inc_ref(v_fileMap_4003_);
v___x_4004_ = l_Lean_FileMap_toPosition(v_fileMap_4003_, v_val_3999_);
lean_dec(v_val_3999_);
v_line_4005_ = lean_ctor_get(v___x_4004_, 0);
lean_inc(v_line_4005_);
lean_dec_ref(v___x_4004_);
if (v_isShared_4002_ == 0)
{
lean_ctor_set(v___x_4001_, 0, v_line_4005_);
v___x_4007_ = v___x_4001_;
goto v_reusejp_4006_;
}
else
{
lean_object* v_reuseFailAlloc_4008_; 
v_reuseFailAlloc_4008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4008_, 0, v_line_4005_);
v___x_4007_ = v_reuseFailAlloc_4008_;
goto v_reusejp_4006_;
}
v_reusejp_4006_:
{
v___y_3922_ = v___y_3963_;
v___y_3923_ = v___y_3964_;
v___y_3924_ = v_substring_3984_;
v___y_3925_ = v_whitespace_3981_;
v___y_3926_ = v_a_3986_;
v___y_3927_ = v_snd_3995_;
v___y_3928_ = v_ordering_3982_;
v___y_3929_ = v___x_3969_;
v___y_3930_ = v___y_3967_;
v___y_3931_ = v_fst_3994_;
v___y_3932_ = v___x_3977_;
v___y_3933_ = v___x_4007_;
goto v___jp_3921_;
}
}
}
}
}
else
{
lean_object* v_a_4010_; lean_object* v___x_4012_; uint8_t v_isShared_4013_; uint8_t v_isSharedCheck_4017_; 
lean_dec_ref(v_filterFn_3980_);
lean_dec_ref(v___x_3977_);
lean_dec(v___y_3963_);
v_a_4010_ = lean_ctor_get(v___x_3985_, 0);
v_isSharedCheck_4017_ = !lean_is_exclusive(v___x_3985_);
if (v_isSharedCheck_4017_ == 0)
{
v___x_4012_ = v___x_3985_;
v_isShared_4013_ = v_isSharedCheck_4017_;
goto v_resetjp_4011_;
}
else
{
lean_inc(v_a_4010_);
lean_dec(v___x_3985_);
v___x_4012_ = lean_box(0);
v_isShared_4013_ = v_isSharedCheck_4017_;
goto v_resetjp_4011_;
}
v_resetjp_4011_:
{
lean_object* v___x_4015_; 
if (v_isShared_4013_ == 0)
{
v___x_4015_ = v___x_4012_;
goto v_reusejp_4014_;
}
else
{
lean_object* v_reuseFailAlloc_4016_; 
v_reuseFailAlloc_4016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4016_, 0, v_a_4010_);
v___x_4015_ = v_reuseFailAlloc_4016_;
goto v_reusejp_4014_;
}
v_reusejp_4014_:
{
return v___x_4015_;
}
}
}
}
else
{
lean_object* v_a_4018_; lean_object* v___x_4020_; uint8_t v_isShared_4021_; uint8_t v_isSharedCheck_4025_; 
lean_dec_ref(v___x_3977_);
lean_dec(v___y_3965_);
lean_dec(v___y_3963_);
v_a_4018_ = lean_ctor_get(v___x_3978_, 0);
v_isSharedCheck_4025_ = !lean_is_exclusive(v___x_3978_);
if (v_isSharedCheck_4025_ == 0)
{
v___x_4020_ = v___x_3978_;
v_isShared_4021_ = v_isSharedCheck_4025_;
goto v_resetjp_4019_;
}
else
{
lean_inc(v_a_4018_);
lean_dec(v___x_3978_);
v___x_4020_ = lean_box(0);
v_isShared_4021_ = v_isSharedCheck_4025_;
goto v_resetjp_4019_;
}
v_resetjp_4019_:
{
lean_object* v___x_4023_; 
if (v_isShared_4021_ == 0)
{
v___x_4023_ = v___x_4020_;
goto v_reusejp_4022_;
}
else
{
lean_object* v_reuseFailAlloc_4024_; 
v_reuseFailAlloc_4024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4024_, 0, v_a_4018_);
v___x_4023_ = v_reuseFailAlloc_4024_;
goto v_reusejp_4022_;
}
v_reusejp_4022_:
{
return v___x_4023_;
}
}
}
}
v___jp_4026_:
{
if (lean_obj_tag(v___y_4030_) == 0)
{
lean_object* v___x_4033_; 
v___x_4033_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___y_3963_ = v___y_4027_;
v___y_3964_ = v___y_4028_;
v___y_3965_ = v___y_4029_;
v___y_3966_ = v___y_4032_;
v___y_3967_ = v___y_4031_;
v___y_3968_ = v___x_4033_;
goto v___jp_3962_;
}
else
{
lean_object* v_val_4034_; lean_object* v___x_4035_; 
v_val_4034_ = lean_ctor_get(v___y_4030_, 0);
lean_inc(v_val_4034_);
lean_dec_ref_known(v___y_4030_, 1);
v___x_4035_ = l_Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10(v_val_4034_, v___y_4031_, v___y_4028_);
if (lean_obj_tag(v___x_4035_) == 0)
{
lean_object* v_a_4036_; 
v_a_4036_ = lean_ctor_get(v___x_4035_, 0);
lean_inc(v_a_4036_);
lean_dec_ref_known(v___x_4035_, 1);
v___y_3963_ = v___y_4027_;
v___y_3964_ = v___y_4028_;
v___y_3965_ = v___y_4029_;
v___y_3966_ = v___y_4032_;
v___y_3967_ = v___y_4031_;
v___y_3968_ = v_a_4036_;
goto v___jp_3962_;
}
else
{
lean_object* v_a_4037_; lean_object* v___x_4039_; uint8_t v_isShared_4040_; uint8_t v_isSharedCheck_4044_; 
lean_dec(v___y_4032_);
lean_dec(v___y_4029_);
lean_dec(v___y_4027_);
v_a_4037_ = lean_ctor_get(v___x_4035_, 0);
v_isSharedCheck_4044_ = !lean_is_exclusive(v___x_4035_);
if (v_isSharedCheck_4044_ == 0)
{
v___x_4039_ = v___x_4035_;
v_isShared_4040_ = v_isSharedCheck_4044_;
goto v_resetjp_4038_;
}
else
{
lean_inc(v_a_4037_);
lean_dec(v___x_4035_);
v___x_4039_ = lean_box(0);
v_isShared_4040_ = v_isSharedCheck_4044_;
goto v_resetjp_4038_;
}
v_resetjp_4038_:
{
lean_object* v___x_4042_; 
if (v_isShared_4040_ == 0)
{
v___x_4042_ = v___x_4039_;
goto v_reusejp_4041_;
}
else
{
lean_object* v_reuseFailAlloc_4043_; 
v_reuseFailAlloc_4043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4043_, 0, v_a_4037_);
v___x_4042_ = v_reuseFailAlloc_4043_;
goto v_reusejp_4041_;
}
v_reusejp_4041_:
{
return v___x_4042_;
}
}
}
}
}
v___jp_4045_:
{
lean_object* v___x_4049_; lean_object* v_tk_4050_; lean_object* v___x_4051_; lean_object* v___x_4052_; lean_object* v___x_4053_; lean_object* v___x_4054_; lean_object* v___x_4055_; 
v___x_4049_ = lean_unsigned_to_nat(1u);
v_tk_4050_ = l_Lean_Syntax_getArg(v_x_3809_, v___x_4049_);
v___x_4051_ = lean_unsigned_to_nat(2u);
v___x_4052_ = l_Lean_Syntax_getArg(v_x_3809_, v___x_4051_);
v___x_4053_ = lean_unsigned_to_nat(4u);
v___x_4054_ = l_Lean_Syntax_getArg(v_x_3809_, v___x_4053_);
lean_dec(v_x_3809_);
v___x_4055_ = l_Lean_Syntax_getOptional_x3f(v___x_4052_);
lean_dec(v___x_4052_);
if (lean_obj_tag(v___x_4055_) == 0)
{
lean_object* v___x_4056_; 
v___x_4056_ = lean_box(0);
v___y_4027_ = v_tk_4050_;
v___y_4028_ = v___y_4048_;
v___y_4029_ = v___x_4054_;
v___y_4030_ = v_dc_x3f_4046_;
v___y_4031_ = v___y_4047_;
v___y_4032_ = v___x_4056_;
goto v___jp_4026_;
}
else
{
lean_object* v_val_4057_; lean_object* v___x_4059_; uint8_t v_isShared_4060_; uint8_t v_isSharedCheck_4064_; 
v_val_4057_ = lean_ctor_get(v___x_4055_, 0);
v_isSharedCheck_4064_ = !lean_is_exclusive(v___x_4055_);
if (v_isSharedCheck_4064_ == 0)
{
v___x_4059_ = v___x_4055_;
v_isShared_4060_ = v_isSharedCheck_4064_;
goto v_resetjp_4058_;
}
else
{
lean_inc(v_val_4057_);
lean_dec(v___x_4055_);
v___x_4059_ = lean_box(0);
v_isShared_4060_ = v_isSharedCheck_4064_;
goto v_resetjp_4058_;
}
v_resetjp_4058_:
{
lean_object* v___x_4062_; 
if (v_isShared_4060_ == 0)
{
v___x_4062_ = v___x_4059_;
goto v_reusejp_4061_;
}
else
{
lean_object* v_reuseFailAlloc_4063_; 
v_reuseFailAlloc_4063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4063_, 0, v_val_4057_);
v___x_4062_ = v_reuseFailAlloc_4063_;
goto v_reusejp_4061_;
}
v_reusejp_4061_:
{
v___y_4027_ = v_tk_4050_;
v___y_4028_ = v___y_4048_;
v___y_4029_ = v___x_4054_;
v___y_4030_ = v_dc_x3f_4046_;
v___y_4031_ = v___y_4047_;
v___y_4032_ = v___x_4062_;
goto v___jp_4026_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___boxed(lean_object* v_x_4077_, lean_object* v_a_4078_, lean_object* v_a_4079_, lean_object* v_a_4080_){
_start:
{
lean_object* v_res_4081_; 
v_res_4081_ = l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs(v_x_4077_, v_a_4078_, v_a_4079_);
lean_dec(v_a_4079_);
lean_dec_ref(v_a_4078_);
return v_res_4081_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0(lean_object* v_filterFn_4082_, lean_object* v_as_4083_, lean_object* v_as_x27_4084_, lean_object* v_b_4085_, lean_object* v_a_4086_, lean_object* v___y_4087_, lean_object* v___y_4088_){
_start:
{
lean_object* v___x_4090_; 
v___x_4090_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___redArg(v_filterFn_4082_, v_as_x27_4084_, v_b_4085_);
return v___x_4090_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0___boxed(lean_object* v_filterFn_4091_, lean_object* v_as_4092_, lean_object* v_as_x27_4093_, lean_object* v_b_4094_, lean_object* v_a_4095_, lean_object* v___y_4096_, lean_object* v___y_4097_, lean_object* v___y_4098_){
_start:
{
lean_object* v_res_4099_; 
v_res_4099_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__0(v_filterFn_4091_, v_as_4092_, v_as_x27_4093_, v_b_4094_, v_a_4095_, v___y_4096_, v___y_4097_);
lean_dec(v___y_4097_);
lean_dec_ref(v___y_4096_);
lean_dec(v_as_x27_4093_);
lean_dec(v_as_4092_);
return v_res_4099_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1(lean_object* v___y_4100_, lean_object* v_x_4101_, lean_object* v_x_4102_, lean_object* v___y_4103_, lean_object* v___y_4104_){
_start:
{
lean_object* v___x_4106_; 
v___x_4106_ = l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___redArg(v___y_4100_, v_x_4101_, v_x_4102_);
return v___x_4106_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1___boxed(lean_object* v___y_4107_, lean_object* v_x_4108_, lean_object* v_x_4109_, lean_object* v___y_4110_, lean_object* v___y_4111_, lean_object* v___y_4112_){
_start:
{
lean_object* v_res_4113_; 
v_res_4113_ = l_List_mapM_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__1(v___y_4107_, v_x_4108_, v_x_4109_, v___y_4110_, v___y_4111_);
lean_dec(v___y_4111_);
lean_dec_ref(v___y_4110_);
lean_dec(v___y_4107_);
return v_res_4113_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4(lean_object* v_t_4114_, lean_object* v___y_4115_, lean_object* v___y_4116_){
_start:
{
lean_object* v___x_4118_; 
v___x_4118_ = l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___redArg(v_t_4114_, v___y_4116_);
return v___x_4118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4___boxed(lean_object* v_t_4119_, lean_object* v___y_4120_, lean_object* v___y_4121_, lean_object* v___y_4122_){
_start:
{
lean_object* v_res_4123_; 
v_res_4123_ = l_Lean_Elab_pushInfoTree___at___00Lean_Elab_pushInfoLeaf___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__3_spec__4(v_t_4119_, v___y_4120_, v___y_4121_);
lean_dec(v___y_4121_);
lean_dec_ref(v___y_4120_);
return v_res_4123_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6(lean_object* v___x_4124_, lean_object* v___x_4125_, lean_object* v___x_4126_, lean_object* v_inst_4127_, lean_object* v_R_4128_, lean_object* v_a_4129_, lean_object* v_b_4130_){
_start:
{
lean_object* v___x_4131_; 
v___x_4131_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___redArg(v___x_4124_, v___x_4125_, v___x_4126_, v_a_4129_, v_b_4130_);
return v___x_4131_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6___boxed(lean_object* v___x_4132_, lean_object* v___x_4133_, lean_object* v___x_4134_, lean_object* v_inst_4135_, lean_object* v_R_4136_, lean_object* v_a_4137_, lean_object* v_b_4138_){
_start:
{
lean_object* v_res_4139_; 
v_res_4139_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6(v___x_4132_, v___x_4133_, v___x_4134_, v_inst_4135_, v_R_4136_, v_a_4137_, v_b_4138_);
lean_dec_ref(v___x_4133_);
return v_res_4139_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5(lean_object* v_msgData_4140_, lean_object* v___y_4141_, lean_object* v___y_4142_){
_start:
{
lean_object* v___x_4144_; 
v___x_4144_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___redArg(v_msgData_4140_, v___y_4142_);
return v___x_4144_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5___boxed(lean_object* v_msgData_4145_, lean_object* v___y_4146_, lean_object* v___y_4147_, lean_object* v___y_4148_){
_start:
{
lean_object* v_res_4149_; 
v_res_4149_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2_spec__5(v_msgData_4145_, v___y_4146_, v___y_4147_);
lean_dec(v___y_4147_);
lean_dec_ref(v___y_4146_);
return v_res_4149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8(lean_object* v___x_4150_, lean_object* v___x_4151_, lean_object* v___x_4152_, lean_object* v_inst_4153_, lean_object* v_R_4154_, lean_object* v_a_4155_, lean_object* v_b_4156_){
_start:
{
lean_object* v___x_4157_; 
v___x_4157_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___redArg(v___x_4150_, v___x_4151_, v___x_4152_, v_a_4155_, v_b_4156_);
return v___x_4157_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8___boxed(lean_object* v___x_4158_, lean_object* v___x_4159_, lean_object* v___x_4160_, lean_object* v_inst_4161_, lean_object* v_R_4162_, lean_object* v_a_4163_, lean_object* v_b_4164_){
_start:
{
lean_object* v_res_4165_; 
v_res_4165_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__6_spec__8(v___x_4158_, v___x_4159_, v___x_4160_, v_inst_4161_, v_R_4162_, v_a_4163_, v_b_4164_);
lean_dec_ref(v___x_4159_);
return v_res_4165_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat(lean_object* v___x_4166_, lean_object* v_original_4167_, lean_object* v_a_4168_, lean_object* v_inst_4169_, lean_object* v_fst_4170_, lean_object* v_snd_4171_){
_start:
{
lean_object* v___x_4172_; 
v___x_4172_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg(v___x_4166_, v_original_4167_, v_a_4168_, v_fst_4170_, v_snd_4171_);
return v___x_4172_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___boxed(lean_object* v___x_4173_, lean_object* v_original_4174_, lean_object* v_a_4175_, lean_object* v_inst_4176_, lean_object* v_fst_4177_, lean_object* v_snd_4178_){
_start:
{
lean_object* v_res_4179_; 
v_res_4179_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat(v___x_4173_, v_original_4174_, v_a_4175_, v_inst_4176_, v_fst_4177_, v_snd_4178_);
lean_dec_ref(v_a_4175_);
lean_dec_ref(v_original_4174_);
lean_dec(v___x_4173_);
return v_res_4179_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10(lean_object* v___x_4180_, lean_object* v_original_4181_, lean_object* v_a_4182_, lean_object* v_inst_4183_, lean_object* v_a_4184_){
_start:
{
lean_object* v___f_4185_; lean_object* v___f_4186_; lean_object* v___x_4187_; 
v___f_4185_ = lean_ctor_get(v_a_4184_, 0);
lean_inc(v___f_4185_);
v___f_4186_ = lean_ctor_get(v_a_4184_, 1);
lean_inc(v___f_4186_);
lean_dec_ref(v_a_4184_);
v___x_4187_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___flat___redArg(v___x_4180_, v_original_4181_, v_a_4182_, v___f_4185_, v___f_4186_);
return v___x_4187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10___boxed(lean_object* v___x_4188_, lean_object* v_original_4189_, lean_object* v_a_4190_, lean_object* v_inst_4191_, lean_object* v_a_4192_){
_start:
{
lean_object* v_res_4193_; 
v_res_4193_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__10(v___x_4188_, v_original_4189_, v_a_4190_, v_inst_4191_, v_a_4192_);
lean_dec_ref(v_a_4190_);
lean_dec_ref(v_original_4189_);
lean_dec(v___x_4188_);
return v_res_4193_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat(lean_object* v___x_4194_, lean_object* v_edited_4195_, lean_object* v_a_4196_, lean_object* v_inst_4197_, lean_object* v_fst_4198_, lean_object* v_snd_4199_){
_start:
{
lean_object* v___x_4200_; 
v___x_4200_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg(v___x_4194_, v_edited_4195_, v_a_4196_, v_fst_4198_, v_snd_4199_);
return v___x_4200_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___boxed(lean_object* v___x_4201_, lean_object* v_edited_4202_, lean_object* v_a_4203_, lean_object* v_inst_4204_, lean_object* v_fst_4205_, lean_object* v_snd_4206_){
_start:
{
lean_object* v_res_4207_; 
v_res_4207_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat(v___x_4201_, v_edited_4202_, v_a_4203_, v_inst_4204_, v_fst_4205_, v_snd_4206_);
lean_dec_ref(v_a_4203_);
lean_dec_ref(v_edited_4202_);
lean_dec(v___x_4201_);
return v_res_4207_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11(lean_object* v___x_4208_, lean_object* v_edited_4209_, lean_object* v_a_4210_, lean_object* v_inst_4211_, lean_object* v_a_4212_){
_start:
{
lean_object* v___f_4213_; lean_object* v___f_4214_; lean_object* v___x_4215_; 
v___f_4213_ = lean_ctor_get(v_a_4212_, 0);
lean_inc(v___f_4213_);
v___f_4214_ = lean_ctor_get(v_a_4212_, 1);
lean_inc(v___f_4214_);
lean_dec_ref(v_a_4212_);
v___x_4215_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___flat___redArg(v___x_4208_, v_edited_4209_, v_a_4210_, v___f_4213_, v___f_4214_);
return v___x_4215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11___boxed(lean_object* v___x_4216_, lean_object* v_edited_4217_, lean_object* v_a_4218_, lean_object* v_inst_4219_, lean_object* v_a_4220_){
_start:
{
lean_object* v_res_4221_; 
v_res_4221_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__11(v___x_4216_, v_edited_4217_, v_a_4218_, v_inst_4219_, v_a_4220_);
lean_dec_ref(v_a_4218_);
lean_dec_ref(v_edited_4217_);
lean_dec(v___x_4216_);
return v_res_4221_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13(lean_object* v___x_4222_, lean_object* v_edited_4223_, lean_object* v___x_4224_, lean_object* v_original_4225_, lean_object* v_as_4226_, size_t v_sz_4227_, size_t v_i_4228_, lean_object* v_b_4229_){
_start:
{
lean_object* v___f_4230_; lean_object* v___f_4231_; lean_object* v___f_4232_; lean_object* v___f_4233_; lean_object* v___x_4234_; 
v___f_4230_ = lean_ctor_get(v_b_4229_, 1);
lean_inc(v___f_4230_);
v___f_4231_ = lean_ctor_get(v_b_4229_, 0);
lean_inc(v___f_4231_);
lean_dec_ref(v_b_4229_);
v___f_4232_ = lean_ctor_get(v___f_4230_, 0);
lean_inc(v___f_4232_);
v___f_4233_ = lean_ctor_get(v___f_4230_, 1);
lean_inc(v___f_4233_);
lean_dec(v___f_4230_);
v___x_4234_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___flat(v___x_4222_, v_edited_4223_, v___x_4224_, v_original_4225_, v_as_4226_, v_sz_4227_, v_i_4228_, v___f_4231_, v___f_4232_, v___f_4233_);
return v___x_4234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13___boxed(lean_object* v___x_4235_, lean_object* v_edited_4236_, lean_object* v___x_4237_, lean_object* v_original_4238_, lean_object* v_as_4239_, lean_object* v_sz_4240_, lean_object* v_i_4241_, lean_object* v_b_4242_){
_start:
{
size_t v_sz_boxed_4243_; size_t v_i_boxed_4244_; lean_object* v_res_4245_; 
v_sz_boxed_4243_ = lean_unbox_usize(v_sz_4240_);
lean_dec(v_sz_4240_);
v_i_boxed_4244_ = lean_unbox_usize(v_i_4241_);
lean_dec(v_i_4241_);
v_res_4245_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13(v___x_4235_, v_edited_4236_, v___x_4237_, v_original_4238_, v_as_4239_, v_sz_boxed_4243_, v_i_boxed_4244_, v_b_4242_);
lean_dec_ref(v_as_4239_);
lean_dec_ref(v_original_4238_);
lean_dec(v___x_4237_);
lean_dec_ref(v_edited_4236_);
lean_dec(v___x_4235_);
return v_res_4245_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat(lean_object* v___x_4246_, lean_object* v_original_4247_, lean_object* v_inst_4248_, lean_object* v_fst_4249_, lean_object* v_snd_4250_){
_start:
{
lean_object* v___x_4251_; 
v___x_4251_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg(v___x_4246_, v_original_4247_, v_fst_4249_, v_snd_4250_);
return v___x_4251_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___boxed(lean_object* v___x_4252_, lean_object* v_original_4253_, lean_object* v_inst_4254_, lean_object* v_fst_4255_, lean_object* v_snd_4256_){
_start:
{
lean_object* v_res_4257_; 
v_res_4257_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat(v___x_4252_, v_original_4253_, v_inst_4254_, v_fst_4255_, v_snd_4256_);
lean_dec_ref(v_original_4253_);
lean_dec(v___x_4252_);
return v_res_4257_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14(lean_object* v___x_4258_, lean_object* v_original_4259_, lean_object* v_inst_4260_, lean_object* v_a_4261_){
_start:
{
lean_object* v___f_4262_; lean_object* v___f_4263_; lean_object* v___x_4264_; 
v___f_4262_ = lean_ctor_get(v_a_4261_, 0);
lean_inc(v___f_4262_);
v___f_4263_ = lean_ctor_get(v_a_4261_, 1);
lean_inc(v___f_4263_);
lean_dec_ref(v_a_4261_);
v___x_4264_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___flat___redArg(v___x_4258_, v_original_4259_, v___f_4262_, v___f_4263_);
return v___x_4264_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14___boxed(lean_object* v___x_4265_, lean_object* v_original_4266_, lean_object* v_inst_4267_, lean_object* v_a_4268_){
_start:
{
lean_object* v_res_4269_; 
v_res_4269_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__14(v___x_4265_, v_original_4266_, v_inst_4267_, v_a_4268_);
lean_dec_ref(v_original_4266_);
lean_dec(v___x_4265_);
return v_res_4269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat(lean_object* v___x_4270_, lean_object* v_edited_4271_, lean_object* v_inst_4272_, lean_object* v_fst_4273_, lean_object* v_snd_4274_){
_start:
{
lean_object* v___x_4275_; 
v___x_4275_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg(v___x_4270_, v_edited_4271_, v_fst_4273_, v_snd_4274_);
return v___x_4275_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___boxed(lean_object* v___x_4276_, lean_object* v_edited_4277_, lean_object* v_inst_4278_, lean_object* v_fst_4279_, lean_object* v_snd_4280_){
_start:
{
lean_object* v_res_4281_; 
v_res_4281_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat(v___x_4276_, v_edited_4277_, v_inst_4278_, v_fst_4279_, v_snd_4280_);
lean_dec_ref(v_edited_4277_);
lean_dec(v___x_4276_);
return v_res_4281_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15(lean_object* v___x_4282_, lean_object* v_edited_4283_, lean_object* v_inst_4284_, lean_object* v_a_4285_){
_start:
{
lean_object* v___f_4286_; lean_object* v___f_4287_; lean_object* v___x_4288_; 
v___f_4286_ = lean_ctor_get(v_a_4285_, 0);
lean_inc(v___f_4286_);
v___f_4287_ = lean_ctor_get(v_a_4285_, 1);
lean_inc(v___f_4287_);
lean_dec_ref(v_a_4285_);
v___x_4288_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___flat___redArg(v___x_4282_, v_edited_4283_, v___f_4286_, v___f_4287_);
return v___x_4288_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15___boxed(lean_object* v___x_4289_, lean_object* v_edited_4290_, lean_object* v_inst_4291_, lean_object* v_a_4292_){
_start:
{
lean_object* v_res_4293_; 
v_res_4293_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__15(v___x_4289_, v_edited_4290_, v_inst_4291_, v_a_4292_);
lean_dec_ref(v_edited_4290_);
lean_dec(v___x_4289_);
return v_res_4293_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21(lean_object* v_s_4294_, lean_object* v_inst_4295_, lean_object* v_R_4296_, lean_object* v_a_4297_, uint8_t v_b_4298_, lean_object* v_c_4299_){
_start:
{
uint8_t v___x_4300_; 
v___x_4300_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___redArg(v_s_4294_, v_a_4297_, v_b_4298_);
return v___x_4300_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___boxed(lean_object* v_s_4301_, lean_object* v_inst_4302_, lean_object* v_R_4303_, lean_object* v_a_4304_, lean_object* v_b_4305_, lean_object* v_c_4306_){
_start:
{
uint8_t v_b_boxed_4307_; uint8_t v_res_4308_; lean_object* v_r_4309_; 
v_b_boxed_4307_ = lean_unbox(v_b_4305_);
v_res_4308_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21(v_s_4301_, v_inst_4302_, v_R_4303_, v_a_4304_, v_b_boxed_4307_, v_c_4306_);
lean_dec_ref(v_s_4301_);
v_r_4309_ = lean_box(v_res_4308_);
return v_r_4309_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23(lean_object* v_00_u03b1_4310_, lean_object* v_ref_4311_, lean_object* v_msg_4312_, lean_object* v___y_4313_, lean_object* v___y_4314_){
_start:
{
lean_object* v___x_4316_; 
v___x_4316_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___redArg(v_ref_4311_, v_msg_4312_, v___y_4313_, v___y_4314_);
return v___x_4316_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23___boxed(lean_object* v_00_u03b1_4317_, lean_object* v_ref_4318_, lean_object* v_msg_4319_, lean_object* v___y_4320_, lean_object* v___y_4321_, lean_object* v___y_4322_){
_start:
{
lean_object* v_res_4323_; 
v_res_4323_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23(v_00_u03b1_4317_, v_ref_4318_, v_msg_4319_, v___y_4320_, v___y_4321_);
lean_dec(v___y_4321_);
lean_dec_ref(v___y_4320_);
lean_dec(v_ref_4318_);
return v_res_4323_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16(lean_object* v_as_4324_, lean_object* v_as_x27_4325_, lean_object* v_b_4326_, lean_object* v_a_4327_){
_start:
{
lean_object* v___x_4328_; 
v___x_4328_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___redArg(v_as_x27_4325_, v_b_4326_);
return v___x_4328_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16___boxed(lean_object* v_as_4329_, lean_object* v_as_x27_4330_, lean_object* v_b_4331_, lean_object* v_a_4332_){
_start:
{
lean_object* v_res_4333_; 
v_res_4333_ = l_List_forIn_x27_loop___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__16(v_as_4329_, v_as_x27_4330_, v_b_4331_, v_a_4332_);
lean_dec(v_as_x27_4330_);
lean_dec(v_as_4329_);
return v_res_4333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19(lean_object* v_lsize_4334_, lean_object* v_rsize_4335_, lean_object* v_histogram_4336_, lean_object* v_index_4337_, lean_object* v_val_4338_){
_start:
{
lean_object* v___x_4339_; 
v___x_4339_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19___redArg(v_histogram_4336_, v_index_4337_, v_val_4338_);
return v___x_4339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19___boxed(lean_object* v_lsize_4340_, lean_object* v_rsize_4341_, lean_object* v_histogram_4342_, lean_object* v_index_4343_, lean_object* v_val_4344_){
_start:
{
lean_object* v_res_4345_; 
v_res_4345_ = l_Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19(v_lsize_4340_, v_rsize_4341_, v_histogram_4342_, v_index_4343_, v_val_4344_);
lean_dec(v_rsize_4341_);
lean_dec(v_lsize_4340_);
return v_res_4345_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20(lean_object* v_upperBound_4346_, lean_object* v___x_4347_, lean_object* v_fst_4348_, lean_object* v___x_4349_, lean_object* v_inst_4350_, lean_object* v_R_4351_, lean_object* v_a_4352_, lean_object* v_b_4353_, lean_object* v_c_4354_){
_start:
{
lean_object* v___x_4355_; 
v___x_4355_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___redArg(v_upperBound_4346_, v___x_4347_, v_fst_4348_, v___x_4349_, v_a_4352_, v_b_4353_);
return v___x_4355_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20___boxed(lean_object* v_upperBound_4356_, lean_object* v___x_4357_, lean_object* v_fst_4358_, lean_object* v___x_4359_, lean_object* v_inst_4360_, lean_object* v_R_4361_, lean_object* v_a_4362_, lean_object* v_b_4363_, lean_object* v_c_4364_){
_start:
{
lean_object* v_res_4365_; 
v_res_4365_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__20(v_upperBound_4356_, v___x_4357_, v_fst_4358_, v___x_4359_, v_inst_4360_, v_R_4361_, v_a_4362_, v_b_4363_, v_c_4364_);
lean_dec(v___x_4359_);
lean_dec_ref(v_fst_4358_);
lean_dec(v___x_4357_);
lean_dec(v_upperBound_4356_);
return v_res_4365_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21(lean_object* v_lsize_4366_, lean_object* v_rsize_4367_, lean_object* v_histogram_4368_, lean_object* v_index_4369_, lean_object* v_val_4370_){
_start:
{
lean_object* v___x_4371_; 
v___x_4371_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21___redArg(v_histogram_4368_, v_index_4369_, v_val_4370_);
return v___x_4371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21___boxed(lean_object* v_lsize_4372_, lean_object* v_rsize_4373_, lean_object* v_histogram_4374_, lean_object* v_index_4375_, lean_object* v_val_4376_){
_start:
{
lean_object* v_res_4377_; 
v_res_4377_ = l_Lean_Diff_Histogram_addLeft___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__21(v_lsize_4372_, v_rsize_4373_, v_histogram_4374_, v_index_4375_, v_val_4376_);
lean_dec(v_rsize_4373_);
lean_dec(v_lsize_4372_);
return v_res_4377_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat(lean_object* v_upperBound_4378_, lean_object* v_array_4379_, lean_object* v_start_4380_, lean_object* v_stop_4381_, lean_object* v___x_4382_, lean_object* v_fst_4383_, lean_object* v_inst_4384_, lean_object* v_R_4385_, lean_object* v_a_4386_, lean_object* v_b_4387_, lean_object* v_c_4388_){
_start:
{
lean_object* v___x_4389_; 
v___x_4389_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg(v_upperBound_4378_, v_array_4379_, v_start_4380_, v_stop_4381_, v___x_4382_, v_fst_4383_, v_a_4386_, v_b_4387_);
return v___x_4389_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___boxed(lean_object* v_upperBound_4390_, lean_object* v_array_4391_, lean_object* v_start_4392_, lean_object* v_stop_4393_, lean_object* v___x_4394_, lean_object* v_fst_4395_, lean_object* v_inst_4396_, lean_object* v_R_4397_, lean_object* v_a_4398_, lean_object* v_b_4399_, lean_object* v_c_4400_){
_start:
{
lean_object* v_res_4401_; 
v_res_4401_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat(v_upperBound_4390_, v_array_4391_, v_start_4392_, v_stop_4393_, v___x_4394_, v_fst_4395_, v_inst_4396_, v_R_4397_, v_a_4398_, v_b_4399_, v_c_4400_);
lean_dec_ref(v_fst_4395_);
lean_dec(v___x_4394_);
lean_dec(v_stop_4393_);
lean_dec(v_start_4392_);
lean_dec_ref(v_array_4391_);
lean_dec(v_upperBound_4390_);
return v_res_4401_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22(lean_object* v_upperBound_4402_, lean_object* v_fst_4403_, lean_object* v___x_4404_, lean_object* v_fst_4405_, lean_object* v_inst_4406_, lean_object* v_R_4407_, lean_object* v_a_4408_, lean_object* v_b_4409_, lean_object* v_c_4410_){
_start:
{
lean_object* v___f_4411_; lean_object* v___f_4412_; lean_object* v___f_4413_; lean_object* v___x_4414_; 
v___f_4411_ = lean_ctor_get(v_fst_4403_, 0);
v___f_4412_ = lean_ctor_get(v_fst_4403_, 1);
v___f_4413_ = lean_ctor_get(v_fst_4403_, 2);
v___x_4414_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___flat___redArg(v_upperBound_4402_, v___f_4411_, v___f_4412_, v___f_4413_, v___x_4404_, v_fst_4405_, v_a_4408_, v_b_4409_);
return v___x_4414_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22___boxed(lean_object* v_upperBound_4415_, lean_object* v_fst_4416_, lean_object* v___x_4417_, lean_object* v_fst_4418_, lean_object* v_inst_4419_, lean_object* v_R_4420_, lean_object* v_a_4421_, lean_object* v_b_4422_, lean_object* v_c_4423_){
_start:
{
lean_object* v_res_4424_; 
v_res_4424_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__22(v_upperBound_4415_, v_fst_4416_, v___x_4417_, v_fst_4418_, v_inst_4419_, v_R_4420_, v_a_4421_, v_b_4422_, v_c_4423_);
lean_dec_ref(v_fst_4418_);
lean_dec(v___x_4417_);
lean_dec_ref(v_fst_4416_);
lean_dec(v_upperBound_4415_);
return v_res_4424_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24(lean_object* v___x_4425_, lean_object* v_original_4426_, lean_object* v___x_4427_, lean_object* v_edited_4428_, lean_object* v_as_4429_, size_t v_sz_4430_, size_t v_i_4431_, lean_object* v_b_4432_){
_start:
{
lean_object* v___f_4433_; lean_object* v___f_4434_; lean_object* v___f_4435_; lean_object* v___f_4436_; lean_object* v___x_4437_; 
v___f_4433_ = lean_ctor_get(v_b_4432_, 1);
lean_inc(v___f_4433_);
v___f_4434_ = lean_ctor_get(v_b_4432_, 0);
lean_inc(v___f_4434_);
lean_dec_ref(v_b_4432_);
v___f_4435_ = lean_ctor_get(v___f_4433_, 0);
lean_inc(v___f_4435_);
v___f_4436_ = lean_ctor_get(v___f_4433_, 1);
lean_inc(v___f_4436_);
lean_dec(v___f_4433_);
v___x_4437_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___flat(v___x_4425_, v_original_4426_, v___x_4427_, v_edited_4428_, v_as_4429_, v_sz_4430_, v_i_4431_, v___f_4434_, v___f_4435_, v___f_4436_);
return v___x_4437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24___boxed(lean_object* v___x_4438_, lean_object* v_original_4439_, lean_object* v___x_4440_, lean_object* v_edited_4441_, lean_object* v_as_4442_, lean_object* v_sz_4443_, lean_object* v_i_4444_, lean_object* v_b_4445_){
_start:
{
size_t v_sz_boxed_4446_; size_t v_i_boxed_4447_; lean_object* v_res_4448_; 
v_sz_boxed_4446_ = lean_unbox_usize(v_sz_4443_);
lean_dec(v_sz_4443_);
v_i_boxed_4447_ = lean_unbox_usize(v_i_4444_);
lean_dec(v_i_4444_);
v_res_4448_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__13_spec__24(v___x_4438_, v_original_4439_, v___x_4440_, v_edited_4441_, v_as_4442_, v_sz_boxed_4446_, v_i_boxed_4447_, v_b_4445_);
lean_dec_ref(v_as_4442_);
lean_dec_ref(v_edited_4441_);
lean_dec(v___x_4440_);
lean_dec_ref(v_original_4439_);
lean_dec(v___x_4438_);
return v_res_4448_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35(lean_object* v_00_u03b1_4449_, lean_object* v_msg_4450_, lean_object* v___y_4451_, lean_object* v___y_4452_){
_start:
{
lean_object* v___x_4454_; 
v___x_4454_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___redArg(v_msg_4450_, v___y_4451_, v___y_4452_);
return v___x_4454_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35___boxed(lean_object* v_00_u03b1_4455_, lean_object* v_msg_4456_, lean_object* v___y_4457_, lean_object* v___y_4458_, lean_object* v___y_4459_){
_start:
{
lean_object* v_res_4460_; 
v_res_4460_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35(v_00_u03b1_4455_, v_msg_4456_, v___y_4457_, v___y_4458_);
lean_dec(v___y_4458_);
lean_dec_ref(v___y_4457_);
return v_res_4460_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25(lean_object* v_00_u03b2_4461_, lean_object* v_m_4462_, lean_object* v_a_4463_){
_start:
{
lean_object* v___x_4464_; 
v___x_4464_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___redArg(v_m_4462_, v_a_4463_);
return v___x_4464_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25___boxed(lean_object* v_00_u03b2_4465_, lean_object* v_m_4466_, lean_object* v_a_4467_){
_start:
{
lean_object* v_res_4468_; 
v_res_4468_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25(v_00_u03b2_4465_, v_m_4466_, v_a_4467_);
lean_dec_ref(v_a_4467_);
lean_dec_ref(v_m_4466_);
return v_res_4468_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26(lean_object* v_00_u03b2_4469_, lean_object* v_m_4470_, lean_object* v_a_4471_, lean_object* v_b_4472_){
_start:
{
lean_object* v___x_4473_; 
v___x_4473_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26___redArg(v_m_4470_, v_a_4471_, v_b_4472_);
return v___x_4473_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40(lean_object* v_msgData_4474_, lean_object* v_macroStack_4475_, lean_object* v___y_4476_, lean_object* v___y_4477_){
_start:
{
lean_object* v___x_4479_; 
v___x_4479_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___redArg(v_msgData_4474_, v_macroStack_4475_, v___y_4477_);
return v___x_4479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40___boxed(lean_object* v_msgData_4480_, lean_object* v_macroStack_4481_, lean_object* v___y_4482_, lean_object* v___y_4483_, lean_object* v___y_4484_){
_start:
{
lean_object* v_res_4485_; 
v_res_4485_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__10_spec__23_spec__35_spec__40(v_msgData_4480_, v_macroStack_4481_, v___y_4482_, v___y_4483_);
lean_dec(v___y_4483_);
lean_dec_ref(v___y_4482_);
return v_res_4485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat(lean_object* v_inst_4486_, lean_object* v_R_4487_, lean_object* v_array_4488_, lean_object* v_start_4489_, lean_object* v_stop_4490_, lean_object* v_b_4491_){
_start:
{
lean_object* v___x_4492_; 
v___x_4492_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg(v_array_4488_, v_start_4489_, v_stop_4490_, v_b_4491_);
return v___x_4492_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___boxed(lean_object* v_inst_4493_, lean_object* v_R_4494_, lean_object* v_array_4495_, lean_object* v_start_4496_, lean_object* v_stop_4497_, lean_object* v_b_4498_){
_start:
{
lean_object* v_res_4499_; 
v_res_4499_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat(v_inst_4493_, v_R_4494_, v_array_4495_, v_start_4496_, v_stop_4497_, v_b_4498_);
lean_dec(v_stop_4497_);
lean_dec_ref(v_array_4495_);
return v_res_4499_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29(lean_object* v_inst_4500_, lean_object* v_R_4501_, lean_object* v_a_4502_, lean_object* v_b_4503_){
_start:
{
lean_object* v___f_4504_; lean_object* v___f_4505_; lean_object* v___f_4506_; lean_object* v___x_4507_; 
v___f_4504_ = lean_ctor_get(v_a_4502_, 0);
lean_inc_ref(v___f_4504_);
v___f_4505_ = lean_ctor_get(v_a_4502_, 1);
lean_inc(v___f_4505_);
v___f_4506_ = lean_ctor_get(v_a_4502_, 2);
lean_inc(v___f_4506_);
lean_dec_ref(v_a_4502_);
v___x_4507_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Util_Diff_0__Lean_Diff_matchSuffix_go___at___00Lean_Diff_matchSuffix___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__15_spec__20_spec__29___flat___redArg(v___f_4504_, v___f_4505_, v___f_4506_, v_b_4503_);
lean_dec(v___f_4506_);
lean_dec_ref(v___f_4504_);
return v___x_4507_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35(lean_object* v_00_u03b2_4508_, lean_object* v_a_4509_, lean_object* v_x_4510_){
_start:
{
lean_object* v___x_4511_; 
v___x_4511_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___redArg(v_a_4509_, v_x_4510_);
return v___x_4511_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35___boxed(lean_object* v_00_u03b2_4512_, lean_object* v_a_4513_, lean_object* v_x_4514_){
_start:
{
lean_object* v_res_4515_; 
v_res_4515_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__25_spec__35(v_00_u03b2_4512_, v_a_4513_, v_x_4514_);
lean_dec(v_x_4514_);
lean_dec_ref(v_a_4513_);
return v_res_4515_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37(lean_object* v_00_u03b2_4516_, lean_object* v_a_4517_, lean_object* v_x_4518_){
_start:
{
uint8_t v___x_4519_; 
v___x_4519_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___redArg(v_a_4517_, v_x_4518_);
return v___x_4519_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37___boxed(lean_object* v_00_u03b2_4520_, lean_object* v_a_4521_, lean_object* v_x_4522_){
_start:
{
uint8_t v_res_4523_; lean_object* v_r_4524_; 
v_res_4523_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__37(v_00_u03b2_4520_, v_a_4521_, v_x_4522_);
lean_dec(v_x_4522_);
lean_dec_ref(v_a_4521_);
v_r_4524_ = lean_box(v_res_4523_);
return v_r_4524_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38(lean_object* v_00_u03b2_4525_, lean_object* v_data_4526_){
_start:
{
lean_object* v___x_4527_; 
v___x_4527_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38___redArg(v_data_4526_);
return v___x_4527_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__39(lean_object* v_00_u03b2_4528_, lean_object* v_a_4529_, lean_object* v_b_4530_, lean_object* v_x_4531_){
_start:
{
lean_object* v___x_4532_; 
v___x_4532_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__39___redArg(v_a_4529_, v_b_4530_, v_x_4531_);
return v___x_4532_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44(lean_object* v_00_u03b2_4533_, lean_object* v_i_4534_, lean_object* v_source_4535_, lean_object* v_target_4536_){
_start:
{
lean_object* v___x_4537_; 
v___x_4537_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44___redArg(v_i_4534_, v_source_4535_, v_target_4536_);
return v___x_4537_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44_spec__46(lean_object* v_00_u03b2_4538_, lean_object* v_x_4539_, lean_object* v_x_4540_){
_start:
{
lean_object* v___x_4541_; 
v___x_4541_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Diff_Histogram_addRight___at___00Lean_Diff_lcs___at___00Lean_Diff_diff___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__7_spec__12_spec__19_spec__26_spec__38_spec__44_spec__46___redArg(v_x_4539_, v_x_4540_);
return v___x_4541_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1(){
_start:
{
lean_object* v___x_4550_; lean_object* v___x_4551_; lean_object* v___x_4552_; lean_object* v___x_4553_; lean_object* v___x_4554_; 
v___x_4550_ = l_Lean_Elab_Command_commandElabAttribute;
v___x_4551_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___closed__1));
v___x_4552_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1));
v___x_4553_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___boxed), 4, 0);
v___x_4554_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4550_, v___x_4551_, v___x_4552_, v___x_4553_);
return v___x_4554_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___boxed(lean_object* v_a_4555_){
_start:
{
lean_object* v_res_4556_; 
v_res_4556_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1();
return v_res_4556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3(){
_start:
{
lean_object* v___x_4583_; lean_object* v___x_4584_; lean_object* v___x_4585_; 
v___x_4583_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1___closed__1));
v___x_4584_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___closed__6));
v___x_4585_ = l_Lean_addBuiltinDeclarationRanges(v___x_4583_, v___x_4584_);
return v___x_4585_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3___boxed(lean_object* v_a_4586_){
_start:
{
lean_object* v_res_4587_; 
v_res_4587_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3();
return v_res_4587_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__1(lean_object* v___y_4588_){
_start:
{
lean_object* v_doc_4590_; lean_object* v___x_4591_; 
v_doc_4590_ = lean_ctor_get(v___y_4588_, 1);
lean_inc_ref(v_doc_4590_);
v___x_4591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4591_, 0, v_doc_4590_);
return v___x_4591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_RequestM_readDoc___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__1___boxed(lean_object* v___y_4592_, lean_object* v___y_4593_){
_start:
{
lean_object* v_res_4594_; 
v_res_4594_ = l_Lean_Server_RequestM_readDoc___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__1(v___y_4592_);
lean_dec_ref(v___y_4592_);
return v_res_4594_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___redArg(lean_object* v_str_4595_, lean_object* v_startInclusive_4596_, lean_object* v_endExclusive_4597_, lean_object* v_a_4598_, uint8_t v_b_4599_){
_start:
{
lean_object* v___x_4600_; uint8_t v_decide_4601_; 
v___x_4600_ = lean_nat_sub(v_endExclusive_4597_, v_startInclusive_4596_);
v_decide_4601_ = lean_nat_dec_eq(v_a_4598_, v___x_4600_);
lean_dec(v___x_4600_);
if (v_decide_4601_ == 0)
{
lean_object* v___x_4602_; uint32_t v___x_4603_; uint32_t v___x_4604_; uint8_t v___x_4605_; 
v___x_4602_ = lean_nat_add(v_startInclusive_4596_, v_a_4598_);
lean_dec(v_a_4598_);
v___x_4603_ = lean_string_utf8_get_fast(v_str_4595_, v___x_4602_);
v___x_4604_ = 10;
v___x_4605_ = lean_uint32_dec_eq(v___x_4603_, v___x_4604_);
if (v___x_4605_ == 0)
{
lean_object* v___x_4606_; lean_object* v___x_4607_; 
v___x_4606_ = lean_string_utf8_next_fast(v_str_4595_, v___x_4602_);
lean_dec(v___x_4602_);
v___x_4607_ = lean_nat_sub(v___x_4606_, v_startInclusive_4596_);
v_a_4598_ = v___x_4607_;
v_b_4599_ = v___x_4605_;
goto _start;
}
else
{
lean_dec(v___x_4602_);
return v___x_4605_;
}
}
else
{
lean_dec(v_a_4598_);
return v_b_4599_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___redArg___boxed(lean_object* v_str_4609_, lean_object* v_startInclusive_4610_, lean_object* v_endExclusive_4611_, lean_object* v_a_4612_, lean_object* v_b_4613_){
_start:
{
uint8_t v_b_boxed_4614_; uint8_t v_res_4615_; lean_object* v_r_4616_; 
v_b_boxed_4614_ = lean_unbox(v_b_4613_);
v_res_4615_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___redArg(v_str_4609_, v_startInclusive_4610_, v_endExclusive_4611_, v_a_4612_, v_b_boxed_4614_);
lean_dec(v_endExclusive_4611_);
lean_dec(v_startInclusive_4610_);
lean_dec_ref(v_str_4609_);
v_r_4616_ = lean_box(v_res_4615_);
return v_r_4616_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2(lean_object* v_s_4617_){
_start:
{
lean_object* v___f_4618_; lean_object* v___f_4619_; lean_object* v___f_4620_; lean_object* v_searcher_4621_; uint8_t v___x_4622_; uint8_t v___x_4623_; 
v___f_4618_ = lean_ctor_get(v_s_4617_, 0);
v___f_4619_ = lean_ctor_get(v_s_4617_, 1);
v___f_4620_ = lean_ctor_get(v_s_4617_, 2);
v_searcher_4621_ = lean_unsigned_to_nat(0u);
v___x_4622_ = 0;
v___x_4623_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___redArg(v___f_4618_, v___f_4619_, v___f_4620_, v_searcher_4621_, v___x_4622_);
return v___x_4623_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2___boxed(lean_object* v_s_4624_){
_start:
{
uint8_t v_res_4625_; lean_object* v_r_4626_; 
v_res_4625_ = l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2(v_s_4624_);
lean_dec_ref(v_s_4624_);
v_r_4626_ = lean_box(v_res_4625_);
return v_r_4626_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0(lean_object* v___x_4638_, lean_object* v_fst_4639_, uint8_t v___x_4640_, lean_object* v_a_4641_, lean_object* v___x_4642_, lean_object* v___x_4643_, lean_object* v___x_4644_, lean_object* v___x_4645_, lean_object* v___x_4646_, lean_object* v___x_4647_, lean_object* v___x_4648_, lean_object* v___x_4649_, lean_object* v_snd_4650_, lean_object* v___x_4651_){
_start:
{
if (lean_obj_tag(v___x_4638_) == 1)
{
lean_object* v_val_4653_; lean_object* v___x_4655_; uint8_t v_isShared_4656_; uint8_t v_isSharedCheck_4714_; 
v_val_4653_ = lean_ctor_get(v___x_4638_, 0);
v_isSharedCheck_4714_ = !lean_is_exclusive(v___x_4638_);
if (v_isSharedCheck_4714_ == 0)
{
v___x_4655_ = v___x_4638_;
v_isShared_4656_ = v_isSharedCheck_4714_;
goto v_resetjp_4654_;
}
else
{
lean_inc(v_val_4653_);
lean_dec(v___x_4638_);
v___x_4655_ = lean_box(0);
v_isShared_4656_ = v_isSharedCheck_4714_;
goto v_resetjp_4654_;
}
v_resetjp_4654_:
{
lean_object* v___x_4657_; lean_object* v___x_4658_; lean_object* v___x_4659_; lean_object* v___x_4660_; 
v___x_4657_ = lean_unsigned_to_nat(0u);
v___x_4658_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__2));
v___x_4659_ = l_Lean_Syntax_setArg(v_fst_4639_, v___x_4657_, v___x_4658_);
v___x_4660_ = l_Lean_Syntax_getPos_x3f(v___x_4659_, v___x_4640_);
lean_dec(v___x_4659_);
if (lean_obj_tag(v___x_4660_) == 1)
{
lean_object* v_val_4661_; lean_object* v___x_4663_; uint8_t v_isShared_4664_; uint8_t v_isSharedCheck_4710_; 
lean_dec_ref(v___x_4651_);
v_val_4661_ = lean_ctor_get(v___x_4660_, 0);
v_isSharedCheck_4710_ = !lean_is_exclusive(v___x_4660_);
if (v_isSharedCheck_4710_ == 0)
{
v___x_4663_ = v___x_4660_;
v_isShared_4664_ = v_isSharedCheck_4710_;
goto v_resetjp_4662_;
}
else
{
lean_inc(v_val_4661_);
lean_dec(v___x_4660_);
v___x_4663_ = lean_box(0);
v_isShared_4664_ = v_isSharedCheck_4710_;
goto v_resetjp_4662_;
}
v_resetjp_4662_:
{
lean_object* v___y_4666_; lean_object* v___x_4692_; lean_object* v___x_4693_; uint8_t v___x_4694_; 
v___x_4692_ = l_Lean_Elab_Tactic_GuardMsgs_revealTrailingWhitespace(v_snd_4650_);
v___x_4693_ = lean_string_utf8_byte_size(v___x_4692_);
v___x_4694_ = lean_nat_dec_eq(v___x_4693_, v___x_4657_);
if (v___x_4694_ == 0)
{
lean_object* v___x_4700_; lean_object* v___x_4701_; uint8_t v___x_4702_; 
v___x_4700_ = lean_string_length(v___x_4692_);
v___x_4701_ = lean_unsigned_to_nat(93u);
v___x_4702_ = lean_nat_dec_le(v___x_4700_, v___x_4701_);
if (v___x_4702_ == 0)
{
goto v___jp_4695_;
}
else
{
lean_object* v___x_4703_; uint8_t v___x_4704_; 
lean_inc_ref(v___x_4692_);
v___x_4703_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4703_, 0, v___x_4692_);
lean_ctor_set(v___x_4703_, 1, v___x_4657_);
lean_ctor_set(v___x_4703_, 2, v___x_4693_);
v___x_4704_ = l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2(v___x_4703_);
lean_dec_ref_known(v___x_4703_, 3);
if (v___x_4704_ == 0)
{
lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; 
v___x_4705_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__5));
v___x_4706_ = lean_string_append(v___x_4705_, v___x_4692_);
lean_dec_ref(v___x_4692_);
v___x_4707_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__6));
v___x_4708_ = lean_string_append(v___x_4706_, v___x_4707_);
v___y_4666_ = v___x_4708_;
goto v___jp_4665_;
}
else
{
goto v___jp_4695_;
}
}
v___jp_4695_:
{
lean_object* v___x_4696_; lean_object* v___x_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; 
v___x_4696_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__3));
v___x_4697_ = lean_string_append(v___x_4696_, v___x_4692_);
lean_dec_ref(v___x_4692_);
v___x_4698_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___closed__4));
v___x_4699_ = lean_string_append(v___x_4697_, v___x_4698_);
v___y_4666_ = v___x_4699_;
goto v___jp_4665_;
}
}
else
{
lean_object* v___x_4709_; 
lean_dec_ref(v___x_4692_);
v___x_4709_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_messageToString___closed__9));
v___y_4666_ = v___x_4709_;
goto v___jp_4665_;
}
v___jp_4665_:
{
lean_object* v_toEditableDocumentCore_4667_; lean_object* v_meta_4668_; lean_object* v___x_4670_; uint8_t v_isShared_4671_; uint8_t v_isSharedCheck_4688_; 
v_toEditableDocumentCore_4667_ = lean_ctor_get(v_a_4641_, 0);
lean_inc_ref(v_toEditableDocumentCore_4667_);
v_meta_4668_ = lean_ctor_get(v_toEditableDocumentCore_4667_, 0);
v_isSharedCheck_4688_ = !lean_is_exclusive(v_toEditableDocumentCore_4667_);
if (v_isSharedCheck_4688_ == 0)
{
lean_object* v_unused_4689_; lean_object* v_unused_4690_; lean_object* v_unused_4691_; 
v_unused_4689_ = lean_ctor_get(v_toEditableDocumentCore_4667_, 3);
lean_dec(v_unused_4689_);
v_unused_4690_ = lean_ctor_get(v_toEditableDocumentCore_4667_, 2);
lean_dec(v_unused_4690_);
v_unused_4691_ = lean_ctor_get(v_toEditableDocumentCore_4667_, 1);
lean_dec(v_unused_4691_);
v___x_4670_ = v_toEditableDocumentCore_4667_;
v_isShared_4671_ = v_isSharedCheck_4688_;
goto v_resetjp_4669_;
}
else
{
lean_inc(v_meta_4668_);
lean_dec(v_toEditableDocumentCore_4667_);
v___x_4670_ = lean_box(0);
v_isShared_4671_ = v_isSharedCheck_4688_;
goto v_resetjp_4669_;
}
v_resetjp_4669_:
{
lean_object* v_text_4672_; lean_object* v___x_4673_; lean_object* v___x_4674_; lean_object* v___x_4675_; lean_object* v___x_4676_; lean_object* v___x_4678_; 
v_text_4672_ = lean_ctor_get(v_meta_4668_, 3);
lean_inc_ref(v_text_4672_);
lean_dec_ref(v_meta_4668_);
v___x_4673_ = l_Lean_Server_FileWorker_EditableDocument_versionedIdentifier(v_a_4641_);
v___x_4674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4674_, 0, v_val_4653_);
lean_ctor_set(v___x_4674_, 1, v_val_4661_);
v___x_4675_ = l_Lean_FileMap_utf8RangeToLspRange(v_text_4672_, v___x_4674_);
v___x_4676_ = lean_box(0);
lean_inc(v___x_4642_);
if (v_isShared_4671_ == 0)
{
lean_ctor_set(v___x_4670_, 3, v___x_4642_);
lean_ctor_set(v___x_4670_, 2, v___x_4676_);
lean_ctor_set(v___x_4670_, 1, v___y_4666_);
lean_ctor_set(v___x_4670_, 0, v___x_4675_);
v___x_4678_ = v___x_4670_;
goto v_reusejp_4677_;
}
else
{
lean_object* v_reuseFailAlloc_4687_; 
v_reuseFailAlloc_4687_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_4687_, 0, v___x_4675_);
lean_ctor_set(v_reuseFailAlloc_4687_, 1, v___y_4666_);
lean_ctor_set(v_reuseFailAlloc_4687_, 2, v___x_4676_);
lean_ctor_set(v_reuseFailAlloc_4687_, 3, v___x_4642_);
v___x_4678_ = v_reuseFailAlloc_4687_;
goto v_reusejp_4677_;
}
v_reusejp_4677_:
{
lean_object* v___x_4679_; lean_object* v___x_4681_; 
v___x_4679_ = l_Lean_Lsp_WorkspaceEdit_ofTextEdit(v___x_4673_, v___x_4678_);
if (v_isShared_4664_ == 0)
{
lean_ctor_set(v___x_4663_, 0, v___x_4679_);
v___x_4681_ = v___x_4663_;
goto v_reusejp_4680_;
}
else
{
lean_object* v_reuseFailAlloc_4686_; 
v_reuseFailAlloc_4686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4686_, 0, v___x_4679_);
v___x_4681_ = v_reuseFailAlloc_4686_;
goto v_reusejp_4680_;
}
v_reusejp_4680_:
{
lean_object* v___x_4682_; lean_object* v___x_4684_; 
lean_inc(v___x_4642_);
v___x_4682_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_4682_, 0, v___x_4642_);
lean_ctor_set(v___x_4682_, 1, v___x_4642_);
lean_ctor_set(v___x_4682_, 2, v___x_4643_);
lean_ctor_set(v___x_4682_, 3, v___x_4644_);
lean_ctor_set(v___x_4682_, 4, v___x_4645_);
lean_ctor_set(v___x_4682_, 5, v___x_4646_);
lean_ctor_set(v___x_4682_, 6, v___x_4647_);
lean_ctor_set(v___x_4682_, 7, v___x_4681_);
lean_ctor_set(v___x_4682_, 8, v___x_4648_);
lean_ctor_set(v___x_4682_, 9, v___x_4649_);
if (v_isShared_4656_ == 0)
{
lean_ctor_set_tag(v___x_4655_, 0);
lean_ctor_set(v___x_4655_, 0, v___x_4682_);
v___x_4684_ = v___x_4655_;
goto v_reusejp_4683_;
}
else
{
lean_object* v_reuseFailAlloc_4685_; 
v_reuseFailAlloc_4685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4685_, 0, v___x_4682_);
v___x_4684_ = v_reuseFailAlloc_4685_;
goto v_reusejp_4683_;
}
v_reusejp_4683_:
{
return v___x_4684_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_4712_; 
lean_dec(v___x_4660_);
lean_dec(v_val_4653_);
lean_dec_ref(v_snd_4650_);
lean_dec(v___x_4649_);
lean_dec(v___x_4648_);
lean_dec(v___x_4647_);
lean_dec(v___x_4646_);
lean_dec(v___x_4645_);
lean_dec(v___x_4644_);
lean_dec_ref(v___x_4643_);
lean_dec(v___x_4642_);
lean_dec_ref(v_a_4641_);
if (v_isShared_4656_ == 0)
{
lean_ctor_set_tag(v___x_4655_, 0);
lean_ctor_set(v___x_4655_, 0, v___x_4651_);
v___x_4712_ = v___x_4655_;
goto v_reusejp_4711_;
}
else
{
lean_object* v_reuseFailAlloc_4713_; 
v_reuseFailAlloc_4713_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4713_, 0, v___x_4651_);
v___x_4712_ = v_reuseFailAlloc_4713_;
goto v_reusejp_4711_;
}
v_reusejp_4711_:
{
return v___x_4712_;
}
}
}
}
else
{
lean_object* v___x_4715_; 
lean_dec_ref(v_snd_4650_);
lean_dec(v___x_4649_);
lean_dec(v___x_4648_);
lean_dec(v___x_4647_);
lean_dec(v___x_4646_);
lean_dec(v___x_4645_);
lean_dec(v___x_4644_);
lean_dec_ref(v___x_4643_);
lean_dec(v___x_4642_);
lean_dec_ref(v_a_4641_);
lean_dec(v_fst_4639_);
lean_dec(v___x_4638_);
v___x_4715_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4715_, 0, v___x_4651_);
return v___x_4715_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___boxed(lean_object* v___x_4716_, lean_object* v_fst_4717_, lean_object* v___x_4718_, lean_object* v_a_4719_, lean_object* v___x_4720_, lean_object* v___x_4721_, lean_object* v___x_4722_, lean_object* v___x_4723_, lean_object* v___x_4724_, lean_object* v___x_4725_, lean_object* v___x_4726_, lean_object* v___x_4727_, lean_object* v_snd_4728_, lean_object* v___x_4729_, lean_object* v___y_4730_){
_start:
{
uint8_t v___x_4488__boxed_4731_; lean_object* v_res_4732_; 
v___x_4488__boxed_4731_ = lean_unbox(v___x_4718_);
v_res_4732_ = l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0(v___x_4716_, v_fst_4717_, v___x_4488__boxed_4731_, v_a_4719_, v___x_4720_, v___x_4721_, v___x_4722_, v___x_4723_, v___x_4724_, v___x_4725_, v___x_4726_, v___x_4727_, v_snd_4728_, v___x_4729_);
return v_res_4732_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4(lean_object* v_as_4736_, size_t v_sz_4737_, size_t v_i_4738_, lean_object* v_b_4739_){
_start:
{
uint8_t v___x_4740_; 
v___x_4740_ = lean_usize_dec_lt(v_i_4738_, v_sz_4737_);
if (v___x_4740_ == 0)
{
lean_inc_ref(v_b_4739_);
return v_b_4739_;
}
else
{
lean_object* v_a_4742_; lean_object* v___x_4746_; lean_object* v___x_4747_; lean_object* v_a_4748_; 
v___x_4746_ = lean_box(0);
v___x_4747_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0));
v_a_4748_ = lean_array_uget(v_as_4736_, v_i_4738_);
if (lean_obj_tag(v_a_4748_) == 1)
{
lean_object* v_i_4749_; lean_object* v___x_4751_; uint8_t v_isShared_4752_; uint8_t v_isSharedCheck_4783_; 
v_i_4749_ = lean_ctor_get(v_a_4748_, 0);
v_isSharedCheck_4783_ = !lean_is_exclusive(v_a_4748_);
if (v_isSharedCheck_4783_ == 0)
{
lean_object* v_unused_4784_; 
v_unused_4784_ = lean_ctor_get(v_a_4748_, 1);
lean_dec(v_unused_4784_);
v___x_4751_ = v_a_4748_;
v_isShared_4752_ = v_isSharedCheck_4783_;
goto v_resetjp_4750_;
}
else
{
lean_inc(v_i_4749_);
lean_dec(v_a_4748_);
v___x_4751_ = lean_box(0);
v_isShared_4752_ = v_isSharedCheck_4783_;
goto v_resetjp_4750_;
}
v_resetjp_4750_:
{
if (lean_obj_tag(v_i_4749_) == 10)
{
lean_object* v_i_4753_; lean_object* v___x_4755_; uint8_t v_isShared_4756_; uint8_t v_isSharedCheck_4782_; 
v_i_4753_ = lean_ctor_get(v_i_4749_, 0);
v_isSharedCheck_4782_ = !lean_is_exclusive(v_i_4749_);
if (v_isSharedCheck_4782_ == 0)
{
v___x_4755_ = v_i_4749_;
v_isShared_4756_ = v_isSharedCheck_4782_;
goto v_resetjp_4754_;
}
else
{
lean_inc(v_i_4753_);
lean_dec(v_i_4749_);
v___x_4755_ = lean_box(0);
v_isShared_4756_ = v_isSharedCheck_4782_;
goto v_resetjp_4754_;
}
v_resetjp_4754_:
{
lean_object* v_stx_4757_; lean_object* v_value_4758_; lean_object* v___x_4760_; uint8_t v_isShared_4761_; uint8_t v_isSharedCheck_4781_; 
v_stx_4757_ = lean_ctor_get(v_i_4753_, 0);
v_value_4758_ = lean_ctor_get(v_i_4753_, 1);
v_isSharedCheck_4781_ = !lean_is_exclusive(v_i_4753_);
if (v_isSharedCheck_4781_ == 0)
{
v___x_4760_ = v_i_4753_;
v_isShared_4761_ = v_isSharedCheck_4781_;
goto v_resetjp_4759_;
}
else
{
lean_inc(v_value_4758_);
lean_inc(v_stx_4757_);
lean_dec(v_i_4753_);
v___x_4760_ = lean_box(0);
v_isShared_4761_ = v_isSharedCheck_4781_;
goto v_resetjp_4759_;
}
v_resetjp_4759_:
{
lean_object* v___x_4762_; lean_object* v___x_4763_; 
v___x_4762_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_instImpl_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_));
v___x_4763_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_value_4758_, v___x_4762_);
lean_dec(v_value_4758_);
if (lean_obj_tag(v___x_4763_) == 0)
{
lean_del_object(v___x_4760_);
lean_dec(v_stx_4757_);
lean_del_object(v___x_4755_);
lean_del_object(v___x_4751_);
v_a_4742_ = v___x_4747_;
goto v___jp_4741_;
}
else
{
lean_object* v_val_4764_; lean_object* v___x_4766_; uint8_t v_isShared_4767_; uint8_t v_isSharedCheck_4780_; 
v_val_4764_ = lean_ctor_get(v___x_4763_, 0);
v_isSharedCheck_4780_ = !lean_is_exclusive(v___x_4763_);
if (v_isSharedCheck_4780_ == 0)
{
v___x_4766_ = v___x_4763_;
v_isShared_4767_ = v_isSharedCheck_4780_;
goto v_resetjp_4765_;
}
else
{
lean_inc(v_val_4764_);
lean_dec(v___x_4763_);
v___x_4766_ = lean_box(0);
v_isShared_4767_ = v_isSharedCheck_4780_;
goto v_resetjp_4765_;
}
v_resetjp_4765_:
{
lean_object* v___x_4769_; 
if (v_isShared_4761_ == 0)
{
lean_ctor_set(v___x_4760_, 1, v_val_4764_);
v___x_4769_ = v___x_4760_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4779_; 
v_reuseFailAlloc_4779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4779_, 0, v_stx_4757_);
lean_ctor_set(v_reuseFailAlloc_4779_, 1, v_val_4764_);
v___x_4769_ = v_reuseFailAlloc_4779_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
lean_object* v___x_4771_; 
if (v_isShared_4767_ == 0)
{
lean_ctor_set(v___x_4766_, 0, v___x_4769_);
v___x_4771_ = v___x_4766_;
goto v_reusejp_4770_;
}
else
{
lean_object* v_reuseFailAlloc_4778_; 
v_reuseFailAlloc_4778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4778_, 0, v___x_4769_);
v___x_4771_ = v_reuseFailAlloc_4778_;
goto v_reusejp_4770_;
}
v_reusejp_4770_:
{
lean_object* v___x_4773_; 
if (v_isShared_4756_ == 0)
{
lean_ctor_set_tag(v___x_4755_, 1);
lean_ctor_set(v___x_4755_, 0, v___x_4771_);
v___x_4773_ = v___x_4755_;
goto v_reusejp_4772_;
}
else
{
lean_object* v_reuseFailAlloc_4777_; 
v_reuseFailAlloc_4777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4777_, 0, v___x_4771_);
v___x_4773_ = v_reuseFailAlloc_4777_;
goto v_reusejp_4772_;
}
v_reusejp_4772_:
{
lean_object* v___x_4775_; 
if (v_isShared_4752_ == 0)
{
lean_ctor_set_tag(v___x_4751_, 0);
lean_ctor_set(v___x_4751_, 1, v___x_4746_);
lean_ctor_set(v___x_4751_, 0, v___x_4773_);
v___x_4775_ = v___x_4751_;
goto v_reusejp_4774_;
}
else
{
lean_object* v_reuseFailAlloc_4776_; 
v_reuseFailAlloc_4776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4776_, 0, v___x_4773_);
lean_ctor_set(v_reuseFailAlloc_4776_, 1, v___x_4746_);
v___x_4775_ = v_reuseFailAlloc_4776_;
goto v_reusejp_4774_;
}
v_reusejp_4774_:
{
return v___x_4775_;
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
lean_del_object(v___x_4751_);
lean_dec_ref(v_i_4749_);
v_a_4742_ = v___x_4747_;
goto v___jp_4741_;
}
}
}
else
{
lean_dec(v_a_4748_);
v_a_4742_ = v___x_4747_;
goto v___jp_4741_;
}
v___jp_4741_:
{
size_t v___x_4743_; size_t v___x_4744_; 
v___x_4743_ = ((size_t)1ULL);
v___x_4744_ = lean_usize_add(v_i_4738_, v___x_4743_);
v_i_4738_ = v___x_4744_;
v_b_4739_ = v_a_4742_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___boxed(lean_object* v_as_4785_, lean_object* v_sz_4786_, lean_object* v_i_4787_, lean_object* v_b_4788_){
_start:
{
size_t v_sz_boxed_4789_; size_t v_i_boxed_4790_; lean_object* v_res_4791_; 
v_sz_boxed_4789_ = lean_unbox_usize(v_sz_4786_);
lean_dec(v_sz_4786_);
v_i_boxed_4790_ = lean_unbox_usize(v_i_4787_);
lean_dec(v_i_4787_);
v_res_4791_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4(v_as_4785_, v_sz_boxed_4789_, v_i_boxed_4790_, v_b_4788_);
lean_dec_ref(v_b_4788_);
lean_dec_ref(v_as_4785_);
return v_res_4791_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1(lean_object* v_as_4792_, size_t v_sz_4793_, size_t v_i_4794_, lean_object* v_b_4795_){
_start:
{
uint8_t v___x_4796_; 
v___x_4796_ = lean_usize_dec_lt(v_i_4794_, v_sz_4793_);
if (v___x_4796_ == 0)
{
lean_inc_ref(v_b_4795_);
return v_b_4795_;
}
else
{
lean_object* v_a_4798_; lean_object* v___x_4802_; lean_object* v___x_4803_; lean_object* v_a_4804_; 
v___x_4802_ = lean_box(0);
v___x_4803_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0));
v_a_4804_ = lean_array_uget(v_as_4792_, v_i_4794_);
if (lean_obj_tag(v_a_4804_) == 1)
{
lean_object* v_i_4805_; lean_object* v___x_4807_; uint8_t v_isShared_4808_; uint8_t v_isSharedCheck_4839_; 
v_i_4805_ = lean_ctor_get(v_a_4804_, 0);
v_isSharedCheck_4839_ = !lean_is_exclusive(v_a_4804_);
if (v_isSharedCheck_4839_ == 0)
{
lean_object* v_unused_4840_; 
v_unused_4840_ = lean_ctor_get(v_a_4804_, 1);
lean_dec(v_unused_4840_);
v___x_4807_ = v_a_4804_;
v_isShared_4808_ = v_isSharedCheck_4839_;
goto v_resetjp_4806_;
}
else
{
lean_inc(v_i_4805_);
lean_dec(v_a_4804_);
v___x_4807_ = lean_box(0);
v_isShared_4808_ = v_isSharedCheck_4839_;
goto v_resetjp_4806_;
}
v_resetjp_4806_:
{
if (lean_obj_tag(v_i_4805_) == 10)
{
lean_object* v_i_4809_; lean_object* v___x_4811_; uint8_t v_isShared_4812_; uint8_t v_isSharedCheck_4838_; 
v_i_4809_ = lean_ctor_get(v_i_4805_, 0);
v_isSharedCheck_4838_ = !lean_is_exclusive(v_i_4805_);
if (v_isSharedCheck_4838_ == 0)
{
v___x_4811_ = v_i_4805_;
v_isShared_4812_ = v_isSharedCheck_4838_;
goto v_resetjp_4810_;
}
else
{
lean_inc(v_i_4809_);
lean_dec(v_i_4805_);
v___x_4811_ = lean_box(0);
v_isShared_4812_ = v_isSharedCheck_4838_;
goto v_resetjp_4810_;
}
v_resetjp_4810_:
{
lean_object* v_stx_4813_; lean_object* v_value_4814_; lean_object* v___x_4816_; uint8_t v_isShared_4817_; uint8_t v_isSharedCheck_4837_; 
v_stx_4813_ = lean_ctor_get(v_i_4809_, 0);
v_value_4814_ = lean_ctor_get(v_i_4809_, 1);
v_isSharedCheck_4837_ = !lean_is_exclusive(v_i_4809_);
if (v_isSharedCheck_4837_ == 0)
{
v___x_4816_ = v_i_4809_;
v_isShared_4817_ = v_isSharedCheck_4837_;
goto v_resetjp_4815_;
}
else
{
lean_inc(v_value_4814_);
lean_inc(v_stx_4813_);
lean_dec(v_i_4809_);
v___x_4816_ = lean_box(0);
v_isShared_4817_ = v_isSharedCheck_4837_;
goto v_resetjp_4815_;
}
v_resetjp_4815_:
{
lean_object* v___x_4818_; lean_object* v___x_4819_; 
v___x_4818_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_instImpl_00___x40_Lean_Elab_GuardMsgs_1707083452____hygCtx___hyg_8_));
v___x_4819_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_value_4814_, v___x_4818_);
lean_dec(v_value_4814_);
if (lean_obj_tag(v___x_4819_) == 0)
{
lean_del_object(v___x_4816_);
lean_dec(v_stx_4813_);
lean_del_object(v___x_4811_);
lean_del_object(v___x_4807_);
v_a_4798_ = v___x_4803_;
goto v___jp_4797_;
}
else
{
lean_object* v_val_4820_; lean_object* v___x_4822_; uint8_t v_isShared_4823_; uint8_t v_isSharedCheck_4836_; 
v_val_4820_ = lean_ctor_get(v___x_4819_, 0);
v_isSharedCheck_4836_ = !lean_is_exclusive(v___x_4819_);
if (v_isSharedCheck_4836_ == 0)
{
v___x_4822_ = v___x_4819_;
v_isShared_4823_ = v_isSharedCheck_4836_;
goto v_resetjp_4821_;
}
else
{
lean_inc(v_val_4820_);
lean_dec(v___x_4819_);
v___x_4822_ = lean_box(0);
v_isShared_4823_ = v_isSharedCheck_4836_;
goto v_resetjp_4821_;
}
v_resetjp_4821_:
{
lean_object* v___x_4825_; 
if (v_isShared_4817_ == 0)
{
lean_ctor_set(v___x_4816_, 1, v_val_4820_);
v___x_4825_ = v___x_4816_;
goto v_reusejp_4824_;
}
else
{
lean_object* v_reuseFailAlloc_4835_; 
v_reuseFailAlloc_4835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4835_, 0, v_stx_4813_);
lean_ctor_set(v_reuseFailAlloc_4835_, 1, v_val_4820_);
v___x_4825_ = v_reuseFailAlloc_4835_;
goto v_reusejp_4824_;
}
v_reusejp_4824_:
{
lean_object* v___x_4827_; 
if (v_isShared_4823_ == 0)
{
lean_ctor_set(v___x_4822_, 0, v___x_4825_);
v___x_4827_ = v___x_4822_;
goto v_reusejp_4826_;
}
else
{
lean_object* v_reuseFailAlloc_4834_; 
v_reuseFailAlloc_4834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4834_, 0, v___x_4825_);
v___x_4827_ = v_reuseFailAlloc_4834_;
goto v_reusejp_4826_;
}
v_reusejp_4826_:
{
lean_object* v___x_4829_; 
if (v_isShared_4812_ == 0)
{
lean_ctor_set_tag(v___x_4811_, 1);
lean_ctor_set(v___x_4811_, 0, v___x_4827_);
v___x_4829_ = v___x_4811_;
goto v_reusejp_4828_;
}
else
{
lean_object* v_reuseFailAlloc_4833_; 
v_reuseFailAlloc_4833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4833_, 0, v___x_4827_);
v___x_4829_ = v_reuseFailAlloc_4833_;
goto v_reusejp_4828_;
}
v_reusejp_4828_:
{
lean_object* v___x_4831_; 
if (v_isShared_4808_ == 0)
{
lean_ctor_set_tag(v___x_4807_, 0);
lean_ctor_set(v___x_4807_, 1, v___x_4802_);
lean_ctor_set(v___x_4807_, 0, v___x_4829_);
v___x_4831_ = v___x_4807_;
goto v_reusejp_4830_;
}
else
{
lean_object* v_reuseFailAlloc_4832_; 
v_reuseFailAlloc_4832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4832_, 0, v___x_4829_);
lean_ctor_set(v_reuseFailAlloc_4832_, 1, v___x_4802_);
v___x_4831_ = v_reuseFailAlloc_4832_;
goto v_reusejp_4830_;
}
v_reusejp_4830_:
{
return v___x_4831_;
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
lean_del_object(v___x_4807_);
lean_dec_ref(v_i_4805_);
v_a_4798_ = v___x_4803_;
goto v___jp_4797_;
}
}
}
else
{
lean_dec(v_a_4804_);
v_a_4798_ = v___x_4803_;
goto v___jp_4797_;
}
v___jp_4797_:
{
size_t v___x_4799_; size_t v___x_4800_; lean_object* v___x_4801_; 
v___x_4799_ = ((size_t)1ULL);
v___x_4800_ = lean_usize_add(v_i_4794_, v___x_4799_);
v___x_4801_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4(v_as_4792_, v_sz_4793_, v___x_4800_, v_a_4798_);
return v___x_4801_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1___boxed(lean_object* v_as_4841_, lean_object* v_sz_4842_, lean_object* v_i_4843_, lean_object* v_b_4844_){
_start:
{
size_t v_sz_boxed_4845_; size_t v_i_boxed_4846_; lean_object* v_res_4847_; 
v_sz_boxed_4845_ = lean_unbox_usize(v_sz_4842_);
lean_dec(v_sz_4842_);
v_i_boxed_4846_ = lean_unbox_usize(v_i_4843_);
lean_dec(v_i_4843_);
v_res_4847_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1(v_as_4841_, v_sz_boxed_4845_, v_i_boxed_4846_, v_b_4844_);
lean_dec_ref(v_b_4844_);
lean_dec_ref(v_as_4841_);
return v_res_4847_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0(lean_object* v_x_4848_){
_start:
{
if (lean_obj_tag(v_x_4848_) == 0)
{
lean_object* v_cs_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; size_t v_sz_4852_; size_t v___x_4853_; lean_object* v___x_4854_; lean_object* v_fst_4855_; 
v_cs_4849_ = lean_ctor_get(v_x_4848_, 0);
v___x_4850_ = lean_box(0);
v___x_4851_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0));
v_sz_4852_ = lean_array_size(v_cs_4849_);
v___x_4853_ = ((size_t)0ULL);
v___x_4854_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0_spec__2(v_cs_4849_, v_sz_4852_, v___x_4853_, v___x_4851_);
v_fst_4855_ = lean_ctor_get(v___x_4854_, 0);
lean_inc(v_fst_4855_);
lean_dec_ref(v___x_4854_);
if (lean_obj_tag(v_fst_4855_) == 0)
{
return v___x_4850_;
}
else
{
lean_object* v_val_4856_; 
v_val_4856_ = lean_ctor_get(v_fst_4855_, 0);
lean_inc(v_val_4856_);
lean_dec_ref_known(v_fst_4855_, 1);
return v_val_4856_;
}
}
else
{
lean_object* v_vs_4857_; lean_object* v___x_4858_; lean_object* v___x_4859_; size_t v_sz_4860_; size_t v___x_4861_; lean_object* v___x_4862_; lean_object* v_fst_4863_; 
v_vs_4857_ = lean_ctor_get(v_x_4848_, 0);
v___x_4858_ = lean_box(0);
v___x_4859_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0));
v_sz_4860_ = lean_array_size(v_vs_4857_);
v___x_4861_ = ((size_t)0ULL);
v___x_4862_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1(v_vs_4857_, v_sz_4860_, v___x_4861_, v___x_4859_);
v_fst_4863_ = lean_ctor_get(v___x_4862_, 0);
lean_inc(v_fst_4863_);
lean_dec_ref(v___x_4862_);
if (lean_obj_tag(v_fst_4863_) == 0)
{
return v___x_4858_;
}
else
{
lean_object* v_val_4864_; 
v_val_4864_ = lean_ctor_get(v_fst_4863_, 0);
lean_inc(v_val_4864_);
lean_dec_ref_known(v_fst_4863_, 1);
return v_val_4864_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0_spec__2(lean_object* v_as_4865_, size_t v_sz_4866_, size_t v_i_4867_, lean_object* v_b_4868_){
_start:
{
uint8_t v___x_4869_; 
v___x_4869_ = lean_usize_dec_lt(v_i_4867_, v_sz_4866_);
if (v___x_4869_ == 0)
{
lean_inc_ref(v_b_4868_);
return v_b_4868_;
}
else
{
lean_object* v___x_4870_; lean_object* v_a_4871_; lean_object* v___x_4872_; 
v___x_4870_ = lean_box(0);
v_a_4871_ = lean_array_uget_borrowed(v_as_4865_, v_i_4867_);
v___x_4872_ = l_Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0(v_a_4871_);
if (lean_obj_tag(v___x_4872_) == 1)
{
lean_object* v___x_4873_; lean_object* v___x_4874_; 
v___x_4873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4873_, 0, v___x_4872_);
v___x_4874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4874_, 0, v___x_4873_);
lean_ctor_set(v___x_4874_, 1, v___x_4870_);
return v___x_4874_;
}
else
{
lean_object* v___x_4875_; size_t v___x_4876_; size_t v___x_4877_; 
lean_dec(v___x_4872_);
v___x_4875_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0));
v___x_4876_ = ((size_t)1ULL);
v___x_4877_ = lean_usize_add(v_i_4867_, v___x_4876_);
v_i_4867_ = v___x_4877_;
v_b_4868_ = v___x_4875_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0_spec__2___boxed(lean_object* v_as_4879_, lean_object* v_sz_4880_, lean_object* v_i_4881_, lean_object* v_b_4882_){
_start:
{
size_t v_sz_boxed_4883_; size_t v_i_boxed_4884_; lean_object* v_res_4885_; 
v_sz_boxed_4883_ = lean_unbox_usize(v_sz_4880_);
lean_dec(v_sz_4880_);
v_i_boxed_4884_ = lean_unbox_usize(v_i_4881_);
lean_dec(v_i_4881_);
v_res_4885_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0_spec__2(v_as_4879_, v_sz_boxed_4883_, v_i_boxed_4884_, v_b_4882_);
lean_dec_ref(v_b_4882_);
lean_dec_ref(v_as_4879_);
return v_res_4885_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0___boxed(lean_object* v_x_4886_){
_start:
{
lean_object* v_res_4887_; 
v_res_4887_ = l_Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0(v_x_4886_);
lean_dec_ref(v_x_4886_);
return v_res_4887_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0(lean_object* v_t_4888_){
_start:
{
lean_object* v_root_4889_; lean_object* v_tail_4890_; lean_object* v___x_4891_; 
v_root_4889_ = lean_ctor_get(v_t_4888_, 0);
v_tail_4890_ = lean_ctor_get(v_t_4888_, 1);
v___x_4891_ = l_Lean_PersistentArray_findSomeMAux___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__0(v_root_4889_);
if (lean_obj_tag(v___x_4891_) == 0)
{
lean_object* v___x_4892_; size_t v_sz_4893_; size_t v___x_4894_; lean_object* v___x_4895_; lean_object* v_fst_4896_; 
v___x_4892_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1_spec__4___closed__0));
v_sz_4893_ = lean_array_size(v_tail_4890_);
v___x_4894_ = ((size_t)0ULL);
v___x_4895_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0_spec__1(v_tail_4890_, v_sz_4893_, v___x_4894_, v___x_4892_);
v_fst_4896_ = lean_ctor_get(v___x_4895_, 0);
lean_inc(v_fst_4896_);
lean_dec_ref(v___x_4895_);
if (lean_obj_tag(v_fst_4896_) == 0)
{
return v___x_4891_;
}
else
{
lean_object* v_val_4897_; 
v_val_4897_ = lean_ctor_get(v_fst_4896_, 0);
lean_inc(v_val_4897_);
lean_dec_ref_known(v_fst_4896_, 1);
return v_val_4897_;
}
}
else
{
return v___x_4891_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0___boxed(lean_object* v_t_4898_){
_start:
{
lean_object* v_res_4899_; 
v_res_4899_ = l_Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0(v_t_4898_);
lean_dec_ref(v_t_4898_);
return v_res_4899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg(lean_object* v_node_4914_, lean_object* v_a_4915_){
_start:
{
if (lean_obj_tag(v_node_4914_) == 1)
{
lean_object* v_children_4917_; lean_object* v_res_4918_; 
v_children_4917_ = lean_ctor_get(v_node_4914_, 1);
v_res_4918_ = l_Lean_PersistentArray_findSomeM_x3f___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__0(v_children_4917_);
if (lean_obj_tag(v_res_4918_) == 1)
{
lean_object* v_val_4919_; lean_object* v___x_4921_; uint8_t v_isShared_4922_; uint8_t v_isSharedCheck_4956_; 
v_val_4919_ = lean_ctor_get(v_res_4918_, 0);
v_isSharedCheck_4956_ = !lean_is_exclusive(v_res_4918_);
if (v_isSharedCheck_4956_ == 0)
{
v___x_4921_ = v_res_4918_;
v_isShared_4922_ = v_isSharedCheck_4956_;
goto v_resetjp_4920_;
}
else
{
lean_inc(v_val_4919_);
lean_dec(v_res_4918_);
v___x_4921_ = lean_box(0);
v_isShared_4922_ = v_isSharedCheck_4956_;
goto v_resetjp_4920_;
}
v_resetjp_4920_:
{
lean_object* v_fst_4923_; lean_object* v_snd_4924_; lean_object* v___x_4926_; uint8_t v_isShared_4927_; uint8_t v_isSharedCheck_4955_; 
v_fst_4923_ = lean_ctor_get(v_val_4919_, 0);
v_snd_4924_ = lean_ctor_get(v_val_4919_, 1);
v_isSharedCheck_4955_ = !lean_is_exclusive(v_val_4919_);
if (v_isSharedCheck_4955_ == 0)
{
v___x_4926_ = v_val_4919_;
v_isShared_4927_ = v_isSharedCheck_4955_;
goto v_resetjp_4925_;
}
else
{
lean_inc(v_snd_4924_);
lean_inc(v_fst_4923_);
lean_dec(v_val_4919_);
v___x_4926_ = lean_box(0);
v_isShared_4927_ = v_isSharedCheck_4955_;
goto v_resetjp_4925_;
}
v_resetjp_4925_:
{
lean_object* v___x_4928_; lean_object* v_a_4929_; lean_object* v___x_4931_; uint8_t v_isShared_4932_; uint8_t v_isSharedCheck_4954_; 
v___x_4928_ = l_Lean_Server_RequestM_readDoc___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__1(v_a_4915_);
v_a_4929_ = lean_ctor_get(v___x_4928_, 0);
v_isSharedCheck_4954_ = !lean_is_exclusive(v___x_4928_);
if (v_isSharedCheck_4954_ == 0)
{
v___x_4931_ = v___x_4928_;
v_isShared_4932_ = v_isSharedCheck_4954_;
goto v_resetjp_4930_;
}
else
{
lean_inc(v_a_4929_);
lean_dec(v___x_4928_);
v___x_4931_ = lean_box(0);
v_isShared_4932_ = v_isSharedCheck_4954_;
goto v_resetjp_4930_;
}
v_resetjp_4930_:
{
lean_object* v___x_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; uint8_t v___x_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; lean_object* v___y_4941_; lean_object* v___x_4943_; 
v___x_4933_ = lean_box(0);
v___x_4934_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__0));
v___x_4935_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__2));
v___x_4936_ = 1;
v___x_4937_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__3));
v___x_4938_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__4));
v___x_4939_ = l_Lean_Syntax_getPos_x3f(v_fst_4923_, v___x_4936_);
v___x_4940_ = lean_box(v___x_4936_);
v___y_4941_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___lam__0___boxed), 15, 14);
lean_closure_set(v___y_4941_, 0, v___x_4939_);
lean_closure_set(v___y_4941_, 1, v_fst_4923_);
lean_closure_set(v___y_4941_, 2, v___x_4940_);
lean_closure_set(v___y_4941_, 3, v_a_4929_);
lean_closure_set(v___y_4941_, 4, v___x_4933_);
lean_closure_set(v___y_4941_, 5, v___x_4934_);
lean_closure_set(v___y_4941_, 6, v___x_4935_);
lean_closure_set(v___y_4941_, 7, v___x_4933_);
lean_closure_set(v___y_4941_, 8, v___x_4937_);
lean_closure_set(v___y_4941_, 9, v___x_4933_);
lean_closure_set(v___y_4941_, 10, v___x_4933_);
lean_closure_set(v___y_4941_, 11, v___x_4933_);
lean_closure_set(v___y_4941_, 12, v_snd_4924_);
lean_closure_set(v___y_4941_, 13, v___x_4938_);
if (v_isShared_4922_ == 0)
{
lean_ctor_set(v___x_4921_, 0, v___y_4941_);
v___x_4943_ = v___x_4921_;
goto v_reusejp_4942_;
}
else
{
lean_object* v_reuseFailAlloc_4953_; 
v_reuseFailAlloc_4953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4953_, 0, v___y_4941_);
v___x_4943_ = v_reuseFailAlloc_4953_;
goto v_reusejp_4942_;
}
v_reusejp_4942_:
{
lean_object* v___x_4945_; 
if (v_isShared_4927_ == 0)
{
lean_ctor_set(v___x_4926_, 1, v___x_4943_);
lean_ctor_set(v___x_4926_, 0, v___x_4938_);
v___x_4945_ = v___x_4926_;
goto v_reusejp_4944_;
}
else
{
lean_object* v_reuseFailAlloc_4952_; 
v_reuseFailAlloc_4952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4952_, 0, v___x_4938_);
lean_ctor_set(v_reuseFailAlloc_4952_, 1, v___x_4943_);
v___x_4945_ = v_reuseFailAlloc_4952_;
goto v_reusejp_4944_;
}
v_reusejp_4944_:
{
lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4950_; 
v___x_4946_ = lean_unsigned_to_nat(1u);
v___x_4947_ = lean_mk_empty_array_with_capacity(v___x_4946_);
v___x_4948_ = lean_array_push(v___x_4947_, v___x_4945_);
if (v_isShared_4932_ == 0)
{
lean_ctor_set(v___x_4931_, 0, v___x_4948_);
v___x_4950_ = v___x_4931_;
goto v_reusejp_4949_;
}
else
{
lean_object* v_reuseFailAlloc_4951_; 
v_reuseFailAlloc_4951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4951_, 0, v___x_4948_);
v___x_4950_ = v_reuseFailAlloc_4951_;
goto v_reusejp_4949_;
}
v_reusejp_4949_:
{
return v___x_4950_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_4957_; lean_object* v___x_4958_; 
lean_dec(v_res_4918_);
v___x_4957_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__5));
v___x_4958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4958_, 0, v___x_4957_);
return v___x_4958_;
}
}
else
{
lean_object* v___x_4959_; lean_object* v___x_4960_; 
v___x_4959_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___closed__5));
v___x_4960_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4960_, 0, v___x_4959_);
return v___x_4960_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg___boxed(lean_object* v_node_4961_, lean_object* v_a_4962_, lean_object* v_a_4963_){
_start:
{
lean_object* v_res_4964_; 
v_res_4964_ = l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg(v_node_4961_, v_a_4962_);
lean_dec_ref(v_a_4962_);
lean_dec_ref(v_node_4961_);
return v_res_4964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction(lean_object* v_x_4965_, lean_object* v_x_4966_, lean_object* v_x_4967_, lean_object* v_node_4968_, lean_object* v_a_4969_){
_start:
{
lean_object* v___x_4971_; 
v___x_4971_ = l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___redArg(v_node_4968_, v_a_4969_);
return v___x_4971_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___boxed(lean_object* v_x_4972_, lean_object* v_x_4973_, lean_object* v_x_4974_, lean_object* v_node_4975_, lean_object* v_a_4976_, lean_object* v_a_4977_){
_start:
{
lean_object* v_res_4978_; 
v_res_4978_ = l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction(v_x_4972_, v_x_4973_, v_x_4974_, v_node_4975_, v_a_4976_);
lean_dec_ref(v_a_4976_);
lean_dec_ref(v_node_4975_);
lean_dec_ref(v_x_4974_);
lean_dec_ref(v_x_4973_);
lean_dec_ref(v_x_4972_);
return v_res_4978_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat(lean_object* v_str_4979_, lean_object* v_startInclusive_4980_, lean_object* v_endExclusive_4981_, lean_object* v_inst_4982_, lean_object* v_R_4983_, lean_object* v_a_4984_, uint8_t v_b_4985_, lean_object* v_c_4986_){
_start:
{
uint8_t v___x_4987_; 
v___x_4987_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___redArg(v_str_4979_, v_startInclusive_4980_, v_endExclusive_4981_, v_a_4984_, v_b_4985_);
return v___x_4987_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___boxed(lean_object* v_str_4988_, lean_object* v_startInclusive_4989_, lean_object* v_endExclusive_4990_, lean_object* v_inst_4991_, lean_object* v_R_4992_, lean_object* v_a_4993_, lean_object* v_b_4994_, lean_object* v_c_4995_){
_start:
{
uint8_t v_b_boxed_4996_; uint8_t v_res_4997_; lean_object* v_r_4998_; 
v_b_boxed_4996_ = lean_unbox(v_b_4994_);
v_res_4997_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat(v_str_4988_, v_startInclusive_4989_, v_endExclusive_4990_, v_inst_4991_, v_R_4992_, v_a_4993_, v_b_boxed_4996_, v_c_4995_);
lean_dec(v_endExclusive_4990_);
lean_dec(v_startInclusive_4989_);
lean_dec_ref(v_str_4988_);
v_r_4998_ = lean_box(v_res_4997_);
return v_r_4998_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4(lean_object* v_s_4999_, lean_object* v_inst_5000_, lean_object* v_R_5001_, lean_object* v_a_5002_, uint8_t v_b_5003_, lean_object* v_c_5004_){
_start:
{
lean_object* v___f_5005_; lean_object* v___f_5006_; lean_object* v___f_5007_; uint8_t v___x_5008_; 
v___f_5005_ = lean_ctor_get(v_s_4999_, 0);
v___f_5006_ = lean_ctor_get(v_s_4999_, 1);
v___f_5007_ = lean_ctor_get(v_s_4999_, 2);
v___x_5008_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___flat___redArg(v___f_5005_, v___f_5006_, v___f_5007_, v_a_5002_, v_b_5003_);
return v___x_5008_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4___boxed(lean_object* v_s_5009_, lean_object* v_inst_5010_, lean_object* v_R_5011_, lean_object* v_a_5012_, lean_object* v_b_5013_, lean_object* v_c_5014_){
_start:
{
uint8_t v_b_boxed_5015_; uint8_t v_res_5016_; lean_object* v_r_5017_; 
v_b_boxed_5015_ = lean_unbox(v_b_5013_);
v_res_5016_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_spec__2_spec__4(v_s_5009_, v_inst_5010_, v_R_5011_, v_a_5012_, v_b_boxed_5015_, v_c_5014_);
lean_dec_ref(v_s_5009_);
v_r_5017_ = lean_box(v_res_5016_);
return v_r_5017_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354_(){
_start:
{
lean_object* v___x_5023_; lean_object* v___x_5024_; lean_object* v___x_5025_; 
v___x_5023_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1___closed__0_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354_));
v___x_5024_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___boxed), 6, 0);
v___x_5025_ = l_Lean_CodeAction_insertBuiltin(v___x_5023_, v___x_5024_);
return v___x_5025_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354____boxed(lean_object* v_a_5026_){
_start:
{
lean_object* v_res_5027_; 
v_res_5027_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354_();
return v_res_5027_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__2(void){
_start:
{
lean_object* v___x_5033_; lean_object* v___x_5034_; 
v___x_5033_ = ((lean_object*)(l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__1));
v___x_5034_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_5033_);
return v___x_5034_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__3(void){
_start:
{
lean_object* v___x_5035_; lean_object* v___x_5036_; lean_object* v___x_5037_; lean_object* v___x_5038_; 
v___x_5035_ = lean_unsigned_to_nat(0u);
v___x_5036_ = lean_obj_once(&l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__2, &l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__2_once, _init_l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__2);
v___x_5037_ = ((lean_object*)(l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__1));
v___x_5038_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_5038_, 0, v___x_5037_);
lean_ctor_set(v___x_5038_, 1, v___x_5036_);
lean_ctor_set(v___x_5038_, 2, v___x_5035_);
lean_ctor_set(v___x_5038_, 3, v___x_5035_);
return v___x_5038_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0(lean_object* v_s_5039_){
_start:
{
lean_object* v___x_5040_; uint8_t v___x_5041_; uint8_t v___x_5042_; 
v___x_5040_ = lean_obj_once(&l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__3, &l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__3_once, _init_l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___closed__3);
v___x_5041_ = 0;
v___x_5042_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__9_spec__21___redArg(v_s_5039_, v___x_5040_, v___x_5041_);
return v___x_5042_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0___boxed(lean_object* v_s_5043_){
_start:
{
uint8_t v_res_5044_; lean_object* v_r_5045_; 
v_res_5044_ = l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0(v_s_5043_);
lean_dec_ref(v_s_5043_);
v_r_5045_ = lean_box(v_res_5044_);
return v_r_5045_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___redArg(uint8_t v_foundPanic_5046_, lean_object* v_as_x27_5047_, uint8_t v_b_5048_){
_start:
{
if (lean_obj_tag(v_as_x27_5047_) == 0)
{
lean_object* v___x_5050_; lean_object* v___x_5051_; 
v___x_5050_ = lean_box(v_b_5048_);
v___x_5051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5051_, 0, v___x_5050_);
return v___x_5051_;
}
else
{
lean_object* v_head_5052_; uint8_t v_isSilent_5053_; 
v_head_5052_ = lean_ctor_get(v_as_x27_5047_, 0);
v_isSilent_5053_ = lean_ctor_get_uint8(v_head_5052_, sizeof(void*)*5 + 2);
if (v_isSilent_5053_ == 0)
{
lean_object* v_tail_5054_; lean_object* v_data_5055_; lean_object* v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; uint8_t v___x_5060_; 
v_tail_5054_ = lean_ctor_get(v_as_x27_5047_, 1);
v_data_5055_ = lean_ctor_get(v_head_5052_, 4);
lean_inc(v_data_5055_);
v___x_5056_ = l_Lean_MessageData_toString(v_data_5055_);
v___x_5057_ = lean_unsigned_to_nat(0u);
v___x_5058_ = lean_string_utf8_byte_size(v___x_5056_);
v___x_5059_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5059_, 0, v___x_5056_);
lean_ctor_set(v___x_5059_, 1, v___x_5057_);
lean_ctor_set(v___x_5059_, 2, v___x_5058_);
v___x_5060_ = l_String_Slice_contains___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__0(v___x_5059_);
lean_dec_ref_known(v___x_5059_, 3);
if (v___x_5060_ == 0)
{
v_as_x27_5047_ = v_tail_5054_;
goto _start;
}
else
{
lean_object* v___x_5062_; lean_object* v___x_5063_; 
v___x_5062_ = lean_box(v_foundPanic_5046_);
v___x_5063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5063_, 0, v___x_5062_);
return v___x_5063_;
}
}
else
{
lean_object* v_tail_5064_; 
v_tail_5064_ = lean_ctor_get(v_as_x27_5047_, 1);
v_as_x27_5047_ = v_tail_5064_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___redArg___boxed(lean_object* v_foundPanic_5066_, lean_object* v_as_x27_5067_, lean_object* v_b_5068_, lean_object* v___y_5069_){
_start:
{
uint8_t v_foundPanic_boxed_5070_; uint8_t v_b_boxed_5071_; lean_object* v_res_5072_; 
v_foundPanic_boxed_5070_ = lean_unbox(v_foundPanic_5066_);
v_b_boxed_5071_ = lean_unbox(v_b_5068_);
v_res_5072_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___redArg(v_foundPanic_boxed_5070_, v_as_x27_5067_, v_b_boxed_5071_);
lean_dec(v_as_x27_5067_);
return v_res_5072_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2_spec__2(lean_object* v_msgData_5073_, uint8_t v_severity_5074_, uint8_t v_isSilent_5075_, lean_object* v___y_5076_, lean_object* v___y_5077_){
_start:
{
lean_object* v___x_5079_; 
v___x_5079_ = l_Lean_Elab_Command_getRef___redArg(v___y_5076_);
if (lean_obj_tag(v___x_5079_) == 0)
{
lean_object* v_a_5080_; lean_object* v___x_5081_; 
v_a_5080_ = lean_ctor_get(v___x_5079_, 0);
lean_inc(v_a_5080_);
lean_dec_ref_known(v___x_5079_, 1);
v___x_5081_ = l_Lean_logAt___at___00Lean_logErrorAt___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_spec__2_spec__2(v_a_5080_, v_msgData_5073_, v_severity_5074_, v_isSilent_5075_, v___y_5076_, v___y_5077_);
lean_dec(v_a_5080_);
return v___x_5081_;
}
else
{
lean_object* v_a_5082_; lean_object* v___x_5084_; uint8_t v_isShared_5085_; uint8_t v_isSharedCheck_5089_; 
lean_dec_ref(v_msgData_5073_);
v_a_5082_ = lean_ctor_get(v___x_5079_, 0);
v_isSharedCheck_5089_ = !lean_is_exclusive(v___x_5079_);
if (v_isSharedCheck_5089_ == 0)
{
v___x_5084_ = v___x_5079_;
v_isShared_5085_ = v_isSharedCheck_5089_;
goto v_resetjp_5083_;
}
else
{
lean_inc(v_a_5082_);
lean_dec(v___x_5079_);
v___x_5084_ = lean_box(0);
v_isShared_5085_ = v_isSharedCheck_5089_;
goto v_resetjp_5083_;
}
v_resetjp_5083_:
{
lean_object* v___x_5087_; 
if (v_isShared_5085_ == 0)
{
v___x_5087_ = v___x_5084_;
goto v_reusejp_5086_;
}
else
{
lean_object* v_reuseFailAlloc_5088_; 
v_reuseFailAlloc_5088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5088_, 0, v_a_5082_);
v___x_5087_ = v_reuseFailAlloc_5088_;
goto v_reusejp_5086_;
}
v_reusejp_5086_:
{
return v___x_5087_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2_spec__2___boxed(lean_object* v_msgData_5090_, lean_object* v_severity_5091_, lean_object* v_isSilent_5092_, lean_object* v___y_5093_, lean_object* v___y_5094_, lean_object* v___y_5095_){
_start:
{
uint8_t v_severity_boxed_5096_; uint8_t v_isSilent_boxed_5097_; lean_object* v_res_5098_; 
v_severity_boxed_5096_ = lean_unbox(v_severity_5091_);
v_isSilent_boxed_5097_ = lean_unbox(v_isSilent_5092_);
v_res_5098_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2_spec__2(v_msgData_5090_, v_severity_boxed_5096_, v_isSilent_boxed_5097_, v___y_5093_, v___y_5094_);
lean_dec(v___y_5094_);
lean_dec_ref(v___y_5093_);
return v_res_5098_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2(lean_object* v_msgData_5099_, lean_object* v___y_5100_, lean_object* v___y_5101_){
_start:
{
uint8_t v___x_5103_; uint8_t v___x_5104_; lean_object* v___x_5105_; 
v___x_5103_ = 2;
v___x_5104_ = 0;
v___x_5105_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2_spec__2(v_msgData_5099_, v___x_5103_, v___x_5104_, v___y_5100_, v___y_5101_);
return v___x_5105_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2___boxed(lean_object* v_msgData_5106_, lean_object* v___y_5107_, lean_object* v___y_5108_, lean_object* v___y_5109_){
_start:
{
lean_object* v_res_5110_; 
v_res_5110_ = l_Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2(v_msgData_5106_, v___y_5107_, v___y_5108_);
lean_dec(v___y_5108_);
lean_dec_ref(v___y_5107_);
return v_res_5110_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__4(void){
_start:
{
lean_object* v___x_5118_; lean_object* v___x_5119_; 
v___x_5118_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__3));
v___x_5119_ = l_Lean_MessageData_ofFormat(v___x_5118_);
return v___x_5119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic(lean_object* v_x_5120_, lean_object* v_a_5121_, lean_object* v_a_5122_){
_start:
{
lean_object* v___x_5124_; uint8_t v_foundPanic_5125_; 
v___x_5124_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__1));
lean_inc(v_x_5120_);
v_foundPanic_5125_ = l_Lean_Syntax_isOfKind(v_x_5120_, v___x_5124_);
if (v_foundPanic_5125_ == 0)
{
lean_object* v___x_5126_; 
lean_dec(v_x_5120_);
v___x_5126_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_GuardMsgs_parseGuardMsgsFilterAction_spec__0___redArg();
return v___x_5126_;
}
else
{
lean_object* v___x_5127_; lean_object* v___x_5128_; lean_object* v___x_5129_; 
v___x_5127_ = lean_unsigned_to_nat(2u);
v___x_5128_ = l_Lean_Syntax_getArg(v_x_5120_, v___x_5127_);
lean_dec(v_x_5120_);
v___x_5129_ = l_Lean_Elab_Tactic_GuardMsgs_runAndCollectMessages(v___x_5128_, v_a_5121_, v_a_5122_);
if (lean_obj_tag(v___x_5129_) == 0)
{
lean_object* v_a_5130_; uint8_t v___x_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; lean_object* v_a_5134_; lean_object* v___x_5136_; uint8_t v_isShared_5137_; uint8_t v_isSharedCheck_5190_; 
v_a_5130_ = lean_ctor_get(v___x_5129_, 0);
lean_inc(v_a_5130_);
lean_dec_ref_known(v___x_5129_, 1);
v___x_5131_ = 0;
v___x_5132_ = l_Lean_MessageLog_toList(v_a_5130_);
v___x_5133_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___redArg(v_foundPanic_5125_, v___x_5132_, v___x_5131_);
lean_dec(v___x_5132_);
v_a_5134_ = lean_ctor_get(v___x_5133_, 0);
v_isSharedCheck_5190_ = !lean_is_exclusive(v___x_5133_);
if (v_isSharedCheck_5190_ == 0)
{
v___x_5136_ = v___x_5133_;
v_isShared_5137_ = v_isSharedCheck_5190_;
goto v_resetjp_5135_;
}
else
{
lean_inc(v_a_5134_);
lean_dec(v___x_5133_);
v___x_5136_ = lean_box(0);
v_isShared_5137_ = v_isSharedCheck_5190_;
goto v_resetjp_5135_;
}
v_resetjp_5135_:
{
uint8_t v___x_5138_; 
v___x_5138_ = lean_unbox(v_a_5134_);
lean_dec(v_a_5134_);
if (v___x_5138_ == 0)
{
lean_object* v___x_5139_; lean_object* v_env_5140_; lean_object* v_scopes_5141_; lean_object* v_usedQuotCtxts_5142_; lean_object* v_nextMacroScope_5143_; lean_object* v_maxRecDepth_5144_; lean_object* v_ngen_5145_; lean_object* v_auxDeclNGen_5146_; lean_object* v_infoState_5147_; lean_object* v_traceState_5148_; lean_object* v_snapshotTasks_5149_; lean_object* v_prevLinterStates_5150_; lean_object* v_codeQualityEntryTasks_5151_; lean_object* v___x_5153_; uint8_t v_isShared_5154_; uint8_t v_isSharedCheck_5161_; 
lean_del_object(v___x_5136_);
v___x_5139_ = lean_st_ref_take(v_a_5122_);
v_env_5140_ = lean_ctor_get(v___x_5139_, 0);
v_scopes_5141_ = lean_ctor_get(v___x_5139_, 2);
v_usedQuotCtxts_5142_ = lean_ctor_get(v___x_5139_, 3);
v_nextMacroScope_5143_ = lean_ctor_get(v___x_5139_, 4);
v_maxRecDepth_5144_ = lean_ctor_get(v___x_5139_, 5);
v_ngen_5145_ = lean_ctor_get(v___x_5139_, 6);
v_auxDeclNGen_5146_ = lean_ctor_get(v___x_5139_, 7);
v_infoState_5147_ = lean_ctor_get(v___x_5139_, 8);
v_traceState_5148_ = lean_ctor_get(v___x_5139_, 9);
v_snapshotTasks_5149_ = lean_ctor_get(v___x_5139_, 10);
v_prevLinterStates_5150_ = lean_ctor_get(v___x_5139_, 11);
v_codeQualityEntryTasks_5151_ = lean_ctor_get(v___x_5139_, 12);
v_isSharedCheck_5161_ = !lean_is_exclusive(v___x_5139_);
if (v_isSharedCheck_5161_ == 0)
{
lean_object* v_unused_5162_; 
v_unused_5162_ = lean_ctor_get(v___x_5139_, 1);
lean_dec(v_unused_5162_);
v___x_5153_ = v___x_5139_;
v_isShared_5154_ = v_isSharedCheck_5161_;
goto v_resetjp_5152_;
}
else
{
lean_inc(v_codeQualityEntryTasks_5151_);
lean_inc(v_prevLinterStates_5150_);
lean_inc(v_snapshotTasks_5149_);
lean_inc(v_traceState_5148_);
lean_inc(v_infoState_5147_);
lean_inc(v_auxDeclNGen_5146_);
lean_inc(v_ngen_5145_);
lean_inc(v_maxRecDepth_5144_);
lean_inc(v_nextMacroScope_5143_);
lean_inc(v_usedQuotCtxts_5142_);
lean_inc(v_scopes_5141_);
lean_inc(v_env_5140_);
lean_dec(v___x_5139_);
v___x_5153_ = lean_box(0);
v_isShared_5154_ = v_isSharedCheck_5161_;
goto v_resetjp_5152_;
}
v_resetjp_5152_:
{
lean_object* v___x_5156_; 
if (v_isShared_5154_ == 0)
{
lean_ctor_set(v___x_5153_, 1, v_a_5130_);
v___x_5156_ = v___x_5153_;
goto v_reusejp_5155_;
}
else
{
lean_object* v_reuseFailAlloc_5160_; 
v_reuseFailAlloc_5160_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_5160_, 0, v_env_5140_);
lean_ctor_set(v_reuseFailAlloc_5160_, 1, v_a_5130_);
lean_ctor_set(v_reuseFailAlloc_5160_, 2, v_scopes_5141_);
lean_ctor_set(v_reuseFailAlloc_5160_, 3, v_usedQuotCtxts_5142_);
lean_ctor_set(v_reuseFailAlloc_5160_, 4, v_nextMacroScope_5143_);
lean_ctor_set(v_reuseFailAlloc_5160_, 5, v_maxRecDepth_5144_);
lean_ctor_set(v_reuseFailAlloc_5160_, 6, v_ngen_5145_);
lean_ctor_set(v_reuseFailAlloc_5160_, 7, v_auxDeclNGen_5146_);
lean_ctor_set(v_reuseFailAlloc_5160_, 8, v_infoState_5147_);
lean_ctor_set(v_reuseFailAlloc_5160_, 9, v_traceState_5148_);
lean_ctor_set(v_reuseFailAlloc_5160_, 10, v_snapshotTasks_5149_);
lean_ctor_set(v_reuseFailAlloc_5160_, 11, v_prevLinterStates_5150_);
lean_ctor_set(v_reuseFailAlloc_5160_, 12, v_codeQualityEntryTasks_5151_);
v___x_5156_ = v_reuseFailAlloc_5160_;
goto v_reusejp_5155_;
}
v_reusejp_5155_:
{
lean_object* v___x_5157_; lean_object* v___x_5158_; lean_object* v___x_5159_; 
v___x_5157_ = lean_st_ref_put(v_a_5122_, v___x_5156_);
v___x_5158_ = lean_obj_once(&l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__4, &l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__4_once, _init_l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__4);
v___x_5159_ = l_Lean_logError___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__2(v___x_5158_, v_a_5121_, v_a_5122_);
return v___x_5159_;
}
}
}
else
{
lean_object* v___x_5163_; lean_object* v_env_5164_; lean_object* v_scopes_5165_; lean_object* v_usedQuotCtxts_5166_; lean_object* v_nextMacroScope_5167_; lean_object* v_maxRecDepth_5168_; lean_object* v_ngen_5169_; lean_object* v_auxDeclNGen_5170_; lean_object* v_infoState_5171_; lean_object* v_traceState_5172_; lean_object* v_snapshotTasks_5173_; lean_object* v_prevLinterStates_5174_; lean_object* v_codeQualityEntryTasks_5175_; lean_object* v___x_5177_; uint8_t v_isShared_5178_; uint8_t v_isSharedCheck_5188_; 
lean_dec(v_a_5130_);
v___x_5163_ = lean_st_ref_take(v_a_5122_);
v_env_5164_ = lean_ctor_get(v___x_5163_, 0);
v_scopes_5165_ = lean_ctor_get(v___x_5163_, 2);
v_usedQuotCtxts_5166_ = lean_ctor_get(v___x_5163_, 3);
v_nextMacroScope_5167_ = lean_ctor_get(v___x_5163_, 4);
v_maxRecDepth_5168_ = lean_ctor_get(v___x_5163_, 5);
v_ngen_5169_ = lean_ctor_get(v___x_5163_, 6);
v_auxDeclNGen_5170_ = lean_ctor_get(v___x_5163_, 7);
v_infoState_5171_ = lean_ctor_get(v___x_5163_, 8);
v_traceState_5172_ = lean_ctor_get(v___x_5163_, 9);
v_snapshotTasks_5173_ = lean_ctor_get(v___x_5163_, 10);
v_prevLinterStates_5174_ = lean_ctor_get(v___x_5163_, 11);
v_codeQualityEntryTasks_5175_ = lean_ctor_get(v___x_5163_, 12);
v_isSharedCheck_5188_ = !lean_is_exclusive(v___x_5163_);
if (v_isSharedCheck_5188_ == 0)
{
lean_object* v_unused_5189_; 
v_unused_5189_ = lean_ctor_get(v___x_5163_, 1);
lean_dec(v_unused_5189_);
v___x_5177_ = v___x_5163_;
v_isShared_5178_ = v_isSharedCheck_5188_;
goto v_resetjp_5176_;
}
else
{
lean_inc(v_codeQualityEntryTasks_5175_);
lean_inc(v_prevLinterStates_5174_);
lean_inc(v_snapshotTasks_5173_);
lean_inc(v_traceState_5172_);
lean_inc(v_infoState_5171_);
lean_inc(v_auxDeclNGen_5170_);
lean_inc(v_ngen_5169_);
lean_inc(v_maxRecDepth_5168_);
lean_inc(v_nextMacroScope_5167_);
lean_inc(v_usedQuotCtxts_5166_);
lean_inc(v_scopes_5165_);
lean_inc(v_env_5164_);
lean_dec(v___x_5163_);
v___x_5177_ = lean_box(0);
v_isShared_5178_ = v_isSharedCheck_5188_;
goto v_resetjp_5176_;
}
v_resetjp_5176_:
{
lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5182_; 
v___x_5179_ = lean_box(0);
v___x_5180_ = l_Lean_MessageLog_empty;
if (v_isShared_5178_ == 0)
{
lean_ctor_set(v___x_5177_, 1, v___x_5180_);
v___x_5182_ = v___x_5177_;
goto v_reusejp_5181_;
}
else
{
lean_object* v_reuseFailAlloc_5187_; 
v_reuseFailAlloc_5187_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_5187_, 0, v_env_5164_);
lean_ctor_set(v_reuseFailAlloc_5187_, 1, v___x_5180_);
lean_ctor_set(v_reuseFailAlloc_5187_, 2, v_scopes_5165_);
lean_ctor_set(v_reuseFailAlloc_5187_, 3, v_usedQuotCtxts_5166_);
lean_ctor_set(v_reuseFailAlloc_5187_, 4, v_nextMacroScope_5167_);
lean_ctor_set(v_reuseFailAlloc_5187_, 5, v_maxRecDepth_5168_);
lean_ctor_set(v_reuseFailAlloc_5187_, 6, v_ngen_5169_);
lean_ctor_set(v_reuseFailAlloc_5187_, 7, v_auxDeclNGen_5170_);
lean_ctor_set(v_reuseFailAlloc_5187_, 8, v_infoState_5171_);
lean_ctor_set(v_reuseFailAlloc_5187_, 9, v_traceState_5172_);
lean_ctor_set(v_reuseFailAlloc_5187_, 10, v_snapshotTasks_5173_);
lean_ctor_set(v_reuseFailAlloc_5187_, 11, v_prevLinterStates_5174_);
lean_ctor_set(v_reuseFailAlloc_5187_, 12, v_codeQualityEntryTasks_5175_);
v___x_5182_ = v_reuseFailAlloc_5187_;
goto v_reusejp_5181_;
}
v_reusejp_5181_:
{
lean_object* v___x_5183_; lean_object* v___x_5185_; 
v___x_5183_ = lean_st_ref_put(v_a_5122_, v___x_5182_);
if (v_isShared_5137_ == 0)
{
lean_ctor_set(v___x_5136_, 0, v___x_5179_);
v___x_5185_ = v___x_5136_;
goto v_reusejp_5184_;
}
else
{
lean_object* v_reuseFailAlloc_5186_; 
v_reuseFailAlloc_5186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5186_, 0, v___x_5179_);
v___x_5185_ = v_reuseFailAlloc_5186_;
goto v_reusejp_5184_;
}
v_reusejp_5184_:
{
return v___x_5185_;
}
}
}
}
}
}
else
{
lean_object* v_a_5191_; lean_object* v___x_5193_; uint8_t v_isShared_5194_; uint8_t v_isSharedCheck_5198_; 
v_a_5191_ = lean_ctor_get(v___x_5129_, 0);
v_isSharedCheck_5198_ = !lean_is_exclusive(v___x_5129_);
if (v_isSharedCheck_5198_ == 0)
{
v___x_5193_ = v___x_5129_;
v_isShared_5194_ = v_isSharedCheck_5198_;
goto v_resetjp_5192_;
}
else
{
lean_inc(v_a_5191_);
lean_dec(v___x_5129_);
v___x_5193_ = lean_box(0);
v_isShared_5194_ = v_isSharedCheck_5198_;
goto v_resetjp_5192_;
}
v_resetjp_5192_:
{
lean_object* v___x_5196_; 
if (v_isShared_5194_ == 0)
{
v___x_5196_ = v___x_5193_;
goto v_reusejp_5195_;
}
else
{
lean_object* v_reuseFailAlloc_5197_; 
v_reuseFailAlloc_5197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5197_, 0, v_a_5191_);
v___x_5196_ = v_reuseFailAlloc_5197_;
goto v_reusejp_5195_;
}
v_reusejp_5195_:
{
return v___x_5196_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___boxed(lean_object* v_x_5199_, lean_object* v_a_5200_, lean_object* v_a_5201_, lean_object* v_a_5202_){
_start:
{
lean_object* v_res_5203_; 
v_res_5203_ = l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic(v_x_5199_, v_a_5200_, v_a_5201_);
lean_dec(v_a_5201_);
lean_dec_ref(v_a_5200_);
return v_res_5203_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1(uint8_t v_foundPanic_5204_, lean_object* v_as_5205_, lean_object* v_as_x27_5206_, uint8_t v_b_5207_, lean_object* v_a_5208_, lean_object* v___y_5209_, lean_object* v___y_5210_){
_start:
{
lean_object* v___x_5212_; 
v___x_5212_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___redArg(v_foundPanic_5204_, v_as_x27_5206_, v_b_5207_);
return v___x_5212_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1___boxed(lean_object* v_foundPanic_5213_, lean_object* v_as_5214_, lean_object* v_as_x27_5215_, lean_object* v_b_5216_, lean_object* v_a_5217_, lean_object* v___y_5218_, lean_object* v___y_5219_, lean_object* v___y_5220_){
_start:
{
uint8_t v_foundPanic_boxed_5221_; uint8_t v_b_boxed_5222_; lean_object* v_res_5223_; 
v_foundPanic_boxed_5221_ = lean_unbox(v_foundPanic_5213_);
v_b_boxed_5222_ = lean_unbox(v_b_5216_);
v_res_5223_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_GuardMsgs_elabGuardPanic_spec__1(v_foundPanic_boxed_5221_, v_as_5214_, v_as_x27_5215_, v_b_boxed_5222_, v_a_5217_, v___y_5218_, v___y_5219_);
lean_dec(v___y_5219_);
lean_dec_ref(v___y_5218_);
lean_dec(v_as_x27_5215_);
lean_dec(v_as_5214_);
return v_res_5223_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1(){
_start:
{
lean_object* v___x_5232_; lean_object* v___x_5233_; lean_object* v___x_5234_; lean_object* v___x_5235_; lean_object* v___x_5236_; 
v___x_5232_ = l_Lean_Elab_Command_commandElabAttribute;
v___x_5233_ = ((lean_object*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___closed__1));
v___x_5234_ = ((lean_object*)(l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___closed__1));
v___x_5235_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___boxed), 4, 0);
v___x_5236_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_5232_, v___x_5233_, v___x_5234_, v___x_5235_);
return v___x_5236_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1___boxed(lean_object* v_a_5237_){
_start:
{
lean_object* v_res_5238_; 
v_res_5238_ = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1();
return v_res_5238_;
}
}
lean_object* runtime_initialize_Lean_Elab_Notation(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_CodeActions_Attr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_GuardMsgs(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_CodeActions_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_GuardMsgs_0__Lean_initFn_00___x40_Lean_Elab_GuardMsgs_2868335979____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_guard__msgs_diff = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_guard__msgs_diff);
lean_dec_ref(res);
res = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardMsgs_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction___regBuiltin_Lean_Elab_Tactic_GuardMsgs_guardMsgsCodeAction_declare__1_00___x40_Lean_Elab_GuardMsgs_1904941021____hygCtx___hyg_354_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_GuardMsgs_0__Lean_Elab_Tactic_GuardMsgs_elabGuardPanic___regBuiltin_Lean_Elab_Tactic_GuardMsgs_elabGuardPanic__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_GuardMsgs(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Notation(uint8_t builtin);
lean_object* initialize_Lean_Server_CodeActions_Attr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_GuardMsgs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_CodeActions_Attr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_GuardMsgs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_GuardMsgs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_GuardMsgs(builtin);
}
#ifdef __cplusplus
}
#endif
