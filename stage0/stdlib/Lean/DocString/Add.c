// Lean compiler output
// Module: Lean.DocString.Add
// Imports: import Lean.Elab.DocString public import Lean.DocString.DeferredCheck public import Lean.DocString.Types import Lean.DocString.Parser public import Lean.Elab.Term.TermElabM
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
typedef struct lean_struct_o_o_o_usize_o { lean_object* f0; lean_object* f1; lean_object* f2; size_t f3; lean_object* f4; } lean_struct_o_o_o_usize_o;
typedef struct lean_struct_o_o_o_u8_u8_u8_o_o { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; uint8_t f4; uint8_t f5; lean_object* f6; lean_object* f7; } lean_struct_o_o_o_u8_u8_u8_o_o;
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_warningAsError;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lean_Doc_deferredCheckExt;
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_pp_macroStack;
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
lean_object* l_Lean_indentD(lean_object*);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Doc_Parser_BlockCtxt_forDocString(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_mkParserState(lean_object*);
lean_object* l_Lean_Parser_ParserState_setPos(lean_object*, lean_object*);
lean_object* l_Lean_Doc_Parser_documentFn(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_getTokenTable(lean_object*);
lean_object* l_Lean_Parser_ParserFn_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_allErrors(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Doc_Parser_locateError(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_Error_toString(lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_elabModSnippet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_DocM_execForModule___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getMainVersoModuleDocs(lean_object*);
lean_object* l_Lean_VersoModuleDocs_terminalNesting(lean_object*);
lean_object* l_Lean_TSyntax_getVersoBlocks(lean_object*);
lean_object* l_Lean_getMainModuleDoc(lean_object*);
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Elab_getBetterRef(lean_object*, lean_object*);
lean_struct_o_o_o_usize_o l_Lean_getMainVersoModuleDocs___unboxed(lean_object*);
lean_object* l_Lean_addVersoModuleDocSnippet(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
extern lean_object* l_Lean_versoDocStringExt;
lean_object* l_Lean_MapDeclarationExtension_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_TSyntax_getDocString(lean_object*);
lean_object* l_Lean_rewriteManualLinksCore(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo_x3f(lean_object*);
lean_object* l_Lean_SourceInfo_getPos_x3f(lean_object*, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lean_docStringExt;
lean_object* l_String_removeLeadingSpaces(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_FileMap_ofString(lean_object*);
lean_object* l_Lean_Core_getAndEmptyMessageLog___redArg(lean_object*);
lean_object* l_Lean_Core_setMessageLog___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Doc_elabBlocks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Doc_DocM_exec___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageLog_toArray(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_getDocStringText___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_logErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_logError___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_instMonadEIO___aux__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_setEnv___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
extern lean_object* l_Lean_Doc_parseFailureKind;
lean_object* l_Lean_Syntax_getAtomVal(lean_object*);
uint8_t l_Lean_isVersoDocComment(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_findInternalDocString_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_removeBuiltinDocString(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0_value;
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_document_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_document_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_parseFailure_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_parseFailure_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_stx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_stx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_VersoDocstringView_of___boxed(lean_object*);
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "The "};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__0 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1;
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = " of this documentation comment has no source location, so it cannot be parsed."};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__2 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__2_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation(lean_object*);
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "closing delimiter"};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__0 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__0_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2;
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "content"};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__3 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__3_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5;
static const lean_string_object l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "opening delimiter"};
static const lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__6 = (const lean_object*)&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__6_value;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7;
static lean_once_cell_t l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___boxed(lean_object*);
static const lean_string_object l_Lean_docStringRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "This documentation comment has an unexpected structure, so it cannot be parsed."};
static const lean_object* l_Lean_docStringRange___closed__0 = (const lean_object*)&l_Lean_docStringRange___closed__0_value;
static lean_once_cell_t l_Lean_docStringRange___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_docStringRange___closed__1;
static lean_once_cell_t l_Lean_docStringRange___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_docStringRange___closed__2;
LEAN_EXPORT lean_object* l_Lean_docStringRange(lean_object*);
LEAN_EXPORT lean_object* l_Lean_docStringRange___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseVersoDocStringAt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseVersoDocStringAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseVersoDocString(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseVersoDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_reportVersoParseFailure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_reportVersoParseFailure___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_versoDocStringOfText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_versoDocStringOfText___closed__0 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__0_value;
static const lean_ctor_object l_Lean_versoDocStringOfText___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_versoDocStringOfText___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_versoDocStringOfText___closed__1 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__1_value;
static const lean_closure_object l_Lean_versoDocStringOfText___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_Parser_documentFn, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_versoDocStringOfText___closed__1_value)} };
static const lean_object* l_Lean_versoDocStringOfText___closed__2 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__2_value;
static const lean_array_object l_Lean_versoDocStringOfText___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_versoDocStringOfText___closed__3 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__3_value;
static const lean_ctor_object l_Lean_versoDocStringOfText___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_versoDocStringOfText___closed__3_value),((lean_object*)&l_Lean_versoDocStringOfText___closed__3_value)}};
static const lean_object* l_Lean_versoDocStringOfText___closed__4 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__4_value;
static const lean_ctor_object l_Lean_versoDocStringOfText___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_versoDocStringOfText___closed__4_value),((lean_object*)&l_Lean_versoDocStringOfText___closed__3_value)}};
static const lean_object* l_Lean_versoDocStringOfText___closed__5 = (const lean_object*)&l_Lean_versoDocStringOfText___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_versoDocStringOfText(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoDocStringOfText___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_versoDocString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_versoDocString___closed__0 = (const lean_object*)&l_Lean_versoDocString___closed__0_value;
static const lean_string_object l_Lean_versoDocString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_versoDocString___closed__1 = (const lean_object*)&l_Lean_versoDocString___closed__1_value;
static const lean_string_object l_Lean_versoDocString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_versoDocString___closed__2 = (const lean_object*)&l_Lean_versoDocString___closed__2_value;
static const lean_string_object l_Lean_versoDocString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "versoCommentBody"};
static const lean_object* l_Lean_versoDocString___closed__3 = (const lean_object*)&l_Lean_versoDocString___closed__3_value;
static const lean_ctor_object l_Lean_versoDocString___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_versoDocString___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_versoDocString___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_versoDocString___closed__4_value_aux_0),((lean_object*)&l_Lean_versoDocString___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_versoDocString___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_versoDocString___closed__4_value_aux_1),((lean_object*)&l_Lean_versoDocString___closed__2_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_versoDocString___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_versoDocString___closed__4_value_aux_2),((lean_object*)&l_Lean_versoDocString___closed__3_value),LEAN_SCALAR_PTR_LITERAL(13, 150, 193, 173, 39, 149, 4, 235)}};
static const lean_object* l_Lean_versoDocString___closed__4 = (const lean_object*)&l_Lean_versoDocString___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_versoDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoModDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoModDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_versoDocStringFromString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_versoDocStringFromString___closed__0 = (const lean_object*)&l_Lean_versoDocStringFromString___closed__0_value;
static const lean_string_object l_Lean_versoDocStringFromString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_versoDocStringFromString___closed__1 = (const lean_object*)&l_Lean_versoDocStringFromString___closed__1_value;
static const lean_ctor_object l_Lean_versoDocStringFromString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_versoDocStringFromString___closed__1_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_versoDocStringFromString___closed__2 = (const lean_object*)&l_Lean_versoDocStringFromString___closed__2_value;
static const lean_ctor_object l_Lean_versoDocStringFromString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_versoDocStringFromString___closed__2_value),((lean_object*)&l_Lean_versoDocStringFromString___closed__0_value)}};
static const lean_object* l_Lean_versoDocStringFromString___closed__3 = (const lean_object*)&l_Lean_versoDocStringFromString___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_versoDocStringFromString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_versoDocStringFromString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__4(lean_object*, lean_object*);
static const lean_string_object l_Lean_addMarkdownDocString___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "invalid doc string, declaration `"};
static const lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___closed__0 = (const lean_object*)&l_Lean_addMarkdownDocString___redArg___lam__5___closed__0_value;
static lean_once_cell_t l_Lean_addMarkdownDocString___redArg___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___closed__1;
static const lean_string_object l_Lean_addMarkdownDocString___redArg___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` is in an imported module"};
static const lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___closed__2 = (const lean_object*)&l_Lean_addMarkdownDocString___redArg___lam__5___closed__2_value;
static lean_once_cell_t l_Lean_addMarkdownDocString___redArg___lam__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___closed__3;
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__0_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__1_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__2 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__2_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__3 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__3_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__4 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__4_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__5 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__5_value;
static const lean_closure_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__6 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__6_value;
static const lean_ctor_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__1_value)}};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__7 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__7_value;
static const lean_ctor_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__7_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__2_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__3_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__4_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__5_value)}};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__8 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__8_value;
static const lean_ctor_object l_Lean_addVersoDocStringCore___redArg___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__8_value),((lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__6_value)}};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___closed__9 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__2___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__3(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_addVersoDocStringCore___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "invalid doc string, declaration '"};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__4___closed__0 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__4___closed__0_value;
static const lean_string_object l_Lean_addVersoDocStringCore___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "' is in an imported module"};
static const lean_object* l_Lean_addVersoDocStringCore___redArg___lam__4___closed__1 = (const lean_object*)&l_Lean_addVersoDocStringCore___redArg___lam__4___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__4(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Error adding module docs: "};
static const lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 93, .m_capacity = 93, .m_length = 92, .m_data = "Can't add Verso-format module docs because there is already Markdown-format content present."};
static const lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__0_value;
static lean_once_cell_t l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1;
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0;
static const lean_string_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "while expanding"};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__1 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__1_value;
static const lean_ctor_object l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__1_value)}};
static const lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__2 = (const lean_object*)&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__2_value;
static lean_once_cell_t l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__3;
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "with resulting expansion"};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__0_value)}};
static const lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0;
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1;
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2;
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__3;
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__4;
static lean_once_cell_t l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringFromString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringFromString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unexpected doc string"};
static const lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__0_value;
static lean_once_cell_t l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1;
static const lean_string_object l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "commentBody"};
static const lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__2 = (const lean_object*)&l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocStringOf(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocStringOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "invalid doc string removal, declaration `"};
static const lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__0 = (const lean_object*)&l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_makeDocStringVerso___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Documentation for `"};
static const lean_object* l_Lean_makeDocStringVerso___closed__0 = (const lean_object*)&l_Lean_makeDocStringVerso___closed__0_value;
static lean_once_cell_t l_Lean_makeDocStringVerso___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_makeDocStringVerso___closed__1;
static const lean_string_object l_Lean_makeDocStringVerso___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "` is already in Verso format"};
static const lean_object* l_Lean_makeDocStringVerso___closed__2 = (const lean_object*)&l_Lean_makeDocStringVerso___closed__2_value;
static lean_once_cell_t l_Lean_makeDocStringVerso___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_makeDocStringVerso___closed__3;
static const lean_string_object l_Lean_makeDocStringVerso___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "No documentation found for `"};
static const lean_object* l_Lean_makeDocStringVerso___closed__4 = (const lean_object*)&l_Lean_makeDocStringVerso___closed__4_value;
static lean_once_cell_t l_Lean_makeDocStringVerso___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_makeDocStringVerso___closed__5;
static const lean_string_object l_Lean_makeDocStringVerso___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_makeDocStringVerso___closed__6 = (const lean_object*)&l_Lean_makeDocStringVerso___closed__6_value;
static lean_once_cell_t l_Lean_makeDocStringVerso___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_makeDocStringVerso___closed__7;
LEAN_EXPORT lean_object* l_Lean_makeDocStringVerso(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_makeDocStringVerso___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocString_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDocString_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addVersoModDocString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__0(lean_object* v_toPure_1_, lean_object* v_____s_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_box(0);
v___x_4_ = lean_apply_2(v_toPure_1_, lean_box(0), v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__1(lean_object* v___x_5_, lean_object* v_toPure_6_, lean_object* v_r_7_){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_8_, 0, v___x_5_);
v___x_9_ = lean_apply_2(v_toPure_6_, lean_box(0), v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__3(lean_object* v___y_10_, lean_object* v_str_11_, lean_object* v_inst_12_, lean_object* v_inst_13_, lean_object* v_inst_14_, lean_object* v_inst_15_, lean_object* v_toBind_16_, lean_object* v___f_17_, lean_object* v___f_18_, lean_object* v_a_19_, lean_object* v_x_20_, lean_object* v___y_21_){
_start:
{
lean_object* v_fst_22_; 
v_fst_22_ = lean_ctor_get(v_a_19_, 0);
lean_inc(v_fst_22_);
if (lean_obj_tag(v___y_10_) == 1)
{
lean_object* v_snd_23_; lean_object* v_start_24_; lean_object* v_stop_25_; lean_object* v___x_27_; uint8_t v_isShared_28_; uint8_t v_isSharedCheck_48_; 
lean_dec(v___f_18_);
v_snd_23_ = lean_ctor_get(v_a_19_, 1);
lean_inc(v_snd_23_);
lean_dec_ref(v_a_19_);
v_start_24_ = lean_ctor_get(v_fst_22_, 0);
v_stop_25_ = lean_ctor_get(v_fst_22_, 1);
v_isSharedCheck_48_ = !lean_is_exclusive(v_fst_22_);
if (v_isSharedCheck_48_ == 0)
{
v___x_27_ = v_fst_22_;
v_isShared_28_ = v_isSharedCheck_48_;
goto v_resetjp_26_;
}
else
{
lean_inc(v_stop_25_);
lean_inc(v_start_24_);
lean_dec(v_fst_22_);
v___x_27_ = lean_box(0);
v_isShared_28_ = v_isSharedCheck_48_;
goto v_resetjp_26_;
}
v_resetjp_26_:
{
lean_object* v_val_29_; lean_object* v___x_31_; uint8_t v_isShared_32_; uint8_t v_isSharedCheck_47_; 
v_val_29_ = lean_ctor_get(v___y_10_, 0);
v_isSharedCheck_47_ = !lean_is_exclusive(v___y_10_);
if (v_isSharedCheck_47_ == 0)
{
v___x_31_ = v___y_10_;
v_isShared_32_ = v_isSharedCheck_47_;
goto v_resetjp_30_;
}
else
{
lean_inc(v_val_29_);
lean_dec(v___y_10_);
v___x_31_ = lean_box(0);
v_isShared_32_ = v_isSharedCheck_47_;
goto v_resetjp_30_;
}
v_resetjp_30_:
{
lean_object* v___x_33_; lean_object* v___x_34_; uint8_t v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_39_; 
v___x_33_ = lean_nat_add(v_val_29_, v_start_24_);
v___x_34_ = lean_nat_add(v_val_29_, v_stop_25_);
lean_dec(v_val_29_);
v___x_35_ = 0;
v___x_36_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_36_, 0, v___x_33_);
lean_ctor_set(v___x_36_, 1, v___x_34_);
lean_ctor_set_uint8(v___x_36_, sizeof(void*)*2, v___x_35_);
v___x_37_ = lean_string_utf8_extract(v_str_11_, v_start_24_, v_stop_25_);
lean_dec(v_stop_25_);
lean_dec(v_start_24_);
if (v_isShared_28_ == 0)
{
lean_ctor_set_tag(v___x_27_, 2);
lean_ctor_set(v___x_27_, 1, v___x_37_);
lean_ctor_set(v___x_27_, 0, v___x_36_);
v___x_39_ = v___x_27_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v___x_36_);
lean_ctor_set(v_reuseFailAlloc_46_, 1, v___x_37_);
v___x_39_ = v_reuseFailAlloc_46_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
lean_object* v___x_41_; 
if (v_isShared_32_ == 0)
{
lean_ctor_set_tag(v___x_31_, 3);
lean_ctor_set(v___x_31_, 0, v_snd_23_);
v___x_41_ = v___x_31_;
goto v_reusejp_40_;
}
else
{
lean_object* v_reuseFailAlloc_45_; 
v_reuseFailAlloc_45_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_45_, 0, v_snd_23_);
v___x_41_ = v_reuseFailAlloc_45_;
goto v_reusejp_40_;
}
v_reusejp_40_:
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_42_ = l_Lean_MessageData_ofFormat(v___x_41_);
v___x_43_ = l_Lean_logErrorAt___redArg(v_inst_12_, v_inst_13_, v_inst_14_, v_inst_15_, v___x_39_, v___x_42_);
v___x_44_ = lean_apply_4(v_toBind_16_, lean_box(0), lean_box(0), v___x_43_, v___f_17_);
return v___x_44_;
}
}
}
}
}
else
{
lean_object* v_snd_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
lean_dec(v_fst_22_);
lean_dec(v___f_17_);
lean_dec(v___y_10_);
v_snd_49_ = lean_ctor_get(v_a_19_, 1);
lean_inc(v_snd_49_);
lean_dec_ref(v_a_19_);
v___x_50_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_50_, 0, v_snd_49_);
v___x_51_ = l_Lean_MessageData_ofFormat(v___x_50_);
v___x_52_ = l_Lean_logError___redArg(v_inst_12_, v_inst_13_, v_inst_14_, v_inst_15_, v___x_51_);
v___x_53_ = lean_apply_4(v_toBind_16_, lean_box(0), lean_box(0), v___x_52_, v___f_18_);
return v___x_53_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__3___boxed(lean_object* v___y_54_, lean_object* v_str_55_, lean_object* v_inst_56_, lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_inst_59_, lean_object* v_toBind_60_, lean_object* v___f_61_, lean_object* v___f_62_, lean_object* v_a_63_, lean_object* v_x_64_, lean_object* v___y_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Lean_validateDocComment___redArg___lam__3(v___y_54_, v_str_55_, v_inst_56_, v_inst_57_, v_inst_58_, v_inst_59_, v_toBind_60_, v___f_61_, v___f_62_, v_a_63_, v_x_64_, v___y_65_);
lean_dec_ref(v_str_55_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___lam__2(lean_object* v_toPure_67_, lean_object* v___y_68_, lean_object* v_str_69_, lean_object* v_inst_70_, lean_object* v_inst_71_, lean_object* v_inst_72_, lean_object* v_inst_73_, lean_object* v_toBind_74_, lean_object* v___f_75_, lean_object* v_____x_76_){
_start:
{
lean_object* v_fst_77_; lean_object* v___x_78_; lean_object* v___f_79_; lean_object* v___f_80_; size_t v_sz_81_; size_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v_fst_77_ = lean_ctor_get(v_____x_76_, 0);
lean_inc(v_fst_77_);
lean_dec_ref(v_____x_76_);
v___x_78_ = lean_box(0);
v___f_79_ = lean_alloc_closure((void*)(l_Lean_validateDocComment___redArg___lam__1), 3, 2);
lean_closure_set(v___f_79_, 0, v___x_78_);
lean_closure_set(v___f_79_, 1, v_toPure_67_);
lean_inc_ref(v___f_79_);
lean_inc(v_toBind_74_);
lean_inc_ref(v_inst_70_);
v___f_80_ = lean_alloc_closure((void*)(l_Lean_validateDocComment___redArg___lam__3___boxed), 12, 9);
lean_closure_set(v___f_80_, 0, v___y_68_);
lean_closure_set(v___f_80_, 1, v_str_69_);
lean_closure_set(v___f_80_, 2, v_inst_70_);
lean_closure_set(v___f_80_, 3, v_inst_71_);
lean_closure_set(v___f_80_, 4, v_inst_72_);
lean_closure_set(v___f_80_, 5, v_inst_73_);
lean_closure_set(v___f_80_, 6, v_toBind_74_);
lean_closure_set(v___f_80_, 7, v___f_79_);
lean_closure_set(v___f_80_, 8, v___f_79_);
v_sz_81_ = lean_array_size(v_fst_77_);
v___x_82_ = ((size_t)0ULL);
v___x_83_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_70_, v_fst_77_, v___f_80_, v_sz_81_, v___x_82_, v___x_78_);
v___x_84_ = lean_apply_4(v_toBind_74_, lean_box(0), lean_box(0), v___x_83_, v___f_75_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg(lean_object* v_inst_85_, lean_object* v_inst_86_, lean_object* v_inst_87_, lean_object* v_inst_88_, lean_object* v_inst_89_, lean_object* v_docstring_90_){
_start:
{
lean_object* v_toApplicative_91_; lean_object* v_toBind_92_; lean_object* v_toPure_93_; lean_object* v_str_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___f_98_; lean_object* v___y_100_; 
v_toApplicative_91_ = lean_ctor_get(v_inst_85_, 0);
v_toBind_92_ = lean_ctor_get(v_inst_85_, 1);
lean_inc(v_toBind_92_);
v_toPure_93_ = lean_ctor_get(v_toApplicative_91_, 1);
lean_inc_n(v_toPure_93_, 2);
v_str_94_ = l_Lean_TSyntax_getDocString(v_docstring_90_);
v___x_95_ = lean_unsigned_to_nat(1u);
v___x_96_ = l_Lean_Syntax_getArg(v_docstring_90_, v___x_95_);
v___x_97_ = l_Lean_Syntax_getHeadInfo_x3f(v___x_96_);
lean_dec(v___x_96_);
v___f_98_ = lean_alloc_closure((void*)(l_Lean_validateDocComment___redArg___lam__0), 2, 1);
lean_closure_set(v___f_98_, 0, v_toPure_93_);
if (lean_obj_tag(v___x_97_) == 0)
{
lean_object* v___x_106_; 
v___x_106_ = lean_box(0);
v___y_100_ = v___x_106_;
goto v___jp_99_;
}
else
{
lean_object* v_val_107_; uint8_t v___x_108_; lean_object* v___x_109_; 
v_val_107_ = lean_ctor_get(v___x_97_, 0);
lean_inc(v_val_107_);
lean_dec_ref_known(v___x_97_, 1);
v___x_108_ = 0;
v___x_109_ = l_Lean_SourceInfo_getPos_x3f(v_val_107_, v___x_108_);
lean_dec(v_val_107_);
v___y_100_ = v___x_109_;
goto v___jp_99_;
}
v___jp_99_:
{
lean_object* v___f_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
lean_inc(v_toBind_92_);
lean_inc_ref(v_str_94_);
v___f_101_ = lean_alloc_closure((void*)(l_Lean_validateDocComment___redArg___lam__2), 10, 9);
lean_closure_set(v___f_101_, 0, v_toPure_93_);
lean_closure_set(v___f_101_, 1, v___y_100_);
lean_closure_set(v___f_101_, 2, v_str_94_);
lean_closure_set(v___f_101_, 3, v_inst_85_);
lean_closure_set(v___f_101_, 4, v_inst_87_);
lean_closure_set(v___f_101_, 5, v_inst_88_);
lean_closure_set(v___f_101_, 6, v_inst_89_);
lean_closure_set(v___f_101_, 7, v_toBind_92_);
lean_closure_set(v___f_101_, 8, v___f_98_);
v___x_102_ = l_Lean_rewriteManualLinksCore(v_str_94_);
v___x_103_ = lean_alloc_closure((void*)(l_instMonadEIO___aux__5___boxed), 4, 3);
lean_closure_set(v___x_103_, 0, lean_box(0));
lean_closure_set(v___x_103_, 1, lean_box(0));
lean_closure_set(v___x_103_, 2, v___x_102_);
v___x_104_ = lean_apply_2(v_inst_86_, lean_box(0), v___x_103_);
v___x_105_ = lean_apply_4(v_toBind_92_, lean_box(0), lean_box(0), v___x_104_, v___f_101_);
return v___x_105_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___redArg___boxed(lean_object* v_inst_110_, lean_object* v_inst_111_, lean_object* v_inst_112_, lean_object* v_inst_113_, lean_object* v_inst_114_, lean_object* v_docstring_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l_Lean_validateDocComment___redArg(v_inst_110_, v_inst_111_, v_inst_112_, v_inst_113_, v_inst_114_, v_docstring_115_);
lean_dec(v_docstring_115_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment(lean_object* v_m_117_, lean_object* v_inst_118_, lean_object* v_inst_119_, lean_object* v_inst_120_, lean_object* v_inst_121_, lean_object* v_inst_122_, lean_object* v_docstring_123_){
_start:
{
lean_object* v___x_124_; 
v___x_124_ = l_Lean_validateDocComment___redArg(v_inst_118_, v_inst_119_, v_inst_120_, v_inst_121_, v_inst_122_, v_docstring_123_);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___boxed(lean_object* v_m_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_inst_128_, lean_object* v_inst_129_, lean_object* v_inst_130_, lean_object* v_docstring_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Lean_validateDocComment(v_m_125_, v_inst_126_, v_inst_127_, v_inst_128_, v_inst_129_, v_inst_130_, v_docstring_131_);
lean_dec(v_docstring_131_);
return v_res_132_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___unboxed(lean_object* v_ictx_134_, lean_object* v_pos_135_, lean_object* v_e_136_){
_start:
{
lean_object* v___x_137_; lean_object* v_snd_138_; lean_object* v_fst_139_; lean_object* v_fst_140_; lean_object* v_snd_141_; lean_object* v_fileName_142_; lean_object* v_fileMap_143_; lean_object* v___x_144_; lean_object* v___y_146_; 
v___x_137_ = l_Lean_Doc_Parser_locateError(v_ictx_134_, v_pos_135_, v_e_136_);
v_snd_138_ = lean_ctor_get(v___x_137_, 1);
lean_inc(v_snd_138_);
v_fst_139_ = lean_ctor_get(v___x_137_, 0);
lean_inc(v_fst_139_);
lean_dec_ref(v___x_137_);
v_fst_140_ = lean_ctor_get(v_snd_138_, 0);
lean_inc(v_fst_140_);
v_snd_141_ = lean_ctor_get(v_snd_138_, 1);
lean_inc(v_snd_141_);
lean_dec(v_snd_138_);
v_fileName_142_ = lean_ctor_get(v_ictx_134_, 1);
lean_inc_ref(v_fileName_142_);
v_fileMap_143_ = lean_ctor_get(v_ictx_134_, 2);
lean_inc_ref_n(v_fileMap_143_, 2);
lean_dec_ref(v_ictx_134_);
v___x_144_ = l_Lean_FileMap_toPosition(v_fileMap_143_, v_fst_139_);
lean_dec(v_fst_139_);
if (lean_obj_tag(v_fst_140_) == 0)
{
lean_object* v___x_155_; 
lean_dec_ref(v_fileMap_143_);
v___x_155_ = lean_box(0);
v___y_146_ = v___x_155_;
goto v___jp_145_;
}
else
{
lean_object* v_val_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_164_; 
v_val_156_ = lean_ctor_get(v_fst_140_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v_fst_140_);
if (v_isSharedCheck_164_ == 0)
{
v___x_158_ = v_fst_140_;
v_isShared_159_ = v_isSharedCheck_164_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_val_156_);
lean_dec(v_fst_140_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_164_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_160_; lean_object* v___x_162_; 
v___x_160_ = l_Lean_FileMap_toPosition(v_fileMap_143_, v_val_156_);
lean_dec(v_val_156_);
if (v_isShared_159_ == 0)
{
lean_ctor_set(v___x_158_, 0, v___x_160_);
v___x_162_ = v___x_158_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v___x_160_);
v___x_162_ = v_reuseFailAlloc_163_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
v___y_146_ = v___x_162_;
goto v___jp_145_;
}
}
}
v___jp_145_:
{
uint8_t v___x_147_; uint8_t v___x_148_; uint8_t v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_struct_o_o_o_u8_u8_u8_o_o v___s_154_; 
v___x_147_ = 1;
v___x_148_ = 2;
v___x_149_ = 0;
v___x_150_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0));
v___x_151_ = l_Lean_Parser_Error_toString(v_snd_141_);
v___x_152_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_152_, 0, v___x_151_);
v___x_153_ = l_Lean_MessageData_ofFormat(v___x_152_);
v___s_154_.f0 = v_fileName_142_;
v___s_154_.f1 = v___x_144_;
v___s_154_.f2 = v___y_146_;
v___s_154_.f3 = v___x_147_;
v___s_154_.f4 = v___x_148_;
v___s_154_.f5 = v___x_149_;
v___s_154_.f6 = v___x_150_;
v___s_154_.f7 = v___x_153_;
return v___s_154_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage(lean_object* v_ictx_165_, lean_object* v_pos_166_, lean_object* v_e_167_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___r_168_; lean_object* v___f_169_; lean_object* v___f_170_; lean_object* v___f_171_; uint8_t v___f_172_; uint8_t v___f_173_; uint8_t v___f_174_; lean_object* v___f_175_; lean_object* v___f_176_; lean_object* v___y_177_; 
v___r_168_ = l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___unboxed(v_ictx_165_, v_pos_166_, v_e_167_);
v___f_169_ = v___r_168_.f0;
v___f_170_ = v___r_168_.f1;
v___f_171_ = v___r_168_.f2;
v___f_172_ = v___r_168_.f3;
v___f_173_ = v___r_168_.f4;
v___f_174_ = v___r_168_.f5;
v___f_175_ = v___r_168_.f6;
v___f_176_ = v___r_168_.f7;
v___y_177_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___y_177_, 0, v___f_169_);
lean_ctor_set(v___y_177_, 1, v___f_170_);
lean_ctor_set(v___y_177_, 2, v___f_171_);
lean_ctor_set(v___y_177_, 3, v___f_175_);
lean_ctor_set(v___y_177_, 4, v___f_176_);
lean_ctor_set_uint8(v___y_177_, sizeof(void*)*5, v___f_172_);
lean_ctor_set_uint8(v___y_177_, sizeof(void*)*5 + 1, v___f_173_);
lean_ctor_set_uint8(v___y_177_, sizeof(void*)*5 + 2, v___f_174_);
return v___y_177_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___unboxed___boxed(lean_object* v_ictx_178_, lean_object* v_pos_179_, lean_object* v_e_180_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v_res_181_; lean_object* v_r_182_; 
v_res_181_ = l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___unboxed(v_ictx_178_, v_pos_179_, v_e_180_);
v_r_182_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_182_, 0, v_res_181_.f0);
lean_ctor_set(v_r_182_, 1, v_res_181_.f1);
lean_ctor_set(v_r_182_, 2, v_res_181_.f2);
lean_ctor_set(v_r_182_, 3, lean_box(v_res_181_.f3));
lean_ctor_set(v_r_182_, 4, lean_box(v_res_181_.f4));
lean_ctor_set(v_r_182_, 5, lean_box(v_res_181_.f5));
lean_ctor_set(v_r_182_, 6, v_res_181_.f6);
lean_ctor_set(v_r_182_, 7, v_res_181_.f7);
return v_r_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorIdx___impl(lean_object* v_x_183_){
_start:
{
lean_object* v___x_184_; 
v___x_184_ = lean_obj_tag_nat(v_x_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorIdx___impl___boxed(lean_object* v_x_185_){
_start:
{
lean_object* v_res_186_; 
v_res_186_ = l_Lean_VersoDocstringMarkup_ctorIdx___impl(v_x_185_);
lean_dec_ref(v_x_185_);
return v_res_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim___redArg(lean_object* v_t_187_, lean_object* v_k_188_){
_start:
{
lean_object* v_doc_189_; lean_object* v___x_190_; 
v_doc_189_ = lean_ctor_get(v_t_187_, 0);
lean_inc(v_doc_189_);
lean_dec_ref(v_t_187_);
v___x_190_ = lean_apply_1(v_k_188_, v_doc_189_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim(lean_object* v_motive_191_, lean_object* v_ctorIdx_192_, lean_object* v_t_193_, lean_object* v_h_194_, lean_object* v_k_195_){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_193_, v_k_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_ctorElim___boxed(lean_object* v_motive_197_, lean_object* v_ctorIdx_198_, lean_object* v_t_199_, lean_object* v_h_200_, lean_object* v_k_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Lean_VersoDocstringMarkup_ctorElim(v_motive_197_, v_ctorIdx_198_, v_t_199_, v_h_200_, v_k_201_);
lean_dec(v_ctorIdx_198_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_document_elim___redArg(lean_object* v_t_203_, lean_object* v_document_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_203_, v_document_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_document_elim(lean_object* v_motive_206_, lean_object* v_t_207_, lean_object* v_h_208_, lean_object* v_document_209_){
_start:
{
lean_object* v___x_210_; 
v___x_210_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_207_, v_document_209_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_parseFailure_elim___redArg(lean_object* v_t_211_, lean_object* v_parseFailure_212_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_211_, v_parseFailure_212_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_parseFailure_elim(lean_object* v_motive_214_, lean_object* v_t_215_, lean_object* v_h_216_, lean_object* v_parseFailure_217_){
_start:
{
lean_object* v___x_218_; 
v___x_218_ = l_Lean_VersoDocstringMarkup_ctorElim___redArg(v_t_215_, v_parseFailure_217_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_stx(lean_object* v_x_219_){
_start:
{
lean_object* v_doc_220_; 
v_doc_220_ = lean_ctor_get(v_x_219_, 0);
lean_inc(v_doc_220_);
return v_doc_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringMarkup_stx___boxed(lean_object* v_x_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lean_VersoDocstringMarkup_stx(v_x_221_);
lean_dec_ref(v_x_221_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringView_of(lean_object* v_docComment_223_){
_start:
{
lean_object* v___x_224_; lean_object* v_body_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___y_229_; lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_224_ = lean_unsigned_to_nat(1u);
v_body_225_ = l_Lean_Syntax_getArg(v_docComment_223_, v___x_224_);
v___x_226_ = lean_unsigned_to_nat(0u);
v___x_227_ = l_Lean_Syntax_getArg(v_docComment_223_, v___x_226_);
v___x_232_ = l_Lean_Syntax_getArg(v_body_225_, v___x_226_);
v___x_233_ = l_Lean_Doc_parseFailureKind;
lean_inc(v___x_232_);
v___x_234_ = l_Lean_Syntax_isOfKind(v___x_232_, v___x_233_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; 
v___x_235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_235_, 0, v___x_232_);
v___y_229_ = v___x_235_;
goto v___jp_228_;
}
else
{
lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_236_ = l_Lean_Syntax_getArg(v___x_232_, v___x_226_);
lean_dec(v___x_232_);
v___x_237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_237_, 0, v___x_236_);
v___y_229_ = v___x_237_;
goto v___jp_228_;
}
v___jp_228_:
{
lean_object* v___x_230_; lean_object* v___x_231_; 
v___x_230_ = l_Lean_Syntax_getArg(v_body_225_, v___x_224_);
lean_dec(v_body_225_);
v___x_231_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_231_, 0, v___x_227_);
lean_ctor_set(v___x_231_, 1, v___y_229_);
lean_ctor_set(v___x_231_, 2, v___x_230_);
return v___x_231_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_VersoDocstringView_of___boxed(lean_object* v_docComment_238_){
_start:
{
lean_object* v_res_239_; 
v_res_239_ = l_Lean_VersoDocstringView_of(v_docComment_238_);
lean_dec(v_docComment_238_);
return v_res_239_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1(void){
_start:
{
lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_241_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__0));
v___x_242_ = l_Lean_stringToMessageData(v___x_241_);
return v___x_242_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_244_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__2));
v___x_245_ = l_Lean_stringToMessageData(v___x_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_noSourceLocation(lean_object* v_what_246_){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v___x_247_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1, &l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1_once, _init_l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__1);
v___x_248_ = l_Lean_stringToMessageData(v_what_246_);
v___x_249_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_247_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
v___x_250_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3, &l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3_once, _init_l___private_Lean_DocString_Add_0__Lean_noSourceLocation___closed__3);
v___x_251_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_251_, 0, v___x_249_);
lean_ctor_set(v___x_251_, 1, v___x_250_);
return v___x_251_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1(void){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_253_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__0));
v___x_254_ = l___private_Lean_DocString_Add_0__Lean_noSourceLocation(v___x_253_);
return v___x_254_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2(void){
_start:
{
lean_object* v___x_255_; lean_object* v___x_256_; 
v___x_255_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__1);
v___x_256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_256_, 0, v___x_255_);
return v___x_256_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4(void){
_start:
{
lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_258_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__3));
v___x_259_ = l___private_Lean_DocString_Add_0__Lean_noSourceLocation(v___x_258_);
return v___x_259_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5(void){
_start:
{
lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_260_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__4);
v___x_261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_261_, 0, v___x_260_);
return v___x_261_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7(void){
_start:
{
lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_263_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__6));
v___x_264_ = l___private_Lean_DocString_Add_0__Lean_noSourceLocation(v___x_263_);
return v___x_264_;
}
}
static lean_object* _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8(void){
_start:
{
lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_265_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__7);
v___x_266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange(lean_object* v_view_267_){
_start:
{
lean_object* v_opener_268_; lean_object* v_markup_269_; lean_object* v_closer_270_; uint8_t v___x_271_; lean_object* v___x_272_; 
v_opener_268_ = lean_ctor_get(v_view_267_, 0);
v_markup_269_ = lean_ctor_get(v_view_267_, 1);
v_closer_270_ = lean_ctor_get(v_view_267_, 2);
v___x_271_ = 1;
v___x_272_ = l_Lean_Syntax_getPos_x3f(v_opener_268_, v___x_271_);
if (lean_obj_tag(v___x_272_) == 1)
{
lean_object* v_val_273_; lean_object* v___y_275_; lean_object* v_doc_291_; 
v_val_273_ = lean_ctor_get(v___x_272_, 0);
lean_inc(v_val_273_);
lean_dec_ref_known(v___x_272_, 1);
v_doc_291_ = lean_ctor_get(v_markup_269_, 0);
v___y_275_ = v_doc_291_;
goto v___jp_274_;
v___jp_274_:
{
lean_object* v___x_276_; 
v___x_276_ = l_Lean_Syntax_getPos_x3f(v___y_275_, v___x_271_);
if (lean_obj_tag(v___x_276_) == 1)
{
lean_object* v_val_277_; lean_object* v___x_278_; 
v_val_277_ = lean_ctor_get(v___x_276_, 0);
lean_inc(v_val_277_);
lean_dec_ref_known(v___x_276_, 1);
v___x_278_ = l_Lean_Syntax_getPos_x3f(v_closer_270_, v___x_271_);
if (lean_obj_tag(v___x_278_) == 1)
{
lean_object* v_val_279_; lean_object* v___x_281_; uint8_t v_isShared_282_; uint8_t v_isSharedCheck_288_; 
v_val_279_ = lean_ctor_get(v___x_278_, 0);
v_isSharedCheck_288_ = !lean_is_exclusive(v___x_278_);
if (v_isSharedCheck_288_ == 0)
{
v___x_281_ = v___x_278_;
v_isShared_282_ = v_isSharedCheck_288_;
goto v_resetjp_280_;
}
else
{
lean_inc(v_val_279_);
lean_dec(v___x_278_);
v___x_281_ = lean_box(0);
v_isShared_282_ = v_isSharedCheck_288_;
goto v_resetjp_280_;
}
v_resetjp_280_:
{
lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_286_; 
v___x_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_283_, 0, v_val_277_);
lean_ctor_set(v___x_283_, 1, v_val_279_);
v___x_284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_284_, 0, v_val_273_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 0, v___x_284_);
v___x_286_ = v___x_281_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v___x_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
}
else
{
lean_object* v___x_289_; 
lean_dec(v___x_278_);
lean_dec(v_val_277_);
lean_dec(v_val_273_);
v___x_289_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2);
return v___x_289_;
}
}
else
{
lean_object* v___x_290_; 
lean_dec(v___x_276_);
lean_dec(v_val_273_);
v___x_290_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5);
return v___x_290_;
}
}
}
else
{
lean_object* v___x_292_; 
lean_dec(v___x_272_);
v___x_292_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8);
return v___x_292_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_docCommentRange___boxed(lean_object* v_view_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l___private_Lean_DocString_Add_0__Lean_docCommentRange(v_view_293_);
lean_dec_ref(v_view_293_);
return v_res_294_;
}
}
static lean_object* _init_l_Lean_docStringRange___closed__1(void){
_start:
{
lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_296_ = ((lean_object*)(l_Lean_docStringRange___closed__0));
v___x_297_ = l_Lean_stringToMessageData(v___x_296_);
return v___x_297_;
}
}
static lean_object* _init_l_Lean_docStringRange___closed__2(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = lean_obj_once(&l_Lean_docStringRange___closed__1, &l_Lean_docStringRange___closed__1_once, _init_l_Lean_docStringRange___closed__1);
v___x_299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_docStringRange(lean_object* v_docComment_300_){
_start:
{
if (lean_obj_tag(v_docComment_300_) == 1)
{
lean_object* v_args_303_; lean_object* v___x_304_; lean_object* v___x_305_; uint8_t v___x_306_; 
v_args_303_ = lean_ctor_get(v_docComment_300_, 2);
v___x_304_ = lean_array_get_size(v_args_303_);
v___x_305_ = lean_unsigned_to_nat(2u);
v___x_306_ = lean_nat_dec_eq(v___x_304_, v___x_305_);
if (v___x_306_ == 0)
{
goto v___jp_301_;
}
else
{
lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_307_ = lean_unsigned_to_nat(1u);
v___x_308_ = lean_array_fget_borrowed(v_args_303_, v___x_307_);
if (lean_obj_tag(v___x_308_) == 1)
{
lean_object* v_args_309_; lean_object* v___x_310_; uint8_t v___x_311_; 
v_args_309_ = lean_ctor_get(v___x_308_, 2);
v___x_310_ = lean_array_get_size(v_args_309_);
v___x_311_ = lean_nat_dec_eq(v___x_310_, v___x_305_);
if (v___x_311_ == 0)
{
goto v___jp_301_;
}
else
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_312_ = lean_unsigned_to_nat(0u);
v___x_313_ = lean_array_fget_borrowed(v_args_303_, v___x_312_);
v___x_314_ = l_Lean_Syntax_getPos_x3f(v___x_313_, v___x_311_);
if (lean_obj_tag(v___x_314_) == 1)
{
lean_object* v_val_315_; lean_object* v___x_316_; lean_object* v___x_317_; 
v_val_315_ = lean_ctor_get(v___x_314_, 0);
lean_inc(v_val_315_);
lean_dec_ref_known(v___x_314_, 1);
v___x_316_ = lean_array_fget_borrowed(v_args_309_, v___x_312_);
v___x_317_ = l_Lean_Syntax_getPos_x3f(v___x_316_, v___x_311_);
if (lean_obj_tag(v___x_317_) == 1)
{
lean_object* v_val_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v_val_318_ = lean_ctor_get(v___x_317_, 0);
lean_inc(v_val_318_);
lean_dec_ref_known(v___x_317_, 1);
v___x_319_ = lean_array_fget_borrowed(v_args_309_, v___x_307_);
v___x_320_ = l_Lean_Syntax_getPos_x3f(v___x_319_, v___x_311_);
if (lean_obj_tag(v___x_320_) == 1)
{
lean_object* v_val_321_; lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_330_; 
v_val_321_ = lean_ctor_get(v___x_320_, 0);
v_isSharedCheck_330_ = !lean_is_exclusive(v___x_320_);
if (v_isSharedCheck_330_ == 0)
{
v___x_323_ = v___x_320_;
v_isShared_324_ = v_isSharedCheck_330_;
goto v_resetjp_322_;
}
else
{
lean_inc(v_val_321_);
lean_dec(v___x_320_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_330_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_328_; 
v___x_325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_325_, 0, v_val_318_);
lean_ctor_set(v___x_325_, 1, v_val_321_);
v___x_326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_326_, 0, v_val_315_);
lean_ctor_set(v___x_326_, 1, v___x_325_);
if (v_isShared_324_ == 0)
{
lean_ctor_set(v___x_323_, 0, v___x_326_);
v___x_328_ = v___x_323_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_326_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
else
{
lean_object* v___x_331_; 
lean_dec(v___x_320_);
lean_dec(v_val_318_);
lean_dec(v_val_315_);
v___x_331_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__2);
return v___x_331_;
}
}
else
{
lean_object* v___x_332_; 
lean_dec(v___x_317_);
lean_dec(v_val_315_);
v___x_332_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__5);
return v___x_332_;
}
}
else
{
lean_object* v___x_333_; 
lean_dec(v___x_314_);
v___x_333_ = lean_obj_once(&l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8, &l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8_once, _init_l___private_Lean_DocString_Add_0__Lean_docCommentRange___closed__8);
return v___x_333_;
}
}
}
else
{
goto v___jp_301_;
}
}
}
else
{
goto v___jp_301_;
}
v___jp_301_:
{
lean_object* v___x_302_; 
v___x_302_ = lean_obj_once(&l_Lean_docStringRange___closed__2, &l_Lean_docStringRange___closed__2_once, _init_l_Lean_docStringRange___closed__2);
return v___x_302_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_docStringRange___boxed(lean_object* v_docComment_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l_Lean_docStringRange(v_docComment_334_);
lean_dec(v_docComment_334_);
return v_res_335_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0(uint8_t v_suppressElabErrors_344_, uint8_t v___x_345_, lean_object* v_x_346_){
_start:
{
if (lean_obj_tag(v_x_346_) == 1)
{
lean_object* v_pre_347_; 
v_pre_347_ = lean_ctor_get(v_x_346_, 0);
switch(lean_obj_tag(v_pre_347_))
{
case 1:
{
lean_object* v_pre_348_; 
v_pre_348_ = lean_ctor_get(v_pre_347_, 0);
switch(lean_obj_tag(v_pre_348_))
{
case 0:
{
lean_object* v_str_349_; lean_object* v_str_350_; lean_object* v___x_351_; uint8_t v___x_352_; 
v_str_349_ = lean_ctor_get(v_x_346_, 1);
v_str_350_ = lean_ctor_get(v_pre_347_, 1);
v___x_351_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0));
v___x_352_ = lean_string_dec_eq(v_str_350_, v___x_351_);
if (v___x_352_ == 0)
{
lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_353_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1));
v___x_354_ = lean_string_dec_eq(v_str_350_, v___x_353_);
if (v___x_354_ == 0)
{
return v___x_354_;
}
else
{
lean_object* v___x_355_; uint8_t v___x_356_; 
v___x_355_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2));
v___x_356_ = lean_string_dec_eq(v_str_349_, v___x_355_);
if (v___x_356_ == 0)
{
return v___x_356_;
}
else
{
return v_suppressElabErrors_344_;
}
}
}
else
{
lean_object* v___x_357_; uint8_t v___x_358_; 
v___x_357_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3));
v___x_358_ = lean_string_dec_eq(v_str_349_, v___x_357_);
if (v___x_358_ == 0)
{
return v___x_358_;
}
else
{
return v_suppressElabErrors_344_;
}
}
}
case 1:
{
lean_object* v_pre_359_; 
v_pre_359_ = lean_ctor_get(v_pre_348_, 0);
if (lean_obj_tag(v_pre_359_) == 0)
{
lean_object* v_str_360_; lean_object* v_str_361_; lean_object* v_str_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v_str_360_ = lean_ctor_get(v_x_346_, 1);
v_str_361_ = lean_ctor_get(v_pre_347_, 1);
v_str_362_ = lean_ctor_get(v_pre_348_, 1);
v___x_363_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4));
v___x_364_ = lean_string_dec_eq(v_str_362_, v___x_363_);
if (v___x_364_ == 0)
{
return v___x_364_;
}
else
{
lean_object* v___x_365_; uint8_t v___x_366_; 
v___x_365_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5));
v___x_366_ = lean_string_dec_eq(v_str_361_, v___x_365_);
if (v___x_366_ == 0)
{
return v___x_366_;
}
else
{
lean_object* v___x_367_; uint8_t v___x_368_; 
v___x_367_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6));
v___x_368_ = lean_string_dec_eq(v_str_360_, v___x_367_);
if (v___x_368_ == 0)
{
return v___x_368_;
}
else
{
return v_suppressElabErrors_344_;
}
}
}
}
else
{
return v___x_345_;
}
}
default: 
{
return v___x_345_;
}
}
}
case 0:
{
lean_object* v_str_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v_str_369_ = lean_ctor_get(v_x_346_, 1);
v___x_370_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7));
v___x_371_ = lean_string_dec_eq(v_str_369_, v___x_370_);
if (v___x_371_ == 0)
{
return v___x_371_;
}
else
{
return v_suppressElabErrors_344_;
}
}
default: 
{
return v___x_345_;
}
}
}
else
{
return v___x_345_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___boxed(lean_object* v_suppressElabErrors_372_, lean_object* v___x_373_, lean_object* v_x_374_){
_start:
{
uint8_t v_suppressElabErrors_boxed_375_; uint8_t v___x_3724__boxed_376_; uint8_t v_res_377_; lean_object* v_r_378_; 
v_suppressElabErrors_boxed_375_ = lean_unbox(v_suppressElabErrors_372_);
v___x_3724__boxed_376_ = lean_unbox(v___x_373_);
v_res_377_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0(v_suppressElabErrors_boxed_375_, v___x_3724__boxed_376_, v_x_374_);
lean_dec(v_x_374_);
v_r_378_ = lean_box(v_res_377_);
return v_r_378_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0(lean_object* v___x_379_, lean_object* v___x_380_, lean_object* v_as_381_, size_t v_sz_382_, size_t v_i_383_, lean_object* v_b_384_, lean_object* v___y_385_, lean_object* v___y_386_){
_start:
{
uint8_t v___x_388_; 
v___x_388_ = lean_usize_dec_lt(v_i_383_, v_sz_382_);
if (v___x_388_ == 0)
{
lean_object* v___x_389_; 
lean_dec_ref(v___x_379_);
v___x_389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_389_, 0, v_b_384_);
return v___x_389_;
}
else
{
lean_object* v_a_390_; lean_object* v_snd_391_; lean_object* v_fst_392_; lean_object* v___x_394_; uint8_t v_isShared_395_; uint8_t v_isSharedCheck_458_; 
v_a_390_ = lean_array_uget(v_as_381_, v_i_383_);
v_snd_391_ = lean_ctor_get(v_a_390_, 1);
v_fst_392_ = lean_ctor_get(v_a_390_, 0);
v_isSharedCheck_458_ = !lean_is_exclusive(v_a_390_);
if (v_isSharedCheck_458_ == 0)
{
v___x_394_ = v_a_390_;
v_isShared_395_ = v_isSharedCheck_458_;
goto v_resetjp_393_;
}
else
{
lean_inc(v_snd_391_);
lean_inc(v_fst_392_);
lean_dec(v_a_390_);
v___x_394_ = lean_box(0);
v_isShared_395_ = v_isSharedCheck_458_;
goto v_resetjp_393_;
}
v_resetjp_393_:
{
lean_object* v_snd_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_456_; 
v_snd_396_ = lean_ctor_get(v_snd_391_, 1);
v_isSharedCheck_456_ = !lean_is_exclusive(v_snd_391_);
if (v_isSharedCheck_456_ == 0)
{
lean_object* v_unused_457_; 
v_unused_457_ = lean_ctor_get(v_snd_391_, 0);
lean_dec(v_unused_457_);
v___x_398_ = v_snd_391_;
v_isShared_399_ = v_isSharedCheck_456_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_snd_396_);
lean_dec(v_snd_391_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_456_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
uint8_t v_suppressElabErrors_400_; lean_object* v_a_402_; lean_object* v___x_406_; lean_struct_o_o_o_u8_u8_u8_o_o v___x_407_; lean_object* v___y_409_; lean_object* v___y_410_; 
v_suppressElabErrors_400_ = lean_ctor_get_uint8(v___y_385_, sizeof(void*)*3 + 2);
v___x_406_ = lean_box(0);
lean_inc_ref(v___x_379_);
v___x_407_ = l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___unboxed(v___x_379_, v_fst_392_, v_snd_396_);
if (v_suppressElabErrors_400_ == 0)
{
v___y_409_ = v___y_385_;
v___y_410_ = v___y_386_;
goto v___jp_408_;
}
else
{
lean_object* v_data_449_; lean_object* v___x_450_; uint8_t v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___f_454_; uint8_t v___x_455_; 
v_data_449_ = v___x_407_.f7;
v___x_450_ = lean_unsigned_to_nat(0u);
v___x_451_ = lean_nat_dec_eq(v___x_380_, v___x_450_);
v___x_452_ = lean_box(v_suppressElabErrors_400_);
v___x_453_ = lean_box(v___x_451_);
v___f_454_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___boxed), 3, 2);
lean_closure_set(v___f_454_, 0, v___x_452_);
lean_closure_set(v___f_454_, 1, v___x_453_);
lean_inc_ref(v_data_449_);
v___x_455_ = l_Lean_MessageData_hasTag(v___f_454_, v_data_449_);
if (v___x_455_ == 0)
{
lean_dec_ref(v___x_407_.f0);
lean_dec_ref(v___x_407_.f1);
lean_dec(v___x_407_.f2);
lean_dec_ref(v___x_407_.f6);
lean_dec_ref(v___x_407_.f7);
lean_del_object(v___x_398_);
lean_del_object(v___x_394_);
v_a_402_ = v___x_406_;
goto v___jp_401_;
}
else
{
v___y_409_ = v___y_385_;
v___y_410_ = v___y_386_;
goto v___jp_408_;
}
}
v___jp_401_:
{
size_t v___x_403_; size_t v___x_404_; 
v___x_403_ = ((size_t)1ULL);
v___x_404_ = lean_usize_add(v_i_383_, v___x_403_);
v_i_383_ = v___x_404_;
v_b_384_ = v_a_402_;
goto _start;
}
v___jp_408_:
{
lean_object* v_toCold_411_; lean_object* v_fileName_412_; lean_object* v_pos_413_; lean_object* v_endPos_414_; uint8_t v_keepFullRange_415_; uint8_t v_severity_416_; uint8_t v_isSilent_417_; lean_object* v_caption_418_; lean_object* v_data_419_; lean_object* v_currNamespace_420_; lean_object* v_openDecls_421_; lean_object* v___x_423_; 
v_toCold_411_ = lean_ctor_get(v___y_409_, 0);
v_fileName_412_ = v___x_407_.f0;
v_pos_413_ = v___x_407_.f1;
v_endPos_414_ = v___x_407_.f2;
v_keepFullRange_415_ = v___x_407_.f3;
v_severity_416_ = v___x_407_.f4;
v_isSilent_417_ = v___x_407_.f5;
v_caption_418_ = v___x_407_.f6;
v_data_419_ = v___x_407_.f7;
v_currNamespace_420_ = lean_ctor_get(v_toCold_411_, 4);
v_openDecls_421_ = lean_ctor_get(v_toCold_411_, 5);
lean_inc(v_openDecls_421_);
lean_inc(v_currNamespace_420_);
if (v_isShared_399_ == 0)
{
lean_ctor_set(v___x_398_, 1, v_openDecls_421_);
lean_ctor_set(v___x_398_, 0, v_currNamespace_420_);
v___x_423_ = v___x_398_;
goto v_reusejp_422_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v_currNamespace_420_);
lean_ctor_set(v_reuseFailAlloc_448_, 1, v_openDecls_421_);
v___x_423_ = v_reuseFailAlloc_448_;
goto v_reusejp_422_;
}
v_reusejp_422_:
{
lean_object* v___x_425_; 
if (v_isShared_395_ == 0)
{
lean_ctor_set_tag(v___x_394_, 4);
lean_ctor_set(v___x_394_, 1, v_data_419_);
lean_ctor_set(v___x_394_, 0, v___x_423_);
v___x_425_ = v___x_394_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v___x_423_);
lean_ctor_set(v_reuseFailAlloc_447_, 1, v_data_419_);
v___x_425_ = v_reuseFailAlloc_447_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v_env_428_; lean_object* v_nextMacroScope_429_; lean_object* v_ngen_430_; lean_object* v_auxDeclNGen_431_; lean_object* v_traceState_432_; lean_object* v_cache_433_; lean_object* v_recordedDeps_434_; lean_object* v_messages_435_; lean_object* v_infoState_436_; lean_object* v_snapshotTasks_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_446_; 
v___x_426_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_426_, 0, v_fileName_412_);
lean_ctor_set(v___x_426_, 1, v_pos_413_);
lean_ctor_set(v___x_426_, 2, v_endPos_414_);
lean_ctor_set(v___x_426_, 3, v_caption_418_);
lean_ctor_set(v___x_426_, 4, v___x_425_);
lean_ctor_set_uint8(v___x_426_, sizeof(void*)*5, v_keepFullRange_415_);
lean_ctor_set_uint8(v___x_426_, sizeof(void*)*5 + 1, v_severity_416_);
lean_ctor_set_uint8(v___x_426_, sizeof(void*)*5 + 2, v_isSilent_417_);
v___x_427_ = lean_st_ref_take(v___y_410_);
v_env_428_ = lean_ctor_get(v___x_427_, 0);
v_nextMacroScope_429_ = lean_ctor_get(v___x_427_, 1);
v_ngen_430_ = lean_ctor_get(v___x_427_, 2);
v_auxDeclNGen_431_ = lean_ctor_get(v___x_427_, 3);
v_traceState_432_ = lean_ctor_get(v___x_427_, 4);
v_cache_433_ = lean_ctor_get(v___x_427_, 5);
v_recordedDeps_434_ = lean_ctor_get(v___x_427_, 6);
v_messages_435_ = lean_ctor_get(v___x_427_, 7);
v_infoState_436_ = lean_ctor_get(v___x_427_, 8);
v_snapshotTasks_437_ = lean_ctor_get(v___x_427_, 9);
v_isSharedCheck_446_ = !lean_is_exclusive(v___x_427_);
if (v_isSharedCheck_446_ == 0)
{
v___x_439_ = v___x_427_;
v_isShared_440_ = v_isSharedCheck_446_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_snapshotTasks_437_);
lean_inc(v_infoState_436_);
lean_inc(v_messages_435_);
lean_inc(v_recordedDeps_434_);
lean_inc(v_cache_433_);
lean_inc(v_traceState_432_);
lean_inc(v_auxDeclNGen_431_);
lean_inc(v_ngen_430_);
lean_inc(v_nextMacroScope_429_);
lean_inc(v_env_428_);
lean_dec(v___x_427_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_446_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___x_441_; lean_object* v___x_443_; 
v___x_441_ = l_Lean_MessageLog_add(v___x_426_, v_messages_435_);
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 7, v___x_441_);
v___x_443_ = v___x_439_;
goto v_reusejp_442_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_env_428_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v_nextMacroScope_429_);
lean_ctor_set(v_reuseFailAlloc_445_, 2, v_ngen_430_);
lean_ctor_set(v_reuseFailAlloc_445_, 3, v_auxDeclNGen_431_);
lean_ctor_set(v_reuseFailAlloc_445_, 4, v_traceState_432_);
lean_ctor_set(v_reuseFailAlloc_445_, 5, v_cache_433_);
lean_ctor_set(v_reuseFailAlloc_445_, 6, v_recordedDeps_434_);
lean_ctor_set(v_reuseFailAlloc_445_, 7, v___x_441_);
lean_ctor_set(v_reuseFailAlloc_445_, 8, v_infoState_436_);
lean_ctor_set(v_reuseFailAlloc_445_, 9, v_snapshotTasks_437_);
v___x_443_ = v_reuseFailAlloc_445_;
goto v_reusejp_442_;
}
v_reusejp_442_:
{
lean_object* v___x_444_; 
v___x_444_ = lean_st_ref_put(v___y_410_, v___x_443_);
v_a_402_ = v___x_406_;
goto v___jp_401_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___boxed(lean_object* v___x_459_, lean_object* v___x_460_, lean_object* v_as_461_, lean_object* v_sz_462_, lean_object* v_i_463_, lean_object* v_b_464_, lean_object* v___y_465_, lean_object* v___y_466_, lean_object* v___y_467_){
_start:
{
size_t v_sz_boxed_468_; size_t v_i_boxed_469_; lean_object* v_res_470_; 
v_sz_boxed_468_ = lean_unbox_usize(v_sz_462_);
lean_dec(v_sz_462_);
v_i_boxed_469_ = lean_unbox_usize(v_i_463_);
lean_dec(v_i_463_);
v_res_470_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0(v___x_459_, v___x_460_, v_as_461_, v_sz_boxed_468_, v_i_boxed_469_, v_b_464_, v___y_465_, v___y_466_);
lean_dec(v___y_466_);
lean_dec_ref(v___y_465_);
lean_dec_ref(v_as_461_);
lean_dec(v___x_460_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l_Lean_parseVersoDocStringAt(lean_object* v_openPos_471_, lean_object* v_startPos_472_, lean_object* v_endPos_473_, lean_object* v_a_474_, lean_object* v_a_475_){
_start:
{
lean_object* v_toCold_477_; lean_object* v_fileMap_478_; lean_object* v_fileName_479_; lean_object* v_currNamespace_480_; lean_object* v_openDecls_481_; lean_object* v_source_482_; lean_object* v___y_484_; lean_object* v___x_525_; uint8_t v___x_526_; 
v_toCold_477_ = lean_ctor_get(v_a_474_, 0);
v_fileMap_478_ = lean_ctor_get(v_toCold_477_, 1);
v_fileName_479_ = lean_ctor_get(v_toCold_477_, 0);
v_currNamespace_480_ = lean_ctor_get(v_toCold_477_, 4);
v_openDecls_481_ = lean_ctor_get(v_toCold_477_, 5);
v_source_482_ = lean_ctor_get(v_fileMap_478_, 0);
v___x_525_ = lean_string_utf8_byte_size(v_source_482_);
v___x_526_ = lean_nat_dec_le(v_endPos_473_, v___x_525_);
if (v___x_526_ == 0)
{
lean_dec(v_endPos_473_);
v___y_484_ = v___x_525_;
goto v___jp_483_;
}
else
{
v___y_484_ = v_endPos_473_;
goto v___jp_483_;
}
v___jp_483_:
{
lean_object* v___x_485_; lean_object* v_env_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; uint8_t v___x_499_; 
v___x_485_ = lean_st_ref_get(v_a_475_);
v_env_486_ = lean_ctor_get(v___x_485_, 0);
lean_inc_ref_n(v_env_486_, 2);
lean_dec(v___x_485_);
lean_inc(v___y_484_);
lean_inc_ref_n(v_fileMap_478_, 2);
lean_inc_ref(v_fileName_479_);
lean_inc_ref(v_source_482_);
v___x_487_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_487_, 0, v_source_482_);
lean_ctor_set(v___x_487_, 1, v_fileName_479_);
lean_ctor_set(v___x_487_, 2, v_fileMap_478_);
lean_ctor_set(v___x_487_, 3, v___y_484_);
v___x_488_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_474_);
lean_inc(v_openDecls_481_);
lean_inc(v_currNamespace_480_);
v___x_489_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_489_, 0, v_env_486_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
lean_ctor_set(v___x_489_, 2, v_currNamespace_480_);
lean_ctor_set(v___x_489_, 3, v_openDecls_481_);
lean_inc(v_startPos_472_);
v___x_490_ = l_Lean_Doc_Parser_BlockCtxt_forDocString(v_fileMap_478_, v_openPos_471_, v_startPos_472_, v___y_484_);
v___x_491_ = l_Lean_Parser_mkParserState(v_source_482_);
v___x_492_ = l_Lean_Parser_ParserState_setPos(v___x_491_, v_startPos_472_);
v___x_493_ = lean_alloc_closure((void*)(l_Lean_Doc_Parser_documentFn), 3, 1);
lean_closure_set(v___x_493_, 0, v___x_490_);
v___x_494_ = l_Lean_Parser_getTokenTable(v_env_486_);
lean_inc_ref(v___x_487_);
v___x_495_ = l_Lean_Parser_ParserFn_run(v___x_493_, v___x_487_, v___x_489_, v___x_494_, v___x_492_);
lean_inc_ref(v___x_495_);
v___x_496_ = l_Lean_Parser_ParserState_allErrors(v___x_495_);
v___x_497_ = lean_array_get_size(v___x_496_);
v___x_498_ = lean_unsigned_to_nat(0u);
v___x_499_ = lean_nat_dec_eq(v___x_497_, v___x_498_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; size_t v_sz_501_; size_t v___x_502_; lean_object* v___x_503_; 
lean_dec_ref(v___x_495_);
v___x_500_ = lean_box(0);
v_sz_501_ = lean_array_size(v___x_496_);
v___x_502_ = ((size_t)0ULL);
v___x_503_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0(v___x_487_, v___x_497_, v___x_496_, v_sz_501_, v___x_502_, v___x_500_, v_a_474_, v_a_475_);
lean_dec_ref(v___x_496_);
if (lean_obj_tag(v___x_503_) == 0)
{
lean_object* v___x_505_; uint8_t v_isShared_506_; uint8_t v_isSharedCheck_511_; 
v_isSharedCheck_511_ = !lean_is_exclusive(v___x_503_);
if (v_isSharedCheck_511_ == 0)
{
lean_object* v_unused_512_; 
v_unused_512_ = lean_ctor_get(v___x_503_, 0);
lean_dec(v_unused_512_);
v___x_505_ = v___x_503_;
v_isShared_506_ = v_isSharedCheck_511_;
goto v_resetjp_504_;
}
else
{
lean_dec(v___x_503_);
v___x_505_ = lean_box(0);
v_isShared_506_ = v_isSharedCheck_511_;
goto v_resetjp_504_;
}
v_resetjp_504_:
{
lean_object* v___x_507_; lean_object* v___x_509_; 
v___x_507_ = lean_box(0);
if (v_isShared_506_ == 0)
{
lean_ctor_set(v___x_505_, 0, v___x_507_);
v___x_509_ = v___x_505_;
goto v_reusejp_508_;
}
else
{
lean_object* v_reuseFailAlloc_510_; 
v_reuseFailAlloc_510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_510_, 0, v___x_507_);
v___x_509_ = v_reuseFailAlloc_510_;
goto v_reusejp_508_;
}
v_reusejp_508_:
{
return v___x_509_;
}
}
}
else
{
lean_object* v_a_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_520_; 
v_a_513_ = lean_ctor_get(v___x_503_, 0);
v_isSharedCheck_520_ = !lean_is_exclusive(v___x_503_);
if (v_isSharedCheck_520_ == 0)
{
v___x_515_ = v___x_503_;
v_isShared_516_ = v_isSharedCheck_520_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_a_513_);
lean_dec(v___x_503_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_520_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___x_518_; 
if (v_isShared_516_ == 0)
{
v___x_518_ = v___x_515_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v_a_513_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
}
}
else
{
lean_object* v_stxStack_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; 
lean_dec_ref(v___x_496_);
lean_dec_ref_known(v___x_487_, 4);
v_stxStack_521_ = lean_ctor_get(v___x_495_, 0);
lean_inc_ref(v_stxStack_521_);
lean_dec_ref(v___x_495_);
v___x_522_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_521_);
lean_dec_ref(v_stxStack_521_);
v___x_523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_523_, 0, v___x_522_);
v___x_524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_524_, 0, v___x_523_);
return v___x_524_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_parseVersoDocStringAt___boxed(lean_object* v_openPos_527_, lean_object* v_startPos_528_, lean_object* v_endPos_529_, lean_object* v_a_530_, lean_object* v_a_531_, lean_object* v_a_532_){
_start:
{
lean_object* v_res_533_; 
v_res_533_ = l_Lean_parseVersoDocStringAt(v_openPos_527_, v_startPos_528_, v_endPos_529_, v_a_530_, v_a_531_);
lean_dec(v_a_531_);
lean_dec_ref(v_a_530_);
lean_dec(v_openPos_527_);
return v_res_533_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_534_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_535_; lean_object* v___x_536_; 
v___x_535_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0);
v___x_536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_536_, 0, v___x_535_);
return v___x_536_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; 
v___x_537_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1);
v___x_538_ = lean_unsigned_to_nat(0u);
v___x_539_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_539_, 0, v___x_538_);
lean_ctor_set(v___x_539_, 1, v___x_538_);
lean_ctor_set(v___x_539_, 2, v___x_538_);
lean_ctor_set(v___x_539_, 3, v___x_538_);
lean_ctor_set(v___x_539_, 4, v___x_537_);
lean_ctor_set(v___x_539_, 5, v___x_537_);
lean_ctor_set(v___x_539_, 6, v___x_537_);
lean_ctor_set(v___x_539_, 7, v___x_537_);
lean_ctor_set(v___x_539_, 8, v___x_537_);
lean_ctor_set(v___x_539_, 9, v___x_537_);
lean_ctor_set(v___x_539_, 10, v___x_537_);
return v___x_539_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_540_ = lean_unsigned_to_nat(32u);
v___x_541_ = lean_mk_empty_array_with_capacity(v___x_540_);
v___x_542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_542_, 0, v___x_541_);
return v___x_542_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4(void){
_start:
{
size_t v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_543_ = ((size_t)5ULL);
v___x_544_ = lean_unsigned_to_nat(0u);
v___x_545_ = lean_unsigned_to_nat(32u);
v___x_546_ = lean_mk_empty_array_with_capacity(v___x_545_);
v___x_547_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__3);
v___x_548_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_548_, 0, v___x_547_);
lean_ctor_set(v___x_548_, 1, v___x_546_);
lean_ctor_set(v___x_548_, 2, v___x_544_);
lean_ctor_set(v___x_548_, 3, v___x_544_);
lean_ctor_set_usize(v___x_548_, 4, v___x_543_);
return v___x_548_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5(void){
_start:
{
lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v___x_549_ = lean_box(1);
v___x_550_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__4);
v___x_551_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__1);
v___x_552_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_552_, 0, v___x_551_);
lean_ctor_set(v___x_552_, 1, v___x_550_);
lean_ctor_set(v___x_552_, 2, v___x_549_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0(lean_object* v_msgData_553_, lean_object* v___y_554_, lean_object* v___y_555_){
_start:
{
lean_object* v___x_557_; lean_object* v_toCold_558_; lean_object* v_env_559_; lean_object* v_options_560_; uint8_t v___x_561_; lean_object* v_env_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
v___x_557_ = lean_st_ref_get(v___y_555_);
v_toCold_558_ = lean_ctor_get(v___y_554_, 0);
v_env_559_ = lean_ctor_get(v___x_557_, 0);
lean_inc_ref(v_env_559_);
lean_dec(v___x_557_);
v_options_560_ = lean_ctor_get(v_toCold_558_, 2);
v___x_561_ = 0;
v_env_562_ = l_Lean_Environment_setRecordingDeps(v_env_559_, v___x_561_);
v___x_563_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__2);
v___x_564_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__5);
lean_inc_ref(v_options_560_);
v___x_565_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_565_, 0, v_env_562_);
lean_ctor_set(v___x_565_, 1, v___x_563_);
lean_ctor_set(v___x_565_, 2, v___x_564_);
lean_ctor_set(v___x_565_, 3, v_options_560_);
v___x_566_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
lean_ctor_set(v___x_566_, 1, v_msgData_553_);
v___x_567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_567_, 0, v___x_566_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___boxed(lean_object* v_msgData_568_, lean_object* v___y_569_, lean_object* v___y_570_, lean_object* v___y_571_){
_start:
{
lean_object* v_res_572_; 
v_res_572_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0(v_msgData_568_, v___y_569_, v___y_570_);
lean_dec(v___y_570_);
lean_dec_ref(v___y_569_);
return v_res_572_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(lean_object* v_msg_573_, lean_object* v___y_574_, lean_object* v___y_575_){
_start:
{
lean_object* v_ref_577_; lean_object* v___x_578_; lean_object* v_a_579_; lean_object* v___x_581_; uint8_t v_isShared_582_; uint8_t v_isSharedCheck_587_; 
v_ref_577_ = lean_ctor_get(v___y_574_, 2);
v___x_578_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0(v_msg_573_, v___y_574_, v___y_575_);
v_a_579_ = lean_ctor_get(v___x_578_, 0);
v_isSharedCheck_587_ = !lean_is_exclusive(v___x_578_);
if (v_isSharedCheck_587_ == 0)
{
v___x_581_ = v___x_578_;
v_isShared_582_ = v_isSharedCheck_587_;
goto v_resetjp_580_;
}
else
{
lean_inc(v_a_579_);
lean_dec(v___x_578_);
v___x_581_ = lean_box(0);
v_isShared_582_ = v_isSharedCheck_587_;
goto v_resetjp_580_;
}
v_resetjp_580_:
{
lean_object* v___x_583_; lean_object* v___x_585_; 
lean_inc(v_ref_577_);
v___x_583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_583_, 0, v_ref_577_);
lean_ctor_set(v___x_583_, 1, v_a_579_);
if (v_isShared_582_ == 0)
{
lean_ctor_set_tag(v___x_581_, 1);
lean_ctor_set(v___x_581_, 0, v___x_583_);
v___x_585_ = v___x_581_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v___x_583_);
v___x_585_ = v_reuseFailAlloc_586_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
return v___x_585_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg___boxed(lean_object* v_msg_588_, lean_object* v___y_589_, lean_object* v___y_590_, lean_object* v___y_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(v_msg_588_, v___y_589_, v___y_590_);
lean_dec(v___y_590_);
lean_dec_ref(v___y_589_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l_Lean_parseVersoDocString(lean_object* v_docComment_593_, lean_object* v_a_594_, lean_object* v_a_595_){
_start:
{
lean_object* v_____x_598_; lean_object* v___y_599_; lean_object* v___y_600_; lean_object* v___x_606_; 
v___x_606_ = l_Lean_docStringRange(v_docComment_593_);
if (lean_obj_tag(v___x_606_) == 0)
{
lean_object* v_a_607_; lean_object* v___x_608_; lean_object* v_a_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_616_; 
v_a_607_ = lean_ctor_get(v___x_606_, 0);
lean_inc(v_a_607_);
lean_dec_ref_known(v___x_606_, 1);
v___x_608_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(v_a_607_, v_a_594_, v_a_595_);
v_a_609_ = lean_ctor_get(v___x_608_, 0);
v_isSharedCheck_616_ = !lean_is_exclusive(v___x_608_);
if (v_isSharedCheck_616_ == 0)
{
v___x_611_ = v___x_608_;
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_a_609_);
lean_dec(v___x_608_);
v___x_611_ = lean_box(0);
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
v_resetjp_610_:
{
lean_object* v___x_614_; 
if (v_isShared_612_ == 0)
{
v___x_614_ = v___x_611_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_a_609_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
else
{
lean_object* v_a_617_; 
v_a_617_ = lean_ctor_get(v___x_606_, 0);
lean_inc(v_a_617_);
lean_dec_ref_known(v___x_606_, 1);
v_____x_598_ = v_a_617_;
v___y_599_ = v_a_594_;
v___y_600_ = v_a_595_;
goto v___jp_597_;
}
v___jp_597_:
{
lean_object* v_snd_601_; lean_object* v_fst_602_; lean_object* v_fst_603_; lean_object* v_snd_604_; lean_object* v___x_605_; 
v_snd_601_ = lean_ctor_get(v_____x_598_, 1);
lean_inc(v_snd_601_);
v_fst_602_ = lean_ctor_get(v_____x_598_, 0);
lean_inc(v_fst_602_);
lean_dec_ref(v_____x_598_);
v_fst_603_ = lean_ctor_get(v_snd_601_, 0);
lean_inc(v_fst_603_);
v_snd_604_ = lean_ctor_get(v_snd_601_, 1);
lean_inc(v_snd_604_);
lean_dec(v_snd_601_);
v___x_605_ = l_Lean_parseVersoDocStringAt(v_fst_602_, v_fst_603_, v_snd_604_, v___y_599_, v___y_600_);
lean_dec(v_fst_602_);
return v___x_605_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_parseVersoDocString___boxed(lean_object* v_docComment_618_, lean_object* v_a_619_, lean_object* v_a_620_, lean_object* v_a_621_){
_start:
{
lean_object* v_res_622_; 
v_res_622_ = l_Lean_parseVersoDocString(v_docComment_618_, v_a_619_, v_a_620_);
lean_dec(v_a_620_);
lean_dec_ref(v_a_619_);
lean_dec(v_docComment_618_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0(lean_object* v_00_u03b1_623_, lean_object* v_msg_624_, lean_object* v___y_625_, lean_object* v___y_626_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(v_msg_624_, v___y_625_, v___y_626_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___boxed(lean_object* v_00_u03b1_629_, lean_object* v_msg_630_, lean_object* v___y_631_, lean_object* v___y_632_, lean_object* v___y_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0(v_00_u03b1_629_, v_msg_630_, v___y_631_, v___y_632_);
lean_dec(v___y_632_);
lean_dec_ref(v___y_631_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l_Lean_reportVersoParseFailure(lean_object* v_view_635_, lean_object* v_a_636_, lean_object* v_a_637_){
_start:
{
lean_object* v_____x_640_; lean_object* v___y_641_; lean_object* v___y_642_; lean_object* v___x_665_; 
v___x_665_ = l___private_Lean_DocString_Add_0__Lean_docCommentRange(v_view_635_);
if (lean_obj_tag(v___x_665_) == 0)
{
lean_object* v_a_666_; lean_object* v___x_667_; lean_object* v_a_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_675_; 
v_a_666_ = lean_ctor_get(v___x_665_, 0);
lean_inc(v_a_666_);
lean_dec_ref_known(v___x_665_, 1);
v___x_667_ = l_Lean_throwError___at___00Lean_parseVersoDocString_spec__0___redArg(v_a_666_, v_a_636_, v_a_637_);
v_a_668_ = lean_ctor_get(v___x_667_, 0);
v_isSharedCheck_675_ = !lean_is_exclusive(v___x_667_);
if (v_isSharedCheck_675_ == 0)
{
v___x_670_ = v___x_667_;
v_isShared_671_ = v_isSharedCheck_675_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_a_668_);
lean_dec(v___x_667_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_675_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___x_673_; 
if (v_isShared_671_ == 0)
{
v___x_673_ = v___x_670_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v_a_668_);
v___x_673_ = v_reuseFailAlloc_674_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
return v___x_673_;
}
}
}
else
{
lean_object* v_a_676_; 
v_a_676_ = lean_ctor_get(v___x_665_, 0);
lean_inc(v_a_676_);
lean_dec_ref_known(v___x_665_, 1);
v_____x_640_ = v_a_676_;
v___y_641_ = v_a_636_;
v___y_642_ = v_a_637_;
goto v___jp_639_;
}
v___jp_639_:
{
lean_object* v_snd_643_; lean_object* v_fst_644_; lean_object* v_fst_645_; lean_object* v_snd_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v_snd_643_ = lean_ctor_get(v_____x_640_, 1);
lean_inc(v_snd_643_);
v_fst_644_ = lean_ctor_get(v_____x_640_, 0);
lean_inc(v_fst_644_);
lean_dec_ref(v_____x_640_);
v_fst_645_ = lean_ctor_get(v_snd_643_, 0);
lean_inc(v_fst_645_);
v_snd_646_ = lean_ctor_get(v_snd_643_, 1);
lean_inc(v_snd_646_);
lean_dec(v_snd_643_);
v___x_647_ = lean_box(0);
v___x_648_ = l_Lean_parseVersoDocStringAt(v_fst_644_, v_fst_645_, v_snd_646_, v___y_641_, v___y_642_);
lean_dec(v_fst_644_);
if (lean_obj_tag(v___x_648_) == 0)
{
lean_object* v___x_650_; uint8_t v_isShared_651_; uint8_t v_isSharedCheck_655_; 
v_isSharedCheck_655_ = !lean_is_exclusive(v___x_648_);
if (v_isSharedCheck_655_ == 0)
{
lean_object* v_unused_656_; 
v_unused_656_ = lean_ctor_get(v___x_648_, 0);
lean_dec(v_unused_656_);
v___x_650_ = v___x_648_;
v_isShared_651_ = v_isSharedCheck_655_;
goto v_resetjp_649_;
}
else
{
lean_dec(v___x_648_);
v___x_650_ = lean_box(0);
v_isShared_651_ = v_isSharedCheck_655_;
goto v_resetjp_649_;
}
v_resetjp_649_:
{
lean_object* v___x_653_; 
if (v_isShared_651_ == 0)
{
lean_ctor_set(v___x_650_, 0, v___x_647_);
v___x_653_ = v___x_650_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v___x_647_);
v___x_653_ = v_reuseFailAlloc_654_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
return v___x_653_;
}
}
}
else
{
lean_object* v_a_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_664_; 
v_a_657_ = lean_ctor_get(v___x_648_, 0);
v_isSharedCheck_664_ = !lean_is_exclusive(v___x_648_);
if (v_isSharedCheck_664_ == 0)
{
v___x_659_ = v___x_648_;
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_a_657_);
lean_dec(v___x_648_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___x_662_; 
if (v_isShared_660_ == 0)
{
v___x_662_ = v___x_659_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v_a_657_);
v___x_662_ = v_reuseFailAlloc_663_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
return v___x_662_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_reportVersoParseFailure___boxed(lean_object* v_view_677_, lean_object* v_a_678_, lean_object* v_a_679_, lean_object* v_a_680_){
_start:
{
lean_object* v_res_681_; 
v_res_681_ = l_Lean_reportVersoParseFailure(v_view_677_, v_a_678_, v_a_679_);
lean_dec(v_a_679_);
lean_dec_ref(v_a_678_);
lean_dec_ref(v_view_677_);
return v_res_681_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0(lean_object* v_fileMap_x3f_682_, lean_object* v_declName_683_, lean_object* v_binders_684_, lean_object* v___x_685_, uint8_t v___x_686_, lean_object* v___y_687_, lean_object* v___y_688_, lean_object* v___y_689_, lean_object* v___y_690_, lean_object* v___y_691_, lean_object* v___y_692_){
_start:
{
if (lean_obj_tag(v_fileMap_x3f_682_) == 0)
{
lean_object* v___x_694_; 
v___x_694_ = l_Lean_Doc_DocM_exec___redArg(v_declName_683_, v_binders_684_, v___x_685_, v___x_686_, v___y_687_, v___y_688_, v___y_689_, v___y_690_, v___y_691_, v___y_692_);
return v___x_694_;
}
else
{
lean_object* v_toCold_695_; lean_object* v_val_696_; lean_object* v_currRecDepth_697_; lean_object* v_ref_698_; uint16_t v_optionFlags_699_; uint8_t v_suppressElabErrors_700_; uint8_t v_checkDeprecated_701_; uint8_t v_isRecordingDeps_702_; lean_object* v_fileName_703_; lean_object* v_options_704_; lean_object* v_maxRecDepth_705_; lean_object* v_currNamespace_706_; lean_object* v_openDecls_707_; lean_object* v_initHeartbeats_708_; lean_object* v_maxHeartbeats_709_; lean_object* v_quotContext_710_; lean_object* v_currMacroScope_711_; lean_object* v_cancelTk_x3f_712_; lean_object* v_inheritedTraceOptions_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; 
v_toCold_695_ = lean_ctor_get(v___y_691_, 0);
v_val_696_ = lean_ctor_get(v_fileMap_x3f_682_, 0);
v_currRecDepth_697_ = lean_ctor_get(v___y_691_, 1);
v_ref_698_ = lean_ctor_get(v___y_691_, 2);
v_optionFlags_699_ = lean_ctor_get_uint16(v___y_691_, sizeof(void*)*3);
v_suppressElabErrors_700_ = lean_ctor_get_uint8(v___y_691_, sizeof(void*)*3 + 2);
v_checkDeprecated_701_ = lean_ctor_get_uint8(v___y_691_, sizeof(void*)*3 + 3);
v_isRecordingDeps_702_ = lean_ctor_get_uint8(v___y_691_, sizeof(void*)*3 + 4);
v_fileName_703_ = lean_ctor_get(v_toCold_695_, 0);
v_options_704_ = lean_ctor_get(v_toCold_695_, 2);
v_maxRecDepth_705_ = lean_ctor_get(v_toCold_695_, 3);
v_currNamespace_706_ = lean_ctor_get(v_toCold_695_, 4);
v_openDecls_707_ = lean_ctor_get(v_toCold_695_, 5);
v_initHeartbeats_708_ = lean_ctor_get(v_toCold_695_, 6);
v_maxHeartbeats_709_ = lean_ctor_get(v_toCold_695_, 7);
v_quotContext_710_ = lean_ctor_get(v_toCold_695_, 8);
v_currMacroScope_711_ = lean_ctor_get(v_toCold_695_, 9);
v_cancelTk_x3f_712_ = lean_ctor_get(v_toCold_695_, 10);
v_inheritedTraceOptions_713_ = lean_ctor_get(v_toCold_695_, 11);
lean_inc_ref(v_inheritedTraceOptions_713_);
lean_inc(v_cancelTk_x3f_712_);
lean_inc(v_currMacroScope_711_);
lean_inc(v_quotContext_710_);
lean_inc(v_maxHeartbeats_709_);
lean_inc(v_initHeartbeats_708_);
lean_inc(v_openDecls_707_);
lean_inc(v_currNamespace_706_);
lean_inc(v_maxRecDepth_705_);
lean_inc_ref(v_options_704_);
lean_inc(v_val_696_);
lean_inc_ref(v_fileName_703_);
v___x_714_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_714_, 0, v_fileName_703_);
lean_ctor_set(v___x_714_, 1, v_val_696_);
lean_ctor_set(v___x_714_, 2, v_options_704_);
lean_ctor_set(v___x_714_, 3, v_maxRecDepth_705_);
lean_ctor_set(v___x_714_, 4, v_currNamespace_706_);
lean_ctor_set(v___x_714_, 5, v_openDecls_707_);
lean_ctor_set(v___x_714_, 6, v_initHeartbeats_708_);
lean_ctor_set(v___x_714_, 7, v_maxHeartbeats_709_);
lean_ctor_set(v___x_714_, 8, v_quotContext_710_);
lean_ctor_set(v___x_714_, 9, v_currMacroScope_711_);
lean_ctor_set(v___x_714_, 10, v_cancelTk_x3f_712_);
lean_ctor_set(v___x_714_, 11, v_inheritedTraceOptions_713_);
lean_inc(v_ref_698_);
lean_inc(v_currRecDepth_697_);
v___x_715_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_715_, 0, v___x_714_);
lean_ctor_set(v___x_715_, 1, v_currRecDepth_697_);
lean_ctor_set(v___x_715_, 2, v_ref_698_);
lean_ctor_set_uint16(v___x_715_, sizeof(void*)*3, v_optionFlags_699_);
lean_ctor_set_uint8(v___x_715_, sizeof(void*)*3 + 2, v_suppressElabErrors_700_);
lean_ctor_set_uint8(v___x_715_, sizeof(void*)*3 + 3, v_checkDeprecated_701_);
lean_ctor_set_uint8(v___x_715_, sizeof(void*)*3 + 4, v_isRecordingDeps_702_);
v___x_716_ = l_Lean_Doc_DocM_exec___redArg(v_declName_683_, v_binders_684_, v___x_685_, v___x_686_, v___y_687_, v___y_688_, v___y_689_, v___y_690_, v___x_715_, v___y_692_);
lean_dec_ref_known(v___x_715_, 3);
return v___x_716_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0___boxed(lean_object* v_fileMap_x3f_717_, lean_object* v_declName_718_, lean_object* v_binders_719_, lean_object* v___x_720_, lean_object* v___x_721_, lean_object* v___y_722_, lean_object* v___y_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_, lean_object* v___y_727_, lean_object* v___y_728_){
_start:
{
uint8_t v___x_9881__boxed_729_; lean_object* v_res_730_; 
v___x_9881__boxed_729_ = lean_unbox(v___x_721_);
v_res_730_ = l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0(v_fileMap_x3f_717_, v_declName_718_, v_binders_719_, v___x_720_, v___x_9881__boxed_729_, v___y_722_, v___y_723_, v___y_724_, v___y_725_, v___y_726_, v___y_727_);
lean_dec(v___y_727_);
lean_dec_ref(v___y_726_);
lean_dec(v___y_725_);
lean_dec_ref(v___y_724_);
lean_dec(v___y_723_);
lean_dec_ref(v___y_722_);
lean_dec(v_fileMap_x3f_717_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0(size_t v_sz_731_, size_t v_i_732_, lean_object* v_bs_733_){
_start:
{
uint8_t v___x_734_; 
v___x_734_ = lean_usize_dec_lt(v_i_732_, v_sz_731_);
if (v___x_734_ == 0)
{
return v_bs_733_;
}
else
{
lean_object* v_v_735_; lean_object* v___x_736_; lean_object* v_bs_x27_737_; size_t v___x_738_; size_t v___x_739_; lean_object* v___x_740_; 
v_v_735_ = lean_array_uget(v_bs_733_, v_i_732_);
v___x_736_ = lean_unsigned_to_nat(0u);
v_bs_x27_737_ = lean_array_uset(v_bs_733_, v_i_732_, v___x_736_);
v___x_738_ = ((size_t)1ULL);
v___x_739_ = lean_usize_add(v_i_732_, v___x_738_);
v___x_740_ = lean_array_uset(v_bs_x27_737_, v_i_732_, v_v_735_);
v_i_732_ = v___x_739_;
v_bs_733_ = v___x_740_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0___boxed(lean_object* v_sz_742_, lean_object* v_i_743_, lean_object* v_bs_744_){
_start:
{
size_t v_sz_boxed_745_; size_t v_i_boxed_746_; lean_object* v_res_747_; 
v_sz_boxed_745_ = lean_unbox_usize(v_sz_742_);
lean_dec(v_sz_742_);
v_i_boxed_746_ = lean_unbox_usize(v_i_743_);
lean_dec(v_i_743_);
v_res_747_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0(v_sz_boxed_745_, v_i_boxed_746_, v_bs_744_);
return v_res_747_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(lean_object* v_opts_748_, lean_object* v_opt_749_){
_start:
{
lean_object* v_name_750_; lean_object* v_defValue_751_; lean_object* v_map_752_; lean_object* v___x_753_; 
v_name_750_ = lean_ctor_get(v_opt_749_, 0);
v_defValue_751_ = lean_ctor_get(v_opt_749_, 1);
v_map_752_ = lean_ctor_get(v_opts_748_, 0);
v___x_753_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_752_, v_name_750_);
if (lean_obj_tag(v___x_753_) == 0)
{
uint8_t v___x_754_; 
v___x_754_ = lean_unbox(v_defValue_751_);
return v___x_754_;
}
else
{
lean_object* v_val_755_; 
v_val_755_ = lean_ctor_get(v___x_753_, 0);
lean_inc(v_val_755_);
lean_dec_ref_known(v___x_753_, 1);
if (lean_obj_tag(v_val_755_) == 1)
{
uint8_t v_v_756_; 
v_v_756_ = lean_ctor_get_uint8(v_val_755_, 0);
lean_dec_ref_known(v_val_755_, 0);
return v_v_756_;
}
else
{
uint8_t v___x_757_; 
lean_dec(v_val_755_);
v___x_757_ = lean_unbox(v_defValue_751_);
return v___x_757_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4___boxed(lean_object* v_opts_758_, lean_object* v_opt_759_){
_start:
{
uint8_t v_res_760_; lean_object* v_r_761_; 
v_res_760_ = l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(v_opts_758_, v_opt_759_);
lean_dec_ref(v_opt_759_);
lean_dec_ref(v_opts_758_);
v_r_761_ = lean_box(v_res_760_);
return v_r_761_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(lean_object* v_msgData_762_, lean_object* v___y_763_, lean_object* v___y_764_, lean_object* v___y_765_, lean_object* v___y_766_){
_start:
{
lean_object* v___x_768_; lean_object* v_env_769_; uint8_t v___x_770_; lean_object* v_env_771_; lean_object* v___x_772_; lean_object* v_toCold_773_; lean_object* v_mctx_774_; lean_object* v_lctx_775_; lean_object* v_options_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; 
v___x_768_ = lean_st_ref_get(v___y_766_);
v_env_769_ = lean_ctor_get(v___x_768_, 0);
lean_inc_ref(v_env_769_);
lean_dec(v___x_768_);
v___x_770_ = 0;
v_env_771_ = l_Lean_Environment_setRecordingDeps(v_env_769_, v___x_770_);
v___x_772_ = lean_st_ref_get(v___y_764_);
v_toCold_773_ = lean_ctor_get(v___y_765_, 0);
v_mctx_774_ = lean_ctor_get(v___x_772_, 0);
lean_inc_ref(v_mctx_774_);
lean_dec(v___x_772_);
v_lctx_775_ = lean_ctor_get(v___y_763_, 2);
v_options_776_ = lean_ctor_get(v_toCold_773_, 2);
lean_inc_ref(v_options_776_);
lean_inc_ref(v_lctx_775_);
v___x_777_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_777_, 0, v_env_771_);
lean_ctor_set(v___x_777_, 1, v_mctx_774_);
lean_ctor_set(v___x_777_, 2, v_lctx_775_);
lean_ctor_set(v___x_777_, 3, v_options_776_);
v___x_778_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_778_, 0, v___x_777_);
lean_ctor_set(v___x_778_, 1, v_msgData_762_);
v___x_779_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_779_, 0, v___x_778_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3___boxed(lean_object* v_msgData_780_, lean_object* v___y_781_, lean_object* v___y_782_, lean_object* v___y_783_, lean_object* v___y_784_, lean_object* v___y_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(v_msgData_780_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
lean_dec(v___y_784_);
lean_dec_ref(v___y_783_);
lean_dec(v___y_782_);
lean_dec_ref(v___y_781_);
return v_res_786_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0(uint8_t v_suppressElabErrors_787_, lean_object* v_x_788_){
_start:
{
if (lean_obj_tag(v_x_788_) == 1)
{
lean_object* v_pre_789_; 
v_pre_789_ = lean_ctor_get(v_x_788_, 0);
switch(lean_obj_tag(v_pre_789_))
{
case 1:
{
lean_object* v_pre_790_; 
v_pre_790_ = lean_ctor_get(v_pre_789_, 0);
switch(lean_obj_tag(v_pre_790_))
{
case 0:
{
lean_object* v_str_791_; lean_object* v_str_792_; lean_object* v___x_793_; uint8_t v___x_794_; 
v_str_791_ = lean_ctor_get(v_x_788_, 1);
v_str_792_ = lean_ctor_get(v_pre_789_, 1);
v___x_793_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__0));
v___x_794_ = lean_string_dec_eq(v_str_792_, v___x_793_);
if (v___x_794_ == 0)
{
lean_object* v___x_795_; uint8_t v___x_796_; 
v___x_795_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__1));
v___x_796_ = lean_string_dec_eq(v_str_792_, v___x_795_);
if (v___x_796_ == 0)
{
return v___x_796_;
}
else
{
lean_object* v___x_797_; uint8_t v___x_798_; 
v___x_797_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__2));
v___x_798_ = lean_string_dec_eq(v_str_791_, v___x_797_);
if (v___x_798_ == 0)
{
return v___x_798_;
}
else
{
return v_suppressElabErrors_787_;
}
}
}
else
{
lean_object* v___x_799_; uint8_t v___x_800_; 
v___x_799_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__3));
v___x_800_ = lean_string_dec_eq(v_str_791_, v___x_799_);
if (v___x_800_ == 0)
{
return v___x_800_;
}
else
{
return v_suppressElabErrors_787_;
}
}
}
case 1:
{
lean_object* v_pre_801_; 
v_pre_801_ = lean_ctor_get(v_pre_790_, 0);
if (lean_obj_tag(v_pre_801_) == 0)
{
lean_object* v_str_802_; lean_object* v_str_803_; lean_object* v_str_804_; lean_object* v___x_805_; uint8_t v___x_806_; 
v_str_802_ = lean_ctor_get(v_x_788_, 1);
v_str_803_ = lean_ctor_get(v_pre_789_, 1);
v_str_804_ = lean_ctor_get(v_pre_790_, 1);
v___x_805_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__4));
v___x_806_ = lean_string_dec_eq(v_str_804_, v___x_805_);
if (v___x_806_ == 0)
{
return v___x_806_;
}
else
{
lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_807_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__5));
v___x_808_ = lean_string_dec_eq(v_str_803_, v___x_807_);
if (v___x_808_ == 0)
{
return v___x_808_;
}
else
{
lean_object* v___x_809_; uint8_t v___x_810_; 
v___x_809_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__6));
v___x_810_ = lean_string_dec_eq(v_str_802_, v___x_809_);
if (v___x_810_ == 0)
{
return v___x_810_;
}
else
{
return v_suppressElabErrors_787_;
}
}
}
}
else
{
uint8_t v___x_811_; 
v___x_811_ = 0;
return v___x_811_;
}
}
default: 
{
uint8_t v___x_812_; 
v___x_812_ = 0;
return v___x_812_;
}
}
}
case 0:
{
lean_object* v_str_813_; lean_object* v___x_814_; uint8_t v___x_815_; 
v_str_813_ = lean_ctor_get(v_x_788_, 1);
v___x_814_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_parseVersoDocStringAt_spec__0___lam__0___closed__7));
v___x_815_ = lean_string_dec_eq(v_str_813_, v___x_814_);
if (v___x_815_ == 0)
{
return v___x_815_;
}
else
{
return v_suppressElabErrors_787_;
}
}
default: 
{
uint8_t v___x_816_; 
v___x_816_ = 0;
return v___x_816_;
}
}
}
else
{
uint8_t v___x_817_; 
v___x_817_ = 0;
return v___x_817_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0___boxed(lean_object* v_suppressElabErrors_818_, lean_object* v_x_819_){
_start:
{
uint8_t v_suppressElabErrors_boxed_820_; uint8_t v_res_821_; lean_object* v_r_822_; 
v_suppressElabErrors_boxed_820_ = lean_unbox(v_suppressElabErrors_818_);
v_res_821_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0(v_suppressElabErrors_boxed_820_, v_x_819_);
lean_dec(v_x_819_);
v_r_822_ = lean_box(v_res_821_);
return v_r_822_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(lean_object* v_ref_823_, lean_object* v_msgData_824_, uint8_t v_severity_825_, uint8_t v_isSilent_826_, lean_object* v___y_827_, lean_object* v___y_828_, lean_object* v___y_829_, lean_object* v___y_830_){
_start:
{
lean_object* v___y_833_; lean_object* v___y_834_; lean_object* v___y_835_; lean_object* v___y_836_; uint8_t v___y_837_; lean_object* v___y_838_; uint8_t v___y_839_; lean_object* v_toCold_840_; lean_object* v___y_841_; lean_object* v___y_870_; lean_object* v___y_871_; lean_object* v___y_872_; lean_object* v___y_873_; uint8_t v___y_874_; uint8_t v___y_875_; uint8_t v___y_876_; lean_object* v___y_877_; lean_object* v___y_897_; lean_object* v___y_898_; uint8_t v___y_899_; lean_object* v___y_900_; uint8_t v___y_901_; uint8_t v___y_902_; lean_object* v___y_903_; uint8_t v___y_907_; uint8_t v___y_908_; uint8_t v___x_918_; uint8_t v___y_920_; uint8_t v___x_926_; 
v___x_918_ = 2;
v___x_926_ = l_Lean_instBEqMessageSeverity_beq(v_severity_825_, v___x_918_);
if (v___x_926_ == 0)
{
v___y_920_ = v___x_926_;
goto v___jp_919_;
}
else
{
uint8_t v___x_927_; 
lean_inc_ref(v_msgData_824_);
v___x_927_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_824_);
if (v___x_927_ == 0)
{
v___y_920_ = v___x_927_;
goto v___jp_919_;
}
else
{
lean_object* v___x_928_; lean_object* v___x_929_; 
lean_dec_ref(v_msgData_824_);
v___x_928_ = lean_box(0);
v___x_929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
return v___x_929_;
}
}
v___jp_832_:
{
lean_object* v_currNamespace_842_; lean_object* v_openDecls_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v_env_848_; lean_object* v_nextMacroScope_849_; lean_object* v_ngen_850_; lean_object* v_auxDeclNGen_851_; lean_object* v_traceState_852_; lean_object* v_cache_853_; lean_object* v_recordedDeps_854_; lean_object* v_messages_855_; lean_object* v_infoState_856_; lean_object* v_snapshotTasks_857_; lean_object* v___x_859_; uint8_t v_isShared_860_; uint8_t v_isSharedCheck_868_; 
v_currNamespace_842_ = lean_ctor_get(v_toCold_840_, 4);
v_openDecls_843_ = lean_ctor_get(v_toCold_840_, 5);
lean_inc(v_openDecls_843_);
lean_inc(v_currNamespace_842_);
v___x_844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_844_, 0, v_currNamespace_842_);
lean_ctor_set(v___x_844_, 1, v_openDecls_843_);
v___x_845_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_845_, 0, v___x_844_);
lean_ctor_set(v___x_845_, 1, v___y_838_);
lean_inc_ref(v___y_835_);
lean_inc_ref(v___y_836_);
v___x_846_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_846_, 0, v___y_836_);
lean_ctor_set(v___x_846_, 1, v___y_834_);
lean_ctor_set(v___x_846_, 2, v___y_833_);
lean_ctor_set(v___x_846_, 3, v___y_835_);
lean_ctor_set(v___x_846_, 4, v___x_845_);
lean_ctor_set_uint8(v___x_846_, sizeof(void*)*5, v___y_837_);
lean_ctor_set_uint8(v___x_846_, sizeof(void*)*5 + 1, v___y_839_);
lean_ctor_set_uint8(v___x_846_, sizeof(void*)*5 + 2, v_isSilent_826_);
v___x_847_ = lean_st_ref_take(v___y_841_);
v_env_848_ = lean_ctor_get(v___x_847_, 0);
v_nextMacroScope_849_ = lean_ctor_get(v___x_847_, 1);
v_ngen_850_ = lean_ctor_get(v___x_847_, 2);
v_auxDeclNGen_851_ = lean_ctor_get(v___x_847_, 3);
v_traceState_852_ = lean_ctor_get(v___x_847_, 4);
v_cache_853_ = lean_ctor_get(v___x_847_, 5);
v_recordedDeps_854_ = lean_ctor_get(v___x_847_, 6);
v_messages_855_ = lean_ctor_get(v___x_847_, 7);
v_infoState_856_ = lean_ctor_get(v___x_847_, 8);
v_snapshotTasks_857_ = lean_ctor_get(v___x_847_, 9);
v_isSharedCheck_868_ = !lean_is_exclusive(v___x_847_);
if (v_isSharedCheck_868_ == 0)
{
v___x_859_ = v___x_847_;
v_isShared_860_ = v_isSharedCheck_868_;
goto v_resetjp_858_;
}
else
{
lean_inc(v_snapshotTasks_857_);
lean_inc(v_infoState_856_);
lean_inc(v_messages_855_);
lean_inc(v_recordedDeps_854_);
lean_inc(v_cache_853_);
lean_inc(v_traceState_852_);
lean_inc(v_auxDeclNGen_851_);
lean_inc(v_ngen_850_);
lean_inc(v_nextMacroScope_849_);
lean_inc(v_env_848_);
lean_dec(v___x_847_);
v___x_859_ = lean_box(0);
v_isShared_860_ = v_isSharedCheck_868_;
goto v_resetjp_858_;
}
v_resetjp_858_:
{
lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_864_; 
v___x_861_ = lean_box(0);
v___x_862_ = l_Lean_MessageLog_add(v___x_846_, v_messages_855_);
if (v_isShared_860_ == 0)
{
lean_ctor_set(v___x_859_, 7, v___x_862_);
v___x_864_ = v___x_859_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_env_848_);
lean_ctor_set(v_reuseFailAlloc_867_, 1, v_nextMacroScope_849_);
lean_ctor_set(v_reuseFailAlloc_867_, 2, v_ngen_850_);
lean_ctor_set(v_reuseFailAlloc_867_, 3, v_auxDeclNGen_851_);
lean_ctor_set(v_reuseFailAlloc_867_, 4, v_traceState_852_);
lean_ctor_set(v_reuseFailAlloc_867_, 5, v_cache_853_);
lean_ctor_set(v_reuseFailAlloc_867_, 6, v_recordedDeps_854_);
lean_ctor_set(v_reuseFailAlloc_867_, 7, v___x_862_);
lean_ctor_set(v_reuseFailAlloc_867_, 8, v_infoState_856_);
lean_ctor_set(v_reuseFailAlloc_867_, 9, v_snapshotTasks_857_);
v___x_864_ = v_reuseFailAlloc_867_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
lean_object* v___x_865_; lean_object* v___x_866_; 
v___x_865_ = lean_st_ref_put(v___y_841_, v___x_864_);
v___x_866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_866_, 0, v___x_861_);
return v___x_866_;
}
}
}
v___jp_869_:
{
lean_object* v_fileName_878_; lean_object* v_fileMap_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v_a_882_; lean_object* v___x_884_; uint8_t v_isShared_885_; uint8_t v_isSharedCheck_895_; 
v_fileName_878_ = lean_ctor_get(v___y_872_, 0);
v_fileMap_879_ = lean_ctor_get(v___y_872_, 1);
v___x_880_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_824_);
v___x_881_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(v___x_880_, v___y_827_, v___y_828_, v___y_829_, v___y_830_);
v_a_882_ = lean_ctor_get(v___x_881_, 0);
v_isSharedCheck_895_ = !lean_is_exclusive(v___x_881_);
if (v_isSharedCheck_895_ == 0)
{
v___x_884_ = v___x_881_;
v_isShared_885_ = v_isSharedCheck_895_;
goto v_resetjp_883_;
}
else
{
lean_inc(v_a_882_);
lean_dec(v___x_881_);
v___x_884_ = lean_box(0);
v_isShared_885_ = v_isSharedCheck_895_;
goto v_resetjp_883_;
}
v_resetjp_883_:
{
lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; 
lean_inc_ref_n(v_fileMap_879_, 2);
v___x_886_ = l_Lean_FileMap_toPosition(v_fileMap_879_, v___y_873_);
lean_dec(v___y_873_);
v___x_887_ = l_Lean_FileMap_toPosition(v_fileMap_879_, v___y_877_);
lean_dec(v___y_877_);
v___x_888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_888_, 0, v___x_887_);
v___x_889_ = ((lean_object*)(l___private_Lean_DocString_Add_0__Lean_mkVersoParseMessage___closed__0));
if (v___y_875_ == 0)
{
lean_del_object(v___x_884_);
lean_dec_ref(v___y_871_);
v___y_833_ = v___x_888_;
v___y_834_ = v___x_886_;
v___y_835_ = v___x_889_;
v___y_836_ = v_fileName_878_;
v___y_837_ = v___y_874_;
v___y_838_ = v_a_882_;
v___y_839_ = v___y_876_;
v_toCold_840_ = v___y_870_;
v___y_841_ = v___y_830_;
goto v___jp_832_;
}
else
{
uint8_t v___x_890_; 
lean_inc(v_a_882_);
v___x_890_ = l_Lean_MessageData_hasTag(v___y_871_, v_a_882_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; lean_object* v___x_893_; 
lean_dec_ref_known(v___x_888_, 1);
lean_dec_ref(v___x_886_);
lean_dec(v_a_882_);
v___x_891_ = lean_box(0);
if (v_isShared_885_ == 0)
{
lean_ctor_set(v___x_884_, 0, v___x_891_);
v___x_893_ = v___x_884_;
goto v_reusejp_892_;
}
else
{
lean_object* v_reuseFailAlloc_894_; 
v_reuseFailAlloc_894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_894_, 0, v___x_891_);
v___x_893_ = v_reuseFailAlloc_894_;
goto v_reusejp_892_;
}
v_reusejp_892_:
{
return v___x_893_;
}
}
else
{
lean_del_object(v___x_884_);
v___y_833_ = v___x_888_;
v___y_834_ = v___x_886_;
v___y_835_ = v___x_889_;
v___y_836_ = v_fileName_878_;
v___y_837_ = v___y_874_;
v___y_838_ = v_a_882_;
v___y_839_ = v___y_876_;
v_toCold_840_ = v___y_870_;
v___y_841_ = v___y_830_;
goto v___jp_832_;
}
}
}
}
v___jp_896_:
{
lean_object* v___x_904_; 
v___x_904_ = l_Lean_Syntax_getTailPos_x3f(v___y_900_, v___y_901_);
lean_dec(v___y_900_);
if (lean_obj_tag(v___x_904_) == 0)
{
lean_inc(v___y_903_);
v___y_870_ = v___y_897_;
v___y_871_ = v___y_898_;
v___y_872_ = v___y_897_;
v___y_873_ = v___y_903_;
v___y_874_ = v___y_901_;
v___y_875_ = v___y_899_;
v___y_876_ = v___y_902_;
v___y_877_ = v___y_903_;
goto v___jp_869_;
}
else
{
lean_object* v_val_905_; 
v_val_905_ = lean_ctor_get(v___x_904_, 0);
lean_inc(v_val_905_);
lean_dec_ref_known(v___x_904_, 1);
v___y_870_ = v___y_897_;
v___y_871_ = v___y_898_;
v___y_872_ = v___y_897_;
v___y_873_ = v___y_903_;
v___y_874_ = v___y_901_;
v___y_875_ = v___y_899_;
v___y_876_ = v___y_902_;
v___y_877_ = v_val_905_;
goto v___jp_869_;
}
}
v___jp_906_:
{
lean_object* v_toCold_909_; lean_object* v_ref_910_; uint8_t v_suppressElabErrors_911_; lean_object* v___x_912_; lean_object* v___f_913_; lean_object* v_ref_914_; lean_object* v___x_915_; 
v_toCold_909_ = lean_ctor_get(v___y_829_, 0);
v_ref_910_ = lean_ctor_get(v___y_829_, 2);
v_suppressElabErrors_911_ = lean_ctor_get_uint8(v___y_829_, sizeof(void*)*3 + 2);
v___x_912_ = lean_box(v_suppressElabErrors_911_);
v___f_913_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_913_, 0, v___x_912_);
v_ref_914_ = l_Lean_replaceRef(v_ref_823_, v_ref_910_);
v___x_915_ = l_Lean_Syntax_getPos_x3f(v_ref_914_, v___y_907_);
if (lean_obj_tag(v___x_915_) == 0)
{
lean_object* v___x_916_; 
v___x_916_ = lean_unsigned_to_nat(0u);
v___y_897_ = v_toCold_909_;
v___y_898_ = v___f_913_;
v___y_899_ = v_suppressElabErrors_911_;
v___y_900_ = v_ref_914_;
v___y_901_ = v___y_907_;
v___y_902_ = v___y_908_;
v___y_903_ = v___x_916_;
goto v___jp_896_;
}
else
{
lean_object* v_val_917_; 
v_val_917_ = lean_ctor_get(v___x_915_, 0);
lean_inc(v_val_917_);
lean_dec_ref_known(v___x_915_, 1);
v___y_897_ = v_toCold_909_;
v___y_898_ = v___f_913_;
v___y_899_ = v_suppressElabErrors_911_;
v___y_900_ = v_ref_914_;
v___y_901_ = v___y_907_;
v___y_902_ = v___y_908_;
v___y_903_ = v_val_917_;
goto v___jp_896_;
}
}
v___jp_919_:
{
uint8_t v___x_921_; uint8_t v___x_922_; 
v___x_921_ = 1;
v___x_922_ = l_Lean_instBEqMessageSeverity_beq(v_severity_825_, v___x_921_);
if (v___x_922_ == 0)
{
v___y_907_ = v___y_920_;
v___y_908_ = v_severity_825_;
goto v___jp_906_;
}
else
{
lean_object* v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; 
v___x_923_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_829_);
v___x_924_ = l_Lean_warningAsError;
v___x_925_ = l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(v___x_923_, v___x_924_);
lean_dec_ref(v___x_923_);
if (v___x_925_ == 0)
{
v___y_907_ = v___y_920_;
v___y_908_ = v_severity_825_;
goto v___jp_906_;
}
else
{
v___y_907_ = v___y_920_;
v___y_908_ = v___x_918_;
goto v___jp_906_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg___boxed(lean_object* v_ref_930_, lean_object* v_msgData_931_, lean_object* v_severity_932_, lean_object* v_isSilent_933_, lean_object* v___y_934_, lean_object* v___y_935_, lean_object* v___y_936_, lean_object* v___y_937_, lean_object* v___y_938_){
_start:
{
uint8_t v_severity_boxed_939_; uint8_t v_isSilent_boxed_940_; lean_object* v_res_941_; 
v_severity_boxed_939_ = lean_unbox(v_severity_932_);
v_isSilent_boxed_940_ = lean_unbox(v_isSilent_933_);
v_res_941_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_930_, v_msgData_931_, v_severity_boxed_939_, v_isSilent_boxed_940_, v___y_934_, v___y_935_, v___y_936_, v___y_937_);
lean_dec(v___y_937_);
lean_dec_ref(v___y_936_);
lean_dec(v___y_935_);
lean_dec_ref(v___y_934_);
lean_dec(v_ref_930_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3(lean_object* v_as_942_, size_t v_sz_943_, size_t v_i_944_, lean_object* v_b_945_, lean_object* v___y_946_, lean_object* v___y_947_, lean_object* v___y_948_, lean_object* v___y_949_, lean_object* v___y_950_, lean_object* v___y_951_){
_start:
{
uint8_t v___x_953_; 
v___x_953_ = lean_usize_dec_lt(v_i_944_, v_sz_943_);
if (v___x_953_ == 0)
{
lean_object* v___x_954_; 
v___x_954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_954_, 0, v_b_945_);
return v___x_954_;
}
else
{
lean_object* v_ref_955_; lean_object* v_a_956_; uint8_t v_severity_957_; uint8_t v_isSilent_958_; lean_object* v_data_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
v_ref_955_ = lean_ctor_get(v___y_950_, 2);
v_a_956_ = lean_array_uget_borrowed(v_as_942_, v_i_944_);
v_severity_957_ = lean_ctor_get_uint8(v_a_956_, sizeof(void*)*5 + 1);
v_isSilent_958_ = lean_ctor_get_uint8(v_a_956_, sizeof(void*)*5 + 2);
v_data_959_ = lean_ctor_get(v_a_956_, 4);
v___x_960_ = lean_box(0);
lean_inc(v_data_959_);
v___x_961_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_955_, v_data_959_, v_severity_957_, v_isSilent_958_, v___y_948_, v___y_949_, v___y_950_, v___y_951_);
if (lean_obj_tag(v___x_961_) == 0)
{
size_t v___x_962_; size_t v___x_963_; 
lean_dec_ref_known(v___x_961_, 1);
v___x_962_ = ((size_t)1ULL);
v___x_963_ = lean_usize_add(v_i_944_, v___x_962_);
v_i_944_ = v___x_963_;
v_b_945_ = v___x_960_;
goto _start;
}
else
{
return v___x_961_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3___boxed(lean_object* v_as_965_, lean_object* v_sz_966_, lean_object* v_i_967_, lean_object* v_b_968_, lean_object* v___y_969_, lean_object* v___y_970_, lean_object* v___y_971_, lean_object* v___y_972_, lean_object* v___y_973_, lean_object* v___y_974_, lean_object* v___y_975_){
_start:
{
size_t v_sz_boxed_976_; size_t v_i_boxed_977_; lean_object* v_res_978_; 
v_sz_boxed_976_ = lean_unbox_usize(v_sz_966_);
lean_dec(v_sz_966_);
v_i_boxed_977_ = lean_unbox_usize(v_i_967_);
lean_dec(v_i_967_);
v_res_978_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3(v_as_965_, v_sz_boxed_976_, v_i_boxed_977_, v_b_968_, v___y_969_, v___y_970_, v___y_971_, v___y_972_, v___y_973_, v___y_974_);
lean_dec(v___y_974_);
lean_dec_ref(v___y_973_);
lean_dec(v___y_972_);
lean_dec_ref(v___y_971_);
lean_dec(v___y_970_);
lean_dec_ref(v___y_969_);
lean_dec_ref(v_as_965_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(uint8_t v_flag_979_, lean_object* v___y_980_){
_start:
{
lean_object* v___x_982_; lean_object* v_infoState_983_; lean_object* v_env_984_; lean_object* v_nextMacroScope_985_; lean_object* v_ngen_986_; lean_object* v_auxDeclNGen_987_; lean_object* v_traceState_988_; lean_object* v_cache_989_; lean_object* v_recordedDeps_990_; lean_object* v_messages_991_; lean_object* v_snapshotTasks_992_; lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1012_; 
v___x_982_ = lean_st_ref_take(v___y_980_);
v_infoState_983_ = lean_ctor_get(v___x_982_, 8);
v_env_984_ = lean_ctor_get(v___x_982_, 0);
v_nextMacroScope_985_ = lean_ctor_get(v___x_982_, 1);
v_ngen_986_ = lean_ctor_get(v___x_982_, 2);
v_auxDeclNGen_987_ = lean_ctor_get(v___x_982_, 3);
v_traceState_988_ = lean_ctor_get(v___x_982_, 4);
v_cache_989_ = lean_ctor_get(v___x_982_, 5);
v_recordedDeps_990_ = lean_ctor_get(v___x_982_, 6);
v_messages_991_ = lean_ctor_get(v___x_982_, 7);
v_snapshotTasks_992_ = lean_ctor_get(v___x_982_, 9);
v_isSharedCheck_1012_ = !lean_is_exclusive(v___x_982_);
if (v_isSharedCheck_1012_ == 0)
{
v___x_994_ = v___x_982_;
v_isShared_995_ = v_isSharedCheck_1012_;
goto v_resetjp_993_;
}
else
{
lean_inc(v_snapshotTasks_992_);
lean_inc(v_infoState_983_);
lean_inc(v_messages_991_);
lean_inc(v_recordedDeps_990_);
lean_inc(v_cache_989_);
lean_inc(v_traceState_988_);
lean_inc(v_auxDeclNGen_987_);
lean_inc(v_ngen_986_);
lean_inc(v_nextMacroScope_985_);
lean_inc(v_env_984_);
lean_dec(v___x_982_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1012_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
lean_object* v_assignment_996_; lean_object* v_lazyAssignment_997_; lean_object* v_trees_998_; lean_object* v___x_1000_; uint8_t v_isShared_1001_; uint8_t v_isSharedCheck_1011_; 
v_assignment_996_ = lean_ctor_get(v_infoState_983_, 0);
v_lazyAssignment_997_ = lean_ctor_get(v_infoState_983_, 1);
v_trees_998_ = lean_ctor_get(v_infoState_983_, 2);
v_isSharedCheck_1011_ = !lean_is_exclusive(v_infoState_983_);
if (v_isSharedCheck_1011_ == 0)
{
v___x_1000_ = v_infoState_983_;
v_isShared_1001_ = v_isSharedCheck_1011_;
goto v_resetjp_999_;
}
else
{
lean_inc(v_trees_998_);
lean_inc(v_lazyAssignment_997_);
lean_inc(v_assignment_996_);
lean_dec(v_infoState_983_);
v___x_1000_ = lean_box(0);
v_isShared_1001_ = v_isSharedCheck_1011_;
goto v_resetjp_999_;
}
v_resetjp_999_:
{
lean_object* v___x_1002_; lean_object* v___x_1004_; 
v___x_1002_ = lean_box(0);
if (v_isShared_1001_ == 0)
{
v___x_1004_ = v___x_1000_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1010_; 
v_reuseFailAlloc_1010_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1010_, 0, v_assignment_996_);
lean_ctor_set(v_reuseFailAlloc_1010_, 1, v_lazyAssignment_997_);
lean_ctor_set(v_reuseFailAlloc_1010_, 2, v_trees_998_);
v___x_1004_ = v_reuseFailAlloc_1010_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1006_; 
lean_ctor_set_uint8(v___x_1004_, sizeof(void*)*3, v_flag_979_);
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 8, v___x_1004_);
v___x_1006_ = v___x_994_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1009_; 
v_reuseFailAlloc_1009_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1009_, 0, v_env_984_);
lean_ctor_set(v_reuseFailAlloc_1009_, 1, v_nextMacroScope_985_);
lean_ctor_set(v_reuseFailAlloc_1009_, 2, v_ngen_986_);
lean_ctor_set(v_reuseFailAlloc_1009_, 3, v_auxDeclNGen_987_);
lean_ctor_set(v_reuseFailAlloc_1009_, 4, v_traceState_988_);
lean_ctor_set(v_reuseFailAlloc_1009_, 5, v_cache_989_);
lean_ctor_set(v_reuseFailAlloc_1009_, 6, v_recordedDeps_990_);
lean_ctor_set(v_reuseFailAlloc_1009_, 7, v_messages_991_);
lean_ctor_set(v_reuseFailAlloc_1009_, 8, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1009_, 9, v_snapshotTasks_992_);
v___x_1006_ = v_reuseFailAlloc_1009_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; 
v___x_1007_ = lean_st_ref_put(v___y_980_, v___x_1006_);
v___x_1008_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1008_, 0, v___x_1002_);
return v___x_1008_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg___boxed(lean_object* v_flag_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_){
_start:
{
uint8_t v_flag_boxed_1016_; lean_object* v_res_1017_; 
v_flag_boxed_1016_ = lean_unbox(v_flag_1013_);
v_res_1017_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_flag_boxed_1016_, v___y_1014_);
lean_dec(v___y_1014_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(uint8_t v_flag_1018_, lean_object* v_x_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_){
_start:
{
lean_object* v___x_1027_; lean_object* v_infoState_1028_; uint8_t v_enabled_1029_; lean_object* v_a_1031_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1027_ = lean_st_ref_get(v___y_1025_);
v_infoState_1028_ = lean_ctor_get(v___x_1027_, 8);
lean_inc_ref(v_infoState_1028_);
lean_dec(v___x_1027_);
v_enabled_1029_ = lean_ctor_get_uint8(v_infoState_1028_, sizeof(void*)*3);
lean_dec_ref(v_infoState_1028_);
v___x_1041_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_flag_1018_, v___y_1025_);
lean_dec_ref(v___x_1041_);
lean_inc(v___y_1025_);
lean_inc_ref(v___y_1024_);
lean_inc(v___y_1023_);
lean_inc_ref(v___y_1022_);
lean_inc(v___y_1021_);
lean_inc_ref(v___y_1020_);
v___x_1042_ = lean_apply_7(v_x_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_, v___y_1024_, v___y_1025_, lean_box(0));
if (lean_obj_tag(v___x_1042_) == 0)
{
lean_object* v_a_1043_; lean_object* v___x_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1051_; 
v_a_1043_ = lean_ctor_get(v___x_1042_, 0);
lean_inc(v_a_1043_);
lean_dec_ref_known(v___x_1042_, 1);
v___x_1044_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_enabled_1029_, v___y_1025_);
v_isSharedCheck_1051_ = !lean_is_exclusive(v___x_1044_);
if (v_isSharedCheck_1051_ == 0)
{
lean_object* v_unused_1052_; 
v_unused_1052_ = lean_ctor_get(v___x_1044_, 0);
lean_dec(v_unused_1052_);
v___x_1046_ = v___x_1044_;
v_isShared_1047_ = v_isSharedCheck_1051_;
goto v_resetjp_1045_;
}
else
{
lean_dec(v___x_1044_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1051_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v___x_1049_; 
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 0, v_a_1043_);
v___x_1049_ = v___x_1046_;
goto v_reusejp_1048_;
}
else
{
lean_object* v_reuseFailAlloc_1050_; 
v_reuseFailAlloc_1050_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1050_, 0, v_a_1043_);
v___x_1049_ = v_reuseFailAlloc_1050_;
goto v_reusejp_1048_;
}
v_reusejp_1048_:
{
return v___x_1049_;
}
}
}
else
{
lean_object* v_a_1053_; 
v_a_1053_ = lean_ctor_get(v___x_1042_, 0);
lean_inc(v_a_1053_);
lean_dec_ref_known(v___x_1042_, 1);
v_a_1031_ = v_a_1053_;
goto v___jp_1030_;
}
v___jp_1030_:
{
lean_object* v___x_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1039_; 
v___x_1032_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_enabled_1029_, v___y_1025_);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_1032_);
if (v_isSharedCheck_1039_ == 0)
{
lean_object* v_unused_1040_; 
v_unused_1040_ = lean_ctor_get(v___x_1032_, 0);
lean_dec(v_unused_1040_);
v___x_1034_ = v___x_1032_;
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
else
{
lean_dec(v___x_1032_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1037_; 
if (v_isShared_1035_ == 0)
{
lean_ctor_set_tag(v___x_1034_, 1);
lean_ctor_set(v___x_1034_, 0, v_a_1031_);
v___x_1037_ = v___x_1034_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_a_1031_);
v___x_1037_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
return v___x_1037_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg___boxed(lean_object* v_flag_1054_, lean_object* v_x_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_){
_start:
{
uint8_t v_flag_boxed_1063_; lean_object* v_res_1064_; 
v_flag_boxed_1063_ = lean_unbox(v_flag_1054_);
v_res_1064_ = l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(v_flag_boxed_1063_, v_x_1055_, v___y_1056_, v___y_1057_, v___y_1058_, v___y_1059_, v___y_1060_, v___y_1061_);
lean_dec(v___y_1061_);
lean_dec_ref(v___y_1060_);
lean_dec(v___y_1059_);
lean_dec_ref(v___y_1058_);
lean_dec(v___y_1057_);
lean_dec_ref(v___y_1056_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(lean_object* v_declName_1065_, lean_object* v_binders_1066_, lean_object* v_blocks_1067_, lean_object* v_fileMap_x3f_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_, lean_object* v_a_1072_, lean_object* v_a_1073_, lean_object* v_a_1074_){
_start:
{
lean_object* v___x_1076_; 
v___x_1076_ = l_Lean_Core_getAndEmptyMessageLog___redArg(v_a_1074_);
if (lean_obj_tag(v___x_1076_) == 0)
{
lean_object* v_a_1077_; lean_object* v_a_1079_; size_t v_sz_1097_; size_t v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; uint8_t v___x_1101_; lean_object* v___x_1102_; lean_object* v___y_1103_; uint8_t v___x_1104_; lean_object* v___x_1105_; 
v_a_1077_ = lean_ctor_get(v___x_1076_, 0);
lean_inc(v_a_1077_);
lean_dec_ref_known(v___x_1076_, 1);
v_sz_1097_ = lean_array_size(v_blocks_1067_);
v___x_1098_ = ((size_t)0ULL);
v___x_1099_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__0(v_sz_1097_, v___x_1098_, v_blocks_1067_);
v___x_1100_ = lean_alloc_closure((void*)(l_Lean_Doc_elabBlocks___boxed), 11, 1);
lean_closure_set(v___x_1100_, 0, v___x_1099_);
v___x_1101_ = 1;
v___x_1102_ = lean_box(v___x_1101_);
v___y_1103_ = lean_alloc_closure((void*)(l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___lam__0___boxed), 12, 5);
lean_closure_set(v___y_1103_, 0, v_fileMap_x3f_1068_);
lean_closure_set(v___y_1103_, 1, v_declName_1065_);
lean_closure_set(v___y_1103_, 2, v_binders_1066_);
lean_closure_set(v___y_1103_, 3, v___x_1100_);
lean_closure_set(v___y_1103_, 4, v___x_1102_);
v___x_1104_ = 0;
v___x_1105_ = l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(v___x_1104_, v___y_1103_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_);
if (lean_obj_tag(v___x_1105_) == 0)
{
lean_object* v_a_1106_; lean_object* v___x_1107_; 
v_a_1106_ = lean_ctor_get(v___x_1105_, 0);
lean_inc(v_a_1106_);
lean_dec_ref_known(v___x_1105_, 1);
v___x_1107_ = l_Lean_Core_getAndEmptyMessageLog___redArg(v_a_1074_);
if (lean_obj_tag(v___x_1107_) == 0)
{
lean_object* v_a_1108_; lean_object* v___x_1109_; 
v_a_1108_ = lean_ctor_get(v___x_1107_, 0);
lean_inc(v_a_1108_);
lean_dec_ref_known(v___x_1107_, 1);
v___x_1109_ = l_Lean_Core_setMessageLog___redArg(v_a_1077_, v_a_1074_);
if (lean_obj_tag(v___x_1109_) == 0)
{
lean_object* v___x_1110_; lean_object* v___x_1111_; size_t v_sz_1112_; lean_object* v___x_1113_; 
lean_dec_ref_known(v___x_1109_, 1);
v___x_1110_ = l_Lean_MessageLog_toArray(v_a_1108_);
lean_dec(v_a_1108_);
v___x_1111_ = lean_box(0);
v_sz_1112_ = lean_array_size(v___x_1110_);
v___x_1113_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__3(v___x_1110_, v_sz_1112_, v___x_1098_, v___x_1111_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_);
lean_dec_ref(v___x_1110_);
if (lean_obj_tag(v___x_1113_) == 0)
{
lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1138_; 
v_isSharedCheck_1138_ = !lean_is_exclusive(v___x_1113_);
if (v_isSharedCheck_1138_ == 0)
{
lean_object* v_unused_1139_; 
v_unused_1139_ = lean_ctor_get(v___x_1113_, 0);
lean_dec(v_unused_1139_);
v___x_1115_ = v___x_1113_;
v_isShared_1116_ = v_isSharedCheck_1138_;
goto v_resetjp_1114_;
}
else
{
lean_dec(v___x_1113_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1138_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v_fst_1117_; lean_object* v_snd_1118_; lean_object* v___x_1120_; uint8_t v_isShared_1121_; uint8_t v_isSharedCheck_1137_; 
v_fst_1117_ = lean_ctor_get(v_a_1106_, 0);
v_snd_1118_ = lean_ctor_get(v_a_1106_, 1);
v_isSharedCheck_1137_ = !lean_is_exclusive(v_a_1106_);
if (v_isSharedCheck_1137_ == 0)
{
v___x_1120_ = v_a_1106_;
v_isShared_1121_ = v_isSharedCheck_1137_;
goto v_resetjp_1119_;
}
else
{
lean_inc(v_snd_1118_);
lean_inc(v_fst_1117_);
lean_dec(v_a_1106_);
v___x_1120_ = lean_box(0);
v_isShared_1121_ = v_isSharedCheck_1137_;
goto v_resetjp_1119_;
}
v_resetjp_1119_:
{
lean_object* v_fst_1122_; lean_object* v_snd_1123_; lean_object* v___x_1125_; uint8_t v_isShared_1126_; uint8_t v_isSharedCheck_1136_; 
v_fst_1122_ = lean_ctor_get(v_fst_1117_, 0);
v_snd_1123_ = lean_ctor_get(v_fst_1117_, 1);
v_isSharedCheck_1136_ = !lean_is_exclusive(v_fst_1117_);
if (v_isSharedCheck_1136_ == 0)
{
v___x_1125_ = v_fst_1117_;
v_isShared_1126_ = v_isSharedCheck_1136_;
goto v_resetjp_1124_;
}
else
{
lean_inc(v_snd_1123_);
lean_inc(v_fst_1122_);
lean_dec(v_fst_1117_);
v___x_1125_ = lean_box(0);
v_isShared_1126_ = v_isSharedCheck_1136_;
goto v_resetjp_1124_;
}
v_resetjp_1124_:
{
lean_object* v___x_1128_; 
if (v_isShared_1126_ == 0)
{
v___x_1128_ = v___x_1125_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1135_; 
v_reuseFailAlloc_1135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1135_, 0, v_fst_1122_);
lean_ctor_set(v_reuseFailAlloc_1135_, 1, v_snd_1123_);
v___x_1128_ = v_reuseFailAlloc_1135_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
lean_object* v___x_1130_; 
if (v_isShared_1121_ == 0)
{
lean_ctor_set(v___x_1120_, 0, v___x_1128_);
v___x_1130_ = v___x_1120_;
goto v_reusejp_1129_;
}
else
{
lean_object* v_reuseFailAlloc_1134_; 
v_reuseFailAlloc_1134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1134_, 0, v___x_1128_);
lean_ctor_set(v_reuseFailAlloc_1134_, 1, v_snd_1118_);
v___x_1130_ = v_reuseFailAlloc_1134_;
goto v_reusejp_1129_;
}
v_reusejp_1129_:
{
lean_object* v___x_1132_; 
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 0, v___x_1130_);
v___x_1132_ = v___x_1115_;
goto v_reusejp_1131_;
}
else
{
lean_object* v_reuseFailAlloc_1133_; 
v_reuseFailAlloc_1133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1133_, 0, v___x_1130_);
v___x_1132_ = v_reuseFailAlloc_1133_;
goto v_reusejp_1131_;
}
v_reusejp_1131_:
{
return v___x_1132_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1140_; lean_object* v___x_1142_; uint8_t v_isShared_1143_; uint8_t v_isSharedCheck_1147_; 
lean_dec(v_a_1106_);
v_a_1140_ = lean_ctor_get(v___x_1113_, 0);
v_isSharedCheck_1147_ = !lean_is_exclusive(v___x_1113_);
if (v_isSharedCheck_1147_ == 0)
{
v___x_1142_ = v___x_1113_;
v_isShared_1143_ = v_isSharedCheck_1147_;
goto v_resetjp_1141_;
}
else
{
lean_inc(v_a_1140_);
lean_dec(v___x_1113_);
v___x_1142_ = lean_box(0);
v_isShared_1143_ = v_isSharedCheck_1147_;
goto v_resetjp_1141_;
}
v_resetjp_1141_:
{
lean_object* v___x_1145_; 
if (v_isShared_1143_ == 0)
{
v___x_1145_ = v___x_1142_;
goto v_reusejp_1144_;
}
else
{
lean_object* v_reuseFailAlloc_1146_; 
v_reuseFailAlloc_1146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1146_, 0, v_a_1140_);
v___x_1145_ = v_reuseFailAlloc_1146_;
goto v_reusejp_1144_;
}
v_reusejp_1144_:
{
return v___x_1145_;
}
}
}
}
else
{
lean_object* v_a_1148_; lean_object* v___x_1150_; uint8_t v_isShared_1151_; uint8_t v_isSharedCheck_1155_; 
lean_dec(v_a_1108_);
lean_dec(v_a_1106_);
v_a_1148_ = lean_ctor_get(v___x_1109_, 0);
v_isSharedCheck_1155_ = !lean_is_exclusive(v___x_1109_);
if (v_isSharedCheck_1155_ == 0)
{
v___x_1150_ = v___x_1109_;
v_isShared_1151_ = v_isSharedCheck_1155_;
goto v_resetjp_1149_;
}
else
{
lean_inc(v_a_1148_);
lean_dec(v___x_1109_);
v___x_1150_ = lean_box(0);
v_isShared_1151_ = v_isSharedCheck_1155_;
goto v_resetjp_1149_;
}
v_resetjp_1149_:
{
lean_object* v___x_1153_; 
if (v_isShared_1151_ == 0)
{
v___x_1153_ = v___x_1150_;
goto v_reusejp_1152_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v_a_1148_);
v___x_1153_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1152_;
}
v_reusejp_1152_:
{
return v___x_1153_;
}
}
}
}
else
{
lean_object* v_a_1156_; 
lean_dec(v_a_1106_);
v_a_1156_ = lean_ctor_get(v___x_1107_, 0);
lean_inc(v_a_1156_);
lean_dec_ref_known(v___x_1107_, 1);
v_a_1079_ = v_a_1156_;
goto v___jp_1078_;
}
}
else
{
lean_object* v_a_1157_; 
v_a_1157_ = lean_ctor_get(v___x_1105_, 0);
lean_inc(v_a_1157_);
lean_dec_ref_known(v___x_1105_, 1);
v_a_1079_ = v_a_1157_;
goto v___jp_1078_;
}
v___jp_1078_:
{
lean_object* v___x_1080_; 
v___x_1080_ = l_Lean_Core_setMessageLog___redArg(v_a_1077_, v_a_1074_);
if (lean_obj_tag(v___x_1080_) == 0)
{
lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1087_; 
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1080_);
if (v_isSharedCheck_1087_ == 0)
{
lean_object* v_unused_1088_; 
v_unused_1088_ = lean_ctor_get(v___x_1080_, 0);
lean_dec(v_unused_1088_);
v___x_1082_ = v___x_1080_;
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
else
{
lean_dec(v___x_1080_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___x_1085_; 
if (v_isShared_1083_ == 0)
{
lean_ctor_set_tag(v___x_1082_, 1);
lean_ctor_set(v___x_1082_, 0, v_a_1079_);
v___x_1085_ = v___x_1082_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_a_1079_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
return v___x_1085_;
}
}
}
else
{
lean_object* v_a_1089_; lean_object* v___x_1091_; uint8_t v_isShared_1092_; uint8_t v_isSharedCheck_1096_; 
lean_dec_ref(v_a_1079_);
v_a_1089_ = lean_ctor_get(v___x_1080_, 0);
v_isSharedCheck_1096_ = !lean_is_exclusive(v___x_1080_);
if (v_isSharedCheck_1096_ == 0)
{
v___x_1091_ = v___x_1080_;
v_isShared_1092_ = v_isSharedCheck_1096_;
goto v_resetjp_1090_;
}
else
{
lean_inc(v_a_1089_);
lean_dec(v___x_1080_);
v___x_1091_ = lean_box(0);
v_isShared_1092_ = v_isSharedCheck_1096_;
goto v_resetjp_1090_;
}
v_resetjp_1090_:
{
lean_object* v___x_1094_; 
if (v_isShared_1092_ == 0)
{
v___x_1094_ = v___x_1091_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v_a_1089_);
v___x_1094_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
return v___x_1094_;
}
}
}
}
}
else
{
lean_object* v_a_1158_; lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1165_; 
lean_dec(v_fileMap_x3f_1068_);
lean_dec_ref(v_blocks_1067_);
lean_dec(v_binders_1066_);
lean_dec(v_declName_1065_);
v_a_1158_ = lean_ctor_get(v___x_1076_, 0);
v_isSharedCheck_1165_ = !lean_is_exclusive(v___x_1076_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1160_ = v___x_1076_;
v_isShared_1161_ = v_isSharedCheck_1165_;
goto v_resetjp_1159_;
}
else
{
lean_inc(v_a_1158_);
lean_dec(v___x_1076_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1165_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
lean_object* v___x_1163_; 
if (v_isShared_1161_ == 0)
{
v___x_1163_ = v___x_1160_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_a_1158_);
v___x_1163_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
return v___x_1163_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_Add_0__Lean_execVersoBlocks___boxed(lean_object* v_declName_1166_, lean_object* v_binders_1167_, lean_object* v_blocks_1168_, lean_object* v_fileMap_x3f_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_, lean_object* v_a_1174_, lean_object* v_a_1175_, lean_object* v_a_1176_){
_start:
{
lean_object* v_res_1177_; 
v_res_1177_ = l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(v_declName_1166_, v_binders_1167_, v_blocks_1168_, v_fileMap_x3f_1169_, v_a_1170_, v_a_1171_, v_a_1172_, v_a_1173_, v_a_1174_, v_a_1175_);
lean_dec(v_a_1175_);
lean_dec_ref(v_a_1174_);
lean_dec(v_a_1173_);
lean_dec_ref(v_a_1172_);
lean_dec(v_a_1171_);
lean_dec_ref(v_a_1170_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1(uint8_t v_flag_1178_, lean_object* v___y_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_){
_start:
{
lean_object* v___x_1186_; 
v___x_1186_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___redArg(v_flag_1178_, v___y_1184_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1___boxed(lean_object* v_flag_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_){
_start:
{
uint8_t v_flag_boxed_1195_; lean_object* v_res_1196_; 
v_flag_boxed_1195_ = lean_unbox(v_flag_1187_);
v_res_1196_ = l_Lean_Elab_enableInfoTree___at___00Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1_spec__1(v_flag_boxed_1195_, v___y_1188_, v___y_1189_, v___y_1190_, v___y_1191_, v___y_1192_, v___y_1193_);
lean_dec(v___y_1193_);
lean_dec_ref(v___y_1192_);
lean_dec(v___y_1191_);
lean_dec_ref(v___y_1190_);
lean_dec(v___y_1189_);
lean_dec_ref(v___y_1188_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1(lean_object* v_00_u03b1_1197_, uint8_t v_flag_1198_, lean_object* v_x_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_){
_start:
{
lean_object* v___x_1207_; 
v___x_1207_ = l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___redArg(v_flag_1198_, v_x_1199_, v___y_1200_, v___y_1201_, v___y_1202_, v___y_1203_, v___y_1204_, v___y_1205_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1___boxed(lean_object* v_00_u03b1_1208_, lean_object* v_flag_1209_, lean_object* v_x_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_){
_start:
{
uint8_t v_flag_boxed_1218_; lean_object* v_res_1219_; 
v_flag_boxed_1218_ = lean_unbox(v_flag_1209_);
v_res_1219_ = l_Lean_Elab_withEnableInfoTree___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__1(v_00_u03b1_1208_, v_flag_boxed_1218_, v_x_1210_, v___y_1211_, v___y_1212_, v___y_1213_, v___y_1214_, v___y_1215_, v___y_1216_);
lean_dec(v___y_1216_);
lean_dec_ref(v___y_1215_);
lean_dec(v___y_1214_);
lean_dec_ref(v___y_1213_);
lean_dec(v___y_1212_);
lean_dec_ref(v___y_1211_);
return v_res_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2(lean_object* v_ref_1220_, lean_object* v_msgData_1221_, uint8_t v_severity_1222_, uint8_t v_isSilent_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_1220_, v_msgData_1221_, v_severity_1222_, v_isSilent_1223_, v___y_1226_, v___y_1227_, v___y_1228_, v___y_1229_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___boxed(lean_object* v_ref_1232_, lean_object* v_msgData_1233_, lean_object* v_severity_1234_, lean_object* v_isSilent_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_, lean_object* v___y_1240_, lean_object* v___y_1241_, lean_object* v___y_1242_){
_start:
{
uint8_t v_severity_boxed_1243_; uint8_t v_isSilent_boxed_1244_; lean_object* v_res_1245_; 
v_severity_boxed_1243_ = lean_unbox(v_severity_1234_);
v_isSilent_boxed_1244_ = lean_unbox(v_isSilent_1235_);
v_res_1245_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2(v_ref_1232_, v_msgData_1233_, v_severity_boxed_1243_, v_isSilent_boxed_1244_, v___y_1236_, v___y_1237_, v___y_1238_, v___y_1239_, v___y_1240_, v___y_1241_);
lean_dec(v___y_1241_);
lean_dec_ref(v___y_1240_);
lean_dec(v___y_1239_);
lean_dec_ref(v___y_1238_);
lean_dec(v___y_1237_);
lean_dec_ref(v___y_1236_);
lean_dec(v_ref_1232_);
return v_res_1245_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(lean_object* v_msgData_1246_, uint8_t v_severity_1247_, uint8_t v_isSilent_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_){
_start:
{
lean_object* v_ref_1254_; lean_object* v___x_1255_; 
v_ref_1254_ = lean_ctor_get(v___y_1251_, 2);
v___x_1255_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_1254_, v_msgData_1246_, v_severity_1247_, v_isSilent_1248_, v___y_1249_, v___y_1250_, v___y_1251_, v___y_1252_);
return v___x_1255_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg___boxed(lean_object* v_msgData_1256_, lean_object* v_severity_1257_, lean_object* v_isSilent_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_){
_start:
{
uint8_t v_severity_boxed_1264_; uint8_t v_isSilent_boxed_1265_; lean_object* v_res_1266_; 
v_severity_boxed_1264_ = lean_unbox(v_severity_1257_);
v_isSilent_boxed_1265_ = lean_unbox(v_isSilent_1258_);
v_res_1266_ = l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(v_msgData_1256_, v_severity_boxed_1264_, v_isSilent_boxed_1265_, v___y_1259_, v___y_1260_, v___y_1261_, v___y_1262_);
lean_dec(v___y_1262_);
lean_dec_ref(v___y_1261_);
lean_dec(v___y_1260_);
lean_dec_ref(v___y_1259_);
return v_res_1266_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(lean_object* v_msgData_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_){
_start:
{
uint8_t v___x_1275_; uint8_t v___x_1276_; lean_object* v___x_1277_; 
v___x_1275_ = 2;
v___x_1276_ = 0;
v___x_1277_ = l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(v_msgData_1267_, v___x_1275_, v___x_1276_, v___y_1270_, v___y_1271_, v___y_1272_, v___y_1273_);
return v___x_1277_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0___boxed(lean_object* v_msgData_1278_, lean_object* v___y_1279_, lean_object* v___y_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_, lean_object* v___y_1283_, lean_object* v___y_1284_, lean_object* v___y_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(v_msgData_1278_, v___y_1279_, v___y_1280_, v___y_1281_, v___y_1282_, v___y_1283_, v___y_1284_);
lean_dec(v___y_1284_);
lean_dec_ref(v___y_1283_);
lean_dec(v___y_1282_);
lean_dec_ref(v___y_1281_);
lean_dec(v___y_1280_);
lean_dec_ref(v___y_1279_);
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1(lean_object* v_as_1287_, size_t v_sz_1288_, size_t v_i_1289_, lean_object* v_b_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_){
_start:
{
uint8_t v___x_1298_; 
v___x_1298_ = lean_usize_dec_lt(v_i_1289_, v_sz_1288_);
if (v___x_1298_ == 0)
{
lean_object* v___x_1299_; 
v___x_1299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1299_, 0, v_b_1290_);
return v___x_1299_;
}
else
{
lean_object* v_a_1300_; lean_object* v_snd_1301_; lean_object* v_snd_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; 
v_a_1300_ = lean_array_uget_borrowed(v_as_1287_, v_i_1289_);
v_snd_1301_ = lean_ctor_get(v_a_1300_, 1);
v_snd_1302_ = lean_ctor_get(v_snd_1301_, 1);
v___x_1303_ = lean_box(0);
lean_inc(v_snd_1302_);
v___x_1304_ = l_Lean_Parser_Error_toString(v_snd_1302_);
v___x_1305_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1305_, 0, v___x_1304_);
v___x_1306_ = l_Lean_MessageData_ofFormat(v___x_1305_);
v___x_1307_ = l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(v___x_1306_, v___y_1291_, v___y_1292_, v___y_1293_, v___y_1294_, v___y_1295_, v___y_1296_);
if (lean_obj_tag(v___x_1307_) == 0)
{
size_t v___x_1308_; size_t v___x_1309_; 
lean_dec_ref_known(v___x_1307_, 1);
v___x_1308_ = ((size_t)1ULL);
v___x_1309_ = lean_usize_add(v_i_1289_, v___x_1308_);
v_i_1289_ = v___x_1309_;
v_b_1290_ = v___x_1303_;
goto _start;
}
else
{
return v___x_1307_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1___boxed(lean_object* v_as_1311_, lean_object* v_sz_1312_, lean_object* v_i_1313_, lean_object* v_b_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_){
_start:
{
size_t v_sz_boxed_1322_; size_t v_i_boxed_1323_; lean_object* v_res_1324_; 
v_sz_boxed_1322_ = lean_unbox_usize(v_sz_1312_);
lean_dec(v_sz_1312_);
v_i_boxed_1323_ = lean_unbox_usize(v_i_1313_);
lean_dec(v_i_1313_);
v_res_1324_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1(v_as_1311_, v_sz_boxed_1322_, v_i_boxed_1323_, v_b_1314_, v___y_1315_, v___y_1316_, v___y_1317_, v___y_1318_, v___y_1319_, v___y_1320_);
lean_dec(v___y_1320_);
lean_dec_ref(v___y_1319_);
lean_dec(v___y_1318_);
lean_dec_ref(v___y_1317_);
lean_dec(v___y_1316_);
lean_dec_ref(v___y_1315_);
lean_dec_ref(v_as_1311_);
return v_res_1324_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocStringOfText(lean_object* v_declName_1343_, lean_object* v_binders_1344_, lean_object* v_docComment_1345_, lean_object* v_a_1346_, lean_object* v_a_1347_, lean_object* v_a_1348_, lean_object* v_a_1349_, lean_object* v_a_1350_, lean_object* v_a_1351_){
_start:
{
lean_object* v___x_1353_; lean_object* v_toCold_1354_; lean_object* v_env_1355_; lean_object* v_fileName_1356_; lean_object* v_currNamespace_1357_; lean_object* v_openDecls_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; uint8_t v___x_1371_; 
v___x_1353_ = lean_st_ref_get(v_a_1351_);
v_toCold_1354_ = lean_ctor_get(v_a_1350_, 0);
v_env_1355_ = lean_ctor_get(v___x_1353_, 0);
lean_inc_ref_n(v_env_1355_, 2);
lean_dec(v___x_1353_);
v_fileName_1356_ = lean_ctor_get(v_toCold_1354_, 0);
v_currNamespace_1357_ = lean_ctor_get(v_toCold_1354_, 4);
v_openDecls_1358_ = lean_ctor_get(v_toCold_1354_, 5);
v___x_1359_ = lean_string_utf8_byte_size(v_docComment_1345_);
lean_inc_ref_n(v_docComment_1345_, 2);
v___x_1360_ = l_Lean_FileMap_ofString(v_docComment_1345_);
lean_inc_ref(v___x_1360_);
lean_inc_ref(v_fileName_1356_);
v___x_1361_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1361_, 0, v_docComment_1345_);
lean_ctor_set(v___x_1361_, 1, v_fileName_1356_);
lean_ctor_set(v___x_1361_, 2, v___x_1360_);
lean_ctor_set(v___x_1361_, 3, v___x_1359_);
v___x_1362_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_1350_);
lean_inc(v_openDecls_1358_);
lean_inc(v_currNamespace_1357_);
v___x_1363_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1363_, 0, v_env_1355_);
lean_ctor_set(v___x_1363_, 1, v___x_1362_);
lean_ctor_set(v___x_1363_, 2, v_currNamespace_1357_);
lean_ctor_set(v___x_1363_, 3, v_openDecls_1358_);
v___x_1364_ = l_Lean_Parser_mkParserState(v_docComment_1345_);
lean_dec_ref(v_docComment_1345_);
v___x_1365_ = lean_unsigned_to_nat(0u);
v___x_1366_ = ((lean_object*)(l_Lean_versoDocStringOfText___closed__2));
v___x_1367_ = l_Lean_Parser_getTokenTable(v_env_1355_);
v___x_1368_ = l_Lean_Parser_ParserFn_run(v___x_1366_, v___x_1361_, v___x_1363_, v___x_1367_, v___x_1364_);
lean_inc_ref(v___x_1368_);
v___x_1369_ = l_Lean_Parser_ParserState_allErrors(v___x_1368_);
v___x_1370_ = lean_array_get_size(v___x_1369_);
v___x_1371_ = lean_nat_dec_eq(v___x_1370_, v___x_1365_);
if (v___x_1371_ == 0)
{
lean_object* v___x_1372_; size_t v_sz_1373_; size_t v___x_1374_; lean_object* v___x_1375_; 
lean_dec_ref(v___x_1368_);
lean_dec_ref(v___x_1360_);
lean_dec(v_binders_1344_);
lean_dec(v_declName_1343_);
v___x_1372_ = lean_box(0);
v_sz_1373_ = lean_array_size(v___x_1369_);
v___x_1374_ = ((size_t)0ULL);
v___x_1375_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_versoDocStringOfText_spec__1(v___x_1369_, v_sz_1373_, v___x_1374_, v___x_1372_, v_a_1346_, v_a_1347_, v_a_1348_, v_a_1349_, v_a_1350_, v_a_1351_);
lean_dec_ref(v___x_1369_);
if (lean_obj_tag(v___x_1375_) == 0)
{
lean_object* v___x_1377_; uint8_t v_isShared_1378_; uint8_t v_isSharedCheck_1383_; 
v_isSharedCheck_1383_ = !lean_is_exclusive(v___x_1375_);
if (v_isSharedCheck_1383_ == 0)
{
lean_object* v_unused_1384_; 
v_unused_1384_ = lean_ctor_get(v___x_1375_, 0);
lean_dec(v_unused_1384_);
v___x_1377_ = v___x_1375_;
v_isShared_1378_ = v_isSharedCheck_1383_;
goto v_resetjp_1376_;
}
else
{
lean_dec(v___x_1375_);
v___x_1377_ = lean_box(0);
v_isShared_1378_ = v_isSharedCheck_1383_;
goto v_resetjp_1376_;
}
v_resetjp_1376_:
{
lean_object* v___x_1379_; lean_object* v___x_1381_; 
v___x_1379_ = ((lean_object*)(l_Lean_versoDocStringOfText___closed__5));
if (v_isShared_1378_ == 0)
{
lean_ctor_set(v___x_1377_, 0, v___x_1379_);
v___x_1381_ = v___x_1377_;
goto v_reusejp_1380_;
}
else
{
lean_object* v_reuseFailAlloc_1382_; 
v_reuseFailAlloc_1382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1382_, 0, v___x_1379_);
v___x_1381_ = v_reuseFailAlloc_1382_;
goto v_reusejp_1380_;
}
v_reusejp_1380_:
{
return v___x_1381_;
}
}
}
else
{
lean_object* v_a_1385_; lean_object* v___x_1387_; uint8_t v_isShared_1388_; uint8_t v_isSharedCheck_1392_; 
v_a_1385_ = lean_ctor_get(v___x_1375_, 0);
v_isSharedCheck_1392_ = !lean_is_exclusive(v___x_1375_);
if (v_isSharedCheck_1392_ == 0)
{
v___x_1387_ = v___x_1375_;
v_isShared_1388_ = v_isSharedCheck_1392_;
goto v_resetjp_1386_;
}
else
{
lean_inc(v_a_1385_);
lean_dec(v___x_1375_);
v___x_1387_ = lean_box(0);
v_isShared_1388_ = v_isSharedCheck_1392_;
goto v_resetjp_1386_;
}
v_resetjp_1386_:
{
lean_object* v___x_1390_; 
if (v_isShared_1388_ == 0)
{
v___x_1390_ = v___x_1387_;
goto v_reusejp_1389_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v_a_1385_);
v___x_1390_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1389_;
}
v_reusejp_1389_:
{
return v___x_1390_;
}
}
}
}
else
{
lean_object* v_stxStack_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; 
lean_dec_ref(v___x_1369_);
v_stxStack_1393_ = lean_ctor_get(v___x_1368_, 0);
lean_inc_ref(v_stxStack_1393_);
lean_dec_ref(v___x_1368_);
v___x_1394_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_1393_);
lean_dec_ref(v_stxStack_1393_);
v___x_1395_ = l_Lean_TSyntax_getVersoBlocks(v___x_1394_);
lean_dec(v___x_1394_);
v___x_1396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1396_, 0, v___x_1360_);
v___x_1397_ = l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(v_declName_1343_, v_binders_1344_, v___x_1395_, v___x_1396_, v_a_1346_, v_a_1347_, v_a_1348_, v_a_1349_, v_a_1350_, v_a_1351_);
return v___x_1397_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocStringOfText___boxed(lean_object* v_declName_1398_, lean_object* v_binders_1399_, lean_object* v_docComment_1400_, lean_object* v_a_1401_, lean_object* v_a_1402_, lean_object* v_a_1403_, lean_object* v_a_1404_, lean_object* v_a_1405_, lean_object* v_a_1406_, lean_object* v_a_1407_){
_start:
{
lean_object* v_res_1408_; 
v_res_1408_ = l_Lean_versoDocStringOfText(v_declName_1398_, v_binders_1399_, v_docComment_1400_, v_a_1401_, v_a_1402_, v_a_1403_, v_a_1404_, v_a_1405_, v_a_1406_);
lean_dec(v_a_1406_);
lean_dec_ref(v_a_1405_);
lean_dec(v_a_1404_);
lean_dec_ref(v_a_1403_);
lean_dec(v_a_1402_);
lean_dec_ref(v_a_1401_);
return v_res_1408_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0(lean_object* v_msgData_1409_, uint8_t v_severity_1410_, uint8_t v_isSilent_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_, lean_object* v___y_1415_, lean_object* v___y_1416_, lean_object* v___y_1417_){
_start:
{
lean_object* v___x_1419_; 
v___x_1419_ = l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___redArg(v_msgData_1409_, v_severity_1410_, v_isSilent_1411_, v___y_1414_, v___y_1415_, v___y_1416_, v___y_1417_);
return v___x_1419_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0___boxed(lean_object* v_msgData_1420_, lean_object* v_severity_1421_, lean_object* v_isSilent_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_, lean_object* v___y_1427_, lean_object* v___y_1428_, lean_object* v___y_1429_){
_start:
{
uint8_t v_severity_boxed_1430_; uint8_t v_isSilent_boxed_1431_; lean_object* v_res_1432_; 
v_severity_boxed_1430_ = lean_unbox(v_severity_1421_);
v_isSilent_boxed_1431_ = lean_unbox(v_isSilent_1422_);
v_res_1432_ = l_Lean_log___at___00Lean_logError___at___00Lean_versoDocStringOfText_spec__0_spec__0(v_msgData_1420_, v_severity_boxed_1430_, v_isSilent_boxed_1431_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, v___y_1428_);
lean_dec(v___y_1428_);
lean_dec_ref(v___y_1427_);
lean_dec(v___y_1426_);
lean_dec_ref(v___y_1425_);
lean_dec(v___y_1424_);
lean_dec_ref(v___y_1423_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocString(lean_object* v_declName_1442_, lean_object* v_binders_1443_, lean_object* v_docComment_1444_, lean_object* v_a_1445_, lean_object* v_a_1446_, lean_object* v_a_1447_, lean_object* v_a_1448_, lean_object* v_a_1449_, lean_object* v_a_1450_){
_start:
{
lean_object* v___x_1452_; 
v___x_1452_ = l_Lean_docStringRange(v_docComment_1444_);
if (lean_obj_tag(v___x_1452_) == 0)
{
lean_object* v___x_1453_; lean_object* v_body_1454_; lean_object* v___x_1455_; uint8_t v___x_1456_; 
lean_dec_ref_known(v___x_1452_, 1);
v___x_1453_ = lean_unsigned_to_nat(1u);
v_body_1454_ = l_Lean_Syntax_getArg(v_docComment_1444_, v___x_1453_);
v___x_1455_ = ((lean_object*)(l_Lean_versoDocString___closed__4));
v___x_1456_ = l_Lean_Syntax_isOfKind(v_body_1454_, v___x_1455_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1457_; lean_object* v___x_1458_; 
v___x_1457_ = l_Lean_TSyntax_getDocString(v_docComment_1444_);
v___x_1458_ = l_Lean_versoDocStringOfText(v_declName_1442_, v_binders_1443_, v___x_1457_, v_a_1445_, v_a_1446_, v_a_1447_, v_a_1448_, v_a_1449_, v_a_1450_);
return v___x_1458_;
}
else
{
lean_object* v___x_1459_; lean_object* v_markup_1460_; 
v___x_1459_ = l_Lean_VersoDocstringView_of(v_docComment_1444_);
v_markup_1460_ = lean_ctor_get(v___x_1459_, 1);
lean_inc_ref(v_markup_1460_);
lean_dec_ref(v___x_1459_);
if (lean_obj_tag(v_markup_1460_) == 0)
{
lean_object* v_doc_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; 
v_doc_1461_ = lean_ctor_get(v_markup_1460_, 0);
lean_inc(v_doc_1461_);
lean_dec_ref_known(v_markup_1460_, 1);
v___x_1462_ = l_Lean_TSyntax_getVersoBlocks(v_doc_1461_);
lean_dec(v_doc_1461_);
v___x_1463_ = lean_box(0);
v___x_1464_ = l___private_Lean_DocString_Add_0__Lean_execVersoBlocks(v_declName_1442_, v_binders_1443_, v___x_1462_, v___x_1463_, v_a_1445_, v_a_1446_, v_a_1447_, v_a_1448_, v_a_1449_, v_a_1450_);
return v___x_1464_;
}
else
{
lean_object* v_text_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; 
v_text_1465_ = lean_ctor_get(v_markup_1460_, 0);
lean_inc(v_text_1465_);
lean_dec_ref_known(v_markup_1460_, 1);
v___x_1466_ = l_Lean_Syntax_getAtomVal(v_text_1465_);
lean_dec(v_text_1465_);
v___x_1467_ = l_Lean_versoDocStringOfText(v_declName_1442_, v_binders_1443_, v___x_1466_, v_a_1445_, v_a_1446_, v_a_1447_, v_a_1448_, v_a_1449_, v_a_1450_);
return v___x_1467_;
}
}
}
else
{
lean_object* v___x_1468_; 
lean_dec_ref_known(v___x_1452_, 1);
v___x_1468_ = l_Lean_parseVersoDocString(v_docComment_1444_, v_a_1449_, v_a_1450_);
if (lean_obj_tag(v___x_1468_) == 0)
{
lean_object* v_a_1469_; lean_object* v___x_1471_; uint8_t v_isShared_1472_; uint8_t v_isSharedCheck_1516_; 
v_a_1469_ = lean_ctor_get(v___x_1468_, 0);
v_isSharedCheck_1516_ = !lean_is_exclusive(v___x_1468_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1471_ = v___x_1468_;
v_isShared_1472_ = v_isSharedCheck_1516_;
goto v_resetjp_1470_;
}
else
{
lean_inc(v_a_1469_);
lean_dec(v___x_1468_);
v___x_1471_ = lean_box(0);
v_isShared_1472_ = v_isSharedCheck_1516_;
goto v_resetjp_1470_;
}
v_resetjp_1470_:
{
if (lean_obj_tag(v_a_1469_) == 1)
{
lean_object* v_val_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; uint8_t v___x_1476_; lean_object* v___x_1477_; 
lean_del_object(v___x_1471_);
v_val_1473_ = lean_ctor_get(v_a_1469_, 0);
lean_inc(v_val_1473_);
lean_dec_ref_known(v_a_1469_, 1);
v___x_1474_ = l_Lean_TSyntax_getVersoBlocks(v_val_1473_);
lean_dec(v_val_1473_);
v___x_1475_ = lean_alloc_closure((void*)(l_Lean_Doc_elabBlocks___boxed), 11, 1);
lean_closure_set(v___x_1475_, 0, v___x_1474_);
v___x_1476_ = 0;
v___x_1477_ = l_Lean_Doc_DocM_exec___redArg(v_declName_1442_, v_binders_1443_, v___x_1475_, v___x_1476_, v_a_1445_, v_a_1446_, v_a_1447_, v_a_1448_, v_a_1449_, v_a_1450_);
if (lean_obj_tag(v___x_1477_) == 0)
{
lean_object* v_a_1478_; lean_object* v___x_1480_; uint8_t v_isShared_1481_; uint8_t v_isSharedCheck_1503_; 
v_a_1478_ = lean_ctor_get(v___x_1477_, 0);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1477_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1480_ = v___x_1477_;
v_isShared_1481_ = v_isSharedCheck_1503_;
goto v_resetjp_1479_;
}
else
{
lean_inc(v_a_1478_);
lean_dec(v___x_1477_);
v___x_1480_ = lean_box(0);
v_isShared_1481_ = v_isSharedCheck_1503_;
goto v_resetjp_1479_;
}
v_resetjp_1479_:
{
lean_object* v_fst_1482_; lean_object* v_snd_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1502_; 
v_fst_1482_ = lean_ctor_get(v_a_1478_, 0);
v_snd_1483_ = lean_ctor_get(v_a_1478_, 1);
v_isSharedCheck_1502_ = !lean_is_exclusive(v_a_1478_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1485_ = v_a_1478_;
v_isShared_1486_ = v_isSharedCheck_1502_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_snd_1483_);
lean_inc(v_fst_1482_);
lean_dec(v_a_1478_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1502_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v_fst_1487_; lean_object* v_snd_1488_; lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1501_; 
v_fst_1487_ = lean_ctor_get(v_fst_1482_, 0);
v_snd_1488_ = lean_ctor_get(v_fst_1482_, 1);
v_isSharedCheck_1501_ = !lean_is_exclusive(v_fst_1482_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1490_ = v_fst_1482_;
v_isShared_1491_ = v_isSharedCheck_1501_;
goto v_resetjp_1489_;
}
else
{
lean_inc(v_snd_1488_);
lean_inc(v_fst_1487_);
lean_dec(v_fst_1482_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1501_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1493_; 
if (v_isShared_1491_ == 0)
{
v___x_1493_ = v___x_1490_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_fst_1487_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v_snd_1488_);
v___x_1493_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
lean_object* v___x_1495_; 
if (v_isShared_1486_ == 0)
{
lean_ctor_set(v___x_1485_, 0, v___x_1493_);
v___x_1495_ = v___x_1485_;
goto v_reusejp_1494_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v___x_1493_);
lean_ctor_set(v_reuseFailAlloc_1499_, 1, v_snd_1483_);
v___x_1495_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1494_;
}
v_reusejp_1494_:
{
lean_object* v___x_1497_; 
if (v_isShared_1481_ == 0)
{
lean_ctor_set(v___x_1480_, 0, v___x_1495_);
v___x_1497_ = v___x_1480_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(0, 1, 0);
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
}
}
}
else
{
lean_object* v_a_1504_; lean_object* v___x_1506_; uint8_t v_isShared_1507_; uint8_t v_isSharedCheck_1511_; 
v_a_1504_ = lean_ctor_get(v___x_1477_, 0);
v_isSharedCheck_1511_ = !lean_is_exclusive(v___x_1477_);
if (v_isSharedCheck_1511_ == 0)
{
v___x_1506_ = v___x_1477_;
v_isShared_1507_ = v_isSharedCheck_1511_;
goto v_resetjp_1505_;
}
else
{
lean_inc(v_a_1504_);
lean_dec(v___x_1477_);
v___x_1506_ = lean_box(0);
v_isShared_1507_ = v_isSharedCheck_1511_;
goto v_resetjp_1505_;
}
v_resetjp_1505_:
{
lean_object* v___x_1509_; 
if (v_isShared_1507_ == 0)
{
v___x_1509_ = v___x_1506_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1510_; 
v_reuseFailAlloc_1510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1510_, 0, v_a_1504_);
v___x_1509_ = v_reuseFailAlloc_1510_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
return v___x_1509_;
}
}
}
}
else
{
lean_object* v___x_1512_; lean_object* v___x_1514_; 
lean_dec(v_a_1469_);
lean_dec(v_binders_1443_);
lean_dec(v_declName_1442_);
v___x_1512_ = ((lean_object*)(l_Lean_versoDocStringOfText___closed__5));
if (v_isShared_1472_ == 0)
{
lean_ctor_set(v___x_1471_, 0, v___x_1512_);
v___x_1514_ = v___x_1471_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v___x_1512_);
v___x_1514_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
return v___x_1514_;
}
}
}
}
else
{
lean_object* v_a_1517_; lean_object* v___x_1519_; uint8_t v_isShared_1520_; uint8_t v_isSharedCheck_1524_; 
lean_dec(v_binders_1443_);
lean_dec(v_declName_1442_);
v_a_1517_ = lean_ctor_get(v___x_1468_, 0);
v_isSharedCheck_1524_ = !lean_is_exclusive(v___x_1468_);
if (v_isSharedCheck_1524_ == 0)
{
v___x_1519_ = v___x_1468_;
v_isShared_1520_ = v_isSharedCheck_1524_;
goto v_resetjp_1518_;
}
else
{
lean_inc(v_a_1517_);
lean_dec(v___x_1468_);
v___x_1519_ = lean_box(0);
v_isShared_1520_ = v_isSharedCheck_1524_;
goto v_resetjp_1518_;
}
v_resetjp_1518_:
{
lean_object* v___x_1522_; 
if (v_isShared_1520_ == 0)
{
v___x_1522_ = v___x_1519_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v_a_1517_);
v___x_1522_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
return v___x_1522_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocString___boxed(lean_object* v_declName_1525_, lean_object* v_binders_1526_, lean_object* v_docComment_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_, lean_object* v_a_1530_, lean_object* v_a_1531_, lean_object* v_a_1532_, lean_object* v_a_1533_, lean_object* v_a_1534_){
_start:
{
lean_object* v_res_1535_; 
v_res_1535_ = l_Lean_versoDocString(v_declName_1525_, v_binders_1526_, v_docComment_1527_, v_a_1528_, v_a_1529_, v_a_1530_, v_a_1531_, v_a_1532_, v_a_1533_);
lean_dec(v_a_1533_);
lean_dec_ref(v_a_1532_);
lean_dec(v_a_1531_);
lean_dec_ref(v_a_1530_);
lean_dec(v_a_1529_);
lean_dec_ref(v_a_1528_);
lean_dec(v_docComment_1527_);
return v_res_1535_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoModDocString(lean_object* v_range_1536_, lean_object* v_doc_1537_, lean_object* v_a_1538_, lean_object* v_a_1539_, lean_object* v_a_1540_, lean_object* v_a_1541_, lean_object* v_a_1542_, lean_object* v_a_1543_){
_start:
{
lean_object* v___x_1545_; lean_object* v_env_1546_; lean_object* v___y_1548_; lean_object* v___y_1549_; lean_object* v___x_1553_; lean_object* v___x_1554_; 
v___x_1545_ = lean_st_ref_get(v_a_1543_);
v_env_1546_ = lean_ctor_get(v___x_1545_, 0);
lean_inc_ref(v_env_1546_);
lean_dec(v___x_1545_);
v___x_1553_ = l_Lean_getMainVersoModuleDocs(v_env_1546_);
v___x_1554_ = l_Lean_VersoModuleDocs_terminalNesting(v___x_1553_);
lean_dec_ref(v___x_1553_);
if (lean_obj_tag(v___x_1554_) == 0)
{
lean_object* v___x_1555_; lean_object* v___x_1556_; 
v___x_1555_ = l_Lean_TSyntax_getVersoBlocks(v_doc_1537_);
v___x_1556_ = lean_unsigned_to_nat(0u);
v___y_1548_ = v___x_1555_;
v___y_1549_ = v___x_1556_;
goto v___jp_1547_;
}
else
{
lean_object* v_val_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; 
v_val_1557_ = lean_ctor_get(v___x_1554_, 0);
lean_inc(v_val_1557_);
lean_dec_ref_known(v___x_1554_, 1);
v___x_1558_ = lean_unsigned_to_nat(1u);
v___x_1559_ = lean_nat_add(v_val_1557_, v___x_1558_);
lean_dec(v_val_1557_);
v___x_1560_ = l_Lean_TSyntax_getVersoBlocks(v_doc_1537_);
v___y_1548_ = v___x_1560_;
v___y_1549_ = v___x_1559_;
goto v___jp_1547_;
}
v___jp_1547_:
{
lean_object* v___x_1550_; uint8_t v___x_1551_; lean_object* v___x_1552_; 
v___x_1550_ = lean_alloc_closure((void*)(l_Lean_Doc_elabModSnippet___boxed), 13, 3);
lean_closure_set(v___x_1550_, 0, v_range_1536_);
lean_closure_set(v___x_1550_, 1, v___y_1548_);
lean_closure_set(v___x_1550_, 2, v___y_1549_);
v___x_1551_ = 0;
v___x_1552_ = l_Lean_Doc_DocM_execForModule___redArg(v___x_1550_, v___x_1551_, v_a_1538_, v_a_1539_, v_a_1540_, v_a_1541_, v_a_1542_, v_a_1543_);
return v___x_1552_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_versoModDocString___boxed(lean_object* v_range_1561_, lean_object* v_doc_1562_, lean_object* v_a_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_, lean_object* v_a_1566_, lean_object* v_a_1567_, lean_object* v_a_1568_, lean_object* v_a_1569_){
_start:
{
lean_object* v_res_1570_; 
v_res_1570_ = l_Lean_versoModDocString(v_range_1561_, v_doc_1562_, v_a_1563_, v_a_1564_, v_a_1565_, v_a_1566_, v_a_1567_, v_a_1568_);
lean_dec(v_a_1568_);
lean_dec_ref(v_a_1567_);
lean_dec(v_a_1566_);
lean_dec_ref(v_a_1565_);
lean_dec(v_a_1564_);
lean_dec_ref(v_a_1563_);
lean_dec(v_doc_1562_);
return v_res_1570_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocStringFromString(lean_object* v_declName_1580_, lean_object* v_docComment_1581_, lean_object* v_a_1582_, lean_object* v_a_1583_, lean_object* v_a_1584_, lean_object* v_a_1585_, lean_object* v_a_1586_, lean_object* v_a_1587_){
_start:
{
lean_object* v___x_1589_; lean_object* v___x_1590_; 
v___x_1589_ = ((lean_object*)(l_Lean_versoDocStringFromString___closed__3));
v___x_1590_ = l_Lean_versoDocStringOfText(v_declName_1580_, v___x_1589_, v_docComment_1581_, v_a_1582_, v_a_1583_, v_a_1584_, v_a_1585_, v_a_1586_, v_a_1587_);
return v___x_1590_;
}
}
LEAN_EXPORT lean_object* l_Lean_versoDocStringFromString___boxed(lean_object* v_declName_1591_, lean_object* v_docComment_1592_, lean_object* v_a_1593_, lean_object* v_a_1594_, lean_object* v_a_1595_, lean_object* v_a_1596_, lean_object* v_a_1597_, lean_object* v_a_1598_, lean_object* v_a_1599_){
_start:
{
lean_object* v_res_1600_; 
v_res_1600_ = l_Lean_versoDocStringFromString(v_declName_1591_, v_docComment_1592_, v_a_1593_, v_a_1594_, v_a_1595_, v_a_1596_, v_a_1597_, v_a_1598_);
lean_dec(v_a_1598_);
lean_dec_ref(v_a_1597_);
lean_dec(v_a_1596_);
lean_dec_ref(v_a_1595_);
lean_dec(v_a_1594_);
lean_dec_ref(v_a_1593_);
return v_res_1600_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__0(lean_object* v_docString_1601_, lean_object* v_declName_1602_, uint8_t v___x_1603_, lean_object* v_env_1604_){
_start:
{
lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1605_ = l_Lean_docStringExt;
v___x_1606_ = l_String_removeLeadingSpaces(v_docString_1601_);
v___x_1607_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_1605_, v_env_1604_, v_declName_1602_, v___x_1606_, v___x_1603_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__0___boxed(lean_object* v_docString_1608_, lean_object* v_declName_1609_, lean_object* v___x_1610_, lean_object* v_env_1611_){
_start:
{
uint8_t v___x_198__boxed_1612_; lean_object* v_res_1613_; 
v___x_198__boxed_1612_ = lean_unbox(v___x_1610_);
v_res_1613_ = l_Lean_addMarkdownDocString___redArg___lam__0(v_docString_1608_, v_declName_1609_, v___x_198__boxed_1612_, v_env_1611_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__1(lean_object* v_declName_1614_, uint8_t v___x_1615_, lean_object* v_modifyEnv_1616_, lean_object* v_docString_1617_){
_start:
{
lean_object* v___x_1618_; lean_object* v___f_1619_; lean_object* v___x_1620_; 
v___x_1618_ = lean_box(v___x_1615_);
v___f_1619_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1619_, 0, v_docString_1617_);
lean_closure_set(v___f_1619_, 1, v_declName_1614_);
lean_closure_set(v___f_1619_, 2, v___x_1618_);
v___x_1620_ = lean_apply_1(v_modifyEnv_1616_, v___f_1619_);
return v___x_1620_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__1___boxed(lean_object* v_declName_1621_, lean_object* v___x_1622_, lean_object* v_modifyEnv_1623_, lean_object* v_docString_1624_){
_start:
{
uint8_t v___x_207__boxed_1625_; lean_object* v_res_1626_; 
v___x_207__boxed_1625_ = lean_unbox(v___x_1622_);
v_res_1626_ = l_Lean_addMarkdownDocString___redArg___lam__1(v_declName_1621_, v___x_207__boxed_1625_, v_modifyEnv_1623_, v_docString_1624_);
return v_res_1626_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__2(lean_object* v_inst_1627_, lean_object* v_inst_1628_, lean_object* v_docComment_1629_, lean_object* v_toBind_1630_, lean_object* v___f_1631_, lean_object* v_____r_1632_){
_start:
{
lean_object* v___x_1633_; lean_object* v___x_1634_; 
v___x_1633_ = l_Lean_getDocStringText___redArg(v_inst_1627_, v_inst_1628_, v_docComment_1629_);
v___x_1634_ = lean_apply_4(v_toBind_1630_, lean_box(0), lean_box(0), v___x_1633_, v___f_1631_);
return v___x_1634_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__3(lean_object* v_inst_1635_, lean_object* v_inst_1636_, lean_object* v_inst_1637_, lean_object* v_inst_1638_, lean_object* v_inst_1639_, lean_object* v_docComment_1640_, lean_object* v_toBind_1641_, lean_object* v___f_1642_, lean_object* v_____r_1643_){
_start:
{
lean_object* v___x_1644_; lean_object* v___x_1645_; 
v___x_1644_ = l_Lean_validateDocComment___redArg(v_inst_1635_, v_inst_1636_, v_inst_1637_, v_inst_1638_, v_inst_1639_, v_docComment_1640_);
v___x_1645_ = lean_apply_4(v_toBind_1641_, lean_box(0), lean_box(0), v___x_1644_, v___f_1642_);
return v___x_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__3___boxed(lean_object* v_inst_1646_, lean_object* v_inst_1647_, lean_object* v_inst_1648_, lean_object* v_inst_1649_, lean_object* v_inst_1650_, lean_object* v_docComment_1651_, lean_object* v_toBind_1652_, lean_object* v___f_1653_, lean_object* v_____r_1654_){
_start:
{
lean_object* v_res_1655_; 
v_res_1655_ = l_Lean_addMarkdownDocString___redArg___lam__3(v_inst_1646_, v_inst_1647_, v_inst_1648_, v_inst_1649_, v_inst_1650_, v_docComment_1651_, v_toBind_1652_, v___f_1653_, v_____r_1654_);
lean_dec(v_docComment_1651_);
return v_res_1655_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__4(lean_object* v___f_1656_, lean_object* v_____r_1657_){
_start:
{
lean_object* v___x_1658_; 
v___x_1658_ = lean_apply_1(v___f_1656_, v_____r_1657_);
return v___x_1658_;
}
}
static lean_object* _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__1(void){
_start:
{
lean_object* v___x_1660_; lean_object* v___x_1661_; 
v___x_1660_ = ((lean_object*)(l_Lean_addMarkdownDocString___redArg___lam__5___closed__0));
v___x_1661_ = l_Lean_stringToMessageData(v___x_1660_);
return v___x_1661_;
}
}
static lean_object* _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__3(void){
_start:
{
lean_object* v___x_1663_; lean_object* v___x_1664_; 
v___x_1663_ = ((lean_object*)(l_Lean_addMarkdownDocString___redArg___lam__5___closed__2));
v___x_1664_ = l_Lean_stringToMessageData(v___x_1663_);
return v___x_1664_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__5(lean_object* v_declName_1665_, lean_object* v___f_1666_, uint8_t v___x_1667_, lean_object* v_inst_1668_, lean_object* v_inst_1669_, lean_object* v_toBind_1670_, lean_object* v___f_1671_, lean_object* v_____do__lift_1672_){
_start:
{
lean_object* v___x_1673_; 
v___x_1673_ = l_Lean_Environment_getModuleIdxFor_x3f(v_____do__lift_1672_, v_declName_1665_);
if (lean_obj_tag(v___x_1673_) == 0)
{
lean_object* v___x_1674_; lean_object* v___x_1675_; 
lean_dec(v___f_1671_);
lean_dec(v_toBind_1670_);
lean_dec_ref(v_inst_1669_);
lean_dec_ref(v_inst_1668_);
lean_dec(v_declName_1665_);
v___x_1674_ = lean_box(0);
v___x_1675_ = lean_apply_1(v___f_1666_, v___x_1674_);
return v___x_1675_;
}
else
{
lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; 
lean_dec_ref_known(v___x_1673_, 1);
lean_dec(v___f_1666_);
v___x_1676_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__1, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__1_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__1);
v___x_1677_ = l_Lean_MessageData_ofConstName(v_declName_1665_, v___x_1667_);
v___x_1678_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1678_, 0, v___x_1676_);
lean_ctor_set(v___x_1678_, 1, v___x_1677_);
v___x_1679_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__3, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__3_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__3);
v___x_1680_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1680_, 0, v___x_1678_);
lean_ctor_set(v___x_1680_, 1, v___x_1679_);
v___x_1681_ = l_Lean_throwError___redArg(v_inst_1668_, v_inst_1669_, v___x_1680_);
v___x_1682_ = lean_apply_4(v_toBind_1670_, lean_box(0), lean_box(0), v___x_1681_, v___f_1671_);
return v___x_1682_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg___lam__5___boxed(lean_object* v_declName_1683_, lean_object* v___f_1684_, lean_object* v___x_1685_, lean_object* v_inst_1686_, lean_object* v_inst_1687_, lean_object* v_toBind_1688_, lean_object* v___f_1689_, lean_object* v_____do__lift_1690_){
_start:
{
uint8_t v___x_272__boxed_1691_; lean_object* v_res_1692_; 
v___x_272__boxed_1691_ = lean_unbox(v___x_1685_);
v_res_1692_ = l_Lean_addMarkdownDocString___redArg___lam__5(v_declName_1683_, v___f_1684_, v___x_272__boxed_1691_, v_inst_1686_, v_inst_1687_, v_toBind_1688_, v___f_1689_, v_____do__lift_1690_);
lean_dec_ref(v_____do__lift_1690_);
return v_res_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___redArg(lean_object* v_inst_1693_, lean_object* v_inst_1694_, lean_object* v_inst_1695_, lean_object* v_inst_1696_, lean_object* v_inst_1697_, lean_object* v_inst_1698_, lean_object* v_inst_1699_, lean_object* v_declName_1700_, lean_object* v_docComment_1701_){
_start:
{
lean_object* v_toApplicative_1702_; lean_object* v_toBind_1703_; lean_object* v_toPure_1704_; uint8_t v___x_1705_; 
v_toApplicative_1702_ = lean_ctor_get(v_inst_1693_, 0);
v_toBind_1703_ = lean_ctor_get(v_inst_1693_, 1);
lean_inc(v_toBind_1703_);
v_toPure_1704_ = lean_ctor_get(v_toApplicative_1702_, 1);
v___x_1705_ = l_Lean_Name_isAnonymous(v_declName_1700_);
if (v___x_1705_ == 0)
{
lean_object* v_getEnv_1706_; lean_object* v_modifyEnv_1707_; uint8_t v___x_1708_; lean_object* v___x_1709_; lean_object* v___f_1710_; lean_object* v___f_1711_; lean_object* v___f_1712_; lean_object* v___f_1713_; lean_object* v___x_1714_; lean_object* v___f_1715_; lean_object* v___x_1716_; 
v_getEnv_1706_ = lean_ctor_get(v_inst_1696_, 0);
lean_inc(v_getEnv_1706_);
v_modifyEnv_1707_ = lean_ctor_get(v_inst_1696_, 1);
lean_inc(v_modifyEnv_1707_);
lean_dec_ref(v_inst_1696_);
v___x_1708_ = 1;
v___x_1709_ = lean_box(v___x_1708_);
lean_inc(v_declName_1700_);
v___f_1710_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1710_, 0, v_declName_1700_);
lean_closure_set(v___f_1710_, 1, v___x_1709_);
lean_closure_set(v___f_1710_, 2, v_modifyEnv_1707_);
lean_inc_n(v_toBind_1703_, 3);
lean_inc(v_docComment_1701_);
lean_inc_ref(v_inst_1697_);
lean_inc_ref_n(v_inst_1693_, 2);
v___f_1711_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__2), 6, 5);
lean_closure_set(v___f_1711_, 0, v_inst_1693_);
lean_closure_set(v___f_1711_, 1, v_inst_1697_);
lean_closure_set(v___f_1711_, 2, v_docComment_1701_);
lean_closure_set(v___f_1711_, 3, v_toBind_1703_);
lean_closure_set(v___f_1711_, 4, v___f_1710_);
v___f_1712_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_1712_, 0, v_inst_1693_);
lean_closure_set(v___f_1712_, 1, v_inst_1694_);
lean_closure_set(v___f_1712_, 2, v_inst_1698_);
lean_closure_set(v___f_1712_, 3, v_inst_1699_);
lean_closure_set(v___f_1712_, 4, v_inst_1695_);
lean_closure_set(v___f_1712_, 5, v_docComment_1701_);
lean_closure_set(v___f_1712_, 6, v_toBind_1703_);
lean_closure_set(v___f_1712_, 7, v___f_1711_);
lean_inc_ref(v___f_1712_);
v___f_1713_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__4), 2, 1);
lean_closure_set(v___f_1713_, 0, v___f_1712_);
v___x_1714_ = lean_box(v___x_1705_);
v___f_1715_ = lean_alloc_closure((void*)(l_Lean_addMarkdownDocString___redArg___lam__5___boxed), 8, 7);
lean_closure_set(v___f_1715_, 0, v_declName_1700_);
lean_closure_set(v___f_1715_, 1, v___f_1712_);
lean_closure_set(v___f_1715_, 2, v___x_1714_);
lean_closure_set(v___f_1715_, 3, v_inst_1693_);
lean_closure_set(v___f_1715_, 4, v_inst_1697_);
lean_closure_set(v___f_1715_, 5, v_toBind_1703_);
lean_closure_set(v___f_1715_, 6, v___f_1713_);
v___x_1716_ = lean_apply_4(v_toBind_1703_, lean_box(0), lean_box(0), v_getEnv_1706_, v___f_1715_);
return v___x_1716_;
}
else
{
lean_object* v___x_1717_; lean_object* v___x_1718_; 
lean_inc(v_toPure_1704_);
lean_dec(v_toBind_1703_);
lean_dec(v_docComment_1701_);
lean_dec(v_declName_1700_);
lean_dec(v_inst_1699_);
lean_dec_ref(v_inst_1698_);
lean_dec_ref(v_inst_1697_);
lean_dec_ref(v_inst_1696_);
lean_dec_ref(v_inst_1695_);
lean_dec(v_inst_1694_);
lean_dec_ref(v_inst_1693_);
v___x_1717_ = lean_box(0);
v___x_1718_ = lean_apply_2(v_toPure_1704_, lean_box(0), v___x_1717_);
return v___x_1718_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString(lean_object* v_m_1719_, lean_object* v_inst_1720_, lean_object* v_inst_1721_, lean_object* v_inst_1722_, lean_object* v_inst_1723_, lean_object* v_inst_1724_, lean_object* v_inst_1725_, lean_object* v_inst_1726_, lean_object* v_declName_1727_, lean_object* v_docComment_1728_){
_start:
{
lean_object* v___x_1729_; 
v___x_1729_ = l_Lean_addMarkdownDocString___redArg(v_inst_1720_, v_inst_1721_, v_inst_1722_, v_inst_1723_, v_inst_1724_, v_inst_1725_, v_inst_1726_, v_declName_1727_, v_docComment_1728_);
return v___x_1729_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__0(lean_object* v_addEntryFn_1730_, lean_object* v___x_1731_, lean_object* v_s_1732_){
_start:
{
lean_object* v_importedEntries_1733_; lean_object* v_state_1734_; lean_object* v___x_1736_; uint8_t v_isShared_1737_; uint8_t v_isSharedCheck_1742_; 
v_importedEntries_1733_ = lean_ctor_get(v_s_1732_, 0);
v_state_1734_ = lean_ctor_get(v_s_1732_, 1);
v_isSharedCheck_1742_ = !lean_is_exclusive(v_s_1732_);
if (v_isSharedCheck_1742_ == 0)
{
v___x_1736_ = v_s_1732_;
v_isShared_1737_ = v_isSharedCheck_1742_;
goto v_resetjp_1735_;
}
else
{
lean_inc(v_state_1734_);
lean_inc(v_importedEntries_1733_);
lean_dec(v_s_1732_);
v___x_1736_ = lean_box(0);
v_isShared_1737_ = v_isSharedCheck_1742_;
goto v_resetjp_1735_;
}
v_resetjp_1735_:
{
lean_object* v_state_1738_; lean_object* v___x_1740_; 
v_state_1738_ = lean_apply_2(v_addEntryFn_1730_, v_state_1734_, v___x_1731_);
if (v_isShared_1737_ == 0)
{
lean_ctor_set(v___x_1736_, 1, v_state_1738_);
v___x_1740_ = v___x_1736_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v_importedEntries_1733_);
lean_ctor_set(v_reuseFailAlloc_1741_, 1, v_state_1738_);
v___x_1740_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
return v___x_1740_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__1(lean_object* v_declName_1743_, lean_object* v_x1_1744_, lean_object* v_x2_1745_){
_start:
{
lean_object* v_index_1746_; lean_object* v_sourceString_1747_; lean_object* v_imports_1748_; lean_object* v_currNamespace_1749_; lean_object* v_openDecls_1750_; lean_object* v_options_1751_; lean_object* v_check_1752_; lean_object* v___x_1754_; uint8_t v_isShared_1755_; uint8_t v_isSharedCheck_1771_; 
v_index_1746_ = lean_ctor_get(v_x2_1745_, 1);
v_sourceString_1747_ = lean_ctor_get(v_x2_1745_, 2);
v_imports_1748_ = lean_ctor_get(v_x2_1745_, 3);
v_currNamespace_1749_ = lean_ctor_get(v_x2_1745_, 4);
v_openDecls_1750_ = lean_ctor_get(v_x2_1745_, 5);
v_options_1751_ = lean_ctor_get(v_x2_1745_, 6);
v_check_1752_ = lean_ctor_get(v_x2_1745_, 7);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_x2_1745_);
if (v_isSharedCheck_1771_ == 0)
{
lean_object* v_unused_1772_; 
v_unused_1772_ = lean_ctor_get(v_x2_1745_, 0);
lean_dec(v_unused_1772_);
v___x_1754_ = v_x2_1745_;
v_isShared_1755_ = v_isSharedCheck_1771_;
goto v_resetjp_1753_;
}
else
{
lean_inc(v_check_1752_);
lean_inc(v_options_1751_);
lean_inc(v_openDecls_1750_);
lean_inc(v_currNamespace_1749_);
lean_inc(v_imports_1748_);
lean_inc(v_sourceString_1747_);
lean_inc(v_index_1746_);
lean_dec(v_x2_1745_);
v___x_1754_ = lean_box(0);
v_isShared_1755_ = v_isSharedCheck_1771_;
goto v_resetjp_1753_;
}
v_resetjp_1753_:
{
lean_object* v___x_1756_; lean_object* v_toEnvExtension_1757_; lean_object* v_addEntryFn_1758_; lean_object* v_asyncMode_1759_; uint8_t v_logWrites_1760_; lean_object* v___x_1761_; lean_object* v___x_1763_; 
v___x_1756_ = l_Lean_Doc_deferredCheckExt;
v_toEnvExtension_1757_ = lean_ctor_get(v___x_1756_, 0);
v_addEntryFn_1758_ = lean_ctor_get(v___x_1756_, 3);
v_asyncMode_1759_ = lean_ctor_get(v_toEnvExtension_1757_, 2);
v_logWrites_1760_ = lean_ctor_get_uint8(v_toEnvExtension_1757_, sizeof(void*)*6);
v___x_1761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1761_, 0, v_declName_1743_);
if (v_isShared_1755_ == 0)
{
lean_ctor_set(v___x_1754_, 0, v___x_1761_);
v___x_1763_ = v___x_1754_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1770_; 
v_reuseFailAlloc_1770_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_1770_, 0, v___x_1761_);
lean_ctor_set(v_reuseFailAlloc_1770_, 1, v_index_1746_);
lean_ctor_set(v_reuseFailAlloc_1770_, 2, v_sourceString_1747_);
lean_ctor_set(v_reuseFailAlloc_1770_, 3, v_imports_1748_);
lean_ctor_set(v_reuseFailAlloc_1770_, 4, v_currNamespace_1749_);
lean_ctor_set(v_reuseFailAlloc_1770_, 5, v_openDecls_1750_);
lean_ctor_set(v_reuseFailAlloc_1770_, 6, v_options_1751_);
lean_ctor_set(v_reuseFailAlloc_1770_, 7, v_check_1752_);
v___x_1763_ = v_reuseFailAlloc_1770_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
lean_object* v___f_1764_; lean_object* v___x_1765_; uint8_t v___x_1766_; 
lean_inc(v_addEntryFn_1758_);
v___f_1764_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1764_, 0, v_addEntryFn_1758_);
lean_closure_set(v___f_1764_, 1, v___x_1763_);
v___x_1765_ = lean_box(0);
v___x_1766_ = 1;
if (v_logWrites_1760_ == 0)
{
lean_object* v___x_1767_; 
lean_inc_ref(v_toEnvExtension_1757_);
v___x_1767_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1757_, v_x1_1744_, v___f_1764_, v_asyncMode_1759_, v___x_1765_, v___x_1766_);
return v___x_1767_;
}
else
{
lean_object* v___x_1768_; lean_object* v___x_1769_; 
lean_inc_ref_n(v_toEnvExtension_1757_, 2);
v___x_1768_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_1757_, v_x1_1744_);
lean_dec_ref(v_x1_1744_);
v___x_1769_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1757_, v___x_1768_, v___f_1764_, v_asyncMode_1759_, v___x_1765_, v___x_1766_);
return v___x_1769_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2(lean_object* v_declName_1792_, lean_object* v_docs_1793_, uint8_t v___x_1794_, lean_object* v_deferred_1795_, lean_object* v___f_1796_, lean_object* v_env_1797_){
_start:
{
lean_object* v___x_1798_; lean_object* v_env_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; uint8_t v___x_1803_; 
v___x_1798_ = l_Lean_versoDocStringExt;
v_env_1799_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_1798_, v_env_1797_, v_declName_1792_, v_docs_1793_, v___x_1794_);
v___x_1800_ = lean_unsigned_to_nat(0u);
v___x_1801_ = lean_array_get_size(v_deferred_1795_);
v___x_1802_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__2___closed__9));
v___x_1803_ = lean_nat_dec_lt(v___x_1800_, v___x_1801_);
if (v___x_1803_ == 0)
{
lean_dec_ref(v___f_1796_);
lean_dec_ref(v_deferred_1795_);
return v_env_1799_;
}
else
{
size_t v___x_1804_; size_t v___x_1805_; lean_object* v___x_1806_; 
v___x_1804_ = ((size_t)0ULL);
v___x_1805_ = lean_usize_of_nat(v___x_1801_);
v___x_1806_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1802_, v___f_1796_, v_deferred_1795_, v___x_1804_, v___x_1805_, v_env_1799_);
return v___x_1806_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__2___boxed(lean_object* v_declName_1807_, lean_object* v_docs_1808_, lean_object* v___x_1809_, lean_object* v_deferred_1810_, lean_object* v___f_1811_, lean_object* v_env_1812_){
_start:
{
uint8_t v___x_385__boxed_1813_; lean_object* v_res_1814_; 
v___x_385__boxed_1813_ = lean_unbox(v___x_1809_);
v_res_1814_ = l_Lean_addVersoDocStringCore___redArg___lam__2(v_declName_1807_, v_docs_1808_, v___x_385__boxed_1813_, v_deferred_1810_, v___f_1811_, v_env_1812_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__3(lean_object* v_modifyEnv_1815_, lean_object* v___f_1816_, lean_object* v_____r_1817_){
_start:
{
lean_object* v___x_1818_; 
v___x_1818_ = lean_apply_1(v_modifyEnv_1815_, v___f_1816_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__4(lean_object* v_declName_1821_, lean_object* v_modifyEnv_1822_, lean_object* v___f_1823_, uint8_t v___x_1824_, lean_object* v_inst_1825_, lean_object* v_inst_1826_, lean_object* v_toBind_1827_, lean_object* v___f_1828_, lean_object* v_____do__lift_1829_){
_start:
{
lean_object* v___x_1830_; 
v___x_1830_ = l_Lean_Environment_getModuleIdxFor_x3f(v_____do__lift_1829_, v_declName_1821_);
if (lean_obj_tag(v___x_1830_) == 0)
{
lean_object* v___x_1831_; 
lean_dec(v___f_1828_);
lean_dec(v_toBind_1827_);
lean_dec_ref(v_inst_1826_);
lean_dec_ref(v_inst_1825_);
lean_dec(v_declName_1821_);
v___x_1831_ = lean_apply_1(v_modifyEnv_1822_, v___f_1823_);
return v___x_1831_;
}
else
{
lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1846_; 
lean_dec_ref(v___f_1823_);
lean_dec(v_modifyEnv_1822_);
v_isSharedCheck_1846_ = !lean_is_exclusive(v___x_1830_);
if (v_isSharedCheck_1846_ == 0)
{
lean_object* v_unused_1847_; 
v_unused_1847_ = lean_ctor_get(v___x_1830_, 0);
lean_dec(v_unused_1847_);
v___x_1833_ = v___x_1830_;
v_isShared_1834_ = v_isSharedCheck_1846_;
goto v_resetjp_1832_;
}
else
{
lean_dec(v___x_1830_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1846_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1841_; 
v___x_1835_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__4___closed__0));
v___x_1836_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_1821_, v___x_1824_);
v___x_1837_ = lean_string_append(v___x_1835_, v___x_1836_);
lean_dec_ref(v___x_1836_);
v___x_1838_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__4___closed__1));
v___x_1839_ = lean_string_append(v___x_1837_, v___x_1838_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set_tag(v___x_1833_, 3);
lean_ctor_set(v___x_1833_, 0, v___x_1839_);
v___x_1841_ = v___x_1833_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v___x_1839_);
v___x_1841_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; 
v___x_1842_ = l_Lean_MessageData_ofFormat(v___x_1841_);
v___x_1843_ = l_Lean_throwError___redArg(v_inst_1825_, v_inst_1826_, v___x_1842_);
v___x_1844_ = lean_apply_4(v_toBind_1827_, lean_box(0), lean_box(0), v___x_1843_, v___f_1828_);
return v___x_1844_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg___lam__4___boxed(lean_object* v_declName_1848_, lean_object* v_modifyEnv_1849_, lean_object* v___f_1850_, lean_object* v___x_1851_, lean_object* v_inst_1852_, lean_object* v_inst_1853_, lean_object* v_toBind_1854_, lean_object* v___f_1855_, lean_object* v_____do__lift_1856_){
_start:
{
uint8_t v___x_437__boxed_1857_; lean_object* v_res_1858_; 
v___x_437__boxed_1857_ = lean_unbox(v___x_1851_);
v_res_1858_ = l_Lean_addVersoDocStringCore___redArg___lam__4(v_declName_1848_, v_modifyEnv_1849_, v___f_1850_, v___x_437__boxed_1857_, v_inst_1852_, v_inst_1853_, v_toBind_1854_, v___f_1855_, v_____do__lift_1856_);
lean_dec_ref(v_____do__lift_1856_);
return v_res_1858_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___redArg(lean_object* v_inst_1859_, lean_object* v_inst_1860_, lean_object* v_inst_1861_, lean_object* v_declName_1862_, lean_object* v_docs_1863_, lean_object* v_deferred_1864_){
_start:
{
lean_object* v_toApplicative_1865_; lean_object* v_toBind_1866_; lean_object* v_toPure_1867_; uint8_t v___x_1868_; 
v_toApplicative_1865_ = lean_ctor_get(v_inst_1859_, 0);
v_toBind_1866_ = lean_ctor_get(v_inst_1859_, 1);
lean_inc(v_toBind_1866_);
v_toPure_1867_ = lean_ctor_get(v_toApplicative_1865_, 1);
v___x_1868_ = l_Lean_Name_isAnonymous(v_declName_1862_);
if (v___x_1868_ == 0)
{
lean_object* v_getEnv_1869_; lean_object* v_modifyEnv_1870_; lean_object* v___f_1871_; uint8_t v___x_1872_; lean_object* v___x_1873_; lean_object* v___f_1874_; lean_object* v___f_1875_; lean_object* v___x_1876_; lean_object* v___f_1877_; lean_object* v___x_1878_; 
v_getEnv_1869_ = lean_ctor_get(v_inst_1860_, 0);
lean_inc(v_getEnv_1869_);
v_modifyEnv_1870_ = lean_ctor_get(v_inst_1860_, 1);
lean_inc_n(v_modifyEnv_1870_, 2);
lean_dec_ref(v_inst_1860_);
lean_inc_n(v_declName_1862_, 2);
v___f_1871_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1871_, 0, v_declName_1862_);
v___x_1872_ = 1;
v___x_1873_ = lean_box(v___x_1872_);
v___f_1874_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_1874_, 0, v_declName_1862_);
lean_closure_set(v___f_1874_, 1, v_docs_1863_);
lean_closure_set(v___f_1874_, 2, v___x_1873_);
lean_closure_set(v___f_1874_, 3, v_deferred_1864_);
lean_closure_set(v___f_1874_, 4, v___f_1871_);
lean_inc_ref(v___f_1874_);
v___f_1875_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__3), 3, 2);
lean_closure_set(v___f_1875_, 0, v_modifyEnv_1870_);
lean_closure_set(v___f_1875_, 1, v___f_1874_);
v___x_1876_ = lean_box(v___x_1872_);
lean_inc(v_toBind_1866_);
v___f_1877_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__4___boxed), 9, 8);
lean_closure_set(v___f_1877_, 0, v_declName_1862_);
lean_closure_set(v___f_1877_, 1, v_modifyEnv_1870_);
lean_closure_set(v___f_1877_, 2, v___f_1874_);
lean_closure_set(v___f_1877_, 3, v___x_1876_);
lean_closure_set(v___f_1877_, 4, v_inst_1859_);
lean_closure_set(v___f_1877_, 5, v_inst_1861_);
lean_closure_set(v___f_1877_, 6, v_toBind_1866_);
lean_closure_set(v___f_1877_, 7, v___f_1875_);
v___x_1878_ = lean_apply_4(v_toBind_1866_, lean_box(0), lean_box(0), v_getEnv_1869_, v___f_1877_);
return v___x_1878_;
}
else
{
lean_object* v___x_1879_; lean_object* v___x_1880_; 
lean_inc(v_toPure_1867_);
lean_dec(v_toBind_1866_);
lean_dec_ref(v_deferred_1864_);
lean_dec_ref(v_docs_1863_);
lean_dec(v_declName_1862_);
lean_dec_ref(v_inst_1861_);
lean_dec_ref(v_inst_1860_);
lean_dec_ref(v_inst_1859_);
v___x_1879_ = lean_box(0);
v___x_1880_ = lean_apply_2(v_toPure_1867_, lean_box(0), v___x_1879_);
return v___x_1880_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore(lean_object* v_m_1881_, lean_object* v_inst_1882_, lean_object* v_inst_1883_, lean_object* v_inst_1884_, lean_object* v_inst_1885_, lean_object* v_declName_1886_, lean_object* v_docs_1887_, lean_object* v_deferred_1888_){
_start:
{
lean_object* v___x_1889_; 
v___x_1889_ = l_Lean_addVersoDocStringCore___redArg(v_inst_1882_, v_inst_1883_, v_inst_1885_, v_declName_1886_, v_docs_1887_, v_deferred_1888_);
return v___x_1889_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___boxed(lean_object* v_m_1890_, lean_object* v_inst_1891_, lean_object* v_inst_1892_, lean_object* v_inst_1893_, lean_object* v_inst_1894_, lean_object* v_declName_1895_, lean_object* v_docs_1896_, lean_object* v_deferred_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l_Lean_addVersoDocStringCore(v_m_1890_, v_inst_1891_, v_inst_1892_, v_inst_1893_, v_inst_1894_, v_declName_1895_, v_docs_1896_, v_deferred_1897_);
lean_dec(v_inst_1893_);
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__1(lean_object* v_size_1899_, uint8_t v___x_1900_, lean_object* v_x1_1901_, lean_object* v_x2_1902_){
_start:
{
lean_object* v_index_1903_; lean_object* v_sourceString_1904_; lean_object* v_imports_1905_; lean_object* v_currNamespace_1906_; lean_object* v_openDecls_1907_; lean_object* v_options_1908_; lean_object* v_check_1909_; lean_object* v___x_1911_; uint8_t v_isShared_1912_; uint8_t v_isSharedCheck_1927_; 
v_index_1903_ = lean_ctor_get(v_x2_1902_, 1);
v_sourceString_1904_ = lean_ctor_get(v_x2_1902_, 2);
v_imports_1905_ = lean_ctor_get(v_x2_1902_, 3);
v_currNamespace_1906_ = lean_ctor_get(v_x2_1902_, 4);
v_openDecls_1907_ = lean_ctor_get(v_x2_1902_, 5);
v_options_1908_ = lean_ctor_get(v_x2_1902_, 6);
v_check_1909_ = lean_ctor_get(v_x2_1902_, 7);
v_isSharedCheck_1927_ = !lean_is_exclusive(v_x2_1902_);
if (v_isSharedCheck_1927_ == 0)
{
lean_object* v_unused_1928_; 
v_unused_1928_ = lean_ctor_get(v_x2_1902_, 0);
lean_dec(v_unused_1928_);
v___x_1911_ = v_x2_1902_;
v_isShared_1912_ = v_isSharedCheck_1927_;
goto v_resetjp_1910_;
}
else
{
lean_inc(v_check_1909_);
lean_inc(v_options_1908_);
lean_inc(v_openDecls_1907_);
lean_inc(v_currNamespace_1906_);
lean_inc(v_imports_1905_);
lean_inc(v_sourceString_1904_);
lean_inc(v_index_1903_);
lean_dec(v_x2_1902_);
v___x_1911_ = lean_box(0);
v_isShared_1912_ = v_isSharedCheck_1927_;
goto v_resetjp_1910_;
}
v_resetjp_1910_:
{
lean_object* v___x_1913_; lean_object* v_toEnvExtension_1914_; lean_object* v_addEntryFn_1915_; lean_object* v_asyncMode_1916_; uint8_t v_logWrites_1917_; lean_object* v___x_1918_; lean_object* v___x_1920_; 
v___x_1913_ = l_Lean_Doc_deferredCheckExt;
v_toEnvExtension_1914_ = lean_ctor_get(v___x_1913_, 0);
v_addEntryFn_1915_ = lean_ctor_get(v___x_1913_, 3);
v_asyncMode_1916_ = lean_ctor_get(v_toEnvExtension_1914_, 2);
v_logWrites_1917_ = lean_ctor_get_uint8(v_toEnvExtension_1914_, sizeof(void*)*6);
v___x_1918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1918_, 0, v_size_1899_);
if (v_isShared_1912_ == 0)
{
lean_ctor_set(v___x_1911_, 0, v___x_1918_);
v___x_1920_ = v___x_1911_;
goto v_reusejp_1919_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v___x_1918_);
lean_ctor_set(v_reuseFailAlloc_1926_, 1, v_index_1903_);
lean_ctor_set(v_reuseFailAlloc_1926_, 2, v_sourceString_1904_);
lean_ctor_set(v_reuseFailAlloc_1926_, 3, v_imports_1905_);
lean_ctor_set(v_reuseFailAlloc_1926_, 4, v_currNamespace_1906_);
lean_ctor_set(v_reuseFailAlloc_1926_, 5, v_openDecls_1907_);
lean_ctor_set(v_reuseFailAlloc_1926_, 6, v_options_1908_);
lean_ctor_set(v_reuseFailAlloc_1926_, 7, v_check_1909_);
v___x_1920_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1919_;
}
v_reusejp_1919_:
{
lean_object* v___f_1921_; lean_object* v___x_1922_; 
lean_inc(v_addEntryFn_1915_);
v___f_1921_ = lean_alloc_closure((void*)(l_Lean_addVersoDocStringCore___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1921_, 0, v_addEntryFn_1915_);
lean_closure_set(v___f_1921_, 1, v___x_1920_);
v___x_1922_ = lean_box(0);
if (v_logWrites_1917_ == 0)
{
lean_object* v___x_1923_; 
lean_inc_ref(v_toEnvExtension_1914_);
v___x_1923_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1914_, v_x1_1901_, v___f_1921_, v_asyncMode_1916_, v___x_1922_, v___x_1900_);
return v___x_1923_;
}
else
{
lean_object* v___x_1924_; lean_object* v___x_1925_; 
lean_inc_ref_n(v_toEnvExtension_1914_, 2);
v___x_1924_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_1914_, v_x1_1901_);
lean_dec_ref(v_x1_1901_);
v___x_1925_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1914_, v___x_1924_, v___f_1921_, v_asyncMode_1916_, v___x_1922_, v___x_1900_);
return v___x_1925_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__1___boxed(lean_object* v_size_1929_, lean_object* v___x_1930_, lean_object* v_x1_1931_, lean_object* v_x2_1932_){
_start:
{
uint8_t v___x_305__boxed_1933_; lean_object* v_res_1934_; 
v___x_305__boxed_1933_ = lean_unbox(v___x_1930_);
v_res_1934_ = l_Lean_addVersoModDocStringCore___redArg___lam__1(v_size_1929_, v___x_305__boxed_1933_, v_x1_1931_, v_x2_1932_);
return v_res_1934_;
}
}
static lean_object* _init_l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1936_; lean_object* v___x_1937_; 
v___x_1936_ = ((lean_object*)(l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__0));
v___x_1937_ = l_Lean_stringToMessageData(v___x_1936_);
return v___x_1937_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__0(lean_object* v_docs_1938_, lean_object* v_inst_1939_, lean_object* v_inst_1940_, lean_object* v_deferred_1941_, lean_object* v_inst_1942_, lean_object* v___f_1943_, lean_object* v_____do__lift_1944_){
_start:
{
lean_object* v___x_1945_; 
v___x_1945_ = l_Lean_addVersoModuleDocSnippet(v_____do__lift_1944_, v_docs_1938_);
if (lean_obj_tag(v___x_1945_) == 0)
{
lean_object* v_a_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; 
lean_dec_ref(v___f_1943_);
lean_dec_ref(v_inst_1942_);
lean_dec_ref(v_deferred_1941_);
v_a_1946_ = lean_ctor_get(v___x_1945_, 0);
lean_inc(v_a_1946_);
lean_dec_ref_known(v___x_1945_, 1);
v___x_1947_ = lean_obj_once(&l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1, &l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1_once, _init_l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1);
v___x_1948_ = l_Lean_stringToMessageData(v_a_1946_);
v___x_1949_ = l_Lean_indentD(v___x_1948_);
v___x_1950_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1950_, 0, v___x_1947_);
lean_ctor_set(v___x_1950_, 1, v___x_1949_);
v___x_1951_ = l_Lean_throwError___redArg(v_inst_1939_, v_inst_1940_, v___x_1950_);
return v___x_1951_;
}
else
{
lean_object* v_a_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; uint8_t v___x_1956_; 
lean_dec_ref(v_inst_1940_);
lean_dec_ref(v_inst_1939_);
v_a_1952_ = lean_ctor_get(v___x_1945_, 0);
lean_inc(v_a_1952_);
lean_dec_ref_known(v___x_1945_, 1);
v___x_1953_ = lean_unsigned_to_nat(0u);
v___x_1954_ = lean_array_get_size(v_deferred_1941_);
v___x_1955_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__2___closed__9));
v___x_1956_ = lean_nat_dec_lt(v___x_1953_, v___x_1954_);
if (v___x_1956_ == 0)
{
lean_object* v___x_1957_; 
lean_dec_ref(v___f_1943_);
lean_dec_ref(v_deferred_1941_);
v___x_1957_ = l_Lean_setEnv___redArg(v_inst_1942_, v_a_1952_);
return v___x_1957_;
}
else
{
size_t v___x_1958_; size_t v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; 
v___x_1958_ = ((size_t)0ULL);
v___x_1959_ = lean_usize_of_nat(v___x_1954_);
v___x_1960_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1955_, v___f_1943_, v_deferred_1941_, v___x_1958_, v___x_1959_, v_a_1952_);
v___x_1961_ = l_Lean_setEnv___redArg(v_inst_1942_, v___x_1960_);
return v___x_1961_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__2(uint8_t v___x_1962_, lean_object* v_docs_1963_, lean_object* v_inst_1964_, lean_object* v_inst_1965_, lean_object* v_deferred_1966_, lean_object* v_inst_1967_, lean_object* v_toBind_1968_, lean_object* v_getEnv_1969_, lean_object* v_____do__lift_1970_){
_start:
{
lean_struct_o_o_o_usize_o v___x_1971_; lean_object* v_size_1972_; lean_object* v___f_1973_; lean_object* v___f_1974_; lean_object* v___f_1975_; lean_object* v___x_1976_; lean_object* v___f_1977_; lean_object* v___f_1978_; lean_object* v___x_1979_; 
v___x_1971_ = l_Lean_getMainVersoModuleDocs___unboxed(v_____do__lift_1970_);
v_size_1972_ = v___x_1971_.f2;
v___f_1973_ = v___x_1971_.f0;
lean_dec_ref(v___f_1973_);
v___f_1974_ = v___x_1971_.f1;
lean_dec_ref(v___f_1974_);
v___f_1975_ = v___x_1971_.f4;
lean_dec(v___f_1975_);
v___x_1976_ = lean_box(v___x_1962_);
v___f_1977_ = lean_alloc_closure((void*)(l_Lean_addVersoModDocStringCore___redArg___lam__1___boxed), 4, 2);
lean_closure_set(v___f_1977_, 0, v_size_1972_);
lean_closure_set(v___f_1977_, 1, v___x_1976_);
v___f_1978_ = lean_alloc_closure((void*)(l_Lean_addVersoModDocStringCore___redArg___lam__0), 7, 6);
lean_closure_set(v___f_1978_, 0, v_docs_1963_);
lean_closure_set(v___f_1978_, 1, v_inst_1964_);
lean_closure_set(v___f_1978_, 2, v_inst_1965_);
lean_closure_set(v___f_1978_, 3, v_deferred_1966_);
lean_closure_set(v___f_1978_, 4, v_inst_1967_);
lean_closure_set(v___f_1978_, 5, v___f_1977_);
v___x_1979_ = lean_apply_4(v_toBind_1968_, lean_box(0), lean_box(0), v_getEnv_1969_, v___f_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__2___boxed(lean_object* v___x_1980_, lean_object* v_docs_1981_, lean_object* v_inst_1982_, lean_object* v_inst_1983_, lean_object* v_deferred_1984_, lean_object* v_inst_1985_, lean_object* v_toBind_1986_, lean_object* v_getEnv_1987_, lean_object* v_____do__lift_1988_){
_start:
{
uint8_t v___x_416__boxed_1989_; lean_object* v_res_1990_; 
v___x_416__boxed_1989_ = lean_unbox(v___x_1980_);
v_res_1990_ = l_Lean_addVersoModDocStringCore___redArg___lam__2(v___x_416__boxed_1989_, v_docs_1981_, v_inst_1982_, v_inst_1983_, v_deferred_1984_, v_inst_1985_, v_toBind_1986_, v_getEnv_1987_, v_____do__lift_1988_);
return v_res_1990_;
}
}
static lean_object* _init_l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1(void){
_start:
{
lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___x_1992_ = ((lean_object*)(l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__0));
v___x_1993_ = l_Lean_stringToMessageData(v___x_1992_);
return v___x_1993_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg___lam__3(lean_object* v_inst_1994_, lean_object* v_inst_1995_, lean_object* v_docs_1996_, lean_object* v_deferred_1997_, lean_object* v_inst_1998_, lean_object* v_toBind_1999_, lean_object* v_getEnv_2000_, lean_object* v_____do__lift_2001_){
_start:
{
lean_object* v___x_2002_; uint8_t v___x_2003_; 
v___x_2002_ = l_Lean_getMainModuleDoc(v_____do__lift_2001_);
v___x_2003_ = l_Lean_PersistentArray_isEmpty___redArg(v___x_2002_);
lean_dec_ref(v___x_2002_);
if (v___x_2003_ == 0)
{
lean_object* v___x_2004_; lean_object* v___x_2005_; 
lean_dec(v_getEnv_2000_);
lean_dec(v_toBind_1999_);
lean_dec_ref(v_inst_1998_);
lean_dec_ref(v_deferred_1997_);
lean_dec_ref(v_docs_1996_);
v___x_2004_ = lean_obj_once(&l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1, &l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1_once, _init_l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1);
v___x_2005_ = l_Lean_throwError___redArg(v_inst_1994_, v_inst_1995_, v___x_2004_);
return v___x_2005_;
}
else
{
lean_object* v___x_2006_; lean_object* v___f_2007_; lean_object* v___x_2008_; 
v___x_2006_ = lean_box(v___x_2003_);
lean_inc(v_getEnv_2000_);
lean_inc(v_toBind_1999_);
v___f_2007_ = lean_alloc_closure((void*)(l_Lean_addVersoModDocStringCore___redArg___lam__2___boxed), 9, 8);
lean_closure_set(v___f_2007_, 0, v___x_2006_);
lean_closure_set(v___f_2007_, 1, v_docs_1996_);
lean_closure_set(v___f_2007_, 2, v_inst_1994_);
lean_closure_set(v___f_2007_, 3, v_inst_1995_);
lean_closure_set(v___f_2007_, 4, v_deferred_1997_);
lean_closure_set(v___f_2007_, 5, v_inst_1998_);
lean_closure_set(v___f_2007_, 6, v_toBind_1999_);
lean_closure_set(v___f_2007_, 7, v_getEnv_2000_);
v___x_2008_ = lean_apply_4(v_toBind_1999_, lean_box(0), lean_box(0), v_getEnv_2000_, v___f_2007_);
return v___x_2008_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___redArg(lean_object* v_inst_2009_, lean_object* v_inst_2010_, lean_object* v_inst_2011_, lean_object* v_docs_2012_, lean_object* v_deferred_2013_){
_start:
{
lean_object* v_toBind_2014_; lean_object* v_getEnv_2015_; lean_object* v___f_2016_; lean_object* v___x_2017_; 
v_toBind_2014_ = lean_ctor_get(v_inst_2009_, 1);
lean_inc_n(v_toBind_2014_, 2);
v_getEnv_2015_ = lean_ctor_get(v_inst_2010_, 0);
lean_inc_n(v_getEnv_2015_, 2);
v___f_2016_ = lean_alloc_closure((void*)(l_Lean_addVersoModDocStringCore___redArg___lam__3), 8, 7);
lean_closure_set(v___f_2016_, 0, v_inst_2009_);
lean_closure_set(v___f_2016_, 1, v_inst_2011_);
lean_closure_set(v___f_2016_, 2, v_docs_2012_);
lean_closure_set(v___f_2016_, 3, v_deferred_2013_);
lean_closure_set(v___f_2016_, 4, v_inst_2010_);
lean_closure_set(v___f_2016_, 5, v_toBind_2014_);
lean_closure_set(v___f_2016_, 6, v_getEnv_2015_);
v___x_2017_ = lean_apply_4(v_toBind_2014_, lean_box(0), lean_box(0), v_getEnv_2015_, v___f_2016_);
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore(lean_object* v_m_2018_, lean_object* v_inst_2019_, lean_object* v_inst_2020_, lean_object* v_inst_2021_, lean_object* v_inst_2022_, lean_object* v_docs_2023_, lean_object* v_deferred_2024_){
_start:
{
lean_object* v___x_2025_; 
v___x_2025_ = l_Lean_addVersoModDocStringCore___redArg(v_inst_2019_, v_inst_2020_, v_inst_2022_, v_docs_2023_, v_deferred_2024_);
return v___x_2025_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___boxed(lean_object* v_m_2026_, lean_object* v_inst_2027_, lean_object* v_inst_2028_, lean_object* v_inst_2029_, lean_object* v_inst_2030_, lean_object* v_docs_2031_, lean_object* v_deferred_2032_){
_start:
{
lean_object* v_res_2033_; 
v_res_2033_ = l_Lean_addVersoModDocStringCore(v_m_2026_, v_inst_2027_, v_inst_2028_, v_inst_2029_, v_inst_2030_, v_docs_2031_, v_deferred_2032_);
lean_dec(v_inst_2029_);
return v_res_2033_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0(void){
_start:
{
lean_object* v___x_2034_; lean_object* v___x_2035_; 
v___x_2034_ = lean_box(1);
v___x_2035_ = l_Lean_MessageData_ofFormat(v___x_2034_);
return v___x_2035_;
}
}
static lean_object* _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__3(void){
_start:
{
lean_object* v___x_2039_; lean_object* v___x_2040_; 
v___x_2039_ = ((lean_object*)(l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__2));
v___x_2040_ = l_Lean_MessageData_ofFormat(v___x_2039_);
return v___x_2040_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5(lean_object* v_x_2041_, lean_object* v_x_2042_){
_start:
{
if (lean_obj_tag(v_x_2042_) == 0)
{
return v_x_2041_;
}
else
{
lean_object* v_head_2043_; lean_object* v_tail_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2066_; 
v_head_2043_ = lean_ctor_get(v_x_2042_, 0);
v_tail_2044_ = lean_ctor_get(v_x_2042_, 1);
v_isSharedCheck_2066_ = !lean_is_exclusive(v_x_2042_);
if (v_isSharedCheck_2066_ == 0)
{
v___x_2046_ = v_x_2042_;
v_isShared_2047_ = v_isSharedCheck_2066_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_tail_2044_);
lean_inc(v_head_2043_);
lean_dec(v_x_2042_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2066_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v_before_2048_; lean_object* v___x_2050_; uint8_t v_isShared_2051_; uint8_t v_isSharedCheck_2064_; 
v_before_2048_ = lean_ctor_get(v_head_2043_, 0);
v_isSharedCheck_2064_ = !lean_is_exclusive(v_head_2043_);
if (v_isSharedCheck_2064_ == 0)
{
lean_object* v_unused_2065_; 
v_unused_2065_ = lean_ctor_get(v_head_2043_, 1);
lean_dec(v_unused_2065_);
v___x_2050_ = v_head_2043_;
v_isShared_2051_ = v_isSharedCheck_2064_;
goto v_resetjp_2049_;
}
else
{
lean_inc(v_before_2048_);
lean_dec(v_head_2043_);
v___x_2050_ = lean_box(0);
v_isShared_2051_ = v_isSharedCheck_2064_;
goto v_resetjp_2049_;
}
v_resetjp_2049_:
{
lean_object* v___x_2052_; lean_object* v___x_2054_; 
v___x_2052_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0);
if (v_isShared_2051_ == 0)
{
lean_ctor_set_tag(v___x_2050_, 7);
lean_ctor_set(v___x_2050_, 1, v___x_2052_);
lean_ctor_set(v___x_2050_, 0, v_x_2041_);
v___x_2054_ = v___x_2050_;
goto v_reusejp_2053_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v_x_2041_);
lean_ctor_set(v_reuseFailAlloc_2063_, 1, v___x_2052_);
v___x_2054_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2053_;
}
v_reusejp_2053_:
{
lean_object* v___x_2055_; lean_object* v___x_2057_; 
v___x_2055_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__3, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__3_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__3);
if (v_isShared_2047_ == 0)
{
lean_ctor_set_tag(v___x_2046_, 7);
lean_ctor_set(v___x_2046_, 1, v___x_2055_);
lean_ctor_set(v___x_2046_, 0, v___x_2054_);
v___x_2057_ = v___x_2046_;
goto v_reusejp_2056_;
}
else
{
lean_object* v_reuseFailAlloc_2062_; 
v_reuseFailAlloc_2062_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2062_, 0, v___x_2054_);
lean_ctor_set(v_reuseFailAlloc_2062_, 1, v___x_2055_);
v___x_2057_ = v_reuseFailAlloc_2062_;
goto v_reusejp_2056_;
}
v_reusejp_2056_:
{
lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; 
v___x_2058_ = l_Lean_MessageData_ofSyntax(v_before_2048_);
v___x_2059_ = l_Lean_indentD(v___x_2058_);
v___x_2060_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2060_, 0, v___x_2057_);
lean_ctor_set(v___x_2060_, 1, v___x_2059_);
v_x_2041_ = v___x_2060_;
v_x_2042_ = v_tail_2044_;
goto _start;
}
}
}
}
}
}
}
static lean_object* _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__2(void){
_start:
{
lean_object* v___x_2070_; lean_object* v___x_2071_; 
v___x_2070_ = ((lean_object*)(l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__1));
v___x_2071_ = l_Lean_MessageData_ofFormat(v___x_2070_);
return v___x_2071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg(lean_object* v_msgData_2072_, lean_object* v_macroStack_2073_, lean_object* v___y_2074_){
_start:
{
lean_object* v___x_2076_; lean_object* v___x_2077_; uint8_t v___x_2078_; 
v___x_2076_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2074_);
v___x_2077_ = l_Lean_Elab_pp_macroStack;
v___x_2078_ = l_Lean_Option_get___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__4(v___x_2076_, v___x_2077_);
lean_dec_ref(v___x_2076_);
if (v___x_2078_ == 0)
{
lean_object* v___x_2079_; 
lean_dec(v_macroStack_2073_);
v___x_2079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2079_, 0, v_msgData_2072_);
return v___x_2079_;
}
else
{
if (lean_obj_tag(v_macroStack_2073_) == 0)
{
lean_object* v___x_2080_; 
v___x_2080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2080_, 0, v_msgData_2072_);
return v___x_2080_;
}
else
{
lean_object* v_head_2081_; lean_object* v_after_2082_; lean_object* v___x_2084_; uint8_t v_isShared_2085_; uint8_t v_isSharedCheck_2097_; 
v_head_2081_ = lean_ctor_get(v_macroStack_2073_, 0);
lean_inc(v_head_2081_);
v_after_2082_ = lean_ctor_get(v_head_2081_, 1);
v_isSharedCheck_2097_ = !lean_is_exclusive(v_head_2081_);
if (v_isSharedCheck_2097_ == 0)
{
lean_object* v_unused_2098_; 
v_unused_2098_ = lean_ctor_get(v_head_2081_, 0);
lean_dec(v_unused_2098_);
v___x_2084_ = v_head_2081_;
v_isShared_2085_ = v_isSharedCheck_2097_;
goto v_resetjp_2083_;
}
else
{
lean_inc(v_after_2082_);
lean_dec(v_head_2081_);
v___x_2084_ = lean_box(0);
v_isShared_2085_ = v_isSharedCheck_2097_;
goto v_resetjp_2083_;
}
v_resetjp_2083_:
{
lean_object* v___x_2086_; lean_object* v___x_2088_; 
v___x_2086_ = lean_obj_once(&l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0, &l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0_once, _init_l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5___closed__0);
if (v_isShared_2085_ == 0)
{
lean_ctor_set_tag(v___x_2084_, 7);
lean_ctor_set(v___x_2084_, 1, v___x_2086_);
lean_ctor_set(v___x_2084_, 0, v_msgData_2072_);
v___x_2088_ = v___x_2084_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2096_; 
v_reuseFailAlloc_2096_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2096_, 0, v_msgData_2072_);
lean_ctor_set(v_reuseFailAlloc_2096_, 1, v___x_2086_);
v___x_2088_ = v_reuseFailAlloc_2096_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v_msgData_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; 
v___x_2089_ = lean_obj_once(&l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__2, &l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__2_once, _init_l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___closed__2);
v___x_2090_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2090_, 0, v___x_2088_);
lean_ctor_set(v___x_2090_, 1, v___x_2089_);
v___x_2091_ = l_Lean_MessageData_ofSyntax(v_after_2082_);
v___x_2092_ = l_Lean_indentD(v___x_2091_);
v_msgData_2093_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_msgData_2093_, 0, v___x_2090_);
lean_ctor_set(v_msgData_2093_, 1, v___x_2092_);
v___x_2094_ = l_List_foldl___at___00Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3_spec__5(v_msgData_2093_, v_macroStack_2073_);
v___x_2095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2095_, 0, v___x_2094_);
return v___x_2095_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg___boxed(lean_object* v_msgData_2099_, lean_object* v_macroStack_2100_, lean_object* v___y_2101_, lean_object* v___y_2102_){
_start:
{
lean_object* v_res_2103_; 
v_res_2103_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg(v_msgData_2099_, v_macroStack_2100_, v___y_2101_);
lean_dec_ref(v___y_2101_);
return v_res_2103_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(lean_object* v_msg_2104_, lean_object* v___y_2105_, lean_object* v___y_2106_, lean_object* v___y_2107_, lean_object* v___y_2108_, lean_object* v___y_2109_, lean_object* v___y_2110_){
_start:
{
lean_object* v_ref_2112_; lean_object* v_macroStack_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v_a_2116_; lean_object* v___x_2117_; lean_object* v_a_2118_; lean_object* v___x_2120_; uint8_t v_isShared_2121_; uint8_t v_isSharedCheck_2126_; 
v_ref_2112_ = lean_ctor_get(v___y_2109_, 2);
v_macroStack_2113_ = lean_ctor_get(v___y_2105_, 1);
v___x_2114_ = l_Lean_Elab_getBetterRef(v_ref_2112_, v_macroStack_2113_);
v___x_2115_ = l_Lean_addMessageContextFull___at___00Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2_spec__3(v_msg_2104_, v___y_2107_, v___y_2108_, v___y_2109_, v___y_2110_);
v_a_2116_ = lean_ctor_get(v___x_2115_, 0);
lean_inc(v_a_2116_);
lean_dec_ref(v___x_2115_);
lean_inc(v_macroStack_2113_);
v___x_2117_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg(v_a_2116_, v_macroStack_2113_, v___y_2109_);
v_a_2118_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2120_ = v___x_2117_;
v_isShared_2121_ = v_isSharedCheck_2126_;
goto v_resetjp_2119_;
}
else
{
lean_inc(v_a_2118_);
lean_dec(v___x_2117_);
v___x_2120_ = lean_box(0);
v_isShared_2121_ = v_isSharedCheck_2126_;
goto v_resetjp_2119_;
}
v_resetjp_2119_:
{
lean_object* v___x_2122_; lean_object* v___x_2124_; 
v___x_2122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2122_, 0, v___x_2114_);
lean_ctor_set(v___x_2122_, 1, v_a_2118_);
if (v_isShared_2121_ == 0)
{
lean_ctor_set_tag(v___x_2120_, 1);
lean_ctor_set(v___x_2120_, 0, v___x_2122_);
v___x_2124_ = v___x_2120_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2125_; 
v_reuseFailAlloc_2125_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2125_, 0, v___x_2122_);
v___x_2124_ = v_reuseFailAlloc_2125_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
return v___x_2124_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg___boxed(lean_object* v_msg_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_, lean_object* v___y_2131_, lean_object* v___y_2132_, lean_object* v___y_2133_, lean_object* v___y_2134_){
_start:
{
lean_object* v_res_2135_; 
v_res_2135_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v_msg_2127_, v___y_2128_, v___y_2129_, v___y_2130_, v___y_2131_, v___y_2132_, v___y_2133_);
lean_dec(v___y_2133_);
lean_dec_ref(v___y_2132_);
lean_dec(v___y_2131_);
lean_dec_ref(v___y_2130_);
lean_dec(v___y_2129_);
lean_dec_ref(v___y_2128_);
return v_res_2135_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2136_; lean_object* v___x_2137_; 
v___x_2136_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0);
v___x_2137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2137_, 0, v___x_2136_);
return v___x_2137_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg(){
_start:
{
lean_object* v___x_2139_; 
v___x_2139_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg___closed__0);
return v___x_2139_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v___dummy_2140_){
_start:
{
lean_object* v_res_2141_; 
v_res_2141_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg();
return v_res_2141_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1___lam__0(lean_object* v_addEntryFn_2142_, lean_object* v___x_2143_, lean_object* v_s_2144_){
_start:
{
lean_object* v_importedEntries_2145_; lean_object* v_state_2146_; lean_object* v___x_2148_; uint8_t v_isShared_2149_; uint8_t v_isSharedCheck_2154_; 
v_importedEntries_2145_ = lean_ctor_get(v_s_2144_, 0);
v_state_2146_ = lean_ctor_get(v_s_2144_, 1);
v_isSharedCheck_2154_ = !lean_is_exclusive(v_s_2144_);
if (v_isSharedCheck_2154_ == 0)
{
v___x_2148_ = v_s_2144_;
v_isShared_2149_ = v_isSharedCheck_2154_;
goto v_resetjp_2147_;
}
else
{
lean_inc(v_state_2146_);
lean_inc(v_importedEntries_2145_);
lean_dec(v_s_2144_);
v___x_2148_ = lean_box(0);
v_isShared_2149_ = v_isSharedCheck_2154_;
goto v_resetjp_2147_;
}
v_resetjp_2147_:
{
lean_object* v_state_2150_; lean_object* v___x_2152_; 
v_state_2150_ = lean_apply_2(v_addEntryFn_2142_, v_state_2146_, v___x_2143_);
if (v_isShared_2149_ == 0)
{
lean_ctor_set(v___x_2148_, 1, v_state_2150_);
v___x_2152_ = v___x_2148_;
goto v_reusejp_2151_;
}
else
{
lean_object* v_reuseFailAlloc_2153_; 
v_reuseFailAlloc_2153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2153_, 0, v_importedEntries_2145_);
lean_ctor_set(v_reuseFailAlloc_2153_, 1, v_state_2150_);
v___x_2152_ = v_reuseFailAlloc_2153_;
goto v_reusejp_2151_;
}
v_reusejp_2151_:
{
return v___x_2152_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1(lean_object* v_declName_2155_, lean_object* v_as_2156_, size_t v_i_2157_, size_t v_stop_2158_, lean_object* v_b_2159_){
_start:
{
uint8_t v___x_2160_; 
v___x_2160_ = lean_usize_dec_eq(v_i_2157_, v_stop_2158_);
if (v___x_2160_ == 0)
{
lean_object* v___x_2161_; lean_object* v_index_2162_; lean_object* v_sourceString_2163_; lean_object* v_imports_2164_; lean_object* v_currNamespace_2165_; lean_object* v_openDecls_2166_; lean_object* v_options_2167_; lean_object* v_check_2168_; lean_object* v___x_2170_; uint8_t v_isShared_2171_; uint8_t v_isSharedCheck_2192_; 
v___x_2161_ = lean_array_uget(v_as_2156_, v_i_2157_);
v_index_2162_ = lean_ctor_get(v___x_2161_, 1);
v_sourceString_2163_ = lean_ctor_get(v___x_2161_, 2);
v_imports_2164_ = lean_ctor_get(v___x_2161_, 3);
v_currNamespace_2165_ = lean_ctor_get(v___x_2161_, 4);
v_openDecls_2166_ = lean_ctor_get(v___x_2161_, 5);
v_options_2167_ = lean_ctor_get(v___x_2161_, 6);
v_check_2168_ = lean_ctor_get(v___x_2161_, 7);
v_isSharedCheck_2192_ = !lean_is_exclusive(v___x_2161_);
if (v_isSharedCheck_2192_ == 0)
{
lean_object* v_unused_2193_; 
v_unused_2193_ = lean_ctor_get(v___x_2161_, 0);
lean_dec(v_unused_2193_);
v___x_2170_ = v___x_2161_;
v_isShared_2171_ = v_isSharedCheck_2192_;
goto v_resetjp_2169_;
}
else
{
lean_inc(v_check_2168_);
lean_inc(v_options_2167_);
lean_inc(v_openDecls_2166_);
lean_inc(v_currNamespace_2165_);
lean_inc(v_imports_2164_);
lean_inc(v_sourceString_2163_);
lean_inc(v_index_2162_);
lean_dec(v___x_2161_);
v___x_2170_ = lean_box(0);
v_isShared_2171_ = v_isSharedCheck_2192_;
goto v_resetjp_2169_;
}
v_resetjp_2169_:
{
lean_object* v___x_2172_; lean_object* v_toEnvExtension_2173_; lean_object* v_addEntryFn_2174_; lean_object* v_asyncMode_2175_; uint8_t v_logWrites_2176_; lean_object* v___y_2178_; lean_object* v___x_2182_; lean_object* v___x_2184_; 
v___x_2172_ = l_Lean_Doc_deferredCheckExt;
v_toEnvExtension_2173_ = lean_ctor_get(v___x_2172_, 0);
v_addEntryFn_2174_ = lean_ctor_get(v___x_2172_, 3);
v_asyncMode_2175_ = lean_ctor_get(v_toEnvExtension_2173_, 2);
v_logWrites_2176_ = lean_ctor_get_uint8(v_toEnvExtension_2173_, sizeof(void*)*6);
lean_inc(v_declName_2155_);
v___x_2182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2182_, 0, v_declName_2155_);
if (v_isShared_2171_ == 0)
{
lean_ctor_set(v___x_2170_, 0, v___x_2182_);
v___x_2184_ = v___x_2170_;
goto v_reusejp_2183_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v___x_2182_);
lean_ctor_set(v_reuseFailAlloc_2191_, 1, v_index_2162_);
lean_ctor_set(v_reuseFailAlloc_2191_, 2, v_sourceString_2163_);
lean_ctor_set(v_reuseFailAlloc_2191_, 3, v_imports_2164_);
lean_ctor_set(v_reuseFailAlloc_2191_, 4, v_currNamespace_2165_);
lean_ctor_set(v_reuseFailAlloc_2191_, 5, v_openDecls_2166_);
lean_ctor_set(v_reuseFailAlloc_2191_, 6, v_options_2167_);
lean_ctor_set(v_reuseFailAlloc_2191_, 7, v_check_2168_);
v___x_2184_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2183_;
}
v___jp_2177_:
{
size_t v___x_2179_; size_t v___x_2180_; 
v___x_2179_ = ((size_t)1ULL);
v___x_2180_ = lean_usize_add(v_i_2157_, v___x_2179_);
v_i_2157_ = v___x_2180_;
v_b_2159_ = v___y_2178_;
goto _start;
}
v_reusejp_2183_:
{
lean_object* v___f_2185_; lean_object* v___x_2186_; uint8_t v___x_2187_; 
lean_inc(v_addEntryFn_2174_);
v___f_2185_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1___lam__0), 3, 2);
lean_closure_set(v___f_2185_, 0, v_addEntryFn_2174_);
lean_closure_set(v___f_2185_, 1, v___x_2184_);
v___x_2186_ = lean_box(0);
v___x_2187_ = 1;
if (v_logWrites_2176_ == 0)
{
lean_object* v___x_2188_; 
lean_inc_ref(v_toEnvExtension_2173_);
v___x_2188_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2173_, v_b_2159_, v___f_2185_, v_asyncMode_2175_, v___x_2186_, v___x_2187_);
v___y_2178_ = v___x_2188_;
goto v___jp_2177_;
}
else
{
lean_object* v___x_2189_; lean_object* v___x_2190_; 
lean_inc_ref_n(v_toEnvExtension_2173_, 2);
v___x_2189_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_2173_, v_b_2159_);
lean_dec_ref(v_b_2159_);
v___x_2190_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2173_, v___x_2189_, v___f_2185_, v_asyncMode_2175_, v___x_2186_, v___x_2187_);
v___y_2178_ = v___x_2190_;
goto v___jp_2177_;
}
}
}
}
else
{
lean_dec(v_declName_2155_);
return v_b_2159_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1___boxed(lean_object* v_declName_2194_, lean_object* v_as_2195_, lean_object* v_i_2196_, lean_object* v_stop_2197_, lean_object* v_b_2198_){
_start:
{
size_t v_i_boxed_2199_; size_t v_stop_boxed_2200_; lean_object* v_res_2201_; 
v_i_boxed_2199_ = lean_unbox_usize(v_i_2196_);
lean_dec(v_i_2196_);
v_stop_boxed_2200_ = lean_unbox_usize(v_stop_2197_);
lean_dec(v_stop_2197_);
v_res_2201_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1(v_declName_2194_, v_as_2195_, v_i_boxed_2199_, v_stop_boxed_2200_, v_b_2198_);
lean_dec_ref(v_as_2195_);
return v_res_2201_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0(void){
_start:
{
lean_object* v___x_2202_; lean_object* v___x_2203_; 
v___x_2202_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_parseVersoDocString_spec__0_spec__0___closed__0);
v___x_2203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2203_, 0, v___x_2202_);
return v___x_2203_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; 
v___x_2204_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0);
v___x_2205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2204_);
lean_ctor_set(v___x_2205_, 1, v___x_2204_);
return v___x_2205_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2(void){
_start:
{
lean_object* v___x_2206_; 
v___x_2206_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1___redArg();
return v___x_2206_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__3(void){
_start:
{
lean_object* v___x_2207_; lean_object* v___x_2208_; 
v___x_2207_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0);
v___x_2208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2208_, 0, v___x_2207_);
lean_ctor_set(v___x_2208_, 1, v___x_2207_);
return v___x_2208_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__4(void){
_start:
{
lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2209_ = lean_unsigned_to_nat(0u);
v___x_2210_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0);
v___x_2211_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2211_, 0, v___x_2210_);
lean_ctor_set(v___x_2211_, 1, v___x_2210_);
lean_ctor_set(v___x_2211_, 2, v___x_2209_);
return v___x_2211_;
}
}
static lean_object* _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5(void){
_start:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; 
v___x_2212_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__4, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__4_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__4);
v___x_2213_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__3, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__3_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__3);
v___x_2214_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__0);
v___x_2215_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2);
v___x_2216_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2216_, 0, v___x_2215_);
lean_ctor_set(v___x_2216_, 1, v___x_2214_);
lean_ctor_set(v___x_2216_, 2, v___x_2213_);
lean_ctor_set(v___x_2216_, 3, v___x_2214_);
lean_ctor_set(v___x_2216_, 4, v___x_2214_);
lean_ctor_set(v___x_2216_, 5, v___x_2214_);
lean_ctor_set(v___x_2216_, 6, v___x_2212_);
return v___x_2216_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(lean_object* v_declName_2217_, lean_object* v_docs_2218_, lean_object* v_deferred_2219_, lean_object* v___y_2220_, lean_object* v___y_2221_, lean_object* v___y_2222_, lean_object* v___y_2223_, lean_object* v___y_2224_, lean_object* v___y_2225_){
_start:
{
uint8_t v___x_2227_; 
v___x_2227_ = l_Lean_Name_isAnonymous(v_declName_2217_);
if (v___x_2227_ == 0)
{
lean_object* v___y_2229_; lean_object* v___y_2230_; lean_object* v___y_2231_; lean_object* v___y_2232_; lean_object* v___y_2233_; lean_object* v___y_2234_; lean_object* v___y_2235_; lean_object* v___y_2236_; lean_object* v___y_2237_; lean_object* v___y_2238_; lean_object* v___y_2239_; uint8_t v___x_2260_; lean_object* v___y_2262_; lean_object* v___y_2263_; lean_object* v___x_2282_; lean_object* v_env_2283_; lean_object* v___x_2284_; 
v___x_2260_ = 1;
v___x_2282_ = lean_st_ref_get(v___y_2225_);
v_env_2283_ = lean_ctor_get(v___x_2282_, 0);
lean_inc_ref(v_env_2283_);
lean_dec(v___x_2282_);
v___x_2284_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2283_, v_declName_2217_);
lean_dec_ref(v_env_2283_);
if (lean_obj_tag(v___x_2284_) == 0)
{
v___y_2262_ = v___y_2223_;
v___y_2263_ = v___y_2225_;
goto v___jp_2261_;
}
else
{
lean_object* v___x_2286_; uint8_t v_isShared_2287_; uint8_t v_isSharedCheck_2298_; 
lean_dec_ref(v_docs_2218_);
v_isSharedCheck_2298_ = !lean_is_exclusive(v___x_2284_);
if (v_isSharedCheck_2298_ == 0)
{
lean_object* v_unused_2299_; 
v_unused_2299_ = lean_ctor_get(v___x_2284_, 0);
lean_dec(v_unused_2299_);
v___x_2286_ = v___x_2284_;
v_isShared_2287_ = v_isSharedCheck_2298_;
goto v_resetjp_2285_;
}
else
{
lean_dec(v___x_2284_);
v___x_2286_ = lean_box(0);
v_isShared_2287_ = v_isSharedCheck_2298_;
goto v_resetjp_2285_;
}
v_resetjp_2285_:
{
lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2294_; 
v___x_2288_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__4___closed__0));
v___x_2289_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_2217_, v___x_2260_);
v___x_2290_ = lean_string_append(v___x_2288_, v___x_2289_);
lean_dec_ref(v___x_2289_);
v___x_2291_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__4___closed__1));
v___x_2292_ = lean_string_append(v___x_2290_, v___x_2291_);
if (v_isShared_2287_ == 0)
{
lean_ctor_set_tag(v___x_2286_, 3);
lean_ctor_set(v___x_2286_, 0, v___x_2292_);
v___x_2294_ = v___x_2286_;
goto v_reusejp_2293_;
}
else
{
lean_object* v_reuseFailAlloc_2297_; 
v_reuseFailAlloc_2297_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2297_, 0, v___x_2292_);
v___x_2294_ = v_reuseFailAlloc_2297_;
goto v_reusejp_2293_;
}
v_reusejp_2293_:
{
lean_object* v___x_2295_; lean_object* v___x_2296_; 
v___x_2295_ = l_Lean_MessageData_ofFormat(v___x_2294_);
v___x_2296_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_2295_, v___y_2220_, v___y_2221_, v___y_2222_, v___y_2223_, v___y_2224_, v___y_2225_);
return v___x_2296_;
}
}
}
v___jp_2228_:
{
lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v_mctx_2244_; lean_object* v_zetaDeltaFVarIds_2245_; lean_object* v_postponed_2246_; lean_object* v_diag_2247_; lean_object* v___x_2249_; uint8_t v_isShared_2250_; uint8_t v_isSharedCheck_2258_; 
v___x_2240_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1);
v___x_2241_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2241_, 0, v___y_2239_);
lean_ctor_set(v___x_2241_, 1, v___y_2236_);
lean_ctor_set(v___x_2241_, 2, v___y_2233_);
lean_ctor_set(v___x_2241_, 3, v___y_2238_);
lean_ctor_set(v___x_2241_, 4, v___y_2232_);
lean_ctor_set(v___x_2241_, 5, v___x_2240_);
lean_ctor_set(v___x_2241_, 6, v___y_2230_);
lean_ctor_set(v___x_2241_, 7, v___y_2235_);
lean_ctor_set(v___x_2241_, 8, v___y_2237_);
lean_ctor_set(v___x_2241_, 9, v___y_2231_);
v___x_2242_ = lean_st_ref_put(v___y_2229_, v___x_2241_);
v___x_2243_ = lean_st_ref_take(v___y_2234_);
v_mctx_2244_ = lean_ctor_get(v___x_2243_, 0);
v_zetaDeltaFVarIds_2245_ = lean_ctor_get(v___x_2243_, 2);
v_postponed_2246_ = lean_ctor_get(v___x_2243_, 3);
v_diag_2247_ = lean_ctor_get(v___x_2243_, 4);
v_isSharedCheck_2258_ = !lean_is_exclusive(v___x_2243_);
if (v_isSharedCheck_2258_ == 0)
{
lean_object* v_unused_2259_; 
v_unused_2259_ = lean_ctor_get(v___x_2243_, 1);
lean_dec(v_unused_2259_);
v___x_2249_ = v___x_2243_;
v_isShared_2250_ = v_isSharedCheck_2258_;
goto v_resetjp_2248_;
}
else
{
lean_inc(v_diag_2247_);
lean_inc(v_postponed_2246_);
lean_inc(v_zetaDeltaFVarIds_2245_);
lean_inc(v_mctx_2244_);
lean_dec(v___x_2243_);
v___x_2249_ = lean_box(0);
v_isShared_2250_ = v_isSharedCheck_2258_;
goto v_resetjp_2248_;
}
v_resetjp_2248_:
{
lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2254_; 
v___x_2251_ = lean_box(0);
v___x_2252_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5);
if (v_isShared_2250_ == 0)
{
lean_ctor_set(v___x_2249_, 1, v___x_2252_);
v___x_2254_ = v___x_2249_;
goto v_reusejp_2253_;
}
else
{
lean_object* v_reuseFailAlloc_2257_; 
v_reuseFailAlloc_2257_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2257_, 0, v_mctx_2244_);
lean_ctor_set(v_reuseFailAlloc_2257_, 1, v___x_2252_);
lean_ctor_set(v_reuseFailAlloc_2257_, 2, v_zetaDeltaFVarIds_2245_);
lean_ctor_set(v_reuseFailAlloc_2257_, 3, v_postponed_2246_);
lean_ctor_set(v_reuseFailAlloc_2257_, 4, v_diag_2247_);
v___x_2254_ = v_reuseFailAlloc_2257_;
goto v_reusejp_2253_;
}
v_reusejp_2253_:
{
lean_object* v___x_2255_; lean_object* v___x_2256_; 
v___x_2255_ = lean_st_ref_put(v___y_2234_, v___x_2254_);
v___x_2256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2256_, 0, v___x_2251_);
return v___x_2256_;
}
}
}
v___jp_2261_:
{
lean_object* v___x_2264_; lean_object* v_env_2265_; lean_object* v_nextMacroScope_2266_; lean_object* v_ngen_2267_; lean_object* v_auxDeclNGen_2268_; lean_object* v_traceState_2269_; lean_object* v_recordedDeps_2270_; lean_object* v_messages_2271_; lean_object* v_infoState_2272_; lean_object* v_snapshotTasks_2273_; lean_object* v___x_2274_; lean_object* v_env_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; uint8_t v___x_2278_; 
v___x_2264_ = lean_st_ref_take(v___y_2263_);
v_env_2265_ = lean_ctor_get(v___x_2264_, 0);
lean_inc_ref(v_env_2265_);
v_nextMacroScope_2266_ = lean_ctor_get(v___x_2264_, 1);
lean_inc(v_nextMacroScope_2266_);
v_ngen_2267_ = lean_ctor_get(v___x_2264_, 2);
lean_inc_ref(v_ngen_2267_);
v_auxDeclNGen_2268_ = lean_ctor_get(v___x_2264_, 3);
lean_inc_ref(v_auxDeclNGen_2268_);
v_traceState_2269_ = lean_ctor_get(v___x_2264_, 4);
lean_inc_ref(v_traceState_2269_);
v_recordedDeps_2270_ = lean_ctor_get(v___x_2264_, 6);
lean_inc_ref(v_recordedDeps_2270_);
v_messages_2271_ = lean_ctor_get(v___x_2264_, 7);
lean_inc_ref(v_messages_2271_);
v_infoState_2272_ = lean_ctor_get(v___x_2264_, 8);
lean_inc_ref(v_infoState_2272_);
v_snapshotTasks_2273_ = lean_ctor_get(v___x_2264_, 9);
lean_inc_ref(v_snapshotTasks_2273_);
lean_dec(v___x_2264_);
v___x_2274_ = l_Lean_versoDocStringExt;
lean_inc(v_declName_2217_);
v_env_2275_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_2274_, v_env_2265_, v_declName_2217_, v_docs_2218_, v___x_2260_);
v___x_2276_ = lean_unsigned_to_nat(0u);
v___x_2277_ = lean_array_get_size(v_deferred_2219_);
v___x_2278_ = lean_nat_dec_lt(v___x_2276_, v___x_2277_);
if (v___x_2278_ == 0)
{
lean_dec(v_declName_2217_);
v___y_2229_ = v___y_2263_;
v___y_2230_ = v_recordedDeps_2270_;
v___y_2231_ = v_snapshotTasks_2273_;
v___y_2232_ = v_traceState_2269_;
v___y_2233_ = v_ngen_2267_;
v___y_2234_ = v___y_2262_;
v___y_2235_ = v_messages_2271_;
v___y_2236_ = v_nextMacroScope_2266_;
v___y_2237_ = v_infoState_2272_;
v___y_2238_ = v_auxDeclNGen_2268_;
v___y_2239_ = v_env_2275_;
goto v___jp_2228_;
}
else
{
size_t v___x_2279_; size_t v___x_2280_; lean_object* v___x_2281_; 
v___x_2279_ = ((size_t)0ULL);
v___x_2280_ = lean_usize_of_nat(v___x_2277_);
v___x_2281_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1(v_declName_2217_, v_deferred_2219_, v___x_2279_, v___x_2280_, v_env_2275_);
v___y_2229_ = v___y_2263_;
v___y_2230_ = v_recordedDeps_2270_;
v___y_2231_ = v_snapshotTasks_2273_;
v___y_2232_ = v_traceState_2269_;
v___y_2233_ = v_ngen_2267_;
v___y_2234_ = v___y_2262_;
v___y_2235_ = v_messages_2271_;
v___y_2236_ = v_nextMacroScope_2266_;
v___y_2237_ = v_infoState_2272_;
v___y_2238_ = v_auxDeclNGen_2268_;
v___y_2239_ = v___x_2281_;
goto v___jp_2228_;
}
}
}
else
{
lean_object* v___x_2300_; lean_object* v___x_2301_; 
lean_dec_ref(v_docs_2218_);
lean_dec(v_declName_2217_);
v___x_2300_ = lean_box(0);
v___x_2301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2301_, 0, v___x_2300_);
return v___x_2301_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___boxed(lean_object* v_declName_2302_, lean_object* v_docs_2303_, lean_object* v_deferred_2304_, lean_object* v___y_2305_, lean_object* v___y_2306_, lean_object* v___y_2307_, lean_object* v___y_2308_, lean_object* v___y_2309_, lean_object* v___y_2310_, lean_object* v___y_2311_){
_start:
{
lean_object* v_res_2312_; 
v_res_2312_ = l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(v_declName_2302_, v_docs_2303_, v_deferred_2304_, v___y_2305_, v___y_2306_, v___y_2307_, v___y_2308_, v___y_2309_, v___y_2310_);
lean_dec(v___y_2310_);
lean_dec_ref(v___y_2309_);
lean_dec(v___y_2308_);
lean_dec_ref(v___y_2307_);
lean_dec(v___y_2306_);
lean_dec_ref(v___y_2305_);
lean_dec_ref(v_deferred_2304_);
return v_res_2312_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocString(lean_object* v_declName_2313_, lean_object* v_binders_2314_, lean_object* v_docComment_2315_, lean_object* v_a_2316_, lean_object* v_a_2317_, lean_object* v_a_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_){
_start:
{
lean_object* v___y_2324_; lean_object* v___y_2325_; lean_object* v___y_2326_; lean_object* v___y_2327_; lean_object* v___y_2328_; lean_object* v___y_2329_; lean_object* v___x_2343_; lean_object* v_env_2344_; lean_object* v___x_2345_; 
v___x_2343_ = lean_st_ref_get(v_a_2321_);
v_env_2344_ = lean_ctor_get(v___x_2343_, 0);
lean_inc_ref(v_env_2344_);
lean_dec(v___x_2343_);
v___x_2345_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2344_, v_declName_2313_);
lean_dec_ref(v_env_2344_);
if (lean_obj_tag(v___x_2345_) == 0)
{
v___y_2324_ = v_a_2316_;
v___y_2325_ = v_a_2317_;
v___y_2326_ = v_a_2318_;
v___y_2327_ = v_a_2319_;
v___y_2328_ = v_a_2320_;
v___y_2329_ = v_a_2321_;
goto v___jp_2323_;
}
else
{
lean_object* v___x_2347_; uint8_t v_isShared_2348_; uint8_t v_isSharedCheck_2360_; 
lean_dec(v_binders_2314_);
v_isSharedCheck_2360_ = !lean_is_exclusive(v___x_2345_);
if (v_isSharedCheck_2360_ == 0)
{
lean_object* v_unused_2361_; 
v_unused_2361_ = lean_ctor_get(v___x_2345_, 0);
lean_dec(v_unused_2361_);
v___x_2347_ = v___x_2345_;
v_isShared_2348_ = v_isSharedCheck_2360_;
goto v_resetjp_2346_;
}
else
{
lean_dec(v___x_2345_);
v___x_2347_ = lean_box(0);
v_isShared_2348_ = v_isSharedCheck_2360_;
goto v_resetjp_2346_;
}
v_resetjp_2346_:
{
lean_object* v___x_2349_; uint8_t v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2356_; 
v___x_2349_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__4___closed__0));
v___x_2350_ = 1;
v___x_2351_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_2313_, v___x_2350_);
v___x_2352_ = lean_string_append(v___x_2349_, v___x_2351_);
lean_dec_ref(v___x_2351_);
v___x_2353_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__4___closed__1));
v___x_2354_ = lean_string_append(v___x_2352_, v___x_2353_);
if (v_isShared_2348_ == 0)
{
lean_ctor_set_tag(v___x_2347_, 3);
lean_ctor_set(v___x_2347_, 0, v___x_2354_);
v___x_2356_ = v___x_2347_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2359_; 
v_reuseFailAlloc_2359_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2359_, 0, v___x_2354_);
v___x_2356_ = v_reuseFailAlloc_2359_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
lean_object* v___x_2357_; lean_object* v___x_2358_; 
v___x_2357_ = l_Lean_MessageData_ofFormat(v___x_2356_);
v___x_2358_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_2357_, v_a_2316_, v_a_2317_, v_a_2318_, v_a_2319_, v_a_2320_, v_a_2321_);
return v___x_2358_;
}
}
}
v___jp_2323_:
{
lean_object* v___x_2330_; 
lean_inc(v_declName_2313_);
v___x_2330_ = l_Lean_versoDocString(v_declName_2313_, v_binders_2314_, v_docComment_2315_, v___y_2324_, v___y_2325_, v___y_2326_, v___y_2327_, v___y_2328_, v___y_2329_);
if (lean_obj_tag(v___x_2330_) == 0)
{
lean_object* v_a_2331_; lean_object* v_toVersoDocString_2332_; lean_object* v_deferredChecks_2333_; lean_object* v___x_2334_; 
v_a_2331_ = lean_ctor_get(v___x_2330_, 0);
lean_inc(v_a_2331_);
lean_dec_ref_known(v___x_2330_, 1);
v_toVersoDocString_2332_ = lean_ctor_get(v_a_2331_, 0);
lean_inc_ref(v_toVersoDocString_2332_);
v_deferredChecks_2333_ = lean_ctor_get(v_a_2331_, 1);
lean_inc_ref(v_deferredChecks_2333_);
lean_dec(v_a_2331_);
v___x_2334_ = l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(v_declName_2313_, v_toVersoDocString_2332_, v_deferredChecks_2333_, v___y_2324_, v___y_2325_, v___y_2326_, v___y_2327_, v___y_2328_, v___y_2329_);
lean_dec_ref(v_deferredChecks_2333_);
return v___x_2334_;
}
else
{
lean_object* v_a_2335_; lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2342_; 
lean_dec(v_declName_2313_);
v_a_2335_ = lean_ctor_get(v___x_2330_, 0);
v_isSharedCheck_2342_ = !lean_is_exclusive(v___x_2330_);
if (v_isSharedCheck_2342_ == 0)
{
v___x_2337_ = v___x_2330_;
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
else
{
lean_inc(v_a_2335_);
lean_dec(v___x_2330_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2342_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
lean_object* v___x_2340_; 
if (v_isShared_2338_ == 0)
{
v___x_2340_ = v___x_2337_;
goto v_reusejp_2339_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v_a_2335_);
v___x_2340_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2339_;
}
v_reusejp_2339_:
{
return v___x_2340_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocString___boxed(lean_object* v_declName_2362_, lean_object* v_binders_2363_, lean_object* v_docComment_2364_, lean_object* v_a_2365_, lean_object* v_a_2366_, lean_object* v_a_2367_, lean_object* v_a_2368_, lean_object* v_a_2369_, lean_object* v_a_2370_, lean_object* v_a_2371_){
_start:
{
lean_object* v_res_2372_; 
v_res_2372_ = l_Lean_addVersoDocString(v_declName_2362_, v_binders_2363_, v_docComment_2364_, v_a_2365_, v_a_2366_, v_a_2367_, v_a_2368_, v_a_2369_, v_a_2370_);
lean_dec(v_a_2370_);
lean_dec_ref(v_a_2369_);
lean_dec(v_a_2368_);
lean_dec_ref(v_a_2367_);
lean_dec(v_a_2366_);
lean_dec_ref(v_a_2365_);
lean_dec(v_docComment_2364_);
return v_res_2372_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1(lean_object* v_00_u03b1_2373_, lean_object* v_msg_2374_, lean_object* v___y_2375_, lean_object* v___y_2376_, lean_object* v___y_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_){
_start:
{
lean_object* v___x_2382_; 
v___x_2382_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v_msg_2374_, v___y_2375_, v___y_2376_, v___y_2377_, v___y_2378_, v___y_2379_, v___y_2380_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___boxed(lean_object* v_00_u03b1_2383_, lean_object* v_msg_2384_, lean_object* v___y_2385_, lean_object* v___y_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_, lean_object* v___y_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_){
_start:
{
lean_object* v_res_2392_; 
v_res_2392_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1(v_00_u03b1_2383_, v_msg_2384_, v___y_2385_, v___y_2386_, v___y_2387_, v___y_2388_, v___y_2389_, v___y_2390_);
lean_dec(v___y_2390_);
lean_dec_ref(v___y_2389_);
lean_dec(v___y_2388_);
lean_dec_ref(v___y_2387_);
lean_dec(v___y_2386_);
lean_dec_ref(v___y_2385_);
return v_res_2392_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2393_){
_start:
{
lean_object* v___x_2394_; 
v___x_2394_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2);
return v___x_2394_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0___redArg(){
_start:
{
lean_object* v___x_2396_; 
v___x_2396_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2);
return v___x_2396_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0___redArg___boxed(lean_object* v___dummy_2397_){
_start:
{
lean_object* v_res_2398_; 
v_res_2398_ = l_Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0___redArg();
return v_res_2398_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__0(lean_object* v_00_u03b2_2399_){
_start:
{
lean_object* v___x_2400_; 
v___x_2400_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__2);
return v___x_2400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3(lean_object* v_msgData_2401_, lean_object* v_macroStack_2402_, lean_object* v___y_2403_, lean_object* v___y_2404_, lean_object* v___y_2405_, lean_object* v___y_2406_, lean_object* v___y_2407_, lean_object* v___y_2408_){
_start:
{
lean_object* v___x_2410_; 
v___x_2410_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___redArg(v_msgData_2401_, v_macroStack_2402_, v___y_2407_);
return v___x_2410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3___boxed(lean_object* v_msgData_2411_, lean_object* v_macroStack_2412_, lean_object* v___y_2413_, lean_object* v___y_2414_, lean_object* v___y_2415_, lean_object* v___y_2416_, lean_object* v___y_2417_, lean_object* v___y_2418_, lean_object* v___y_2419_){
_start:
{
lean_object* v_res_2420_; 
v_res_2420_ = l_Lean_Elab_addMacroStack___at___00Lean_throwError___at___00Lean_addVersoDocString_spec__1_spec__3(v_msgData_2411_, v_macroStack_2412_, v___y_2413_, v___y_2414_, v___y_2415_, v___y_2416_, v___y_2417_, v___y_2418_);
lean_dec(v___y_2418_);
lean_dec_ref(v___y_2417_);
lean_dec(v___y_2416_);
lean_dec_ref(v___y_2415_);
lean_dec(v___y_2414_);
lean_dec_ref(v___y_2413_);
return v_res_2420_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringFromString(lean_object* v_declName_2421_, lean_object* v_docComment_2422_, lean_object* v_a_2423_, lean_object* v_a_2424_, lean_object* v_a_2425_, lean_object* v_a_2426_, lean_object* v_a_2427_, lean_object* v_a_2428_){
_start:
{
lean_object* v___y_2431_; lean_object* v___y_2432_; lean_object* v___y_2433_; lean_object* v___y_2434_; lean_object* v___y_2435_; lean_object* v___y_2436_; lean_object* v___x_2450_; lean_object* v_env_2451_; lean_object* v___x_2452_; 
v___x_2450_ = lean_st_ref_get(v_a_2428_);
v_env_2451_ = lean_ctor_get(v___x_2450_, 0);
lean_inc_ref(v_env_2451_);
lean_dec(v___x_2450_);
v___x_2452_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2451_, v_declName_2421_);
lean_dec_ref(v_env_2451_);
if (lean_obj_tag(v___x_2452_) == 0)
{
v___y_2431_ = v_a_2423_;
v___y_2432_ = v_a_2424_;
v___y_2433_ = v_a_2425_;
v___y_2434_ = v_a_2426_;
v___y_2435_ = v_a_2427_;
v___y_2436_ = v_a_2428_;
goto v___jp_2430_;
}
else
{
lean_object* v___x_2454_; uint8_t v_isShared_2455_; uint8_t v_isSharedCheck_2467_; 
lean_dec_ref(v_docComment_2422_);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2452_);
if (v_isSharedCheck_2467_ == 0)
{
lean_object* v_unused_2468_; 
v_unused_2468_ = lean_ctor_get(v___x_2452_, 0);
lean_dec(v_unused_2468_);
v___x_2454_ = v___x_2452_;
v_isShared_2455_ = v_isSharedCheck_2467_;
goto v_resetjp_2453_;
}
else
{
lean_dec(v___x_2452_);
v___x_2454_ = lean_box(0);
v_isShared_2455_ = v_isSharedCheck_2467_;
goto v_resetjp_2453_;
}
v_resetjp_2453_:
{
lean_object* v___x_2456_; uint8_t v___x_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2463_; 
v___x_2456_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__4___closed__0));
v___x_2457_ = 1;
v___x_2458_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_2421_, v___x_2457_);
v___x_2459_ = lean_string_append(v___x_2456_, v___x_2458_);
lean_dec_ref(v___x_2458_);
v___x_2460_ = ((lean_object*)(l_Lean_addVersoDocStringCore___redArg___lam__4___closed__1));
v___x_2461_ = lean_string_append(v___x_2459_, v___x_2460_);
if (v_isShared_2455_ == 0)
{
lean_ctor_set_tag(v___x_2454_, 3);
lean_ctor_set(v___x_2454_, 0, v___x_2461_);
v___x_2463_ = v___x_2454_;
goto v_reusejp_2462_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v___x_2461_);
v___x_2463_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2462_;
}
v_reusejp_2462_:
{
lean_object* v___x_2464_; lean_object* v___x_2465_; 
v___x_2464_ = l_Lean_MessageData_ofFormat(v___x_2463_);
v___x_2465_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_2464_, v_a_2423_, v_a_2424_, v_a_2425_, v_a_2426_, v_a_2427_, v_a_2428_);
return v___x_2465_;
}
}
}
v___jp_2430_:
{
lean_object* v___x_2437_; 
lean_inc(v_declName_2421_);
v___x_2437_ = l_Lean_versoDocStringFromString(v_declName_2421_, v_docComment_2422_, v___y_2431_, v___y_2432_, v___y_2433_, v___y_2434_, v___y_2435_, v___y_2436_);
if (lean_obj_tag(v___x_2437_) == 0)
{
lean_object* v_a_2438_; lean_object* v_toVersoDocString_2439_; lean_object* v_deferredChecks_2440_; lean_object* v___x_2441_; 
v_a_2438_ = lean_ctor_get(v___x_2437_, 0);
lean_inc(v_a_2438_);
lean_dec_ref_known(v___x_2437_, 1);
v_toVersoDocString_2439_ = lean_ctor_get(v_a_2438_, 0);
lean_inc_ref(v_toVersoDocString_2439_);
v_deferredChecks_2440_ = lean_ctor_get(v_a_2438_, 1);
lean_inc_ref(v_deferredChecks_2440_);
lean_dec(v_a_2438_);
v___x_2441_ = l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0(v_declName_2421_, v_toVersoDocString_2439_, v_deferredChecks_2440_, v___y_2431_, v___y_2432_, v___y_2433_, v___y_2434_, v___y_2435_, v___y_2436_);
lean_dec_ref(v_deferredChecks_2440_);
return v___x_2441_;
}
else
{
lean_object* v_a_2442_; lean_object* v___x_2444_; uint8_t v_isShared_2445_; uint8_t v_isSharedCheck_2449_; 
lean_dec(v_declName_2421_);
v_a_2442_ = lean_ctor_get(v___x_2437_, 0);
v_isSharedCheck_2449_ = !lean_is_exclusive(v___x_2437_);
if (v_isSharedCheck_2449_ == 0)
{
v___x_2444_ = v___x_2437_;
v_isShared_2445_ = v_isSharedCheck_2449_;
goto v_resetjp_2443_;
}
else
{
lean_inc(v_a_2442_);
lean_dec(v___x_2437_);
v___x_2444_ = lean_box(0);
v_isShared_2445_ = v_isSharedCheck_2449_;
goto v_resetjp_2443_;
}
v_resetjp_2443_:
{
lean_object* v___x_2447_; 
if (v_isShared_2445_ == 0)
{
v___x_2447_ = v___x_2444_;
goto v_reusejp_2446_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v_a_2442_);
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
}
LEAN_EXPORT lean_object* l_Lean_addVersoDocStringFromString___boxed(lean_object* v_declName_2469_, lean_object* v_docComment_2470_, lean_object* v_a_2471_, lean_object* v_a_2472_, lean_object* v_a_2473_, lean_object* v_a_2474_, lean_object* v_a_2475_, lean_object* v_a_2476_, lean_object* v_a_2477_){
_start:
{
lean_object* v_res_2478_; 
v_res_2478_ = l_Lean_addVersoDocStringFromString(v_declName_2469_, v_docComment_2470_, v_a_2471_, v_a_2472_, v_a_2473_, v_a_2474_, v_a_2475_, v_a_2476_);
lean_dec(v_a_2476_);
lean_dec_ref(v_a_2475_);
lean_dec(v_a_2474_);
lean_dec_ref(v_a_2473_);
lean_dec(v_a_2472_);
lean_dec_ref(v_a_2471_);
return v_res_2478_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(lean_object* v_ref_2479_, lean_object* v_msgData_2480_, lean_object* v___y_2481_, lean_object* v___y_2482_, lean_object* v___y_2483_, lean_object* v___y_2484_){
_start:
{
uint8_t v___x_2486_; uint8_t v___x_2487_; lean_object* v___x_2488_; 
v___x_2486_ = 2;
v___x_2487_ = 0;
v___x_2488_ = l_Lean_logAt___at___00__private_Lean_DocString_Add_0__Lean_execVersoBlocks_spec__2___redArg(v_ref_2479_, v_msgData_2480_, v___x_2486_, v___x_2487_, v___y_2481_, v___y_2482_, v___y_2483_, v___y_2484_);
return v___x_2488_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_ref_2489_, lean_object* v_msgData_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_, lean_object* v___y_2494_, lean_object* v___y_2495_){
_start:
{
lean_object* v_res_2496_; 
v_res_2496_ = l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(v_ref_2489_, v_msgData_2490_, v___y_2491_, v___y_2492_, v___y_2493_, v___y_2494_);
lean_dec(v___y_2494_);
lean_dec_ref(v___y_2493_);
lean_dec(v___y_2492_);
lean_dec_ref(v___y_2491_);
lean_dec(v_ref_2489_);
return v_res_2496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2(lean_object* v___y_2497_, lean_object* v_str_2498_, lean_object* v_as_2499_, size_t v_sz_2500_, size_t v_i_2501_, lean_object* v_b_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_, lean_object* v___y_2505_, lean_object* v___y_2506_, lean_object* v___y_2507_, lean_object* v___y_2508_){
_start:
{
uint8_t v___x_2510_; 
v___x_2510_ = lean_usize_dec_lt(v_i_2501_, v_sz_2500_);
if (v___x_2510_ == 0)
{
lean_object* v___x_2511_; 
v___x_2511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2511_, 0, v_b_2502_);
return v___x_2511_;
}
else
{
lean_object* v_a_2512_; lean_object* v_fst_2513_; lean_object* v_snd_2514_; lean_object* v_start_2515_; lean_object* v_stop_2516_; lean_object* v___x_2518_; uint8_t v_isShared_2519_; uint8_t v_isSharedCheck_2541_; 
v_a_2512_ = lean_array_uget_borrowed(v_as_2499_, v_i_2501_);
v_fst_2513_ = lean_ctor_get(v_a_2512_, 0);
lean_inc(v_fst_2513_);
v_snd_2514_ = lean_ctor_get(v_a_2512_, 1);
v_start_2515_ = lean_ctor_get(v_fst_2513_, 0);
v_stop_2516_ = lean_ctor_get(v_fst_2513_, 1);
v_isSharedCheck_2541_ = !lean_is_exclusive(v_fst_2513_);
if (v_isSharedCheck_2541_ == 0)
{
v___x_2518_ = v_fst_2513_;
v_isShared_2519_ = v_isSharedCheck_2541_;
goto v_resetjp_2517_;
}
else
{
lean_inc(v_stop_2516_);
lean_inc(v_start_2515_);
lean_dec(v_fst_2513_);
v___x_2518_ = lean_box(0);
v_isShared_2519_ = v_isSharedCheck_2541_;
goto v_resetjp_2517_;
}
v_resetjp_2517_:
{
lean_object* v_a_2521_; lean_object* v___x_2525_; 
v___x_2525_ = lean_box(0);
if (lean_obj_tag(v___y_2497_) == 1)
{
lean_object* v_val_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; uint8_t v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2533_; 
v_val_2526_ = lean_ctor_get(v___y_2497_, 0);
v___x_2527_ = lean_nat_add(v_val_2526_, v_start_2515_);
v___x_2528_ = lean_nat_add(v_val_2526_, v_stop_2516_);
v___x_2529_ = 0;
v___x_2530_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_2530_, 0, v___x_2527_);
lean_ctor_set(v___x_2530_, 1, v___x_2528_);
lean_ctor_set_uint8(v___x_2530_, sizeof(void*)*2, v___x_2529_);
v___x_2531_ = lean_string_utf8_extract(v_str_2498_, v_start_2515_, v_stop_2516_);
lean_dec(v_stop_2516_);
lean_dec(v_start_2515_);
if (v_isShared_2519_ == 0)
{
lean_ctor_set_tag(v___x_2518_, 2);
lean_ctor_set(v___x_2518_, 1, v___x_2531_);
lean_ctor_set(v___x_2518_, 0, v___x_2530_);
v___x_2533_ = v___x_2518_;
goto v_reusejp_2532_;
}
else
{
lean_object* v_reuseFailAlloc_2537_; 
v_reuseFailAlloc_2537_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2537_, 0, v___x_2530_);
lean_ctor_set(v_reuseFailAlloc_2537_, 1, v___x_2531_);
v___x_2533_ = v_reuseFailAlloc_2537_;
goto v_reusejp_2532_;
}
v_reusejp_2532_:
{
lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; 
lean_inc(v_snd_2514_);
v___x_2534_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2534_, 0, v_snd_2514_);
v___x_2535_ = l_Lean_MessageData_ofFormat(v___x_2534_);
v___x_2536_ = l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(v___x_2533_, v___x_2535_, v___y_2505_, v___y_2506_, v___y_2507_, v___y_2508_);
lean_dec_ref(v___x_2533_);
if (lean_obj_tag(v___x_2536_) == 0)
{
lean_dec_ref_known(v___x_2536_, 1);
v_a_2521_ = v___x_2525_;
goto v___jp_2520_;
}
else
{
return v___x_2536_;
}
}
}
else
{
lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; 
lean_del_object(v___x_2518_);
lean_dec(v_stop_2516_);
lean_dec(v_start_2515_);
lean_inc(v_snd_2514_);
v___x_2538_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2538_, 0, v_snd_2514_);
v___x_2539_ = l_Lean_MessageData_ofFormat(v___x_2538_);
v___x_2540_ = l_Lean_logError___at___00Lean_versoDocStringOfText_spec__0(v___x_2539_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_, v___y_2507_, v___y_2508_);
if (lean_obj_tag(v___x_2540_) == 0)
{
lean_dec_ref_known(v___x_2540_, 1);
v_a_2521_ = v___x_2525_;
goto v___jp_2520_;
}
else
{
return v___x_2540_;
}
}
v___jp_2520_:
{
size_t v___x_2522_; size_t v___x_2523_; 
v___x_2522_ = ((size_t)1ULL);
v___x_2523_ = lean_usize_add(v_i_2501_, v___x_2522_);
v_i_2501_ = v___x_2523_;
v_b_2502_ = v_a_2521_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2___boxed(lean_object* v___y_2542_, lean_object* v_str_2543_, lean_object* v_as_2544_, lean_object* v_sz_2545_, lean_object* v_i_2546_, lean_object* v_b_2547_, lean_object* v___y_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_){
_start:
{
size_t v_sz_boxed_2555_; size_t v_i_boxed_2556_; lean_object* v_res_2557_; 
v_sz_boxed_2555_ = lean_unbox_usize(v_sz_2545_);
lean_dec(v_sz_2545_);
v_i_boxed_2556_ = lean_unbox_usize(v_i_2546_);
lean_dec(v_i_2546_);
v_res_2557_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2(v___y_2542_, v_str_2543_, v_as_2544_, v_sz_boxed_2555_, v_i_boxed_2556_, v_b_2547_, v___y_2548_, v___y_2549_, v___y_2550_, v___y_2551_, v___y_2552_, v___y_2553_);
lean_dec(v___y_2553_);
lean_dec_ref(v___y_2552_);
lean_dec(v___y_2551_);
lean_dec_ref(v___y_2550_);
lean_dec(v___y_2549_);
lean_dec_ref(v___y_2548_);
lean_dec_ref(v_as_2544_);
lean_dec_ref(v_str_2543_);
lean_dec(v___y_2542_);
return v_res_2557_;
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0(lean_object* v_docstring_2558_, lean_object* v___y_2559_, lean_object* v___y_2560_, lean_object* v___y_2561_, lean_object* v___y_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_){
_start:
{
lean_object* v_str_2566_; lean_object* v___y_2568_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; 
v_str_2566_ = l_Lean_TSyntax_getDocString(v_docstring_2558_);
v___x_2583_ = lean_unsigned_to_nat(1u);
v___x_2584_ = l_Lean_Syntax_getArg(v_docstring_2558_, v___x_2583_);
v___x_2585_ = l_Lean_Syntax_getHeadInfo_x3f(v___x_2584_);
lean_dec(v___x_2584_);
if (lean_obj_tag(v___x_2585_) == 0)
{
lean_object* v___x_2586_; 
v___x_2586_ = lean_box(0);
v___y_2568_ = v___x_2586_;
goto v___jp_2567_;
}
else
{
lean_object* v_val_2587_; uint8_t v___x_2588_; lean_object* v___x_2589_; 
v_val_2587_ = lean_ctor_get(v___x_2585_, 0);
lean_inc(v_val_2587_);
lean_dec_ref_known(v___x_2585_, 1);
v___x_2588_ = 0;
v___x_2589_ = l_Lean_SourceInfo_getPos_x3f(v_val_2587_, v___x_2588_);
lean_dec(v_val_2587_);
v___y_2568_ = v___x_2589_;
goto v___jp_2567_;
}
v___jp_2567_:
{
lean_object* v___x_2569_; lean_object* v_fst_2570_; lean_object* v___x_2571_; size_t v_sz_2572_; size_t v___x_2573_; lean_object* v___x_2574_; 
lean_inc_ref(v_str_2566_);
v___x_2569_ = l_Lean_rewriteManualLinksCore(v_str_2566_);
v_fst_2570_ = lean_ctor_get(v___x_2569_, 0);
lean_inc(v_fst_2570_);
lean_dec_ref(v___x_2569_);
v___x_2571_ = lean_box(0);
v_sz_2572_ = lean_array_size(v_fst_2570_);
v___x_2573_ = ((size_t)0ULL);
v___x_2574_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__2(v___y_2568_, v_str_2566_, v_fst_2570_, v_sz_2572_, v___x_2573_, v___x_2571_, v___y_2559_, v___y_2560_, v___y_2561_, v___y_2562_, v___y_2563_, v___y_2564_);
lean_dec(v_fst_2570_);
lean_dec_ref(v_str_2566_);
lean_dec(v___y_2568_);
if (lean_obj_tag(v___x_2574_) == 0)
{
lean_object* v___x_2576_; uint8_t v_isShared_2577_; uint8_t v_isSharedCheck_2581_; 
v_isSharedCheck_2581_ = !lean_is_exclusive(v___x_2574_);
if (v_isSharedCheck_2581_ == 0)
{
lean_object* v_unused_2582_; 
v_unused_2582_ = lean_ctor_get(v___x_2574_, 0);
lean_dec(v_unused_2582_);
v___x_2576_ = v___x_2574_;
v_isShared_2577_ = v_isSharedCheck_2581_;
goto v_resetjp_2575_;
}
else
{
lean_dec(v___x_2574_);
v___x_2576_ = lean_box(0);
v_isShared_2577_ = v_isSharedCheck_2581_;
goto v_resetjp_2575_;
}
v_resetjp_2575_:
{
lean_object* v___x_2579_; 
if (v_isShared_2577_ == 0)
{
lean_ctor_set(v___x_2576_, 0, v___x_2571_);
v___x_2579_ = v___x_2576_;
goto v_reusejp_2578_;
}
else
{
lean_object* v_reuseFailAlloc_2580_; 
v_reuseFailAlloc_2580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2580_, 0, v___x_2571_);
v___x_2579_ = v_reuseFailAlloc_2580_;
goto v_reusejp_2578_;
}
v_reusejp_2578_:
{
return v___x_2579_;
}
}
}
else
{
return v___x_2574_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0___boxed(lean_object* v_docstring_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_, lean_object* v___y_2596_, lean_object* v___y_2597_){
_start:
{
lean_object* v_res_2598_; 
v_res_2598_ = l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0(v_docstring_2590_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_, v___y_2596_);
lean_dec(v___y_2596_);
lean_dec_ref(v___y_2595_);
lean_dec(v___y_2594_);
lean_dec_ref(v___y_2593_);
lean_dec(v___y_2592_);
lean_dec_ref(v___y_2591_);
lean_dec(v_docstring_2590_);
return v_res_2598_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(lean_object* v_ref_2599_, lean_object* v_msg_2600_, lean_object* v___y_2601_, lean_object* v___y_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_, lean_object* v___y_2606_){
_start:
{
lean_object* v_toCold_2608_; lean_object* v_currRecDepth_2609_; lean_object* v_ref_2610_; uint16_t v_optionFlags_2611_; uint8_t v_suppressElabErrors_2612_; uint8_t v_checkDeprecated_2613_; uint8_t v_isRecordingDeps_2614_; lean_object* v_ref_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; 
v_toCold_2608_ = lean_ctor_get(v___y_2605_, 0);
v_currRecDepth_2609_ = lean_ctor_get(v___y_2605_, 1);
v_ref_2610_ = lean_ctor_get(v___y_2605_, 2);
v_optionFlags_2611_ = lean_ctor_get_uint16(v___y_2605_, sizeof(void*)*3);
v_suppressElabErrors_2612_ = lean_ctor_get_uint8(v___y_2605_, sizeof(void*)*3 + 2);
v_checkDeprecated_2613_ = lean_ctor_get_uint8(v___y_2605_, sizeof(void*)*3 + 3);
v_isRecordingDeps_2614_ = lean_ctor_get_uint8(v___y_2605_, sizeof(void*)*3 + 4);
v_ref_2615_ = l_Lean_replaceRef(v_ref_2599_, v_ref_2610_);
lean_inc(v_currRecDepth_2609_);
lean_inc_ref(v_toCold_2608_);
v___x_2616_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2616_, 0, v_toCold_2608_);
lean_ctor_set(v___x_2616_, 1, v_currRecDepth_2609_);
lean_ctor_set(v___x_2616_, 2, v_ref_2615_);
lean_ctor_set_uint16(v___x_2616_, sizeof(void*)*3, v_optionFlags_2611_);
lean_ctor_set_uint8(v___x_2616_, sizeof(void*)*3 + 2, v_suppressElabErrors_2612_);
lean_ctor_set_uint8(v___x_2616_, sizeof(void*)*3 + 3, v_checkDeprecated_2613_);
lean_ctor_set_uint8(v___x_2616_, sizeof(void*)*3 + 4, v_isRecordingDeps_2614_);
v___x_2617_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v_msg_2600_, v___y_2601_, v___y_2602_, v___y_2603_, v___y_2604_, v___x_2616_, v___y_2606_);
lean_dec_ref_known(v___x_2616_, 3);
return v___x_2617_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_ref_2618_, lean_object* v_msg_2619_, lean_object* v___y_2620_, lean_object* v___y_2621_, lean_object* v___y_2622_, lean_object* v___y_2623_, lean_object* v___y_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_){
_start:
{
lean_object* v_res_2627_; 
v_res_2627_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(v_ref_2618_, v_msg_2619_, v___y_2620_, v___y_2621_, v___y_2622_, v___y_2623_, v___y_2624_, v___y_2625_);
lean_dec(v___y_2625_);
lean_dec_ref(v___y_2624_);
lean_dec(v___y_2623_);
lean_dec_ref(v___y_2622_);
lean_dec(v___y_2621_);
lean_dec_ref(v___y_2620_);
lean_dec(v_ref_2618_);
return v_res_2627_;
}
}
static lean_object* _init_l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1(void){
_start:
{
lean_object* v___x_2629_; lean_object* v___x_2630_; 
v___x_2629_ = ((lean_object*)(l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__0));
v___x_2630_ = l_Lean_stringToMessageData(v___x_2629_);
return v___x_2630_;
}
}
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1(lean_object* v_stx_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_, lean_object* v___y_2636_, lean_object* v___y_2637_, lean_object* v___y_2638_){
_start:
{
lean_object* v___x_2646_; lean_object* v___x_2647_; 
v___x_2646_ = lean_unsigned_to_nat(1u);
v___x_2647_ = l_Lean_Syntax_getArg(v_stx_2632_, v___x_2646_);
if (lean_obj_tag(v___x_2647_) == 1)
{
lean_object* v_kind_2648_; 
v_kind_2648_ = lean_ctor_get(v___x_2647_, 1);
lean_inc(v_kind_2648_);
if (lean_obj_tag(v_kind_2648_) == 1)
{
lean_object* v_pre_2649_; 
v_pre_2649_ = lean_ctor_get(v_kind_2648_, 0);
lean_inc(v_pre_2649_);
if (lean_obj_tag(v_pre_2649_) == 1)
{
lean_object* v_pre_2650_; 
v_pre_2650_ = lean_ctor_get(v_pre_2649_, 0);
lean_inc(v_pre_2650_);
if (lean_obj_tag(v_pre_2650_) == 1)
{
lean_object* v_pre_2651_; 
v_pre_2651_ = lean_ctor_get(v_pre_2650_, 0);
lean_inc(v_pre_2651_);
if (lean_obj_tag(v_pre_2651_) == 1)
{
lean_object* v_pre_2652_; 
v_pre_2652_ = lean_ctor_get(v_pre_2651_, 0);
if (lean_obj_tag(v_pre_2652_) == 0)
{
lean_object* v_args_2653_; lean_object* v_str_2654_; lean_object* v_str_2655_; lean_object* v_str_2656_; lean_object* v_str_2657_; lean_object* v___x_2658_; uint8_t v___x_2659_; 
v_args_2653_ = lean_ctor_get(v___x_2647_, 2);
lean_inc_ref(v_args_2653_);
lean_dec_ref_known(v___x_2647_, 3);
v_str_2654_ = lean_ctor_get(v_kind_2648_, 1);
lean_inc_ref(v_str_2654_);
lean_dec_ref_known(v_kind_2648_, 2);
v_str_2655_ = lean_ctor_get(v_pre_2649_, 1);
lean_inc_ref(v_str_2655_);
lean_dec_ref_known(v_pre_2649_, 2);
v_str_2656_ = lean_ctor_get(v_pre_2650_, 1);
lean_inc_ref(v_str_2656_);
lean_dec_ref_known(v_pre_2650_, 2);
v_str_2657_ = lean_ctor_get(v_pre_2651_, 1);
lean_inc_ref(v_str_2657_);
lean_dec_ref_known(v_pre_2651_, 2);
v___x_2658_ = ((lean_object*)(l_Lean_versoDocString___closed__0));
v___x_2659_ = lean_string_dec_eq(v_str_2657_, v___x_2658_);
lean_dec_ref(v_str_2657_);
if (v___x_2659_ == 0)
{
lean_dec_ref(v_str_2656_);
lean_dec_ref(v_str_2655_);
lean_dec_ref(v_str_2654_);
lean_dec_ref(v_args_2653_);
goto v___jp_2640_;
}
else
{
lean_object* v___x_2660_; uint8_t v___x_2661_; 
v___x_2660_ = ((lean_object*)(l_Lean_versoDocString___closed__1));
v___x_2661_ = lean_string_dec_eq(v_str_2656_, v___x_2660_);
lean_dec_ref(v_str_2656_);
if (v___x_2661_ == 0)
{
lean_dec_ref(v_str_2655_);
lean_dec_ref(v_str_2654_);
lean_dec_ref(v_args_2653_);
goto v___jp_2640_;
}
else
{
lean_object* v___x_2662_; uint8_t v___x_2663_; 
v___x_2662_ = ((lean_object*)(l_Lean_versoDocString___closed__2));
v___x_2663_ = lean_string_dec_eq(v_str_2655_, v___x_2662_);
lean_dec_ref(v_str_2655_);
if (v___x_2663_ == 0)
{
lean_dec_ref(v_str_2654_);
lean_dec_ref(v_args_2653_);
goto v___jp_2640_;
}
else
{
lean_object* v___x_2664_; uint8_t v___x_2665_; 
v___x_2664_ = ((lean_object*)(l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__2));
v___x_2665_ = lean_string_dec_eq(v_str_2654_, v___x_2664_);
lean_dec_ref(v_str_2654_);
if (v___x_2665_ == 0)
{
lean_dec_ref(v_args_2653_);
goto v___jp_2640_;
}
else
{
lean_object* v___x_2666_; lean_object* v___x_2667_; uint8_t v___x_2668_; 
v___x_2666_ = lean_array_get_size(v_args_2653_);
v___x_2667_ = lean_unsigned_to_nat(2u);
v___x_2668_ = lean_nat_dec_eq(v___x_2666_, v___x_2667_);
if (v___x_2668_ == 0)
{
lean_dec_ref(v_args_2653_);
goto v___jp_2640_;
}
else
{
lean_object* v___x_2669_; lean_object* v___x_2670_; 
v___x_2669_ = lean_unsigned_to_nat(0u);
v___x_2670_ = lean_array_fget(v_args_2653_, v___x_2669_);
lean_dec_ref(v_args_2653_);
if (lean_obj_tag(v___x_2670_) == 2)
{
lean_object* v_val_2671_; lean_object* v___x_2672_; 
lean_dec(v_stx_2632_);
v_val_2671_ = lean_ctor_get(v___x_2670_, 1);
lean_inc_ref(v_val_2671_);
lean_dec_ref_known(v___x_2670_, 2);
v___x_2672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2672_, 0, v_val_2671_);
return v___x_2672_;
}
else
{
lean_dec(v___x_2670_);
goto v___jp_2640_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_2651_, 2);
lean_dec_ref_known(v_pre_2650_, 2);
lean_dec_ref_known(v_pre_2649_, 2);
lean_dec_ref_known(v_kind_2648_, 2);
lean_dec_ref_known(v___x_2647_, 3);
goto v___jp_2640_;
}
}
else
{
lean_dec_ref_known(v_pre_2650_, 2);
lean_dec(v_pre_2651_);
lean_dec_ref_known(v_pre_2649_, 2);
lean_dec_ref_known(v_kind_2648_, 2);
lean_dec_ref_known(v___x_2647_, 3);
goto v___jp_2640_;
}
}
else
{
lean_dec(v_pre_2650_);
lean_dec_ref_known(v_pre_2649_, 2);
lean_dec_ref_known(v_kind_2648_, 2);
lean_dec_ref_known(v___x_2647_, 3);
goto v___jp_2640_;
}
}
else
{
lean_dec_ref_known(v_kind_2648_, 2);
lean_dec(v_pre_2649_);
lean_dec_ref_known(v___x_2647_, 3);
goto v___jp_2640_;
}
}
else
{
lean_dec_ref_known(v___x_2647_, 3);
lean_dec(v_kind_2648_);
goto v___jp_2640_;
}
}
else
{
lean_dec(v___x_2647_);
goto v___jp_2640_;
}
v___jp_2640_:
{
lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; 
v___x_2641_ = lean_obj_once(&l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1, &l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1_once, _init_l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___closed__1);
lean_inc(v_stx_2632_);
v___x_2642_ = l_Lean_MessageData_ofSyntax(v_stx_2632_);
v___x_2643_ = l_Lean_indentD(v___x_2642_);
v___x_2644_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2644_, 0, v___x_2641_);
lean_ctor_set(v___x_2644_, 1, v___x_2643_);
v___x_2645_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(v_stx_2632_, v___x_2644_, v___y_2633_, v___y_2634_, v___y_2635_, v___y_2636_, v___y_2637_, v___y_2638_);
lean_dec(v_stx_2632_);
return v___x_2645_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1___boxed(lean_object* v_stx_2673_, lean_object* v___y_2674_, lean_object* v___y_2675_, lean_object* v___y_2676_, lean_object* v___y_2677_, lean_object* v___y_2678_, lean_object* v___y_2679_, lean_object* v___y_2680_){
_start:
{
lean_object* v_res_2681_; 
v_res_2681_ = l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1(v_stx_2673_, v___y_2674_, v___y_2675_, v___y_2676_, v___y_2677_, v___y_2678_, v___y_2679_);
lean_dec(v___y_2679_);
lean_dec_ref(v___y_2678_);
lean_dec(v___y_2677_);
lean_dec_ref(v___y_2676_);
lean_dec(v___y_2675_);
lean_dec_ref(v___y_2674_);
return v_res_2681_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0(lean_object* v_declName_2682_, lean_object* v_docComment_2683_, lean_object* v___y_2684_, lean_object* v___y_2685_, lean_object* v___y_2686_, lean_object* v___y_2687_, lean_object* v___y_2688_, lean_object* v___y_2689_){
_start:
{
uint8_t v___x_2691_; 
v___x_2691_ = l_Lean_Name_isAnonymous(v_declName_2682_);
if (v___x_2691_ == 0)
{
uint8_t v___x_2692_; lean_object* v___y_2694_; lean_object* v___y_2695_; lean_object* v___y_2696_; lean_object* v___y_2697_; lean_object* v___y_2698_; lean_object* v___y_2699_; lean_object* v___x_2757_; lean_object* v_env_2758_; lean_object* v___x_2759_; 
v___x_2692_ = 1;
v___x_2757_ = lean_st_ref_get(v___y_2689_);
v_env_2758_ = lean_ctor_get(v___x_2757_, 0);
lean_inc_ref(v_env_2758_);
lean_dec(v___x_2757_);
v___x_2759_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2758_, v_declName_2682_);
lean_dec_ref(v_env_2758_);
if (lean_obj_tag(v___x_2759_) == 0)
{
v___y_2694_ = v___y_2684_;
v___y_2695_ = v___y_2685_;
v___y_2696_ = v___y_2686_;
v___y_2697_ = v___y_2687_;
v___y_2698_ = v___y_2688_;
v___y_2699_ = v___y_2689_;
goto v___jp_2693_;
}
else
{
lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; 
lean_dec_ref_known(v___x_2759_, 1);
lean_dec(v_docComment_2683_);
v___x_2760_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__1, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__1_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__1);
v___x_2761_ = l_Lean_MessageData_ofConstName(v_declName_2682_, v___x_2691_);
v___x_2762_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2762_, 0, v___x_2760_);
lean_ctor_set(v___x_2762_, 1, v___x_2761_);
v___x_2763_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__3, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__3_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__3);
v___x_2764_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2764_, 0, v___x_2762_);
lean_ctor_set(v___x_2764_, 1, v___x_2763_);
v___x_2765_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_2764_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_);
return v___x_2765_;
}
v___jp_2693_:
{
lean_object* v___x_2700_; 
v___x_2700_ = l_Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0(v_docComment_2683_, v___y_2694_, v___y_2695_, v___y_2696_, v___y_2697_, v___y_2698_, v___y_2699_);
if (lean_obj_tag(v___x_2700_) == 0)
{
lean_object* v___x_2701_; 
lean_dec_ref_known(v___x_2700_, 1);
v___x_2701_ = l_Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1(v_docComment_2683_, v___y_2694_, v___y_2695_, v___y_2696_, v___y_2697_, v___y_2698_, v___y_2699_);
if (lean_obj_tag(v___x_2701_) == 0)
{
lean_object* v_a_2702_; lean_object* v___x_2704_; uint8_t v_isShared_2705_; uint8_t v_isSharedCheck_2748_; 
v_a_2702_ = lean_ctor_get(v___x_2701_, 0);
v_isSharedCheck_2748_ = !lean_is_exclusive(v___x_2701_);
if (v_isSharedCheck_2748_ == 0)
{
v___x_2704_ = v___x_2701_;
v_isShared_2705_ = v_isSharedCheck_2748_;
goto v_resetjp_2703_;
}
else
{
lean_inc(v_a_2702_);
lean_dec(v___x_2701_);
v___x_2704_ = lean_box(0);
v_isShared_2705_ = v_isSharedCheck_2748_;
goto v_resetjp_2703_;
}
v_resetjp_2703_:
{
lean_object* v___x_2706_; lean_object* v_env_2707_; lean_object* v_nextMacroScope_2708_; lean_object* v_ngen_2709_; lean_object* v_auxDeclNGen_2710_; lean_object* v_traceState_2711_; lean_object* v_recordedDeps_2712_; lean_object* v_messages_2713_; lean_object* v_infoState_2714_; lean_object* v_snapshotTasks_2715_; lean_object* v___x_2717_; uint8_t v_isShared_2718_; uint8_t v_isSharedCheck_2746_; 
v___x_2706_ = lean_st_ref_take(v___y_2699_);
v_env_2707_ = lean_ctor_get(v___x_2706_, 0);
v_nextMacroScope_2708_ = lean_ctor_get(v___x_2706_, 1);
v_ngen_2709_ = lean_ctor_get(v___x_2706_, 2);
v_auxDeclNGen_2710_ = lean_ctor_get(v___x_2706_, 3);
v_traceState_2711_ = lean_ctor_get(v___x_2706_, 4);
v_recordedDeps_2712_ = lean_ctor_get(v___x_2706_, 6);
v_messages_2713_ = lean_ctor_get(v___x_2706_, 7);
v_infoState_2714_ = lean_ctor_get(v___x_2706_, 8);
v_snapshotTasks_2715_ = lean_ctor_get(v___x_2706_, 9);
v_isSharedCheck_2746_ = !lean_is_exclusive(v___x_2706_);
if (v_isSharedCheck_2746_ == 0)
{
lean_object* v_unused_2747_; 
v_unused_2747_ = lean_ctor_get(v___x_2706_, 5);
lean_dec(v_unused_2747_);
v___x_2717_ = v___x_2706_;
v_isShared_2718_ = v_isSharedCheck_2746_;
goto v_resetjp_2716_;
}
else
{
lean_inc(v_snapshotTasks_2715_);
lean_inc(v_infoState_2714_);
lean_inc(v_messages_2713_);
lean_inc(v_recordedDeps_2712_);
lean_inc(v_traceState_2711_);
lean_inc(v_auxDeclNGen_2710_);
lean_inc(v_ngen_2709_);
lean_inc(v_nextMacroScope_2708_);
lean_inc(v_env_2707_);
lean_dec(v___x_2706_);
v___x_2717_ = lean_box(0);
v_isShared_2718_ = v_isSharedCheck_2746_;
goto v_resetjp_2716_;
}
v_resetjp_2716_:
{
lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2724_; 
v___x_2719_ = l_Lean_docStringExt;
v___x_2720_ = l_String_removeLeadingSpaces(v_a_2702_);
v___x_2721_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_2719_, v_env_2707_, v_declName_2682_, v___x_2720_, v___x_2692_);
v___x_2722_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1);
if (v_isShared_2718_ == 0)
{
lean_ctor_set(v___x_2717_, 5, v___x_2722_);
lean_ctor_set(v___x_2717_, 0, v___x_2721_);
v___x_2724_ = v___x_2717_;
goto v_reusejp_2723_;
}
else
{
lean_object* v_reuseFailAlloc_2745_; 
v_reuseFailAlloc_2745_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2745_, 0, v___x_2721_);
lean_ctor_set(v_reuseFailAlloc_2745_, 1, v_nextMacroScope_2708_);
lean_ctor_set(v_reuseFailAlloc_2745_, 2, v_ngen_2709_);
lean_ctor_set(v_reuseFailAlloc_2745_, 3, v_auxDeclNGen_2710_);
lean_ctor_set(v_reuseFailAlloc_2745_, 4, v_traceState_2711_);
lean_ctor_set(v_reuseFailAlloc_2745_, 5, v___x_2722_);
lean_ctor_set(v_reuseFailAlloc_2745_, 6, v_recordedDeps_2712_);
lean_ctor_set(v_reuseFailAlloc_2745_, 7, v_messages_2713_);
lean_ctor_set(v_reuseFailAlloc_2745_, 8, v_infoState_2714_);
lean_ctor_set(v_reuseFailAlloc_2745_, 9, v_snapshotTasks_2715_);
v___x_2724_ = v_reuseFailAlloc_2745_;
goto v_reusejp_2723_;
}
v_reusejp_2723_:
{
lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v_mctx_2727_; lean_object* v_zetaDeltaFVarIds_2728_; lean_object* v_postponed_2729_; lean_object* v_diag_2730_; lean_object* v___x_2732_; uint8_t v_isShared_2733_; uint8_t v_isSharedCheck_2743_; 
v___x_2725_ = lean_st_ref_put(v___y_2699_, v___x_2724_);
v___x_2726_ = lean_st_ref_take(v___y_2697_);
v_mctx_2727_ = lean_ctor_get(v___x_2726_, 0);
v_zetaDeltaFVarIds_2728_ = lean_ctor_get(v___x_2726_, 2);
v_postponed_2729_ = lean_ctor_get(v___x_2726_, 3);
v_diag_2730_ = lean_ctor_get(v___x_2726_, 4);
v_isSharedCheck_2743_ = !lean_is_exclusive(v___x_2726_);
if (v_isSharedCheck_2743_ == 0)
{
lean_object* v_unused_2744_; 
v_unused_2744_ = lean_ctor_get(v___x_2726_, 1);
lean_dec(v_unused_2744_);
v___x_2732_ = v___x_2726_;
v_isShared_2733_ = v_isSharedCheck_2743_;
goto v_resetjp_2731_;
}
else
{
lean_inc(v_diag_2730_);
lean_inc(v_postponed_2729_);
lean_inc(v_zetaDeltaFVarIds_2728_);
lean_inc(v_mctx_2727_);
lean_dec(v___x_2726_);
v___x_2732_ = lean_box(0);
v_isShared_2733_ = v_isSharedCheck_2743_;
goto v_resetjp_2731_;
}
v_resetjp_2731_:
{
lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___x_2737_; 
v___x_2734_ = lean_box(0);
v___x_2735_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5);
if (v_isShared_2733_ == 0)
{
lean_ctor_set(v___x_2732_, 1, v___x_2735_);
v___x_2737_ = v___x_2732_;
goto v_reusejp_2736_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v_mctx_2727_);
lean_ctor_set(v_reuseFailAlloc_2742_, 1, v___x_2735_);
lean_ctor_set(v_reuseFailAlloc_2742_, 2, v_zetaDeltaFVarIds_2728_);
lean_ctor_set(v_reuseFailAlloc_2742_, 3, v_postponed_2729_);
lean_ctor_set(v_reuseFailAlloc_2742_, 4, v_diag_2730_);
v___x_2737_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2736_;
}
v_reusejp_2736_:
{
lean_object* v___x_2738_; lean_object* v___x_2740_; 
v___x_2738_ = lean_st_ref_put(v___y_2697_, v___x_2737_);
if (v_isShared_2705_ == 0)
{
lean_ctor_set(v___x_2704_, 0, v___x_2734_);
v___x_2740_ = v___x_2704_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v___x_2734_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2749_; lean_object* v___x_2751_; uint8_t v_isShared_2752_; uint8_t v_isSharedCheck_2756_; 
lean_dec(v_declName_2682_);
v_a_2749_ = lean_ctor_get(v___x_2701_, 0);
v_isSharedCheck_2756_ = !lean_is_exclusive(v___x_2701_);
if (v_isSharedCheck_2756_ == 0)
{
v___x_2751_ = v___x_2701_;
v_isShared_2752_ = v_isSharedCheck_2756_;
goto v_resetjp_2750_;
}
else
{
lean_inc(v_a_2749_);
lean_dec(v___x_2701_);
v___x_2751_ = lean_box(0);
v_isShared_2752_ = v_isSharedCheck_2756_;
goto v_resetjp_2750_;
}
v_resetjp_2750_:
{
lean_object* v___x_2754_; 
if (v_isShared_2752_ == 0)
{
v___x_2754_ = v___x_2751_;
goto v_reusejp_2753_;
}
else
{
lean_object* v_reuseFailAlloc_2755_; 
v_reuseFailAlloc_2755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2755_, 0, v_a_2749_);
v___x_2754_ = v_reuseFailAlloc_2755_;
goto v_reusejp_2753_;
}
v_reusejp_2753_:
{
return v___x_2754_;
}
}
}
}
else
{
lean_dec(v_docComment_2683_);
lean_dec(v_declName_2682_);
return v___x_2700_;
}
}
}
else
{
lean_object* v___x_2766_; lean_object* v___x_2767_; 
lean_dec(v_docComment_2683_);
lean_dec(v_declName_2682_);
v___x_2766_ = lean_box(0);
v___x_2767_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2767_, 0, v___x_2766_);
return v___x_2767_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0___boxed(lean_object* v_declName_2768_, lean_object* v_docComment_2769_, lean_object* v___y_2770_, lean_object* v___y_2771_, lean_object* v___y_2772_, lean_object* v___y_2773_, lean_object* v___y_2774_, lean_object* v___y_2775_, lean_object* v___y_2776_){
_start:
{
lean_object* v_res_2777_; 
v_res_2777_ = l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0(v_declName_2768_, v_docComment_2769_, v___y_2770_, v___y_2771_, v___y_2772_, v___y_2773_, v___y_2774_, v___y_2775_);
lean_dec(v___y_2775_);
lean_dec_ref(v___y_2774_);
lean_dec(v___y_2773_);
lean_dec_ref(v___y_2772_);
lean_dec(v___y_2771_);
lean_dec_ref(v___y_2770_);
return v_res_2777_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDocStringOf(uint8_t v_isVerso_2778_, lean_object* v_declName_2779_, lean_object* v_binders_2780_, lean_object* v_docComment_2781_, lean_object* v_a_2782_, lean_object* v_a_2783_, lean_object* v_a_2784_, lean_object* v_a_2785_, lean_object* v_a_2786_, lean_object* v_a_2787_){
_start:
{
if (v_isVerso_2778_ == 0)
{
lean_object* v___x_2789_; 
lean_dec(v_binders_2780_);
v___x_2789_ = l_Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0(v_declName_2779_, v_docComment_2781_, v_a_2782_, v_a_2783_, v_a_2784_, v_a_2785_, v_a_2786_, v_a_2787_);
return v___x_2789_;
}
else
{
lean_object* v___x_2790_; 
v___x_2790_ = l_Lean_addVersoDocString(v_declName_2779_, v_binders_2780_, v_docComment_2781_, v_a_2782_, v_a_2783_, v_a_2784_, v_a_2785_, v_a_2786_, v_a_2787_);
lean_dec(v_docComment_2781_);
return v___x_2790_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addDocStringOf___boxed(lean_object* v_isVerso_2791_, lean_object* v_declName_2792_, lean_object* v_binders_2793_, lean_object* v_docComment_2794_, lean_object* v_a_2795_, lean_object* v_a_2796_, lean_object* v_a_2797_, lean_object* v_a_2798_, lean_object* v_a_2799_, lean_object* v_a_2800_, lean_object* v_a_2801_){
_start:
{
uint8_t v_isVerso_boxed_2802_; lean_object* v_res_2803_; 
v_isVerso_boxed_2802_ = lean_unbox(v_isVerso_2791_);
v_res_2803_ = l_Lean_addDocStringOf(v_isVerso_boxed_2802_, v_declName_2792_, v_binders_2793_, v_docComment_2794_, v_a_2795_, v_a_2796_, v_a_2797_, v_a_2798_, v_a_2799_, v_a_2800_);
lean_dec(v_a_2800_);
lean_dec_ref(v_a_2799_);
lean_dec(v_a_2798_);
lean_dec_ref(v_a_2797_);
lean_dec(v_a_2796_);
lean_dec_ref(v_a_2795_);
return v_res_2803_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1(lean_object* v_ref_2804_, lean_object* v_msgData_2805_, lean_object* v___y_2806_, lean_object* v___y_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_){
_start:
{
lean_object* v___x_2813_; 
v___x_2813_ = l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___redArg(v_ref_2804_, v_msgData_2805_, v___y_2808_, v___y_2809_, v___y_2810_, v___y_2811_);
return v___x_2813_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1___boxed(lean_object* v_ref_2814_, lean_object* v_msgData_2815_, lean_object* v___y_2816_, lean_object* v___y_2817_, lean_object* v___y_2818_, lean_object* v___y_2819_, lean_object* v___y_2820_, lean_object* v___y_2821_, lean_object* v___y_2822_){
_start:
{
lean_object* v_res_2823_; 
v_res_2823_ = l_Lean_logErrorAt___at___00Lean_validateDocComment___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__0_spec__1(v_ref_2814_, v_msgData_2815_, v___y_2816_, v___y_2817_, v___y_2818_, v___y_2819_, v___y_2820_, v___y_2821_);
lean_dec(v___y_2821_);
lean_dec_ref(v___y_2820_);
lean_dec(v___y_2819_);
lean_dec_ref(v___y_2818_);
lean_dec(v___y_2817_);
lean_dec_ref(v___y_2816_);
lean_dec(v_ref_2814_);
return v_res_2823_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_2824_, lean_object* v_ref_2825_, lean_object* v_msg_2826_, lean_object* v___y_2827_, lean_object* v___y_2828_, lean_object* v___y_2829_, lean_object* v___y_2830_, lean_object* v___y_2831_, lean_object* v___y_2832_){
_start:
{
lean_object* v___x_2834_; 
v___x_2834_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___redArg(v_ref_2825_, v_msg_2826_, v___y_2827_, v___y_2828_, v___y_2829_, v___y_2830_, v___y_2831_, v___y_2832_);
return v___x_2834_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b1_2835_, lean_object* v_ref_2836_, lean_object* v_msg_2837_, lean_object* v___y_2838_, lean_object* v___y_2839_, lean_object* v___y_2840_, lean_object* v___y_2841_, lean_object* v___y_2842_, lean_object* v___y_2843_, lean_object* v___y_2844_){
_start:
{
lean_object* v_res_2845_; 
v_res_2845_ = l_Lean_throwErrorAt___at___00Lean_getDocStringText___at___00Lean_addMarkdownDocString___at___00Lean_addDocStringOf_spec__0_spec__1_spec__4(v_00_u03b1_2835_, v_ref_2836_, v_msg_2837_, v___y_2838_, v___y_2839_, v___y_2840_, v___y_2841_, v___y_2842_, v___y_2843_);
lean_dec(v___y_2843_);
lean_dec_ref(v___y_2842_);
lean_dec(v___y_2841_);
lean_dec_ref(v___y_2840_);
lean_dec(v___y_2839_);
lean_dec_ref(v___y_2838_);
lean_dec(v_ref_2836_);
return v_res_2845_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(lean_object* v_k_2846_, lean_object* v_t_2847_){
_start:
{
if (lean_obj_tag(v_t_2847_) == 0)
{
lean_object* v_k_2848_; lean_object* v_v_2849_; lean_object* v_l_2850_; lean_object* v_r_2851_; lean_object* v___x_2853_; uint8_t v_isShared_2854_; uint8_t v_isSharedCheck_3505_; 
v_k_2848_ = lean_ctor_get(v_t_2847_, 1);
v_v_2849_ = lean_ctor_get(v_t_2847_, 2);
v_l_2850_ = lean_ctor_get(v_t_2847_, 3);
v_r_2851_ = lean_ctor_get(v_t_2847_, 4);
v_isSharedCheck_3505_ = !lean_is_exclusive(v_t_2847_);
if (v_isSharedCheck_3505_ == 0)
{
lean_object* v_unused_3506_; 
v_unused_3506_ = lean_ctor_get(v_t_2847_, 0);
lean_dec(v_unused_3506_);
v___x_2853_ = v_t_2847_;
v_isShared_2854_ = v_isSharedCheck_3505_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_r_2851_);
lean_inc(v_l_2850_);
lean_inc(v_v_2849_);
lean_inc(v_k_2848_);
lean_dec(v_t_2847_);
v___x_2853_ = lean_box(0);
v_isShared_2854_ = v_isSharedCheck_3505_;
goto v_resetjp_2852_;
}
v_resetjp_2852_:
{
uint8_t v___x_2855_; 
v___x_2855_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2846_, v_k_2848_);
switch(v___x_2855_)
{
case 0:
{
lean_object* v_impl_2856_; lean_object* v___x_2857_; 
v_impl_2856_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_k_2846_, v_l_2850_);
v___x_2857_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_2856_) == 0)
{
if (lean_obj_tag(v_r_2851_) == 0)
{
lean_object* v_size_2858_; lean_object* v_size_2859_; lean_object* v_k_2860_; lean_object* v_v_2861_; lean_object* v_l_2862_; lean_object* v_r_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; uint8_t v___x_2866_; 
v_size_2858_ = lean_ctor_get(v_impl_2856_, 0);
v_size_2859_ = lean_ctor_get(v_r_2851_, 0);
v_k_2860_ = lean_ctor_get(v_r_2851_, 1);
v_v_2861_ = lean_ctor_get(v_r_2851_, 2);
v_l_2862_ = lean_ctor_get(v_r_2851_, 3);
lean_inc(v_l_2862_);
v_r_2863_ = lean_ctor_get(v_r_2851_, 4);
v___x_2864_ = lean_unsigned_to_nat(3u);
v___x_2865_ = lean_nat_mul(v___x_2864_, v_size_2858_);
v___x_2866_ = lean_nat_dec_lt(v___x_2865_, v_size_2859_);
lean_dec(v___x_2865_);
if (v___x_2866_ == 0)
{
lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2870_; 
lean_dec(v_l_2862_);
v___x_2867_ = lean_nat_add(v___x_2857_, v_size_2858_);
v___x_2868_ = lean_nat_add(v___x_2867_, v_size_2859_);
lean_dec(v___x_2867_);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 3, v_impl_2856_);
lean_ctor_set(v___x_2853_, 0, v___x_2868_);
v___x_2870_ = v___x_2853_;
goto v_reusejp_2869_;
}
else
{
lean_object* v_reuseFailAlloc_2871_; 
v_reuseFailAlloc_2871_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2871_, 0, v___x_2868_);
lean_ctor_set(v_reuseFailAlloc_2871_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_2871_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_2871_, 3, v_impl_2856_);
lean_ctor_set(v_reuseFailAlloc_2871_, 4, v_r_2851_);
v___x_2870_ = v_reuseFailAlloc_2871_;
goto v_reusejp_2869_;
}
v_reusejp_2869_:
{
return v___x_2870_;
}
}
else
{
lean_object* v___x_2873_; uint8_t v_isShared_2874_; uint8_t v_isSharedCheck_2935_; 
lean_inc(v_r_2863_);
lean_inc(v_v_2861_);
lean_inc(v_k_2860_);
lean_inc(v_size_2859_);
v_isSharedCheck_2935_ = !lean_is_exclusive(v_r_2851_);
if (v_isSharedCheck_2935_ == 0)
{
lean_object* v_unused_2936_; lean_object* v_unused_2937_; lean_object* v_unused_2938_; lean_object* v_unused_2939_; lean_object* v_unused_2940_; 
v_unused_2936_ = lean_ctor_get(v_r_2851_, 4);
lean_dec(v_unused_2936_);
v_unused_2937_ = lean_ctor_get(v_r_2851_, 3);
lean_dec(v_unused_2937_);
v_unused_2938_ = lean_ctor_get(v_r_2851_, 2);
lean_dec(v_unused_2938_);
v_unused_2939_ = lean_ctor_get(v_r_2851_, 1);
lean_dec(v_unused_2939_);
v_unused_2940_ = lean_ctor_get(v_r_2851_, 0);
lean_dec(v_unused_2940_);
v___x_2873_ = v_r_2851_;
v_isShared_2874_ = v_isSharedCheck_2935_;
goto v_resetjp_2872_;
}
else
{
lean_dec(v_r_2851_);
v___x_2873_ = lean_box(0);
v_isShared_2874_ = v_isSharedCheck_2935_;
goto v_resetjp_2872_;
}
v_resetjp_2872_:
{
lean_object* v_size_2875_; lean_object* v_k_2876_; lean_object* v_v_2877_; lean_object* v_l_2878_; lean_object* v_r_2879_; lean_object* v_size_2880_; lean_object* v___x_2881_; lean_object* v___x_2882_; uint8_t v___x_2883_; 
v_size_2875_ = lean_ctor_get(v_l_2862_, 0);
v_k_2876_ = lean_ctor_get(v_l_2862_, 1);
v_v_2877_ = lean_ctor_get(v_l_2862_, 2);
v_l_2878_ = lean_ctor_get(v_l_2862_, 3);
v_r_2879_ = lean_ctor_get(v_l_2862_, 4);
v_size_2880_ = lean_ctor_get(v_r_2863_, 0);
v___x_2881_ = lean_unsigned_to_nat(2u);
v___x_2882_ = lean_nat_mul(v___x_2881_, v_size_2880_);
v___x_2883_ = lean_nat_dec_lt(v_size_2875_, v___x_2882_);
lean_dec(v___x_2882_);
if (v___x_2883_ == 0)
{
lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2911_; 
lean_inc(v_r_2879_);
lean_inc(v_l_2878_);
lean_inc(v_v_2877_);
lean_inc(v_k_2876_);
v_isSharedCheck_2911_ = !lean_is_exclusive(v_l_2862_);
if (v_isSharedCheck_2911_ == 0)
{
lean_object* v_unused_2912_; lean_object* v_unused_2913_; lean_object* v_unused_2914_; lean_object* v_unused_2915_; lean_object* v_unused_2916_; 
v_unused_2912_ = lean_ctor_get(v_l_2862_, 4);
lean_dec(v_unused_2912_);
v_unused_2913_ = lean_ctor_get(v_l_2862_, 3);
lean_dec(v_unused_2913_);
v_unused_2914_ = lean_ctor_get(v_l_2862_, 2);
lean_dec(v_unused_2914_);
v_unused_2915_ = lean_ctor_get(v_l_2862_, 1);
lean_dec(v_unused_2915_);
v_unused_2916_ = lean_ctor_get(v_l_2862_, 0);
lean_dec(v_unused_2916_);
v___x_2885_ = v_l_2862_;
v_isShared_2886_ = v_isSharedCheck_2911_;
goto v_resetjp_2884_;
}
else
{
lean_dec(v_l_2862_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2911_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___y_2890_; lean_object* v___y_2891_; lean_object* v___y_2892_; lean_object* v___y_2901_; 
v___x_2887_ = lean_nat_add(v___x_2857_, v_size_2858_);
v___x_2888_ = lean_nat_add(v___x_2887_, v_size_2859_);
lean_dec(v_size_2859_);
if (lean_obj_tag(v_l_2878_) == 0)
{
lean_object* v_size_2909_; 
v_size_2909_ = lean_ctor_get(v_l_2878_, 0);
lean_inc(v_size_2909_);
v___y_2901_ = v_size_2909_;
goto v___jp_2900_;
}
else
{
lean_object* v___x_2910_; 
v___x_2910_ = lean_unsigned_to_nat(0u);
v___y_2901_ = v___x_2910_;
goto v___jp_2900_;
}
v___jp_2889_:
{
lean_object* v___x_2893_; lean_object* v___x_2895_; 
v___x_2893_ = lean_nat_add(v___y_2891_, v___y_2892_);
lean_dec(v___y_2892_);
lean_dec(v___y_2891_);
if (v_isShared_2886_ == 0)
{
lean_ctor_set(v___x_2885_, 4, v_r_2863_);
lean_ctor_set(v___x_2885_, 3, v_r_2879_);
lean_ctor_set(v___x_2885_, 2, v_v_2861_);
lean_ctor_set(v___x_2885_, 1, v_k_2860_);
lean_ctor_set(v___x_2885_, 0, v___x_2893_);
v___x_2895_ = v___x_2885_;
goto v_reusejp_2894_;
}
else
{
lean_object* v_reuseFailAlloc_2899_; 
v_reuseFailAlloc_2899_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2899_, 0, v___x_2893_);
lean_ctor_set(v_reuseFailAlloc_2899_, 1, v_k_2860_);
lean_ctor_set(v_reuseFailAlloc_2899_, 2, v_v_2861_);
lean_ctor_set(v_reuseFailAlloc_2899_, 3, v_r_2879_);
lean_ctor_set(v_reuseFailAlloc_2899_, 4, v_r_2863_);
v___x_2895_ = v_reuseFailAlloc_2899_;
goto v_reusejp_2894_;
}
v_reusejp_2894_:
{
lean_object* v___x_2897_; 
if (v_isShared_2874_ == 0)
{
lean_ctor_set(v___x_2873_, 4, v___x_2895_);
lean_ctor_set(v___x_2873_, 3, v___y_2890_);
lean_ctor_set(v___x_2873_, 2, v_v_2877_);
lean_ctor_set(v___x_2873_, 1, v_k_2876_);
lean_ctor_set(v___x_2873_, 0, v___x_2888_);
v___x_2897_ = v___x_2873_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2898_; 
v_reuseFailAlloc_2898_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2898_, 0, v___x_2888_);
lean_ctor_set(v_reuseFailAlloc_2898_, 1, v_k_2876_);
lean_ctor_set(v_reuseFailAlloc_2898_, 2, v_v_2877_);
lean_ctor_set(v_reuseFailAlloc_2898_, 3, v___y_2890_);
lean_ctor_set(v_reuseFailAlloc_2898_, 4, v___x_2895_);
v___x_2897_ = v_reuseFailAlloc_2898_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
return v___x_2897_;
}
}
}
v___jp_2900_:
{
lean_object* v___x_2902_; lean_object* v___x_2904_; 
v___x_2902_ = lean_nat_add(v___x_2887_, v___y_2901_);
lean_dec(v___y_2901_);
lean_dec(v___x_2887_);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v_l_2878_);
lean_ctor_set(v___x_2853_, 3, v_impl_2856_);
lean_ctor_set(v___x_2853_, 0, v___x_2902_);
v___x_2904_ = v___x_2853_;
goto v_reusejp_2903_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v___x_2902_);
lean_ctor_set(v_reuseFailAlloc_2908_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_2908_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_2908_, 3, v_impl_2856_);
lean_ctor_set(v_reuseFailAlloc_2908_, 4, v_l_2878_);
v___x_2904_ = v_reuseFailAlloc_2908_;
goto v_reusejp_2903_;
}
v_reusejp_2903_:
{
lean_object* v___x_2905_; 
v___x_2905_ = lean_nat_add(v___x_2857_, v_size_2880_);
if (lean_obj_tag(v_r_2879_) == 0)
{
lean_object* v_size_2906_; 
v_size_2906_ = lean_ctor_get(v_r_2879_, 0);
lean_inc(v_size_2906_);
v___y_2890_ = v___x_2904_;
v___y_2891_ = v___x_2905_;
v___y_2892_ = v_size_2906_;
goto v___jp_2889_;
}
else
{
lean_object* v___x_2907_; 
v___x_2907_ = lean_unsigned_to_nat(0u);
v___y_2890_ = v___x_2904_;
v___y_2891_ = v___x_2905_;
v___y_2892_ = v___x_2907_;
goto v___jp_2889_;
}
}
}
}
}
else
{
lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2921_; 
lean_del_object(v___x_2853_);
v___x_2917_ = lean_nat_add(v___x_2857_, v_size_2858_);
v___x_2918_ = lean_nat_add(v___x_2917_, v_size_2859_);
lean_dec(v_size_2859_);
v___x_2919_ = lean_nat_add(v___x_2917_, v_size_2875_);
lean_dec(v___x_2917_);
lean_inc_ref(v_impl_2856_);
if (v_isShared_2874_ == 0)
{
lean_ctor_set(v___x_2873_, 4, v_l_2862_);
lean_ctor_set(v___x_2873_, 3, v_impl_2856_);
lean_ctor_set(v___x_2873_, 2, v_v_2849_);
lean_ctor_set(v___x_2873_, 1, v_k_2848_);
lean_ctor_set(v___x_2873_, 0, v___x_2919_);
v___x_2921_ = v___x_2873_;
goto v_reusejp_2920_;
}
else
{
lean_object* v_reuseFailAlloc_2934_; 
v_reuseFailAlloc_2934_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2934_, 0, v___x_2919_);
lean_ctor_set(v_reuseFailAlloc_2934_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_2934_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_2934_, 3, v_impl_2856_);
lean_ctor_set(v_reuseFailAlloc_2934_, 4, v_l_2862_);
v___x_2921_ = v_reuseFailAlloc_2934_;
goto v_reusejp_2920_;
}
v_reusejp_2920_:
{
lean_object* v___x_2923_; uint8_t v_isShared_2924_; uint8_t v_isSharedCheck_2928_; 
v_isSharedCheck_2928_ = !lean_is_exclusive(v_impl_2856_);
if (v_isSharedCheck_2928_ == 0)
{
lean_object* v_unused_2929_; lean_object* v_unused_2930_; lean_object* v_unused_2931_; lean_object* v_unused_2932_; lean_object* v_unused_2933_; 
v_unused_2929_ = lean_ctor_get(v_impl_2856_, 4);
lean_dec(v_unused_2929_);
v_unused_2930_ = lean_ctor_get(v_impl_2856_, 3);
lean_dec(v_unused_2930_);
v_unused_2931_ = lean_ctor_get(v_impl_2856_, 2);
lean_dec(v_unused_2931_);
v_unused_2932_ = lean_ctor_get(v_impl_2856_, 1);
lean_dec(v_unused_2932_);
v_unused_2933_ = lean_ctor_get(v_impl_2856_, 0);
lean_dec(v_unused_2933_);
v___x_2923_ = v_impl_2856_;
v_isShared_2924_ = v_isSharedCheck_2928_;
goto v_resetjp_2922_;
}
else
{
lean_dec(v_impl_2856_);
v___x_2923_ = lean_box(0);
v_isShared_2924_ = v_isSharedCheck_2928_;
goto v_resetjp_2922_;
}
v_resetjp_2922_:
{
lean_object* v___x_2926_; 
if (v_isShared_2924_ == 0)
{
lean_ctor_set(v___x_2923_, 4, v_r_2863_);
lean_ctor_set(v___x_2923_, 3, v___x_2921_);
lean_ctor_set(v___x_2923_, 2, v_v_2861_);
lean_ctor_set(v___x_2923_, 1, v_k_2860_);
lean_ctor_set(v___x_2923_, 0, v___x_2918_);
v___x_2926_ = v___x_2923_;
goto v_reusejp_2925_;
}
else
{
lean_object* v_reuseFailAlloc_2927_; 
v_reuseFailAlloc_2927_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2927_, 0, v___x_2918_);
lean_ctor_set(v_reuseFailAlloc_2927_, 1, v_k_2860_);
lean_ctor_set(v_reuseFailAlloc_2927_, 2, v_v_2861_);
lean_ctor_set(v_reuseFailAlloc_2927_, 3, v___x_2921_);
lean_ctor_set(v_reuseFailAlloc_2927_, 4, v_r_2863_);
v___x_2926_ = v_reuseFailAlloc_2927_;
goto v_reusejp_2925_;
}
v_reusejp_2925_:
{
return v___x_2926_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2941_; lean_object* v___x_2942_; lean_object* v___x_2944_; 
v_size_2941_ = lean_ctor_get(v_impl_2856_, 0);
v___x_2942_ = lean_nat_add(v___x_2857_, v_size_2941_);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 3, v_impl_2856_);
lean_ctor_set(v___x_2853_, 0, v___x_2942_);
v___x_2944_ = v___x_2853_;
goto v_reusejp_2943_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v___x_2942_);
lean_ctor_set(v_reuseFailAlloc_2945_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_2945_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_2945_, 3, v_impl_2856_);
lean_ctor_set(v_reuseFailAlloc_2945_, 4, v_r_2851_);
v___x_2944_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2943_;
}
v_reusejp_2943_:
{
return v___x_2944_;
}
}
}
else
{
if (lean_obj_tag(v_r_2851_) == 0)
{
lean_object* v_l_2946_; 
v_l_2946_ = lean_ctor_get(v_r_2851_, 3);
lean_inc(v_l_2946_);
if (lean_obj_tag(v_l_2946_) == 0)
{
lean_object* v_r_2947_; 
v_r_2947_ = lean_ctor_get(v_r_2851_, 4);
lean_inc(v_r_2947_);
if (lean_obj_tag(v_r_2947_) == 0)
{
lean_object* v_size_2948_; lean_object* v_k_2949_; lean_object* v_v_2950_; lean_object* v___x_2952_; uint8_t v_isShared_2953_; uint8_t v_isSharedCheck_2963_; 
v_size_2948_ = lean_ctor_get(v_r_2851_, 0);
v_k_2949_ = lean_ctor_get(v_r_2851_, 1);
v_v_2950_ = lean_ctor_get(v_r_2851_, 2);
v_isSharedCheck_2963_ = !lean_is_exclusive(v_r_2851_);
if (v_isSharedCheck_2963_ == 0)
{
lean_object* v_unused_2964_; lean_object* v_unused_2965_; 
v_unused_2964_ = lean_ctor_get(v_r_2851_, 4);
lean_dec(v_unused_2964_);
v_unused_2965_ = lean_ctor_get(v_r_2851_, 3);
lean_dec(v_unused_2965_);
v___x_2952_ = v_r_2851_;
v_isShared_2953_ = v_isSharedCheck_2963_;
goto v_resetjp_2951_;
}
else
{
lean_inc(v_v_2950_);
lean_inc(v_k_2949_);
lean_inc(v_size_2948_);
lean_dec(v_r_2851_);
v___x_2952_ = lean_box(0);
v_isShared_2953_ = v_isSharedCheck_2963_;
goto v_resetjp_2951_;
}
v_resetjp_2951_:
{
lean_object* v_size_2954_; lean_object* v___x_2955_; lean_object* v___x_2956_; lean_object* v___x_2958_; 
v_size_2954_ = lean_ctor_get(v_l_2946_, 0);
v___x_2955_ = lean_nat_add(v___x_2857_, v_size_2948_);
lean_dec(v_size_2948_);
v___x_2956_ = lean_nat_add(v___x_2857_, v_size_2954_);
if (v_isShared_2953_ == 0)
{
lean_ctor_set(v___x_2952_, 4, v_l_2946_);
lean_ctor_set(v___x_2952_, 3, v_impl_2856_);
lean_ctor_set(v___x_2952_, 2, v_v_2849_);
lean_ctor_set(v___x_2952_, 1, v_k_2848_);
lean_ctor_set(v___x_2952_, 0, v___x_2956_);
v___x_2958_ = v___x_2952_;
goto v_reusejp_2957_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v___x_2956_);
lean_ctor_set(v_reuseFailAlloc_2962_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_2962_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_2962_, 3, v_impl_2856_);
lean_ctor_set(v_reuseFailAlloc_2962_, 4, v_l_2946_);
v___x_2958_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2957_;
}
v_reusejp_2957_:
{
lean_object* v___x_2960_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v_r_2947_);
lean_ctor_set(v___x_2853_, 3, v___x_2958_);
lean_ctor_set(v___x_2853_, 2, v_v_2950_);
lean_ctor_set(v___x_2853_, 1, v_k_2949_);
lean_ctor_set(v___x_2853_, 0, v___x_2955_);
v___x_2960_ = v___x_2853_;
goto v_reusejp_2959_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v___x_2955_);
lean_ctor_set(v_reuseFailAlloc_2961_, 1, v_k_2949_);
lean_ctor_set(v_reuseFailAlloc_2961_, 2, v_v_2950_);
lean_ctor_set(v_reuseFailAlloc_2961_, 3, v___x_2958_);
lean_ctor_set(v_reuseFailAlloc_2961_, 4, v_r_2947_);
v___x_2960_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2959_;
}
v_reusejp_2959_:
{
return v___x_2960_;
}
}
}
}
else
{
lean_object* v_k_2966_; lean_object* v_v_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2990_; 
v_k_2966_ = lean_ctor_get(v_r_2851_, 1);
v_v_2967_ = lean_ctor_get(v_r_2851_, 2);
v_isSharedCheck_2990_ = !lean_is_exclusive(v_r_2851_);
if (v_isSharedCheck_2990_ == 0)
{
lean_object* v_unused_2991_; lean_object* v_unused_2992_; lean_object* v_unused_2993_; 
v_unused_2991_ = lean_ctor_get(v_r_2851_, 4);
lean_dec(v_unused_2991_);
v_unused_2992_ = lean_ctor_get(v_r_2851_, 3);
lean_dec(v_unused_2992_);
v_unused_2993_ = lean_ctor_get(v_r_2851_, 0);
lean_dec(v_unused_2993_);
v___x_2969_ = v_r_2851_;
v_isShared_2970_ = v_isSharedCheck_2990_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_v_2967_);
lean_inc(v_k_2966_);
lean_dec(v_r_2851_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2990_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v_k_2971_; lean_object* v_v_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_2986_; 
v_k_2971_ = lean_ctor_get(v_l_2946_, 1);
v_v_2972_ = lean_ctor_get(v_l_2946_, 2);
v_isSharedCheck_2986_ = !lean_is_exclusive(v_l_2946_);
if (v_isSharedCheck_2986_ == 0)
{
lean_object* v_unused_2987_; lean_object* v_unused_2988_; lean_object* v_unused_2989_; 
v_unused_2987_ = lean_ctor_get(v_l_2946_, 4);
lean_dec(v_unused_2987_);
v_unused_2988_ = lean_ctor_get(v_l_2946_, 3);
lean_dec(v_unused_2988_);
v_unused_2989_ = lean_ctor_get(v_l_2946_, 0);
lean_dec(v_unused_2989_);
v___x_2974_ = v_l_2946_;
v_isShared_2975_ = v_isSharedCheck_2986_;
goto v_resetjp_2973_;
}
else
{
lean_inc(v_v_2972_);
lean_inc(v_k_2971_);
lean_dec(v_l_2946_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_2986_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v___x_2976_; lean_object* v___x_2978_; 
v___x_2976_ = lean_unsigned_to_nat(3u);
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 4, v_r_2947_);
lean_ctor_set(v___x_2974_, 3, v_r_2947_);
lean_ctor_set(v___x_2974_, 2, v_v_2849_);
lean_ctor_set(v___x_2974_, 1, v_k_2848_);
lean_ctor_set(v___x_2974_, 0, v___x_2857_);
v___x_2978_ = v___x_2974_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_2985_; 
v_reuseFailAlloc_2985_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2985_, 0, v___x_2857_);
lean_ctor_set(v_reuseFailAlloc_2985_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_2985_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_2985_, 3, v_r_2947_);
lean_ctor_set(v_reuseFailAlloc_2985_, 4, v_r_2947_);
v___x_2978_ = v_reuseFailAlloc_2985_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
lean_object* v___x_2980_; 
if (v_isShared_2970_ == 0)
{
lean_ctor_set(v___x_2969_, 3, v_r_2947_);
lean_ctor_set(v___x_2969_, 0, v___x_2857_);
v___x_2980_ = v___x_2969_;
goto v_reusejp_2979_;
}
else
{
lean_object* v_reuseFailAlloc_2984_; 
v_reuseFailAlloc_2984_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2984_, 0, v___x_2857_);
lean_ctor_set(v_reuseFailAlloc_2984_, 1, v_k_2966_);
lean_ctor_set(v_reuseFailAlloc_2984_, 2, v_v_2967_);
lean_ctor_set(v_reuseFailAlloc_2984_, 3, v_r_2947_);
lean_ctor_set(v_reuseFailAlloc_2984_, 4, v_r_2947_);
v___x_2980_ = v_reuseFailAlloc_2984_;
goto v_reusejp_2979_;
}
v_reusejp_2979_:
{
lean_object* v___x_2982_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v___x_2980_);
lean_ctor_set(v___x_2853_, 3, v___x_2978_);
lean_ctor_set(v___x_2853_, 2, v_v_2972_);
lean_ctor_set(v___x_2853_, 1, v_k_2971_);
lean_ctor_set(v___x_2853_, 0, v___x_2976_);
v___x_2982_ = v___x_2853_;
goto v_reusejp_2981_;
}
else
{
lean_object* v_reuseFailAlloc_2983_; 
v_reuseFailAlloc_2983_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2983_, 0, v___x_2976_);
lean_ctor_set(v_reuseFailAlloc_2983_, 1, v_k_2971_);
lean_ctor_set(v_reuseFailAlloc_2983_, 2, v_v_2972_);
lean_ctor_set(v_reuseFailAlloc_2983_, 3, v___x_2978_);
lean_ctor_set(v_reuseFailAlloc_2983_, 4, v___x_2980_);
v___x_2982_ = v_reuseFailAlloc_2983_;
goto v_reusejp_2981_;
}
v_reusejp_2981_:
{
return v___x_2982_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_2994_; 
v_r_2994_ = lean_ctor_get(v_r_2851_, 4);
lean_inc(v_r_2994_);
if (lean_obj_tag(v_r_2994_) == 0)
{
lean_object* v_k_2995_; lean_object* v_v_2996_; lean_object* v___x_2998_; uint8_t v_isShared_2999_; uint8_t v_isSharedCheck_3007_; 
v_k_2995_ = lean_ctor_get(v_r_2851_, 1);
v_v_2996_ = lean_ctor_get(v_r_2851_, 2);
v_isSharedCheck_3007_ = !lean_is_exclusive(v_r_2851_);
if (v_isSharedCheck_3007_ == 0)
{
lean_object* v_unused_3008_; lean_object* v_unused_3009_; lean_object* v_unused_3010_; 
v_unused_3008_ = lean_ctor_get(v_r_2851_, 4);
lean_dec(v_unused_3008_);
v_unused_3009_ = lean_ctor_get(v_r_2851_, 3);
lean_dec(v_unused_3009_);
v_unused_3010_ = lean_ctor_get(v_r_2851_, 0);
lean_dec(v_unused_3010_);
v___x_2998_ = v_r_2851_;
v_isShared_2999_ = v_isSharedCheck_3007_;
goto v_resetjp_2997_;
}
else
{
lean_inc(v_v_2996_);
lean_inc(v_k_2995_);
lean_dec(v_r_2851_);
v___x_2998_ = lean_box(0);
v_isShared_2999_ = v_isSharedCheck_3007_;
goto v_resetjp_2997_;
}
v_resetjp_2997_:
{
lean_object* v___x_3000_; lean_object* v___x_3002_; 
v___x_3000_ = lean_unsigned_to_nat(3u);
if (v_isShared_2999_ == 0)
{
lean_ctor_set(v___x_2998_, 4, v_l_2946_);
lean_ctor_set(v___x_2998_, 2, v_v_2849_);
lean_ctor_set(v___x_2998_, 1, v_k_2848_);
lean_ctor_set(v___x_2998_, 0, v___x_2857_);
v___x_3002_ = v___x_2998_;
goto v_reusejp_3001_;
}
else
{
lean_object* v_reuseFailAlloc_3006_; 
v_reuseFailAlloc_3006_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3006_, 0, v___x_2857_);
lean_ctor_set(v_reuseFailAlloc_3006_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3006_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3006_, 3, v_l_2946_);
lean_ctor_set(v_reuseFailAlloc_3006_, 4, v_l_2946_);
v___x_3002_ = v_reuseFailAlloc_3006_;
goto v_reusejp_3001_;
}
v_reusejp_3001_:
{
lean_object* v___x_3004_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v_r_2994_);
lean_ctor_set(v___x_2853_, 3, v___x_3002_);
lean_ctor_set(v___x_2853_, 2, v_v_2996_);
lean_ctor_set(v___x_2853_, 1, v_k_2995_);
lean_ctor_set(v___x_2853_, 0, v___x_3000_);
v___x_3004_ = v___x_2853_;
goto v_reusejp_3003_;
}
else
{
lean_object* v_reuseFailAlloc_3005_; 
v_reuseFailAlloc_3005_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3005_, 0, v___x_3000_);
lean_ctor_set(v_reuseFailAlloc_3005_, 1, v_k_2995_);
lean_ctor_set(v_reuseFailAlloc_3005_, 2, v_v_2996_);
lean_ctor_set(v_reuseFailAlloc_3005_, 3, v___x_3002_);
lean_ctor_set(v_reuseFailAlloc_3005_, 4, v_r_2994_);
v___x_3004_ = v_reuseFailAlloc_3005_;
goto v_reusejp_3003_;
}
v_reusejp_3003_:
{
return v___x_3004_;
}
}
}
}
else
{
lean_object* v_size_3011_; lean_object* v_k_3012_; lean_object* v_v_3013_; lean_object* v___x_3015_; uint8_t v_isShared_3016_; uint8_t v_isSharedCheck_3024_; 
v_size_3011_ = lean_ctor_get(v_r_2851_, 0);
v_k_3012_ = lean_ctor_get(v_r_2851_, 1);
v_v_3013_ = lean_ctor_get(v_r_2851_, 2);
v_isSharedCheck_3024_ = !lean_is_exclusive(v_r_2851_);
if (v_isSharedCheck_3024_ == 0)
{
lean_object* v_unused_3025_; lean_object* v_unused_3026_; 
v_unused_3025_ = lean_ctor_get(v_r_2851_, 4);
lean_dec(v_unused_3025_);
v_unused_3026_ = lean_ctor_get(v_r_2851_, 3);
lean_dec(v_unused_3026_);
v___x_3015_ = v_r_2851_;
v_isShared_3016_ = v_isSharedCheck_3024_;
goto v_resetjp_3014_;
}
else
{
lean_inc(v_v_3013_);
lean_inc(v_k_3012_);
lean_inc(v_size_3011_);
lean_dec(v_r_2851_);
v___x_3015_ = lean_box(0);
v_isShared_3016_ = v_isSharedCheck_3024_;
goto v_resetjp_3014_;
}
v_resetjp_3014_:
{
lean_object* v___x_3018_; 
if (v_isShared_3016_ == 0)
{
lean_ctor_set(v___x_3015_, 3, v_r_2994_);
v___x_3018_ = v___x_3015_;
goto v_reusejp_3017_;
}
else
{
lean_object* v_reuseFailAlloc_3023_; 
v_reuseFailAlloc_3023_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3023_, 0, v_size_3011_);
lean_ctor_set(v_reuseFailAlloc_3023_, 1, v_k_3012_);
lean_ctor_set(v_reuseFailAlloc_3023_, 2, v_v_3013_);
lean_ctor_set(v_reuseFailAlloc_3023_, 3, v_r_2994_);
lean_ctor_set(v_reuseFailAlloc_3023_, 4, v_r_2994_);
v___x_3018_ = v_reuseFailAlloc_3023_;
goto v_reusejp_3017_;
}
v_reusejp_3017_:
{
lean_object* v___x_3019_; lean_object* v___x_3021_; 
v___x_3019_ = lean_unsigned_to_nat(2u);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v___x_3018_);
lean_ctor_set(v___x_2853_, 3, v_r_2994_);
lean_ctor_set(v___x_2853_, 0, v___x_3019_);
v___x_3021_ = v___x_2853_;
goto v_reusejp_3020_;
}
else
{
lean_object* v_reuseFailAlloc_3022_; 
v_reuseFailAlloc_3022_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3022_, 0, v___x_3019_);
lean_ctor_set(v_reuseFailAlloc_3022_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3022_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3022_, 3, v_r_2994_);
lean_ctor_set(v_reuseFailAlloc_3022_, 4, v___x_3018_);
v___x_3021_ = v_reuseFailAlloc_3022_;
goto v_reusejp_3020_;
}
v_reusejp_3020_:
{
return v___x_3021_;
}
}
}
}
}
}
else
{
lean_object* v___x_3028_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 3, v_r_2851_);
lean_ctor_set(v___x_2853_, 0, v___x_2857_);
v___x_3028_ = v___x_2853_;
goto v_reusejp_3027_;
}
else
{
lean_object* v_reuseFailAlloc_3029_; 
v_reuseFailAlloc_3029_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3029_, 0, v___x_2857_);
lean_ctor_set(v_reuseFailAlloc_3029_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3029_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3029_, 3, v_r_2851_);
lean_ctor_set(v_reuseFailAlloc_3029_, 4, v_r_2851_);
v___x_3028_ = v_reuseFailAlloc_3029_;
goto v_reusejp_3027_;
}
v_reusejp_3027_:
{
return v___x_3028_;
}
}
}
}
case 1:
{
lean_del_object(v___x_2853_);
lean_dec(v_v_2849_);
lean_dec(v_k_2848_);
if (lean_obj_tag(v_l_2850_) == 0)
{
if (lean_obj_tag(v_r_2851_) == 0)
{
lean_object* v_size_3030_; lean_object* v_k_3031_; lean_object* v_v_3032_; lean_object* v_l_3033_; lean_object* v_r_3034_; lean_object* v_size_3035_; lean_object* v_k_3036_; lean_object* v_v_3037_; lean_object* v_l_3038_; lean_object* v_r_3039_; lean_object* v___x_3040_; uint8_t v___x_3041_; 
v_size_3030_ = lean_ctor_get(v_l_2850_, 0);
v_k_3031_ = lean_ctor_get(v_l_2850_, 1);
v_v_3032_ = lean_ctor_get(v_l_2850_, 2);
v_l_3033_ = lean_ctor_get(v_l_2850_, 3);
v_r_3034_ = lean_ctor_get(v_l_2850_, 4);
lean_inc(v_r_3034_);
v_size_3035_ = lean_ctor_get(v_r_2851_, 0);
v_k_3036_ = lean_ctor_get(v_r_2851_, 1);
v_v_3037_ = lean_ctor_get(v_r_2851_, 2);
v_l_3038_ = lean_ctor_get(v_r_2851_, 3);
lean_inc(v_l_3038_);
v_r_3039_ = lean_ctor_get(v_r_2851_, 4);
v___x_3040_ = lean_unsigned_to_nat(1u);
v___x_3041_ = lean_nat_dec_lt(v_size_3030_, v_size_3035_);
if (v___x_3041_ == 0)
{
lean_object* v___x_3043_; uint8_t v_isShared_3044_; uint8_t v_isSharedCheck_3177_; 
lean_inc(v_l_3033_);
lean_inc(v_v_3032_);
lean_inc(v_k_3031_);
v_isSharedCheck_3177_ = !lean_is_exclusive(v_l_2850_);
if (v_isSharedCheck_3177_ == 0)
{
lean_object* v_unused_3178_; lean_object* v_unused_3179_; lean_object* v_unused_3180_; lean_object* v_unused_3181_; lean_object* v_unused_3182_; 
v_unused_3178_ = lean_ctor_get(v_l_2850_, 4);
lean_dec(v_unused_3178_);
v_unused_3179_ = lean_ctor_get(v_l_2850_, 3);
lean_dec(v_unused_3179_);
v_unused_3180_ = lean_ctor_get(v_l_2850_, 2);
lean_dec(v_unused_3180_);
v_unused_3181_ = lean_ctor_get(v_l_2850_, 1);
lean_dec(v_unused_3181_);
v_unused_3182_ = lean_ctor_get(v_l_2850_, 0);
lean_dec(v_unused_3182_);
v___x_3043_ = v_l_2850_;
v_isShared_3044_ = v_isSharedCheck_3177_;
goto v_resetjp_3042_;
}
else
{
lean_dec(v_l_2850_);
v___x_3043_ = lean_box(0);
v_isShared_3044_ = v_isSharedCheck_3177_;
goto v_resetjp_3042_;
}
v_resetjp_3042_:
{
lean_object* v___x_3045_; lean_object* v_tree_3046_; 
v___x_3045_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_3031_, v_v_3032_, v_l_3033_, v_r_3034_);
v_tree_3046_ = lean_ctor_get(v___x_3045_, 2);
if (lean_obj_tag(v_tree_3046_) == 0)
{
lean_object* v_k_3047_; lean_object* v_v_3048_; lean_object* v_size_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; uint8_t v___x_3052_; 
lean_inc_ref(v_tree_3046_);
v_k_3047_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_k_3047_);
v_v_3048_ = lean_ctor_get(v___x_3045_, 1);
lean_inc(v_v_3048_);
lean_dec_ref(v___x_3045_);
v_size_3049_ = lean_ctor_get(v_tree_3046_, 0);
v___x_3050_ = lean_unsigned_to_nat(3u);
v___x_3051_ = lean_nat_mul(v___x_3050_, v_size_3049_);
v___x_3052_ = lean_nat_dec_lt(v___x_3051_, v_size_3035_);
lean_dec(v___x_3051_);
if (v___x_3052_ == 0)
{
lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3056_; 
lean_dec(v_l_3038_);
v___x_3053_ = lean_nat_add(v___x_3040_, v_size_3049_);
v___x_3054_ = lean_nat_add(v___x_3053_, v_size_3035_);
lean_dec(v___x_3053_);
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 4, v_r_2851_);
lean_ctor_set(v___x_3043_, 3, v_tree_3046_);
lean_ctor_set(v___x_3043_, 2, v_v_3048_);
lean_ctor_set(v___x_3043_, 1, v_k_3047_);
lean_ctor_set(v___x_3043_, 0, v___x_3054_);
v___x_3056_ = v___x_3043_;
goto v_reusejp_3055_;
}
else
{
lean_object* v_reuseFailAlloc_3057_; 
v_reuseFailAlloc_3057_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3057_, 0, v___x_3054_);
lean_ctor_set(v_reuseFailAlloc_3057_, 1, v_k_3047_);
lean_ctor_set(v_reuseFailAlloc_3057_, 2, v_v_3048_);
lean_ctor_set(v_reuseFailAlloc_3057_, 3, v_tree_3046_);
lean_ctor_set(v_reuseFailAlloc_3057_, 4, v_r_2851_);
v___x_3056_ = v_reuseFailAlloc_3057_;
goto v_reusejp_3055_;
}
v_reusejp_3055_:
{
return v___x_3056_;
}
}
else
{
lean_object* v___x_3059_; uint8_t v_isShared_3060_; uint8_t v_isSharedCheck_3112_; 
lean_inc(v_r_3039_);
lean_inc(v_v_3037_);
lean_inc(v_k_3036_);
lean_inc(v_size_3035_);
v_isSharedCheck_3112_ = !lean_is_exclusive(v_r_2851_);
if (v_isSharedCheck_3112_ == 0)
{
lean_object* v_unused_3113_; lean_object* v_unused_3114_; lean_object* v_unused_3115_; lean_object* v_unused_3116_; lean_object* v_unused_3117_; 
v_unused_3113_ = lean_ctor_get(v_r_2851_, 4);
lean_dec(v_unused_3113_);
v_unused_3114_ = lean_ctor_get(v_r_2851_, 3);
lean_dec(v_unused_3114_);
v_unused_3115_ = lean_ctor_get(v_r_2851_, 2);
lean_dec(v_unused_3115_);
v_unused_3116_ = lean_ctor_get(v_r_2851_, 1);
lean_dec(v_unused_3116_);
v_unused_3117_ = lean_ctor_get(v_r_2851_, 0);
lean_dec(v_unused_3117_);
v___x_3059_ = v_r_2851_;
v_isShared_3060_ = v_isSharedCheck_3112_;
goto v_resetjp_3058_;
}
else
{
lean_dec(v_r_2851_);
v___x_3059_ = lean_box(0);
v_isShared_3060_ = v_isSharedCheck_3112_;
goto v_resetjp_3058_;
}
v_resetjp_3058_:
{
lean_object* v_size_3061_; lean_object* v_k_3062_; lean_object* v_v_3063_; lean_object* v_l_3064_; lean_object* v_r_3065_; lean_object* v_size_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; uint8_t v___x_3069_; 
v_size_3061_ = lean_ctor_get(v_l_3038_, 0);
v_k_3062_ = lean_ctor_get(v_l_3038_, 1);
v_v_3063_ = lean_ctor_get(v_l_3038_, 2);
v_l_3064_ = lean_ctor_get(v_l_3038_, 3);
v_r_3065_ = lean_ctor_get(v_l_3038_, 4);
v_size_3066_ = lean_ctor_get(v_r_3039_, 0);
v___x_3067_ = lean_unsigned_to_nat(2u);
v___x_3068_ = lean_nat_mul(v___x_3067_, v_size_3066_);
v___x_3069_ = lean_nat_dec_lt(v_size_3061_, v___x_3068_);
lean_dec(v___x_3068_);
if (v___x_3069_ == 0)
{
lean_object* v___x_3071_; uint8_t v_isShared_3072_; uint8_t v_isSharedCheck_3097_; 
lean_inc(v_r_3065_);
lean_inc(v_l_3064_);
lean_inc(v_v_3063_);
lean_inc(v_k_3062_);
v_isSharedCheck_3097_ = !lean_is_exclusive(v_l_3038_);
if (v_isSharedCheck_3097_ == 0)
{
lean_object* v_unused_3098_; lean_object* v_unused_3099_; lean_object* v_unused_3100_; lean_object* v_unused_3101_; lean_object* v_unused_3102_; 
v_unused_3098_ = lean_ctor_get(v_l_3038_, 4);
lean_dec(v_unused_3098_);
v_unused_3099_ = lean_ctor_get(v_l_3038_, 3);
lean_dec(v_unused_3099_);
v_unused_3100_ = lean_ctor_get(v_l_3038_, 2);
lean_dec(v_unused_3100_);
v_unused_3101_ = lean_ctor_get(v_l_3038_, 1);
lean_dec(v_unused_3101_);
v_unused_3102_ = lean_ctor_get(v_l_3038_, 0);
lean_dec(v_unused_3102_);
v___x_3071_ = v_l_3038_;
v_isShared_3072_ = v_isSharedCheck_3097_;
goto v_resetjp_3070_;
}
else
{
lean_dec(v_l_3038_);
v___x_3071_ = lean_box(0);
v_isShared_3072_ = v_isSharedCheck_3097_;
goto v_resetjp_3070_;
}
v_resetjp_3070_:
{
lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___y_3076_; lean_object* v___y_3077_; lean_object* v___y_3078_; lean_object* v___y_3087_; 
v___x_3073_ = lean_nat_add(v___x_3040_, v_size_3049_);
v___x_3074_ = lean_nat_add(v___x_3073_, v_size_3035_);
lean_dec(v_size_3035_);
if (lean_obj_tag(v_l_3064_) == 0)
{
lean_object* v_size_3095_; 
v_size_3095_ = lean_ctor_get(v_l_3064_, 0);
lean_inc(v_size_3095_);
v___y_3087_ = v_size_3095_;
goto v___jp_3086_;
}
else
{
lean_object* v___x_3096_; 
v___x_3096_ = lean_unsigned_to_nat(0u);
v___y_3087_ = v___x_3096_;
goto v___jp_3086_;
}
v___jp_3075_:
{
lean_object* v___x_3079_; lean_object* v___x_3081_; 
v___x_3079_ = lean_nat_add(v___y_3077_, v___y_3078_);
lean_dec(v___y_3078_);
lean_dec(v___y_3077_);
if (v_isShared_3072_ == 0)
{
lean_ctor_set(v___x_3071_, 4, v_r_3039_);
lean_ctor_set(v___x_3071_, 3, v_r_3065_);
lean_ctor_set(v___x_3071_, 2, v_v_3037_);
lean_ctor_set(v___x_3071_, 1, v_k_3036_);
lean_ctor_set(v___x_3071_, 0, v___x_3079_);
v___x_3081_ = v___x_3071_;
goto v_reusejp_3080_;
}
else
{
lean_object* v_reuseFailAlloc_3085_; 
v_reuseFailAlloc_3085_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3085_, 0, v___x_3079_);
lean_ctor_set(v_reuseFailAlloc_3085_, 1, v_k_3036_);
lean_ctor_set(v_reuseFailAlloc_3085_, 2, v_v_3037_);
lean_ctor_set(v_reuseFailAlloc_3085_, 3, v_r_3065_);
lean_ctor_set(v_reuseFailAlloc_3085_, 4, v_r_3039_);
v___x_3081_ = v_reuseFailAlloc_3085_;
goto v_reusejp_3080_;
}
v_reusejp_3080_:
{
lean_object* v___x_3083_; 
if (v_isShared_3060_ == 0)
{
lean_ctor_set(v___x_3059_, 4, v___x_3081_);
lean_ctor_set(v___x_3059_, 3, v___y_3076_);
lean_ctor_set(v___x_3059_, 2, v_v_3063_);
lean_ctor_set(v___x_3059_, 1, v_k_3062_);
lean_ctor_set(v___x_3059_, 0, v___x_3074_);
v___x_3083_ = v___x_3059_;
goto v_reusejp_3082_;
}
else
{
lean_object* v_reuseFailAlloc_3084_; 
v_reuseFailAlloc_3084_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3084_, 0, v___x_3074_);
lean_ctor_set(v_reuseFailAlloc_3084_, 1, v_k_3062_);
lean_ctor_set(v_reuseFailAlloc_3084_, 2, v_v_3063_);
lean_ctor_set(v_reuseFailAlloc_3084_, 3, v___y_3076_);
lean_ctor_set(v_reuseFailAlloc_3084_, 4, v___x_3081_);
v___x_3083_ = v_reuseFailAlloc_3084_;
goto v_reusejp_3082_;
}
v_reusejp_3082_:
{
return v___x_3083_;
}
}
}
v___jp_3086_:
{
lean_object* v___x_3088_; lean_object* v___x_3090_; 
v___x_3088_ = lean_nat_add(v___x_3073_, v___y_3087_);
lean_dec(v___y_3087_);
lean_dec(v___x_3073_);
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 4, v_l_3064_);
lean_ctor_set(v___x_3043_, 3, v_tree_3046_);
lean_ctor_set(v___x_3043_, 2, v_v_3048_);
lean_ctor_set(v___x_3043_, 1, v_k_3047_);
lean_ctor_set(v___x_3043_, 0, v___x_3088_);
v___x_3090_ = v___x_3043_;
goto v_reusejp_3089_;
}
else
{
lean_object* v_reuseFailAlloc_3094_; 
v_reuseFailAlloc_3094_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3094_, 0, v___x_3088_);
lean_ctor_set(v_reuseFailAlloc_3094_, 1, v_k_3047_);
lean_ctor_set(v_reuseFailAlloc_3094_, 2, v_v_3048_);
lean_ctor_set(v_reuseFailAlloc_3094_, 3, v_tree_3046_);
lean_ctor_set(v_reuseFailAlloc_3094_, 4, v_l_3064_);
v___x_3090_ = v_reuseFailAlloc_3094_;
goto v_reusejp_3089_;
}
v_reusejp_3089_:
{
lean_object* v___x_3091_; 
v___x_3091_ = lean_nat_add(v___x_3040_, v_size_3066_);
if (lean_obj_tag(v_r_3065_) == 0)
{
lean_object* v_size_3092_; 
v_size_3092_ = lean_ctor_get(v_r_3065_, 0);
lean_inc(v_size_3092_);
v___y_3076_ = v___x_3090_;
v___y_3077_ = v___x_3091_;
v___y_3078_ = v_size_3092_;
goto v___jp_3075_;
}
else
{
lean_object* v___x_3093_; 
v___x_3093_ = lean_unsigned_to_nat(0u);
v___y_3076_ = v___x_3090_;
v___y_3077_ = v___x_3091_;
v___y_3078_ = v___x_3093_;
goto v___jp_3075_;
}
}
}
}
}
else
{
lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3107_; 
v___x_3103_ = lean_nat_add(v___x_3040_, v_size_3049_);
v___x_3104_ = lean_nat_add(v___x_3103_, v_size_3035_);
lean_dec(v_size_3035_);
v___x_3105_ = lean_nat_add(v___x_3103_, v_size_3061_);
lean_dec(v___x_3103_);
if (v_isShared_3060_ == 0)
{
lean_ctor_set(v___x_3059_, 4, v_l_3038_);
lean_ctor_set(v___x_3059_, 3, v_tree_3046_);
lean_ctor_set(v___x_3059_, 2, v_v_3048_);
lean_ctor_set(v___x_3059_, 1, v_k_3047_);
lean_ctor_set(v___x_3059_, 0, v___x_3105_);
v___x_3107_ = v___x_3059_;
goto v_reusejp_3106_;
}
else
{
lean_object* v_reuseFailAlloc_3111_; 
v_reuseFailAlloc_3111_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3111_, 0, v___x_3105_);
lean_ctor_set(v_reuseFailAlloc_3111_, 1, v_k_3047_);
lean_ctor_set(v_reuseFailAlloc_3111_, 2, v_v_3048_);
lean_ctor_set(v_reuseFailAlloc_3111_, 3, v_tree_3046_);
lean_ctor_set(v_reuseFailAlloc_3111_, 4, v_l_3038_);
v___x_3107_ = v_reuseFailAlloc_3111_;
goto v_reusejp_3106_;
}
v_reusejp_3106_:
{
lean_object* v___x_3109_; 
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 4, v_r_3039_);
lean_ctor_set(v___x_3043_, 3, v___x_3107_);
lean_ctor_set(v___x_3043_, 2, v_v_3037_);
lean_ctor_set(v___x_3043_, 1, v_k_3036_);
lean_ctor_set(v___x_3043_, 0, v___x_3104_);
v___x_3109_ = v___x_3043_;
goto v_reusejp_3108_;
}
else
{
lean_object* v_reuseFailAlloc_3110_; 
v_reuseFailAlloc_3110_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3110_, 0, v___x_3104_);
lean_ctor_set(v_reuseFailAlloc_3110_, 1, v_k_3036_);
lean_ctor_set(v_reuseFailAlloc_3110_, 2, v_v_3037_);
lean_ctor_set(v_reuseFailAlloc_3110_, 3, v___x_3107_);
lean_ctor_set(v_reuseFailAlloc_3110_, 4, v_r_3039_);
v___x_3109_ = v_reuseFailAlloc_3110_;
goto v_reusejp_3108_;
}
v_reusejp_3108_:
{
return v___x_3109_;
}
}
}
}
}
}
else
{
lean_object* v___x_3119_; uint8_t v_isShared_3120_; uint8_t v_isSharedCheck_3171_; 
lean_inc(v_r_3039_);
lean_inc(v_v_3037_);
lean_inc(v_k_3036_);
lean_inc(v_size_3035_);
v_isSharedCheck_3171_ = !lean_is_exclusive(v_r_2851_);
if (v_isSharedCheck_3171_ == 0)
{
lean_object* v_unused_3172_; lean_object* v_unused_3173_; lean_object* v_unused_3174_; lean_object* v_unused_3175_; lean_object* v_unused_3176_; 
v_unused_3172_ = lean_ctor_get(v_r_2851_, 4);
lean_dec(v_unused_3172_);
v_unused_3173_ = lean_ctor_get(v_r_2851_, 3);
lean_dec(v_unused_3173_);
v_unused_3174_ = lean_ctor_get(v_r_2851_, 2);
lean_dec(v_unused_3174_);
v_unused_3175_ = lean_ctor_get(v_r_2851_, 1);
lean_dec(v_unused_3175_);
v_unused_3176_ = lean_ctor_get(v_r_2851_, 0);
lean_dec(v_unused_3176_);
v___x_3119_ = v_r_2851_;
v_isShared_3120_ = v_isSharedCheck_3171_;
goto v_resetjp_3118_;
}
else
{
lean_dec(v_r_2851_);
v___x_3119_ = lean_box(0);
v_isShared_3120_ = v_isSharedCheck_3171_;
goto v_resetjp_3118_;
}
v_resetjp_3118_:
{
if (lean_obj_tag(v_l_3038_) == 0)
{
if (lean_obj_tag(v_r_3039_) == 0)
{
lean_object* v_k_3121_; lean_object* v_v_3122_; lean_object* v_size_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3127_; 
lean_inc(v_tree_3046_);
v_k_3121_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_k_3121_);
v_v_3122_ = lean_ctor_get(v___x_3045_, 1);
lean_inc(v_v_3122_);
lean_dec_ref(v___x_3045_);
v_size_3123_ = lean_ctor_get(v_l_3038_, 0);
v___x_3124_ = lean_nat_add(v___x_3040_, v_size_3035_);
lean_dec(v_size_3035_);
v___x_3125_ = lean_nat_add(v___x_3040_, v_size_3123_);
if (v_isShared_3120_ == 0)
{
lean_ctor_set(v___x_3119_, 4, v_l_3038_);
lean_ctor_set(v___x_3119_, 3, v_tree_3046_);
lean_ctor_set(v___x_3119_, 2, v_v_3122_);
lean_ctor_set(v___x_3119_, 1, v_k_3121_);
lean_ctor_set(v___x_3119_, 0, v___x_3125_);
v___x_3127_ = v___x_3119_;
goto v_reusejp_3126_;
}
else
{
lean_object* v_reuseFailAlloc_3131_; 
v_reuseFailAlloc_3131_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3131_, 0, v___x_3125_);
lean_ctor_set(v_reuseFailAlloc_3131_, 1, v_k_3121_);
lean_ctor_set(v_reuseFailAlloc_3131_, 2, v_v_3122_);
lean_ctor_set(v_reuseFailAlloc_3131_, 3, v_tree_3046_);
lean_ctor_set(v_reuseFailAlloc_3131_, 4, v_l_3038_);
v___x_3127_ = v_reuseFailAlloc_3131_;
goto v_reusejp_3126_;
}
v_reusejp_3126_:
{
lean_object* v___x_3129_; 
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 4, v_r_3039_);
lean_ctor_set(v___x_3043_, 3, v___x_3127_);
lean_ctor_set(v___x_3043_, 2, v_v_3037_);
lean_ctor_set(v___x_3043_, 1, v_k_3036_);
lean_ctor_set(v___x_3043_, 0, v___x_3124_);
v___x_3129_ = v___x_3043_;
goto v_reusejp_3128_;
}
else
{
lean_object* v_reuseFailAlloc_3130_; 
v_reuseFailAlloc_3130_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3130_, 0, v___x_3124_);
lean_ctor_set(v_reuseFailAlloc_3130_, 1, v_k_3036_);
lean_ctor_set(v_reuseFailAlloc_3130_, 2, v_v_3037_);
lean_ctor_set(v_reuseFailAlloc_3130_, 3, v___x_3127_);
lean_ctor_set(v_reuseFailAlloc_3130_, 4, v_r_3039_);
v___x_3129_ = v_reuseFailAlloc_3130_;
goto v_reusejp_3128_;
}
v_reusejp_3128_:
{
return v___x_3129_;
}
}
}
else
{
lean_object* v_k_3132_; lean_object* v_v_3133_; lean_object* v_k_3134_; lean_object* v_v_3135_; lean_object* v___x_3137_; uint8_t v_isShared_3138_; uint8_t v_isSharedCheck_3149_; 
lean_dec(v_size_3035_);
v_k_3132_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_k_3132_);
v_v_3133_ = lean_ctor_get(v___x_3045_, 1);
lean_inc(v_v_3133_);
lean_dec_ref(v___x_3045_);
v_k_3134_ = lean_ctor_get(v_l_3038_, 1);
v_v_3135_ = lean_ctor_get(v_l_3038_, 2);
v_isSharedCheck_3149_ = !lean_is_exclusive(v_l_3038_);
if (v_isSharedCheck_3149_ == 0)
{
lean_object* v_unused_3150_; lean_object* v_unused_3151_; lean_object* v_unused_3152_; 
v_unused_3150_ = lean_ctor_get(v_l_3038_, 4);
lean_dec(v_unused_3150_);
v_unused_3151_ = lean_ctor_get(v_l_3038_, 3);
lean_dec(v_unused_3151_);
v_unused_3152_ = lean_ctor_get(v_l_3038_, 0);
lean_dec(v_unused_3152_);
v___x_3137_ = v_l_3038_;
v_isShared_3138_ = v_isSharedCheck_3149_;
goto v_resetjp_3136_;
}
else
{
lean_inc(v_v_3135_);
lean_inc(v_k_3134_);
lean_dec(v_l_3038_);
v___x_3137_ = lean_box(0);
v_isShared_3138_ = v_isSharedCheck_3149_;
goto v_resetjp_3136_;
}
v_resetjp_3136_:
{
lean_object* v___x_3139_; lean_object* v___x_3141_; 
v___x_3139_ = lean_unsigned_to_nat(3u);
if (v_isShared_3138_ == 0)
{
lean_ctor_set(v___x_3137_, 4, v_r_3039_);
lean_ctor_set(v___x_3137_, 3, v_r_3039_);
lean_ctor_set(v___x_3137_, 2, v_v_3133_);
lean_ctor_set(v___x_3137_, 1, v_k_3132_);
lean_ctor_set(v___x_3137_, 0, v___x_3040_);
v___x_3141_ = v___x_3137_;
goto v_reusejp_3140_;
}
else
{
lean_object* v_reuseFailAlloc_3148_; 
v_reuseFailAlloc_3148_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3148_, 0, v___x_3040_);
lean_ctor_set(v_reuseFailAlloc_3148_, 1, v_k_3132_);
lean_ctor_set(v_reuseFailAlloc_3148_, 2, v_v_3133_);
lean_ctor_set(v_reuseFailAlloc_3148_, 3, v_r_3039_);
lean_ctor_set(v_reuseFailAlloc_3148_, 4, v_r_3039_);
v___x_3141_ = v_reuseFailAlloc_3148_;
goto v_reusejp_3140_;
}
v_reusejp_3140_:
{
lean_object* v___x_3143_; 
if (v_isShared_3120_ == 0)
{
lean_ctor_set(v___x_3119_, 3, v_r_3039_);
lean_ctor_set(v___x_3119_, 0, v___x_3040_);
v___x_3143_ = v___x_3119_;
goto v_reusejp_3142_;
}
else
{
lean_object* v_reuseFailAlloc_3147_; 
v_reuseFailAlloc_3147_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3147_, 0, v___x_3040_);
lean_ctor_set(v_reuseFailAlloc_3147_, 1, v_k_3036_);
lean_ctor_set(v_reuseFailAlloc_3147_, 2, v_v_3037_);
lean_ctor_set(v_reuseFailAlloc_3147_, 3, v_r_3039_);
lean_ctor_set(v_reuseFailAlloc_3147_, 4, v_r_3039_);
v___x_3143_ = v_reuseFailAlloc_3147_;
goto v_reusejp_3142_;
}
v_reusejp_3142_:
{
lean_object* v___x_3145_; 
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 4, v___x_3143_);
lean_ctor_set(v___x_3043_, 3, v___x_3141_);
lean_ctor_set(v___x_3043_, 2, v_v_3135_);
lean_ctor_set(v___x_3043_, 1, v_k_3134_);
lean_ctor_set(v___x_3043_, 0, v___x_3139_);
v___x_3145_ = v___x_3043_;
goto v_reusejp_3144_;
}
else
{
lean_object* v_reuseFailAlloc_3146_; 
v_reuseFailAlloc_3146_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3146_, 0, v___x_3139_);
lean_ctor_set(v_reuseFailAlloc_3146_, 1, v_k_3134_);
lean_ctor_set(v_reuseFailAlloc_3146_, 2, v_v_3135_);
lean_ctor_set(v_reuseFailAlloc_3146_, 3, v___x_3141_);
lean_ctor_set(v_reuseFailAlloc_3146_, 4, v___x_3143_);
v___x_3145_ = v_reuseFailAlloc_3146_;
goto v_reusejp_3144_;
}
v_reusejp_3144_:
{
return v___x_3145_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_3039_) == 0)
{
lean_object* v_k_3153_; lean_object* v_v_3154_; lean_object* v___x_3155_; lean_object* v___x_3157_; 
lean_dec(v_size_3035_);
v_k_3153_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_k_3153_);
v_v_3154_ = lean_ctor_get(v___x_3045_, 1);
lean_inc(v_v_3154_);
lean_dec_ref(v___x_3045_);
v___x_3155_ = lean_unsigned_to_nat(3u);
if (v_isShared_3120_ == 0)
{
lean_ctor_set(v___x_3119_, 4, v_l_3038_);
lean_ctor_set(v___x_3119_, 2, v_v_3154_);
lean_ctor_set(v___x_3119_, 1, v_k_3153_);
lean_ctor_set(v___x_3119_, 0, v___x_3040_);
v___x_3157_ = v___x_3119_;
goto v_reusejp_3156_;
}
else
{
lean_object* v_reuseFailAlloc_3161_; 
v_reuseFailAlloc_3161_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3161_, 0, v___x_3040_);
lean_ctor_set(v_reuseFailAlloc_3161_, 1, v_k_3153_);
lean_ctor_set(v_reuseFailAlloc_3161_, 2, v_v_3154_);
lean_ctor_set(v_reuseFailAlloc_3161_, 3, v_l_3038_);
lean_ctor_set(v_reuseFailAlloc_3161_, 4, v_l_3038_);
v___x_3157_ = v_reuseFailAlloc_3161_;
goto v_reusejp_3156_;
}
v_reusejp_3156_:
{
lean_object* v___x_3159_; 
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 4, v_r_3039_);
lean_ctor_set(v___x_3043_, 3, v___x_3157_);
lean_ctor_set(v___x_3043_, 2, v_v_3037_);
lean_ctor_set(v___x_3043_, 1, v_k_3036_);
lean_ctor_set(v___x_3043_, 0, v___x_3155_);
v___x_3159_ = v___x_3043_;
goto v_reusejp_3158_;
}
else
{
lean_object* v_reuseFailAlloc_3160_; 
v_reuseFailAlloc_3160_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3160_, 0, v___x_3155_);
lean_ctor_set(v_reuseFailAlloc_3160_, 1, v_k_3036_);
lean_ctor_set(v_reuseFailAlloc_3160_, 2, v_v_3037_);
lean_ctor_set(v_reuseFailAlloc_3160_, 3, v___x_3157_);
lean_ctor_set(v_reuseFailAlloc_3160_, 4, v_r_3039_);
v___x_3159_ = v_reuseFailAlloc_3160_;
goto v_reusejp_3158_;
}
v_reusejp_3158_:
{
return v___x_3159_;
}
}
}
else
{
lean_object* v_k_3162_; lean_object* v_v_3163_; lean_object* v___x_3165_; 
v_k_3162_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_k_3162_);
v_v_3163_ = lean_ctor_get(v___x_3045_, 1);
lean_inc(v_v_3163_);
lean_dec_ref(v___x_3045_);
if (v_isShared_3120_ == 0)
{
lean_ctor_set(v___x_3119_, 3, v_r_3039_);
v___x_3165_ = v___x_3119_;
goto v_reusejp_3164_;
}
else
{
lean_object* v_reuseFailAlloc_3170_; 
v_reuseFailAlloc_3170_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3170_, 0, v_size_3035_);
lean_ctor_set(v_reuseFailAlloc_3170_, 1, v_k_3036_);
lean_ctor_set(v_reuseFailAlloc_3170_, 2, v_v_3037_);
lean_ctor_set(v_reuseFailAlloc_3170_, 3, v_r_3039_);
lean_ctor_set(v_reuseFailAlloc_3170_, 4, v_r_3039_);
v___x_3165_ = v_reuseFailAlloc_3170_;
goto v_reusejp_3164_;
}
v_reusejp_3164_:
{
lean_object* v___x_3166_; lean_object* v___x_3168_; 
v___x_3166_ = lean_unsigned_to_nat(2u);
if (v_isShared_3044_ == 0)
{
lean_ctor_set(v___x_3043_, 4, v___x_3165_);
lean_ctor_set(v___x_3043_, 3, v_r_3039_);
lean_ctor_set(v___x_3043_, 2, v_v_3163_);
lean_ctor_set(v___x_3043_, 1, v_k_3162_);
lean_ctor_set(v___x_3043_, 0, v___x_3166_);
v___x_3168_ = v___x_3043_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v___x_3166_);
lean_ctor_set(v_reuseFailAlloc_3169_, 1, v_k_3162_);
lean_ctor_set(v_reuseFailAlloc_3169_, 2, v_v_3163_);
lean_ctor_set(v_reuseFailAlloc_3169_, 3, v_r_3039_);
lean_ctor_set(v_reuseFailAlloc_3169_, 4, v___x_3165_);
v___x_3168_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
return v___x_3168_;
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
lean_object* v___x_3184_; uint8_t v_isShared_3185_; uint8_t v_isSharedCheck_3335_; 
lean_inc(v_r_3039_);
lean_inc(v_v_3037_);
lean_inc(v_k_3036_);
v_isSharedCheck_3335_ = !lean_is_exclusive(v_r_2851_);
if (v_isSharedCheck_3335_ == 0)
{
lean_object* v_unused_3336_; lean_object* v_unused_3337_; lean_object* v_unused_3338_; lean_object* v_unused_3339_; lean_object* v_unused_3340_; 
v_unused_3336_ = lean_ctor_get(v_r_2851_, 4);
lean_dec(v_unused_3336_);
v_unused_3337_ = lean_ctor_get(v_r_2851_, 3);
lean_dec(v_unused_3337_);
v_unused_3338_ = lean_ctor_get(v_r_2851_, 2);
lean_dec(v_unused_3338_);
v_unused_3339_ = lean_ctor_get(v_r_2851_, 1);
lean_dec(v_unused_3339_);
v_unused_3340_ = lean_ctor_get(v_r_2851_, 0);
lean_dec(v_unused_3340_);
v___x_3184_ = v_r_2851_;
v_isShared_3185_ = v_isSharedCheck_3335_;
goto v_resetjp_3183_;
}
else
{
lean_dec(v_r_2851_);
v___x_3184_ = lean_box(0);
v_isShared_3185_ = v_isSharedCheck_3335_;
goto v_resetjp_3183_;
}
v_resetjp_3183_:
{
lean_object* v___x_3186_; lean_object* v_tree_3187_; 
v___x_3186_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_3036_, v_v_3037_, v_l_3038_, v_r_3039_);
v_tree_3187_ = lean_ctor_get(v___x_3186_, 2);
lean_inc(v_tree_3187_);
if (lean_obj_tag(v_tree_3187_) == 0)
{
lean_object* v_k_3188_; lean_object* v_v_3189_; lean_object* v_size_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; uint8_t v___x_3193_; 
v_k_3188_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_k_3188_);
v_v_3189_ = lean_ctor_get(v___x_3186_, 1);
lean_inc(v_v_3189_);
lean_dec_ref(v___x_3186_);
v_size_3190_ = lean_ctor_get(v_tree_3187_, 0);
v___x_3191_ = lean_unsigned_to_nat(3u);
v___x_3192_ = lean_nat_mul(v___x_3191_, v_size_3190_);
v___x_3193_ = lean_nat_dec_lt(v___x_3192_, v_size_3030_);
lean_dec(v___x_3192_);
if (v___x_3193_ == 0)
{
lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3197_; 
lean_dec(v_r_3034_);
v___x_3194_ = lean_nat_add(v___x_3040_, v_size_3030_);
v___x_3195_ = lean_nat_add(v___x_3194_, v_size_3190_);
lean_dec(v___x_3194_);
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 4, v_tree_3187_);
lean_ctor_set(v___x_3184_, 3, v_l_2850_);
lean_ctor_set(v___x_3184_, 2, v_v_3189_);
lean_ctor_set(v___x_3184_, 1, v_k_3188_);
lean_ctor_set(v___x_3184_, 0, v___x_3195_);
v___x_3197_ = v___x_3184_;
goto v_reusejp_3196_;
}
else
{
lean_object* v_reuseFailAlloc_3198_; 
v_reuseFailAlloc_3198_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3198_, 0, v___x_3195_);
lean_ctor_set(v_reuseFailAlloc_3198_, 1, v_k_3188_);
lean_ctor_set(v_reuseFailAlloc_3198_, 2, v_v_3189_);
lean_ctor_set(v_reuseFailAlloc_3198_, 3, v_l_2850_);
lean_ctor_set(v_reuseFailAlloc_3198_, 4, v_tree_3187_);
v___x_3197_ = v_reuseFailAlloc_3198_;
goto v_reusejp_3196_;
}
v_reusejp_3196_:
{
return v___x_3197_;
}
}
else
{
lean_object* v___x_3200_; uint8_t v_isShared_3201_; uint8_t v_isSharedCheck_3264_; 
lean_inc(v_l_3033_);
lean_inc(v_v_3032_);
lean_inc(v_k_3031_);
lean_inc(v_size_3030_);
v_isSharedCheck_3264_ = !lean_is_exclusive(v_l_2850_);
if (v_isSharedCheck_3264_ == 0)
{
lean_object* v_unused_3265_; lean_object* v_unused_3266_; lean_object* v_unused_3267_; lean_object* v_unused_3268_; lean_object* v_unused_3269_; 
v_unused_3265_ = lean_ctor_get(v_l_2850_, 4);
lean_dec(v_unused_3265_);
v_unused_3266_ = lean_ctor_get(v_l_2850_, 3);
lean_dec(v_unused_3266_);
v_unused_3267_ = lean_ctor_get(v_l_2850_, 2);
lean_dec(v_unused_3267_);
v_unused_3268_ = lean_ctor_get(v_l_2850_, 1);
lean_dec(v_unused_3268_);
v_unused_3269_ = lean_ctor_get(v_l_2850_, 0);
lean_dec(v_unused_3269_);
v___x_3200_ = v_l_2850_;
v_isShared_3201_ = v_isSharedCheck_3264_;
goto v_resetjp_3199_;
}
else
{
lean_dec(v_l_2850_);
v___x_3200_ = lean_box(0);
v_isShared_3201_ = v_isSharedCheck_3264_;
goto v_resetjp_3199_;
}
v_resetjp_3199_:
{
lean_object* v_size_3202_; lean_object* v_size_3203_; lean_object* v_k_3204_; lean_object* v_v_3205_; lean_object* v_l_3206_; lean_object* v_r_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; uint8_t v___x_3210_; 
v_size_3202_ = lean_ctor_get(v_l_3033_, 0);
v_size_3203_ = lean_ctor_get(v_r_3034_, 0);
v_k_3204_ = lean_ctor_get(v_r_3034_, 1);
v_v_3205_ = lean_ctor_get(v_r_3034_, 2);
v_l_3206_ = lean_ctor_get(v_r_3034_, 3);
v_r_3207_ = lean_ctor_get(v_r_3034_, 4);
v___x_3208_ = lean_unsigned_to_nat(2u);
v___x_3209_ = lean_nat_mul(v___x_3208_, v_size_3202_);
v___x_3210_ = lean_nat_dec_lt(v_size_3203_, v___x_3209_);
lean_dec(v___x_3209_);
if (v___x_3210_ == 0)
{
lean_object* v___x_3212_; uint8_t v_isShared_3213_; uint8_t v_isSharedCheck_3248_; 
lean_inc(v_r_3207_);
lean_inc(v_l_3206_);
lean_inc(v_v_3205_);
lean_inc(v_k_3204_);
lean_del_object(v___x_3200_);
v_isSharedCheck_3248_ = !lean_is_exclusive(v_r_3034_);
if (v_isSharedCheck_3248_ == 0)
{
lean_object* v_unused_3249_; lean_object* v_unused_3250_; lean_object* v_unused_3251_; lean_object* v_unused_3252_; lean_object* v_unused_3253_; 
v_unused_3249_ = lean_ctor_get(v_r_3034_, 4);
lean_dec(v_unused_3249_);
v_unused_3250_ = lean_ctor_get(v_r_3034_, 3);
lean_dec(v_unused_3250_);
v_unused_3251_ = lean_ctor_get(v_r_3034_, 2);
lean_dec(v_unused_3251_);
v_unused_3252_ = lean_ctor_get(v_r_3034_, 1);
lean_dec(v_unused_3252_);
v_unused_3253_ = lean_ctor_get(v_r_3034_, 0);
lean_dec(v_unused_3253_);
v___x_3212_ = v_r_3034_;
v_isShared_3213_ = v_isSharedCheck_3248_;
goto v_resetjp_3211_;
}
else
{
lean_dec(v_r_3034_);
v___x_3212_ = lean_box(0);
v_isShared_3213_ = v_isSharedCheck_3248_;
goto v_resetjp_3211_;
}
v_resetjp_3211_:
{
lean_object* v___x_3214_; lean_object* v___x_3215_; lean_object* v___y_3217_; lean_object* v___y_3218_; lean_object* v___y_3219_; lean_object* v___x_3236_; lean_object* v___y_3238_; 
v___x_3214_ = lean_nat_add(v___x_3040_, v_size_3030_);
lean_dec(v_size_3030_);
v___x_3215_ = lean_nat_add(v___x_3214_, v_size_3190_);
lean_dec(v___x_3214_);
v___x_3236_ = lean_nat_add(v___x_3040_, v_size_3202_);
if (lean_obj_tag(v_l_3206_) == 0)
{
lean_object* v_size_3246_; 
v_size_3246_ = lean_ctor_get(v_l_3206_, 0);
lean_inc(v_size_3246_);
v___y_3238_ = v_size_3246_;
goto v___jp_3237_;
}
else
{
lean_object* v___x_3247_; 
v___x_3247_ = lean_unsigned_to_nat(0u);
v___y_3238_ = v___x_3247_;
goto v___jp_3237_;
}
v___jp_3216_:
{
lean_object* v___x_3220_; lean_object* v___x_3222_; 
v___x_3220_ = lean_nat_add(v___y_3217_, v___y_3219_);
lean_dec(v___y_3219_);
lean_dec(v___y_3217_);
lean_inc_ref(v_tree_3187_);
if (v_isShared_3213_ == 0)
{
lean_ctor_set(v___x_3212_, 4, v_tree_3187_);
lean_ctor_set(v___x_3212_, 3, v_r_3207_);
lean_ctor_set(v___x_3212_, 2, v_v_3189_);
lean_ctor_set(v___x_3212_, 1, v_k_3188_);
lean_ctor_set(v___x_3212_, 0, v___x_3220_);
v___x_3222_ = v___x_3212_;
goto v_reusejp_3221_;
}
else
{
lean_object* v_reuseFailAlloc_3235_; 
v_reuseFailAlloc_3235_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3235_, 0, v___x_3220_);
lean_ctor_set(v_reuseFailAlloc_3235_, 1, v_k_3188_);
lean_ctor_set(v_reuseFailAlloc_3235_, 2, v_v_3189_);
lean_ctor_set(v_reuseFailAlloc_3235_, 3, v_r_3207_);
lean_ctor_set(v_reuseFailAlloc_3235_, 4, v_tree_3187_);
v___x_3222_ = v_reuseFailAlloc_3235_;
goto v_reusejp_3221_;
}
v_reusejp_3221_:
{
lean_object* v___x_3224_; uint8_t v_isShared_3225_; uint8_t v_isSharedCheck_3229_; 
v_isSharedCheck_3229_ = !lean_is_exclusive(v_tree_3187_);
if (v_isSharedCheck_3229_ == 0)
{
lean_object* v_unused_3230_; lean_object* v_unused_3231_; lean_object* v_unused_3232_; lean_object* v_unused_3233_; lean_object* v_unused_3234_; 
v_unused_3230_ = lean_ctor_get(v_tree_3187_, 4);
lean_dec(v_unused_3230_);
v_unused_3231_ = lean_ctor_get(v_tree_3187_, 3);
lean_dec(v_unused_3231_);
v_unused_3232_ = lean_ctor_get(v_tree_3187_, 2);
lean_dec(v_unused_3232_);
v_unused_3233_ = lean_ctor_get(v_tree_3187_, 1);
lean_dec(v_unused_3233_);
v_unused_3234_ = lean_ctor_get(v_tree_3187_, 0);
lean_dec(v_unused_3234_);
v___x_3224_ = v_tree_3187_;
v_isShared_3225_ = v_isSharedCheck_3229_;
goto v_resetjp_3223_;
}
else
{
lean_dec(v_tree_3187_);
v___x_3224_ = lean_box(0);
v_isShared_3225_ = v_isSharedCheck_3229_;
goto v_resetjp_3223_;
}
v_resetjp_3223_:
{
lean_object* v___x_3227_; 
if (v_isShared_3225_ == 0)
{
lean_ctor_set(v___x_3224_, 4, v___x_3222_);
lean_ctor_set(v___x_3224_, 3, v___y_3218_);
lean_ctor_set(v___x_3224_, 2, v_v_3205_);
lean_ctor_set(v___x_3224_, 1, v_k_3204_);
lean_ctor_set(v___x_3224_, 0, v___x_3215_);
v___x_3227_ = v___x_3224_;
goto v_reusejp_3226_;
}
else
{
lean_object* v_reuseFailAlloc_3228_; 
v_reuseFailAlloc_3228_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3228_, 0, v___x_3215_);
lean_ctor_set(v_reuseFailAlloc_3228_, 1, v_k_3204_);
lean_ctor_set(v_reuseFailAlloc_3228_, 2, v_v_3205_);
lean_ctor_set(v_reuseFailAlloc_3228_, 3, v___y_3218_);
lean_ctor_set(v_reuseFailAlloc_3228_, 4, v___x_3222_);
v___x_3227_ = v_reuseFailAlloc_3228_;
goto v_reusejp_3226_;
}
v_reusejp_3226_:
{
return v___x_3227_;
}
}
}
}
v___jp_3237_:
{
lean_object* v___x_3239_; lean_object* v___x_3241_; 
v___x_3239_ = lean_nat_add(v___x_3236_, v___y_3238_);
lean_dec(v___y_3238_);
lean_dec(v___x_3236_);
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 4, v_l_3206_);
lean_ctor_set(v___x_3184_, 3, v_l_3033_);
lean_ctor_set(v___x_3184_, 2, v_v_3032_);
lean_ctor_set(v___x_3184_, 1, v_k_3031_);
lean_ctor_set(v___x_3184_, 0, v___x_3239_);
v___x_3241_ = v___x_3184_;
goto v_reusejp_3240_;
}
else
{
lean_object* v_reuseFailAlloc_3245_; 
v_reuseFailAlloc_3245_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3245_, 0, v___x_3239_);
lean_ctor_set(v_reuseFailAlloc_3245_, 1, v_k_3031_);
lean_ctor_set(v_reuseFailAlloc_3245_, 2, v_v_3032_);
lean_ctor_set(v_reuseFailAlloc_3245_, 3, v_l_3033_);
lean_ctor_set(v_reuseFailAlloc_3245_, 4, v_l_3206_);
v___x_3241_ = v_reuseFailAlloc_3245_;
goto v_reusejp_3240_;
}
v_reusejp_3240_:
{
lean_object* v___x_3242_; 
v___x_3242_ = lean_nat_add(v___x_3040_, v_size_3190_);
if (lean_obj_tag(v_r_3207_) == 0)
{
lean_object* v_size_3243_; 
v_size_3243_ = lean_ctor_get(v_r_3207_, 0);
lean_inc(v_size_3243_);
v___y_3217_ = v___x_3242_;
v___y_3218_ = v___x_3241_;
v___y_3219_ = v_size_3243_;
goto v___jp_3216_;
}
else
{
lean_object* v___x_3244_; 
v___x_3244_ = lean_unsigned_to_nat(0u);
v___y_3217_ = v___x_3242_;
v___y_3218_ = v___x_3241_;
v___y_3219_ = v___x_3244_;
goto v___jp_3216_;
}
}
}
}
}
else
{
lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; lean_object* v___x_3257_; lean_object* v___x_3259_; 
v___x_3254_ = lean_nat_add(v___x_3040_, v_size_3030_);
lean_dec(v_size_3030_);
v___x_3255_ = lean_nat_add(v___x_3254_, v_size_3190_);
lean_dec(v___x_3254_);
v___x_3256_ = lean_nat_add(v___x_3040_, v_size_3190_);
v___x_3257_ = lean_nat_add(v___x_3256_, v_size_3203_);
lean_dec(v___x_3256_);
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 4, v_tree_3187_);
lean_ctor_set(v___x_3184_, 3, v_r_3034_);
lean_ctor_set(v___x_3184_, 2, v_v_3189_);
lean_ctor_set(v___x_3184_, 1, v_k_3188_);
lean_ctor_set(v___x_3184_, 0, v___x_3257_);
v___x_3259_ = v___x_3184_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3263_; 
v_reuseFailAlloc_3263_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3263_, 0, v___x_3257_);
lean_ctor_set(v_reuseFailAlloc_3263_, 1, v_k_3188_);
lean_ctor_set(v_reuseFailAlloc_3263_, 2, v_v_3189_);
lean_ctor_set(v_reuseFailAlloc_3263_, 3, v_r_3034_);
lean_ctor_set(v_reuseFailAlloc_3263_, 4, v_tree_3187_);
v___x_3259_ = v_reuseFailAlloc_3263_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
lean_object* v___x_3261_; 
if (v_isShared_3201_ == 0)
{
lean_ctor_set(v___x_3200_, 4, v___x_3259_);
lean_ctor_set(v___x_3200_, 0, v___x_3255_);
v___x_3261_ = v___x_3200_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v___x_3255_);
lean_ctor_set(v_reuseFailAlloc_3262_, 1, v_k_3031_);
lean_ctor_set(v_reuseFailAlloc_3262_, 2, v_v_3032_);
lean_ctor_set(v_reuseFailAlloc_3262_, 3, v_l_3033_);
lean_ctor_set(v_reuseFailAlloc_3262_, 4, v___x_3259_);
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
else
{
if (lean_obj_tag(v_l_3033_) == 0)
{
lean_object* v___x_3271_; uint8_t v_isShared_3272_; uint8_t v_isSharedCheck_3293_; 
lean_inc_ref(v_l_3033_);
lean_inc(v_v_3032_);
lean_inc(v_k_3031_);
lean_inc(v_size_3030_);
v_isSharedCheck_3293_ = !lean_is_exclusive(v_l_2850_);
if (v_isSharedCheck_3293_ == 0)
{
lean_object* v_unused_3294_; lean_object* v_unused_3295_; lean_object* v_unused_3296_; lean_object* v_unused_3297_; lean_object* v_unused_3298_; 
v_unused_3294_ = lean_ctor_get(v_l_2850_, 4);
lean_dec(v_unused_3294_);
v_unused_3295_ = lean_ctor_get(v_l_2850_, 3);
lean_dec(v_unused_3295_);
v_unused_3296_ = lean_ctor_get(v_l_2850_, 2);
lean_dec(v_unused_3296_);
v_unused_3297_ = lean_ctor_get(v_l_2850_, 1);
lean_dec(v_unused_3297_);
v_unused_3298_ = lean_ctor_get(v_l_2850_, 0);
lean_dec(v_unused_3298_);
v___x_3271_ = v_l_2850_;
v_isShared_3272_ = v_isSharedCheck_3293_;
goto v_resetjp_3270_;
}
else
{
lean_dec(v_l_2850_);
v___x_3271_ = lean_box(0);
v_isShared_3272_ = v_isSharedCheck_3293_;
goto v_resetjp_3270_;
}
v_resetjp_3270_:
{
if (lean_obj_tag(v_r_3034_) == 0)
{
lean_object* v_k_3273_; lean_object* v_v_3274_; lean_object* v_size_3275_; lean_object* v___x_3276_; lean_object* v___x_3277_; lean_object* v___x_3279_; 
v_k_3273_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_k_3273_);
v_v_3274_ = lean_ctor_get(v___x_3186_, 1);
lean_inc(v_v_3274_);
lean_dec_ref(v___x_3186_);
v_size_3275_ = lean_ctor_get(v_r_3034_, 0);
v___x_3276_ = lean_nat_add(v___x_3040_, v_size_3030_);
lean_dec(v_size_3030_);
v___x_3277_ = lean_nat_add(v___x_3040_, v_size_3275_);
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 4, v_tree_3187_);
lean_ctor_set(v___x_3184_, 3, v_r_3034_);
lean_ctor_set(v___x_3184_, 2, v_v_3274_);
lean_ctor_set(v___x_3184_, 1, v_k_3273_);
lean_ctor_set(v___x_3184_, 0, v___x_3277_);
v___x_3279_ = v___x_3184_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3283_; 
v_reuseFailAlloc_3283_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3283_, 0, v___x_3277_);
lean_ctor_set(v_reuseFailAlloc_3283_, 1, v_k_3273_);
lean_ctor_set(v_reuseFailAlloc_3283_, 2, v_v_3274_);
lean_ctor_set(v_reuseFailAlloc_3283_, 3, v_r_3034_);
lean_ctor_set(v_reuseFailAlloc_3283_, 4, v_tree_3187_);
v___x_3279_ = v_reuseFailAlloc_3283_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
lean_object* v___x_3281_; 
if (v_isShared_3272_ == 0)
{
lean_ctor_set(v___x_3271_, 4, v___x_3279_);
lean_ctor_set(v___x_3271_, 0, v___x_3276_);
v___x_3281_ = v___x_3271_;
goto v_reusejp_3280_;
}
else
{
lean_object* v_reuseFailAlloc_3282_; 
v_reuseFailAlloc_3282_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3282_, 0, v___x_3276_);
lean_ctor_set(v_reuseFailAlloc_3282_, 1, v_k_3031_);
lean_ctor_set(v_reuseFailAlloc_3282_, 2, v_v_3032_);
lean_ctor_set(v_reuseFailAlloc_3282_, 3, v_l_3033_);
lean_ctor_set(v_reuseFailAlloc_3282_, 4, v___x_3279_);
v___x_3281_ = v_reuseFailAlloc_3282_;
goto v_reusejp_3280_;
}
v_reusejp_3280_:
{
return v___x_3281_;
}
}
}
else
{
lean_object* v_k_3284_; lean_object* v_v_3285_; lean_object* v___x_3286_; lean_object* v___x_3288_; 
lean_dec(v_size_3030_);
v_k_3284_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_k_3284_);
v_v_3285_ = lean_ctor_get(v___x_3186_, 1);
lean_inc(v_v_3285_);
lean_dec_ref(v___x_3186_);
v___x_3286_ = lean_unsigned_to_nat(3u);
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 4, v_r_3034_);
lean_ctor_set(v___x_3184_, 3, v_r_3034_);
lean_ctor_set(v___x_3184_, 2, v_v_3285_);
lean_ctor_set(v___x_3184_, 1, v_k_3284_);
lean_ctor_set(v___x_3184_, 0, v___x_3040_);
v___x_3288_ = v___x_3184_;
goto v_reusejp_3287_;
}
else
{
lean_object* v_reuseFailAlloc_3292_; 
v_reuseFailAlloc_3292_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3292_, 0, v___x_3040_);
lean_ctor_set(v_reuseFailAlloc_3292_, 1, v_k_3284_);
lean_ctor_set(v_reuseFailAlloc_3292_, 2, v_v_3285_);
lean_ctor_set(v_reuseFailAlloc_3292_, 3, v_r_3034_);
lean_ctor_set(v_reuseFailAlloc_3292_, 4, v_r_3034_);
v___x_3288_ = v_reuseFailAlloc_3292_;
goto v_reusejp_3287_;
}
v_reusejp_3287_:
{
lean_object* v___x_3290_; 
if (v_isShared_3272_ == 0)
{
lean_ctor_set(v___x_3271_, 4, v___x_3288_);
lean_ctor_set(v___x_3271_, 0, v___x_3286_);
v___x_3290_ = v___x_3271_;
goto v_reusejp_3289_;
}
else
{
lean_object* v_reuseFailAlloc_3291_; 
v_reuseFailAlloc_3291_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3291_, 0, v___x_3286_);
lean_ctor_set(v_reuseFailAlloc_3291_, 1, v_k_3031_);
lean_ctor_set(v_reuseFailAlloc_3291_, 2, v_v_3032_);
lean_ctor_set(v_reuseFailAlloc_3291_, 3, v_l_3033_);
lean_ctor_set(v_reuseFailAlloc_3291_, 4, v___x_3288_);
v___x_3290_ = v_reuseFailAlloc_3291_;
goto v_reusejp_3289_;
}
v_reusejp_3289_:
{
return v___x_3290_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_3034_) == 0)
{
lean_object* v___x_3300_; uint8_t v_isShared_3301_; uint8_t v_isSharedCheck_3323_; 
lean_inc(v_l_3033_);
lean_inc(v_v_3032_);
lean_inc(v_k_3031_);
v_isSharedCheck_3323_ = !lean_is_exclusive(v_l_2850_);
if (v_isSharedCheck_3323_ == 0)
{
lean_object* v_unused_3324_; lean_object* v_unused_3325_; lean_object* v_unused_3326_; lean_object* v_unused_3327_; lean_object* v_unused_3328_; 
v_unused_3324_ = lean_ctor_get(v_l_2850_, 4);
lean_dec(v_unused_3324_);
v_unused_3325_ = lean_ctor_get(v_l_2850_, 3);
lean_dec(v_unused_3325_);
v_unused_3326_ = lean_ctor_get(v_l_2850_, 2);
lean_dec(v_unused_3326_);
v_unused_3327_ = lean_ctor_get(v_l_2850_, 1);
lean_dec(v_unused_3327_);
v_unused_3328_ = lean_ctor_get(v_l_2850_, 0);
lean_dec(v_unused_3328_);
v___x_3300_ = v_l_2850_;
v_isShared_3301_ = v_isSharedCheck_3323_;
goto v_resetjp_3299_;
}
else
{
lean_dec(v_l_2850_);
v___x_3300_ = lean_box(0);
v_isShared_3301_ = v_isSharedCheck_3323_;
goto v_resetjp_3299_;
}
v_resetjp_3299_:
{
lean_object* v_k_3302_; lean_object* v_v_3303_; lean_object* v_k_3304_; lean_object* v_v_3305_; lean_object* v___x_3307_; uint8_t v_isShared_3308_; uint8_t v_isSharedCheck_3319_; 
v_k_3302_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_k_3302_);
v_v_3303_ = lean_ctor_get(v___x_3186_, 1);
lean_inc(v_v_3303_);
lean_dec_ref(v___x_3186_);
v_k_3304_ = lean_ctor_get(v_r_3034_, 1);
v_v_3305_ = lean_ctor_get(v_r_3034_, 2);
v_isSharedCheck_3319_ = !lean_is_exclusive(v_r_3034_);
if (v_isSharedCheck_3319_ == 0)
{
lean_object* v_unused_3320_; lean_object* v_unused_3321_; lean_object* v_unused_3322_; 
v_unused_3320_ = lean_ctor_get(v_r_3034_, 4);
lean_dec(v_unused_3320_);
v_unused_3321_ = lean_ctor_get(v_r_3034_, 3);
lean_dec(v_unused_3321_);
v_unused_3322_ = lean_ctor_get(v_r_3034_, 0);
lean_dec(v_unused_3322_);
v___x_3307_ = v_r_3034_;
v_isShared_3308_ = v_isSharedCheck_3319_;
goto v_resetjp_3306_;
}
else
{
lean_inc(v_v_3305_);
lean_inc(v_k_3304_);
lean_dec(v_r_3034_);
v___x_3307_ = lean_box(0);
v_isShared_3308_ = v_isSharedCheck_3319_;
goto v_resetjp_3306_;
}
v_resetjp_3306_:
{
lean_object* v___x_3309_; lean_object* v___x_3311_; 
v___x_3309_ = lean_unsigned_to_nat(3u);
if (v_isShared_3308_ == 0)
{
lean_ctor_set(v___x_3307_, 4, v_l_3033_);
lean_ctor_set(v___x_3307_, 3, v_l_3033_);
lean_ctor_set(v___x_3307_, 2, v_v_3032_);
lean_ctor_set(v___x_3307_, 1, v_k_3031_);
lean_ctor_set(v___x_3307_, 0, v___x_3040_);
v___x_3311_ = v___x_3307_;
goto v_reusejp_3310_;
}
else
{
lean_object* v_reuseFailAlloc_3318_; 
v_reuseFailAlloc_3318_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3318_, 0, v___x_3040_);
lean_ctor_set(v_reuseFailAlloc_3318_, 1, v_k_3031_);
lean_ctor_set(v_reuseFailAlloc_3318_, 2, v_v_3032_);
lean_ctor_set(v_reuseFailAlloc_3318_, 3, v_l_3033_);
lean_ctor_set(v_reuseFailAlloc_3318_, 4, v_l_3033_);
v___x_3311_ = v_reuseFailAlloc_3318_;
goto v_reusejp_3310_;
}
v_reusejp_3310_:
{
lean_object* v___x_3313_; 
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 4, v_l_3033_);
lean_ctor_set(v___x_3184_, 3, v_l_3033_);
lean_ctor_set(v___x_3184_, 2, v_v_3303_);
lean_ctor_set(v___x_3184_, 1, v_k_3302_);
lean_ctor_set(v___x_3184_, 0, v___x_3040_);
v___x_3313_ = v___x_3184_;
goto v_reusejp_3312_;
}
else
{
lean_object* v_reuseFailAlloc_3317_; 
v_reuseFailAlloc_3317_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3317_, 0, v___x_3040_);
lean_ctor_set(v_reuseFailAlloc_3317_, 1, v_k_3302_);
lean_ctor_set(v_reuseFailAlloc_3317_, 2, v_v_3303_);
lean_ctor_set(v_reuseFailAlloc_3317_, 3, v_l_3033_);
lean_ctor_set(v_reuseFailAlloc_3317_, 4, v_l_3033_);
v___x_3313_ = v_reuseFailAlloc_3317_;
goto v_reusejp_3312_;
}
v_reusejp_3312_:
{
lean_object* v___x_3315_; 
if (v_isShared_3301_ == 0)
{
lean_ctor_set(v___x_3300_, 4, v___x_3313_);
lean_ctor_set(v___x_3300_, 3, v___x_3311_);
lean_ctor_set(v___x_3300_, 2, v_v_3305_);
lean_ctor_set(v___x_3300_, 1, v_k_3304_);
lean_ctor_set(v___x_3300_, 0, v___x_3309_);
v___x_3315_ = v___x_3300_;
goto v_reusejp_3314_;
}
else
{
lean_object* v_reuseFailAlloc_3316_; 
v_reuseFailAlloc_3316_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3316_, 0, v___x_3309_);
lean_ctor_set(v_reuseFailAlloc_3316_, 1, v_k_3304_);
lean_ctor_set(v_reuseFailAlloc_3316_, 2, v_v_3305_);
lean_ctor_set(v_reuseFailAlloc_3316_, 3, v___x_3311_);
lean_ctor_set(v_reuseFailAlloc_3316_, 4, v___x_3313_);
v___x_3315_ = v_reuseFailAlloc_3316_;
goto v_reusejp_3314_;
}
v_reusejp_3314_:
{
return v___x_3315_;
}
}
}
}
}
}
else
{
lean_object* v_k_3329_; lean_object* v_v_3330_; lean_object* v___x_3331_; lean_object* v___x_3333_; 
v_k_3329_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_k_3329_);
v_v_3330_ = lean_ctor_get(v___x_3186_, 1);
lean_inc(v_v_3330_);
lean_dec_ref(v___x_3186_);
v___x_3331_ = lean_unsigned_to_nat(2u);
if (v_isShared_3185_ == 0)
{
lean_ctor_set(v___x_3184_, 4, v_r_3034_);
lean_ctor_set(v___x_3184_, 3, v_l_2850_);
lean_ctor_set(v___x_3184_, 2, v_v_3330_);
lean_ctor_set(v___x_3184_, 1, v_k_3329_);
lean_ctor_set(v___x_3184_, 0, v___x_3331_);
v___x_3333_ = v___x_3184_;
goto v_reusejp_3332_;
}
else
{
lean_object* v_reuseFailAlloc_3334_; 
v_reuseFailAlloc_3334_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3334_, 0, v___x_3331_);
lean_ctor_set(v_reuseFailAlloc_3334_, 1, v_k_3329_);
lean_ctor_set(v_reuseFailAlloc_3334_, 2, v_v_3330_);
lean_ctor_set(v_reuseFailAlloc_3334_, 3, v_l_2850_);
lean_ctor_set(v_reuseFailAlloc_3334_, 4, v_r_3034_);
v___x_3333_ = v_reuseFailAlloc_3334_;
goto v_reusejp_3332_;
}
v_reusejp_3332_:
{
return v___x_3333_;
}
}
}
}
}
}
}
else
{
return v_l_2850_;
}
}
else
{
return v_r_2851_;
}
}
default: 
{
lean_object* v_impl_3341_; lean_object* v___x_3342_; 
v_impl_3341_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_k_2846_, v_r_2851_);
v___x_3342_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_3341_) == 0)
{
if (lean_obj_tag(v_l_2850_) == 0)
{
lean_object* v_size_3343_; lean_object* v_size_3344_; lean_object* v_k_3345_; lean_object* v_v_3346_; lean_object* v_l_3347_; lean_object* v_r_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; uint8_t v___x_3351_; 
v_size_3343_ = lean_ctor_get(v_impl_3341_, 0);
v_size_3344_ = lean_ctor_get(v_l_2850_, 0);
v_k_3345_ = lean_ctor_get(v_l_2850_, 1);
v_v_3346_ = lean_ctor_get(v_l_2850_, 2);
v_l_3347_ = lean_ctor_get(v_l_2850_, 3);
v_r_3348_ = lean_ctor_get(v_l_2850_, 4);
lean_inc(v_r_3348_);
v___x_3349_ = lean_unsigned_to_nat(3u);
v___x_3350_ = lean_nat_mul(v___x_3349_, v_size_3343_);
v___x_3351_ = lean_nat_dec_lt(v___x_3350_, v_size_3344_);
lean_dec(v___x_3350_);
if (v___x_3351_ == 0)
{
lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3355_; 
lean_dec(v_r_3348_);
v___x_3352_ = lean_nat_add(v___x_3342_, v_size_3344_);
v___x_3353_ = lean_nat_add(v___x_3352_, v_size_3343_);
lean_dec(v___x_3352_);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v_impl_3341_);
lean_ctor_set(v___x_2853_, 0, v___x_3353_);
v___x_3355_ = v___x_2853_;
goto v_reusejp_3354_;
}
else
{
lean_object* v_reuseFailAlloc_3356_; 
v_reuseFailAlloc_3356_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3356_, 0, v___x_3353_);
lean_ctor_set(v_reuseFailAlloc_3356_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3356_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3356_, 3, v_l_2850_);
lean_ctor_set(v_reuseFailAlloc_3356_, 4, v_impl_3341_);
v___x_3355_ = v_reuseFailAlloc_3356_;
goto v_reusejp_3354_;
}
v_reusejp_3354_:
{
return v___x_3355_;
}
}
else
{
lean_object* v___x_3358_; uint8_t v_isShared_3359_; uint8_t v_isSharedCheck_3422_; 
lean_inc(v_l_3347_);
lean_inc(v_v_3346_);
lean_inc(v_k_3345_);
lean_inc(v_size_3344_);
v_isSharedCheck_3422_ = !lean_is_exclusive(v_l_2850_);
if (v_isSharedCheck_3422_ == 0)
{
lean_object* v_unused_3423_; lean_object* v_unused_3424_; lean_object* v_unused_3425_; lean_object* v_unused_3426_; lean_object* v_unused_3427_; 
v_unused_3423_ = lean_ctor_get(v_l_2850_, 4);
lean_dec(v_unused_3423_);
v_unused_3424_ = lean_ctor_get(v_l_2850_, 3);
lean_dec(v_unused_3424_);
v_unused_3425_ = lean_ctor_get(v_l_2850_, 2);
lean_dec(v_unused_3425_);
v_unused_3426_ = lean_ctor_get(v_l_2850_, 1);
lean_dec(v_unused_3426_);
v_unused_3427_ = lean_ctor_get(v_l_2850_, 0);
lean_dec(v_unused_3427_);
v___x_3358_ = v_l_2850_;
v_isShared_3359_ = v_isSharedCheck_3422_;
goto v_resetjp_3357_;
}
else
{
lean_dec(v_l_2850_);
v___x_3358_ = lean_box(0);
v_isShared_3359_ = v_isSharedCheck_3422_;
goto v_resetjp_3357_;
}
v_resetjp_3357_:
{
lean_object* v_size_3360_; lean_object* v_size_3361_; lean_object* v_k_3362_; lean_object* v_v_3363_; lean_object* v_l_3364_; lean_object* v_r_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; uint8_t v___x_3368_; 
v_size_3360_ = lean_ctor_get(v_l_3347_, 0);
v_size_3361_ = lean_ctor_get(v_r_3348_, 0);
v_k_3362_ = lean_ctor_get(v_r_3348_, 1);
v_v_3363_ = lean_ctor_get(v_r_3348_, 2);
v_l_3364_ = lean_ctor_get(v_r_3348_, 3);
v_r_3365_ = lean_ctor_get(v_r_3348_, 4);
v___x_3366_ = lean_unsigned_to_nat(2u);
v___x_3367_ = lean_nat_mul(v___x_3366_, v_size_3360_);
v___x_3368_ = lean_nat_dec_lt(v_size_3361_, v___x_3367_);
lean_dec(v___x_3367_);
if (v___x_3368_ == 0)
{
lean_object* v___x_3370_; uint8_t v_isShared_3371_; uint8_t v_isSharedCheck_3397_; 
lean_inc(v_r_3365_);
lean_inc(v_l_3364_);
lean_inc(v_v_3363_);
lean_inc(v_k_3362_);
v_isSharedCheck_3397_ = !lean_is_exclusive(v_r_3348_);
if (v_isSharedCheck_3397_ == 0)
{
lean_object* v_unused_3398_; lean_object* v_unused_3399_; lean_object* v_unused_3400_; lean_object* v_unused_3401_; lean_object* v_unused_3402_; 
v_unused_3398_ = lean_ctor_get(v_r_3348_, 4);
lean_dec(v_unused_3398_);
v_unused_3399_ = lean_ctor_get(v_r_3348_, 3);
lean_dec(v_unused_3399_);
v_unused_3400_ = lean_ctor_get(v_r_3348_, 2);
lean_dec(v_unused_3400_);
v_unused_3401_ = lean_ctor_get(v_r_3348_, 1);
lean_dec(v_unused_3401_);
v_unused_3402_ = lean_ctor_get(v_r_3348_, 0);
lean_dec(v_unused_3402_);
v___x_3370_ = v_r_3348_;
v_isShared_3371_ = v_isSharedCheck_3397_;
goto v_resetjp_3369_;
}
else
{
lean_dec(v_r_3348_);
v___x_3370_ = lean_box(0);
v_isShared_3371_ = v_isSharedCheck_3397_;
goto v_resetjp_3369_;
}
v_resetjp_3369_:
{
lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___y_3375_; lean_object* v___y_3376_; lean_object* v___y_3377_; lean_object* v___x_3385_; lean_object* v___y_3387_; 
v___x_3372_ = lean_nat_add(v___x_3342_, v_size_3344_);
lean_dec(v_size_3344_);
v___x_3373_ = lean_nat_add(v___x_3372_, v_size_3343_);
lean_dec(v___x_3372_);
v___x_3385_ = lean_nat_add(v___x_3342_, v_size_3360_);
if (lean_obj_tag(v_l_3364_) == 0)
{
lean_object* v_size_3395_; 
v_size_3395_ = lean_ctor_get(v_l_3364_, 0);
lean_inc(v_size_3395_);
v___y_3387_ = v_size_3395_;
goto v___jp_3386_;
}
else
{
lean_object* v___x_3396_; 
v___x_3396_ = lean_unsigned_to_nat(0u);
v___y_3387_ = v___x_3396_;
goto v___jp_3386_;
}
v___jp_3374_:
{
lean_object* v___x_3378_; lean_object* v___x_3380_; 
v___x_3378_ = lean_nat_add(v___y_3376_, v___y_3377_);
lean_dec(v___y_3377_);
lean_dec(v___y_3376_);
if (v_isShared_3371_ == 0)
{
lean_ctor_set(v___x_3370_, 4, v_impl_3341_);
lean_ctor_set(v___x_3370_, 3, v_r_3365_);
lean_ctor_set(v___x_3370_, 2, v_v_2849_);
lean_ctor_set(v___x_3370_, 1, v_k_2848_);
lean_ctor_set(v___x_3370_, 0, v___x_3378_);
v___x_3380_ = v___x_3370_;
goto v_reusejp_3379_;
}
else
{
lean_object* v_reuseFailAlloc_3384_; 
v_reuseFailAlloc_3384_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3384_, 0, v___x_3378_);
lean_ctor_set(v_reuseFailAlloc_3384_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3384_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3384_, 3, v_r_3365_);
lean_ctor_set(v_reuseFailAlloc_3384_, 4, v_impl_3341_);
v___x_3380_ = v_reuseFailAlloc_3384_;
goto v_reusejp_3379_;
}
v_reusejp_3379_:
{
lean_object* v___x_3382_; 
if (v_isShared_3359_ == 0)
{
lean_ctor_set(v___x_3358_, 4, v___x_3380_);
lean_ctor_set(v___x_3358_, 3, v___y_3375_);
lean_ctor_set(v___x_3358_, 2, v_v_3363_);
lean_ctor_set(v___x_3358_, 1, v_k_3362_);
lean_ctor_set(v___x_3358_, 0, v___x_3373_);
v___x_3382_ = v___x_3358_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v___x_3373_);
lean_ctor_set(v_reuseFailAlloc_3383_, 1, v_k_3362_);
lean_ctor_set(v_reuseFailAlloc_3383_, 2, v_v_3363_);
lean_ctor_set(v_reuseFailAlloc_3383_, 3, v___y_3375_);
lean_ctor_set(v_reuseFailAlloc_3383_, 4, v___x_3380_);
v___x_3382_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
return v___x_3382_;
}
}
}
v___jp_3386_:
{
lean_object* v___x_3388_; lean_object* v___x_3390_; 
v___x_3388_ = lean_nat_add(v___x_3385_, v___y_3387_);
lean_dec(v___y_3387_);
lean_dec(v___x_3385_);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v_l_3364_);
lean_ctor_set(v___x_2853_, 3, v_l_3347_);
lean_ctor_set(v___x_2853_, 2, v_v_3346_);
lean_ctor_set(v___x_2853_, 1, v_k_3345_);
lean_ctor_set(v___x_2853_, 0, v___x_3388_);
v___x_3390_ = v___x_2853_;
goto v_reusejp_3389_;
}
else
{
lean_object* v_reuseFailAlloc_3394_; 
v_reuseFailAlloc_3394_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3394_, 0, v___x_3388_);
lean_ctor_set(v_reuseFailAlloc_3394_, 1, v_k_3345_);
lean_ctor_set(v_reuseFailAlloc_3394_, 2, v_v_3346_);
lean_ctor_set(v_reuseFailAlloc_3394_, 3, v_l_3347_);
lean_ctor_set(v_reuseFailAlloc_3394_, 4, v_l_3364_);
v___x_3390_ = v_reuseFailAlloc_3394_;
goto v_reusejp_3389_;
}
v_reusejp_3389_:
{
lean_object* v___x_3391_; 
v___x_3391_ = lean_nat_add(v___x_3342_, v_size_3343_);
if (lean_obj_tag(v_r_3365_) == 0)
{
lean_object* v_size_3392_; 
v_size_3392_ = lean_ctor_get(v_r_3365_, 0);
lean_inc(v_size_3392_);
v___y_3375_ = v___x_3390_;
v___y_3376_ = v___x_3391_;
v___y_3377_ = v_size_3392_;
goto v___jp_3374_;
}
else
{
lean_object* v___x_3393_; 
v___x_3393_ = lean_unsigned_to_nat(0u);
v___y_3375_ = v___x_3390_;
v___y_3376_ = v___x_3391_;
v___y_3377_ = v___x_3393_;
goto v___jp_3374_;
}
}
}
}
}
else
{
lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3408_; 
lean_del_object(v___x_2853_);
v___x_3403_ = lean_nat_add(v___x_3342_, v_size_3344_);
lean_dec(v_size_3344_);
v___x_3404_ = lean_nat_add(v___x_3403_, v_size_3343_);
lean_dec(v___x_3403_);
v___x_3405_ = lean_nat_add(v___x_3342_, v_size_3343_);
v___x_3406_ = lean_nat_add(v___x_3405_, v_size_3361_);
lean_dec(v___x_3405_);
lean_inc_ref(v_impl_3341_);
if (v_isShared_3359_ == 0)
{
lean_ctor_set(v___x_3358_, 4, v_impl_3341_);
lean_ctor_set(v___x_3358_, 3, v_r_3348_);
lean_ctor_set(v___x_3358_, 2, v_v_2849_);
lean_ctor_set(v___x_3358_, 1, v_k_2848_);
lean_ctor_set(v___x_3358_, 0, v___x_3406_);
v___x_3408_ = v___x_3358_;
goto v_reusejp_3407_;
}
else
{
lean_object* v_reuseFailAlloc_3421_; 
v_reuseFailAlloc_3421_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3421_, 0, v___x_3406_);
lean_ctor_set(v_reuseFailAlloc_3421_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3421_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3421_, 3, v_r_3348_);
lean_ctor_set(v_reuseFailAlloc_3421_, 4, v_impl_3341_);
v___x_3408_ = v_reuseFailAlloc_3421_;
goto v_reusejp_3407_;
}
v_reusejp_3407_:
{
lean_object* v___x_3410_; uint8_t v_isShared_3411_; uint8_t v_isSharedCheck_3415_; 
v_isSharedCheck_3415_ = !lean_is_exclusive(v_impl_3341_);
if (v_isSharedCheck_3415_ == 0)
{
lean_object* v_unused_3416_; lean_object* v_unused_3417_; lean_object* v_unused_3418_; lean_object* v_unused_3419_; lean_object* v_unused_3420_; 
v_unused_3416_ = lean_ctor_get(v_impl_3341_, 4);
lean_dec(v_unused_3416_);
v_unused_3417_ = lean_ctor_get(v_impl_3341_, 3);
lean_dec(v_unused_3417_);
v_unused_3418_ = lean_ctor_get(v_impl_3341_, 2);
lean_dec(v_unused_3418_);
v_unused_3419_ = lean_ctor_get(v_impl_3341_, 1);
lean_dec(v_unused_3419_);
v_unused_3420_ = lean_ctor_get(v_impl_3341_, 0);
lean_dec(v_unused_3420_);
v___x_3410_ = v_impl_3341_;
v_isShared_3411_ = v_isSharedCheck_3415_;
goto v_resetjp_3409_;
}
else
{
lean_dec(v_impl_3341_);
v___x_3410_ = lean_box(0);
v_isShared_3411_ = v_isSharedCheck_3415_;
goto v_resetjp_3409_;
}
v_resetjp_3409_:
{
lean_object* v___x_3413_; 
if (v_isShared_3411_ == 0)
{
lean_ctor_set(v___x_3410_, 4, v___x_3408_);
lean_ctor_set(v___x_3410_, 3, v_l_3347_);
lean_ctor_set(v___x_3410_, 2, v_v_3346_);
lean_ctor_set(v___x_3410_, 1, v_k_3345_);
lean_ctor_set(v___x_3410_, 0, v___x_3404_);
v___x_3413_ = v___x_3410_;
goto v_reusejp_3412_;
}
else
{
lean_object* v_reuseFailAlloc_3414_; 
v_reuseFailAlloc_3414_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3414_, 0, v___x_3404_);
lean_ctor_set(v_reuseFailAlloc_3414_, 1, v_k_3345_);
lean_ctor_set(v_reuseFailAlloc_3414_, 2, v_v_3346_);
lean_ctor_set(v_reuseFailAlloc_3414_, 3, v_l_3347_);
lean_ctor_set(v_reuseFailAlloc_3414_, 4, v___x_3408_);
v___x_3413_ = v_reuseFailAlloc_3414_;
goto v_reusejp_3412_;
}
v_reusejp_3412_:
{
return v___x_3413_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_3428_; lean_object* v___x_3429_; lean_object* v___x_3431_; 
v_size_3428_ = lean_ctor_get(v_impl_3341_, 0);
v___x_3429_ = lean_nat_add(v___x_3342_, v_size_3428_);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v_impl_3341_);
lean_ctor_set(v___x_2853_, 0, v___x_3429_);
v___x_3431_ = v___x_2853_;
goto v_reusejp_3430_;
}
else
{
lean_object* v_reuseFailAlloc_3432_; 
v_reuseFailAlloc_3432_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3432_, 0, v___x_3429_);
lean_ctor_set(v_reuseFailAlloc_3432_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3432_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3432_, 3, v_l_2850_);
lean_ctor_set(v_reuseFailAlloc_3432_, 4, v_impl_3341_);
v___x_3431_ = v_reuseFailAlloc_3432_;
goto v_reusejp_3430_;
}
v_reusejp_3430_:
{
return v___x_3431_;
}
}
}
else
{
if (lean_obj_tag(v_l_2850_) == 0)
{
lean_object* v_l_3433_; 
v_l_3433_ = lean_ctor_get(v_l_2850_, 3);
if (lean_obj_tag(v_l_3433_) == 0)
{
lean_object* v_r_3434_; 
lean_inc_ref(v_l_3433_);
v_r_3434_ = lean_ctor_get(v_l_2850_, 4);
lean_inc(v_r_3434_);
if (lean_obj_tag(v_r_3434_) == 0)
{
lean_object* v_size_3435_; lean_object* v_k_3436_; lean_object* v_v_3437_; lean_object* v___x_3439_; uint8_t v_isShared_3440_; uint8_t v_isSharedCheck_3450_; 
v_size_3435_ = lean_ctor_get(v_l_2850_, 0);
v_k_3436_ = lean_ctor_get(v_l_2850_, 1);
v_v_3437_ = lean_ctor_get(v_l_2850_, 2);
v_isSharedCheck_3450_ = !lean_is_exclusive(v_l_2850_);
if (v_isSharedCheck_3450_ == 0)
{
lean_object* v_unused_3451_; lean_object* v_unused_3452_; 
v_unused_3451_ = lean_ctor_get(v_l_2850_, 4);
lean_dec(v_unused_3451_);
v_unused_3452_ = lean_ctor_get(v_l_2850_, 3);
lean_dec(v_unused_3452_);
v___x_3439_ = v_l_2850_;
v_isShared_3440_ = v_isSharedCheck_3450_;
goto v_resetjp_3438_;
}
else
{
lean_inc(v_v_3437_);
lean_inc(v_k_3436_);
lean_inc(v_size_3435_);
lean_dec(v_l_2850_);
v___x_3439_ = lean_box(0);
v_isShared_3440_ = v_isSharedCheck_3450_;
goto v_resetjp_3438_;
}
v_resetjp_3438_:
{
lean_object* v_size_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3445_; 
v_size_3441_ = lean_ctor_get(v_r_3434_, 0);
v___x_3442_ = lean_nat_add(v___x_3342_, v_size_3435_);
lean_dec(v_size_3435_);
v___x_3443_ = lean_nat_add(v___x_3342_, v_size_3441_);
if (v_isShared_3440_ == 0)
{
lean_ctor_set(v___x_3439_, 4, v_impl_3341_);
lean_ctor_set(v___x_3439_, 3, v_r_3434_);
lean_ctor_set(v___x_3439_, 2, v_v_2849_);
lean_ctor_set(v___x_3439_, 1, v_k_2848_);
lean_ctor_set(v___x_3439_, 0, v___x_3443_);
v___x_3445_ = v___x_3439_;
goto v_reusejp_3444_;
}
else
{
lean_object* v_reuseFailAlloc_3449_; 
v_reuseFailAlloc_3449_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3449_, 0, v___x_3443_);
lean_ctor_set(v_reuseFailAlloc_3449_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3449_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3449_, 3, v_r_3434_);
lean_ctor_set(v_reuseFailAlloc_3449_, 4, v_impl_3341_);
v___x_3445_ = v_reuseFailAlloc_3449_;
goto v_reusejp_3444_;
}
v_reusejp_3444_:
{
lean_object* v___x_3447_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v___x_3445_);
lean_ctor_set(v___x_2853_, 3, v_l_3433_);
lean_ctor_set(v___x_2853_, 2, v_v_3437_);
lean_ctor_set(v___x_2853_, 1, v_k_3436_);
lean_ctor_set(v___x_2853_, 0, v___x_3442_);
v___x_3447_ = v___x_2853_;
goto v_reusejp_3446_;
}
else
{
lean_object* v_reuseFailAlloc_3448_; 
v_reuseFailAlloc_3448_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3448_, 0, v___x_3442_);
lean_ctor_set(v_reuseFailAlloc_3448_, 1, v_k_3436_);
lean_ctor_set(v_reuseFailAlloc_3448_, 2, v_v_3437_);
lean_ctor_set(v_reuseFailAlloc_3448_, 3, v_l_3433_);
lean_ctor_set(v_reuseFailAlloc_3448_, 4, v___x_3445_);
v___x_3447_ = v_reuseFailAlloc_3448_;
goto v_reusejp_3446_;
}
v_reusejp_3446_:
{
return v___x_3447_;
}
}
}
}
else
{
lean_object* v_k_3453_; lean_object* v_v_3454_; lean_object* v___x_3456_; uint8_t v_isShared_3457_; uint8_t v_isSharedCheck_3465_; 
v_k_3453_ = lean_ctor_get(v_l_2850_, 1);
v_v_3454_ = lean_ctor_get(v_l_2850_, 2);
v_isSharedCheck_3465_ = !lean_is_exclusive(v_l_2850_);
if (v_isSharedCheck_3465_ == 0)
{
lean_object* v_unused_3466_; lean_object* v_unused_3467_; lean_object* v_unused_3468_; 
v_unused_3466_ = lean_ctor_get(v_l_2850_, 4);
lean_dec(v_unused_3466_);
v_unused_3467_ = lean_ctor_get(v_l_2850_, 3);
lean_dec(v_unused_3467_);
v_unused_3468_ = lean_ctor_get(v_l_2850_, 0);
lean_dec(v_unused_3468_);
v___x_3456_ = v_l_2850_;
v_isShared_3457_ = v_isSharedCheck_3465_;
goto v_resetjp_3455_;
}
else
{
lean_inc(v_v_3454_);
lean_inc(v_k_3453_);
lean_dec(v_l_2850_);
v___x_3456_ = lean_box(0);
v_isShared_3457_ = v_isSharedCheck_3465_;
goto v_resetjp_3455_;
}
v_resetjp_3455_:
{
lean_object* v___x_3458_; lean_object* v___x_3460_; 
v___x_3458_ = lean_unsigned_to_nat(3u);
if (v_isShared_3457_ == 0)
{
lean_ctor_set(v___x_3456_, 3, v_r_3434_);
lean_ctor_set(v___x_3456_, 2, v_v_2849_);
lean_ctor_set(v___x_3456_, 1, v_k_2848_);
lean_ctor_set(v___x_3456_, 0, v___x_3342_);
v___x_3460_ = v___x_3456_;
goto v_reusejp_3459_;
}
else
{
lean_object* v_reuseFailAlloc_3464_; 
v_reuseFailAlloc_3464_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3464_, 0, v___x_3342_);
lean_ctor_set(v_reuseFailAlloc_3464_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3464_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3464_, 3, v_r_3434_);
lean_ctor_set(v_reuseFailAlloc_3464_, 4, v_r_3434_);
v___x_3460_ = v_reuseFailAlloc_3464_;
goto v_reusejp_3459_;
}
v_reusejp_3459_:
{
lean_object* v___x_3462_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v___x_3460_);
lean_ctor_set(v___x_2853_, 3, v_l_3433_);
lean_ctor_set(v___x_2853_, 2, v_v_3454_);
lean_ctor_set(v___x_2853_, 1, v_k_3453_);
lean_ctor_set(v___x_2853_, 0, v___x_3458_);
v___x_3462_ = v___x_2853_;
goto v_reusejp_3461_;
}
else
{
lean_object* v_reuseFailAlloc_3463_; 
v_reuseFailAlloc_3463_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3463_, 0, v___x_3458_);
lean_ctor_set(v_reuseFailAlloc_3463_, 1, v_k_3453_);
lean_ctor_set(v_reuseFailAlloc_3463_, 2, v_v_3454_);
lean_ctor_set(v_reuseFailAlloc_3463_, 3, v_l_3433_);
lean_ctor_set(v_reuseFailAlloc_3463_, 4, v___x_3460_);
v___x_3462_ = v_reuseFailAlloc_3463_;
goto v_reusejp_3461_;
}
v_reusejp_3461_:
{
return v___x_3462_;
}
}
}
}
}
else
{
lean_object* v_r_3469_; 
v_r_3469_ = lean_ctor_get(v_l_2850_, 4);
lean_inc(v_r_3469_);
if (lean_obj_tag(v_r_3469_) == 0)
{
lean_object* v_k_3470_; lean_object* v_v_3471_; lean_object* v___x_3473_; uint8_t v_isShared_3474_; uint8_t v_isSharedCheck_3494_; 
lean_inc(v_l_3433_);
v_k_3470_ = lean_ctor_get(v_l_2850_, 1);
v_v_3471_ = lean_ctor_get(v_l_2850_, 2);
v_isSharedCheck_3494_ = !lean_is_exclusive(v_l_2850_);
if (v_isSharedCheck_3494_ == 0)
{
lean_object* v_unused_3495_; lean_object* v_unused_3496_; lean_object* v_unused_3497_; 
v_unused_3495_ = lean_ctor_get(v_l_2850_, 4);
lean_dec(v_unused_3495_);
v_unused_3496_ = lean_ctor_get(v_l_2850_, 3);
lean_dec(v_unused_3496_);
v_unused_3497_ = lean_ctor_get(v_l_2850_, 0);
lean_dec(v_unused_3497_);
v___x_3473_ = v_l_2850_;
v_isShared_3474_ = v_isSharedCheck_3494_;
goto v_resetjp_3472_;
}
else
{
lean_inc(v_v_3471_);
lean_inc(v_k_3470_);
lean_dec(v_l_2850_);
v___x_3473_ = lean_box(0);
v_isShared_3474_ = v_isSharedCheck_3494_;
goto v_resetjp_3472_;
}
v_resetjp_3472_:
{
lean_object* v_k_3475_; lean_object* v_v_3476_; lean_object* v___x_3478_; uint8_t v_isShared_3479_; uint8_t v_isSharedCheck_3490_; 
v_k_3475_ = lean_ctor_get(v_r_3469_, 1);
v_v_3476_ = lean_ctor_get(v_r_3469_, 2);
v_isSharedCheck_3490_ = !lean_is_exclusive(v_r_3469_);
if (v_isSharedCheck_3490_ == 0)
{
lean_object* v_unused_3491_; lean_object* v_unused_3492_; lean_object* v_unused_3493_; 
v_unused_3491_ = lean_ctor_get(v_r_3469_, 4);
lean_dec(v_unused_3491_);
v_unused_3492_ = lean_ctor_get(v_r_3469_, 3);
lean_dec(v_unused_3492_);
v_unused_3493_ = lean_ctor_get(v_r_3469_, 0);
lean_dec(v_unused_3493_);
v___x_3478_ = v_r_3469_;
v_isShared_3479_ = v_isSharedCheck_3490_;
goto v_resetjp_3477_;
}
else
{
lean_inc(v_v_3476_);
lean_inc(v_k_3475_);
lean_dec(v_r_3469_);
v___x_3478_ = lean_box(0);
v_isShared_3479_ = v_isSharedCheck_3490_;
goto v_resetjp_3477_;
}
v_resetjp_3477_:
{
lean_object* v___x_3480_; lean_object* v___x_3482_; 
v___x_3480_ = lean_unsigned_to_nat(3u);
if (v_isShared_3479_ == 0)
{
lean_ctor_set(v___x_3478_, 4, v_l_3433_);
lean_ctor_set(v___x_3478_, 3, v_l_3433_);
lean_ctor_set(v___x_3478_, 2, v_v_3471_);
lean_ctor_set(v___x_3478_, 1, v_k_3470_);
lean_ctor_set(v___x_3478_, 0, v___x_3342_);
v___x_3482_ = v___x_3478_;
goto v_reusejp_3481_;
}
else
{
lean_object* v_reuseFailAlloc_3489_; 
v_reuseFailAlloc_3489_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3489_, 0, v___x_3342_);
lean_ctor_set(v_reuseFailAlloc_3489_, 1, v_k_3470_);
lean_ctor_set(v_reuseFailAlloc_3489_, 2, v_v_3471_);
lean_ctor_set(v_reuseFailAlloc_3489_, 3, v_l_3433_);
lean_ctor_set(v_reuseFailAlloc_3489_, 4, v_l_3433_);
v___x_3482_ = v_reuseFailAlloc_3489_;
goto v_reusejp_3481_;
}
v_reusejp_3481_:
{
lean_object* v___x_3484_; 
if (v_isShared_3474_ == 0)
{
lean_ctor_set(v___x_3473_, 4, v_l_3433_);
lean_ctor_set(v___x_3473_, 2, v_v_2849_);
lean_ctor_set(v___x_3473_, 1, v_k_2848_);
lean_ctor_set(v___x_3473_, 0, v___x_3342_);
v___x_3484_ = v___x_3473_;
goto v_reusejp_3483_;
}
else
{
lean_object* v_reuseFailAlloc_3488_; 
v_reuseFailAlloc_3488_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3488_, 0, v___x_3342_);
lean_ctor_set(v_reuseFailAlloc_3488_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3488_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3488_, 3, v_l_3433_);
lean_ctor_set(v_reuseFailAlloc_3488_, 4, v_l_3433_);
v___x_3484_ = v_reuseFailAlloc_3488_;
goto v_reusejp_3483_;
}
v_reusejp_3483_:
{
lean_object* v___x_3486_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v___x_3484_);
lean_ctor_set(v___x_2853_, 3, v___x_3482_);
lean_ctor_set(v___x_2853_, 2, v_v_3476_);
lean_ctor_set(v___x_2853_, 1, v_k_3475_);
lean_ctor_set(v___x_2853_, 0, v___x_3480_);
v___x_3486_ = v___x_2853_;
goto v_reusejp_3485_;
}
else
{
lean_object* v_reuseFailAlloc_3487_; 
v_reuseFailAlloc_3487_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3487_, 0, v___x_3480_);
lean_ctor_set(v_reuseFailAlloc_3487_, 1, v_k_3475_);
lean_ctor_set(v_reuseFailAlloc_3487_, 2, v_v_3476_);
lean_ctor_set(v_reuseFailAlloc_3487_, 3, v___x_3482_);
lean_ctor_set(v_reuseFailAlloc_3487_, 4, v___x_3484_);
v___x_3486_ = v_reuseFailAlloc_3487_;
goto v_reusejp_3485_;
}
v_reusejp_3485_:
{
return v___x_3486_;
}
}
}
}
}
}
else
{
lean_object* v___x_3498_; lean_object* v___x_3500_; 
v___x_3498_ = lean_unsigned_to_nat(2u);
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v_r_3469_);
lean_ctor_set(v___x_2853_, 0, v___x_3498_);
v___x_3500_ = v___x_2853_;
goto v_reusejp_3499_;
}
else
{
lean_object* v_reuseFailAlloc_3501_; 
v_reuseFailAlloc_3501_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3501_, 0, v___x_3498_);
lean_ctor_set(v_reuseFailAlloc_3501_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3501_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3501_, 3, v_l_2850_);
lean_ctor_set(v_reuseFailAlloc_3501_, 4, v_r_3469_);
v___x_3500_ = v_reuseFailAlloc_3501_;
goto v_reusejp_3499_;
}
v_reusejp_3499_:
{
return v___x_3500_;
}
}
}
}
else
{
lean_object* v___x_3503_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 4, v_l_2850_);
lean_ctor_set(v___x_2853_, 0, v___x_3342_);
v___x_3503_ = v___x_2853_;
goto v_reusejp_3502_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v___x_3342_);
lean_ctor_set(v_reuseFailAlloc_3504_, 1, v_k_2848_);
lean_ctor_set(v_reuseFailAlloc_3504_, 2, v_v_2849_);
lean_ctor_set(v_reuseFailAlloc_3504_, 3, v_l_2850_);
lean_ctor_set(v_reuseFailAlloc_3504_, 4, v_l_2850_);
v___x_3503_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3502_;
}
v_reusejp_3502_:
{
return v___x_3503_;
}
}
}
}
}
}
}
else
{
return v_t_2847_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg___boxed(lean_object* v_k_3507_, lean_object* v_t_3508_){
_start:
{
lean_object* v_res_3509_; 
v_res_3509_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_k_3507_, v_t_3508_);
lean_dec(v_k_3507_);
return v_res_3509_;
}
}
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0(lean_object* v_declName_3510_, lean_object* v_ps_3511_){
_start:
{
lean_object* v_importedEntries_3512_; lean_object* v_state_3513_; lean_object* v___x_3515_; uint8_t v_isShared_3516_; uint8_t v_isSharedCheck_3521_; 
v_importedEntries_3512_ = lean_ctor_get(v_ps_3511_, 0);
v_state_3513_ = lean_ctor_get(v_ps_3511_, 1);
v_isSharedCheck_3521_ = !lean_is_exclusive(v_ps_3511_);
if (v_isSharedCheck_3521_ == 0)
{
v___x_3515_ = v_ps_3511_;
v_isShared_3516_ = v_isSharedCheck_3521_;
goto v_resetjp_3514_;
}
else
{
lean_inc(v_state_3513_);
lean_inc(v_importedEntries_3512_);
lean_dec(v_ps_3511_);
v___x_3515_ = lean_box(0);
v_isShared_3516_ = v_isSharedCheck_3521_;
goto v_resetjp_3514_;
}
v_resetjp_3514_:
{
lean_object* v___x_3517_; lean_object* v___x_3519_; 
v___x_3517_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_declName_3510_, v_state_3513_);
if (v_isShared_3516_ == 0)
{
lean_ctor_set(v___x_3515_, 1, v___x_3517_);
v___x_3519_ = v___x_3515_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v_importedEntries_3512_);
lean_ctor_set(v_reuseFailAlloc_3520_, 1, v___x_3517_);
v___x_3519_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
return v___x_3519_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0___boxed(lean_object* v_declName_3522_, lean_object* v_ps_3523_){
_start:
{
lean_object* v_res_3524_; 
v_res_3524_ = l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0(v_declName_3522_, v_ps_3523_);
lean_dec(v_declName_3522_);
return v_res_3524_;
}
}
static lean_object* _init_l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1(void){
_start:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; 
v___x_3526_ = ((lean_object*)(l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__0));
v___x_3527_ = l_Lean_stringToMessageData(v___x_3526_);
return v___x_3527_;
}
}
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0(lean_object* v_declName_3528_, lean_object* v___y_3529_, lean_object* v___y_3530_, lean_object* v___y_3531_, lean_object* v___y_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_){
_start:
{
lean_object* v___y_3537_; lean_object* v___y_3538_; lean_object* v___y_3539_; lean_object* v___y_3540_; lean_object* v___y_3541_; lean_object* v___y_3542_; lean_object* v___y_3543_; lean_object* v___y_3544_; lean_object* v___y_3545_; lean_object* v___y_3546_; lean_object* v___y_3547_; lean_object* v___f_3568_; lean_object* v___y_3570_; lean_object* v___y_3571_; lean_object* v___x_3591_; lean_object* v_env_3592_; lean_object* v___x_3593_; 
lean_inc(v_declName_3528_);
v___f_3568_ = lean_alloc_closure((void*)(l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3568_, 0, v_declName_3528_);
v___x_3591_ = lean_st_ref_get(v___y_3534_);
v_env_3592_ = lean_ctor_get(v___x_3591_, 0);
lean_inc_ref(v_env_3592_);
lean_dec(v___x_3591_);
v___x_3593_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_3592_, v_declName_3528_);
lean_dec_ref(v_env_3592_);
if (lean_obj_tag(v___x_3593_) == 0)
{
lean_dec(v_declName_3528_);
v___y_3570_ = v___y_3532_;
v___y_3571_ = v___y_3534_;
goto v___jp_3569_;
}
else
{
uint8_t v___x_3594_; lean_object* v___x_3595_; lean_object* v___x_3596_; lean_object* v___x_3597_; lean_object* v___x_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; 
lean_dec_ref_known(v___x_3593_, 1);
lean_dec_ref(v___f_3568_);
v___x_3594_ = 0;
v___x_3595_ = lean_obj_once(&l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1, &l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1_once, _init_l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___closed__1);
v___x_3596_ = l_Lean_MessageData_ofConstName(v_declName_3528_, v___x_3594_);
v___x_3597_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3597_, 0, v___x_3595_);
lean_ctor_set(v___x_3597_, 1, v___x_3596_);
v___x_3598_ = lean_obj_once(&l_Lean_addMarkdownDocString___redArg___lam__5___closed__3, &l_Lean_addMarkdownDocString___redArg___lam__5___closed__3_once, _init_l_Lean_addMarkdownDocString___redArg___lam__5___closed__3);
v___x_3599_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3599_, 0, v___x_3597_);
lean_ctor_set(v___x_3599_, 1, v___x_3598_);
v___x_3600_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3599_, v___y_3529_, v___y_3530_, v___y_3531_, v___y_3532_, v___y_3533_, v___y_3534_);
return v___x_3600_;
}
v___jp_3536_:
{
lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v_mctx_3552_; lean_object* v_zetaDeltaFVarIds_3553_; lean_object* v_postponed_3554_; lean_object* v_diag_3555_; lean_object* v___x_3557_; uint8_t v_isShared_3558_; uint8_t v_isSharedCheck_3566_; 
v___x_3548_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1);
v___x_3549_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3549_, 0, v___y_3547_);
lean_ctor_set(v___x_3549_, 1, v___y_3539_);
lean_ctor_set(v___x_3549_, 2, v___y_3538_);
lean_ctor_set(v___x_3549_, 3, v___y_3540_);
lean_ctor_set(v___x_3549_, 4, v___y_3546_);
lean_ctor_set(v___x_3549_, 5, v___x_3548_);
lean_ctor_set(v___x_3549_, 6, v___y_3541_);
lean_ctor_set(v___x_3549_, 7, v___y_3545_);
lean_ctor_set(v___x_3549_, 8, v___y_3542_);
lean_ctor_set(v___x_3549_, 9, v___y_3543_);
v___x_3550_ = lean_st_ref_put(v___y_3544_, v___x_3549_);
v___x_3551_ = lean_st_ref_take(v___y_3537_);
v_mctx_3552_ = lean_ctor_get(v___x_3551_, 0);
v_zetaDeltaFVarIds_3553_ = lean_ctor_get(v___x_3551_, 2);
v_postponed_3554_ = lean_ctor_get(v___x_3551_, 3);
v_diag_3555_ = lean_ctor_get(v___x_3551_, 4);
v_isSharedCheck_3566_ = !lean_is_exclusive(v___x_3551_);
if (v_isSharedCheck_3566_ == 0)
{
lean_object* v_unused_3567_; 
v_unused_3567_ = lean_ctor_get(v___x_3551_, 1);
lean_dec(v_unused_3567_);
v___x_3557_ = v___x_3551_;
v_isShared_3558_ = v_isSharedCheck_3566_;
goto v_resetjp_3556_;
}
else
{
lean_inc(v_diag_3555_);
lean_inc(v_postponed_3554_);
lean_inc(v_zetaDeltaFVarIds_3553_);
lean_inc(v_mctx_3552_);
lean_dec(v___x_3551_);
v___x_3557_ = lean_box(0);
v_isShared_3558_ = v_isSharedCheck_3566_;
goto v_resetjp_3556_;
}
v_resetjp_3556_:
{
lean_object* v___x_3559_; lean_object* v___x_3560_; lean_object* v___x_3562_; 
v___x_3559_ = lean_box(0);
v___x_3560_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5);
if (v_isShared_3558_ == 0)
{
lean_ctor_set(v___x_3557_, 1, v___x_3560_);
v___x_3562_ = v___x_3557_;
goto v_reusejp_3561_;
}
else
{
lean_object* v_reuseFailAlloc_3565_; 
v_reuseFailAlloc_3565_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3565_, 0, v_mctx_3552_);
lean_ctor_set(v_reuseFailAlloc_3565_, 1, v___x_3560_);
lean_ctor_set(v_reuseFailAlloc_3565_, 2, v_zetaDeltaFVarIds_3553_);
lean_ctor_set(v_reuseFailAlloc_3565_, 3, v_postponed_3554_);
lean_ctor_set(v_reuseFailAlloc_3565_, 4, v_diag_3555_);
v___x_3562_ = v_reuseFailAlloc_3565_;
goto v_reusejp_3561_;
}
v_reusejp_3561_:
{
lean_object* v___x_3563_; lean_object* v___x_3564_; 
v___x_3563_ = lean_st_ref_put(v___y_3537_, v___x_3562_);
v___x_3564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3564_, 0, v___x_3559_);
return v___x_3564_;
}
}
}
v___jp_3569_:
{
lean_object* v___x_3572_; lean_object* v_env_3573_; lean_object* v_nextMacroScope_3574_; lean_object* v_ngen_3575_; lean_object* v_auxDeclNGen_3576_; lean_object* v_traceState_3577_; lean_object* v_recordedDeps_3578_; lean_object* v_messages_3579_; lean_object* v_infoState_3580_; lean_object* v_snapshotTasks_3581_; lean_object* v___x_3582_; lean_object* v_toEnvExtension_3583_; uint8_t v_logWrites_3584_; lean_object* v___x_3585_; lean_object* v___x_3586_; uint8_t v___x_3587_; 
v___x_3572_ = lean_st_ref_take(v___y_3571_);
v_env_3573_ = lean_ctor_get(v___x_3572_, 0);
lean_inc_ref(v_env_3573_);
v_nextMacroScope_3574_ = lean_ctor_get(v___x_3572_, 1);
lean_inc(v_nextMacroScope_3574_);
v_ngen_3575_ = lean_ctor_get(v___x_3572_, 2);
lean_inc_ref(v_ngen_3575_);
v_auxDeclNGen_3576_ = lean_ctor_get(v___x_3572_, 3);
lean_inc_ref(v_auxDeclNGen_3576_);
v_traceState_3577_ = lean_ctor_get(v___x_3572_, 4);
lean_inc_ref(v_traceState_3577_);
v_recordedDeps_3578_ = lean_ctor_get(v___x_3572_, 6);
lean_inc_ref(v_recordedDeps_3578_);
v_messages_3579_ = lean_ctor_get(v___x_3572_, 7);
lean_inc_ref(v_messages_3579_);
v_infoState_3580_ = lean_ctor_get(v___x_3572_, 8);
lean_inc_ref(v_infoState_3580_);
v_snapshotTasks_3581_ = lean_ctor_get(v___x_3572_, 9);
lean_inc_ref(v_snapshotTasks_3581_);
lean_dec(v___x_3572_);
v___x_3582_ = l_Lean_docStringExt;
v_toEnvExtension_3583_ = lean_ctor_get(v___x_3582_, 0);
v_logWrites_3584_ = lean_ctor_get_uint8(v_toEnvExtension_3583_, sizeof(void*)*6);
v___x_3585_ = lean_box(2);
v___x_3586_ = lean_box(0);
v___x_3587_ = 1;
if (v_logWrites_3584_ == 0)
{
lean_object* v___x_3588_; 
lean_inc_ref(v_toEnvExtension_3583_);
v___x_3588_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3583_, v_env_3573_, v___f_3568_, v___x_3585_, v___x_3586_, v___x_3587_);
v___y_3537_ = v___y_3570_;
v___y_3538_ = v_ngen_3575_;
v___y_3539_ = v_nextMacroScope_3574_;
v___y_3540_ = v_auxDeclNGen_3576_;
v___y_3541_ = v_recordedDeps_3578_;
v___y_3542_ = v_infoState_3580_;
v___y_3543_ = v_snapshotTasks_3581_;
v___y_3544_ = v___y_3571_;
v___y_3545_ = v_messages_3579_;
v___y_3546_ = v_traceState_3577_;
v___y_3547_ = v___x_3588_;
goto v___jp_3536_;
}
else
{
lean_object* v___x_3589_; lean_object* v___x_3590_; 
lean_inc_ref_n(v_toEnvExtension_3583_, 2);
v___x_3589_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_3583_, v_env_3573_);
lean_dec_ref(v_env_3573_);
v___x_3590_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3583_, v___x_3589_, v___f_3568_, v___x_3585_, v___x_3586_, v___x_3587_);
v___y_3537_ = v___y_3570_;
v___y_3538_ = v_ngen_3575_;
v___y_3539_ = v_nextMacroScope_3574_;
v___y_3540_ = v_auxDeclNGen_3576_;
v___y_3541_ = v_recordedDeps_3578_;
v___y_3542_ = v_infoState_3580_;
v___y_3543_ = v_snapshotTasks_3581_;
v___y_3544_ = v___y_3571_;
v___y_3545_ = v_messages_3579_;
v___y_3546_ = v_traceState_3577_;
v___y_3547_ = v___x_3590_;
goto v___jp_3536_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0___boxed(lean_object* v_declName_3601_, lean_object* v___y_3602_, lean_object* v___y_3603_, lean_object* v___y_3604_, lean_object* v___y_3605_, lean_object* v___y_3606_, lean_object* v___y_3607_, lean_object* v___y_3608_){
_start:
{
lean_object* v_res_3609_; 
v_res_3609_ = l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0(v_declName_3601_, v___y_3602_, v___y_3603_, v___y_3604_, v___y_3605_, v___y_3606_, v___y_3607_);
lean_dec(v___y_3607_);
lean_dec_ref(v___y_3606_);
lean_dec(v___y_3605_);
lean_dec_ref(v___y_3604_);
lean_dec(v___y_3603_);
lean_dec_ref(v___y_3602_);
return v_res_3609_;
}
}
static lean_object* _init_l_Lean_makeDocStringVerso___closed__1(void){
_start:
{
lean_object* v___x_3611_; lean_object* v___x_3612_; 
v___x_3611_ = ((lean_object*)(l_Lean_makeDocStringVerso___closed__0));
v___x_3612_ = l_Lean_stringToMessageData(v___x_3611_);
return v___x_3612_;
}
}
static lean_object* _init_l_Lean_makeDocStringVerso___closed__3(void){
_start:
{
lean_object* v___x_3614_; lean_object* v___x_3615_; 
v___x_3614_ = ((lean_object*)(l_Lean_makeDocStringVerso___closed__2));
v___x_3615_ = l_Lean_stringToMessageData(v___x_3614_);
return v___x_3615_;
}
}
static lean_object* _init_l_Lean_makeDocStringVerso___closed__5(void){
_start:
{
lean_object* v___x_3617_; lean_object* v___x_3618_; 
v___x_3617_ = ((lean_object*)(l_Lean_makeDocStringVerso___closed__4));
v___x_3618_ = l_Lean_stringToMessageData(v___x_3617_);
return v___x_3618_;
}
}
static lean_object* _init_l_Lean_makeDocStringVerso___closed__7(void){
_start:
{
lean_object* v___x_3620_; lean_object* v___x_3621_; 
v___x_3620_ = ((lean_object*)(l_Lean_makeDocStringVerso___closed__6));
v___x_3621_ = l_Lean_stringToMessageData(v___x_3620_);
return v___x_3621_;
}
}
LEAN_EXPORT lean_object* l_Lean_makeDocStringVerso(lean_object* v_declName_3622_, lean_object* v_a_3623_, lean_object* v_a_3624_, lean_object* v_a_3625_, lean_object* v_a_3626_, lean_object* v_a_3627_, lean_object* v_a_3628_){
_start:
{
lean_object* v___x_3630_; lean_object* v_env_3631_; lean_object* v_ref_3632_; uint8_t v___x_3633_; lean_object* v___x_3634_; 
v___x_3630_ = lean_st_ref_get(v_a_3628_);
v_env_3631_ = lean_ctor_get(v___x_3630_, 0);
lean_inc_ref(v_env_3631_);
lean_dec(v___x_3630_);
v_ref_3632_ = lean_ctor_get(v_a_3627_, 2);
v___x_3633_ = 1;
lean_inc(v_declName_3622_);
v___x_3634_ = l_Lean_findInternalDocString_x3f(v_env_3631_, v_declName_3622_, v___x_3633_);
if (lean_obj_tag(v___x_3634_) == 0)
{
lean_object* v_a_3635_; 
v_a_3635_ = lean_ctor_get(v___x_3634_, 0);
lean_inc(v_a_3635_);
lean_dec_ref_known(v___x_3634_, 1);
if (lean_obj_tag(v_a_3635_) == 1)
{
lean_object* v_val_3636_; 
v_val_3636_ = lean_ctor_get(v_a_3635_, 0);
lean_inc(v_val_3636_);
lean_dec_ref_known(v_a_3635_, 1);
if (lean_obj_tag(v_val_3636_) == 0)
{
lean_object* v_val_3637_; lean_object* v___x_3639_; uint8_t v_isShared_3640_; uint8_t v_isSharedCheck_3658_; 
v_val_3637_ = lean_ctor_get(v_val_3636_, 0);
v_isSharedCheck_3658_ = !lean_is_exclusive(v_val_3636_);
if (v_isSharedCheck_3658_ == 0)
{
v___x_3639_ = v_val_3636_;
v_isShared_3640_ = v_isSharedCheck_3658_;
goto v_resetjp_3638_;
}
else
{
lean_inc(v_val_3637_);
lean_dec(v_val_3636_);
v___x_3639_ = lean_box(0);
v_isShared_3640_ = v_isSharedCheck_3658_;
goto v_resetjp_3638_;
}
v_resetjp_3638_:
{
lean_object* v___x_3641_; 
v___x_3641_ = l_Lean_removeBuiltinDocString(v_declName_3622_);
if (lean_obj_tag(v___x_3641_) == 0)
{
lean_object* v___x_3642_; 
lean_dec_ref_known(v___x_3641_, 1);
lean_del_object(v___x_3639_);
lean_inc(v_declName_3622_);
v___x_3642_ = l_Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0(v_declName_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_, v_a_3627_, v_a_3628_);
if (lean_obj_tag(v___x_3642_) == 0)
{
lean_object* v___x_3643_; 
lean_dec_ref_known(v___x_3642_, 1);
v___x_3643_ = l_Lean_addVersoDocStringFromString(v_declName_3622_, v_val_3637_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_, v_a_3627_, v_a_3628_);
return v___x_3643_;
}
else
{
lean_dec(v_val_3637_);
lean_dec(v_declName_3622_);
return v___x_3642_;
}
}
else
{
lean_object* v_a_3644_; lean_object* v___x_3646_; uint8_t v_isShared_3647_; uint8_t v_isSharedCheck_3657_; 
lean_dec(v_val_3637_);
lean_dec(v_declName_3622_);
v_a_3644_ = lean_ctor_get(v___x_3641_, 0);
v_isSharedCheck_3657_ = !lean_is_exclusive(v___x_3641_);
if (v_isSharedCheck_3657_ == 0)
{
v___x_3646_ = v___x_3641_;
v_isShared_3647_ = v_isSharedCheck_3657_;
goto v_resetjp_3645_;
}
else
{
lean_inc(v_a_3644_);
lean_dec(v___x_3641_);
v___x_3646_ = lean_box(0);
v_isShared_3647_ = v_isSharedCheck_3657_;
goto v_resetjp_3645_;
}
v_resetjp_3645_:
{
lean_object* v___x_3648_; lean_object* v___x_3650_; 
v___x_3648_ = lean_io_error_to_string(v_a_3644_);
if (v_isShared_3640_ == 0)
{
lean_ctor_set_tag(v___x_3639_, 3);
lean_ctor_set(v___x_3639_, 0, v___x_3648_);
v___x_3650_ = v___x_3639_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3656_; 
v_reuseFailAlloc_3656_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3656_, 0, v___x_3648_);
v___x_3650_ = v_reuseFailAlloc_3656_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___x_3654_; 
v___x_3651_ = l_Lean_MessageData_ofFormat(v___x_3650_);
lean_inc(v_ref_3632_);
v___x_3652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3652_, 0, v_ref_3632_);
lean_ctor_set(v___x_3652_, 1, v___x_3651_);
if (v_isShared_3647_ == 0)
{
lean_ctor_set(v___x_3646_, 0, v___x_3652_);
v___x_3654_ = v___x_3646_;
goto v_reusejp_3653_;
}
else
{
lean_object* v_reuseFailAlloc_3655_; 
v_reuseFailAlloc_3655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3655_, 0, v___x_3652_);
v___x_3654_ = v_reuseFailAlloc_3655_;
goto v_reusejp_3653_;
}
v_reusejp_3653_:
{
return v___x_3654_;
}
}
}
}
}
}
else
{
lean_object* v___x_3659_; uint8_t v___x_3660_; lean_object* v___x_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; 
lean_dec(v_val_3636_);
v___x_3659_ = lean_obj_once(&l_Lean_makeDocStringVerso___closed__1, &l_Lean_makeDocStringVerso___closed__1_once, _init_l_Lean_makeDocStringVerso___closed__1);
v___x_3660_ = 0;
v___x_3661_ = l_Lean_MessageData_ofConstName(v_declName_3622_, v___x_3660_);
v___x_3662_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3662_, 0, v___x_3659_);
lean_ctor_set(v___x_3662_, 1, v___x_3661_);
v___x_3663_ = lean_obj_once(&l_Lean_makeDocStringVerso___closed__3, &l_Lean_makeDocStringVerso___closed__3_once, _init_l_Lean_makeDocStringVerso___closed__3);
v___x_3664_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3664_, 0, v___x_3662_);
lean_ctor_set(v___x_3664_, 1, v___x_3663_);
v___x_3665_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3664_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_, v_a_3627_, v_a_3628_);
return v___x_3665_;
}
}
else
{
lean_object* v___x_3666_; uint8_t v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; 
lean_dec(v_a_3635_);
v___x_3666_ = lean_obj_once(&l_Lean_makeDocStringVerso___closed__5, &l_Lean_makeDocStringVerso___closed__5_once, _init_l_Lean_makeDocStringVerso___closed__5);
v___x_3667_ = 0;
v___x_3668_ = l_Lean_MessageData_ofConstName(v_declName_3622_, v___x_3667_);
v___x_3669_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3669_, 0, v___x_3666_);
lean_ctor_set(v___x_3669_, 1, v___x_3668_);
v___x_3670_ = lean_obj_once(&l_Lean_makeDocStringVerso___closed__7, &l_Lean_makeDocStringVerso___closed__7_once, _init_l_Lean_makeDocStringVerso___closed__7);
v___x_3671_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3671_, 0, v___x_3669_);
lean_ctor_set(v___x_3671_, 1, v___x_3670_);
v___x_3672_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3671_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_, v_a_3627_, v_a_3628_);
return v___x_3672_;
}
}
else
{
lean_object* v_a_3673_; lean_object* v___x_3675_; uint8_t v_isShared_3676_; uint8_t v_isSharedCheck_3684_; 
lean_dec(v_declName_3622_);
v_a_3673_ = lean_ctor_get(v___x_3634_, 0);
v_isSharedCheck_3684_ = !lean_is_exclusive(v___x_3634_);
if (v_isSharedCheck_3684_ == 0)
{
v___x_3675_ = v___x_3634_;
v_isShared_3676_ = v_isSharedCheck_3684_;
goto v_resetjp_3674_;
}
else
{
lean_inc(v_a_3673_);
lean_dec(v___x_3634_);
v___x_3675_ = lean_box(0);
v_isShared_3676_ = v_isSharedCheck_3684_;
goto v_resetjp_3674_;
}
v_resetjp_3674_:
{
lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3682_; 
v___x_3677_ = lean_io_error_to_string(v_a_3673_);
v___x_3678_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3678_, 0, v___x_3677_);
v___x_3679_ = l_Lean_MessageData_ofFormat(v___x_3678_);
lean_inc(v_ref_3632_);
v___x_3680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3680_, 0, v_ref_3632_);
lean_ctor_set(v___x_3680_, 1, v___x_3679_);
if (v_isShared_3676_ == 0)
{
lean_ctor_set(v___x_3675_, 0, v___x_3680_);
v___x_3682_ = v___x_3675_;
goto v_reusejp_3681_;
}
else
{
lean_object* v_reuseFailAlloc_3683_; 
v_reuseFailAlloc_3683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3683_, 0, v___x_3680_);
v___x_3682_ = v_reuseFailAlloc_3683_;
goto v_reusejp_3681_;
}
v_reusejp_3681_:
{
return v___x_3682_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_makeDocStringVerso___boxed(lean_object* v_declName_3685_, lean_object* v_a_3686_, lean_object* v_a_3687_, lean_object* v_a_3688_, lean_object* v_a_3689_, lean_object* v_a_3690_, lean_object* v_a_3691_, lean_object* v_a_3692_){
_start:
{
lean_object* v_res_3693_; 
v_res_3693_ = l_Lean_makeDocStringVerso(v_declName_3685_, v_a_3686_, v_a_3687_, v_a_3688_, v_a_3689_, v_a_3690_, v_a_3691_);
lean_dec(v_a_3691_);
lean_dec_ref(v_a_3690_);
lean_dec(v_a_3689_);
lean_dec_ref(v_a_3688_);
lean_dec(v_a_3687_);
lean_dec_ref(v_a_3686_);
return v_res_3693_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0(lean_object* v_00_u03b2_3694_, lean_object* v_k_3695_, lean_object* v_t_3696_, lean_object* v_h_3697_){
_start:
{
lean_object* v___x_3698_; 
v___x_3698_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___redArg(v_k_3695_, v_t_3696_);
return v___x_3698_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3699_, lean_object* v_k_3700_, lean_object* v_t_3701_, lean_object* v_h_3702_){
_start:
{
lean_object* v_res_3703_; 
v_res_3703_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_removeDocStringCore___at___00Lean_makeDocStringVerso_spec__0_spec__0(v_00_u03b2_3699_, v_k_3700_, v_t_3701_, v_h_3702_);
lean_dec(v_k_3700_);
return v_res_3703_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDocString(lean_object* v_declName_3704_, lean_object* v_binders_3705_, lean_object* v_docComment_3706_, lean_object* v_a_3707_, lean_object* v_a_3708_, lean_object* v_a_3709_, lean_object* v_a_3710_, lean_object* v_a_3711_, lean_object* v_a_3712_){
_start:
{
uint8_t v___x_3714_; lean_object* v___x_3715_; 
v___x_3714_ = l_Lean_isVersoDocComment(v_docComment_3706_);
v___x_3715_ = l_Lean_addDocStringOf(v___x_3714_, v_declName_3704_, v_binders_3705_, v_docComment_3706_, v_a_3707_, v_a_3708_, v_a_3709_, v_a_3710_, v_a_3711_, v_a_3712_);
return v___x_3715_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDocString___boxed(lean_object* v_declName_3716_, lean_object* v_binders_3717_, lean_object* v_docComment_3718_, lean_object* v_a_3719_, lean_object* v_a_3720_, lean_object* v_a_3721_, lean_object* v_a_3722_, lean_object* v_a_3723_, lean_object* v_a_3724_, lean_object* v_a_3725_){
_start:
{
lean_object* v_res_3726_; 
v_res_3726_ = l_Lean_addDocString(v_declName_3716_, v_binders_3717_, v_docComment_3718_, v_a_3719_, v_a_3720_, v_a_3721_, v_a_3722_, v_a_3723_, v_a_3724_);
lean_dec(v_a_3724_);
lean_dec_ref(v_a_3723_);
lean_dec(v_a_3722_);
lean_dec_ref(v_a_3721_);
lean_dec(v_a_3720_);
lean_dec_ref(v_a_3719_);
return v_res_3726_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDocString_x27(lean_object* v_declName_3727_, lean_object* v_binders_3728_, lean_object* v_docString_x3f_3729_, lean_object* v_a_3730_, lean_object* v_a_3731_, lean_object* v_a_3732_, lean_object* v_a_3733_, lean_object* v_a_3734_, lean_object* v_a_3735_){
_start:
{
if (lean_obj_tag(v_docString_x3f_3729_) == 0)
{
lean_object* v___x_3737_; lean_object* v___x_3738_; 
lean_dec(v_binders_3728_);
lean_dec(v_declName_3727_);
v___x_3737_ = lean_box(0);
v___x_3738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3738_, 0, v___x_3737_);
return v___x_3738_;
}
else
{
lean_object* v_val_3739_; lean_object* v___x_3740_; 
v_val_3739_ = lean_ctor_get(v_docString_x3f_3729_, 0);
lean_inc(v_val_3739_);
lean_dec_ref_known(v_docString_x3f_3729_, 1);
v___x_3740_ = l_Lean_addDocString(v_declName_3727_, v_binders_3728_, v_val_3739_, v_a_3730_, v_a_3731_, v_a_3732_, v_a_3733_, v_a_3734_, v_a_3735_);
return v___x_3740_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addDocString_x27___boxed(lean_object* v_declName_3741_, lean_object* v_binders_3742_, lean_object* v_docString_x3f_3743_, lean_object* v_a_3744_, lean_object* v_a_3745_, lean_object* v_a_3746_, lean_object* v_a_3747_, lean_object* v_a_3748_, lean_object* v_a_3749_, lean_object* v_a_3750_){
_start:
{
lean_object* v_res_3751_; 
v_res_3751_ = l_Lean_addDocString_x27(v_declName_3741_, v_binders_3742_, v_docString_x3f_3743_, v_a_3744_, v_a_3745_, v_a_3746_, v_a_3747_, v_a_3748_, v_a_3749_);
lean_dec(v_a_3749_);
lean_dec_ref(v_a_3748_);
lean_dec(v_a_3747_);
lean_dec_ref(v_a_3746_);
lean_dec(v_a_3745_);
lean_dec_ref(v_a_3744_);
return v_res_3751_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(lean_object* v_env_3752_, lean_object* v___y_3753_, lean_object* v___y_3754_){
_start:
{
lean_object* v___x_3756_; lean_object* v_nextMacroScope_3757_; lean_object* v_ngen_3758_; lean_object* v_auxDeclNGen_3759_; lean_object* v_traceState_3760_; lean_object* v_recordedDeps_3761_; lean_object* v_messages_3762_; lean_object* v_infoState_3763_; lean_object* v_snapshotTasks_3764_; lean_object* v___x_3766_; uint8_t v_isShared_3767_; uint8_t v_isSharedCheck_3790_; 
v___x_3756_ = lean_st_ref_take(v___y_3754_);
v_nextMacroScope_3757_ = lean_ctor_get(v___x_3756_, 1);
v_ngen_3758_ = lean_ctor_get(v___x_3756_, 2);
v_auxDeclNGen_3759_ = lean_ctor_get(v___x_3756_, 3);
v_traceState_3760_ = lean_ctor_get(v___x_3756_, 4);
v_recordedDeps_3761_ = lean_ctor_get(v___x_3756_, 6);
v_messages_3762_ = lean_ctor_get(v___x_3756_, 7);
v_infoState_3763_ = lean_ctor_get(v___x_3756_, 8);
v_snapshotTasks_3764_ = lean_ctor_get(v___x_3756_, 9);
v_isSharedCheck_3790_ = !lean_is_exclusive(v___x_3756_);
if (v_isSharedCheck_3790_ == 0)
{
lean_object* v_unused_3791_; lean_object* v_unused_3792_; 
v_unused_3791_ = lean_ctor_get(v___x_3756_, 5);
lean_dec(v_unused_3791_);
v_unused_3792_ = lean_ctor_get(v___x_3756_, 0);
lean_dec(v_unused_3792_);
v___x_3766_ = v___x_3756_;
v_isShared_3767_ = v_isSharedCheck_3790_;
goto v_resetjp_3765_;
}
else
{
lean_inc(v_snapshotTasks_3764_);
lean_inc(v_infoState_3763_);
lean_inc(v_messages_3762_);
lean_inc(v_recordedDeps_3761_);
lean_inc(v_traceState_3760_);
lean_inc(v_auxDeclNGen_3759_);
lean_inc(v_ngen_3758_);
lean_inc(v_nextMacroScope_3757_);
lean_dec(v___x_3756_);
v___x_3766_ = lean_box(0);
v_isShared_3767_ = v_isSharedCheck_3790_;
goto v_resetjp_3765_;
}
v_resetjp_3765_:
{
lean_object* v___x_3768_; lean_object* v___x_3770_; 
v___x_3768_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__1);
if (v_isShared_3767_ == 0)
{
lean_ctor_set(v___x_3766_, 5, v___x_3768_);
lean_ctor_set(v___x_3766_, 0, v_env_3752_);
v___x_3770_ = v___x_3766_;
goto v_reusejp_3769_;
}
else
{
lean_object* v_reuseFailAlloc_3789_; 
v_reuseFailAlloc_3789_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3789_, 0, v_env_3752_);
lean_ctor_set(v_reuseFailAlloc_3789_, 1, v_nextMacroScope_3757_);
lean_ctor_set(v_reuseFailAlloc_3789_, 2, v_ngen_3758_);
lean_ctor_set(v_reuseFailAlloc_3789_, 3, v_auxDeclNGen_3759_);
lean_ctor_set(v_reuseFailAlloc_3789_, 4, v_traceState_3760_);
lean_ctor_set(v_reuseFailAlloc_3789_, 5, v___x_3768_);
lean_ctor_set(v_reuseFailAlloc_3789_, 6, v_recordedDeps_3761_);
lean_ctor_set(v_reuseFailAlloc_3789_, 7, v_messages_3762_);
lean_ctor_set(v_reuseFailAlloc_3789_, 8, v_infoState_3763_);
lean_ctor_set(v_reuseFailAlloc_3789_, 9, v_snapshotTasks_3764_);
v___x_3770_ = v_reuseFailAlloc_3789_;
goto v_reusejp_3769_;
}
v_reusejp_3769_:
{
lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v_mctx_3773_; lean_object* v_zetaDeltaFVarIds_3774_; lean_object* v_postponed_3775_; lean_object* v_diag_3776_; lean_object* v___x_3778_; uint8_t v_isShared_3779_; uint8_t v_isSharedCheck_3787_; 
v___x_3771_ = lean_st_ref_put(v___y_3754_, v___x_3770_);
v___x_3772_ = lean_st_ref_take(v___y_3753_);
v_mctx_3773_ = lean_ctor_get(v___x_3772_, 0);
v_zetaDeltaFVarIds_3774_ = lean_ctor_get(v___x_3772_, 2);
v_postponed_3775_ = lean_ctor_get(v___x_3772_, 3);
v_diag_3776_ = lean_ctor_get(v___x_3772_, 4);
v_isSharedCheck_3787_ = !lean_is_exclusive(v___x_3772_);
if (v_isSharedCheck_3787_ == 0)
{
lean_object* v_unused_3788_; 
v_unused_3788_ = lean_ctor_get(v___x_3772_, 1);
lean_dec(v_unused_3788_);
v___x_3778_ = v___x_3772_;
v_isShared_3779_ = v_isSharedCheck_3787_;
goto v_resetjp_3777_;
}
else
{
lean_inc(v_diag_3776_);
lean_inc(v_postponed_3775_);
lean_inc(v_zetaDeltaFVarIds_3774_);
lean_inc(v_mctx_3773_);
lean_dec(v___x_3772_);
v___x_3778_ = lean_box(0);
v_isShared_3779_ = v_isSharedCheck_3787_;
goto v_resetjp_3777_;
}
v_resetjp_3777_:
{
lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v___x_3783_; 
v___x_3780_ = lean_box(0);
v___x_3781_ = lean_obj_once(&l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5, &l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5_once, _init_l_Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0___closed__5);
if (v_isShared_3779_ == 0)
{
lean_ctor_set(v___x_3778_, 1, v___x_3781_);
v___x_3783_ = v___x_3778_;
goto v_reusejp_3782_;
}
else
{
lean_object* v_reuseFailAlloc_3786_; 
v_reuseFailAlloc_3786_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3786_, 0, v_mctx_3773_);
lean_ctor_set(v_reuseFailAlloc_3786_, 1, v___x_3781_);
lean_ctor_set(v_reuseFailAlloc_3786_, 2, v_zetaDeltaFVarIds_3774_);
lean_ctor_set(v_reuseFailAlloc_3786_, 3, v_postponed_3775_);
lean_ctor_set(v_reuseFailAlloc_3786_, 4, v_diag_3776_);
v___x_3783_ = v_reuseFailAlloc_3786_;
goto v_reusejp_3782_;
}
v_reusejp_3782_:
{
lean_object* v___x_3784_; lean_object* v___x_3785_; 
v___x_3784_ = lean_st_ref_put(v___y_3753_, v___x_3783_);
v___x_3785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3785_, 0, v___x_3780_);
return v___x_3785_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg___boxed(lean_object* v_env_3793_, lean_object* v___y_3794_, lean_object* v___y_3795_, lean_object* v___y_3796_){
_start:
{
lean_object* v_res_3797_; 
v_res_3797_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(v_env_3793_, v___y_3794_, v___y_3795_);
lean_dec(v___y_3795_);
lean_dec(v___y_3794_);
return v_res_3797_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1(lean_object* v_n_3798_, uint8_t v___x_3799_, lean_object* v_as_3800_, size_t v_i_3801_, size_t v_stop_3802_, lean_object* v_b_3803_){
_start:
{
uint8_t v___x_3804_; 
v___x_3804_ = lean_usize_dec_eq(v_i_3801_, v_stop_3802_);
if (v___x_3804_ == 0)
{
lean_object* v___x_3805_; lean_object* v_index_3806_; lean_object* v_sourceString_3807_; lean_object* v_imports_3808_; lean_object* v_currNamespace_3809_; lean_object* v_openDecls_3810_; lean_object* v_options_3811_; lean_object* v_check_3812_; lean_object* v___x_3814_; uint8_t v_isShared_3815_; uint8_t v_isSharedCheck_3835_; 
v___x_3805_ = lean_array_uget(v_as_3800_, v_i_3801_);
v_index_3806_ = lean_ctor_get(v___x_3805_, 1);
v_sourceString_3807_ = lean_ctor_get(v___x_3805_, 2);
v_imports_3808_ = lean_ctor_get(v___x_3805_, 3);
v_currNamespace_3809_ = lean_ctor_get(v___x_3805_, 4);
v_openDecls_3810_ = lean_ctor_get(v___x_3805_, 5);
v_options_3811_ = lean_ctor_get(v___x_3805_, 6);
v_check_3812_ = lean_ctor_get(v___x_3805_, 7);
v_isSharedCheck_3835_ = !lean_is_exclusive(v___x_3805_);
if (v_isSharedCheck_3835_ == 0)
{
lean_object* v_unused_3836_; 
v_unused_3836_ = lean_ctor_get(v___x_3805_, 0);
lean_dec(v_unused_3836_);
v___x_3814_ = v___x_3805_;
v_isShared_3815_ = v_isSharedCheck_3835_;
goto v_resetjp_3813_;
}
else
{
lean_inc(v_check_3812_);
lean_inc(v_options_3811_);
lean_inc(v_openDecls_3810_);
lean_inc(v_currNamespace_3809_);
lean_inc(v_imports_3808_);
lean_inc(v_sourceString_3807_);
lean_inc(v_index_3806_);
lean_dec(v___x_3805_);
v___x_3814_ = lean_box(0);
v_isShared_3815_ = v_isSharedCheck_3835_;
goto v_resetjp_3813_;
}
v_resetjp_3813_:
{
lean_object* v___x_3816_; lean_object* v_toEnvExtension_3817_; lean_object* v_addEntryFn_3818_; lean_object* v_asyncMode_3819_; uint8_t v_logWrites_3820_; lean_object* v___y_3822_; lean_object* v___x_3826_; lean_object* v___x_3828_; 
v___x_3816_ = l_Lean_Doc_deferredCheckExt;
v_toEnvExtension_3817_ = lean_ctor_get(v___x_3816_, 0);
v_addEntryFn_3818_ = lean_ctor_get(v___x_3816_, 3);
v_asyncMode_3819_ = lean_ctor_get(v_toEnvExtension_3817_, 2);
v_logWrites_3820_ = lean_ctor_get_uint8(v_toEnvExtension_3817_, sizeof(void*)*6);
lean_inc(v_n_3798_);
v___x_3826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3826_, 0, v_n_3798_);
if (v_isShared_3815_ == 0)
{
lean_ctor_set(v___x_3814_, 0, v___x_3826_);
v___x_3828_ = v___x_3814_;
goto v_reusejp_3827_;
}
else
{
lean_object* v_reuseFailAlloc_3834_; 
v_reuseFailAlloc_3834_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_3834_, 0, v___x_3826_);
lean_ctor_set(v_reuseFailAlloc_3834_, 1, v_index_3806_);
lean_ctor_set(v_reuseFailAlloc_3834_, 2, v_sourceString_3807_);
lean_ctor_set(v_reuseFailAlloc_3834_, 3, v_imports_3808_);
lean_ctor_set(v_reuseFailAlloc_3834_, 4, v_currNamespace_3809_);
lean_ctor_set(v_reuseFailAlloc_3834_, 5, v_openDecls_3810_);
lean_ctor_set(v_reuseFailAlloc_3834_, 6, v_options_3811_);
lean_ctor_set(v_reuseFailAlloc_3834_, 7, v_check_3812_);
v___x_3828_ = v_reuseFailAlloc_3834_;
goto v_reusejp_3827_;
}
v___jp_3821_:
{
size_t v___x_3823_; size_t v___x_3824_; 
v___x_3823_ = ((size_t)1ULL);
v___x_3824_ = lean_usize_add(v_i_3801_, v___x_3823_);
v_i_3801_ = v___x_3824_;
v_b_3803_ = v___y_3822_;
goto _start;
}
v_reusejp_3827_:
{
lean_object* v___f_3829_; lean_object* v___x_3830_; 
lean_inc(v_addEntryFn_3818_);
v___f_3829_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoDocStringCore___at___00Lean_addVersoDocString_spec__0_spec__1___lam__0), 3, 2);
lean_closure_set(v___f_3829_, 0, v_addEntryFn_3818_);
lean_closure_set(v___f_3829_, 1, v___x_3828_);
v___x_3830_ = lean_box(0);
if (v_logWrites_3820_ == 0)
{
lean_object* v___x_3831_; 
lean_inc_ref(v_toEnvExtension_3817_);
v___x_3831_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3817_, v_b_3803_, v___f_3829_, v_asyncMode_3819_, v___x_3830_, v___x_3799_);
v___y_3822_ = v___x_3831_;
goto v___jp_3821_;
}
else
{
lean_object* v___x_3832_; lean_object* v___x_3833_; 
lean_inc_ref_n(v_toEnvExtension_3817_, 2);
v___x_3832_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_3817_, v_b_3803_);
lean_dec_ref(v_b_3803_);
v___x_3833_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_3817_, v___x_3832_, v___f_3829_, v_asyncMode_3819_, v___x_3830_, v___x_3799_);
v___y_3822_ = v___x_3833_;
goto v___jp_3821_;
}
}
}
}
else
{
lean_dec(v_n_3798_);
return v_b_3803_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1___boxed(lean_object* v_n_3837_, lean_object* v___x_3838_, lean_object* v_as_3839_, lean_object* v_i_3840_, lean_object* v_stop_3841_, lean_object* v_b_3842_){
_start:
{
uint8_t v___x_1412__boxed_3843_; size_t v_i_boxed_3844_; size_t v_stop_boxed_3845_; lean_object* v_res_3846_; 
v___x_1412__boxed_3843_ = lean_unbox(v___x_3838_);
v_i_boxed_3844_ = lean_unbox_usize(v_i_3840_);
lean_dec(v_i_3840_);
v_stop_boxed_3845_ = lean_unbox_usize(v_stop_3841_);
lean_dec(v_stop_3841_);
v_res_3846_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1(v_n_3837_, v___x_1412__boxed_3843_, v_as_3839_, v_i_boxed_3844_, v_stop_boxed_3845_, v_b_3842_);
lean_dec_ref(v_as_3839_);
return v_res_3846_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0(lean_object* v_docs_3847_, lean_object* v_deferred_3848_, lean_object* v___y_3849_, lean_object* v___y_3850_, lean_object* v___y_3851_, lean_object* v___y_3852_, lean_object* v___y_3853_, lean_object* v___y_3854_){
_start:
{
lean_object* v___x_3856_; lean_object* v_env_3857_; lean_object* v___x_3858_; uint8_t v___x_3859_; 
v___x_3856_ = lean_st_ref_get(v___y_3854_);
v_env_3857_ = lean_ctor_get(v___x_3856_, 0);
lean_inc_ref(v_env_3857_);
lean_dec(v___x_3856_);
v___x_3858_ = l_Lean_getMainModuleDoc(v_env_3857_);
v___x_3859_ = l_Lean_PersistentArray_isEmpty___redArg(v___x_3858_);
lean_dec_ref(v___x_3858_);
if (v___x_3859_ == 0)
{
lean_object* v___x_3860_; lean_object* v___x_3861_; 
lean_dec_ref(v_docs_3847_);
v___x_3860_ = lean_obj_once(&l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1, &l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1_once, _init_l_Lean_addVersoModDocStringCore___redArg___lam__3___closed__1);
v___x_3861_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3860_, v___y_3849_, v___y_3850_, v___y_3851_, v___y_3852_, v___y_3853_, v___y_3854_);
return v___x_3861_;
}
else
{
lean_object* v___x_3862_; lean_object* v_env_3863_; lean_struct_o_o_o_usize_o v___x_3864_; lean_object* v_size_3865_; lean_object* v___f_3866_; lean_object* v___f_3867_; lean_object* v___f_3868_; lean_object* v___x_3869_; lean_object* v_env_3870_; lean_object* v___x_3871_; 
v___x_3862_ = lean_st_ref_get(v___y_3854_);
v_env_3863_ = lean_ctor_get(v___x_3862_, 0);
lean_inc_ref(v_env_3863_);
lean_dec(v___x_3862_);
v___x_3864_ = l_Lean_getMainVersoModuleDocs___unboxed(v_env_3863_);
v_size_3865_ = v___x_3864_.f2;
v___f_3866_ = v___x_3864_.f0;
lean_dec_ref(v___f_3866_);
v___f_3867_ = v___x_3864_.f1;
lean_dec_ref(v___f_3867_);
v___f_3868_ = v___x_3864_.f4;
lean_dec(v___f_3868_);
v___x_3869_ = lean_st_ref_get(v___y_3854_);
v_env_3870_ = lean_ctor_get(v___x_3869_, 0);
lean_inc_ref(v_env_3870_);
lean_dec(v___x_3869_);
v___x_3871_ = l_Lean_addVersoModuleDocSnippet(v_env_3870_, v_docs_3847_);
if (lean_obj_tag(v___x_3871_) == 0)
{
lean_object* v_a_3872_; lean_object* v___x_3873_; lean_object* v___x_3874_; lean_object* v___x_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; 
lean_dec(v_size_3865_);
v_a_3872_ = lean_ctor_get(v___x_3871_, 0);
lean_inc(v_a_3872_);
lean_dec_ref_known(v___x_3871_, 1);
v___x_3873_ = lean_obj_once(&l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1, &l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1_once, _init_l_Lean_addVersoModDocStringCore___redArg___lam__0___closed__1);
v___x_3874_ = l_Lean_stringToMessageData(v_a_3872_);
v___x_3875_ = l_Lean_indentD(v___x_3874_);
v___x_3876_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3876_, 0, v___x_3873_);
lean_ctor_set(v___x_3876_, 1, v___x_3875_);
v___x_3877_ = l_Lean_throwError___at___00Lean_addVersoDocString_spec__1___redArg(v___x_3876_, v___y_3849_, v___y_3850_, v___y_3851_, v___y_3852_, v___y_3853_, v___y_3854_);
return v___x_3877_;
}
else
{
lean_object* v_a_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; uint8_t v___x_3881_; 
v_a_3878_ = lean_ctor_get(v___x_3871_, 0);
lean_inc(v_a_3878_);
lean_dec_ref_known(v___x_3871_, 1);
v___x_3879_ = lean_unsigned_to_nat(0u);
v___x_3880_ = lean_array_get_size(v_deferred_3848_);
v___x_3881_ = lean_nat_dec_lt(v___x_3879_, v___x_3880_);
if (v___x_3881_ == 0)
{
lean_object* v___x_3882_; 
lean_dec(v_size_3865_);
v___x_3882_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(v_a_3878_, v___y_3852_, v___y_3854_);
return v___x_3882_;
}
else
{
size_t v___x_3883_; size_t v___x_3884_; lean_object* v___x_3885_; lean_object* v___x_3886_; 
v___x_3883_ = ((size_t)0ULL);
v___x_3884_ = lean_usize_of_nat(v___x_3880_);
v___x_3885_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__1(v_size_3865_, v___x_3859_, v_deferred_3848_, v___x_3883_, v___x_3884_, v_a_3878_);
v___x_3886_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(v___x_3885_, v___y_3852_, v___y_3854_);
return v___x_3886_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0___boxed(lean_object* v_docs_3887_, lean_object* v_deferred_3888_, lean_object* v___y_3889_, lean_object* v___y_3890_, lean_object* v___y_3891_, lean_object* v___y_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_, lean_object* v___y_3895_){
_start:
{
lean_object* v_res_3896_; 
v_res_3896_ = l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0(v_docs_3887_, v_deferred_3888_, v___y_3889_, v___y_3890_, v___y_3891_, v___y_3892_, v___y_3893_, v___y_3894_);
lean_dec(v___y_3894_);
lean_dec_ref(v___y_3893_);
lean_dec(v___y_3892_);
lean_dec_ref(v___y_3891_);
lean_dec(v___y_3890_);
lean_dec_ref(v___y_3889_);
lean_dec_ref(v_deferred_3888_);
return v_res_3896_;
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocString(lean_object* v_range_3897_, lean_object* v_doc_3898_, lean_object* v_a_3899_, lean_object* v_a_3900_, lean_object* v_a_3901_, lean_object* v_a_3902_, lean_object* v_a_3903_, lean_object* v_a_3904_){
_start:
{
lean_object* v___x_3906_; 
v___x_3906_ = l_Lean_versoModDocString(v_range_3897_, v_doc_3898_, v_a_3899_, v_a_3900_, v_a_3901_, v_a_3902_, v_a_3903_, v_a_3904_);
if (lean_obj_tag(v___x_3906_) == 0)
{
lean_object* v_a_3907_; lean_object* v_fst_3908_; lean_object* v_snd_3909_; lean_object* v___x_3910_; 
v_a_3907_ = lean_ctor_get(v___x_3906_, 0);
lean_inc(v_a_3907_);
lean_dec_ref_known(v___x_3906_, 1);
v_fst_3908_ = lean_ctor_get(v_a_3907_, 0);
lean_inc(v_fst_3908_);
v_snd_3909_ = lean_ctor_get(v_a_3907_, 1);
lean_inc(v_snd_3909_);
lean_dec(v_a_3907_);
v___x_3910_ = l_Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0(v_fst_3908_, v_snd_3909_, v_a_3899_, v_a_3900_, v_a_3901_, v_a_3902_, v_a_3903_, v_a_3904_);
lean_dec(v_snd_3909_);
return v___x_3910_;
}
else
{
lean_object* v_a_3911_; lean_object* v___x_3913_; uint8_t v_isShared_3914_; uint8_t v_isSharedCheck_3918_; 
v_a_3911_ = lean_ctor_get(v___x_3906_, 0);
v_isSharedCheck_3918_ = !lean_is_exclusive(v___x_3906_);
if (v_isSharedCheck_3918_ == 0)
{
v___x_3913_ = v___x_3906_;
v_isShared_3914_ = v_isSharedCheck_3918_;
goto v_resetjp_3912_;
}
else
{
lean_inc(v_a_3911_);
lean_dec(v___x_3906_);
v___x_3913_ = lean_box(0);
v_isShared_3914_ = v_isSharedCheck_3918_;
goto v_resetjp_3912_;
}
v_resetjp_3912_:
{
lean_object* v___x_3916_; 
if (v_isShared_3914_ == 0)
{
v___x_3916_ = v___x_3913_;
goto v_reusejp_3915_;
}
else
{
lean_object* v_reuseFailAlloc_3917_; 
v_reuseFailAlloc_3917_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3917_, 0, v_a_3911_);
v___x_3916_ = v_reuseFailAlloc_3917_;
goto v_reusejp_3915_;
}
v_reusejp_3915_:
{
return v___x_3916_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addVersoModDocString___boxed(lean_object* v_range_3919_, lean_object* v_doc_3920_, lean_object* v_a_3921_, lean_object* v_a_3922_, lean_object* v_a_3923_, lean_object* v_a_3924_, lean_object* v_a_3925_, lean_object* v_a_3926_, lean_object* v_a_3927_){
_start:
{
lean_object* v_res_3928_; 
v_res_3928_ = l_Lean_addVersoModDocString(v_range_3919_, v_doc_3920_, v_a_3921_, v_a_3922_, v_a_3923_, v_a_3924_, v_a_3925_, v_a_3926_);
lean_dec(v_a_3926_);
lean_dec_ref(v_a_3925_);
lean_dec(v_a_3924_);
lean_dec_ref(v_a_3923_);
lean_dec(v_a_3922_);
lean_dec_ref(v_a_3921_);
lean_dec(v_doc_3920_);
return v_res_3928_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0(lean_object* v_env_3929_, lean_object* v___y_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_, lean_object* v___y_3935_){
_start:
{
lean_object* v___x_3937_; 
v___x_3937_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___redArg(v_env_3929_, v___y_3933_, v___y_3935_);
return v___x_3937_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0___boxed(lean_object* v_env_3938_, lean_object* v___y_3939_, lean_object* v___y_3940_, lean_object* v___y_3941_, lean_object* v___y_3942_, lean_object* v___y_3943_, lean_object* v___y_3944_, lean_object* v___y_3945_){
_start:
{
lean_object* v_res_3946_; 
v_res_3946_ = l_Lean_setEnv___at___00Lean_addVersoModDocStringCore___at___00Lean_addVersoModDocString_spec__0_spec__0(v_env_3938_, v___y_3939_, v___y_3940_, v___y_3941_, v___y_3942_, v___y_3943_, v___y_3944_);
lean_dec(v___y_3944_);
lean_dec_ref(v___y_3943_);
lean_dec(v___y_3942_);
lean_dec_ref(v___y_3941_);
lean_dec(v___y_3940_);
lean_dec_ref(v___y_3939_);
return v_res_3946_;
}
}
lean_object* runtime_initialize_Lean_Elab_DocString(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_DeferredCheck(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Parser(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Term_TermElabM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DocString_Add(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_DeferredCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Term_TermElabM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DocString_Add(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_DocString(uint8_t builtin);
lean_object* initialize_Lean_DocString_DeferredCheck(uint8_t builtin);
lean_object* initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* initialize_Lean_DocString_Parser(uint8_t builtin);
lean_object* initialize_Lean_Elab_Term_TermElabM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DocString_Add(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_DeferredCheck(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Term_TermElabM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DocString_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DocString_Add(builtin);
}
#ifdef __cplusplus
}
#endif
