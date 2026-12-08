// Lean compiler output
// Module: Lean.Parser.Basic
// Imports: public import Lean.Parser.Types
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
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDocString(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Syntax_getTailInfo(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_String_instInhabitedSlice;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_string_is_valid_pos(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Parser_InputContext_atEnd(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* l_Lean_Data_Trie_matchPrefix___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
extern uint32_t l_Lean_idBeginEscape;
uint8_t l_Lean_isLetterLike(uint32_t);
uint8_t l_Lean_isSubScriptAlnum(uint32_t);
lean_object* l_Lean_Parser_ParserState_next(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_next_x27___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_pushSyntax(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_setPos(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkUnexpectedError(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Parser_instBEqError_beq(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkErrorAt(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
extern uint32_t l_Lean_idEndEscape;
lean_object* l_Lean_Parser_ParserState_mkUnexpectedErrorAt(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkEOIError(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_mkLit(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
lean_object* l_Lean_Parser_ParserState_popSyntax(lean_object*);
lean_object* l_Lean_Syntax_mkNameLit(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkError(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_size(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenError(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Parser_adaptCacheableContext(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Parser_instInhabitedParserFn___lam__0(lean_object*, lean_object*);
lean_object* l_Pi_instInhabited___redArg___lam__0(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Parser_withCacheFn(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_adaptCacheableContextFn(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* l_Lean_Parser_FirstTokens_seq(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxNodeKindSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_stackSize(lean_object*);
lean_object* l_Lean_Parser_ParserState_mkNode(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_FirstTokens_merge(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lean_Syntax_isAntiquots(lean_object*);
lean_object* l_Lean_Parser_ParserState_restore(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Parser_Error_merge(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_toSubarray(lean_object*);
lean_object* l_Subarray_get___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Lean_Parser_ParserState_shrinkStack(lean_object*, lean_object*);
extern lean_object* l_Lean_Parser_maxPrec;
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_shrink(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_push(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_flip(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_Parser_SyntaxStack_isEmpty(lean_object*);
lean_object* l_Lean_Syntax_setTailInfo(lean_object*, lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Parser_FirstTokens_toOptional(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Parser_ParserState_mkTrailingNode(lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_extract(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_dbg_trace(lean_object*, lean_object*);
lean_object* l_Lean_Parser_Error_toString(lean_object*);
lean_object* l_addParenHeuristic(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getNumArgs(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0(lean_object*);
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\n  pos: "};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__0 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__0_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\n  err: "};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__1 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__1_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\n  out: "};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__2 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__2_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__3 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__3_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__4 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__4_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "(some "};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__5 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__5_value;
static const lean_string_object l_Lean_Parser_dbgTraceStateFn___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lean_Parser_dbgTraceStateFn___closed__6 = (const lean_object*)&l_Lean_Parser_dbgTraceStateFn___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_epsilonInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_epsilonInfo___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_epsilonInfo___closed__0 = (const lean_object*)&l_Lean_Parser_epsilonInfo___closed__0_value;
static const lean_closure_object l_Lean_Parser_epsilonInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_epsilonInfo___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_epsilonInfo___closed__1 = (const lean_object*)&l_Lean_Parser_epsilonInfo___closed__1_value;
static const lean_ctor_object l_Lean_Parser_epsilonInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_epsilonInfo___closed__0_value),((lean_object*)&l_Lean_Parser_epsilonInfo___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_epsilonInfo___closed__2 = (const lean_object*)&l_Lean_Parser_epsilonInfo___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_epsilonInfo = (const lean_object*)&l_Lean_Parser_epsilonInfo___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTop(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_andthenFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instAndThenParserFn___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instAndThenParserFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instAndThenParserFn___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instAndThenParserFn___closed__0 = (const lean_object*)&l_Lean_Parser_instAndThenParserFn___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instAndThenParserFn = (const lean_object*)&l_Lean_Parser_instAndThenParserFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_andthen(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instAndThenParser___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instAndThenParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instAndThenParser___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instAndThenParser___closed__0 = (const lean_object*)&l_Lean_Parser_instAndThenParser___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instAndThenParser = (const lean_object*)&l_Lean_Parser_instAndThenParser___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_nodeFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNodeFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nodeInfo___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nodeInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_node(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_error(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPosFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPosFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Parser_errorAtSavedPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_epsilonInfo___closed__0_value),((lean_object*)&l_Lean_Parser_epsilonInfo___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Parser_errorAtSavedPos___closed__0 = (const lean_object*)&l_Lean_Parser_errorAtSavedPos___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPos(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPos___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "errorAtSavedPos"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(253, 209, 12, 134, 87, 184, 144, 74)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 200, .m_capacity = 200, .m_length = 199, .m_data = "Generate an error at the position saved with the `withPosition` combinator.\nIf `delta == true`, then it reports at saved position+1.\nThis useful to make sure a parser consumed at least one character."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__4 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_checkPrecFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "unexpected token at this precedence level; consider parenthesizing the term"};
static const lean_object* l_Lean_Parser_checkPrecFn___closed__0 = (const lean_object*)&l_Lean_Parser_checkPrecFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrecFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrecFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrec(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_incQuotDepth___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_incQuotDepth___closed__0;
LEAN_EXPORT lean_object* l_Lean_Parser_incQuotDepth(lean_object*);
static lean_once_cell_t l_Lean_Parser_decQuotDepth___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_decQuotDepth___closed__0;
LEAN_EXPORT lean_object* l_Lean_Parser_decQuotDepth(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_suppressInsideQuot___lam__0(lean_object*);
static const lean_closure_object l_Lean_Parser_suppressInsideQuot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_suppressInsideQuot___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_suppressInsideQuot___closed__0 = (const lean_object*)&l_Lean_Parser_suppressInsideQuot___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_suppressInsideQuot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingNode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNodeAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mergeOrElseErrors(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_mergeOrElseErrors___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqOrElseOnAntiquotBehavior___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqOrElseOnAntiquotBehavior___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqOrElseOnAntiquotBehavior___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqOrElseOnAntiquotBehavior = (const lean_object*)&l_Lean_Parser_instBEqOrElseOnAntiquotBehavior___closed__0_value;
static const lean_string_object l_Lean_Parser_orelseFnCore___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l_Lean_Parser_orelseFnCore___lam__0___closed__0 = (const lean_object*)&l_Lean_Parser_orelseFnCore___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Parser_orelseFnCore___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_orelseFnCore___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(59, 66, 148, 42, 181, 100, 85, 166)}};
static const lean_object* l_Lean_Parser_orelseFnCore___lam__0___closed__1 = (const lean_object*)&l_Lean_Parser_orelseFnCore___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_orelseInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instOrElseParserFn___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instOrElseParserFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instOrElseParserFn___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instOrElseParserFn___closed__0 = (const lean_object*)&l_Lean_Parser_instOrElseParserFn___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instOrElseParserFn = (const lean_object*)&l_Lean_Parser_instOrElseParserFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_orelse(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "orelse"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 70, 47, 117, 238, 126, 239, 49)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 321, .m_capacity = 321, .m_length = 320, .m_data = "Run `p`, falling back to `q` if `p` failed without consuming any input.\n\nNOTE: In order for the pretty printer to retrace an `orelse`, `p` must be a call to `node` or some other parser\nproducing a single node kind. Nested `orelse` calls are flattened for this, i.e. `(node k1 p1 <|> node k2 p2) <|> ...`\nis fine as well."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instOrElseParser___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instOrElseParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instOrElseParser___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instOrElseParser___closed__0 = (const lean_object*)&l_Lean_Parser_instOrElseParser___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instOrElseParser = (const lean_object*)&l_Lean_Parser_instOrElseParser___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_noFirstTokenInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_atomicFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_atomic(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "atomic"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 16, 254, 130, 153, 255, 99, 153)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 458, .m_capacity = 458, .m_length = 457, .m_data = "The `atomic(p)` parser parses `p`, returns the same result as `p` and fails iff `p` fails,\nbut if `p` fails after consuming some tokens `atomic(p)` will fail without consuming tokens.\nThis is important for the `p <|> q` combinator, because it is not backtracking, and will fail if\n`p` fails after consuming some tokens. To get backtracking behavior, use `atomic(p) <|> q` instead.\n\nThis parser has the same arity as `p` - it produces the same result as `p`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqRecoveryContext_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqRecoveryContext_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqRecoveryContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqRecoveryContext_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqRecoveryContext___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqRecoveryContext___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqRecoveryContext = (const lean_object*)&l_Lean_Parser_instBEqRecoveryContext___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Parser_instDecidableEqRecoveryContext_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instDecidableEqRecoveryContext_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instDecidableEqRecoveryContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instDecidableEqRecoveryContext___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "initialPos"};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "{ byteIdx := "};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__11_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__13_value;
static const lean_string_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "initialSize"};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__14_value;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16;
static lean_once_cell_t l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17;
static lean_once_cell_t l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18;
static const lean_ctor_object l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instReprRecoveryContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instReprRecoveryContext_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instReprRecoveryContext___closed__0 = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instReprRecoveryContext = (const lean_object*)&l_Lean_Parser_instReprRecoveryContext___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_recoverFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover_x27___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover_x27(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "recover'"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(124, 86, 208, 93, 10, 1, 153, 43)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 454, .m_capacity = 454, .m_length = 453, .m_data = "Recover from errors in `parser` using `handler` to consume input until a known-good state has appeared.\nIf `handler` fails itself, then no recovery is performed.\n\n`handler` is provided with information about the failing parser's effects , and it is run in the\nstate immediately after the failure.\n\nThe interactions between <|> and `recover'` are subtle, especially for syntactic\ncategories that admit user extension. Consider avoiding it in these cases."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_recover(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "recover"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 137, 49, 69, 62, 133, 213, 34)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 380, .m_capacity = 380, .m_length = 379, .m_data = "Recover from errors in `parser` using `handler` to consume input until a known-good state has appeared.\nIf `handler` fails itself, then no recovery is performed.\n\n`handler` is run in the state immediately after the failure.\n\nThe interactions between <|> and `recover` are subtle, especially for syntactic\ncategories that admit user extension. Consider avoiding it in these cases."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_optionalFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Parser_optionalFn___closed__0 = (const lean_object*)&l_Lean_Parser_optionalFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_optionalFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_optionalFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Parser_optionalFn___closed__1 = (const lean_object*)&l_Lean_Parser_optionalFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_optionalFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_optionalInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_optionalNoAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_lookaheadFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_lookahead(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "lookahead"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 19, 60, 201, 90, 143, 111, 211)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 309, .m_capacity = 309, .m_length = 308, .m_data = "`lookahead(p)` runs `p` and fails if `p` does, but it produces no parse nodes and rewinds the\nposition to the original state on success. So for example `lookahead(\"=>\")` will ensure that the\nnext token is `\"=>\"`, without actually consuming this token.\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_notFollowedByFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "unexpected "};
static const lean_object* l_Lean_Parser_notFollowedByFn___closed__0 = (const lean_object*)&l_Lean_Parser_notFollowedByFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedByFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedByFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedBy(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "notFollowedBy"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(26, 0, 133, 48, 146, 73, 208, 113)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 174, .m_capacity = 174, .m_length = 173, .m_data = "`notFollowedBy(p, \"foo\")` succeeds iff `p` fails;\nif `p` succeeds then it fails with the message `\"unexpected foo\"`.\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_manyAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "invalid 'many' parser combinator application, parser did not consume anything"};
static const lean_object* l_Lean_Parser_manyAux___closed__0 = (const lean_object*)&l_Lean_Parser_manyAux___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_manyAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_manyFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_manyNoAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_many1Fn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_many1NoAntiquot(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByFn(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Fn(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Fn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Info(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByNoAntiquot(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_sepByNoAntiquot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1NoAntiquot(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1NoAntiquot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOfFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOfInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_many1Unbox___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_many1Unbox___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_many1Unbox___closed__0 = (const lean_object*)&l_Lean_Parser_many1Unbox___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_satisfyFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_satisfyFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeUntilFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeUntilFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_takeWhileFn___lam__0(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhile1Fn(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unterminated comment"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_finishCommentBlock(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_finishCommentBlock___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_whitespace___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_whitespace___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_whitespace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_whitespace___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_whitespace___closed__0 = (const lean_object*)&l_Lean_Parser_whitespace___closed__0_value;
static const lean_closure_object l_Lean_Parser_whitespace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_takeUntilFn___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Parser_whitespace___closed__0_value)} };
static const lean_object* l_Lean_Parser_whitespace___closed__1 = (const lean_object*)&l_Lean_Parser_whitespace___closed__1_value;
static const lean_string_object l_Lean_Parser_whitespace___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "isolated carriage returns are not allowed"};
static const lean_object* l_Lean_Parser_whitespace___closed__2 = (const lean_object*)&l_Lean_Parser_whitespace___closed__2_value;
static const lean_string_object l_Lean_Parser_whitespace___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "tabs are not allowed; please configure your editor to expand them"};
static const lean_object* l_Lean_Parser_whitespace___closed__3 = (const lean_object*)&l_Lean_Parser_whitespace___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Parser_whitespace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_mkEmptySubstringAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_mkEmptySubstringAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_chFn___lam__0(uint32_t, uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_chFn___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_chFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Parser_chFn___closed__0 = (const lean_object*)&l_Lean_Parser_chFn___closed__0_value;
static const lean_string_object l_Lean_Parser_chFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Parser_chFn___closed__1 = (const lean_object*)&l_Lean_Parser_chFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_chFn(uint32_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_chFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawCh(uint32_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_rawCh___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_hexDigitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "invalid hexadecimal numeral"};
static const lean_object* l_Lean_Parser_hexDigitFn___closed__0 = (const lean_object*)&l_Lean_Parser_hexDigitFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_hexDigitFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_hexDigitFn___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_stringGapFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "expecting newline in string gap"};
static const lean_object* l_Lean_Parser_stringGapFn___closed__0 = (const lean_object*)&l_Lean_Parser_stringGapFn___closed__0_value;
static const lean_string_object l_Lean_Parser_stringGapFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "unexpected additional newline in string gap"};
static const lean_object* l_Lean_Parser_stringGapFn___closed__1 = (const lean_object*)&l_Lean_Parser_stringGapFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_stringGapFn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_stringGapFn___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_quotedCharCoreFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "invalid escape sequence"};
static const lean_object* l_Lean_Parser_quotedCharCoreFn___closed__0 = (const lean_object*)&l_Lean_Parser_quotedCharCoreFn___closed__0_value;
static lean_once_cell_t l_Lean_Parser_quotedCharCoreFn___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_quotedCharCoreFn___closed__1;
static lean_once_cell_t l_Lean_Parser_quotedCharCoreFn___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_quotedCharCoreFn___closed__2;
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharCoreFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharCoreFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_isQuotableCharDefault(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_isQuotableCharDefault___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_quotedCharFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_isQuotableCharDefault___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_quotedCharFn___closed__0 = (const lean_object*)&l_Lean_Parser_quotedCharFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_quotedStringFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkNodeToken(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkNodeToken___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_charLitFnAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "missing end of character literal"};
static const lean_object* l_Lean_Parser_charLitFnAux___closed__0 = (const lean_object*)&l_Lean_Parser_charLitFnAux___closed__0_value;
static const lean_string_object l_Lean_Parser_charLitFnAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "char"};
static const lean_object* l_Lean_Parser_charLitFnAux___closed__1 = (const lean_object*)&l_Lean_Parser_charLitFnAux___closed__1_value;
static const lean_ctor_object l_Lean_Parser_charLitFnAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_charLitFnAux___closed__1_value),LEAN_SCALAR_PTR_LITERAL(43, 243, 213, 66, 253, 140, 152, 232)}};
static const lean_object* l_Lean_Parser_charLitFnAux___closed__2 = (const lean_object*)&l_Lean_Parser_charLitFnAux___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_charLitFnAux(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_strLitFnAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Parser_strLitFnAux___closed__0 = (const lean_object*)&l_Lean_Parser_strLitFnAux___closed__0_value;
static const lean_ctor_object l_Lean_Parser_strLitFnAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_strLitFnAux___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l_Lean_Parser_strLitFnAux___closed__1 = (const lean_object*)&l_Lean_Parser_strLitFnAux___closed__1_value;
static const lean_string_object l_Lean_Parser_strLitFnAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unterminated string literal"};
static const lean_object* l_Lean_Parser_strLitFnAux___closed__2 = (const lean_object*)&l_Lean_Parser_strLitFnAux___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFnAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFnAux(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_isRawStrLitStart___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_isRawStrLitStart___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_isRawStrLitStart(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_isRawStrLitStart___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "unterminated raw string literal"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_initState(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawStrLitFnAux(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_takeDigitsFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unexpected character"};
static const lean_object* l_Lean_Parser_takeDigitsFn___closed__0 = (const lean_object*)&l_Lean_Parser_takeDigitsFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_takeDigitsFn(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_takeDigitsFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "missing exponent digits in scientific literal"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "decimal number"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "unexpected identifier after decimal point; consider parenthesizing the number"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__3 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scientific"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0_value),LEAN_SCALAR_PTR_LITERAL(219, 104, 254, 176, 65, 57, 101, 179)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_decimalNumberFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Parser_decimalNumberFn___closed__0 = (const lean_object*)&l_Lean_Parser_decimalNumberFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_decimalNumberFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_decimalNumberFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_Parser_decimalNumberFn___closed__1 = (const lean_object*)&l_Lean_Parser_decimalNumberFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_decimalNumberFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_decimalNumberFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_binNumberFn___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_binNumberFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_binNumberFn___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_binNumberFn___closed__0 = (const lean_object*)&l_Lean_Parser_binNumberFn___closed__0_value;
static const lean_string_object l_Lean_Parser_binNumberFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "binary number"};
static const lean_object* l_Lean_Parser_binNumberFn___closed__1 = (const lean_object*)&l_Lean_Parser_binNumberFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_octalNumberFn___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_octalNumberFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_octalNumberFn___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_octalNumberFn___closed__0 = (const lean_object*)&l_Lean_Parser_octalNumberFn___closed__0_value;
static const lean_string_object l_Lean_Parser_octalNumberFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "octal number"};
static const lean_object* l_Lean_Parser_octalNumberFn___closed__1 = (const lean_object*)&l_Lean_Parser_octalNumberFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_hexNumberFn___lam__0(uint32_t);
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_hexNumberFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_hexNumberFn___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_hexNumberFn___closed__0 = (const lean_object*)&l_Lean_Parser_hexNumberFn___closed__0_value;
static const lean_string_object l_Lean_Parser_hexNumberFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "hexadecimal number"};
static const lean_object* l_Lean_Parser_hexNumberFn___closed__1 = (const lean_object*)&l_Lean_Parser_hexNumberFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_numberFnAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "numeral"};
static const lean_object* l_Lean_Parser_numberFnAux___closed__0 = (const lean_object*)&l_Lean_Parser_numberFnAux___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_numberFnAux(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_numberFnAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_isIdCont(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_isIdCont___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isToken(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isToken___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_mkTokenAndFixPos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "token"};
static const lean_object* l_Lean_Parser_mkTokenAndFixPos___closed__0 = (const lean_object*)&l_Lean_Parser_mkTokenAndFixPos___closed__0_value;
static const lean_string_object l_Lean_Parser_mkTokenAndFixPos___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "forbidden token"};
static const lean_object* l_Lean_Parser_mkTokenAndFixPos___closed__1 = (const lean_object*)&l_Lean_Parser_mkTokenAndFixPos___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_mkTokenAndFixPos(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkTokenAndFixPos___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdResult(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__0_value;
static const lean_closure_object l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "unterminated identifier escape"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_identFnAux(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_identFnAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape(uint32_t);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape___boxed(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "invalid Name literal"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_tokenFnAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_updateTokenCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_tokenFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_peekTokenAux(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_peekToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawIdentFn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_rawIdentFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_satisfySymbolFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_symbolFnAux___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFnAux___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFnAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolInfo___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbolNoAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolFnAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolFn(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_nonReservedSymbolInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Parser_nonReservedSymbolInfo___closed__0 = (const lean_object*)&l_Lean_Parser_nonReservedSymbolInfo___closed__0_value;
static const lean_ctor_object l_Lean_Parser_nonReservedSymbolInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_nonReservedSymbolInfo___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_nonReservedSymbolInfo___closed__1 = (const lean_object*)&l_Lean_Parser_nonReservedSymbolInfo___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolInfo(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolInfo___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolNoAntiquot(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolNoAntiquot___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_strAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_strAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailWs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailWs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBefore(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "checkWsBefore"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 180, 243, 53, 77, 82, 55, 205)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 215, .m_capacity = 215, .m_length = 214, .m_data = "The `ws` parser requires that there is some whitespace at this location.\nFor example, the parser `\"foo\" ws \"+\"` parses `foo +` or `foo/- -/+` but not `foo+`.\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_checkTailLinebreak_spec__0(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_checkTailLinebreak___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Lean_Parser_checkTailLinebreak___closed__0 = (const lean_object*)&l_Lean_Parser_checkTailLinebreak___closed__0_value;
static const lean_string_object l_Lean_Parser_checkTailLinebreak___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Lean_Parser_checkTailLinebreak___closed__1 = (const lean_object*)&l_Lean_Parser_checkTailLinebreak___closed__1_value;
static const lean_string_object l_Lean_Parser_checkTailLinebreak___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Lean_Parser_checkTailLinebreak___closed__2 = (const lean_object*)&l_Lean_Parser_checkTailLinebreak___closed__2_value;
static lean_once_cell_t l_Lean_Parser_checkTailLinebreak___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_checkTailLinebreak___closed__3;
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailLinebreak(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailLinebreak___boxed(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBefore(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "checkLinebreakBefore"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(106, 136, 117, 184, 203, 101, 193, 45)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 187, .m_capacity = 187, .m_length = 186, .m_data = "The `linebreak` parser requires that there is at least one line break at this location.\n(The line break may be inside a comment.)\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailNoWs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailNoWs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBefore(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "checkNoWsBefore"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(246, 175, 148, 38, 136, 238, 167, 124)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 412, .m_capacity = 412, .m_length = 411, .m_data = "The `noWs` parser requires that there is *no* whitespace between the preceding and following\nparsers. For example, the parser `\"foo\" noWs \"+\"` parses `foo+` but not `foo +`.\n\nThis is almost the same as `\"foo+\"`, but using this parser will make `foo+` a token, which may cause\nproblems for the use of `\"foo\"` and `\"+\"` as separate tokens in other parsers.\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_unicodeSymbolFnAux___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFnAux___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolInfo___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolInfo(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_unicodeSymbolFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "', '"};
static const lean_object* l_Lean_Parser_unicodeSymbolFn___closed__0 = (const lean_object*)&l_Lean_Parser_unicodeSymbolFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkAtomicInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_expectTokenFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_expectTokenFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_numLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_numLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_numLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_numLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_numLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_numLitNoAntiquot;
static const lean_string_object l_Lean_Parser_hexnumFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hexnum"};
static const lean_object* l_Lean_Parser_hexnumFn___closed__0 = (const lean_object*)&l_Lean_Parser_hexnumFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_hexnumFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_hexnumFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 252, 51, 178, 203, 245, 189, 159)}};
static const lean_object* l_Lean_Parser_hexnumFn___closed__1 = (const lean_object*)&l_Lean_Parser_hexnumFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_hexnumFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_hexnumNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_hexnumNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_hexnumNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_hexnumNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_hexnumNoAntiquot;
static const lean_string_object l_Lean_Parser_scientificLitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "scientific number"};
static const lean_object* l_Lean_Parser_scientificLitFn___closed__0 = (const lean_object*)&l_Lean_Parser_scientificLitFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_scientificLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_scientificLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_scientificLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_scientificLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_scientificLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_scientificLitNoAntiquot;
static const lean_string_object l_Lean_Parser_strLitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "string literal"};
static const lean_object* l_Lean_Parser_strLitFn___closed__0 = (const lean_object*)&l_Lean_Parser_strLitFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_strLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_strLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_strLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_strLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_strLitNoAntiquot;
static const lean_string_object l_Lean_Parser_charLitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "character literal"};
static const lean_object* l_Lean_Parser_charLitFn___closed__0 = (const lean_object*)&l_Lean_Parser_charLitFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_charLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_charLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_charLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_charLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_charLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_charLitNoAntiquot;
static const lean_string_object l_Lean_Parser_nameLitFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_Parser_nameLitFn___closed__0 = (const lean_object*)&l_Lean_Parser_nameLitFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_nameLitFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_nameLitFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l_Lean_Parser_nameLitFn___closed__1 = (const lean_object*)&l_Lean_Parser_nameLitFn___closed__1_value;
static const lean_string_object l_Lean_Parser_nameLitFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Name literal"};
static const lean_object* l_Lean_Parser_nameLitFn___closed__2 = (const lean_object*)&l_Lean_Parser_nameLitFn___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_nameLitFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_nameLitNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_nameLitNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_nameLitNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_nameLitNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_nameLitNoAntiquot;
static const lean_ctor_object l_Lean_Parser_identFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_nonReservedSymbolInfo___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Parser_identFn___closed__0 = (const lean_object*)&l_Lean_Parser_identFn___closed__0_value;
static const lean_string_object l_Lean_Parser_identFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "identifier"};
static const lean_object* l_Lean_Parser_identFn___closed__1 = (const lean_object*)&l_Lean_Parser_identFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_identFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_identNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_identNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_identNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_identNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_identNoAntiquot;
static const lean_closure_object l_Lean_Parser_rawIdentNoAntiquot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_rawIdentFn___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_Parser_rawIdentNoAntiquot___closed__0 = (const lean_object*)&l_Lean_Parser_rawIdentNoAntiquot___closed__0_value;
static const lean_ctor_object l_Lean_Parser_rawIdentNoAntiquot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_errorAtSavedPos___closed__0_value),((lean_object*)&l_Lean_Parser_rawIdentNoAntiquot___closed__0_value)}};
static const lean_object* l_Lean_Parser_rawIdentNoAntiquot___closed__1 = (const lean_object*)&l_Lean_Parser_rawIdentNoAntiquot___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_rawIdentNoAntiquot = (const lean_object*)&l_Lean_Parser_rawIdentNoAntiquot___closed__1_value;
static const lean_ctor_object l_Lean_Parser_identEqFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_identFn___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_identEqFn___closed__0 = (const lean_object*)&l_Lean_Parser_identEqFn___closed__0_value;
static const lean_string_object l_Lean_Parser_identEqFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "identifier '"};
static const lean_object* l_Lean_Parser_identEqFn___closed__1 = (const lean_object*)&l_Lean_Parser_identEqFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_identEqFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_identEq(lean_object*);
static const lean_string_object l_Lean_Parser_hygieneInfoFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Lean_Parser_hygieneInfoFn___closed__0 = (const lean_object*)&l_Lean_Parser_hygieneInfoFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_hygieneInfoFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_hygieneInfoFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Lean_Parser_hygieneInfoFn___closed__1 = (const lean_object*)&l_Lean_Parser_hygieneInfoFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoFn___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_hygieneInfoNoAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_hygieneInfoNoAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_hygieneInfoNoAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_hygieneInfoNoAntiquot___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoNoAntiquot;
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepTop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepTop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepNewError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepNewError___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepPrevError(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepPrevError___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mergeErrors(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mergeErrors___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepLatest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepLatest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_replaceLongest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_replaceLongest___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_invalidLongestMatchParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "longestMatch parsers must generate exactly one Syntax node"};
static const lean_object* l_Lean_Parser_invalidLongestMatchParser___closed__0 = (const lean_object*)&l_Lean_Parser_invalidLongestMatchParser___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_invalidLongestMatchParser(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_runLongestMatchParser(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchMkResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchMkResult___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFnAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFnAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_longestMatchFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "longestMatch: empty list"};
static const lean_object* l_Lean_Parser_longestMatchFn___closed__0 = (const lean_object*)&l_Lean_Parser_longestMatchFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFn(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_anyOfFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "anyOf: empty list"};
static const lean_object* l_Lean_Parser_anyOfFn___closed__0 = (const lean_object*)&l_Lean_Parser_anyOfFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_anyOfFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColEqFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColEq(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "checkColEq"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(123, 79, 136, 97, 27, 86, 56, 4)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 298, .m_capacity = 298, .m_length = 297, .m_data = "The `colEq` parser ensures that the next token starts at exactly the column of the saved\nposition (see `withPosition`). This can be used to do whitespace sensitive syntax like\na `by` block or `do` block, where all the lines have to line up.\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGeFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGe(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "checkColGe"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(133, 21, 222, 233, 68, 88, 239, 150)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 473, .m_capacity = 473, .m_length = 472, .m_data = "The `colGe` parser requires that the next token starts from at least the column of the saved\nposition (see `withPosition`), but allows it to be more indented.\nThis can be used for whitespace sensitive syntax to ensure that a block does not go outside a\ncertain indentation scope. For example it is used in the lean grammar for `else if`, to ensure\nthat the `else` is not less indented than the `if` it matches with.\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGtFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGt(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "checkColGt"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 27, 6, 116, 51, 223, 220, 245)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 571, .m_capacity = 571, .m_length = 570, .m_data = "The `colGt` parser requires that the next token starts a strictly greater column than the saved\nposition (see `withPosition`). This can be used for whitespace sensitive syntax for the arguments\nto a tactic, to ensure that the following tactic is not interpreted as an argument.\n```\nexample (x : False) : False := by\n  revert x\n  exact id\n```\nHere, the `revert` tactic is followed by a list of `colGt ident`, because otherwise it would\ninterpret `exact` as an identifier and try to revert a variable named `exact`.\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLineEqFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkLineEq(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "checkLineEq"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(238, 130, 255, 142, 22, 38, 200, 197)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 366, .m_capacity = 366, .m_length = 365, .m_data = "The `lineEq` parser requires that the current token is on the same line as the saved position\n(see `withPosition`). This can be used to ensure that composite tokens are not \"broken up\" across\ndifferent lines. For example, `else if` is parsed using `lineEq` to ensure that the two tokens\nare on the same line.\n\nThis parser has arity 0 - it does not capture anything."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "withPosition"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(106, 188, 255, 221, 143, 31, 128, 82)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 760, .m_capacity = 760, .m_length = 759, .m_data = "`withPosition(p)` runs `p` while setting the \"saved position\" to the current position.\nThis has no effect on its own, but various other parsers access this position to achieve some\ncomposite effect:\n\n* `colGt`, `colGe`, `colEq` compare the column of the saved position to the current position,\n  used to implement Python-style indentation sensitive blocks\n* `lineEq` ensures that the current position is still on the same line as the saved position,\n  used to implement composite tokens\n\nThe saved position is only available in the read-only state, which is why this is a scoping parser:\nafter the `withPosition(..)` block the saved position will be restored to its original value.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withoutPosition___lam__0(lean_object*);
static const lean_closure_object l_Lean_Parser_withoutPosition___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_withoutPosition___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_withoutPosition___closed__0 = (const lean_object*)&l_Lean_Parser_withoutPosition___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_withoutPosition(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "withoutPosition"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 222, 221, 61, 47, 46, 252, 242)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 330, .m_capacity = 330, .m_length = 329, .m_data = "`withoutPosition(p)` runs `p` without the saved position, meaning that position-checking\nparsers like `colGt` will have no effect. This is usually used by bracketing constructs like\n`(...)` so that the user can locally override whitespace sensitivity.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withForbidden___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withForbidden(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "withForbidden"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(96, 169, 160, 142, 191, 14, 119, 146)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 496, .m_capacity = 496, .m_length = 495, .m_data = "`withForbidden tk p` runs `p` with `tk` as a \"forbidden token\". This means that if the token\nappears anywhere in `p` (unless it is nested in `withoutForbidden`), parsing will immediately\nstop there, making `tk` effectively a lowest-precedence operator. This is used for parsers like\n`for x in arr do ...`: `arr` is parsed as `withForbidden \"do\" term` because otherwise `arr do ...`\nwould be treated as an application.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__0 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value;
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__1 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__1_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_1),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__2_value_aux_2),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__2 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__2_value;
static const lean_array_object l_Lean_Parser_withForbiddens___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__3 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__3_value;
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__4 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__4_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_1),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__5_value_aux_2),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__5 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__5_value;
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "decide"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__6 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__6_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_1),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__7_value_aux_2),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(53, 158, 1, 232, 101, 200, 191, 197)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__7 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__7_value;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__8;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__9;
static const lean_string_object l_Lean_Parser_withForbiddens___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__10 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__10_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_1),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__11_value_aux_2),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__11 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__11_value;
static const lean_ctor_object l_Lean_Parser_withForbiddens___auto__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Parser_optionalFn___closed__1_value),((lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__3_value)}};
static const lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__12 = (const lean_object*)&l_Lean_Parser_withForbiddens___auto__1___closed__12_value;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__13;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__14;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__15;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__16;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__17;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__18;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__19;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__20;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__21;
static lean_once_cell_t l_Lean_Parser_withForbiddens___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_withForbiddens___auto__1___closed__22;
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___auto__1;
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "withForbiddens"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 28, 48, 51, 203, 186, 28, 196)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 288, .m_capacity = 288, .m_length = 287, .m_data = "`withForbiddens(tks, p)` runs `p` with every token in `tks` treated as forbidden, i.e. the\ncombined effect of nesting `withForbidden` for each token (see `withForbidden`). The tokens in\n`tks` must be distinct.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___boxed(lean_object*);
static const lean_array_object l_Lean_Parser_withoutForbidden___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_withoutForbidden___lam__0___closed__0 = (const lean_object*)&l_Lean_Parser_withoutForbidden___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_withoutForbidden___lam__0(lean_object*);
static const lean_closure_object l_Lean_Parser_withoutForbidden___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_withoutForbidden___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_withoutForbidden___closed__0 = (const lean_object*)&l_Lean_Parser_withoutForbidden___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_withoutForbidden(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "withoutForbidden"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(232, 23, 219, 174, 6, 42, 106, 219)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 301, .m_capacity = 301, .m_length = 300, .m_data = "`withoutForbidden(p)` runs `p` disabling the \"forbidden token\" (see `withForbidden`), if any.\nThis is usually used by bracketing constructs like `(...)` because there is no parsing ambiguity\ninside these nested constructs.\n\nThis parser has the same arity as `p` - it just forwards the results of `p`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_eoiFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "expected end of file"};
static const lean_object* l_Lean_Parser_eoiFn___closed__0 = (const lean_object*)&l_Lean_Parser_eoiFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_eoiFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_eoiFn___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_eoi___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_eoi___closed__0;
LEAN_EXPORT lean_object* l_Lean_Parser_eoi;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_insert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Parser_instInhabitedPrattParsingTables___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_instInhabitedPrattParsingTables___closed__0 = (const lean_object*)&l_Lean_Parser_instInhabitedPrattParsingTables___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedPrattParsingTables = (const lean_object*)&l_Lean_Parser_instInhabitedPrattParsingTables___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instInhabitedLeadingIdentBehavior_default;
LEAN_EXPORT uint8_t l_Lean_Parser_instInhabitedLeadingIdentBehavior;
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqLeadingIdentBehavior_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqLeadingIdentBehavior_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqLeadingIdentBehavior___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqLeadingIdentBehavior_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqLeadingIdentBehavior___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqLeadingIdentBehavior___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqLeadingIdentBehavior = (const lean_object*)&l_Lean_Parser_instBEqLeadingIdentBehavior___closed__0_value;
static const lean_string_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Lean.Parser.LeadingIdentBehavior.default"};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__0 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__0_value;
static const lean_ctor_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__0_value)}};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__1 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__1_value;
static lean_once_cell_t l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2;
static const lean_string_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Parser.LeadingIdentBehavior.symbol"};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__3 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__3_value;
static const lean_ctor_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__3_value)}};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__4 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__4_value;
static const lean_string_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Parser.LeadingIdentBehavior.both"};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__5 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__5_value;
static const lean_ctor_object l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__5_value)}};
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instReprLeadingIdentBehavior___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instReprLeadingIdentBehavior_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior___closed__0 = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instReprLeadingIdentBehavior = (const lean_object*)&l_Lean_Parser_instReprLeadingIdentBehavior___closed__0_value;
static lean_once_cell_t l_Lean_Parser_instInhabitedParserCategory_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instInhabitedParserCategory_default___closed__0;
static lean_once_cell_t l_Lean_Parser_instInhabitedParserCategory_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instInhabitedParserCategory_default___closed__1;
static lean_once_cell_t l_Lean_Parser_instInhabitedParserCategory_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instInhabitedParserCategory_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserCategory_default;
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserCategory;
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_indexed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFnRef;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__1_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "categoryParserFnExtension"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__1_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__1_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__2_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__2_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__2_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__2_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__2_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__1_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(116, 13, 93, 89, 143, 213, 101, 64)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__2_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__2_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFnExtension;
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_categoryParserFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_categoryParserFn___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_categoryParserFn___closed__0 = (const lean_object*)&l_Lean_Parser_categoryParserFn___closed__0_value;
static const lean_closure_object l_Lean_Parser_categoryParserFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Pi_instInhabited___redArg___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Parser_categoryParserFn___closed__0_value)} };
static const lean_object* l_Lean_Parser_categoryParserFn___closed__1 = (const lean_object*)&l_Lean_Parser_categoryParserFn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParser___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParser(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_termParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lean_Parser_termParser___closed__0 = (const lean_object*)&l_Lean_Parser_termParser___closed__0_value;
static const lean_ctor_object l_Lean_Parser_termParser___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_termParser___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lean_Parser_termParser___closed__1 = (const lean_object*)&l_Lean_Parser_termParser___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_termParser(lean_object*);
static const lean_string_object l_Lean_Parser_checkNoImmediateColon___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "unexpected ':'"};
static const lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0___closed__0 = (const lean_object*)&l_Lean_Parser_checkNoImmediateColon___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_checkNoImmediateColon___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_checkNoImmediateColon___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_checkNoImmediateColon___closed__0 = (const lean_object*)&l_Lean_Parser_checkNoImmediateColon___closed__0_value;
static const lean_ctor_object l_Lean_Parser_checkNoImmediateColon___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_errorAtSavedPos___closed__0_value),((lean_object*)&l_Lean_Parser_checkNoImmediateColon___closed__0_value)}};
static const lean_object* l_Lean_Parser_checkNoImmediateColon___closed__1 = (const lean_object*)&l_Lean_Parser_checkNoImmediateColon___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_checkNoImmediateColon = (const lean_object*)&l_Lean_Parser_checkNoImmediateColon___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "checkNoImmediateColon"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(106, 36, 224, 107, 75, 228, 108, 120)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "Fail if previous token is immediately followed by ':'."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setExpectedFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_setExpected(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_pushNone___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_pushNone___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_pushNone___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_pushNone___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_pushNone___closed__0 = (const lean_object*)&l_Lean_Parser_pushNone___closed__0_value;
static const lean_ctor_object l_Lean_Parser_pushNone___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_errorAtSavedPos___closed__0_value),((lean_object*)&l_Lean_Parser_pushNone___closed__0_value)}};
static const lean_object* l_Lean_Parser_pushNone___closed__1 = (const lean_object*)&l_Lean_Parser_pushNone___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_pushNone = (const lean_object*)&l_Lean_Parser_pushNone___closed__1_value;
static const lean_string_object l_Lean_Parser_antiquotNestedExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "antiquotNestedExpr"};
static const lean_object* l_Lean_Parser_antiquotNestedExpr___closed__0 = (const lean_object*)&l_Lean_Parser_antiquotNestedExpr___closed__0_value;
static const lean_ctor_object l_Lean_Parser_antiquotNestedExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_antiquotNestedExpr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(4, 217, 111, 200, 191, 162, 168, 125)}};
static const lean_object* l_Lean_Parser_antiquotNestedExpr___closed__1 = (const lean_object*)&l_Lean_Parser_antiquotNestedExpr___closed__1_value;
static const lean_string_object l_Lean_Parser_antiquotNestedExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Parser_antiquotNestedExpr___closed__2 = (const lean_object*)&l_Lean_Parser_antiquotNestedExpr___closed__2_value;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__3;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__4;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__5;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__6;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__7;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__8;
static lean_once_cell_t l_Lean_Parser_antiquotNestedExpr___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotNestedExpr___closed__9;
LEAN_EXPORT lean_object* l_Lean_Parser_antiquotNestedExpr;
static const lean_string_object l_Lean_Parser_antiquotExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* l_Lean_Parser_antiquotExpr___closed__0 = (const lean_object*)&l_Lean_Parser_antiquotExpr___closed__0_value;
static lean_once_cell_t l_Lean_Parser_antiquotExpr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotExpr___closed__1;
static lean_once_cell_t l_Lean_Parser_antiquotExpr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotExpr___closed__2;
static lean_once_cell_t l_Lean_Parser_antiquotExpr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_antiquotExpr___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_antiquotExpr;
static const lean_string_object l_Lean_Parser_tokenAntiquotFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "no space before"};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__0 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__0_value;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__1;
static const lean_string_object l_Lean_Parser_tokenAntiquotFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "%"};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__2 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__2_value;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__3;
static const lean_string_object l_Lean_Parser_tokenAntiquotFn___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "$"};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__4 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__4_value;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__5;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__6;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__7;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__8;
static lean_once_cell_t l_Lean_Parser_tokenAntiquotFn___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_tokenAntiquotFn___closed__9;
static const lean_string_object l_Lean_Parser_tokenAntiquotFn___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "token_antiquot"};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__10 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__10_value;
static const lean_ctor_object l_Lean_Parser_tokenAntiquotFn___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__10_value),LEAN_SCALAR_PTR_LITERAL(33, 159, 231, 44, 235, 156, 55, 135)}};
static const lean_object* l_Lean_Parser_tokenAntiquotFn___closed__11 = (const lean_object*)&l_Lean_Parser_tokenAntiquotFn___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Parser_tokenAntiquotFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_tokenWithAntiquot___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_tokenWithAntiquot(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_symbol(lean_object*);
static const lean_closure_object l_Lean_Parser_instCoeStringParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_symbol, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instCoeStringParser___closed__0 = (const lean_object*)&l_Lean_Parser_instCoeStringParser___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instCoeStringParser = (const lean_object*)&l_Lean_Parser_instCoeStringParser___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbol(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbol___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__0;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__1;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__2;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__3;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__4;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "no space before spliced term"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__5 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__5_value;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__6;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "antiquot"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__7 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__7_value;
static const lean_ctor_object l_Lean_Parser_mkAntiquot___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_mkAntiquot___closed__7_value),LEAN_SCALAR_PTR_LITERAL(209, 141, 12, 45, 178, 67, 53, 106)}};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__8 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__8_value;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "antiquotName"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__9 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__9_value;
static const lean_ctor_object l_Lean_Parser_mkAntiquot___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_mkAntiquot___closed__9_value),LEAN_SCALAR_PTR_LITERAL(67, 48, 35, 197, 163, 216, 250, 79)}};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__10 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__10_value;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "no space before ':"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__11 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__11_value;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__12 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__12_value;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__13;
static lean_once_cell_t l_Lean_Parser_mkAntiquot___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquot___closed__14;
static const lean_string_object l_Lean_Parser_mkAntiquot___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "pseudo"};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__15 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__15_value;
static const lean_ctor_object l_Lean_Parser_mkAntiquot___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_mkAntiquot___closed__15_value),LEAN_SCALAR_PTR_LITERAL(246, 255, 48, 87, 29, 98, 48, 237)}};
static const lean_object* l_Lean_Parser_mkAntiquot___closed__16 = (const lean_object*)&l_Lean_Parser_mkAntiquot___closed__16_value;
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquot(lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquot___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "mkAntiquot"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(105, 252, 121, 56, 15, 15, 211, 216)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 256, .m_capacity = 256, .m_length = 255, .m_data = "Define parser for `$e` (if `anonymous == true`) and `$e:name`.\n`kind` is embedded in the antiquotation's kind, and checked at syntax `match` unless `isPseudoKind` is true.\nAntiquotations can be escaped as in `$$e`, which produces the syntax tree for `$e`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotFn(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquot(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "withAntiquot"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 88, 47, 17, 27, 77, 70, 127)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Optimized version of `mkAntiquot ... <|> p`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotAcceptLhs(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "withAntiquotAcceptLhs"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(171, 82, 64, 68, 27, 164, 181, 212)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 283, .m_capacity = 283, .m_length = 282, .m_data = "Like `withAntiquot`, but uses `OrElseOnAntiquotBehavior.acceptLhs` instead of `.takeLongest`.\nThis means that when the antiquotation parser `antiquotP` succeeds, `p` is not tried.\nThis is useful when `p` has side effects on the parser stack that would not be undone by\nbacktracking."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withoutInfo(lean_object*);
static const lean_string_object l_Lean_Parser_mkAntiquotSplice___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "antiquot_scope"};
static const lean_object* l_Lean_Parser_mkAntiquotSplice___closed__0 = (const lean_object*)&l_Lean_Parser_mkAntiquotSplice___closed__0_value;
static const lean_ctor_object l_Lean_Parser_mkAntiquotSplice___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_mkAntiquotSplice___closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 75, 125, 66, 98, 92, 21, 108)}};
static const lean_object* l_Lean_Parser_mkAntiquotSplice___closed__1 = (const lean_object*)&l_Lean_Parser_mkAntiquotSplice___closed__1_value;
static lean_once_cell_t l_Lean_Parser_mkAntiquotSplice___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquotSplice___closed__2;
static lean_once_cell_t l_Lean_Parser_mkAntiquotSplice___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_mkAntiquotSplice___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquotSplice(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "mkAntiquotSplice"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(14, 175, 234, 39, 152, 246, 57, 50)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Parse `$[p]suffix`, e.g. `$[p],*`."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___boxed(lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "antiquot_suffix_splice"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 22, 214, 220, 194, 127, 23, 217)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSuffixSplice___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSuffixSplice(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "withAntiquotSuffixSplice"};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(213, 216, 213, 160, 91, 190, 161, 104)}};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 82, .m_capacity = 82, .m_length = 81, .m_data = "Parse `suffix` after an antiquotation, e.g. `$x,*`, and put both into a new node."};
static const lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSpliceAndSuffix(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_nodeWithAntiquot(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_nodeWithAntiquot___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_sepByElemParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sepBy"};
static const lean_object* l_Lean_Parser_sepByElemParser___closed__0 = (const lean_object*)&l_Lean_Parser_sepByElemParser___closed__0_value;
static const lean_ctor_object l_Lean_Parser_sepByElemParser___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_sepByElemParser___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 56, 254, 223, 11, 70, 55, 147)}};
static const lean_object* l_Lean_Parser_sepByElemParser___closed__1 = (const lean_object*)&l_Lean_Parser_sepByElemParser___closed__1_value;
static const lean_string_object l_Lean_Parser_sepByElemParser___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l_Lean_Parser_sepByElemParser___closed__2 = (const lean_object*)&l_Lean_Parser_sepByElemParser___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_sepByElemParser(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParserAux(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParserAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParser(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParser___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingLoopStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_trailingLoop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_prattParser(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_prattParser___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_fieldIdxFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "field index"};
static const lean_object* l_Lean_Parser_fieldIdxFn___closed__0 = (const lean_object*)&l_Lean_Parser_fieldIdxFn___closed__0_value;
static const lean_string_object l_Lean_Parser_fieldIdxFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fieldIdx"};
static const lean_object* l_Lean_Parser_fieldIdxFn___closed__1 = (const lean_object*)&l_Lean_Parser_fieldIdxFn___closed__1_value;
static const lean_ctor_object l_Lean_Parser_fieldIdxFn___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_fieldIdxFn___closed__1_value),LEAN_SCALAR_PTR_LITERAL(243, 141, 165, 29, 238, 211, 61, 163)}};
static const lean_object* l_Lean_Parser_fieldIdxFn___closed__2 = (const lean_object*)&l_Lean_Parser_fieldIdxFn___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_fieldIdxFn(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_fieldIdx___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_fieldIdx___closed__0;
static lean_once_cell_t l_Lean_Parser_fieldIdx___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_fieldIdx___closed__1;
static lean_once_cell_t l_Lean_Parser_fieldIdx___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_fieldIdx___closed__2;
static lean_once_cell_t l_Lean_Parser_fieldIdx___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_fieldIdx___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_fieldIdx;
LEAN_EXPORT lean_object* l_Lean_Parser_skip___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_skip___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_skip___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_skip___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_skip___closed__0 = (const lean_object*)&l_Lean_Parser_skip___closed__0_value;
static const lean_ctor_object l_Lean_Parser_skip___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_epsilonInfo___closed__2_value),((lean_object*)&l_Lean_Parser_skip___closed__0_value)}};
static const lean_object* l_Lean_Parser_skip___closed__1 = (const lean_object*)&l_Lean_Parser_skip___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_skip = (const lean_object*)&l_Lean_Parser_skip___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn___lam__0(lean_object* v_s_x27_1_, lean_object* v_x_2_){
_start:
{
lean_inc_ref(v_s_x27_1_);
return v_s_x27_1_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn___lam__0___boxed(lean_object* v_s_x27_3_, lean_object* v_x_4_){
_start:
{
lean_object* v_res_5_; 
v_res_5_ = l_Lean_Parser_dbgTraceStateFn___lam__0(v_s_x27_3_, v_x_4_);
lean_dec_ref(v_s_x27_3_);
return v_res_5_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0(lean_object* v_x_7_, lean_object* v_x_8_){
_start:
{
if (lean_obj_tag(v_x_8_) == 0)
{
return v_x_7_;
}
else
{
lean_object* v_head_9_; lean_object* v_tail_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; uint8_t v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v_head_9_ = lean_ctor_get(v_x_8_, 0);
lean_inc(v_head_9_);
v_tail_10_ = lean_ctor_get(v_x_8_, 1);
lean_inc(v_tail_10_);
lean_dec_ref_known(v_x_8_, 2);
v___x_11_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0___closed__0));
v___x_12_ = lean_string_append(v_x_7_, v___x_11_);
v___x_13_ = lean_box(0);
v___x_14_ = 0;
v___x_15_ = l_Lean_Syntax_formatStx(v_head_9_, v___x_13_, v___x_14_);
v___x_16_ = l_Std_Format_defWidth;
v___x_17_ = lean_unsigned_to_nat(0u);
v___x_18_ = l_Std_Format_pretty(v___x_15_, v___x_16_, v___x_17_, v___x_17_);
v___x_19_ = lean_string_append(v___x_12_, v___x_18_);
lean_dec_ref(v___x_18_);
v_x_7_ = v___x_19_;
v_x_8_ = v_tail_10_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0(lean_object* v_x_24_){
_start:
{
if (lean_obj_tag(v_x_24_) == 0)
{
lean_object* v___x_25_; 
v___x_25_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__0));
return v___x_25_;
}
else
{
lean_object* v_tail_26_; 
v_tail_26_ = lean_ctor_get(v_x_24_, 1);
if (lean_obj_tag(v_tail_26_) == 0)
{
lean_object* v_head_27_; lean_object* v___x_28_; lean_object* v___x_29_; uint8_t v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v_head_27_ = lean_ctor_get(v_x_24_, 0);
lean_inc(v_head_27_);
lean_dec_ref_known(v_x_24_, 2);
v___x_28_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1));
v___x_29_ = lean_box(0);
v___x_30_ = 0;
v___x_31_ = l_Lean_Syntax_formatStx(v_head_27_, v___x_29_, v___x_30_);
v___x_32_ = l_Std_Format_defWidth;
v___x_33_ = lean_unsigned_to_nat(0u);
v___x_34_ = l_Std_Format_pretty(v___x_31_, v___x_32_, v___x_33_, v___x_33_);
v___x_35_ = lean_string_append(v___x_28_, v___x_34_);
lean_dec_ref(v___x_34_);
v___x_36_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2));
v___x_37_ = lean_string_append(v___x_35_, v___x_36_);
return v___x_37_;
}
else
{
lean_object* v_head_38_; lean_object* v___x_39_; lean_object* v___x_40_; uint8_t v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; uint32_t v___x_48_; lean_object* v___x_49_; 
lean_inc(v_tail_26_);
v_head_38_ = lean_ctor_get(v_x_24_, 0);
lean_inc(v_head_38_);
lean_dec_ref_known(v_x_24_, 2);
v___x_39_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1));
v___x_40_ = lean_box(0);
v___x_41_ = 0;
v___x_42_ = l_Lean_Syntax_formatStx(v_head_38_, v___x_40_, v___x_41_);
v___x_43_ = l_Std_Format_defWidth;
v___x_44_ = lean_unsigned_to_nat(0u);
v___x_45_ = l_Std_Format_pretty(v___x_42_, v___x_43_, v___x_44_, v___x_44_);
v___x_46_ = lean_string_append(v___x_39_, v___x_45_);
lean_dec_ref(v___x_45_);
v___x_47_ = l_List_foldl___at___00List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0_spec__0(v___x_46_, v_tail_26_);
v___x_48_ = 93;
v___x_49_ = lean_string_push(v___x_47_, v___x_48_);
return v___x_49_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceStateFn(lean_object* v_label_57_, lean_object* v_p_58_, lean_object* v_c_59_, lean_object* v_s_60_){
_start:
{
lean_object* v_stxStack_61_; lean_object* v_s_x27_62_; lean_object* v_stxStack_63_; lean_object* v_pos_64_; lean_object* v_errorMsg_65_; lean_object* v_sz_66_; lean_object* v___f_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___y_75_; 
v_stxStack_61_ = lean_ctor_get(v_s_60_, 0);
lean_inc_ref(v_stxStack_61_);
v_s_x27_62_ = lean_apply_2(v_p_58_, v_c_59_, v_s_60_);
v_stxStack_63_ = lean_ctor_get(v_s_x27_62_, 0);
lean_inc_ref(v_stxStack_63_);
v_pos_64_ = lean_ctor_get(v_s_x27_62_, 2);
lean_inc(v_pos_64_);
v_errorMsg_65_ = lean_ctor_get(v_s_x27_62_, 4);
lean_inc(v_errorMsg_65_);
v_sz_66_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_61_);
lean_dec_ref(v_stxStack_61_);
v___f_67_ = lean_alloc_closure((void*)(l_Lean_Parser_dbgTraceStateFn___lam__0___boxed), 2, 1);
lean_closure_set(v___f_67_, 0, v_s_x27_62_);
v___x_68_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__0));
v___x_69_ = lean_string_append(v_label_57_, v___x_68_);
v___x_70_ = l_Nat_reprFast(v_pos_64_);
v___x_71_ = lean_string_append(v___x_69_, v___x_70_);
lean_dec_ref(v___x_70_);
v___x_72_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__1));
v___x_73_ = lean_string_append(v___x_71_, v___x_72_);
if (lean_obj_tag(v_errorMsg_65_) == 0)
{
lean_object* v___x_87_; 
v___x_87_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__4));
v___y_75_ = v___x_87_;
goto v___jp_74_;
}
else
{
lean_object* v_val_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; 
v_val_88_ = lean_ctor_get(v_errorMsg_65_, 0);
lean_inc(v_val_88_);
lean_dec_ref_known(v_errorMsg_65_, 1);
v___x_89_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__5));
v___x_90_ = l_Lean_Parser_Error_toString(v_val_88_);
v___x_91_ = l_addParenHeuristic(v___x_90_);
v___x_92_ = lean_string_append(v___x_89_, v___x_91_);
lean_dec_ref(v___x_91_);
v___x_93_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__6));
v___x_94_ = lean_string_append(v___x_92_, v___x_93_);
v___y_75_ = v___x_94_;
goto v___jp_74_;
}
v___jp_74_:
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_76_ = lean_string_append(v___x_73_, v___y_75_);
lean_dec_ref(v___y_75_);
v___x_77_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__2));
v___x_78_ = lean_string_append(v___x_76_, v___x_77_);
v___x_79_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_63_);
v___x_80_ = l_Lean_Parser_SyntaxStack_extract(v_stxStack_63_, v_sz_66_, v___x_79_);
lean_dec(v___x_79_);
lean_dec(v_sz_66_);
lean_dec_ref(v_stxStack_63_);
v___x_81_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__3));
v___x_82_ = lean_array_to_list(v___x_80_);
v___x_83_ = l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0(v___x_82_);
v___x_84_ = lean_string_append(v___x_81_, v___x_83_);
lean_dec_ref(v___x_83_);
v___x_85_ = lean_string_append(v___x_78_, v___x_84_);
lean_dec_ref(v___x_84_);
v___x_86_ = lean_dbg_trace(v___x_85_, v___f_67_);
return v___x_86_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_dbgTraceState(lean_object* v_label_95_, lean_object* v_p_96_){
_start:
{
lean_object* v_info_97_; lean_object* v_fn_98_; lean_object* v___x_100_; uint8_t v_isShared_101_; uint8_t v_isSharedCheck_106_; 
v_info_97_ = lean_ctor_get(v_p_96_, 0);
v_fn_98_ = lean_ctor_get(v_p_96_, 1);
v_isSharedCheck_106_ = !lean_is_exclusive(v_p_96_);
if (v_isSharedCheck_106_ == 0)
{
v___x_100_ = v_p_96_;
v_isShared_101_ = v_isSharedCheck_106_;
goto v_resetjp_99_;
}
else
{
lean_inc(v_fn_98_);
lean_inc(v_info_97_);
lean_dec(v_p_96_);
v___x_100_ = lean_box(0);
v_isShared_101_ = v_isSharedCheck_106_;
goto v_resetjp_99_;
}
v_resetjp_99_:
{
lean_object* v___x_102_; lean_object* v___x_104_; 
v___x_102_ = lean_alloc_closure((void*)(l_Lean_Parser_dbgTraceStateFn), 4, 2);
lean_closure_set(v___x_102_, 0, v_label_95_);
lean_closure_set(v___x_102_, 1, v_fn_98_);
if (v_isShared_101_ == 0)
{
lean_ctor_set(v___x_100_, 1, v___x_102_);
v___x_104_ = v___x_100_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_105_; 
v_reuseFailAlloc_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_105_, 0, v_info_97_);
lean_ctor_set(v_reuseFailAlloc_105_, 1, v___x_102_);
v___x_104_ = v_reuseFailAlloc_105_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
return v___x_104_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__0(lean_object* v___y_107_){
_start:
{
lean_inc(v___y_107_);
return v___y_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__0___boxed(lean_object* v___y_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Lean_Parser_epsilonInfo___lam__0(v___y_108_);
lean_dec(v___y_108_);
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__1(lean_object* v___y_110_){
_start:
{
lean_inc_ref(v___y_110_);
return v___y_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_epsilonInfo___lam__1___boxed(lean_object* v___y_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l_Lean_Parser_epsilonInfo___lam__1(v___y_111_);
lean_dec_ref(v___y_111_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn___redArg(lean_object* v_p_120_, lean_object* v_msg_121_, lean_object* v_s_122_){
_start:
{
lean_object* v_stxStack_123_; lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v_stxStack_123_ = lean_ctor_get(v_s_122_, 0);
v___x_124_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_123_);
v___x_125_ = lean_apply_1(v_p_120_, v___x_124_);
v___x_126_ = lean_unbox(v___x_125_);
if (v___x_126_ == 0)
{
uint8_t v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_127_ = 1;
v___x_128_ = lean_box(0);
v___x_129_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_122_, v_msg_121_, v___x_128_, v___x_127_);
return v___x_129_;
}
else
{
lean_dec_ref(v_msg_121_);
return v_s_122_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn(lean_object* v_p_130_, lean_object* v_msg_131_, lean_object* v_x_132_, lean_object* v_s_133_){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = l_Lean_Parser_checkStackTopFn___redArg(v_p_130_, v_msg_131_, v_s_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTopFn___boxed(lean_object* v_p_135_, lean_object* v_msg_136_, lean_object* v_x_137_, lean_object* v_s_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Lean_Parser_checkStackTopFn(v_p_135_, v_msg_136_, v_x_137_, v_s_138_);
lean_dec_ref(v_x_137_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkStackTop(lean_object* v_p_140_, lean_object* v_msg_141_){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_142_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_143_ = lean_alloc_closure((void*)(l_Lean_Parser_checkStackTopFn___boxed), 4, 2);
lean_closure_set(v___x_143_, 0, v_p_140_);
lean_closure_set(v___x_143_, 1, v_msg_141_);
v___x_144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_142_);
lean_ctor_set(v___x_144_, 1, v___x_143_);
return v___x_144_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(lean_object* v_x_145_, lean_object* v_x_146_){
_start:
{
if (lean_obj_tag(v_x_145_) == 0)
{
if (lean_obj_tag(v_x_146_) == 0)
{
uint8_t v___x_147_; 
v___x_147_ = 1;
return v___x_147_;
}
else
{
uint8_t v___x_148_; 
v___x_148_ = 0;
return v___x_148_;
}
}
else
{
if (lean_obj_tag(v_x_146_) == 0)
{
uint8_t v___x_149_; 
v___x_149_ = 0;
return v___x_149_;
}
else
{
lean_object* v_val_150_; lean_object* v_val_151_; uint8_t v___x_152_; 
v_val_150_ = lean_ctor_get(v_x_145_, 0);
v_val_151_ = lean_ctor_get(v_x_146_, 0);
v___x_152_ = l_Lean_Parser_instBEqError_beq(v_val_150_, v_val_151_);
return v___x_152_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0___boxed(lean_object* v_x_153_, lean_object* v_x_154_){
_start:
{
uint8_t v_res_155_; lean_object* v_r_156_; 
v_res_155_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_x_153_, v_x_154_);
lean_dec(v_x_154_);
lean_dec(v_x_153_);
v_r_156_ = lean_box(v_res_155_);
return v_r_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthenFn(lean_object* v_p_157_, lean_object* v_q_158_, lean_object* v_c_159_, lean_object* v_s_160_){
_start:
{
lean_object* v_s_161_; lean_object* v_errorMsg_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
lean_inc_ref(v_c_159_);
v_s_161_ = lean_apply_2(v_p_157_, v_c_159_, v_s_160_);
v_errorMsg_162_ = lean_ctor_get(v_s_161_, 4);
lean_inc(v_errorMsg_162_);
v___x_163_ = lean_box(0);
v___x_164_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_162_, v___x_163_);
lean_dec(v_errorMsg_162_);
if (v___x_164_ == 0)
{
lean_dec_ref(v_c_159_);
lean_dec_ref(v_q_158_);
return v_s_161_;
}
else
{
lean_object* v___x_165_; 
v___x_165_ = lean_apply_2(v_q_158_, v_c_159_, v_s_161_);
return v___x_165_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo___lam__0(lean_object* v_collectKinds_166_, lean_object* v_collectKinds_167_, lean_object* v___y_168_){
_start:
{
lean_object* v___x_169_; lean_object* v___x_170_; 
v___x_169_ = lean_apply_1(v_collectKinds_166_, v___y_168_);
v___x_170_ = lean_apply_1(v_collectKinds_167_, v___x_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo___lam__1(lean_object* v_collectTokens_171_, lean_object* v_collectTokens_172_, lean_object* v___y_173_){
_start:
{
lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_174_ = lean_apply_1(v_collectTokens_171_, v___y_173_);
v___x_175_ = lean_apply_1(v_collectTokens_172_, v___x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthenInfo(lean_object* v_p_176_, lean_object* v_q_177_){
_start:
{
lean_object* v_collectTokens_178_; lean_object* v_collectKinds_179_; lean_object* v_firstTokens_180_; lean_object* v_collectTokens_181_; lean_object* v_collectKinds_182_; lean_object* v_firstTokens_183_; lean_object* v___x_185_; uint8_t v_isShared_186_; uint8_t v_isSharedCheck_193_; 
v_collectTokens_178_ = lean_ctor_get(v_p_176_, 0);
lean_inc_ref(v_collectTokens_178_);
v_collectKinds_179_ = lean_ctor_get(v_p_176_, 1);
lean_inc_ref(v_collectKinds_179_);
v_firstTokens_180_ = lean_ctor_get(v_p_176_, 2);
lean_inc(v_firstTokens_180_);
lean_dec_ref(v_p_176_);
v_collectTokens_181_ = lean_ctor_get(v_q_177_, 0);
v_collectKinds_182_ = lean_ctor_get(v_q_177_, 1);
v_firstTokens_183_ = lean_ctor_get(v_q_177_, 2);
v_isSharedCheck_193_ = !lean_is_exclusive(v_q_177_);
if (v_isSharedCheck_193_ == 0)
{
v___x_185_ = v_q_177_;
v_isShared_186_ = v_isSharedCheck_193_;
goto v_resetjp_184_;
}
else
{
lean_inc(v_firstTokens_183_);
lean_inc(v_collectKinds_182_);
lean_inc(v_collectTokens_181_);
lean_dec(v_q_177_);
v___x_185_ = lean_box(0);
v_isShared_186_ = v_isSharedCheck_193_;
goto v_resetjp_184_;
}
v_resetjp_184_:
{
lean_object* v___f_187_; lean_object* v___f_188_; lean_object* v___x_189_; lean_object* v___x_191_; 
v___f_187_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__0), 3, 2);
lean_closure_set(v___f_187_, 0, v_collectKinds_182_);
lean_closure_set(v___f_187_, 1, v_collectKinds_179_);
v___f_188_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__1), 3, 2);
lean_closure_set(v___f_188_, 0, v_collectTokens_181_);
lean_closure_set(v___f_188_, 1, v_collectTokens_178_);
v___x_189_ = l_Lean_Parser_FirstTokens_seq(v_firstTokens_180_, v_firstTokens_183_);
if (v_isShared_186_ == 0)
{
lean_ctor_set(v___x_185_, 2, v___x_189_);
lean_ctor_set(v___x_185_, 1, v___f_187_);
lean_ctor_set(v___x_185_, 0, v___f_188_);
v___x_191_ = v___x_185_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v___f_188_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v___f_187_);
lean_ctor_set(v_reuseFailAlloc_192_, 2, v___x_189_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instAndThenParserFn___lam__0(lean_object* v_p1_194_, lean_object* v_p2_195_, lean_object* v___y_196_, lean_object* v___y_197_){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; 
v___x_198_ = lean_box(0);
v___x_199_ = lean_apply_1(v_p2_195_, v___x_198_);
v___x_200_ = l_Lean_Parser_andthenFn(v_p1_194_, v___x_199_, v___y_196_, v___y_197_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_andthen(lean_object* v_p_203_, lean_object* v_q_204_){
_start:
{
lean_object* v_info_205_; lean_object* v_fn_206_; lean_object* v_info_207_; lean_object* v_fn_208_; lean_object* v___x_210_; uint8_t v_isShared_211_; uint8_t v_isSharedCheck_217_; 
v_info_205_ = lean_ctor_get(v_p_203_, 0);
lean_inc_ref(v_info_205_);
v_fn_206_ = lean_ctor_get(v_p_203_, 1);
lean_inc_ref(v_fn_206_);
lean_dec_ref(v_p_203_);
v_info_207_ = lean_ctor_get(v_q_204_, 0);
v_fn_208_ = lean_ctor_get(v_q_204_, 1);
v_isSharedCheck_217_ = !lean_is_exclusive(v_q_204_);
if (v_isSharedCheck_217_ == 0)
{
v___x_210_ = v_q_204_;
v_isShared_211_ = v_isSharedCheck_217_;
goto v_resetjp_209_;
}
else
{
lean_inc(v_fn_208_);
lean_inc(v_info_207_);
lean_dec(v_q_204_);
v___x_210_ = lean_box(0);
v_isShared_211_ = v_isSharedCheck_217_;
goto v_resetjp_209_;
}
v_resetjp_209_:
{
lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_212_ = l_Lean_Parser_andthenInfo(v_info_205_, v_info_207_);
v___x_213_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_213_, 0, v_fn_206_);
lean_closure_set(v___x_213_, 1, v_fn_208_);
if (v_isShared_211_ == 0)
{
lean_ctor_set(v___x_210_, 1, v___x_213_);
lean_ctor_set(v___x_210_, 0, v___x_212_);
v___x_215_ = v___x_210_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v___x_212_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v___x_213_);
v___x_215_ = v_reuseFailAlloc_216_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
return v___x_215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instAndThenParser___lam__0(lean_object* v_a_218_, lean_object* v_b_219_){
_start:
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_220_ = lean_box(0);
v___x_221_ = lean_apply_1(v_b_219_, v___x_220_);
v___x_222_ = l_Lean_Parser_andthen(v_a_218_, v___x_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeFn(lean_object* v_n_225_, lean_object* v_p_226_, lean_object* v_c_227_, lean_object* v_s_228_){
_start:
{
lean_object* v_iniSz_229_; lean_object* v_s_230_; lean_object* v___x_231_; 
v_iniSz_229_ = l_Lean_Parser_ParserState_stackSize(v_s_228_);
v_s_230_ = lean_apply_2(v_p_226_, v_c_227_, v_s_228_);
v___x_231_ = l_Lean_Parser_ParserState_mkNode(v_s_230_, v_n_225_, v_iniSz_229_);
lean_dec(v_iniSz_229_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNodeFn(lean_object* v_n_232_, lean_object* v_p_233_, lean_object* v_c_234_, lean_object* v_s_235_){
_start:
{
lean_object* v_iniSz_236_; lean_object* v_s_237_; lean_object* v___x_238_; 
v_iniSz_236_ = l_Lean_Parser_ParserState_stackSize(v_s_235_);
v_s_237_ = lean_apply_2(v_p_233_, v_c_234_, v_s_235_);
v___x_238_ = l_Lean_Parser_ParserState_mkTrailingNode(v_s_237_, v_n_232_, v_iniSz_236_);
lean_dec(v_iniSz_236_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeInfo___lam__0(lean_object* v_collectKinds_239_, lean_object* v_n_240_, lean_object* v_s_241_){
_start:
{
lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_242_ = lean_apply_1(v_collectKinds_239_, v_s_241_);
v___x_243_ = l_Lean_Parser_SyntaxNodeKindSet_insert(v___x_242_, v_n_240_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeInfo(lean_object* v_n_244_, lean_object* v_p_245_){
_start:
{
lean_object* v_collectTokens_246_; lean_object* v_collectKinds_247_; lean_object* v_firstTokens_248_; lean_object* v___x_250_; uint8_t v_isShared_251_; uint8_t v_isSharedCheck_256_; 
v_collectTokens_246_ = lean_ctor_get(v_p_245_, 0);
v_collectKinds_247_ = lean_ctor_get(v_p_245_, 1);
v_firstTokens_248_ = lean_ctor_get(v_p_245_, 2);
v_isSharedCheck_256_ = !lean_is_exclusive(v_p_245_);
if (v_isSharedCheck_256_ == 0)
{
v___x_250_ = v_p_245_;
v_isShared_251_ = v_isSharedCheck_256_;
goto v_resetjp_249_;
}
else
{
lean_inc(v_firstTokens_248_);
lean_inc(v_collectKinds_247_);
lean_inc(v_collectTokens_246_);
lean_dec(v_p_245_);
v___x_250_ = lean_box(0);
v_isShared_251_ = v_isSharedCheck_256_;
goto v_resetjp_249_;
}
v_resetjp_249_:
{
lean_object* v___f_252_; lean_object* v___x_254_; 
v___f_252_ = lean_alloc_closure((void*)(l_Lean_Parser_nodeInfo___lam__0), 3, 2);
lean_closure_set(v___f_252_, 0, v_collectKinds_247_);
lean_closure_set(v___f_252_, 1, v_n_244_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 1, v___f_252_);
v___x_254_ = v___x_250_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_collectTokens_246_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v___f_252_);
lean_ctor_set(v_reuseFailAlloc_255_, 2, v_firstTokens_248_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_node(lean_object* v_n_257_, lean_object* v_p_258_){
_start:
{
lean_object* v_info_259_; lean_object* v_fn_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_269_; 
v_info_259_ = lean_ctor_get(v_p_258_, 0);
v_fn_260_ = lean_ctor_get(v_p_258_, 1);
v_isSharedCheck_269_ = !lean_is_exclusive(v_p_258_);
if (v_isSharedCheck_269_ == 0)
{
v___x_262_ = v_p_258_;
v_isShared_263_ = v_isSharedCheck_269_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_fn_260_);
lean_inc(v_info_259_);
lean_dec(v_p_258_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_269_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_267_; 
lean_inc(v_n_257_);
v___x_264_ = l_Lean_Parser_nodeInfo(v_n_257_, v_info_259_);
v___x_265_ = lean_alloc_closure((void*)(l_Lean_Parser_nodeFn), 4, 2);
lean_closure_set(v___x_265_, 0, v_n_257_);
lean_closure_set(v___x_265_, 1, v_fn_260_);
if (v_isShared_263_ == 0)
{
lean_ctor_set(v___x_262_, 1, v___x_265_);
lean_ctor_set(v___x_262_, 0, v___x_264_);
v___x_267_ = v___x_262_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_264_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v___x_265_);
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
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn___redArg(lean_object* v_msg_270_, lean_object* v_s_271_){
_start:
{
lean_object* v___x_272_; uint8_t v___x_273_; lean_object* v___x_274_; 
v___x_272_ = lean_box(0);
v___x_273_ = 1;
v___x_274_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_271_, v_msg_270_, v___x_272_, v___x_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn(lean_object* v_msg_275_, lean_object* v_x_276_, lean_object* v_s_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l_Lean_Parser_errorFn___redArg(v_msg_275_, v_s_277_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorFn___boxed(lean_object* v_msg_279_, lean_object* v_x_280_, lean_object* v_s_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l_Lean_Parser_errorFn(v_msg_279_, v_x_280_, v_s_281_);
lean_dec_ref(v_x_280_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_error(lean_object* v_msg_283_){
_start:
{
lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; 
v___x_284_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_285_ = lean_alloc_closure((void*)(l_Lean_Parser_errorFn___boxed), 3, 1);
lean_closure_set(v___x_285_, 0, v_msg_283_);
v___x_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_286_, 0, v___x_284_);
lean_ctor_set(v___x_286_, 1, v___x_285_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPosFn(lean_object* v_msg_287_, uint8_t v_delta_288_, lean_object* v_c_289_, lean_object* v_s_290_){
_start:
{
lean_object* v_toCacheableParserContext_291_; lean_object* v_savedPos_x3f_292_; 
v_toCacheableParserContext_291_ = lean_ctor_get(v_c_289_, 2);
v_savedPos_x3f_292_ = lean_ctor_get(v_toCacheableParserContext_291_, 2);
lean_inc(v_savedPos_x3f_292_);
if (lean_obj_tag(v_savedPos_x3f_292_) == 0)
{
lean_dec_ref(v_c_289_);
lean_dec_ref(v_msg_287_);
return v_s_290_;
}
else
{
if (v_delta_288_ == 0)
{
lean_object* v_val_293_; lean_object* v___x_294_; 
lean_dec_ref(v_c_289_);
v_val_293_ = lean_ctor_get(v_savedPos_x3f_292_, 0);
lean_inc(v_val_293_);
lean_dec_ref_known(v_savedPos_x3f_292_, 1);
v___x_294_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_290_, v_msg_287_, v_val_293_);
return v___x_294_;
}
else
{
lean_object* v_toInputContext_295_; lean_object* v_val_296_; lean_object* v_inputString_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v_toInputContext_295_ = lean_ctor_get(v_c_289_, 0);
lean_inc_ref(v_toInputContext_295_);
lean_dec_ref(v_c_289_);
v_val_296_ = lean_ctor_get(v_savedPos_x3f_292_, 0);
lean_inc(v_val_296_);
lean_dec_ref_known(v_savedPos_x3f_292_, 1);
v_inputString_297_ = lean_ctor_get(v_toInputContext_295_, 0);
lean_inc_ref(v_inputString_297_);
lean_dec_ref(v_toInputContext_295_);
v___x_298_ = lean_string_utf8_next(v_inputString_297_, v_val_296_);
lean_dec(v_val_296_);
lean_dec_ref(v_inputString_297_);
v___x_299_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_290_, v_msg_287_, v___x_298_);
return v___x_299_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPosFn___boxed(lean_object* v_msg_300_, lean_object* v_delta_301_, lean_object* v_c_302_, lean_object* v_s_303_){
_start:
{
uint8_t v_delta_boxed_304_; lean_object* v_res_305_; 
v_delta_boxed_304_ = lean_unbox(v_delta_301_);
v_res_305_ = l_Lean_Parser_errorAtSavedPosFn(v_msg_300_, v_delta_boxed_304_, v_c_302_, v_s_303_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPos(lean_object* v_msg_310_, uint8_t v_delta_311_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_312_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_313_ = lean_box(v_delta_311_);
v___x_314_ = lean_alloc_closure((void*)(l_Lean_Parser_errorAtSavedPosFn___boxed), 4, 2);
lean_closure_set(v___x_314_, 0, v_msg_310_);
lean_closure_set(v___x_314_, 1, v___x_313_);
v___x_315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_315_, 0, v___x_312_);
lean_ctor_set(v___x_315_, 1, v___x_314_);
return v___x_315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_errorAtSavedPos___boxed(lean_object* v_msg_316_, lean_object* v_delta_317_){
_start:
{
uint8_t v_delta_boxed_318_; lean_object* v_res_319_; 
v_delta_boxed_318_ = lean_unbox(v_delta_317_);
v_res_319_ = l_Lean_Parser_errorAtSavedPos(v_msg_316_, v_delta_boxed_318_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1(){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_329_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__3));
v___x_330_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___closed__4));
v___x_331_ = l_Lean_addBuiltinDocString(v___x_329_, v___x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1___boxed(lean_object* v_a_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1();
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrecFn(lean_object* v_prec_335_, lean_object* v_c_336_, lean_object* v_s_337_){
_start:
{
lean_object* v_toCacheableParserContext_338_; lean_object* v_prec_339_; uint8_t v___x_340_; 
v_toCacheableParserContext_338_ = lean_ctor_get(v_c_336_, 2);
v_prec_339_ = lean_ctor_get(v_toCacheableParserContext_338_, 0);
v___x_340_ = lean_nat_dec_le(v_prec_339_, v_prec_335_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; lean_object* v___x_342_; uint8_t v___x_343_; lean_object* v___x_344_; 
v___x_341_ = ((lean_object*)(l_Lean_Parser_checkPrecFn___closed__0));
v___x_342_ = lean_box(0);
v___x_343_ = 1;
v___x_344_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_337_, v___x_341_, v___x_342_, v___x_343_);
return v___x_344_;
}
else
{
return v_s_337_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrecFn___boxed(lean_object* v_prec_345_, lean_object* v_c_346_, lean_object* v_s_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Lean_Parser_checkPrecFn(v_prec_345_, v_c_346_, v_s_347_);
lean_dec_ref(v_c_346_);
lean_dec(v_prec_345_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkPrec(lean_object* v_prec_349_){
_start:
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_350_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_351_ = lean_alloc_closure((void*)(l_Lean_Parser_checkPrecFn___boxed), 3, 1);
lean_closure_set(v___x_351_, 0, v_prec_349_);
v___x_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_352_, 0, v___x_350_);
lean_ctor_set(v___x_352_, 1, v___x_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___redArg(lean_object* v_prec_353_, lean_object* v_s_354_){
_start:
{
lean_object* v_lhsPrec_355_; uint8_t v___x_356_; 
v_lhsPrec_355_ = lean_ctor_get(v_s_354_, 1);
v___x_356_ = lean_nat_dec_le(v_prec_353_, v_lhsPrec_355_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; uint8_t v___x_359_; lean_object* v___x_360_; 
v___x_357_ = ((lean_object*)(l_Lean_Parser_checkPrecFn___closed__0));
v___x_358_ = lean_box(0);
v___x_359_ = 1;
v___x_360_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_354_, v___x_357_, v___x_358_, v___x_359_);
return v___x_360_;
}
else
{
return v_s_354_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___redArg___boxed(lean_object* v_prec_361_, lean_object* v_s_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = l_Lean_Parser_checkLhsPrecFn___redArg(v_prec_361_, v_s_362_);
lean_dec(v_prec_361_);
return v_res_363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn(lean_object* v_prec_364_, lean_object* v_x_365_, lean_object* v_s_366_){
_start:
{
lean_object* v___x_367_; 
v___x_367_ = l_Lean_Parser_checkLhsPrecFn___redArg(v_prec_364_, v_s_366_);
return v___x_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrecFn___boxed(lean_object* v_prec_368_, lean_object* v_x_369_, lean_object* v_s_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Lean_Parser_checkLhsPrecFn(v_prec_368_, v_x_369_, v_s_370_);
lean_dec_ref(v_x_369_);
lean_dec(v_prec_368_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLhsPrec(lean_object* v_prec_372_){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_373_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_374_ = lean_alloc_closure((void*)(l_Lean_Parser_checkLhsPrecFn___boxed), 3, 1);
lean_closure_set(v___x_374_, 0, v_prec_372_);
v___x_375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_375_, 0, v___x_373_);
lean_ctor_set(v___x_375_, 1, v___x_374_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn___redArg(lean_object* v_prec_376_, lean_object* v_s_377_){
_start:
{
lean_object* v_stxStack_378_; lean_object* v_pos_379_; lean_object* v_cache_380_; lean_object* v_errorMsg_381_; lean_object* v_recoveredErrors_382_; lean_object* v___x_383_; uint8_t v___x_384_; 
v_stxStack_378_ = lean_ctor_get(v_s_377_, 0);
v_pos_379_ = lean_ctor_get(v_s_377_, 2);
v_cache_380_ = lean_ctor_get(v_s_377_, 3);
v_errorMsg_381_ = lean_ctor_get(v_s_377_, 4);
v_recoveredErrors_382_ = lean_ctor_get(v_s_377_, 5);
v___x_383_ = lean_box(0);
v___x_384_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_381_, v___x_383_);
if (v___x_384_ == 0)
{
lean_dec(v_prec_376_);
return v_s_377_;
}
else
{
lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_391_; 
lean_inc_ref(v_recoveredErrors_382_);
lean_inc(v_errorMsg_381_);
lean_inc_ref(v_cache_380_);
lean_inc(v_pos_379_);
lean_inc_ref(v_stxStack_378_);
v_isSharedCheck_391_ = !lean_is_exclusive(v_s_377_);
if (v_isSharedCheck_391_ == 0)
{
lean_object* v_unused_392_; lean_object* v_unused_393_; lean_object* v_unused_394_; lean_object* v_unused_395_; lean_object* v_unused_396_; lean_object* v_unused_397_; 
v_unused_392_ = lean_ctor_get(v_s_377_, 5);
lean_dec(v_unused_392_);
v_unused_393_ = lean_ctor_get(v_s_377_, 4);
lean_dec(v_unused_393_);
v_unused_394_ = lean_ctor_get(v_s_377_, 3);
lean_dec(v_unused_394_);
v_unused_395_ = lean_ctor_get(v_s_377_, 2);
lean_dec(v_unused_395_);
v_unused_396_ = lean_ctor_get(v_s_377_, 1);
lean_dec(v_unused_396_);
v_unused_397_ = lean_ctor_get(v_s_377_, 0);
lean_dec(v_unused_397_);
v___x_386_ = v_s_377_;
v_isShared_387_ = v_isSharedCheck_391_;
goto v_resetjp_385_;
}
else
{
lean_dec(v_s_377_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_391_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
lean_object* v___x_389_; 
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 1, v_prec_376_);
v___x_389_ = v___x_386_;
goto v_reusejp_388_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v_stxStack_378_);
lean_ctor_set(v_reuseFailAlloc_390_, 1, v_prec_376_);
lean_ctor_set(v_reuseFailAlloc_390_, 2, v_pos_379_);
lean_ctor_set(v_reuseFailAlloc_390_, 3, v_cache_380_);
lean_ctor_set(v_reuseFailAlloc_390_, 4, v_errorMsg_381_);
lean_ctor_set(v_reuseFailAlloc_390_, 5, v_recoveredErrors_382_);
v___x_389_ = v_reuseFailAlloc_390_;
goto v_reusejp_388_;
}
v_reusejp_388_:
{
return v___x_389_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn(lean_object* v_prec_398_, lean_object* v_x_399_, lean_object* v_s_400_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = l_Lean_Parser_setLhsPrecFn___redArg(v_prec_398_, v_s_400_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrecFn___boxed(lean_object* v_prec_402_, lean_object* v_x_403_, lean_object* v_s_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Lean_Parser_setLhsPrecFn(v_prec_402_, v_x_403_, v_s_404_);
lean_dec_ref(v_x_403_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setLhsPrec(lean_object* v_prec_406_){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_407_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_408_ = lean_alloc_closure((void*)(l_Lean_Parser_setLhsPrecFn___boxed), 3, 1);
lean_closure_set(v___x_408_, 0, v_prec_406_);
v___x_409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_409_, 0, v___x_407_);
lean_ctor_set(v___x_409_, 1, v___x_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth_spec__0(lean_object* v_a_410_){
_start:
{
lean_object* v___x_411_; 
v___x_411_ = lean_nat_to_int(v_a_410_);
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0(lean_object* v_i_412_, lean_object* v_c_413_){
_start:
{
lean_object* v_prec_414_; lean_object* v_quotDepth_415_; uint8_t v_suppressInsideQuot_416_; lean_object* v_savedPos_x3f_417_; lean_object* v_forbiddenTks_418_; lean_object* v___x_420_; uint8_t v_isShared_421_; uint8_t v_isSharedCheck_428_; 
v_prec_414_ = lean_ctor_get(v_c_413_, 0);
v_quotDepth_415_ = lean_ctor_get(v_c_413_, 1);
v_suppressInsideQuot_416_ = lean_ctor_get_uint8(v_c_413_, sizeof(void*)*4);
v_savedPos_x3f_417_ = lean_ctor_get(v_c_413_, 2);
v_forbiddenTks_418_ = lean_ctor_get(v_c_413_, 3);
v_isSharedCheck_428_ = !lean_is_exclusive(v_c_413_);
if (v_isSharedCheck_428_ == 0)
{
v___x_420_ = v_c_413_;
v_isShared_421_ = v_isSharedCheck_428_;
goto v_resetjp_419_;
}
else
{
lean_inc(v_forbiddenTks_418_);
lean_inc(v_savedPos_x3f_417_);
lean_inc(v_quotDepth_415_);
lean_inc(v_prec_414_);
lean_dec(v_c_413_);
v___x_420_ = lean_box(0);
v_isShared_421_ = v_isSharedCheck_428_;
goto v_resetjp_419_;
}
v_resetjp_419_:
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_426_; 
v___x_422_ = lean_nat_to_int(v_quotDepth_415_);
v___x_423_ = lean_int_add(v___x_422_, v_i_412_);
lean_dec(v___x_422_);
v___x_424_ = l_Int_toNat(v___x_423_);
lean_dec(v___x_423_);
if (v_isShared_421_ == 0)
{
lean_ctor_set(v___x_420_, 1, v___x_424_);
v___x_426_ = v___x_420_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_427_; 
v_reuseFailAlloc_427_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_427_, 0, v_prec_414_);
lean_ctor_set(v_reuseFailAlloc_427_, 1, v___x_424_);
lean_ctor_set(v_reuseFailAlloc_427_, 2, v_savedPos_x3f_417_);
lean_ctor_set(v_reuseFailAlloc_427_, 3, v_forbiddenTks_418_);
lean_ctor_set_uint8(v_reuseFailAlloc_427_, sizeof(void*)*4, v_suppressInsideQuot_416_);
v___x_426_ = v_reuseFailAlloc_427_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
return v___x_426_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0___boxed(lean_object* v_i_429_, lean_object* v_c_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0(v_i_429_, v_c_430_);
lean_dec(v_i_429_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth(lean_object* v_i_432_, lean_object* v_p_433_){
_start:
{
lean_object* v___f_434_; lean_object* v___x_435_; 
v___f_434_ = lean_alloc_closure((void*)(l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth___lam__0___boxed), 2, 1);
lean_closure_set(v___f_434_, 0, v_i_432_);
v___x_435_ = l_Lean_Parser_adaptCacheableContext(v___f_434_, v_p_433_);
return v___x_435_;
}
}
static lean_object* _init_l_Lean_Parser_incQuotDepth___closed__0(void){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_436_ = lean_unsigned_to_nat(1u);
v___x_437_ = lean_nat_to_int(v___x_436_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_incQuotDepth(lean_object* v_p_438_){
_start:
{
lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_439_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___x_440_ = l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth(v___x_439_, v_p_438_);
return v___x_440_;
}
}
static lean_object* _init_l_Lean_Parser_decQuotDepth___closed__0(void){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_441_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___x_442_ = lean_int_neg(v___x_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_decQuotDepth(lean_object* v_p_443_){
_start:
{
lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_444_ = lean_obj_once(&l_Lean_Parser_decQuotDepth___closed__0, &l_Lean_Parser_decQuotDepth___closed__0_once, _init_l_Lean_Parser_decQuotDepth___closed__0);
v___x_445_ = l___private_Lean_Parser_Basic_0__Lean_Parser_addQuotDepth(v___x_444_, v_p_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_suppressInsideQuot___lam__0(lean_object* v_c_446_){
_start:
{
lean_object* v_prec_447_; lean_object* v_quotDepth_448_; lean_object* v_savedPos_x3f_449_; lean_object* v_forbiddenTks_450_; lean_object* v___x_451_; uint8_t v___x_452_; 
v_prec_447_ = lean_ctor_get(v_c_446_, 0);
v_quotDepth_448_ = lean_ctor_get(v_c_446_, 1);
v_savedPos_x3f_449_ = lean_ctor_get(v_c_446_, 2);
v_forbiddenTks_450_ = lean_ctor_get(v_c_446_, 3);
v___x_451_ = lean_unsigned_to_nat(0u);
v___x_452_ = lean_nat_dec_eq(v_quotDepth_448_, v___x_451_);
if (v___x_452_ == 0)
{
return v_c_446_;
}
else
{
lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_459_; 
lean_inc_ref(v_forbiddenTks_450_);
lean_inc(v_savedPos_x3f_449_);
lean_inc(v_quotDepth_448_);
lean_inc(v_prec_447_);
v_isSharedCheck_459_ = !lean_is_exclusive(v_c_446_);
if (v_isSharedCheck_459_ == 0)
{
lean_object* v_unused_460_; lean_object* v_unused_461_; lean_object* v_unused_462_; lean_object* v_unused_463_; 
v_unused_460_ = lean_ctor_get(v_c_446_, 3);
lean_dec(v_unused_460_);
v_unused_461_ = lean_ctor_get(v_c_446_, 2);
lean_dec(v_unused_461_);
v_unused_462_ = lean_ctor_get(v_c_446_, 1);
lean_dec(v_unused_462_);
v_unused_463_ = lean_ctor_get(v_c_446_, 0);
lean_dec(v_unused_463_);
v___x_454_ = v_c_446_;
v_isShared_455_ = v_isSharedCheck_459_;
goto v_resetjp_453_;
}
else
{
lean_dec(v_c_446_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_459_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
lean_object* v___x_457_; 
if (v_isShared_455_ == 0)
{
v___x_457_ = v___x_454_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v_prec_447_);
lean_ctor_set(v_reuseFailAlloc_458_, 1, v_quotDepth_448_);
lean_ctor_set(v_reuseFailAlloc_458_, 2, v_savedPos_x3f_449_);
lean_ctor_set(v_reuseFailAlloc_458_, 3, v_forbiddenTks_450_);
v___x_457_ = v_reuseFailAlloc_458_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_ctor_set_uint8(v___x_457_, sizeof(void*)*4, v___x_452_);
return v___x_457_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_suppressInsideQuot(lean_object* v_a_465_){
_start:
{
lean_object* v___f_466_; lean_object* v___x_467_; 
v___f_466_ = ((lean_object*)(l_Lean_Parser_suppressInsideQuot___closed__0));
v___x_467_ = l_Lean_Parser_adaptCacheableContext(v___f_466_, v_a_465_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingNode(lean_object* v_n_468_, lean_object* v_prec_469_, lean_object* v_p_470_){
_start:
{
lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
lean_inc(v_prec_469_);
v___x_471_ = l_Lean_Parser_checkPrec(v_prec_469_);
v___x_472_ = l_Lean_Parser_node(v_n_468_, v_p_470_);
v___x_473_ = l_Lean_Parser_setLhsPrec(v_prec_469_);
v___x_474_ = l_Lean_Parser_andthen(v___x_472_, v___x_473_);
v___x_475_ = l_Lean_Parser_andthen(v___x_471_, v___x_474_);
return v___x_475_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNodeAux(lean_object* v_n_476_, lean_object* v_p_477_){
_start:
{
lean_object* v_info_478_; lean_object* v_fn_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_488_; 
v_info_478_ = lean_ctor_get(v_p_477_, 0);
v_fn_479_ = lean_ctor_get(v_p_477_, 1);
v_isSharedCheck_488_ = !lean_is_exclusive(v_p_477_);
if (v_isSharedCheck_488_ == 0)
{
v___x_481_ = v_p_477_;
v_isShared_482_ = v_isSharedCheck_488_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_fn_479_);
lean_inc(v_info_478_);
lean_dec(v_p_477_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_488_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_486_; 
lean_inc(v_n_476_);
v___x_483_ = l_Lean_Parser_nodeInfo(v_n_476_, v_info_478_);
v___x_484_ = lean_alloc_closure((void*)(l_Lean_Parser_trailingNodeFn), 4, 2);
lean_closure_set(v___x_484_, 0, v_n_476_);
lean_closure_set(v___x_484_, 1, v_fn_479_);
if (v_isShared_482_ == 0)
{
lean_ctor_set(v___x_481_, 1, v___x_484_);
lean_ctor_set(v___x_481_, 0, v___x_483_);
v___x_486_ = v___x_481_;
goto v_reusejp_485_;
}
else
{
lean_object* v_reuseFailAlloc_487_; 
v_reuseFailAlloc_487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_487_, 0, v___x_483_);
lean_ctor_set(v_reuseFailAlloc_487_, 1, v___x_484_);
v___x_486_ = v_reuseFailAlloc_487_;
goto v_reusejp_485_;
}
v_reusejp_485_:
{
return v___x_486_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingNode(lean_object* v_n_489_, lean_object* v_prec_490_, lean_object* v_lhsPrec_491_, lean_object* v_p_492_){
_start:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
lean_inc(v_prec_490_);
v___x_493_ = l_Lean_Parser_checkPrec(v_prec_490_);
v___x_494_ = l_Lean_Parser_checkLhsPrec(v_lhsPrec_491_);
v___x_495_ = l_Lean_Parser_trailingNodeAux(v_n_489_, v_p_492_);
v___x_496_ = l_Lean_Parser_setLhsPrec(v_prec_490_);
v___x_497_ = l_Lean_Parser_andthen(v___x_495_, v___x_496_);
v___x_498_ = l_Lean_Parser_andthen(v___x_494_, v___x_497_);
v___x_499_ = l_Lean_Parser_andthen(v___x_493_, v___x_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mergeOrElseErrors(lean_object* v_s_500_, lean_object* v_error1_501_, lean_object* v_iniPos_502_, uint8_t v_mergeErrors_503_){
_start:
{
lean_object* v_errorMsg_504_; 
v_errorMsg_504_ = lean_ctor_get(v_s_500_, 4);
lean_inc(v_errorMsg_504_);
if (lean_obj_tag(v_errorMsg_504_) == 1)
{
lean_object* v_stxStack_505_; lean_object* v_lhsPrec_506_; lean_object* v_pos_507_; lean_object* v_cache_508_; lean_object* v_recoveredErrors_509_; lean_object* v_val_510_; lean_object* v___x_512_; uint8_t v_isShared_513_; uint8_t v_isSharedCheck_534_; 
v_stxStack_505_ = lean_ctor_get(v_s_500_, 0);
v_lhsPrec_506_ = lean_ctor_get(v_s_500_, 1);
v_pos_507_ = lean_ctor_get(v_s_500_, 2);
v_cache_508_ = lean_ctor_get(v_s_500_, 3);
v_recoveredErrors_509_ = lean_ctor_get(v_s_500_, 5);
v_val_510_ = lean_ctor_get(v_errorMsg_504_, 0);
v_isSharedCheck_534_ = !lean_is_exclusive(v_errorMsg_504_);
if (v_isSharedCheck_534_ == 0)
{
v___x_512_ = v_errorMsg_504_;
v_isShared_513_ = v_isSharedCheck_534_;
goto v_resetjp_511_;
}
else
{
lean_inc(v_val_510_);
lean_dec(v_errorMsg_504_);
v___x_512_ = lean_box(0);
v_isShared_513_ = v_isSharedCheck_534_;
goto v_resetjp_511_;
}
v_resetjp_511_:
{
uint8_t v_decide_514_; 
v_decide_514_ = lean_nat_dec_eq(v_pos_507_, v_iniPos_502_);
if (v_decide_514_ == 0)
{
lean_del_object(v___x_512_);
lean_dec(v_val_510_);
lean_dec_ref(v_error1_501_);
return v_s_500_;
}
else
{
lean_object* v___x_516_; uint8_t v_isShared_517_; uint8_t v_isSharedCheck_527_; 
lean_inc_ref(v_recoveredErrors_509_);
lean_inc_ref(v_cache_508_);
lean_inc(v_pos_507_);
lean_inc(v_lhsPrec_506_);
lean_inc_ref(v_stxStack_505_);
v_isSharedCheck_527_ = !lean_is_exclusive(v_s_500_);
if (v_isSharedCheck_527_ == 0)
{
lean_object* v_unused_528_; lean_object* v_unused_529_; lean_object* v_unused_530_; lean_object* v_unused_531_; lean_object* v_unused_532_; lean_object* v_unused_533_; 
v_unused_528_ = lean_ctor_get(v_s_500_, 5);
lean_dec(v_unused_528_);
v_unused_529_ = lean_ctor_get(v_s_500_, 4);
lean_dec(v_unused_529_);
v_unused_530_ = lean_ctor_get(v_s_500_, 3);
lean_dec(v_unused_530_);
v_unused_531_ = lean_ctor_get(v_s_500_, 2);
lean_dec(v_unused_531_);
v_unused_532_ = lean_ctor_get(v_s_500_, 1);
lean_dec(v_unused_532_);
v_unused_533_ = lean_ctor_get(v_s_500_, 0);
lean_dec(v_unused_533_);
v___x_516_ = v_s_500_;
v_isShared_517_ = v_isSharedCheck_527_;
goto v_resetjp_515_;
}
else
{
lean_dec(v_s_500_);
v___x_516_ = lean_box(0);
v_isShared_517_ = v_isSharedCheck_527_;
goto v_resetjp_515_;
}
v_resetjp_515_:
{
lean_object* v___y_519_; 
if (v_mergeErrors_503_ == 0)
{
lean_dec_ref(v_error1_501_);
v___y_519_ = v_val_510_;
goto v___jp_518_;
}
else
{
lean_object* v___x_526_; 
v___x_526_ = l_Lean_Parser_Error_merge(v_error1_501_, v_val_510_);
v___y_519_ = v___x_526_;
goto v___jp_518_;
}
v___jp_518_:
{
lean_object* v___x_521_; 
if (v_isShared_513_ == 0)
{
lean_ctor_set(v___x_512_, 0, v___y_519_);
v___x_521_ = v___x_512_;
goto v_reusejp_520_;
}
else
{
lean_object* v_reuseFailAlloc_525_; 
v_reuseFailAlloc_525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_525_, 0, v___y_519_);
v___x_521_ = v_reuseFailAlloc_525_;
goto v_reusejp_520_;
}
v_reusejp_520_:
{
lean_object* v___x_523_; 
if (v_isShared_517_ == 0)
{
lean_ctor_set(v___x_516_, 4, v___x_521_);
v___x_523_ = v___x_516_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_stxStack_505_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v_lhsPrec_506_);
lean_ctor_set(v_reuseFailAlloc_524_, 2, v_pos_507_);
lean_ctor_set(v_reuseFailAlloc_524_, 3, v_cache_508_);
lean_ctor_set(v_reuseFailAlloc_524_, 4, v___x_521_);
lean_ctor_set(v_reuseFailAlloc_524_, 5, v_recoveredErrors_509_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
return v___x_523_;
}
}
}
}
}
}
}
else
{
lean_dec(v_errorMsg_504_);
lean_dec_ref(v_error1_501_);
return v_s_500_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mergeOrElseErrors___boxed(lean_object* v_s_535_, lean_object* v_error1_536_, lean_object* v_iniPos_537_, lean_object* v_mergeErrors_538_){
_start:
{
uint8_t v_mergeErrors_boxed_539_; lean_object* v_res_540_; 
v_mergeErrors_boxed_539_ = lean_unbox(v_mergeErrors_538_);
v_res_540_ = l_Lean_Parser_mergeOrElseErrors(v_s_535_, v_error1_536_, v_iniPos_537_, v_mergeErrors_boxed_539_);
lean_dec(v_iniPos_537_);
return v_res_540_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx___impl(uint8_t v_x_541_){
_start:
{
lean_object* v___x_542_; lean_object* v___x_543_; 
v___x_542_ = lean_box(v_x_541_);
v___x_543_ = lean_obj_tag_nat(v___x_542_);
lean_dec(v___x_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx___impl___boxed(lean_object* v_x_544_){
_start:
{
uint8_t v_x_4__boxed_545_; lean_object* v_res_546_; 
v_x_4__boxed_545_ = lean_unbox(v_x_544_);
v_res_546_ = l_Lean_Parser_OrElseOnAntiquotBehavior_ctorIdx___impl(v_x_4__boxed_545_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg(lean_object* v_k_547_){
_start:
{
lean_inc(v_k_547_);
return v_k_547_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg___boxed(lean_object* v_k_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___redArg(v_k_548_);
lean_dec(v_k_548_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim(lean_object* v_motive_550_, lean_object* v_ctorIdx_551_, uint8_t v_t_552_, lean_object* v_h_553_, lean_object* v_k_554_){
_start:
{
lean_inc(v_k_554_);
return v_k_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim___boxed(lean_object* v_motive_555_, lean_object* v_ctorIdx_556_, lean_object* v_t_557_, lean_object* v_h_558_, lean_object* v_k_559_){
_start:
{
uint8_t v_t_boxed_560_; lean_object* v_res_561_; 
v_t_boxed_560_ = lean_unbox(v_t_557_);
v_res_561_ = l_Lean_Parser_OrElseOnAntiquotBehavior_ctorElim(v_motive_555_, v_ctorIdx_556_, v_t_boxed_560_, v_h_558_, v_k_559_);
lean_dec(v_k_559_);
lean_dec(v_ctorIdx_556_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg(lean_object* v_acceptLhs_562_){
_start:
{
lean_inc(v_acceptLhs_562_);
return v_acceptLhs_562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg___boxed(lean_object* v_acceptLhs_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___redArg(v_acceptLhs_563_);
lean_dec(v_acceptLhs_563_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim(lean_object* v_motive_565_, uint8_t v_t_566_, lean_object* v_h_567_, lean_object* v_acceptLhs_568_){
_start:
{
lean_inc(v_acceptLhs_568_);
return v_acceptLhs_568_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim___boxed(lean_object* v_motive_569_, lean_object* v_t_570_, lean_object* v_h_571_, lean_object* v_acceptLhs_572_){
_start:
{
uint8_t v_t_boxed_573_; lean_object* v_res_574_; 
v_t_boxed_573_ = lean_unbox(v_t_570_);
v_res_574_ = l_Lean_Parser_OrElseOnAntiquotBehavior_acceptLhs_elim(v_motive_569_, v_t_boxed_573_, v_h_571_, v_acceptLhs_572_);
lean_dec(v_acceptLhs_572_);
return v_res_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg(lean_object* v_takeLongest_575_){
_start:
{
lean_inc(v_takeLongest_575_);
return v_takeLongest_575_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg___boxed(lean_object* v_takeLongest_576_){
_start:
{
lean_object* v_res_577_; 
v_res_577_ = l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___redArg(v_takeLongest_576_);
lean_dec(v_takeLongest_576_);
return v_res_577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim(lean_object* v_motive_578_, uint8_t v_t_579_, lean_object* v_h_580_, lean_object* v_takeLongest_581_){
_start:
{
lean_inc(v_takeLongest_581_);
return v_takeLongest_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim___boxed(lean_object* v_motive_582_, lean_object* v_t_583_, lean_object* v_h_584_, lean_object* v_takeLongest_585_){
_start:
{
uint8_t v_t_boxed_586_; lean_object* v_res_587_; 
v_t_boxed_586_ = lean_unbox(v_t_583_);
v_res_587_ = l_Lean_Parser_OrElseOnAntiquotBehavior_takeLongest_elim(v_motive_582_, v_t_boxed_586_, v_h_584_, v_takeLongest_585_);
lean_dec(v_takeLongest_585_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg(lean_object* v_merge_588_){
_start:
{
lean_inc(v_merge_588_);
return v_merge_588_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg___boxed(lean_object* v_merge_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___redArg(v_merge_589_);
lean_dec(v_merge_589_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim(lean_object* v_motive_591_, uint8_t v_t_592_, lean_object* v_h_593_, lean_object* v_merge_594_){
_start:
{
lean_inc(v_merge_594_);
return v_merge_594_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim___boxed(lean_object* v_motive_595_, lean_object* v_t_596_, lean_object* v_h_597_, lean_object* v_merge_598_){
_start:
{
uint8_t v_t_boxed_599_; lean_object* v_res_600_; 
v_t_boxed_599_ = lean_unbox(v_t_596_);
v_res_600_ = l_Lean_Parser_OrElseOnAntiquotBehavior_merge_elim(v_motive_595_, v_t_boxed_599_, v_h_597_, v_merge_598_);
lean_dec(v_merge_598_);
return v_res_600_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(uint8_t v_x_601_, uint8_t v_y_602_){
_start:
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; uint8_t v___x_607_; 
v___x_603_ = lean_box(v_x_601_);
v___x_604_ = lean_obj_tag_nat(v___x_603_);
lean_dec(v___x_603_);
v___x_605_ = lean_box(v_y_602_);
v___x_606_ = lean_obj_tag_nat(v___x_605_);
lean_dec(v___x_605_);
v___x_607_ = lean_nat_dec_eq(v___x_604_, v___x_606_);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq___boxed(lean_object* v_x_608_, lean_object* v_y_609_){
_start:
{
uint8_t v_x_24__boxed_610_; uint8_t v_y_25__boxed_611_; uint8_t v_res_612_; lean_object* v_r_613_; 
v_x_24__boxed_610_ = lean_unbox(v_x_608_);
v_y_25__boxed_611_ = lean_unbox(v_y_609_);
v_res_612_ = l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(v_x_24__boxed_610_, v_y_25__boxed_611_);
v_r_613_ = lean_box(v_res_612_);
return v_r_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore___lam__0(lean_object* v_stx_619_, lean_object* v_s_620_){
_start:
{
lean_object* v___x_621_; uint8_t v___x_622_; 
v___x_621_ = ((lean_object*)(l_Lean_Parser_orelseFnCore___lam__0___closed__1));
lean_inc(v_stx_619_);
v___x_622_ = l_Lean_Syntax_isOfKind(v_stx_619_, v___x_621_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; 
v___x_623_ = l_Lean_Parser_ParserState_pushSyntax(v_s_620_, v_stx_619_);
return v___x_623_;
}
else
{
lean_object* v_stxStack_624_; lean_object* v_lhsPrec_625_; lean_object* v_pos_626_; lean_object* v_cache_627_; lean_object* v_errorMsg_628_; lean_object* v_recoveredErrors_629_; lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_647_; 
v_stxStack_624_ = lean_ctor_get(v_s_620_, 0);
v_lhsPrec_625_ = lean_ctor_get(v_s_620_, 1);
v_pos_626_ = lean_ctor_get(v_s_620_, 2);
v_cache_627_ = lean_ctor_get(v_s_620_, 3);
v_errorMsg_628_ = lean_ctor_get(v_s_620_, 4);
v_recoveredErrors_629_ = lean_ctor_get(v_s_620_, 5);
v_isSharedCheck_647_ = !lean_is_exclusive(v_s_620_);
if (v_isSharedCheck_647_ == 0)
{
v___x_631_ = v_s_620_;
v_isShared_632_ = v_isSharedCheck_647_;
goto v_resetjp_630_;
}
else
{
lean_inc(v_recoveredErrors_629_);
lean_inc(v_errorMsg_628_);
lean_inc(v_cache_627_);
lean_inc(v_pos_626_);
lean_inc(v_lhsPrec_625_);
lean_inc(v_stxStack_624_);
lean_dec(v_s_620_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_647_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
lean_object* v_raw_633_; lean_object* v_drop_634_; lean_object* v___x_636_; uint8_t v_isShared_637_; uint8_t v_isSharedCheck_646_; 
v_raw_633_ = lean_ctor_get(v_stxStack_624_, 0);
v_drop_634_ = lean_ctor_get(v_stxStack_624_, 1);
v_isSharedCheck_646_ = !lean_is_exclusive(v_stxStack_624_);
if (v_isSharedCheck_646_ == 0)
{
v___x_636_ = v_stxStack_624_;
v_isShared_637_ = v_isSharedCheck_646_;
goto v_resetjp_635_;
}
else
{
lean_inc(v_drop_634_);
lean_inc(v_raw_633_);
lean_dec(v_stxStack_624_);
v___x_636_ = lean_box(0);
v_isShared_637_ = v_isSharedCheck_646_;
goto v_resetjp_635_;
}
v_resetjp_635_:
{
lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_641_; 
v___x_638_ = l_Lean_Syntax_getArgs(v_stx_619_);
lean_dec(v_stx_619_);
v___x_639_ = l_Array_append___redArg(v_raw_633_, v___x_638_);
lean_dec_ref(v___x_638_);
if (v_isShared_637_ == 0)
{
lean_ctor_set(v___x_636_, 0, v___x_639_);
v___x_641_ = v___x_636_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_645_; 
v_reuseFailAlloc_645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_645_, 0, v___x_639_);
lean_ctor_set(v_reuseFailAlloc_645_, 1, v_drop_634_);
v___x_641_ = v_reuseFailAlloc_645_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
lean_object* v___x_643_; 
if (v_isShared_632_ == 0)
{
lean_ctor_set(v___x_631_, 0, v___x_641_);
v___x_643_ = v___x_631_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v___x_641_);
lean_ctor_set(v_reuseFailAlloc_644_, 1, v_lhsPrec_625_);
lean_ctor_set(v_reuseFailAlloc_644_, 2, v_pos_626_);
lean_ctor_set(v_reuseFailAlloc_644_, 3, v_cache_627_);
lean_ctor_set(v_reuseFailAlloc_644_, 4, v_errorMsg_628_);
lean_ctor_set(v_reuseFailAlloc_644_, 5, v_recoveredErrors_629_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
return v___x_643_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore(lean_object* v_p_648_, lean_object* v_q_649_, uint8_t v_antiquotBehavior_650_, lean_object* v_c_651_, lean_object* v_s_652_){
_start:
{
lean_object* v_pos_653_; lean_object* v_iniSz_654_; lean_object* v_s_655_; lean_object* v_errorMsg_656_; 
v_pos_653_ = lean_ctor_get(v_s_652_, 2);
lean_inc(v_pos_653_);
v_iniSz_654_ = l_Lean_Parser_ParserState_stackSize(v_s_652_);
lean_inc_ref(v_c_651_);
v_s_655_ = lean_apply_2(v_p_648_, v_c_651_, v_s_652_);
v_errorMsg_656_ = lean_ctor_get(v_s_655_, 4);
lean_inc(v_errorMsg_656_);
if (lean_obj_tag(v_errorMsg_656_) == 0)
{
lean_object* v_stxStack_657_; lean_object* v_pos_658_; uint8_t v___x_659_; uint8_t v___x_660_; 
v_stxStack_657_ = lean_ctor_get(v_s_655_, 0);
lean_inc_ref(v_stxStack_657_);
v_pos_658_ = lean_ctor_get(v_s_655_, 2);
lean_inc(v_pos_658_);
v___x_659_ = 0;
v___x_660_ = l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(v_antiquotBehavior_650_, v___x_659_);
if (v___x_660_ == 0)
{
lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; uint8_t v___x_664_; 
v___x_661_ = l_Lean_Parser_ParserState_stackSize(v_s_655_);
v___x_662_ = lean_unsigned_to_nat(1u);
v___x_663_ = lean_nat_add(v_iniSz_654_, v___x_662_);
v___x_664_ = lean_nat_dec_eq(v___x_661_, v___x_663_);
lean_dec(v___x_661_);
if (v___x_664_ == 0)
{
lean_dec(v___x_663_);
lean_dec(v_pos_658_);
lean_dec_ref(v_stxStack_657_);
lean_dec(v_iniSz_654_);
lean_dec(v_pos_653_);
lean_dec_ref(v_c_651_);
lean_dec_ref(v_q_649_);
return v_s_655_;
}
else
{
lean_object* v_pBack_665_; uint8_t v___x_666_; 
v_pBack_665_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_657_);
lean_dec_ref(v_stxStack_657_);
lean_inc(v_pBack_665_);
v___x_666_ = l_Lean_Syntax_isAntiquots(v_pBack_665_);
if (v___x_666_ == 0)
{
lean_dec(v_pBack_665_);
lean_dec(v___x_663_);
lean_dec(v_pos_658_);
lean_dec(v_iniSz_654_);
lean_dec(v_pos_653_);
lean_dec_ref(v_c_651_);
lean_dec_ref(v_q_649_);
return v_s_655_;
}
else
{
lean_object* v_s_667_; lean_object* v_s_668_; lean_object* v_stxStack_669_; lean_object* v_pos_670_; lean_object* v_errorMsg_671_; uint8_t v___x_672_; 
v_s_667_ = l_Lean_Parser_ParserState_restore(v_s_655_, v_iniSz_654_, v_pos_653_);
v_s_668_ = lean_apply_2(v_q_649_, v_c_651_, v_s_667_);
v_stxStack_669_ = lean_ctor_get(v_s_668_, 0);
lean_inc_ref(v_stxStack_669_);
v_pos_670_ = lean_ctor_get(v_s_668_, 2);
lean_inc(v_pos_670_);
v_errorMsg_671_ = lean_ctor_get(v_s_668_, 4);
lean_inc(v_errorMsg_671_);
v___x_672_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_671_, v_errorMsg_656_);
lean_dec(v_errorMsg_671_);
if (v___x_672_ == 0)
{
lean_object* v___x_673_; lean_object* v___x_674_; 
lean_dec(v_pos_670_);
lean_dec_ref(v_stxStack_669_);
lean_dec(v___x_663_);
v___x_673_ = l_Lean_Parser_ParserState_restore(v_s_668_, v_iniSz_654_, v_pos_658_);
lean_dec(v_iniSz_654_);
v___x_674_ = l_Lean_Parser_ParserState_pushSyntax(v___x_673_, v_pBack_665_);
return v___x_674_;
}
else
{
lean_object* v___x_675_; uint8_t v___x_676_; 
v___x_675_ = lean_nat_add(v_pos_658_, v___x_662_);
v___x_676_ = lean_nat_dec_le(v___x_675_, v_pos_670_);
lean_dec(v___x_675_);
if (v___x_676_ == 0)
{
lean_object* v___x_680_; uint8_t v___x_681_; 
v___x_680_ = lean_nat_add(v_pos_670_, v___x_662_);
lean_dec(v_pos_670_);
v___x_681_ = lean_nat_dec_le(v___x_680_, v_pos_658_);
lean_dec(v___x_680_);
if (v___x_681_ == 0)
{
uint8_t v___x_682_; uint8_t v___x_683_; 
v___x_682_ = 2;
v___x_683_ = l_Lean_Parser_instBEqOrElseOnAntiquotBehavior_beq(v_antiquotBehavior_650_, v___x_682_);
if (v___x_683_ == 0)
{
lean_dec_ref(v_stxStack_669_);
lean_dec(v___x_663_);
goto v___jp_677_;
}
else
{
lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_684_ = l_Lean_Parser_ParserState_stackSize(v_s_668_);
v___x_685_ = lean_nat_dec_eq(v___x_684_, v___x_663_);
lean_dec(v___x_663_);
lean_dec(v___x_684_);
if (v___x_685_ == 0)
{
lean_dec_ref(v_stxStack_669_);
goto v___jp_677_;
}
else
{
lean_object* v___x_686_; uint8_t v___x_687_; 
v___x_686_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_669_);
lean_dec_ref(v_stxStack_669_);
lean_inc(v___x_686_);
v___x_687_ = l_Lean_Syntax_isAntiquots(v___x_686_);
if (v___x_687_ == 0)
{
lean_dec(v___x_686_);
goto v___jp_677_;
}
else
{
lean_object* v_s_688_; lean_object* v_s_689_; lean_object* v_s_690_; lean_object* v___x_691_; lean_object* v___x_692_; 
lean_dec(v_pos_658_);
v_s_688_ = l_Lean_Parser_ParserState_popSyntax(v_s_668_);
v_s_689_ = l_Lean_Parser_orelseFnCore___lam__0(v_pBack_665_, v_s_688_);
v_s_690_ = l_Lean_Parser_orelseFnCore___lam__0(v___x_686_, v_s_689_);
v___x_691_ = ((lean_object*)(l_Lean_Parser_orelseFnCore___lam__0___closed__1));
v___x_692_ = l_Lean_Parser_ParserState_mkNode(v_s_690_, v___x_691_, v_iniSz_654_);
lean_dec(v_iniSz_654_);
return v___x_692_;
}
}
}
}
else
{
lean_dec_ref(v_stxStack_669_);
lean_dec(v___x_663_);
goto v___jp_677_;
}
v___jp_677_:
{
lean_object* v___x_678_; lean_object* v___x_679_; 
v___x_678_ = l_Lean_Parser_ParserState_restore(v_s_668_, v_iniSz_654_, v_pos_658_);
lean_dec(v_iniSz_654_);
v___x_679_ = l_Lean_Parser_ParserState_pushSyntax(v___x_678_, v_pBack_665_);
return v___x_679_;
}
}
else
{
lean_dec(v_pos_670_);
lean_dec_ref(v_stxStack_669_);
lean_dec(v_pBack_665_);
lean_dec(v___x_663_);
lean_dec(v_pos_658_);
lean_dec(v_iniSz_654_);
return v_s_668_;
}
}
}
}
}
else
{
lean_dec(v_pos_658_);
lean_dec_ref(v_stxStack_657_);
lean_dec(v_iniSz_654_);
lean_dec(v_pos_653_);
lean_dec_ref(v_c_651_);
lean_dec_ref(v_q_649_);
return v_s_655_;
}
}
else
{
lean_object* v_pos_693_; lean_object* v_val_694_; uint8_t v_decide_695_; 
v_pos_693_ = lean_ctor_get(v_s_655_, 2);
lean_inc(v_pos_693_);
v_val_694_ = lean_ctor_get(v_errorMsg_656_, 0);
lean_inc(v_val_694_);
lean_dec_ref_known(v_errorMsg_656_, 1);
v_decide_695_ = lean_nat_dec_eq(v_pos_693_, v_pos_653_);
lean_dec(v_pos_693_);
if (v_decide_695_ == 0)
{
lean_dec(v_val_694_);
lean_dec(v_iniSz_654_);
lean_dec(v_pos_653_);
lean_dec_ref(v_c_651_);
lean_dec_ref(v_q_649_);
return v_s_655_;
}
else
{
lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; 
lean_inc(v_pos_653_);
v___x_696_ = l_Lean_Parser_ParserState_restore(v_s_655_, v_iniSz_654_, v_pos_653_);
lean_dec(v_iniSz_654_);
v___x_697_ = lean_apply_2(v_q_649_, v_c_651_, v___x_696_);
v___x_698_ = l_Lean_Parser_mergeOrElseErrors(v___x_697_, v_val_694_, v_pos_653_, v_decide_695_);
lean_dec(v_pos_653_);
return v___x_698_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFnCore___boxed(lean_object* v_p_699_, lean_object* v_q_700_, lean_object* v_antiquotBehavior_701_, lean_object* v_c_702_, lean_object* v_s_703_){
_start:
{
uint8_t v_antiquotBehavior_boxed_704_; lean_object* v_res_705_; 
v_antiquotBehavior_boxed_704_ = lean_unbox(v_antiquotBehavior_701_);
v_res_705_ = l_Lean_Parser_orelseFnCore(v_p_699_, v_q_700_, v_antiquotBehavior_boxed_704_, v_c_702_, v_s_703_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseFn(lean_object* v_p_706_, lean_object* v_q_707_, lean_object* v_a_708_, lean_object* v_a_709_){
_start:
{
uint8_t v___x_710_; lean_object* v___x_711_; 
v___x_710_ = 2;
v___x_711_ = l_Lean_Parser_orelseFnCore(v_p_706_, v_q_707_, v___x_710_, v_a_708_, v_a_709_);
return v___x_711_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelseInfo(lean_object* v_p_712_, lean_object* v_q_713_){
_start:
{
lean_object* v_collectTokens_714_; lean_object* v_collectKinds_715_; lean_object* v_firstTokens_716_; lean_object* v_collectTokens_717_; lean_object* v_collectKinds_718_; lean_object* v_firstTokens_719_; lean_object* v___x_721_; uint8_t v_isShared_722_; uint8_t v_isSharedCheck_729_; 
v_collectTokens_714_ = lean_ctor_get(v_p_712_, 0);
lean_inc_ref(v_collectTokens_714_);
v_collectKinds_715_ = lean_ctor_get(v_p_712_, 1);
lean_inc_ref(v_collectKinds_715_);
v_firstTokens_716_ = lean_ctor_get(v_p_712_, 2);
lean_inc(v_firstTokens_716_);
lean_dec_ref(v_p_712_);
v_collectTokens_717_ = lean_ctor_get(v_q_713_, 0);
v_collectKinds_718_ = lean_ctor_get(v_q_713_, 1);
v_firstTokens_719_ = lean_ctor_get(v_q_713_, 2);
v_isSharedCheck_729_ = !lean_is_exclusive(v_q_713_);
if (v_isSharedCheck_729_ == 0)
{
v___x_721_ = v_q_713_;
v_isShared_722_ = v_isSharedCheck_729_;
goto v_resetjp_720_;
}
else
{
lean_inc(v_firstTokens_719_);
lean_inc(v_collectKinds_718_);
lean_inc(v_collectTokens_717_);
lean_dec(v_q_713_);
v___x_721_ = lean_box(0);
v_isShared_722_ = v_isSharedCheck_729_;
goto v_resetjp_720_;
}
v_resetjp_720_:
{
lean_object* v___f_723_; lean_object* v___f_724_; lean_object* v___x_725_; lean_object* v___x_727_; 
v___f_723_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__0), 3, 2);
lean_closure_set(v___f_723_, 0, v_collectKinds_718_);
lean_closure_set(v___f_723_, 1, v_collectKinds_715_);
v___f_724_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__1), 3, 2);
lean_closure_set(v___f_724_, 0, v_collectTokens_717_);
lean_closure_set(v___f_724_, 1, v_collectTokens_714_);
v___x_725_ = l_Lean_Parser_FirstTokens_merge(v_firstTokens_716_, v_firstTokens_719_);
if (v_isShared_722_ == 0)
{
lean_ctor_set(v___x_721_, 2, v___x_725_);
lean_ctor_set(v___x_721_, 1, v___f_723_);
lean_ctor_set(v___x_721_, 0, v___f_724_);
v___x_727_ = v___x_721_;
goto v_reusejp_726_;
}
else
{
lean_object* v_reuseFailAlloc_728_; 
v_reuseFailAlloc_728_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_728_, 0, v___f_724_);
lean_ctor_set(v_reuseFailAlloc_728_, 1, v___f_723_);
lean_ctor_set(v_reuseFailAlloc_728_, 2, v___x_725_);
v___x_727_ = v_reuseFailAlloc_728_;
goto v_reusejp_726_;
}
v_reusejp_726_:
{
return v___x_727_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instOrElseParserFn___lam__0(lean_object* v_p1_730_, lean_object* v_p2_731_, lean_object* v___y_732_, lean_object* v___y_733_){
_start:
{
lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
v___x_734_ = lean_box(0);
v___x_735_ = lean_apply_1(v_p2_731_, v___x_734_);
v___x_736_ = l_Lean_Parser_orelseFn(v_p1_730_, v___x_735_, v___y_732_, v___y_733_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_orelse(lean_object* v_p_739_, lean_object* v_q_740_){
_start:
{
lean_object* v_info_741_; lean_object* v_fn_742_; lean_object* v_info_743_; lean_object* v_fn_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_753_; 
v_info_741_ = lean_ctor_get(v_p_739_, 0);
lean_inc_ref(v_info_741_);
v_fn_742_ = lean_ctor_get(v_p_739_, 1);
lean_inc_ref(v_fn_742_);
lean_dec_ref(v_p_739_);
v_info_743_ = lean_ctor_get(v_q_740_, 0);
v_fn_744_ = lean_ctor_get(v_q_740_, 1);
v_isSharedCheck_753_ = !lean_is_exclusive(v_q_740_);
if (v_isSharedCheck_753_ == 0)
{
v___x_746_ = v_q_740_;
v_isShared_747_ = v_isSharedCheck_753_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_fn_744_);
lean_inc(v_info_743_);
lean_dec(v_q_740_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_753_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_751_; 
v___x_748_ = l_Lean_Parser_orelseInfo(v_info_741_, v_info_743_);
v___x_749_ = lean_alloc_closure((void*)(l_Lean_Parser_orelseFn), 4, 2);
lean_closure_set(v___x_749_, 0, v_fn_742_);
lean_closure_set(v___x_749_, 1, v_fn_744_);
if (v_isShared_747_ == 0)
{
lean_ctor_set(v___x_746_, 1, v___x_749_);
lean_ctor_set(v___x_746_, 0, v___x_748_);
v___x_751_ = v___x_746_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v___x_748_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v___x_749_);
v___x_751_ = v_reuseFailAlloc_752_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
return v___x_751_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1(){
_start:
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
v___x_761_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__1));
v___x_762_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___closed__2));
v___x_763_ = l_Lean_addBuiltinDocString(v___x_761_, v___x_762_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1___boxed(lean_object* v_a_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1();
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instOrElseParser___lam__0(lean_object* v_a_766_, lean_object* v_b_767_){
_start:
{
lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_768_ = lean_box(0);
v___x_769_ = lean_apply_1(v_b_767_, v___x_768_);
v___x_770_ = l_Lean_Parser_orelse(v_a_766_, v___x_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_noFirstTokenInfo(lean_object* v_info_773_){
_start:
{
lean_object* v_collectTokens_774_; lean_object* v_collectKinds_775_; lean_object* v___x_777_; uint8_t v_isShared_778_; uint8_t v_isSharedCheck_783_; 
v_collectTokens_774_ = lean_ctor_get(v_info_773_, 0);
v_collectKinds_775_ = lean_ctor_get(v_info_773_, 1);
v_isSharedCheck_783_ = !lean_is_exclusive(v_info_773_);
if (v_isSharedCheck_783_ == 0)
{
lean_object* v_unused_784_; 
v_unused_784_ = lean_ctor_get(v_info_773_, 2);
lean_dec(v_unused_784_);
v___x_777_ = v_info_773_;
v_isShared_778_ = v_isSharedCheck_783_;
goto v_resetjp_776_;
}
else
{
lean_inc(v_collectKinds_775_);
lean_inc(v_collectTokens_774_);
lean_dec(v_info_773_);
v___x_777_ = lean_box(0);
v_isShared_778_ = v_isSharedCheck_783_;
goto v_resetjp_776_;
}
v_resetjp_776_:
{
lean_object* v___x_779_; lean_object* v___x_781_; 
v___x_779_ = lean_box(1);
if (v_isShared_778_ == 0)
{
lean_ctor_set(v___x_777_, 2, v___x_779_);
v___x_781_ = v___x_777_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v_collectTokens_774_);
lean_ctor_set(v_reuseFailAlloc_782_, 1, v_collectKinds_775_);
lean_ctor_set(v_reuseFailAlloc_782_, 2, v___x_779_);
v___x_781_ = v_reuseFailAlloc_782_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
return v___x_781_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_atomicFn(lean_object* v_p_785_, lean_object* v_c_786_, lean_object* v_s_787_){
_start:
{
lean_object* v_pos_788_; lean_object* v___x_789_; lean_object* v_errorMsg_790_; 
v_pos_788_ = lean_ctor_get(v_s_787_, 2);
lean_inc(v_pos_788_);
v___x_789_ = lean_apply_2(v_p_785_, v_c_786_, v_s_787_);
v_errorMsg_790_ = lean_ctor_get(v___x_789_, 4);
lean_inc(v_errorMsg_790_);
if (lean_obj_tag(v_errorMsg_790_) == 1)
{
lean_object* v_stxStack_791_; lean_object* v_lhsPrec_792_; lean_object* v_cache_793_; lean_object* v_recoveredErrors_794_; lean_object* v___x_796_; uint8_t v_isShared_797_; uint8_t v_isSharedCheck_801_; 
v_stxStack_791_ = lean_ctor_get(v___x_789_, 0);
v_lhsPrec_792_ = lean_ctor_get(v___x_789_, 1);
v_cache_793_ = lean_ctor_get(v___x_789_, 3);
v_recoveredErrors_794_ = lean_ctor_get(v___x_789_, 5);
v_isSharedCheck_801_ = !lean_is_exclusive(v___x_789_);
if (v_isSharedCheck_801_ == 0)
{
lean_object* v_unused_802_; lean_object* v_unused_803_; 
v_unused_802_ = lean_ctor_get(v___x_789_, 4);
lean_dec(v_unused_802_);
v_unused_803_ = lean_ctor_get(v___x_789_, 2);
lean_dec(v_unused_803_);
v___x_796_ = v___x_789_;
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
else
{
lean_inc(v_recoveredErrors_794_);
lean_inc(v_cache_793_);
lean_inc(v_lhsPrec_792_);
lean_inc(v_stxStack_791_);
lean_dec(v___x_789_);
v___x_796_ = lean_box(0);
v_isShared_797_ = v_isSharedCheck_801_;
goto v_resetjp_795_;
}
v_resetjp_795_:
{
lean_object* v___x_799_; 
if (v_isShared_797_ == 0)
{
lean_ctor_set(v___x_796_, 2, v_pos_788_);
v___x_799_ = v___x_796_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v_stxStack_791_);
lean_ctor_set(v_reuseFailAlloc_800_, 1, v_lhsPrec_792_);
lean_ctor_set(v_reuseFailAlloc_800_, 2, v_pos_788_);
lean_ctor_set(v_reuseFailAlloc_800_, 3, v_cache_793_);
lean_ctor_set(v_reuseFailAlloc_800_, 4, v_errorMsg_790_);
lean_ctor_set(v_reuseFailAlloc_800_, 5, v_recoveredErrors_794_);
v___x_799_ = v_reuseFailAlloc_800_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
return v___x_799_;
}
}
}
else
{
lean_dec(v_errorMsg_790_);
lean_dec(v_pos_788_);
return v___x_789_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_atomic(lean_object* v_p_804_){
_start:
{
lean_object* v_info_805_; lean_object* v_fn_806_; lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_814_; 
v_info_805_ = lean_ctor_get(v_p_804_, 0);
v_fn_806_ = lean_ctor_get(v_p_804_, 1);
v_isSharedCheck_814_ = !lean_is_exclusive(v_p_804_);
if (v_isSharedCheck_814_ == 0)
{
v___x_808_ = v_p_804_;
v_isShared_809_ = v_isSharedCheck_814_;
goto v_resetjp_807_;
}
else
{
lean_inc(v_fn_806_);
lean_inc(v_info_805_);
lean_dec(v_p_804_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_814_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v___x_810_; lean_object* v___x_812_; 
v___x_810_ = lean_alloc_closure((void*)(l_Lean_Parser_atomicFn), 3, 1);
lean_closure_set(v___x_810_, 0, v_fn_806_);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 1, v___x_810_);
v___x_812_ = v___x_808_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v_info_805_);
lean_ctor_set(v_reuseFailAlloc_813_, 1, v___x_810_);
v___x_812_ = v_reuseFailAlloc_813_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
return v___x_812_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1(){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_822_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__1));
v___x_823_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___closed__2));
v___x_824_ = l_Lean_addBuiltinDocString(v___x_822_, v___x_823_);
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1___boxed(lean_object* v_a_825_){
_start:
{
lean_object* v_res_826_; 
v_res_826_ = l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1();
return v_res_826_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqRecoveryContext_beq(lean_object* v_x_827_, lean_object* v_x_828_){
_start:
{
lean_object* v_initialPos_829_; lean_object* v_initialSize_830_; lean_object* v_initialPos_831_; lean_object* v_initialSize_832_; uint8_t v_decide_833_; 
v_initialPos_829_ = lean_ctor_get(v_x_827_, 0);
v_initialSize_830_ = lean_ctor_get(v_x_827_, 1);
v_initialPos_831_ = lean_ctor_get(v_x_828_, 0);
v_initialSize_832_ = lean_ctor_get(v_x_828_, 1);
v_decide_833_ = lean_nat_dec_eq(v_initialPos_829_, v_initialPos_831_);
if (v_decide_833_ == 0)
{
return v_decide_833_;
}
else
{
uint8_t v___x_834_; 
v___x_834_ = lean_nat_dec_eq(v_initialSize_830_, v_initialSize_832_);
return v___x_834_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqRecoveryContext_beq___boxed(lean_object* v_x_835_, lean_object* v_x_836_){
_start:
{
uint8_t v_res_837_; lean_object* v_r_838_; 
v_res_837_ = l_Lean_Parser_instBEqRecoveryContext_beq(v_x_835_, v_x_836_);
lean_dec_ref(v_x_836_);
lean_dec_ref(v_x_835_);
v_r_838_ = lean_box(v_res_837_);
return v_r_838_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instDecidableEqRecoveryContext_decEq(lean_object* v_x_841_, lean_object* v_x_842_){
_start:
{
lean_object* v_initialPos_843_; lean_object* v_initialSize_844_; lean_object* v_initialPos_845_; lean_object* v_initialSize_846_; uint8_t v_decide_847_; 
v_initialPos_843_ = lean_ctor_get(v_x_841_, 0);
v_initialSize_844_ = lean_ctor_get(v_x_841_, 1);
v_initialPos_845_ = lean_ctor_get(v_x_842_, 0);
v_initialSize_846_ = lean_ctor_get(v_x_842_, 1);
v_decide_847_ = lean_nat_dec_eq(v_initialPos_843_, v_initialPos_845_);
if (v_decide_847_ == 0)
{
return v_decide_847_;
}
else
{
uint8_t v___x_848_; 
v___x_848_ = lean_nat_dec_eq(v_initialSize_844_, v_initialSize_846_);
return v___x_848_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instDecidableEqRecoveryContext_decEq___boxed(lean_object* v_x_849_, lean_object* v_x_850_){
_start:
{
uint8_t v_res_851_; lean_object* v_r_852_; 
v_res_851_ = l_Lean_Parser_instDecidableEqRecoveryContext_decEq(v_x_849_, v_x_850_);
lean_dec_ref(v_x_850_);
lean_dec_ref(v_x_849_);
v_r_852_ = lean_box(v_res_851_);
return v_r_852_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instDecidableEqRecoveryContext(lean_object* v_x_853_, lean_object* v_x_854_){
_start:
{
uint8_t v___x_855_; 
v___x_855_ = l_Lean_Parser_instDecidableEqRecoveryContext_decEq(v_x_853_, v_x_854_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instDecidableEqRecoveryContext___boxed(lean_object* v_x_856_, lean_object* v_x_857_){
_start:
{
uint8_t v_res_858_; lean_object* v_r_859_; 
v_res_858_ = l_Lean_Parser_instDecidableEqRecoveryContext(v_x_856_, v_x_857_);
lean_dec_ref(v_x_857_);
lean_dec_ref(v_x_856_);
v_r_859_ = lean_box(v_res_858_);
return v_r_859_;
}
}
static lean_object* _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_873_; lean_object* v___x_874_; 
v___x_873_ = lean_unsigned_to_nat(14u);
v___x_874_ = lean_nat_to_int(v___x_873_);
return v___x_874_;
}
}
static lean_object* _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_887_; lean_object* v___x_888_; 
v___x_887_ = lean_unsigned_to_nat(15u);
v___x_888_ = lean_nat_to_int(v___x_887_);
return v___x_888_;
}
}
static lean_object* _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_889_; lean_object* v___x_890_; 
v___x_889_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__0));
v___x_890_ = lean_string_length(v___x_889_);
return v___x_890_;
}
}
static lean_object* _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_891_ = lean_obj_once(&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17, &l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17_once, _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__17);
v___x_892_ = lean_nat_to_int(v___x_891_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr___redArg(lean_object* v_x_895_){
_start:
{
lean_object* v_initialPos_896_; lean_object* v_initialSize_897_; lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_935_; 
v_initialPos_896_ = lean_ctor_get(v_x_895_, 0);
v_initialSize_897_ = lean_ctor_get(v_x_895_, 1);
v_isSharedCheck_935_ = !lean_is_exclusive(v_x_895_);
if (v_isSharedCheck_935_ == 0)
{
v___x_899_ = v_x_895_;
v_isShared_900_ = v_isSharedCheck_935_;
goto v_resetjp_898_;
}
else
{
lean_inc(v_initialSize_897_);
lean_inc(v_initialPos_896_);
lean_dec(v_x_895_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_935_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_908_; 
v___x_901_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__5));
v___x_902_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__6));
v___x_903_ = lean_obj_once(&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7, &l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7_once, _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__7);
v___x_904_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__9));
v___x_905_ = l_Nat_reprFast(v_initialPos_896_);
v___x_906_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_906_, 0, v___x_905_);
if (v_isShared_900_ == 0)
{
lean_ctor_set_tag(v___x_899_, 5);
lean_ctor_set(v___x_899_, 1, v___x_906_);
lean_ctor_set(v___x_899_, 0, v___x_904_);
v___x_908_ = v___x_899_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v___x_904_);
lean_ctor_set(v_reuseFailAlloc_934_, 1, v___x_906_);
v___x_908_ = v_reuseFailAlloc_934_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; uint8_t v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; 
v___x_909_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__11));
v___x_910_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_910_, 0, v___x_908_);
lean_ctor_set(v___x_910_, 1, v___x_909_);
v___x_911_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_911_, 0, v___x_903_);
lean_ctor_set(v___x_911_, 1, v___x_910_);
v___x_912_ = 0;
v___x_913_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_913_, 0, v___x_911_);
lean_ctor_set_uint8(v___x_913_, sizeof(void*)*1, v___x_912_);
v___x_914_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_914_, 0, v___x_902_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
v___x_915_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__13));
v___x_916_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_914_);
lean_ctor_set(v___x_916_, 1, v___x_915_);
v___x_917_ = lean_box(1);
v___x_918_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_918_, 0, v___x_916_);
lean_ctor_set(v___x_918_, 1, v___x_917_);
v___x_919_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__15));
v___x_920_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_920_, 0, v___x_918_);
lean_ctor_set(v___x_920_, 1, v___x_919_);
v___x_921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_921_, 0, v___x_920_);
lean_ctor_set(v___x_921_, 1, v___x_901_);
v___x_922_ = lean_obj_once(&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16, &l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16_once, _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__16);
v___x_923_ = l_Nat_reprFast(v_initialSize_897_);
v___x_924_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_924_, 0, v___x_923_);
v___x_925_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_925_, 0, v___x_922_);
lean_ctor_set(v___x_925_, 1, v___x_924_);
v___x_926_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_926_, 0, v___x_925_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*1, v___x_912_);
v___x_927_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_927_, 0, v___x_921_);
lean_ctor_set(v___x_927_, 1, v___x_926_);
v___x_928_ = lean_obj_once(&l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18, &l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18_once, _init_l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__18);
v___x_929_ = ((lean_object*)(l_Lean_Parser_instReprRecoveryContext_repr___redArg___closed__19));
v___x_930_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_929_);
lean_ctor_set(v___x_930_, 1, v___x_927_);
v___x_931_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_931_, 0, v___x_930_);
lean_ctor_set(v___x_931_, 1, v___x_909_);
v___x_932_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_932_, 0, v___x_928_);
lean_ctor_set(v___x_932_, 1, v___x_931_);
v___x_933_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_933_, 0, v___x_932_);
lean_ctor_set_uint8(v___x_933_, sizeof(void*)*1, v___x_912_);
return v___x_933_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr(lean_object* v_x_936_, lean_object* v_prec_937_){
_start:
{
lean_object* v___x_938_; 
v___x_938_ = l_Lean_Parser_instReprRecoveryContext_repr___redArg(v_x_936_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprRecoveryContext_repr___boxed(lean_object* v_x_939_, lean_object* v_prec_940_){
_start:
{
lean_object* v_res_941_; 
v_res_941_ = l_Lean_Parser_instReprRecoveryContext_repr(v_x_939_, v_prec_940_);
lean_dec(v_prec_940_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recoverFn(lean_object* v_p_944_, lean_object* v_recover_945_, lean_object* v_c_946_, lean_object* v_s_947_){
_start:
{
lean_object* v_stxStack_948_; lean_object* v_pos_949_; lean_object* v_s_950_; lean_object* v_errorMsg_951_; 
v_stxStack_948_ = lean_ctor_get(v_s_947_, 0);
lean_inc_ref(v_stxStack_948_);
v_pos_949_ = lean_ctor_get(v_s_947_, 2);
lean_inc(v_pos_949_);
lean_inc_ref(v_c_946_);
v_s_950_ = lean_apply_2(v_p_944_, v_c_946_, v_s_947_);
v_errorMsg_951_ = lean_ctor_get(v_s_950_, 4);
lean_inc(v_errorMsg_951_);
if (lean_obj_tag(v_errorMsg_951_) == 1)
{
lean_object* v_stxStack_952_; lean_object* v_lhsPrec_953_; lean_object* v_pos_954_; lean_object* v_cache_955_; lean_object* v_recoveredErrors_956_; lean_object* v_val_957_; lean_object* v_iniSz_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v_s_x27_962_; lean_object* v_stxStack_963_; lean_object* v_pos_964_; lean_object* v_errorMsg_965_; lean_object* v___x_967_; uint8_t v_isShared_968_; uint8_t v_isSharedCheck_976_; 
v_stxStack_952_ = lean_ctor_get(v_s_950_, 0);
lean_inc_ref(v_stxStack_952_);
v_lhsPrec_953_ = lean_ctor_get(v_s_950_, 1);
lean_inc_n(v_lhsPrec_953_, 2);
v_pos_954_ = lean_ctor_get(v_s_950_, 2);
lean_inc(v_pos_954_);
v_cache_955_ = lean_ctor_get(v_s_950_, 3);
lean_inc_ref_n(v_cache_955_, 2);
v_recoveredErrors_956_ = lean_ctor_get(v_s_950_, 5);
lean_inc_ref_n(v_recoveredErrors_956_, 2);
v_val_957_ = lean_ctor_get(v_errorMsg_951_, 0);
lean_inc(v_val_957_);
lean_dec_ref_known(v_errorMsg_951_, 1);
v_iniSz_958_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_948_);
lean_dec_ref(v_stxStack_948_);
v___x_959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_959_, 0, v_pos_949_);
lean_ctor_set(v___x_959_, 1, v_iniSz_958_);
v___x_960_ = lean_box(0);
v___x_961_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_961_, 0, v_stxStack_952_);
lean_ctor_set(v___x_961_, 1, v_lhsPrec_953_);
lean_ctor_set(v___x_961_, 2, v_pos_954_);
lean_ctor_set(v___x_961_, 3, v_cache_955_);
lean_ctor_set(v___x_961_, 4, v___x_960_);
lean_ctor_set(v___x_961_, 5, v_recoveredErrors_956_);
v_s_x27_962_ = lean_apply_3(v_recover_945_, v___x_959_, v_c_946_, v___x_961_);
v_stxStack_963_ = lean_ctor_get(v_s_x27_962_, 0);
v_pos_964_ = lean_ctor_get(v_s_x27_962_, 2);
v_errorMsg_965_ = lean_ctor_get(v_s_x27_962_, 4);
v_isSharedCheck_976_ = !lean_is_exclusive(v_s_x27_962_);
if (v_isSharedCheck_976_ == 0)
{
lean_object* v_unused_977_; lean_object* v_unused_978_; lean_object* v_unused_979_; 
v_unused_977_ = lean_ctor_get(v_s_x27_962_, 5);
lean_dec(v_unused_977_);
v_unused_978_ = lean_ctor_get(v_s_x27_962_, 3);
lean_dec(v_unused_978_);
v_unused_979_ = lean_ctor_get(v_s_x27_962_, 1);
lean_dec(v_unused_979_);
v___x_967_ = v_s_x27_962_;
v_isShared_968_ = v_isSharedCheck_976_;
goto v_resetjp_966_;
}
else
{
lean_inc(v_errorMsg_965_);
lean_inc(v_pos_964_);
lean_inc(v_stxStack_963_);
lean_dec(v_s_x27_962_);
v___x_967_ = lean_box(0);
v_isShared_968_ = v_isSharedCheck_976_;
goto v_resetjp_966_;
}
v_resetjp_966_:
{
uint8_t v___x_969_; 
v___x_969_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_965_, v___x_960_);
lean_dec(v_errorMsg_965_);
if (v___x_969_ == 0)
{
lean_del_object(v___x_967_);
lean_dec(v_pos_964_);
lean_dec_ref(v_stxStack_963_);
lean_dec(v_val_957_);
lean_dec_ref(v_recoveredErrors_956_);
lean_dec_ref(v_cache_955_);
lean_dec(v_lhsPrec_953_);
return v_s_950_;
}
else
{
lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_974_; 
lean_dec_ref(v_s_950_);
lean_inc_ref(v_stxStack_963_);
v___x_970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_970_, 0, v_stxStack_963_);
lean_ctor_set(v___x_970_, 1, v_val_957_);
lean_inc(v_pos_964_);
v___x_971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_971_, 0, v_pos_964_);
lean_ctor_set(v___x_971_, 1, v___x_970_);
v___x_972_ = lean_array_push(v_recoveredErrors_956_, v___x_971_);
if (v_isShared_968_ == 0)
{
lean_ctor_set(v___x_967_, 5, v___x_972_);
lean_ctor_set(v___x_967_, 4, v___x_960_);
lean_ctor_set(v___x_967_, 3, v_cache_955_);
lean_ctor_set(v___x_967_, 1, v_lhsPrec_953_);
v___x_974_ = v___x_967_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v_stxStack_963_);
lean_ctor_set(v_reuseFailAlloc_975_, 1, v_lhsPrec_953_);
lean_ctor_set(v_reuseFailAlloc_975_, 2, v_pos_964_);
lean_ctor_set(v_reuseFailAlloc_975_, 3, v_cache_955_);
lean_ctor_set(v_reuseFailAlloc_975_, 4, v___x_960_);
lean_ctor_set(v_reuseFailAlloc_975_, 5, v___x_972_);
v___x_974_ = v_reuseFailAlloc_975_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
return v___x_974_;
}
}
}
}
else
{
lean_dec(v_errorMsg_951_);
lean_dec(v_pos_949_);
lean_dec_ref(v_stxStack_948_);
lean_dec_ref(v_c_946_);
lean_dec_ref(v_recover_945_);
return v_s_950_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover_x27___lam__0(lean_object* v_handler_980_, lean_object* v_s_981_, lean_object* v___y_982_, lean_object* v___y_983_){
_start:
{
lean_object* v___x_984_; lean_object* v_fn_985_; lean_object* v___x_986_; 
v___x_984_ = lean_apply_1(v_handler_980_, v_s_981_);
v_fn_985_ = lean_ctor_get(v___x_984_, 1);
lean_inc_ref(v_fn_985_);
lean_dec_ref(v___x_984_);
v___x_986_ = lean_apply_2(v_fn_985_, v___y_982_, v___y_983_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover_x27(lean_object* v_parser_987_, lean_object* v_handler_988_){
_start:
{
lean_object* v_info_989_; lean_object* v_fn_990_; lean_object* v___x_992_; uint8_t v_isShared_993_; uint8_t v_isSharedCheck_999_; 
v_info_989_ = lean_ctor_get(v_parser_987_, 0);
v_fn_990_ = lean_ctor_get(v_parser_987_, 1);
v_isSharedCheck_999_ = !lean_is_exclusive(v_parser_987_);
if (v_isSharedCheck_999_ == 0)
{
v___x_992_ = v_parser_987_;
v_isShared_993_ = v_isSharedCheck_999_;
goto v_resetjp_991_;
}
else
{
lean_inc(v_fn_990_);
lean_inc(v_info_989_);
lean_dec(v_parser_987_);
v___x_992_ = lean_box(0);
v_isShared_993_ = v_isSharedCheck_999_;
goto v_resetjp_991_;
}
v_resetjp_991_:
{
lean_object* v___f_994_; lean_object* v___x_995_; lean_object* v___x_997_; 
v___f_994_ = lean_alloc_closure((void*)(l_Lean_Parser_recover_x27___lam__0), 4, 1);
lean_closure_set(v___f_994_, 0, v_handler_988_);
v___x_995_ = lean_alloc_closure((void*)(l_Lean_Parser_recoverFn), 4, 2);
lean_closure_set(v___x_995_, 0, v_fn_990_);
lean_closure_set(v___x_995_, 1, v___f_994_);
if (v_isShared_993_ == 0)
{
lean_ctor_set(v___x_992_, 1, v___x_995_);
v___x_997_ = v___x_992_;
goto v_reusejp_996_;
}
else
{
lean_object* v_reuseFailAlloc_998_; 
v_reuseFailAlloc_998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_998_, 0, v_info_989_);
lean_ctor_set(v_reuseFailAlloc_998_, 1, v___x_995_);
v___x_997_ = v_reuseFailAlloc_998_;
goto v_reusejp_996_;
}
v_reusejp_996_:
{
return v___x_997_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1(){
_start:
{
lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1007_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__1));
v___x_1008_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___closed__2));
v___x_1009_ = l_Lean_addBuiltinDocString(v___x_1007_, v___x_1008_);
return v___x_1009_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1___boxed(lean_object* v_a_1010_){
_start:
{
lean_object* v_res_1011_; 
v_res_1011_ = l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1();
return v_res_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover___lam__0(lean_object* v_handler_1012_, lean_object* v_x_1013_){
_start:
{
lean_inc_ref(v_handler_1012_);
return v_handler_1012_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover___lam__0___boxed(lean_object* v_handler_1014_, lean_object* v_x_1015_){
_start:
{
lean_object* v_res_1016_; 
v_res_1016_ = l_Lean_Parser_recover___lam__0(v_handler_1014_, v_x_1015_);
lean_dec_ref(v_x_1015_);
lean_dec_ref(v_handler_1014_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_recover(lean_object* v_parser_1017_, lean_object* v_handler_1018_){
_start:
{
lean_object* v___f_1019_; lean_object* v___x_1020_; 
v___f_1019_ = lean_alloc_closure((void*)(l_Lean_Parser_recover___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1019_, 0, v_handler_1018_);
v___x_1020_ = l_Lean_Parser_recover_x27(v_parser_1017_, v___f_1019_);
return v___x_1020_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1(){
_start:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
v___x_1028_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__1));
v___x_1029_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___closed__2));
v___x_1030_ = l_Lean_addBuiltinDocString(v___x_1028_, v___x_1029_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1___boxed(lean_object* v_a_1031_){
_start:
{
lean_object* v_res_1032_; 
v_res_1032_ = l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1();
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_optionalFn(lean_object* v_p_1036_, lean_object* v_c_1037_, lean_object* v_s_1038_){
_start:
{
lean_object* v_pos_1039_; lean_object* v_iniSz_1040_; lean_object* v_s_1041_; lean_object* v_pos_1042_; lean_object* v_errorMsg_1043_; lean_object* v___y_1045_; lean_object* v___x_1048_; uint8_t v___x_1049_; 
v_pos_1039_ = lean_ctor_get(v_s_1038_, 2);
lean_inc(v_pos_1039_);
v_iniSz_1040_ = l_Lean_Parser_ParserState_stackSize(v_s_1038_);
v_s_1041_ = lean_apply_2(v_p_1036_, v_c_1037_, v_s_1038_);
v_pos_1042_ = lean_ctor_get(v_s_1041_, 2);
lean_inc(v_pos_1042_);
v_errorMsg_1043_ = lean_ctor_get(v_s_1041_, 4);
lean_inc(v_errorMsg_1043_);
v___x_1048_ = lean_box(0);
v___x_1049_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1043_, v___x_1048_);
lean_dec(v_errorMsg_1043_);
if (v___x_1049_ == 0)
{
uint8_t v_decide_1050_; 
v_decide_1050_ = lean_nat_dec_eq(v_pos_1042_, v_pos_1039_);
lean_dec(v_pos_1042_);
if (v_decide_1050_ == 0)
{
lean_dec(v_pos_1039_);
v___y_1045_ = v_s_1041_;
goto v___jp_1044_;
}
else
{
lean_object* v___x_1051_; 
v___x_1051_ = l_Lean_Parser_ParserState_restore(v_s_1041_, v_iniSz_1040_, v_pos_1039_);
v___y_1045_ = v___x_1051_;
goto v___jp_1044_;
}
}
else
{
lean_dec(v_pos_1042_);
lean_dec(v_pos_1039_);
v___y_1045_ = v_s_1041_;
goto v___jp_1044_;
}
v___jp_1044_:
{
lean_object* v___x_1046_; lean_object* v___x_1047_; 
v___x_1046_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1047_ = l_Lean_Parser_ParserState_mkNode(v___y_1045_, v___x_1046_, v_iniSz_1040_);
lean_dec(v_iniSz_1040_);
return v___x_1047_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_optionalInfo(lean_object* v_p_1052_){
_start:
{
lean_object* v_collectTokens_1053_; lean_object* v_collectKinds_1054_; lean_object* v_firstTokens_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1063_; 
v_collectTokens_1053_ = lean_ctor_get(v_p_1052_, 0);
v_collectKinds_1054_ = lean_ctor_get(v_p_1052_, 1);
v_firstTokens_1055_ = lean_ctor_get(v_p_1052_, 2);
v_isSharedCheck_1063_ = !lean_is_exclusive(v_p_1052_);
if (v_isSharedCheck_1063_ == 0)
{
v___x_1057_ = v_p_1052_;
v_isShared_1058_ = v_isSharedCheck_1063_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_firstTokens_1055_);
lean_inc(v_collectKinds_1054_);
lean_inc(v_collectTokens_1053_);
lean_dec(v_p_1052_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1063_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
lean_object* v___x_1059_; lean_object* v___x_1061_; 
v___x_1059_ = l_Lean_Parser_FirstTokens_toOptional(v_firstTokens_1055_);
if (v_isShared_1058_ == 0)
{
lean_ctor_set(v___x_1057_, 2, v___x_1059_);
v___x_1061_ = v___x_1057_;
goto v_reusejp_1060_;
}
else
{
lean_object* v_reuseFailAlloc_1062_; 
v_reuseFailAlloc_1062_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1062_, 0, v_collectTokens_1053_);
lean_ctor_set(v_reuseFailAlloc_1062_, 1, v_collectKinds_1054_);
lean_ctor_set(v_reuseFailAlloc_1062_, 2, v___x_1059_);
v___x_1061_ = v_reuseFailAlloc_1062_;
goto v_reusejp_1060_;
}
v_reusejp_1060_:
{
return v___x_1061_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_optionalNoAntiquot(lean_object* v_p_1064_){
_start:
{
lean_object* v_info_1065_; lean_object* v_fn_1066_; lean_object* v___x_1068_; uint8_t v_isShared_1069_; uint8_t v_isSharedCheck_1075_; 
v_info_1065_ = lean_ctor_get(v_p_1064_, 0);
v_fn_1066_ = lean_ctor_get(v_p_1064_, 1);
v_isSharedCheck_1075_ = !lean_is_exclusive(v_p_1064_);
if (v_isSharedCheck_1075_ == 0)
{
v___x_1068_ = v_p_1064_;
v_isShared_1069_ = v_isSharedCheck_1075_;
goto v_resetjp_1067_;
}
else
{
lean_inc(v_fn_1066_);
lean_inc(v_info_1065_);
lean_dec(v_p_1064_);
v___x_1068_ = lean_box(0);
v_isShared_1069_ = v_isSharedCheck_1075_;
goto v_resetjp_1067_;
}
v_resetjp_1067_:
{
lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1073_; 
v___x_1070_ = l_Lean_Parser_optionalInfo(v_info_1065_);
v___x_1071_ = lean_alloc_closure((void*)(l_Lean_Parser_optionalFn), 3, 1);
lean_closure_set(v___x_1071_, 0, v_fn_1066_);
if (v_isShared_1069_ == 0)
{
lean_ctor_set(v___x_1068_, 1, v___x_1071_);
lean_ctor_set(v___x_1068_, 0, v___x_1070_);
v___x_1073_ = v___x_1068_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1074_, 1, v___x_1071_);
v___x_1073_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
return v___x_1073_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_lookaheadFn(lean_object* v_p_1076_, lean_object* v_c_1077_, lean_object* v_s_1078_){
_start:
{
lean_object* v_pos_1079_; lean_object* v_iniSz_1080_; lean_object* v_s_1081_; lean_object* v_errorMsg_1082_; lean_object* v___x_1083_; uint8_t v___x_1084_; 
v_pos_1079_ = lean_ctor_get(v_s_1078_, 2);
lean_inc(v_pos_1079_);
v_iniSz_1080_ = l_Lean_Parser_ParserState_stackSize(v_s_1078_);
v_s_1081_ = lean_apply_2(v_p_1076_, v_c_1077_, v_s_1078_);
v_errorMsg_1082_ = lean_ctor_get(v_s_1081_, 4);
lean_inc(v_errorMsg_1082_);
v___x_1083_ = lean_box(0);
v___x_1084_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1082_, v___x_1083_);
lean_dec(v_errorMsg_1082_);
if (v___x_1084_ == 0)
{
lean_dec(v_iniSz_1080_);
lean_dec(v_pos_1079_);
return v_s_1081_;
}
else
{
lean_object* v___x_1085_; 
v___x_1085_ = l_Lean_Parser_ParserState_restore(v_s_1081_, v_iniSz_1080_, v_pos_1079_);
lean_dec(v_iniSz_1080_);
return v___x_1085_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_lookahead(lean_object* v_p_1086_){
_start:
{
lean_object* v_info_1087_; lean_object* v_fn_1088_; lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1096_; 
v_info_1087_ = lean_ctor_get(v_p_1086_, 0);
v_fn_1088_ = lean_ctor_get(v_p_1086_, 1);
v_isSharedCheck_1096_ = !lean_is_exclusive(v_p_1086_);
if (v_isSharedCheck_1096_ == 0)
{
v___x_1090_ = v_p_1086_;
v_isShared_1091_ = v_isSharedCheck_1096_;
goto v_resetjp_1089_;
}
else
{
lean_inc(v_fn_1088_);
lean_inc(v_info_1087_);
lean_dec(v_p_1086_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1096_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v___x_1092_; lean_object* v___x_1094_; 
v___x_1092_ = lean_alloc_closure((void*)(l_Lean_Parser_lookaheadFn), 3, 1);
lean_closure_set(v___x_1092_, 0, v_fn_1088_);
if (v_isShared_1091_ == 0)
{
lean_ctor_set(v___x_1090_, 1, v___x_1092_);
v___x_1094_ = v___x_1090_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v_info_1087_);
lean_ctor_set(v_reuseFailAlloc_1095_, 1, v___x_1092_);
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
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1(){
_start:
{
lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v___x_1104_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__1));
v___x_1105_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___closed__2));
v___x_1106_ = l_Lean_addBuiltinDocString(v___x_1104_, v___x_1105_);
return v___x_1106_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1___boxed(lean_object* v_a_1107_){
_start:
{
lean_object* v_res_1108_; 
v_res_1108_ = l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1();
return v_res_1108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedByFn(lean_object* v_p_1110_, lean_object* v_msg_1111_, lean_object* v_c_1112_, lean_object* v_s_1113_){
_start:
{
lean_object* v_pos_1114_; lean_object* v_iniSz_1115_; lean_object* v_s_1116_; lean_object* v_errorMsg_1117_; lean_object* v___x_1118_; uint8_t v___x_1119_; 
v_pos_1114_ = lean_ctor_get(v_s_1113_, 2);
lean_inc(v_pos_1114_);
v_iniSz_1115_ = l_Lean_Parser_ParserState_stackSize(v_s_1113_);
v_s_1116_ = lean_apply_2(v_p_1110_, v_c_1112_, v_s_1113_);
v_errorMsg_1117_ = lean_ctor_get(v_s_1116_, 4);
lean_inc(v_errorMsg_1117_);
v___x_1118_ = lean_box(0);
v___x_1119_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1117_, v___x_1118_);
lean_dec(v_errorMsg_1117_);
if (v___x_1119_ == 0)
{
lean_object* v___x_1120_; 
v___x_1120_ = l_Lean_Parser_ParserState_restore(v_s_1116_, v_iniSz_1115_, v_pos_1114_);
lean_dec(v_iniSz_1115_);
return v___x_1120_;
}
else
{
lean_object* v_s_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; 
v_s_1121_ = l_Lean_Parser_ParserState_restore(v_s_1116_, v_iniSz_1115_, v_pos_1114_);
lean_dec(v_iniSz_1115_);
v___x_1122_ = ((lean_object*)(l_Lean_Parser_notFollowedByFn___closed__0));
v___x_1123_ = lean_string_append(v___x_1122_, v_msg_1111_);
v___x_1124_ = lean_box(0);
v___x_1125_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1121_, v___x_1123_, v___x_1124_, v___x_1119_);
return v___x_1125_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedByFn___boxed(lean_object* v_p_1126_, lean_object* v_msg_1127_, lean_object* v_c_1128_, lean_object* v_s_1129_){
_start:
{
lean_object* v_res_1130_; 
v_res_1130_ = l_Lean_Parser_notFollowedByFn(v_p_1126_, v_msg_1127_, v_c_1128_, v_s_1129_);
lean_dec_ref(v_msg_1127_);
return v_res_1130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_notFollowedBy(lean_object* v_p_1131_, lean_object* v_msg_1132_){
_start:
{
lean_object* v_fn_1133_; lean_object* v___x_1135_; uint8_t v_isShared_1136_; uint8_t v_isSharedCheck_1142_; 
v_fn_1133_ = lean_ctor_get(v_p_1131_, 1);
v_isSharedCheck_1142_ = !lean_is_exclusive(v_p_1131_);
if (v_isSharedCheck_1142_ == 0)
{
lean_object* v_unused_1143_; 
v_unused_1143_ = lean_ctor_get(v_p_1131_, 0);
lean_dec(v_unused_1143_);
v___x_1135_ = v_p_1131_;
v_isShared_1136_ = v_isSharedCheck_1142_;
goto v_resetjp_1134_;
}
else
{
lean_inc(v_fn_1133_);
lean_dec(v_p_1131_);
v___x_1135_ = lean_box(0);
v_isShared_1136_ = v_isSharedCheck_1142_;
goto v_resetjp_1134_;
}
v_resetjp_1134_:
{
lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1140_; 
v___x_1137_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_1138_ = lean_alloc_closure((void*)(l_Lean_Parser_notFollowedByFn___boxed), 4, 2);
lean_closure_set(v___x_1138_, 0, v_fn_1133_);
lean_closure_set(v___x_1138_, 1, v_msg_1132_);
if (v_isShared_1136_ == 0)
{
lean_ctor_set(v___x_1135_, 1, v___x_1138_);
lean_ctor_set(v___x_1135_, 0, v___x_1137_);
v___x_1140_ = v___x_1135_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v___x_1137_);
lean_ctor_set(v_reuseFailAlloc_1141_, 1, v___x_1138_);
v___x_1140_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
return v___x_1140_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1(){
_start:
{
lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1151_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__1));
v___x_1152_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___closed__2));
v___x_1153_ = l_Lean_addBuiltinDocString(v___x_1151_, v___x_1152_);
return v___x_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1___boxed(lean_object* v_a_1154_){
_start:
{
lean_object* v_res_1155_; 
v_res_1155_ = l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1();
return v_res_1155_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_manyAux(lean_object* v_p_1157_, lean_object* v_c_1158_, lean_object* v_s_1159_){
_start:
{
lean_object* v_pos_1160_; lean_object* v_iniSz_1161_; lean_object* v_s_1162_; lean_object* v_pos_1163_; lean_object* v_errorMsg_1164_; lean_object* v___x_1165_; uint8_t v___x_1166_; 
v_pos_1160_ = lean_ctor_get(v_s_1159_, 2);
lean_inc(v_pos_1160_);
v_iniSz_1161_ = l_Lean_Parser_ParserState_stackSize(v_s_1159_);
lean_inc_ref(v_p_1157_);
lean_inc_ref(v_c_1158_);
v_s_1162_ = lean_apply_2(v_p_1157_, v_c_1158_, v_s_1159_);
v_pos_1163_ = lean_ctor_get(v_s_1162_, 2);
lean_inc(v_pos_1163_);
v_errorMsg_1164_ = lean_ctor_get(v_s_1162_, 4);
lean_inc(v_errorMsg_1164_);
v___x_1165_ = lean_box(0);
v___x_1166_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1164_, v___x_1165_);
lean_dec(v_errorMsg_1164_);
if (v___x_1166_ == 0)
{
uint8_t v_decide_1167_; 
lean_dec_ref(v_c_1158_);
lean_dec_ref(v_p_1157_);
v_decide_1167_ = lean_nat_dec_eq(v_pos_1160_, v_pos_1163_);
lean_dec(v_pos_1163_);
if (v_decide_1167_ == 0)
{
lean_dec(v_iniSz_1161_);
lean_dec(v_pos_1160_);
return v_s_1162_;
}
else
{
lean_object* v___x_1168_; 
v___x_1168_ = l_Lean_Parser_ParserState_restore(v_s_1162_, v_iniSz_1161_, v_pos_1160_);
lean_dec(v_iniSz_1161_);
return v___x_1168_;
}
}
else
{
uint8_t v_decide_1169_; 
v_decide_1169_ = lean_nat_dec_eq(v_pos_1160_, v_pos_1163_);
lean_dec(v_pos_1163_);
lean_dec(v_pos_1160_);
if (v_decide_1169_ == 0)
{
lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; uint8_t v___x_1173_; 
v___x_1170_ = lean_unsigned_to_nat(1u);
v___x_1171_ = lean_nat_add(v_iniSz_1161_, v___x_1170_);
v___x_1172_ = l_Lean_Parser_ParserState_stackSize(v_s_1162_);
v___x_1173_ = lean_nat_dec_lt(v___x_1171_, v___x_1172_);
lean_dec(v___x_1172_);
lean_dec(v___x_1171_);
if (v___x_1173_ == 0)
{
lean_dec(v_iniSz_1161_);
v_s_1159_ = v_s_1162_;
goto _start;
}
else
{
lean_object* v___x_1175_; lean_object* v_s_1176_; 
v___x_1175_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v_s_1176_ = l_Lean_Parser_ParserState_mkNode(v_s_1162_, v___x_1175_, v_iniSz_1161_);
lean_dec(v_iniSz_1161_);
v_s_1159_ = v_s_1176_;
goto _start;
}
}
else
{
lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; 
lean_dec(v_iniSz_1161_);
lean_dec_ref(v_c_1158_);
lean_dec_ref(v_p_1157_);
v___x_1178_ = ((lean_object*)(l_Lean_Parser_manyAux___closed__0));
v___x_1179_ = lean_box(0);
v___x_1180_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1162_, v___x_1178_, v___x_1179_, v___x_1166_);
return v___x_1180_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_manyFn(lean_object* v_p_1181_, lean_object* v_c_1182_, lean_object* v_s_1183_){
_start:
{
lean_object* v_iniSz_1184_; lean_object* v_s_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; 
v_iniSz_1184_ = l_Lean_Parser_ParserState_stackSize(v_s_1183_);
v_s_1185_ = l_Lean_Parser_manyAux(v_p_1181_, v_c_1182_, v_s_1183_);
v___x_1186_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1187_ = l_Lean_Parser_ParserState_mkNode(v_s_1185_, v___x_1186_, v_iniSz_1184_);
lean_dec(v_iniSz_1184_);
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_manyNoAntiquot(lean_object* v_p_1188_){
_start:
{
lean_object* v_info_1189_; lean_object* v_fn_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1199_; 
v_info_1189_ = lean_ctor_get(v_p_1188_, 0);
v_fn_1190_ = lean_ctor_get(v_p_1188_, 1);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_p_1188_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1192_ = v_p_1188_;
v_isShared_1193_ = v_isSharedCheck_1199_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_fn_1190_);
lean_inc(v_info_1189_);
lean_dec(v_p_1188_);
v___x_1192_ = lean_box(0);
v_isShared_1193_ = v_isSharedCheck_1199_;
goto v_resetjp_1191_;
}
v_resetjp_1191_:
{
lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1197_; 
v___x_1194_ = l_Lean_Parser_noFirstTokenInfo(v_info_1189_);
v___x_1195_ = lean_alloc_closure((void*)(l_Lean_Parser_manyFn), 3, 1);
lean_closure_set(v___x_1195_, 0, v_fn_1190_);
if (v_isShared_1193_ == 0)
{
lean_ctor_set(v___x_1192_, 1, v___x_1195_);
lean_ctor_set(v___x_1192_, 0, v___x_1194_);
v___x_1197_ = v___x_1192_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1198_, 1, v___x_1195_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1Fn(lean_object* v_p_1200_, lean_object* v_c_1201_, lean_object* v_s_1202_){
_start:
{
lean_object* v_iniSz_1203_; lean_object* v___x_1204_; lean_object* v_s_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; 
v_iniSz_1203_ = l_Lean_Parser_ParserState_stackSize(v_s_1202_);
lean_inc_ref(v_p_1200_);
v___x_1204_ = lean_alloc_closure((void*)(l_Lean_Parser_manyAux), 3, 1);
lean_closure_set(v___x_1204_, 0, v_p_1200_);
v_s_1205_ = l_Lean_Parser_andthenFn(v_p_1200_, v___x_1204_, v_c_1201_, v_s_1202_);
v___x_1206_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1207_ = l_Lean_Parser_ParserState_mkNode(v_s_1205_, v___x_1206_, v_iniSz_1203_);
lean_dec(v_iniSz_1203_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1NoAntiquot(lean_object* v_p_1208_){
_start:
{
lean_object* v_info_1209_; lean_object* v_fn_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1218_; 
v_info_1209_ = lean_ctor_get(v_p_1208_, 0);
v_fn_1210_ = lean_ctor_get(v_p_1208_, 1);
v_isSharedCheck_1218_ = !lean_is_exclusive(v_p_1208_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1212_ = v_p_1208_;
v_isShared_1213_ = v_isSharedCheck_1218_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_fn_1210_);
lean_inc(v_info_1209_);
lean_dec(v_p_1208_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1218_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v___x_1214_; lean_object* v___x_1216_; 
v___x_1214_ = lean_alloc_closure((void*)(l_Lean_Parser_many1Fn), 3, 1);
lean_closure_set(v___x_1214_, 0, v_fn_1210_);
if (v_isShared_1213_ == 0)
{
lean_ctor_set(v___x_1212_, 1, v___x_1214_);
v___x_1216_ = v___x_1212_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v_info_1209_);
lean_ctor_set(v_reuseFailAlloc_1217_, 1, v___x_1214_);
v___x_1216_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1215_;
}
v_reusejp_1215_:
{
return v___x_1216_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(lean_object* v_p_1219_, lean_object* v_sep_1220_, uint8_t v_allowTrailingSep_1221_, lean_object* v_iniSz_1222_, uint8_t v_pOpt_1223_, lean_object* v_c_1224_, lean_object* v_s_1225_){
_start:
{
lean_object* v_pos_1226_; lean_object* v_sz_1227_; lean_object* v_s_1228_; lean_object* v_pos_1229_; lean_object* v_errorMsg_1230_; lean_object* v___x_1231_; uint8_t v___x_1232_; 
v_pos_1226_ = lean_ctor_get(v_s_1225_, 2);
lean_inc(v_pos_1226_);
v_sz_1227_ = l_Lean_Parser_ParserState_stackSize(v_s_1225_);
lean_inc_ref(v_p_1219_);
lean_inc_ref(v_c_1224_);
v_s_1228_ = lean_apply_2(v_p_1219_, v_c_1224_, v_s_1225_);
v_pos_1229_ = lean_ctor_get(v_s_1228_, 2);
lean_inc(v_pos_1229_);
v_errorMsg_1230_ = lean_ctor_get(v_s_1228_, 4);
lean_inc(v_errorMsg_1230_);
v___x_1231_ = lean_box(0);
v___x_1232_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1230_, v___x_1231_);
lean_dec(v_errorMsg_1230_);
if (v___x_1232_ == 0)
{
lean_object* v___x_1233_; lean_object* v___x_1234_; uint8_t v___x_1235_; 
lean_dec_ref(v_c_1224_);
lean_dec_ref(v_sep_1220_);
lean_dec_ref(v_p_1219_);
v___x_1233_ = lean_unsigned_to_nat(1u);
v___x_1234_ = lean_nat_add(v_pos_1226_, v___x_1233_);
v___x_1235_ = lean_nat_dec_le(v___x_1234_, v_pos_1229_);
lean_dec(v_pos_1229_);
lean_dec(v___x_1234_);
if (v___x_1235_ == 0)
{
if (v_pOpt_1223_ == 0)
{
lean_object* v___x_1236_; lean_object* v_s_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
lean_dec(v_sz_1227_);
lean_dec(v_pos_1226_);
v___x_1236_ = lean_box(0);
v_s_1237_ = l_Lean_Parser_ParserState_pushSyntax(v_s_1228_, v___x_1236_);
v___x_1238_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1239_ = l_Lean_Parser_ParserState_mkNode(v_s_1237_, v___x_1238_, v_iniSz_1222_);
return v___x_1239_;
}
else
{
lean_object* v_s_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; 
v_s_1240_ = l_Lean_Parser_ParserState_restore(v_s_1228_, v_sz_1227_, v_pos_1226_);
lean_dec(v_sz_1227_);
v___x_1241_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1242_ = l_Lean_Parser_ParserState_mkNode(v_s_1240_, v___x_1241_, v_iniSz_1222_);
return v___x_1242_;
}
}
else
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
lean_dec(v_sz_1227_);
lean_dec(v_pos_1226_);
v___x_1243_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1244_ = l_Lean_Parser_ParserState_mkNode(v_s_1228_, v___x_1243_, v_iniSz_1222_);
return v___x_1244_;
}
}
else
{
lean_object* v_s_1246_; lean_object* v_pos_1247_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; uint8_t v___x_1266_; 
lean_dec(v_pos_1226_);
v___x_1263_ = lean_unsigned_to_nat(1u);
v___x_1264_ = lean_nat_add(v_sz_1227_, v___x_1263_);
v___x_1265_ = l_Lean_Parser_ParserState_stackSize(v_s_1228_);
v___x_1266_ = lean_nat_dec_lt(v___x_1264_, v___x_1265_);
lean_dec(v___x_1265_);
lean_dec(v___x_1264_);
if (v___x_1266_ == 0)
{
lean_dec(v_sz_1227_);
v_s_1246_ = v_s_1228_;
v_pos_1247_ = v_pos_1229_;
goto v___jp_1245_;
}
else
{
lean_object* v___x_1267_; lean_object* v_s_1268_; lean_object* v_pos_1269_; 
lean_dec(v_pos_1229_);
v___x_1267_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v_s_1268_ = l_Lean_Parser_ParserState_mkNode(v_s_1228_, v___x_1267_, v_sz_1227_);
lean_dec(v_sz_1227_);
v_pos_1269_ = lean_ctor_get(v_s_1268_, 2);
lean_inc(v_pos_1269_);
v_s_1246_ = v_s_1268_;
v_pos_1247_ = v_pos_1269_;
goto v___jp_1245_;
}
v___jp_1245_:
{
lean_object* v_sz_1248_; lean_object* v_s_1249_; lean_object* v_errorMsg_1250_; uint8_t v___x_1251_; 
v_sz_1248_ = l_Lean_Parser_ParserState_stackSize(v_s_1246_);
lean_inc_ref(v_sep_1220_);
lean_inc_ref(v_c_1224_);
v_s_1249_ = lean_apply_2(v_sep_1220_, v_c_1224_, v_s_1246_);
v_errorMsg_1250_ = lean_ctor_get(v_s_1249_, 4);
lean_inc(v_errorMsg_1250_);
v___x_1251_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1250_, v___x_1231_);
lean_dec(v_errorMsg_1250_);
if (v___x_1251_ == 0)
{
lean_object* v_s_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; 
lean_dec_ref(v_c_1224_);
lean_dec_ref(v_sep_1220_);
lean_dec_ref(v_p_1219_);
v_s_1252_ = l_Lean_Parser_ParserState_restore(v_s_1249_, v_sz_1248_, v_pos_1247_);
lean_dec(v_sz_1248_);
v___x_1253_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_1254_ = l_Lean_Parser_ParserState_mkNode(v_s_1252_, v___x_1253_, v_iniSz_1222_);
return v___x_1254_;
}
else
{
lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; uint8_t v___x_1258_; 
lean_dec(v_pos_1247_);
v___x_1255_ = lean_unsigned_to_nat(1u);
v___x_1256_ = lean_nat_add(v_sz_1248_, v___x_1255_);
v___x_1257_ = l_Lean_Parser_ParserState_stackSize(v_s_1249_);
v___x_1258_ = lean_nat_dec_lt(v___x_1256_, v___x_1257_);
lean_dec(v___x_1257_);
lean_dec(v___x_1256_);
if (v___x_1258_ == 0)
{
lean_dec(v_sz_1248_);
{
uint8_t _tmp_4 = v_allowTrailingSep_1221_;
lean_object* _tmp_6 = v_s_1249_;
v_pOpt_1223_ = _tmp_4;
v_s_1225_ = _tmp_6;
}
goto _start;
}
else
{
lean_object* v___x_1260_; lean_object* v_s_1261_; 
v___x_1260_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v_s_1261_ = l_Lean_Parser_ParserState_mkNode(v_s_1249_, v___x_1260_, v_sz_1248_);
lean_dec(v_sz_1248_);
{
uint8_t _tmp_4 = v_allowTrailingSep_1221_;
lean_object* _tmp_6 = v_s_1261_;
v_pOpt_1223_ = _tmp_4;
v_s_1225_ = _tmp_6;
}
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse___boxed(lean_object* v_p_1270_, lean_object* v_sep_1271_, lean_object* v_allowTrailingSep_1272_, lean_object* v_iniSz_1273_, lean_object* v_pOpt_1274_, lean_object* v_c_1275_, lean_object* v_s_1276_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1277_; uint8_t v_pOpt_boxed_1278_; lean_object* v_res_1279_; 
v_allowTrailingSep_boxed_1277_ = lean_unbox(v_allowTrailingSep_1272_);
v_pOpt_boxed_1278_ = lean_unbox(v_pOpt_1274_);
v_res_1279_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(v_p_1270_, v_sep_1271_, v_allowTrailingSep_boxed_1277_, v_iniSz_1273_, v_pOpt_boxed_1278_, v_c_1275_, v_s_1276_);
lean_dec(v_iniSz_1273_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux(lean_object* v_p_1280_, lean_object* v_sep_1281_, uint8_t v_allowTrailingSep_1282_, lean_object* v_iniSz_1283_, uint8_t v_pOpt_1284_, lean_object* v_c_1285_, lean_object* v_s_1286_){
_start:
{
lean_object* v___x_1287_; 
v___x_1287_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(v_p_1280_, v_sep_1281_, v_allowTrailingSep_1282_, v_iniSz_1283_, v_pOpt_1284_, v_c_1285_, v_s_1286_);
return v___x_1287_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux___boxed(lean_object* v_p_1288_, lean_object* v_sep_1289_, lean_object* v_allowTrailingSep_1290_, lean_object* v_iniSz_1291_, lean_object* v_pOpt_1292_, lean_object* v_c_1293_, lean_object* v_s_1294_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1295_; uint8_t v_pOpt_boxed_1296_; lean_object* v_res_1297_; 
v_allowTrailingSep_boxed_1295_ = lean_unbox(v_allowTrailingSep_1290_);
v_pOpt_boxed_1296_ = lean_unbox(v_pOpt_1292_);
v_res_1297_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux(v_p_1288_, v_sep_1289_, v_allowTrailingSep_boxed_1295_, v_iniSz_1291_, v_pOpt_boxed_1296_, v_c_1293_, v_s_1294_);
lean_dec(v_iniSz_1291_);
return v_res_1297_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByFn(uint8_t v_allowTrailingSep_1298_, lean_object* v_p_1299_, lean_object* v_sep_1300_, lean_object* v_c_1301_, lean_object* v_s_1302_){
_start:
{
lean_object* v_iniSz_1303_; uint8_t v___x_1304_; lean_object* v___x_1305_; 
v_iniSz_1303_ = l_Lean_Parser_ParserState_stackSize(v_s_1302_);
v___x_1304_ = 1;
v___x_1305_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(v_p_1299_, v_sep_1300_, v_allowTrailingSep_1298_, v_iniSz_1303_, v___x_1304_, v_c_1301_, v_s_1302_);
lean_dec(v_iniSz_1303_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByFn___boxed(lean_object* v_allowTrailingSep_1306_, lean_object* v_p_1307_, lean_object* v_sep_1308_, lean_object* v_c_1309_, lean_object* v_s_1310_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1311_; lean_object* v_res_1312_; 
v_allowTrailingSep_boxed_1311_ = lean_unbox(v_allowTrailingSep_1306_);
v_res_1312_ = l_Lean_Parser_sepByFn(v_allowTrailingSep_boxed_1311_, v_p_1307_, v_sep_1308_, v_c_1309_, v_s_1310_);
return v_res_1312_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Fn(uint8_t v_allowTrailingSep_1313_, lean_object* v_p_1314_, lean_object* v_sep_1315_, lean_object* v_c_1316_, lean_object* v_s_1317_){
_start:
{
lean_object* v_iniSz_1318_; uint8_t v___x_1319_; lean_object* v___x_1320_; 
v_iniSz_1318_ = l_Lean_Parser_ParserState_stackSize(v_s_1317_);
v___x_1319_ = 0;
v___x_1320_ = l___private_Lean_Parser_Basic_0__Lean_Parser_sepByFnAux_parse(v_p_1314_, v_sep_1315_, v_allowTrailingSep_1313_, v_iniSz_1318_, v___x_1319_, v_c_1316_, v_s_1317_);
lean_dec(v_iniSz_1318_);
return v___x_1320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Fn___boxed(lean_object* v_allowTrailingSep_1321_, lean_object* v_p_1322_, lean_object* v_sep_1323_, lean_object* v_c_1324_, lean_object* v_s_1325_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1326_; lean_object* v_res_1327_; 
v_allowTrailingSep_boxed_1326_ = lean_unbox(v_allowTrailingSep_1321_);
v_res_1327_ = l_Lean_Parser_sepBy1Fn(v_allowTrailingSep_boxed_1326_, v_p_1322_, v_sep_1323_, v_c_1324_, v_s_1325_);
return v_res_1327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByInfo(lean_object* v_p_1328_, lean_object* v_sep_1329_){
_start:
{
lean_object* v_collectTokens_1330_; lean_object* v_collectKinds_1331_; lean_object* v_collectTokens_1332_; lean_object* v_collectKinds_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1343_; 
v_collectTokens_1330_ = lean_ctor_get(v_p_1328_, 0);
lean_inc_ref(v_collectTokens_1330_);
v_collectKinds_1331_ = lean_ctor_get(v_p_1328_, 1);
lean_inc_ref(v_collectKinds_1331_);
lean_dec_ref(v_p_1328_);
v_collectTokens_1332_ = lean_ctor_get(v_sep_1329_, 0);
v_collectKinds_1333_ = lean_ctor_get(v_sep_1329_, 1);
v_isSharedCheck_1343_ = !lean_is_exclusive(v_sep_1329_);
if (v_isSharedCheck_1343_ == 0)
{
lean_object* v_unused_1344_; 
v_unused_1344_ = lean_ctor_get(v_sep_1329_, 2);
lean_dec(v_unused_1344_);
v___x_1335_ = v_sep_1329_;
v_isShared_1336_ = v_isSharedCheck_1343_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_collectKinds_1333_);
lean_inc(v_collectTokens_1332_);
lean_dec(v_sep_1329_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1343_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v___f_1337_; lean_object* v___f_1338_; lean_object* v___x_1339_; lean_object* v___x_1341_; 
v___f_1337_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__0), 3, 2);
lean_closure_set(v___f_1337_, 0, v_collectKinds_1333_);
lean_closure_set(v___f_1337_, 1, v_collectKinds_1331_);
v___f_1338_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__1), 3, 2);
lean_closure_set(v___f_1338_, 0, v_collectTokens_1332_);
lean_closure_set(v___f_1338_, 1, v_collectTokens_1330_);
v___x_1339_ = lean_box(1);
if (v_isShared_1336_ == 0)
{
lean_ctor_set(v___x_1335_, 2, v___x_1339_);
lean_ctor_set(v___x_1335_, 1, v___f_1337_);
lean_ctor_set(v___x_1335_, 0, v___f_1338_);
v___x_1341_ = v___x_1335_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v___f_1338_);
lean_ctor_set(v_reuseFailAlloc_1342_, 1, v___f_1337_);
lean_ctor_set(v_reuseFailAlloc_1342_, 2, v___x_1339_);
v___x_1341_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
return v___x_1341_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1Info(lean_object* v_p_1345_, lean_object* v_sep_1346_){
_start:
{
lean_object* v_collectTokens_1347_; lean_object* v_collectKinds_1348_; lean_object* v_firstTokens_1349_; lean_object* v_collectTokens_1350_; lean_object* v_collectKinds_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1360_; 
v_collectTokens_1347_ = lean_ctor_get(v_p_1345_, 0);
lean_inc_ref(v_collectTokens_1347_);
v_collectKinds_1348_ = lean_ctor_get(v_p_1345_, 1);
lean_inc_ref(v_collectKinds_1348_);
v_firstTokens_1349_ = lean_ctor_get(v_p_1345_, 2);
lean_inc(v_firstTokens_1349_);
lean_dec_ref(v_p_1345_);
v_collectTokens_1350_ = lean_ctor_get(v_sep_1346_, 0);
v_collectKinds_1351_ = lean_ctor_get(v_sep_1346_, 1);
v_isSharedCheck_1360_ = !lean_is_exclusive(v_sep_1346_);
if (v_isSharedCheck_1360_ == 0)
{
lean_object* v_unused_1361_; 
v_unused_1361_ = lean_ctor_get(v_sep_1346_, 2);
lean_dec(v_unused_1361_);
v___x_1353_ = v_sep_1346_;
v_isShared_1354_ = v_isSharedCheck_1360_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_collectKinds_1351_);
lean_inc(v_collectTokens_1350_);
lean_dec(v_sep_1346_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1360_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
lean_object* v___f_1355_; lean_object* v___f_1356_; lean_object* v___x_1358_; 
v___f_1355_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__0), 3, 2);
lean_closure_set(v___f_1355_, 0, v_collectKinds_1351_);
lean_closure_set(v___f_1355_, 1, v_collectKinds_1348_);
v___f_1356_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenInfo___lam__1), 3, 2);
lean_closure_set(v___f_1356_, 0, v_collectTokens_1350_);
lean_closure_set(v___f_1356_, 1, v_collectTokens_1347_);
if (v_isShared_1354_ == 0)
{
lean_ctor_set(v___x_1353_, 2, v_firstTokens_1349_);
lean_ctor_set(v___x_1353_, 1, v___f_1355_);
lean_ctor_set(v___x_1353_, 0, v___f_1356_);
v___x_1358_ = v___x_1353_;
goto v_reusejp_1357_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v___f_1356_);
lean_ctor_set(v_reuseFailAlloc_1359_, 1, v___f_1355_);
lean_ctor_set(v_reuseFailAlloc_1359_, 2, v_firstTokens_1349_);
v___x_1358_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1357_;
}
v_reusejp_1357_:
{
return v___x_1358_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByNoAntiquot(lean_object* v_p_1362_, lean_object* v_sep_1363_, uint8_t v_allowTrailingSep_1364_){
_start:
{
lean_object* v_info_1365_; lean_object* v_fn_1366_; lean_object* v_info_1367_; lean_object* v_fn_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1378_; 
v_info_1365_ = lean_ctor_get(v_p_1362_, 0);
lean_inc_ref(v_info_1365_);
v_fn_1366_ = lean_ctor_get(v_p_1362_, 1);
lean_inc_ref(v_fn_1366_);
lean_dec_ref(v_p_1362_);
v_info_1367_ = lean_ctor_get(v_sep_1363_, 0);
v_fn_1368_ = lean_ctor_get(v_sep_1363_, 1);
v_isSharedCheck_1378_ = !lean_is_exclusive(v_sep_1363_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1370_ = v_sep_1363_;
v_isShared_1371_ = v_isSharedCheck_1378_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_fn_1368_);
lean_inc(v_info_1367_);
lean_dec(v_sep_1363_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1378_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1376_; 
v___x_1372_ = l_Lean_Parser_sepByInfo(v_info_1365_, v_info_1367_);
v___x_1373_ = lean_box(v_allowTrailingSep_1364_);
v___x_1374_ = lean_alloc_closure((void*)(l_Lean_Parser_sepByFn___boxed), 5, 3);
lean_closure_set(v___x_1374_, 0, v___x_1373_);
lean_closure_set(v___x_1374_, 1, v_fn_1366_);
lean_closure_set(v___x_1374_, 2, v_fn_1368_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 1, v___x_1374_);
lean_ctor_set(v___x_1370_, 0, v___x_1372_);
v___x_1376_ = v___x_1370_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v___x_1372_);
lean_ctor_set(v_reuseFailAlloc_1377_, 1, v___x_1374_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByNoAntiquot___boxed(lean_object* v_p_1379_, lean_object* v_sep_1380_, lean_object* v_allowTrailingSep_1381_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1382_; lean_object* v_res_1383_; 
v_allowTrailingSep_boxed_1382_ = lean_unbox(v_allowTrailingSep_1381_);
v_res_1383_ = l_Lean_Parser_sepByNoAntiquot(v_p_1379_, v_sep_1380_, v_allowTrailingSep_boxed_1382_);
return v_res_1383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1NoAntiquot(lean_object* v_p_1384_, lean_object* v_sep_1385_, uint8_t v_allowTrailingSep_1386_){
_start:
{
lean_object* v_info_1387_; lean_object* v_fn_1388_; lean_object* v_info_1389_; lean_object* v_fn_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1400_; 
v_info_1387_ = lean_ctor_get(v_p_1384_, 0);
lean_inc_ref(v_info_1387_);
v_fn_1388_ = lean_ctor_get(v_p_1384_, 1);
lean_inc_ref(v_fn_1388_);
lean_dec_ref(v_p_1384_);
v_info_1389_ = lean_ctor_get(v_sep_1385_, 0);
v_fn_1390_ = lean_ctor_get(v_sep_1385_, 1);
v_isSharedCheck_1400_ = !lean_is_exclusive(v_sep_1385_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1392_ = v_sep_1385_;
v_isShared_1393_ = v_isSharedCheck_1400_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_fn_1390_);
lean_inc(v_info_1389_);
lean_dec(v_sep_1385_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1400_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1398_; 
v___x_1394_ = l_Lean_Parser_sepBy1Info(v_info_1387_, v_info_1389_);
v___x_1395_ = lean_box(v_allowTrailingSep_1386_);
v___x_1396_ = lean_alloc_closure((void*)(l_Lean_Parser_sepBy1Fn___boxed), 5, 3);
lean_closure_set(v___x_1396_, 0, v___x_1395_);
lean_closure_set(v___x_1396_, 1, v_fn_1388_);
lean_closure_set(v___x_1396_, 2, v_fn_1390_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 1, v___x_1396_);
lean_ctor_set(v___x_1392_, 0, v___x_1394_);
v___x_1398_ = v___x_1392_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v___x_1394_);
lean_ctor_set(v_reuseFailAlloc_1399_, 1, v___x_1396_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1NoAntiquot___boxed(lean_object* v_p_1401_, lean_object* v_sep_1402_, lean_object* v_allowTrailingSep_1403_){
_start:
{
uint8_t v_allowTrailingSep_boxed_1404_; lean_object* v_res_1405_; 
v_allowTrailingSep_boxed_1404_ = lean_unbox(v_allowTrailingSep_1403_);
v_res_1405_ = l_Lean_Parser_sepBy1NoAntiquot(v_p_1401_, v_sep_1402_, v_allowTrailingSep_boxed_1404_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOfFn(lean_object* v_p_1406_, lean_object* v_f_1407_, lean_object* v_c_1408_, lean_object* v_s_1409_){
_start:
{
lean_object* v_s_1410_; lean_object* v_stxStack_1411_; lean_object* v_errorMsg_1412_; lean_object* v___x_1413_; uint8_t v___x_1414_; 
v_s_1410_ = lean_apply_2(v_p_1406_, v_c_1408_, v_s_1409_);
v_stxStack_1411_ = lean_ctor_get(v_s_1410_, 0);
lean_inc_ref(v_stxStack_1411_);
v_errorMsg_1412_ = lean_ctor_get(v_s_1410_, 4);
lean_inc(v_errorMsg_1412_);
v___x_1413_ = lean_box(0);
v___x_1414_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1412_, v___x_1413_);
lean_dec(v_errorMsg_1412_);
if (v___x_1414_ == 0)
{
lean_dec_ref(v_stxStack_1411_);
lean_dec_ref(v_f_1407_);
return v_s_1410_;
}
else
{
lean_object* v_stx_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; 
v_stx_1415_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_1411_);
lean_dec_ref(v_stxStack_1411_);
v___x_1416_ = l_Lean_Parser_ParserState_popSyntax(v_s_1410_);
v___x_1417_ = lean_apply_1(v_f_1407_, v_stx_1415_);
v___x_1418_ = l_Lean_Parser_ParserState_pushSyntax(v___x_1416_, v___x_1417_);
return v___x_1418_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOfInfo(lean_object* v_p_1419_){
_start:
{
lean_object* v_collectTokens_1420_; lean_object* v_collectKinds_1421_; lean_object* v___x_1423_; uint8_t v_isShared_1424_; uint8_t v_isSharedCheck_1429_; 
v_collectTokens_1420_ = lean_ctor_get(v_p_1419_, 0);
v_collectKinds_1421_ = lean_ctor_get(v_p_1419_, 1);
v_isSharedCheck_1429_ = !lean_is_exclusive(v_p_1419_);
if (v_isSharedCheck_1429_ == 0)
{
lean_object* v_unused_1430_; 
v_unused_1430_ = lean_ctor_get(v_p_1419_, 2);
lean_dec(v_unused_1430_);
v___x_1423_ = v_p_1419_;
v_isShared_1424_ = v_isSharedCheck_1429_;
goto v_resetjp_1422_;
}
else
{
lean_inc(v_collectKinds_1421_);
lean_inc(v_collectTokens_1420_);
lean_dec(v_p_1419_);
v___x_1423_ = lean_box(0);
v_isShared_1424_ = v_isSharedCheck_1429_;
goto v_resetjp_1422_;
}
v_resetjp_1422_:
{
lean_object* v___x_1425_; lean_object* v___x_1427_; 
v___x_1425_ = lean_box(1);
if (v_isShared_1424_ == 0)
{
lean_ctor_set(v___x_1423_, 2, v___x_1425_);
v___x_1427_ = v___x_1423_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v_collectTokens_1420_);
lean_ctor_set(v_reuseFailAlloc_1428_, 1, v_collectKinds_1421_);
lean_ctor_set(v_reuseFailAlloc_1428_, 2, v___x_1425_);
v___x_1427_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
return v___x_1427_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withResultOf(lean_object* v_p_1431_, lean_object* v_f_1432_){
_start:
{
lean_object* v_info_1433_; lean_object* v_fn_1434_; lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1443_; 
v_info_1433_ = lean_ctor_get(v_p_1431_, 0);
v_fn_1434_ = lean_ctor_get(v_p_1431_, 1);
v_isSharedCheck_1443_ = !lean_is_exclusive(v_p_1431_);
if (v_isSharedCheck_1443_ == 0)
{
v___x_1436_ = v_p_1431_;
v_isShared_1437_ = v_isSharedCheck_1443_;
goto v_resetjp_1435_;
}
else
{
lean_inc(v_fn_1434_);
lean_inc(v_info_1433_);
lean_dec(v_p_1431_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1443_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1441_; 
v___x_1438_ = l_Lean_Parser_withResultOfInfo(v_info_1433_);
v___x_1439_ = lean_alloc_closure((void*)(l_Lean_Parser_withResultOfFn), 4, 2);
lean_closure_set(v___x_1439_, 0, v_fn_1434_);
lean_closure_set(v___x_1439_, 1, v_f_1432_);
if (v_isShared_1437_ == 0)
{
lean_ctor_set(v___x_1436_, 1, v___x_1439_);
lean_ctor_set(v___x_1436_, 0, v___x_1438_);
v___x_1441_ = v___x_1436_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v___x_1438_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v___x_1439_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox___lam__0(lean_object* v_stx_1444_){
_start:
{
lean_object* v___x_1445_; lean_object* v___x_1446_; uint8_t v___x_1447_; 
v___x_1445_ = l_Lean_Syntax_getNumArgs(v_stx_1444_);
v___x_1446_ = lean_unsigned_to_nat(1u);
v___x_1447_ = lean_nat_dec_eq(v___x_1445_, v___x_1446_);
lean_dec(v___x_1445_);
if (v___x_1447_ == 0)
{
lean_inc(v_stx_1444_);
return v_stx_1444_;
}
else
{
lean_object* v___x_1448_; lean_object* v___x_1449_; 
v___x_1448_ = lean_unsigned_to_nat(0u);
v___x_1449_ = l_Lean_Syntax_getArg(v_stx_1444_, v___x_1448_);
return v___x_1449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox___lam__0___boxed(lean_object* v_stx_1450_){
_start:
{
lean_object* v_res_1451_; 
v_res_1451_ = l_Lean_Parser_many1Unbox___lam__0(v_stx_1450_);
lean_dec(v_stx_1450_);
return v_res_1451_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_many1Unbox(lean_object* v_p_1453_){
_start:
{
lean_object* v___f_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; 
v___f_1454_ = ((lean_object*)(l_Lean_Parser_many1Unbox___closed__0));
v___x_1455_ = l_Lean_Parser_many1NoAntiquot(v_p_1453_);
v___x_1456_ = l_Lean_Parser_withResultOf(v___x_1455_, v___f_1454_);
return v___x_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_satisfyFn(lean_object* v_p_1457_, lean_object* v_errorMsg_1458_, lean_object* v_c_1459_, lean_object* v_s_1460_){
_start:
{
lean_object* v_pos_1461_; lean_object* v_toInputContext_1462_; uint8_t v___x_1463_; 
v_pos_1461_ = lean_ctor_get(v_s_1460_, 2);
v_toInputContext_1462_ = lean_ctor_get(v_c_1459_, 0);
v___x_1463_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1462_, v_pos_1461_);
if (v___x_1463_ == 0)
{
lean_object* v_inputString_1464_; uint32_t v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; uint8_t v___x_1468_; 
v_inputString_1464_ = lean_ctor_get(v_toInputContext_1462_, 0);
v___x_1465_ = lean_string_utf8_get_fast(v_inputString_1464_, v_pos_1461_);
v___x_1466_ = lean_box_uint32(v___x_1465_);
v___x_1467_ = lean_apply_1(v_p_1457_, v___x_1466_);
v___x_1468_ = lean_unbox(v___x_1467_);
if (v___x_1468_ == 0)
{
uint8_t v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; 
v___x_1469_ = 1;
v___x_1470_ = lean_box(0);
v___x_1471_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1460_, v_errorMsg_1458_, v___x_1470_, v___x_1469_);
return v___x_1471_;
}
else
{
lean_object* v___x_1472_; 
lean_inc(v_pos_1461_);
lean_dec_ref(v_errorMsg_1458_);
v___x_1472_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1460_, v_c_1459_, v_pos_1461_);
lean_dec(v_pos_1461_);
return v___x_1472_;
}
}
else
{
lean_object* v___x_1473_; lean_object* v___x_1474_; 
lean_dec_ref(v_errorMsg_1458_);
lean_dec_ref(v_p_1457_);
v___x_1473_ = lean_box(0);
v___x_1474_ = l_Lean_Parser_ParserState_mkEOIError(v_s_1460_, v___x_1473_);
return v___x_1474_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_satisfyFn___boxed(lean_object* v_p_1475_, lean_object* v_errorMsg_1476_, lean_object* v_c_1477_, lean_object* v_s_1478_){
_start:
{
lean_object* v_res_1479_; 
v_res_1479_ = l_Lean_Parser_satisfyFn(v_p_1475_, v_errorMsg_1476_, v_c_1477_, v_s_1478_);
lean_dec_ref(v_c_1477_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeUntilFn(lean_object* v_p_1480_, lean_object* v_c_1481_, lean_object* v_s_1482_){
_start:
{
lean_object* v_pos_1483_; lean_object* v_toInputContext_1484_; uint8_t v___x_1485_; 
v_pos_1483_ = lean_ctor_get(v_s_1482_, 2);
v_toInputContext_1484_ = lean_ctor_get(v_c_1481_, 0);
v___x_1485_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1484_, v_pos_1483_);
if (v___x_1485_ == 0)
{
lean_object* v_inputString_1486_; uint32_t v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
v_inputString_1486_ = lean_ctor_get(v_toInputContext_1484_, 0);
v___x_1487_ = lean_string_utf8_get_fast(v_inputString_1486_, v_pos_1483_);
v___x_1488_ = lean_box_uint32(v___x_1487_);
lean_inc_ref(v_p_1480_);
v___x_1489_ = lean_apply_1(v_p_1480_, v___x_1488_);
v___x_1490_ = lean_unbox(v___x_1489_);
if (v___x_1490_ == 0)
{
lean_object* v___x_1491_; 
lean_inc(v_pos_1483_);
v___x_1491_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1482_, v_c_1481_, v_pos_1483_);
lean_dec(v_pos_1483_);
v_s_1482_ = v___x_1491_;
goto _start;
}
else
{
lean_dec_ref(v_p_1480_);
return v_s_1482_;
}
}
else
{
lean_dec_ref(v_p_1480_);
return v_s_1482_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeUntilFn___boxed(lean_object* v_p_1493_, lean_object* v_c_1494_, lean_object* v_s_1495_){
_start:
{
lean_object* v_res_1496_; 
v_res_1496_ = l_Lean_Parser_takeUntilFn(v_p_1493_, v_c_1494_, v_s_1495_);
lean_dec_ref(v_c_1494_);
return v_res_1496_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_takeWhileFn___lam__0(lean_object* v_p_1497_, uint32_t v_c_1498_){
_start:
{
lean_object* v___x_1499_; lean_object* v___x_1500_; uint8_t v___x_1501_; 
v___x_1499_ = lean_box_uint32(v_c_1498_);
v___x_1500_ = lean_apply_1(v_p_1497_, v___x_1499_);
v___x_1501_ = lean_unbox(v___x_1500_);
if (v___x_1501_ == 0)
{
uint8_t v___x_1502_; 
v___x_1502_ = 1;
return v___x_1502_;
}
else
{
uint8_t v___x_1503_; 
v___x_1503_ = 0;
return v___x_1503_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn___lam__0___boxed(lean_object* v_p_1504_, lean_object* v_c_1505_){
_start:
{
uint32_t v_c_boxed_1506_; uint8_t v_res_1507_; lean_object* v_r_1508_; 
v_c_boxed_1506_ = lean_unbox_uint32(v_c_1505_);
lean_dec(v_c_1505_);
v_res_1507_ = l_Lean_Parser_takeWhileFn___lam__0(v_p_1504_, v_c_boxed_1506_);
v_r_1508_ = lean_box(v_res_1507_);
return v_r_1508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn(lean_object* v_p_1509_, lean_object* v_a_1510_, lean_object* v_a_1511_){
_start:
{
lean_object* v___f_1512_; lean_object* v___x_1513_; 
v___f_1512_ = lean_alloc_closure((void*)(l_Lean_Parser_takeWhileFn___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1512_, 0, v_p_1509_);
v___x_1513_ = l_Lean_Parser_takeUntilFn(v___f_1512_, v_a_1510_, v_a_1511_);
return v___x_1513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhileFn___boxed(lean_object* v_p_1514_, lean_object* v_a_1515_, lean_object* v_a_1516_){
_start:
{
lean_object* v_res_1517_; 
v_res_1517_ = l_Lean_Parser_takeWhileFn(v_p_1514_, v_a_1515_, v_a_1516_);
lean_dec_ref(v_a_1515_);
return v_res_1517_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeWhile1Fn(lean_object* v_p_1518_, lean_object* v_errorMsg_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_){
_start:
{
lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; 
lean_inc_ref(v_p_1518_);
v___x_1522_ = lean_alloc_closure((void*)(l_Lean_Parser_satisfyFn___boxed), 4, 2);
lean_closure_set(v___x_1522_, 0, v_p_1518_);
lean_closure_set(v___x_1522_, 1, v_errorMsg_1519_);
v___x_1523_ = lean_alloc_closure((void*)(l_Lean_Parser_takeWhileFn___boxed), 3, 1);
lean_closure_set(v___x_1523_, 0, v_p_1518_);
v___x_1524_ = l_Lean_Parser_andthenFn(v___x_1522_, v___x_1523_, v_a_1520_, v_a_1521_);
return v___x_1524_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(uint8_t v_pushMissingOnError_1526_, lean_object* v_s_1527_){
_start:
{
lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; 
v___x_1528_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___closed__0));
v___x_1529_ = lean_box(0);
v___x_1530_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1527_, v___x_1528_, v___x_1529_, v_pushMissingOnError_1526_);
return v___x_1530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi___boxed(lean_object* v_pushMissingOnError_1531_, lean_object* v_s_1532_){
_start:
{
uint8_t v_pushMissingOnError_boxed_1533_; lean_object* v_res_1534_; 
v_pushMissingOnError_boxed_1533_ = lean_unbox(v_pushMissingOnError_1531_);
v_res_1534_ = l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(v_pushMissingOnError_boxed_1533_, v_s_1532_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_finishCommentBlock(uint8_t v_pushMissingOnError_1535_, lean_object* v_nesting_1536_, lean_object* v_c_1537_, lean_object* v_s_1538_){
_start:
{
lean_object* v_pos_1539_; lean_object* v_toInputContext_1540_; uint8_t v___x_1541_; 
v_pos_1539_ = lean_ctor_get(v_s_1538_, 2);
v_toInputContext_1540_ = lean_ctor_get(v_c_1537_, 0);
v___x_1541_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1540_, v_pos_1539_);
if (v___x_1541_ == 0)
{
lean_object* v_inputString_1542_; uint32_t v_curr_1543_; lean_object* v_i_1544_; uint32_t v___x_1545_; uint8_t v___x_1546_; 
v_inputString_1542_ = lean_ctor_get(v_toInputContext_1540_, 0);
v_curr_1543_ = lean_string_utf8_get_fast(v_inputString_1542_, v_pos_1539_);
v_i_1544_ = lean_string_utf8_next_fast(v_inputString_1542_, v_pos_1539_);
v___x_1545_ = 45;
v___x_1546_ = lean_uint32_dec_eq(v_curr_1543_, v___x_1545_);
if (v___x_1546_ == 0)
{
uint32_t v___x_1547_; uint8_t v___x_1548_; 
v___x_1547_ = 47;
v___x_1548_ = lean_uint32_dec_eq(v_curr_1543_, v___x_1547_);
if (v___x_1548_ == 0)
{
lean_object* v___x_1549_; 
v___x_1549_ = l_Lean_Parser_ParserState_setPos(v_s_1538_, v_i_1544_);
v_s_1538_ = v___x_1549_;
goto _start;
}
else
{
uint8_t v___x_1551_; 
v___x_1551_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1540_, v_i_1544_);
if (v___x_1551_ == 0)
{
uint32_t v_curr_1552_; uint8_t v___x_1553_; 
v_curr_1552_ = lean_string_utf8_get_fast(v_inputString_1542_, v_i_1544_);
v___x_1553_ = lean_uint32_dec_eq(v_curr_1552_, v___x_1545_);
if (v___x_1553_ == 0)
{
lean_object* v___x_1554_; 
v___x_1554_ = l_Lean_Parser_ParserState_setPos(v_s_1538_, v_i_1544_);
v_s_1538_ = v___x_1554_;
goto _start;
}
else
{
lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; 
v___x_1556_ = lean_unsigned_to_nat(1u);
v___x_1557_ = lean_nat_add(v_nesting_1536_, v___x_1556_);
lean_dec(v_nesting_1536_);
v___x_1558_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1538_, v_c_1537_, v_i_1544_);
v_nesting_1536_ = v___x_1557_;
v_s_1538_ = v___x_1558_;
goto _start;
}
}
else
{
lean_object* v___x_1560_; 
lean_dec(v_nesting_1536_);
v___x_1560_ = l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(v_pushMissingOnError_1535_, v_s_1538_);
return v___x_1560_;
}
}
}
else
{
uint8_t v___x_1561_; 
v___x_1561_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1540_, v_i_1544_);
if (v___x_1561_ == 0)
{
uint32_t v_curr_1562_; uint32_t v___x_1563_; uint8_t v___x_1564_; 
v_curr_1562_ = lean_string_utf8_get_fast(v_inputString_1542_, v_i_1544_);
v___x_1563_ = 47;
v___x_1564_ = lean_uint32_dec_eq(v_curr_1562_, v___x_1563_);
if (v___x_1564_ == 0)
{
lean_object* v___x_1565_; 
v___x_1565_ = l_Lean_Parser_ParserState_setPos(v_s_1538_, v_i_1544_);
v_s_1538_ = v___x_1565_;
goto _start;
}
else
{
lean_object* v___x_1567_; uint8_t v___x_1568_; 
v___x_1567_ = lean_unsigned_to_nat(1u);
v___x_1568_ = lean_nat_dec_eq(v_nesting_1536_, v___x_1567_);
if (v___x_1568_ == 0)
{
lean_object* v___x_1569_; lean_object* v___x_1570_; 
v___x_1569_ = lean_nat_sub(v_nesting_1536_, v___x_1567_);
lean_dec(v_nesting_1536_);
v___x_1570_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1538_, v_c_1537_, v_i_1544_);
v_nesting_1536_ = v___x_1569_;
v_s_1538_ = v___x_1570_;
goto _start;
}
else
{
lean_object* v___x_1572_; 
lean_dec(v_nesting_1536_);
v___x_1572_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1538_, v_c_1537_, v_i_1544_);
return v___x_1572_;
}
}
}
else
{
lean_object* v___x_1573_; 
lean_dec(v_nesting_1536_);
v___x_1573_ = l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(v_pushMissingOnError_1535_, v_s_1538_);
return v___x_1573_;
}
}
}
else
{
lean_object* v___x_1574_; 
lean_dec(v_nesting_1536_);
v___x_1574_ = l___private_Lean_Parser_Basic_0__Lean_Parser_finishCommentBlock_eoi(v_pushMissingOnError_1535_, v_s_1538_);
return v___x_1574_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_finishCommentBlock___boxed(lean_object* v_pushMissingOnError_1575_, lean_object* v_nesting_1576_, lean_object* v_c_1577_, lean_object* v_s_1578_){
_start:
{
uint8_t v_pushMissingOnError_boxed_1579_; lean_object* v_res_1580_; 
v_pushMissingOnError_boxed_1579_ = lean_unbox(v_pushMissingOnError_1575_);
v_res_1580_ = l_Lean_Parser_finishCommentBlock(v_pushMissingOnError_boxed_1579_, v_nesting_1576_, v_c_1577_, v_s_1578_);
lean_dec_ref(v_c_1577_);
return v_res_1580_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_whitespace___lam__0(uint32_t v_c_1581_){
_start:
{
uint32_t v___x_1582_; uint8_t v___x_1583_; 
v___x_1582_ = 10;
v___x_1583_ = lean_uint32_dec_eq(v_c_1581_, v___x_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_whitespace___lam__0___boxed(lean_object* v_c_1584_){
_start:
{
uint32_t v_c_boxed_1585_; uint8_t v_res_1586_; lean_object* v_r_1587_; 
v_c_boxed_1585_ = lean_unbox_uint32(v_c_1584_);
lean_dec(v_c_1584_);
v_res_1586_ = l_Lean_Parser_whitespace___lam__0(v_c_boxed_1585_);
v_r_1587_ = lean_box(v_res_1586_);
return v_r_1587_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_whitespace(lean_object* v_c_1593_, lean_object* v_s_1594_){
_start:
{
lean_object* v_pos_1595_; lean_object* v_toInputContext_1596_; uint8_t v___x_1597_; 
v_pos_1595_ = lean_ctor_get(v_s_1594_, 2);
v_toInputContext_1596_ = lean_ctor_get(v_c_1593_, 0);
v___x_1597_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1596_, v_pos_1595_);
if (v___x_1597_ == 0)
{
lean_object* v_inputString_1598_; uint32_t v_curr_1599_; uint32_t v___x_1600_; uint8_t v___x_1601_; 
v_inputString_1598_ = lean_ctor_get(v_toInputContext_1596_, 0);
v_curr_1599_ = lean_string_utf8_get_fast(v_inputString_1598_, v_pos_1595_);
v___x_1600_ = 9;
v___x_1601_ = lean_uint32_dec_eq(v_curr_1599_, v___x_1600_);
if (v___x_1601_ == 0)
{
uint32_t v___x_1602_; uint8_t v___x_1603_; 
v___x_1602_ = 13;
v___x_1603_ = lean_uint32_dec_eq(v_curr_1599_, v___x_1602_);
if (v___x_1603_ == 0)
{
uint32_t v___x_1607_; uint8_t v___x_1608_; 
v___x_1607_ = 32;
v___x_1608_ = lean_uint32_dec_eq(v_curr_1599_, v___x_1607_);
if (v___x_1608_ == 0)
{
uint32_t v___x_1609_; uint8_t v___x_1610_; 
v___x_1609_ = 10;
v___x_1610_ = lean_uint32_dec_eq(v_curr_1599_, v___x_1609_);
if (v___x_1610_ == 0)
{
uint32_t v___x_1611_; uint8_t v___x_1612_; 
v___x_1611_ = 45;
v___x_1612_ = lean_uint32_dec_eq(v_curr_1599_, v___x_1611_);
if (v___x_1612_ == 0)
{
uint32_t v___x_1613_; uint8_t v___x_1614_; 
v___x_1613_ = 47;
v___x_1614_ = lean_uint32_dec_eq(v_curr_1599_, v___x_1613_);
if (v___x_1614_ == 0)
{
lean_dec_ref(v_c_1593_);
return v_s_1594_;
}
else
{
lean_object* v_i_1615_; uint32_t v_curr_1616_; uint8_t v___x_1617_; 
v_i_1615_ = lean_string_utf8_next_fast(v_inputString_1598_, v_pos_1595_);
v_curr_1616_ = lean_string_utf8_get(v_inputString_1598_, v_i_1615_);
v___x_1617_ = lean_uint32_dec_eq(v_curr_1616_, v___x_1611_);
if (v___x_1617_ == 0)
{
lean_dec_ref(v_c_1593_);
return v_s_1594_;
}
else
{
lean_object* v_i_1618_; uint32_t v_curr_1619_; uint8_t v___x_1620_; 
v_i_1618_ = lean_string_utf8_next(v_inputString_1598_, v_i_1615_);
v_curr_1619_ = lean_string_utf8_get(v_inputString_1598_, v_i_1618_);
v___x_1620_ = lean_uint32_dec_eq(v_curr_1619_, v___x_1611_);
if (v___x_1620_ == 0)
{
uint32_t v___x_1621_; uint8_t v___x_1622_; 
v___x_1621_ = 33;
v___x_1622_ = lean_uint32_dec_eq(v_curr_1619_, v___x_1621_);
if (v___x_1622_ == 0)
{
lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; 
v___x_1623_ = lean_unsigned_to_nat(1u);
v___x_1624_ = lean_box(v___x_1622_);
v___x_1625_ = lean_alloc_closure((void*)(l_Lean_Parser_finishCommentBlock___boxed), 4, 2);
lean_closure_set(v___x_1625_, 0, v___x_1624_);
lean_closure_set(v___x_1625_, 1, v___x_1623_);
v___x_1626_ = lean_alloc_closure((void*)(l_Lean_Parser_whitespace), 2, 0);
v___x_1627_ = l_Lean_Parser_ParserState_next(v_s_1594_, v_c_1593_, v_i_1618_);
lean_dec(v_i_1618_);
v___x_1628_ = l_Lean_Parser_andthenFn(v___x_1625_, v___x_1626_, v_c_1593_, v___x_1627_);
return v___x_1628_;
}
else
{
lean_dec(v_i_1618_);
lean_dec_ref(v_c_1593_);
return v_s_1594_;
}
}
else
{
lean_dec(v_i_1618_);
lean_dec_ref(v_c_1593_);
return v_s_1594_;
}
}
}
}
else
{
lean_object* v_i_1629_; uint32_t v_curr_1630_; uint8_t v___x_1631_; 
v_i_1629_ = lean_string_utf8_next_fast(v_inputString_1598_, v_pos_1595_);
v_curr_1630_ = lean_string_utf8_get(v_inputString_1598_, v_i_1629_);
v___x_1631_ = lean_uint32_dec_eq(v_curr_1630_, v___x_1611_);
if (v___x_1631_ == 0)
{
lean_dec_ref(v_c_1593_);
return v_s_1594_;
}
else
{
lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; 
v___x_1632_ = ((lean_object*)(l_Lean_Parser_whitespace___closed__1));
v___x_1633_ = lean_alloc_closure((void*)(l_Lean_Parser_whitespace), 2, 0);
v___x_1634_ = l_Lean_Parser_ParserState_next(v_s_1594_, v_c_1593_, v_i_1629_);
v___x_1635_ = l_Lean_Parser_andthenFn(v___x_1632_, v___x_1633_, v_c_1593_, v___x_1634_);
return v___x_1635_;
}
}
}
else
{
lean_inc(v_pos_1595_);
goto v___jp_1604_;
}
}
else
{
lean_inc(v_pos_1595_);
goto v___jp_1604_;
}
v___jp_1604_:
{
lean_object* v___x_1605_; 
v___x_1605_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1594_, v_c_1593_, v_pos_1595_);
lean_dec(v_pos_1595_);
v_s_1594_ = v___x_1605_;
goto _start;
}
}
else
{
lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; 
lean_dec_ref(v_c_1593_);
v___x_1636_ = ((lean_object*)(l_Lean_Parser_whitespace___closed__2));
v___x_1637_ = lean_box(0);
v___x_1638_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1594_, v___x_1636_, v___x_1637_, v___x_1601_);
return v___x_1638_;
}
}
else
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; 
lean_dec_ref(v_c_1593_);
v___x_1639_ = ((lean_object*)(l_Lean_Parser_whitespace___closed__3));
v___x_1640_ = lean_box(0);
v___x_1641_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1594_, v___x_1639_, v___x_1640_, v___x_1597_);
return v___x_1641_;
}
}
else
{
lean_dec_ref(v_c_1593_);
return v_s_1594_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_mkEmptySubstringAt(lean_object* v_c_1642_, lean_object* v_p_1643_){
_start:
{
lean_object* v_toInputContext_1644_; lean_object* v_inputString_1645_; lean_object* v_endPos_1646_; uint8_t v___x_1647_; 
v_toInputContext_1644_ = lean_ctor_get(v_c_1642_, 0);
v_inputString_1645_ = lean_ctor_get(v_toInputContext_1644_, 0);
v_endPos_1646_ = lean_ctor_get(v_toInputContext_1644_, 3);
v___x_1647_ = lean_nat_dec_le(v_p_1643_, v_endPos_1646_);
if (v___x_1647_ == 0)
{
lean_object* v___x_1648_; 
lean_inc(v_endPos_1646_);
lean_inc_ref(v_inputString_1645_);
v___x_1648_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1648_, 0, v_inputString_1645_);
lean_ctor_set(v___x_1648_, 1, v_p_1643_);
lean_ctor_set(v___x_1648_, 2, v_endPos_1646_);
return v___x_1648_;
}
else
{
lean_object* v___x_1649_; 
lean_inc(v_p_1643_);
lean_inc_ref(v_inputString_1645_);
v___x_1649_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1649_, 0, v_inputString_1645_);
lean_ctor_set(v___x_1649_, 1, v_p_1643_);
lean_ctor_set(v___x_1649_, 2, v_p_1643_);
return v___x_1649_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_mkEmptySubstringAt___boxed(lean_object* v_c_1650_, lean_object* v_p_1651_){
_start:
{
lean_object* v_res_1652_; 
v_res_1652_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_1650_, v_p_1651_);
lean_dec_ref(v_c_1650_);
return v_res_1652_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux(lean_object* v_startPos_1653_, uint8_t v_trailingWs_1654_, lean_object* v_c_1655_, lean_object* v_s_1656_){
_start:
{
lean_object* v_toInputContext_1657_; lean_object* v_pos_1658_; lean_object* v_inputString_1659_; lean_object* v_endPos_1660_; lean_object* v___x_1662_; uint8_t v_isShared_1663_; uint8_t v_isSharedCheck_1688_; 
v_toInputContext_1657_ = lean_ctor_get(v_c_1655_, 0);
lean_inc_ref(v_toInputContext_1657_);
v_pos_1658_ = lean_ctor_get(v_s_1656_, 2);
v_inputString_1659_ = lean_ctor_get(v_toInputContext_1657_, 0);
v_endPos_1660_ = lean_ctor_get(v_toInputContext_1657_, 3);
v_isSharedCheck_1688_ = !lean_is_exclusive(v_toInputContext_1657_);
if (v_isSharedCheck_1688_ == 0)
{
lean_object* v_unused_1689_; lean_object* v_unused_1690_; 
v_unused_1689_ = lean_ctor_get(v_toInputContext_1657_, 2);
lean_dec(v_unused_1689_);
v_unused_1690_ = lean_ctor_get(v_toInputContext_1657_, 1);
lean_dec(v_unused_1690_);
v___x_1662_ = v_toInputContext_1657_;
v_isShared_1663_ = v_isSharedCheck_1688_;
goto v_resetjp_1661_;
}
else
{
lean_inc(v_endPos_1660_);
lean_inc(v_inputString_1659_);
lean_dec(v_toInputContext_1657_);
v___x_1662_ = lean_box(0);
v_isShared_1663_ = v_isSharedCheck_1688_;
goto v_resetjp_1661_;
}
v_resetjp_1661_:
{
lean_object* v_leading_1664_; lean_object* v_val_1665_; 
lean_inc(v_startPos_1653_);
v_leading_1664_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_1655_, v_startPos_1653_);
v_val_1665_ = lean_string_utf8_extract(v_inputString_1659_, v_startPos_1653_, v_pos_1658_);
if (v_trailingWs_1654_ == 0)
{
lean_object* v_trailing_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1670_; 
lean_dec(v_endPos_1660_);
lean_dec_ref(v_inputString_1659_);
lean_inc(v_pos_1658_);
v_trailing_1666_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_1655_, v_pos_1658_);
lean_dec_ref(v_c_1655_);
v___x_1667_ = lean_string_utf8_byte_size(v_val_1665_);
v___x_1668_ = lean_nat_add(v_startPos_1653_, v___x_1667_);
if (v_isShared_1663_ == 0)
{
lean_ctor_set(v___x_1662_, 3, v___x_1668_);
lean_ctor_set(v___x_1662_, 2, v_trailing_1666_);
lean_ctor_set(v___x_1662_, 1, v_startPos_1653_);
lean_ctor_set(v___x_1662_, 0, v_leading_1664_);
v___x_1670_ = v___x_1662_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1673_; 
v_reuseFailAlloc_1673_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1673_, 0, v_leading_1664_);
lean_ctor_set(v_reuseFailAlloc_1673_, 1, v_startPos_1653_);
lean_ctor_set(v_reuseFailAlloc_1673_, 2, v_trailing_1666_);
lean_ctor_set(v_reuseFailAlloc_1673_, 3, v___x_1668_);
v___x_1670_ = v_reuseFailAlloc_1673_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
lean_object* v_atom_1671_; lean_object* v___x_1672_; 
v_atom_1671_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_1671_, 0, v___x_1670_);
lean_ctor_set(v_atom_1671_, 1, v_val_1665_);
v___x_1672_ = l_Lean_Parser_ParserState_pushSyntax(v_s_1656_, v_atom_1671_);
return v___x_1672_;
}
}
else
{
lean_object* v_s_1674_; lean_object* v_pos_1675_; lean_object* v___y_1677_; uint8_t v___x_1685_; 
lean_inc(v_pos_1658_);
v_s_1674_ = l_Lean_Parser_whitespace(v_c_1655_, v_s_1656_);
v_pos_1675_ = lean_ctor_get(v_s_1674_, 2);
v___x_1685_ = lean_nat_dec_le(v_pos_1675_, v_endPos_1660_);
if (v___x_1685_ == 0)
{
lean_object* v___x_1686_; 
v___x_1686_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1686_, 0, v_inputString_1659_);
lean_ctor_set(v___x_1686_, 1, v_pos_1658_);
lean_ctor_set(v___x_1686_, 2, v_endPos_1660_);
v___y_1677_ = v___x_1686_;
goto v___jp_1676_;
}
else
{
lean_object* v___x_1687_; 
lean_dec(v_endPos_1660_);
lean_inc(v_pos_1675_);
v___x_1687_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1687_, 0, v_inputString_1659_);
lean_ctor_set(v___x_1687_, 1, v_pos_1658_);
lean_ctor_set(v___x_1687_, 2, v_pos_1675_);
v___y_1677_ = v___x_1687_;
goto v___jp_1676_;
}
v___jp_1676_:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1681_; 
v___x_1678_ = lean_string_utf8_byte_size(v_val_1665_);
v___x_1679_ = lean_nat_add(v_startPos_1653_, v___x_1678_);
if (v_isShared_1663_ == 0)
{
lean_ctor_set(v___x_1662_, 3, v___x_1679_);
lean_ctor_set(v___x_1662_, 2, v___y_1677_);
lean_ctor_set(v___x_1662_, 1, v_startPos_1653_);
lean_ctor_set(v___x_1662_, 0, v_leading_1664_);
v___x_1681_ = v___x_1662_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1684_; 
v_reuseFailAlloc_1684_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1684_, 0, v_leading_1664_);
lean_ctor_set(v_reuseFailAlloc_1684_, 1, v_startPos_1653_);
lean_ctor_set(v_reuseFailAlloc_1684_, 2, v___y_1677_);
lean_ctor_set(v_reuseFailAlloc_1684_, 3, v___x_1679_);
v___x_1681_ = v_reuseFailAlloc_1684_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
lean_object* v_atom_1682_; lean_object* v___x_1683_; 
v_atom_1682_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_1682_, 0, v___x_1681_);
lean_ctor_set(v_atom_1682_, 1, v_val_1665_);
v___x_1683_ = l_Lean_Parser_ParserState_pushSyntax(v_s_1674_, v_atom_1682_);
return v___x_1683_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux___boxed(lean_object* v_startPos_1691_, lean_object* v_trailingWs_1692_, lean_object* v_c_1693_, lean_object* v_s_1694_){
_start:
{
uint8_t v_trailingWs_boxed_1695_; lean_object* v_res_1696_; 
v_trailingWs_boxed_1695_ = lean_unbox(v_trailingWs_1692_);
v_res_1696_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux(v_startPos_1691_, v_trailingWs_boxed_1695_, v_c_1693_, v_s_1694_);
return v_res_1696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawFn(lean_object* v_p_1697_, uint8_t v_trailingWs_1698_, lean_object* v_c_1699_, lean_object* v_s_1700_){
_start:
{
lean_object* v_pos_1701_; lean_object* v_s_1702_; lean_object* v_errorMsg_1703_; lean_object* v___x_1704_; uint8_t v___x_1705_; 
v_pos_1701_ = lean_ctor_get(v_s_1700_, 2);
lean_inc(v_pos_1701_);
lean_inc_ref(v_c_1699_);
v_s_1702_ = lean_apply_2(v_p_1697_, v_c_1699_, v_s_1700_);
v_errorMsg_1703_ = lean_ctor_get(v_s_1702_, 4);
lean_inc(v_errorMsg_1703_);
v___x_1704_ = lean_box(0);
v___x_1705_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1703_, v___x_1704_);
lean_dec(v_errorMsg_1703_);
if (v___x_1705_ == 0)
{
lean_dec(v_pos_1701_);
lean_dec_ref(v_c_1699_);
return v_s_1702_;
}
else
{
lean_object* v___x_1706_; 
v___x_1706_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawAux(v_pos_1701_, v_trailingWs_1698_, v_c_1699_, v_s_1702_);
return v___x_1706_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawFn___boxed(lean_object* v_p_1707_, lean_object* v_trailingWs_1708_, lean_object* v_c_1709_, lean_object* v_s_1710_){
_start:
{
uint8_t v_trailingWs_boxed_1711_; lean_object* v_res_1712_; 
v_trailingWs_boxed_1711_ = lean_unbox(v_trailingWs_1708_);
v_res_1712_ = l_Lean_Parser_rawFn(v_p_1707_, v_trailingWs_boxed_1711_, v_c_1709_, v_s_1710_);
return v_res_1712_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_chFn___lam__0(uint32_t v_c_1713_, uint32_t v_d_1714_){
_start:
{
uint8_t v___x_1715_; 
v___x_1715_ = lean_uint32_dec_eq(v_c_1713_, v_d_1714_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_chFn___lam__0___boxed(lean_object* v_c_1716_, lean_object* v_d_1717_){
_start:
{
uint32_t v_c_boxed_1718_; uint32_t v_d_boxed_1719_; uint8_t v_res_1720_; lean_object* v_r_1721_; 
v_c_boxed_1718_ = lean_unbox_uint32(v_c_1716_);
lean_dec(v_c_1716_);
v_d_boxed_1719_ = lean_unbox_uint32(v_d_1717_);
lean_dec(v_d_1717_);
v_res_1720_ = l_Lean_Parser_chFn___lam__0(v_c_boxed_1718_, v_d_boxed_1719_);
v_r_1721_ = lean_box(v_res_1720_);
return v_r_1721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_chFn(uint32_t v_c_1724_, uint8_t v_trailingWs_1725_, lean_object* v_a_1726_, lean_object* v_a_1727_){
_start:
{
lean_object* v___x_1728_; lean_object* v___f_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; 
v___x_1728_ = lean_box_uint32(v_c_1724_);
v___f_1729_ = lean_alloc_closure((void*)(l_Lean_Parser_chFn___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1729_, 0, v___x_1728_);
v___x_1730_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_1731_ = ((lean_object*)(l_Lean_Parser_chFn___closed__1));
v___x_1732_ = lean_string_push(v___x_1731_, v_c_1724_);
v___x_1733_ = lean_string_append(v___x_1730_, v___x_1732_);
lean_dec_ref(v___x_1732_);
v___x_1734_ = lean_string_append(v___x_1733_, v___x_1730_);
v___x_1735_ = lean_alloc_closure((void*)(l_Lean_Parser_satisfyFn___boxed), 4, 2);
lean_closure_set(v___x_1735_, 0, v___f_1729_);
lean_closure_set(v___x_1735_, 1, v___x_1734_);
v___x_1736_ = l_Lean_Parser_rawFn(v___x_1735_, v_trailingWs_1725_, v_a_1726_, v_a_1727_);
return v___x_1736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_chFn___boxed(lean_object* v_c_1737_, lean_object* v_trailingWs_1738_, lean_object* v_a_1739_, lean_object* v_a_1740_){
_start:
{
uint32_t v_c_boxed_1741_; uint8_t v_trailingWs_boxed_1742_; lean_object* v_res_1743_; 
v_c_boxed_1741_ = lean_unbox_uint32(v_c_1737_);
lean_dec(v_c_1737_);
v_trailingWs_boxed_1742_ = lean_unbox(v_trailingWs_1738_);
v_res_1743_ = l_Lean_Parser_chFn(v_c_boxed_1741_, v_trailingWs_boxed_1742_, v_a_1739_, v_a_1740_);
return v_res_1743_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawCh(uint32_t v_c_1744_, uint8_t v_trailingWs_1745_){
_start:
{
lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
v___x_1746_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_1747_ = lean_box_uint32(v_c_1744_);
v___x_1748_ = lean_box(v_trailingWs_1745_);
v___x_1749_ = lean_alloc_closure((void*)(l_Lean_Parser_chFn___boxed), 4, 2);
lean_closure_set(v___x_1749_, 0, v___x_1747_);
lean_closure_set(v___x_1749_, 1, v___x_1748_);
v___x_1750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1750_, 0, v___x_1746_);
lean_ctor_set(v___x_1750_, 1, v___x_1749_);
return v___x_1750_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawCh___boxed(lean_object* v_c_1751_, lean_object* v_trailingWs_1752_){
_start:
{
uint32_t v_c_boxed_1753_; uint8_t v_trailingWs_boxed_1754_; lean_object* v_res_1755_; 
v_c_boxed_1753_ = lean_unbox_uint32(v_c_1751_);
lean_dec(v_c_1751_);
v_trailingWs_boxed_1754_ = lean_unbox(v_trailingWs_1752_);
v_res_1755_ = l_Lean_Parser_rawCh(v_c_boxed_1753_, v_trailingWs_boxed_1754_);
return v_res_1755_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexDigitFn(lean_object* v_c_1757_, lean_object* v_s_1758_){
_start:
{
lean_object* v_pos_1759_; lean_object* v_toInputContext_1760_; uint8_t v___x_1761_; 
v_pos_1759_ = lean_ctor_get(v_s_1758_, 2);
v_toInputContext_1760_ = lean_ctor_get(v_c_1757_, 0);
v___x_1761_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1760_, v_pos_1759_);
if (v___x_1761_ == 0)
{
lean_object* v_inputString_1762_; uint8_t v___x_1763_; uint32_t v_curr_1768_; lean_object* v_i_1769_; uint32_t v___x_1782_; uint8_t v___x_1783_; 
v_inputString_1762_ = lean_ctor_get(v_toInputContext_1760_, 0);
v___x_1763_ = 1;
v_curr_1768_ = lean_string_utf8_get_fast(v_inputString_1762_, v_pos_1759_);
v_i_1769_ = lean_string_utf8_next_fast(v_inputString_1762_, v_pos_1759_);
v___x_1782_ = 48;
v___x_1783_ = lean_uint32_dec_le(v___x_1782_, v_curr_1768_);
if (v___x_1783_ == 0)
{
goto v___jp_1776_;
}
else
{
uint32_t v___x_1784_; uint8_t v___x_1785_; 
v___x_1784_ = 57;
v___x_1785_ = lean_uint32_dec_le(v_curr_1768_, v___x_1784_);
if (v___x_1785_ == 0)
{
goto v___jp_1776_;
}
else
{
lean_object* v___x_1786_; 
v___x_1786_ = l_Lean_Parser_ParserState_setPos(v_s_1758_, v_i_1769_);
return v___x_1786_;
}
}
v___jp_1764_:
{
lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1767_; 
v___x_1765_ = ((lean_object*)(l_Lean_Parser_hexDigitFn___closed__0));
v___x_1766_ = lean_box(0);
v___x_1767_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1758_, v___x_1765_, v___x_1766_, v___x_1763_);
return v___x_1767_;
}
v___jp_1770_:
{
uint32_t v___x_1771_; uint8_t v___x_1772_; 
v___x_1771_ = 65;
v___x_1772_ = lean_uint32_dec_le(v___x_1771_, v_curr_1768_);
if (v___x_1772_ == 0)
{
goto v___jp_1764_;
}
else
{
uint32_t v___x_1773_; uint8_t v___x_1774_; 
v___x_1773_ = 70;
v___x_1774_ = lean_uint32_dec_le(v_curr_1768_, v___x_1773_);
if (v___x_1774_ == 0)
{
goto v___jp_1764_;
}
else
{
lean_object* v___x_1775_; 
v___x_1775_ = l_Lean_Parser_ParserState_setPos(v_s_1758_, v_i_1769_);
return v___x_1775_;
}
}
}
v___jp_1776_:
{
uint32_t v___x_1777_; uint8_t v___x_1778_; 
v___x_1777_ = 97;
v___x_1778_ = lean_uint32_dec_le(v___x_1777_, v_curr_1768_);
if (v___x_1778_ == 0)
{
goto v___jp_1770_;
}
else
{
uint32_t v___x_1779_; uint8_t v___x_1780_; 
v___x_1779_ = 102;
v___x_1780_ = lean_uint32_dec_le(v_curr_1768_, v___x_1779_);
if (v___x_1780_ == 0)
{
goto v___jp_1770_;
}
else
{
lean_object* v___x_1781_; 
v___x_1781_ = l_Lean_Parser_ParserState_setPos(v_s_1758_, v_i_1769_);
return v___x_1781_;
}
}
}
}
else
{
lean_object* v___x_1787_; lean_object* v___x_1788_; 
v___x_1787_ = lean_box(0);
v___x_1788_ = l_Lean_Parser_ParserState_mkEOIError(v_s_1758_, v___x_1787_);
return v___x_1788_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexDigitFn___boxed(lean_object* v_c_1789_, lean_object* v_s_1790_){
_start:
{
lean_object* v_res_1791_; 
v_res_1791_ = l_Lean_Parser_hexDigitFn(v_c_1789_, v_s_1790_);
lean_dec_ref(v_c_1789_);
return v_res_1791_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_stringGapFn(uint8_t v_seenNewline_1794_, lean_object* v_c_1795_, lean_object* v_s_1796_){
_start:
{
lean_object* v_pos_1797_; lean_object* v_toInputContext_1798_; uint8_t v___x_1799_; 
v_pos_1797_ = lean_ctor_get(v_s_1796_, 2);
v_toInputContext_1798_ = lean_ctor_get(v_c_1795_, 0);
v___x_1799_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1798_, v_pos_1797_);
if (v___x_1799_ == 0)
{
lean_object* v_inputString_1800_; uint8_t v___x_1801_; uint32_t v_curr_1802_; uint32_t v___x_1803_; uint8_t v___x_1804_; 
v_inputString_1800_ = lean_ctor_get(v_toInputContext_1798_, 0);
v___x_1801_ = 1;
v_curr_1802_ = lean_string_utf8_get_fast(v_inputString_1800_, v_pos_1797_);
v___x_1803_ = 10;
v___x_1804_ = lean_uint32_dec_eq(v_curr_1802_, v___x_1803_);
if (v___x_1804_ == 0)
{
uint32_t v___x_1808_; uint8_t v___x_1809_; 
v___x_1808_ = 32;
v___x_1809_ = lean_uint32_dec_eq(v_curr_1802_, v___x_1808_);
if (v___x_1809_ == 0)
{
uint32_t v___x_1810_; uint8_t v___x_1811_; 
v___x_1810_ = 9;
v___x_1811_ = lean_uint32_dec_eq(v_curr_1802_, v___x_1810_);
if (v___x_1811_ == 0)
{
uint32_t v___x_1812_; uint8_t v___x_1813_; 
v___x_1812_ = 13;
v___x_1813_ = lean_uint32_dec_eq(v_curr_1802_, v___x_1812_);
if (v___x_1813_ == 0)
{
if (v_seenNewline_1794_ == 0)
{
lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1814_ = ((lean_object*)(l_Lean_Parser_stringGapFn___closed__0));
v___x_1815_ = lean_box(0);
v___x_1816_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1796_, v___x_1814_, v___x_1815_, v___x_1801_);
return v___x_1816_;
}
else
{
return v_s_1796_;
}
}
else
{
lean_inc(v_pos_1797_);
goto v___jp_1805_;
}
}
else
{
lean_inc(v_pos_1797_);
goto v___jp_1805_;
}
}
else
{
lean_inc(v_pos_1797_);
goto v___jp_1805_;
}
v___jp_1805_:
{
lean_object* v___x_1806_; 
v___x_1806_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1796_, v_c_1795_, v_pos_1797_);
lean_dec(v_pos_1797_);
v_s_1796_ = v___x_1806_;
goto _start;
}
}
else
{
if (v_seenNewline_1794_ == 0)
{
lean_object* v___x_1817_; 
lean_inc(v_pos_1797_);
v___x_1817_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1796_, v_c_1795_, v_pos_1797_);
lean_dec(v_pos_1797_);
v_seenNewline_1794_ = v___x_1801_;
v_s_1796_ = v___x_1817_;
goto _start;
}
else
{
lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; 
v___x_1819_ = ((lean_object*)(l_Lean_Parser_stringGapFn___closed__1));
v___x_1820_ = lean_box(0);
v___x_1821_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1796_, v___x_1819_, v___x_1820_, v___x_1801_);
return v___x_1821_;
}
}
}
else
{
return v_s_1796_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_stringGapFn___boxed(lean_object* v_seenNewline_1822_, lean_object* v_c_1823_, lean_object* v_s_1824_){
_start:
{
uint8_t v_seenNewline_boxed_1825_; lean_object* v_res_1826_; 
v_seenNewline_boxed_1825_ = lean_unbox(v_seenNewline_1822_);
v_res_1826_ = l_Lean_Parser_stringGapFn(v_seenNewline_boxed_1825_, v_c_1823_, v_s_1824_);
lean_dec_ref(v_c_1823_);
return v_res_1826_;
}
}
static lean_object* _init_l_Lean_Parser_quotedCharCoreFn___closed__1(void){
_start:
{
lean_object* v___x_1828_; lean_object* v___x_1829_; 
v___x_1828_ = lean_alloc_closure((void*)(l_Lean_Parser_hexDigitFn___boxed), 2, 0);
lean_inc_ref(v___x_1828_);
v___x_1829_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_1829_, 0, v___x_1828_);
lean_closure_set(v___x_1829_, 1, v___x_1828_);
return v___x_1829_;
}
}
static lean_object* _init_l_Lean_Parser_quotedCharCoreFn___closed__2(void){
_start:
{
lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; 
v___x_1830_ = lean_obj_once(&l_Lean_Parser_quotedCharCoreFn___closed__1, &l_Lean_Parser_quotedCharCoreFn___closed__1_once, _init_l_Lean_Parser_quotedCharCoreFn___closed__1);
v___x_1831_ = lean_alloc_closure((void*)(l_Lean_Parser_hexDigitFn___boxed), 2, 0);
v___x_1832_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_1832_, 0, v___x_1831_);
lean_closure_set(v___x_1832_, 1, v___x_1830_);
return v___x_1832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharCoreFn(lean_object* v_isQuotable_1833_, uint8_t v_inString_1834_, lean_object* v_c_1835_, lean_object* v_s_1836_){
_start:
{
lean_object* v_pos_1837_; lean_object* v_toInputContext_1838_; uint8_t v___x_1839_; 
v_pos_1837_ = lean_ctor_get(v_s_1836_, 2);
v_toInputContext_1838_ = lean_ctor_get(v_c_1835_, 0);
v___x_1839_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1838_, v_pos_1837_);
if (v___x_1839_ == 0)
{
lean_object* v_inputString_1840_; uint32_t v_curr_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; uint8_t v___x_1844_; 
v_inputString_1840_ = lean_ctor_get(v_toInputContext_1838_, 0);
v_curr_1841_ = lean_string_utf8_get_fast(v_inputString_1840_, v_pos_1837_);
v___x_1842_ = lean_box_uint32(v_curr_1841_);
v___x_1843_ = lean_apply_1(v_isQuotable_1833_, v___x_1842_);
v___x_1844_ = lean_unbox(v___x_1843_);
if (v___x_1844_ == 0)
{
uint32_t v___x_1845_; uint8_t v___x_1846_; 
v___x_1845_ = 120;
v___x_1846_ = lean_uint32_dec_eq(v_curr_1841_, v___x_1845_);
if (v___x_1846_ == 0)
{
uint32_t v___x_1847_; uint8_t v___x_1848_; 
v___x_1847_ = 117;
v___x_1848_ = lean_uint32_dec_eq(v_curr_1841_, v___x_1847_);
if (v___x_1848_ == 0)
{
uint8_t v___x_1849_; 
v___x_1849_ = 1;
if (v_inString_1834_ == 0)
{
lean_dec_ref(v_c_1835_);
goto v___jp_1850_;
}
else
{
uint32_t v___x_1854_; uint8_t v___x_1855_; 
v___x_1854_ = 10;
v___x_1855_ = lean_uint32_dec_eq(v_curr_1841_, v___x_1854_);
if (v___x_1855_ == 0)
{
lean_dec_ref(v_c_1835_);
goto v___jp_1850_;
}
else
{
lean_object* v___x_1856_; 
v___x_1856_ = l_Lean_Parser_stringGapFn(v___x_1848_, v_c_1835_, v_s_1836_);
lean_dec_ref(v_c_1835_);
return v___x_1856_;
}
}
v___jp_1850_:
{
lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; 
v___x_1851_ = ((lean_object*)(l_Lean_Parser_quotedCharCoreFn___closed__0));
v___x_1852_ = lean_box(0);
v___x_1853_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1836_, v___x_1851_, v___x_1852_, v___x_1849_);
return v___x_1853_;
}
}
else
{
lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; 
lean_inc(v_pos_1837_);
v___x_1857_ = lean_alloc_closure((void*)(l_Lean_Parser_hexDigitFn___boxed), 2, 0);
v___x_1858_ = lean_obj_once(&l_Lean_Parser_quotedCharCoreFn___closed__2, &l_Lean_Parser_quotedCharCoreFn___closed__2_once, _init_l_Lean_Parser_quotedCharCoreFn___closed__2);
v___x_1859_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1836_, v_c_1835_, v_pos_1837_);
lean_dec(v_pos_1837_);
v___x_1860_ = l_Lean_Parser_andthenFn(v___x_1857_, v___x_1858_, v_c_1835_, v___x_1859_);
return v___x_1860_;
}
}
else
{
lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; 
lean_inc(v_pos_1837_);
v___x_1861_ = lean_alloc_closure((void*)(l_Lean_Parser_hexDigitFn___boxed), 2, 0);
v___x_1862_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1836_, v_c_1835_, v_pos_1837_);
lean_dec(v_pos_1837_);
lean_inc_ref(v___x_1861_);
v___x_1863_ = l_Lean_Parser_andthenFn(v___x_1861_, v___x_1861_, v_c_1835_, v___x_1862_);
return v___x_1863_;
}
}
else
{
lean_object* v___x_1864_; 
lean_inc(v_pos_1837_);
v___x_1864_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1836_, v_c_1835_, v_pos_1837_);
lean_dec(v_pos_1837_);
lean_dec_ref(v_c_1835_);
return v___x_1864_;
}
}
else
{
lean_object* v___x_1865_; lean_object* v___x_1866_; 
lean_dec_ref(v_c_1835_);
lean_dec_ref(v_isQuotable_1833_);
v___x_1865_ = lean_box(0);
v___x_1866_ = l_Lean_Parser_ParserState_mkEOIError(v_s_1836_, v___x_1865_);
return v___x_1866_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharCoreFn___boxed(lean_object* v_isQuotable_1867_, lean_object* v_inString_1868_, lean_object* v_c_1869_, lean_object* v_s_1870_){
_start:
{
uint8_t v_inString_boxed_1871_; lean_object* v_res_1872_; 
v_inString_boxed_1871_ = lean_unbox(v_inString_1868_);
v_res_1872_ = l_Lean_Parser_quotedCharCoreFn(v_isQuotable_1867_, v_inString_boxed_1871_, v_c_1869_, v_s_1870_);
return v_res_1872_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_isQuotableCharDefault(uint32_t v_c_1873_){
_start:
{
uint32_t v___x_1874_; uint8_t v___x_1875_; 
v___x_1874_ = 92;
v___x_1875_ = lean_uint32_dec_eq(v_c_1873_, v___x_1874_);
if (v___x_1875_ == 0)
{
uint32_t v___x_1876_; uint8_t v___x_1877_; 
v___x_1876_ = 34;
v___x_1877_ = lean_uint32_dec_eq(v_c_1873_, v___x_1876_);
if (v___x_1877_ == 0)
{
uint32_t v___x_1878_; uint8_t v___x_1879_; 
v___x_1878_ = 39;
v___x_1879_ = lean_uint32_dec_eq(v_c_1873_, v___x_1878_);
if (v___x_1879_ == 0)
{
uint32_t v___x_1880_; uint8_t v___x_1881_; 
v___x_1880_ = 114;
v___x_1881_ = lean_uint32_dec_eq(v_c_1873_, v___x_1880_);
if (v___x_1881_ == 0)
{
uint32_t v___x_1882_; uint8_t v___x_1883_; 
v___x_1882_ = 110;
v___x_1883_ = lean_uint32_dec_eq(v_c_1873_, v___x_1882_);
if (v___x_1883_ == 0)
{
uint32_t v___x_1884_; uint8_t v___x_1885_; 
v___x_1884_ = 116;
v___x_1885_ = lean_uint32_dec_eq(v_c_1873_, v___x_1884_);
return v___x_1885_;
}
else
{
return v___x_1883_;
}
}
else
{
return v___x_1881_;
}
}
else
{
return v___x_1879_;
}
}
else
{
return v___x_1877_;
}
}
else
{
return v___x_1875_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_isQuotableCharDefault___boxed(lean_object* v_c_1886_){
_start:
{
uint32_t v_c_boxed_1887_; uint8_t v_res_1888_; lean_object* v_r_1889_; 
v_c_boxed_1887_ = lean_unbox_uint32(v_c_1886_);
lean_dec(v_c_1886_);
v_res_1888_ = l_Lean_Parser_isQuotableCharDefault(v_c_boxed_1887_);
v_r_1889_ = lean_box(v_res_1888_);
return v_r_1889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_quotedCharFn(lean_object* v_a_1891_, lean_object* v_a_1892_){
_start:
{
lean_object* v___x_1893_; uint8_t v___x_1894_; lean_object* v___x_1895_; 
v___x_1893_ = ((lean_object*)(l_Lean_Parser_quotedCharFn___closed__0));
v___x_1894_ = 0;
v___x_1895_ = l_Lean_Parser_quotedCharCoreFn(v___x_1893_, v___x_1894_, v_a_1891_, v_a_1892_);
return v___x_1895_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_quotedStringFn(lean_object* v_a_1896_, lean_object* v_a_1897_){
_start:
{
lean_object* v___x_1898_; uint8_t v___x_1899_; lean_object* v___x_1900_; 
v___x_1898_ = ((lean_object*)(l_Lean_Parser_quotedCharFn___closed__0));
v___x_1899_ = 1;
v___x_1900_ = l_Lean_Parser_quotedCharCoreFn(v___x_1898_, v___x_1899_, v_a_1896_, v_a_1897_);
return v___x_1900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkNodeToken(lean_object* v_n_1901_, lean_object* v_startPos_1902_, uint8_t v_includeWhitespace_1903_, lean_object* v_c_1904_, lean_object* v_s_1905_){
_start:
{
lean_object* v_pos_1906_; lean_object* v_errorMsg_1907_; lean_object* v___x_1908_; uint8_t v___x_1909_; 
v_pos_1906_ = lean_ctor_get(v_s_1905_, 2);
v_errorMsg_1907_ = lean_ctor_get(v_s_1905_, 4);
v___x_1908_ = lean_box(0);
v___x_1909_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1907_, v___x_1908_);
if (v___x_1909_ == 0)
{
lean_dec_ref(v_c_1904_);
lean_dec(v_startPos_1902_);
lean_dec(v_n_1901_);
return v_s_1905_;
}
else
{
lean_object* v_toInputContext_1910_; lean_object* v_inputString_1911_; lean_object* v_endPos_1912_; lean_object* v___x_1914_; uint8_t v_isShared_1915_; uint8_t v_isSharedCheck_1934_; 
lean_inc(v_pos_1906_);
v_toInputContext_1910_ = lean_ctor_get(v_c_1904_, 0);
lean_inc_ref(v_toInputContext_1910_);
v_inputString_1911_ = lean_ctor_get(v_toInputContext_1910_, 0);
v_endPos_1912_ = lean_ctor_get(v_toInputContext_1910_, 3);
v_isSharedCheck_1934_ = !lean_is_exclusive(v_toInputContext_1910_);
if (v_isSharedCheck_1934_ == 0)
{
lean_object* v_unused_1935_; lean_object* v_unused_1936_; 
v_unused_1935_ = lean_ctor_get(v_toInputContext_1910_, 2);
lean_dec(v_unused_1935_);
v_unused_1936_ = lean_ctor_get(v_toInputContext_1910_, 1);
lean_dec(v_unused_1936_);
v___x_1914_ = v_toInputContext_1910_;
v_isShared_1915_ = v_isSharedCheck_1934_;
goto v_resetjp_1913_;
}
else
{
lean_inc(v_endPos_1912_);
lean_inc(v_inputString_1911_);
lean_dec(v_toInputContext_1910_);
v___x_1914_ = lean_box(0);
v_isShared_1915_ = v_isSharedCheck_1934_;
goto v_resetjp_1913_;
}
v_resetjp_1913_:
{
lean_object* v_leading_1916_; lean_object* v_val_1917_; lean_object* v___y_1919_; lean_object* v___y_1920_; lean_object* v___y_1927_; lean_object* v_pos_1928_; 
lean_inc(v_startPos_1902_);
v_leading_1916_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_1904_, v_startPos_1902_);
v_val_1917_ = lean_string_utf8_extract(v_inputString_1911_, v_startPos_1902_, v_pos_1906_);
if (v_includeWhitespace_1903_ == 0)
{
lean_dec_ref(v_c_1904_);
lean_inc(v_pos_1906_);
v___y_1927_ = v_s_1905_;
v_pos_1928_ = v_pos_1906_;
goto v___jp_1926_;
}
else
{
lean_object* v___x_1932_; lean_object* v_pos_1933_; 
v___x_1932_ = l_Lean_Parser_whitespace(v_c_1904_, v_s_1905_);
v_pos_1933_ = lean_ctor_get(v___x_1932_, 2);
lean_inc(v_pos_1933_);
v___y_1927_ = v___x_1932_;
v_pos_1928_ = v_pos_1933_;
goto v___jp_1926_;
}
v___jp_1918_:
{
lean_object* v_info_1922_; 
if (v_isShared_1915_ == 0)
{
lean_ctor_set(v___x_1914_, 3, v_pos_1906_);
lean_ctor_set(v___x_1914_, 2, v___y_1920_);
lean_ctor_set(v___x_1914_, 1, v_startPos_1902_);
lean_ctor_set(v___x_1914_, 0, v_leading_1916_);
v_info_1922_ = v___x_1914_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1925_; 
v_reuseFailAlloc_1925_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1925_, 0, v_leading_1916_);
lean_ctor_set(v_reuseFailAlloc_1925_, 1, v_startPos_1902_);
lean_ctor_set(v_reuseFailAlloc_1925_, 2, v___y_1920_);
lean_ctor_set(v_reuseFailAlloc_1925_, 3, v_pos_1906_);
v_info_1922_ = v_reuseFailAlloc_1925_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
lean_object* v___x_1923_; lean_object* v___x_1924_; 
v___x_1923_ = l_Lean_Syntax_mkLit(v_n_1901_, v_val_1917_, v_info_1922_);
v___x_1924_ = l_Lean_Parser_ParserState_pushSyntax(v___y_1919_, v___x_1923_);
return v___x_1924_;
}
}
v___jp_1926_:
{
uint8_t v___x_1929_; 
v___x_1929_ = lean_nat_dec_le(v_pos_1928_, v_endPos_1912_);
if (v___x_1929_ == 0)
{
lean_object* v___x_1930_; 
lean_dec(v_pos_1928_);
lean_inc(v_pos_1906_);
v___x_1930_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1930_, 0, v_inputString_1911_);
lean_ctor_set(v___x_1930_, 1, v_pos_1906_);
lean_ctor_set(v___x_1930_, 2, v_endPos_1912_);
v___y_1919_ = v___y_1927_;
v___y_1920_ = v___x_1930_;
goto v___jp_1918_;
}
else
{
lean_object* v___x_1931_; 
lean_dec(v_endPos_1912_);
lean_inc(v_pos_1906_);
v___x_1931_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1931_, 0, v_inputString_1911_);
lean_ctor_set(v___x_1931_, 1, v_pos_1906_);
lean_ctor_set(v___x_1931_, 2, v_pos_1928_);
v___y_1919_ = v___y_1927_;
v___y_1920_ = v___x_1931_;
goto v___jp_1918_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkNodeToken___boxed(lean_object* v_n_1937_, lean_object* v_startPos_1938_, lean_object* v_includeWhitespace_1939_, lean_object* v_c_1940_, lean_object* v_s_1941_){
_start:
{
uint8_t v_includeWhitespace_boxed_1942_; lean_object* v_res_1943_; 
v_includeWhitespace_boxed_1942_ = lean_unbox(v_includeWhitespace_1939_);
v_res_1943_ = l_Lean_Parser_mkNodeToken(v_n_1937_, v_startPos_1938_, v_includeWhitespace_boxed_1942_, v_c_1940_, v_s_1941_);
return v_res_1943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_charLitFnAux(lean_object* v_startPos_1948_, lean_object* v_c_1949_, lean_object* v_s_1950_){
_start:
{
lean_object* v_pos_1951_; lean_object* v_toInputContext_1952_; uint8_t v___x_1953_; 
v_pos_1951_ = lean_ctor_get(v_s_1950_, 2);
v_toInputContext_1952_ = lean_ctor_get(v_c_1949_, 0);
v___x_1953_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1952_, v_pos_1951_);
if (v___x_1953_ == 0)
{
lean_object* v_inputString_1954_; uint8_t v___x_1955_; lean_object* v___y_1957_; uint32_t v_curr_1972_; lean_object* v___x_1973_; lean_object* v_s_1974_; uint32_t v___x_1975_; uint8_t v___x_1976_; 
v_inputString_1954_ = lean_ctor_get(v_toInputContext_1952_, 0);
v___x_1955_ = 1;
v_curr_1972_ = lean_string_utf8_get_fast(v_inputString_1954_, v_pos_1951_);
v___x_1973_ = lean_string_utf8_next_fast(v_inputString_1954_, v_pos_1951_);
v_s_1974_ = l_Lean_Parser_ParserState_setPos(v_s_1950_, v___x_1973_);
v___x_1975_ = 92;
v___x_1976_ = lean_uint32_dec_eq(v_curr_1972_, v___x_1975_);
if (v___x_1976_ == 0)
{
v___y_1957_ = v_s_1974_;
goto v___jp_1956_;
}
else
{
lean_object* v___x_1977_; 
lean_inc_ref(v_c_1949_);
v___x_1977_ = l_Lean_Parser_quotedCharFn(v_c_1949_, v_s_1974_);
v___y_1957_ = v___x_1977_;
goto v___jp_1956_;
}
v___jp_1956_:
{
lean_object* v_pos_1958_; lean_object* v_errorMsg_1959_; lean_object* v___x_1960_; uint8_t v___x_1961_; 
v_pos_1958_ = lean_ctor_get(v___y_1957_, 2);
v_errorMsg_1959_ = lean_ctor_get(v___y_1957_, 4);
v___x_1960_ = lean_box(0);
v___x_1961_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_1959_, v___x_1960_);
if (v___x_1961_ == 0)
{
lean_dec_ref(v_c_1949_);
lean_dec(v_startPos_1948_);
return v___y_1957_;
}
else
{
uint32_t v_curr_1962_; lean_object* v___x_1963_; lean_object* v_s_1964_; uint32_t v___x_1965_; uint8_t v___x_1966_; 
v_curr_1962_ = lean_string_utf8_get(v_inputString_1954_, v_pos_1958_);
v___x_1963_ = lean_string_utf8_next(v_inputString_1954_, v_pos_1958_);
v_s_1964_ = l_Lean_Parser_ParserState_setPos(v___y_1957_, v___x_1963_);
v___x_1965_ = 39;
v___x_1966_ = lean_uint32_dec_eq(v_curr_1962_, v___x_1965_);
if (v___x_1966_ == 0)
{
lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; 
lean_dec_ref(v_c_1949_);
lean_dec(v_startPos_1948_);
v___x_1967_ = ((lean_object*)(l_Lean_Parser_charLitFnAux___closed__0));
v___x_1968_ = lean_box(0);
v___x_1969_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1964_, v___x_1967_, v___x_1968_, v___x_1955_);
return v___x_1969_;
}
else
{
lean_object* v___x_1970_; lean_object* v___x_1971_; 
v___x_1970_ = ((lean_object*)(l_Lean_Parser_charLitFnAux___closed__2));
v___x_1971_ = l_Lean_Parser_mkNodeToken(v___x_1970_, v_startPos_1948_, v___x_1955_, v_c_1949_, v_s_1964_);
return v___x_1971_;
}
}
}
}
else
{
lean_object* v___x_1978_; lean_object* v___x_1979_; 
lean_dec_ref(v_c_1949_);
lean_dec(v_startPos_1948_);
v___x_1978_ = lean_box(0);
v___x_1979_ = l_Lean_Parser_ParserState_mkEOIError(v_s_1950_, v___x_1978_);
return v___x_1979_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFnAux___boxed(lean_object* v_startPos_1984_, lean_object* v_includeWhitespace_1985_, lean_object* v_c_1986_, lean_object* v_s_1987_){
_start:
{
uint8_t v_includeWhitespace_boxed_1988_; lean_object* v_res_1989_; 
v_includeWhitespace_boxed_1988_ = lean_unbox(v_includeWhitespace_1985_);
v_res_1989_ = l_Lean_Parser_strLitFnAux(v_startPos_1984_, v_includeWhitespace_boxed_1988_, v_c_1986_, v_s_1987_);
return v_res_1989_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFnAux(lean_object* v_startPos_1990_, uint8_t v_includeWhitespace_1991_, lean_object* v_c_1992_, lean_object* v_s_1993_){
_start:
{
lean_object* v_pos_1994_; lean_object* v_toInputContext_1995_; uint8_t v___x_1996_; 
v_pos_1994_ = lean_ctor_get(v_s_1993_, 2);
v_toInputContext_1995_ = lean_ctor_get(v_c_1992_, 0);
v___x_1996_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_1995_, v_pos_1994_);
if (v___x_1996_ == 0)
{
lean_object* v_inputString_1997_; uint32_t v_curr_1998_; lean_object* v___x_1999_; lean_object* v_s_2000_; uint32_t v___x_2001_; uint8_t v___x_2002_; 
v_inputString_1997_ = lean_ctor_get(v_toInputContext_1995_, 0);
v_curr_1998_ = lean_string_utf8_get_fast(v_inputString_1997_, v_pos_1994_);
v___x_1999_ = lean_string_utf8_next_fast(v_inputString_1997_, v_pos_1994_);
v_s_2000_ = l_Lean_Parser_ParserState_setPos(v_s_1993_, v___x_1999_);
v___x_2001_ = 34;
v___x_2002_ = lean_uint32_dec_eq(v_curr_1998_, v___x_2001_);
if (v___x_2002_ == 0)
{
uint32_t v___x_2003_; uint8_t v___x_2004_; 
v___x_2003_ = 92;
v___x_2004_ = lean_uint32_dec_eq(v_curr_1998_, v___x_2003_);
if (v___x_2004_ == 0)
{
v_s_1993_ = v_s_2000_;
goto _start;
}
else
{
lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; 
v___x_2006_ = lean_alloc_closure((void*)(l_Lean_Parser_quotedStringFn), 2, 0);
v___x_2007_ = lean_box(v_includeWhitespace_1991_);
v___x_2008_ = lean_alloc_closure((void*)(l_Lean_Parser_strLitFnAux___boxed), 4, 2);
lean_closure_set(v___x_2008_, 0, v_startPos_1990_);
lean_closure_set(v___x_2008_, 1, v___x_2007_);
v___x_2009_ = l_Lean_Parser_andthenFn(v___x_2006_, v___x_2008_, v_c_1992_, v_s_2000_);
return v___x_2009_;
}
}
else
{
lean_object* v___x_2010_; lean_object* v___x_2011_; 
v___x_2010_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__1));
v___x_2011_ = l_Lean_Parser_mkNodeToken(v___x_2010_, v_startPos_1990_, v_includeWhitespace_1991_, v_c_1992_, v_s_2000_);
return v___x_2011_;
}
}
else
{
lean_object* v___x_2012_; lean_object* v___x_2013_; 
lean_dec_ref(v_c_1992_);
v___x_2012_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__2));
v___x_2013_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_1993_, v___x_2012_, v_startPos_1990_);
return v___x_2013_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_isRawStrLitStart___flat(lean_object* v_toInputContext_2014_, lean_object* v_toParserModuleContext_2015_, lean_object* v_toCacheableParserContext_2016_, lean_object* v_tokens_2017_, lean_object* v_i_2018_){
_start:
{
uint8_t v___x_2019_; 
v___x_2019_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2014_, v_i_2018_);
if (v___x_2019_ == 0)
{
lean_object* v_inputString_2020_; uint32_t v_curr_2021_; uint32_t v___x_2022_; uint8_t v___x_2023_; 
v_inputString_2020_ = lean_ctor_get(v_toInputContext_2014_, 0);
v_curr_2021_ = lean_string_utf8_get_fast(v_inputString_2020_, v_i_2018_);
v___x_2022_ = 35;
v___x_2023_ = lean_uint32_dec_eq(v_curr_2021_, v___x_2022_);
if (v___x_2023_ == 0)
{
uint32_t v___x_2024_; uint8_t v___x_2025_; 
lean_dec(v_i_2018_);
v___x_2024_ = 34;
v___x_2025_ = lean_uint32_dec_eq(v_curr_2021_, v___x_2024_);
return v___x_2025_;
}
else
{
lean_object* v___x_2026_; 
v___x_2026_ = lean_string_utf8_next_fast(v_inputString_2020_, v_i_2018_);
lean_dec(v_i_2018_);
v_i_2018_ = v___x_2026_;
goto _start;
}
}
else
{
uint8_t v___x_2028_; 
lean_dec(v_i_2018_);
v___x_2028_ = 0;
return v___x_2028_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_isRawStrLitStart___flat___boxed(lean_object* v_toInputContext_2029_, lean_object* v_toParserModuleContext_2030_, lean_object* v_toCacheableParserContext_2031_, lean_object* v_tokens_2032_, lean_object* v_i_2033_){
_start:
{
uint8_t v_res_2034_; lean_object* v_r_2035_; 
v_res_2034_ = l_Lean_Parser_isRawStrLitStart___flat(v_toInputContext_2029_, v_toParserModuleContext_2030_, v_toCacheableParserContext_2031_, v_tokens_2032_, v_i_2033_);
lean_dec_ref(v_tokens_2032_);
lean_dec_ref(v_toCacheableParserContext_2031_);
lean_dec_ref(v_toParserModuleContext_2030_);
lean_dec_ref(v_toInputContext_2029_);
v_r_2035_ = lean_box(v_res_2034_);
return v_r_2035_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_isRawStrLitStart(lean_object* v_c_2036_, lean_object* v_i_2037_){
_start:
{
lean_object* v___f_2038_; lean_object* v___f_2039_; lean_object* v___f_2040_; lean_object* v___f_2041_; uint8_t v___x_2042_; 
v___f_2038_ = lean_ctor_get(v_c_2036_, 0);
v___f_2039_ = lean_ctor_get(v_c_2036_, 1);
v___f_2040_ = lean_ctor_get(v_c_2036_, 2);
v___f_2041_ = lean_ctor_get(v_c_2036_, 3);
v___x_2042_ = l_Lean_Parser_isRawStrLitStart___flat(v___f_2038_, v___f_2039_, v___f_2040_, v___f_2041_, v_i_2037_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_isRawStrLitStart___boxed(lean_object* v_c_2043_, lean_object* v_i_2044_){
_start:
{
uint8_t v_res_2045_; lean_object* v_r_2046_; 
v_res_2045_ = l_Lean_Parser_isRawStrLitStart(v_c_2043_, v_i_2044_);
lean_dec_ref(v_c_2043_);
v_r_2046_ = lean_box(v_res_2045_);
return v_r_2046_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(lean_object* v_startPos_2048_, lean_object* v_s_2049_){
_start:
{
lean_object* v___x_2050_; lean_object* v___x_2051_; 
v___x_2050_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated___closed__0));
v___x_2051_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_2049_, v___x_2050_, v_startPos_2048_);
return v___x_2051_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState(lean_object* v_startPos_2052_, lean_object* v_num_2053_, lean_object* v_closingNum_2054_, lean_object* v_a_2055_, lean_object* v_a_2056_){
_start:
{
lean_object* v_pos_2057_; lean_object* v_toInputContext_2058_; uint8_t v___x_2059_; 
v_pos_2057_ = lean_ctor_get(v_a_2056_, 2);
v_toInputContext_2058_ = lean_ctor_get(v_a_2055_, 0);
v___x_2059_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2058_, v_pos_2057_);
if (v___x_2059_ == 0)
{
lean_object* v_inputString_2060_; uint32_t v_curr_2061_; lean_object* v___x_2062_; lean_object* v_s_2063_; uint32_t v___x_2064_; uint8_t v___x_2065_; 
v_inputString_2060_ = lean_ctor_get(v_toInputContext_2058_, 0);
v_curr_2061_ = lean_string_utf8_get_fast(v_inputString_2060_, v_pos_2057_);
v___x_2062_ = lean_string_utf8_next_fast(v_inputString_2060_, v_pos_2057_);
v_s_2063_ = l_Lean_Parser_ParserState_setPos(v_a_2056_, v___x_2062_);
v___x_2064_ = 35;
v___x_2065_ = lean_uint32_dec_eq(v_curr_2061_, v___x_2064_);
if (v___x_2065_ == 0)
{
uint32_t v___x_2066_; uint8_t v___x_2067_; 
lean_dec(v_closingNum_2054_);
v___x_2066_ = 34;
v___x_2067_ = lean_uint32_dec_eq(v_curr_2061_, v___x_2066_);
if (v___x_2067_ == 0)
{
lean_object* v___x_2068_; 
v___x_2068_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(v_startPos_2052_, v_num_2053_, v_a_2055_, v_s_2063_);
return v___x_2068_;
}
else
{
lean_object* v___x_2069_; 
v___x_2069_ = lean_unsigned_to_nat(0u);
v_closingNum_2054_ = v___x_2069_;
v_a_2056_ = v_s_2063_;
goto _start;
}
}
else
{
lean_object* v___x_2071_; lean_object* v___x_2072_; uint8_t v___x_2073_; 
v___x_2071_ = lean_unsigned_to_nat(1u);
v___x_2072_ = lean_nat_add(v_closingNum_2054_, v___x_2071_);
lean_dec(v_closingNum_2054_);
v___x_2073_ = lean_nat_dec_eq(v___x_2072_, v_num_2053_);
if (v___x_2073_ == 0)
{
v_closingNum_2054_ = v___x_2072_;
v_a_2056_ = v_s_2063_;
goto _start;
}
else
{
lean_object* v___x_2075_; lean_object* v___x_2076_; 
lean_dec(v___x_2072_);
v___x_2075_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__1));
v___x_2076_ = l_Lean_Parser_mkNodeToken(v___x_2075_, v_startPos_2052_, v___x_2073_, v_a_2055_, v_s_2063_);
return v___x_2076_;
}
}
}
else
{
lean_object* v___x_2077_; 
lean_dec_ref(v_a_2055_);
lean_dec(v_closingNum_2054_);
v___x_2077_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(v_startPos_2052_, v_a_2056_);
return v___x_2077_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(lean_object* v_startPos_2078_, lean_object* v_num_2079_, lean_object* v_a_2080_, lean_object* v_a_2081_){
_start:
{
lean_object* v_pos_2082_; lean_object* v_toInputContext_2083_; uint8_t v___x_2084_; 
v_pos_2082_ = lean_ctor_get(v_a_2081_, 2);
v_toInputContext_2083_ = lean_ctor_get(v_a_2080_, 0);
v___x_2084_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2083_, v_pos_2082_);
if (v___x_2084_ == 0)
{
lean_object* v_inputString_2085_; uint32_t v_curr_2086_; lean_object* v___x_2087_; lean_object* v_s_2088_; uint32_t v___x_2089_; uint8_t v___x_2090_; 
v_inputString_2085_ = lean_ctor_get(v_toInputContext_2083_, 0);
v_curr_2086_ = lean_string_utf8_get_fast(v_inputString_2085_, v_pos_2082_);
v___x_2087_ = lean_string_utf8_next_fast(v_inputString_2085_, v_pos_2082_);
v_s_2088_ = l_Lean_Parser_ParserState_setPos(v_a_2081_, v___x_2087_);
v___x_2089_ = 34;
v___x_2090_ = lean_uint32_dec_eq(v_curr_2086_, v___x_2089_);
if (v___x_2090_ == 0)
{
v_a_2081_ = v_s_2088_;
goto _start;
}
else
{
lean_object* v___x_2092_; uint8_t v___x_2093_; 
v___x_2092_ = lean_unsigned_to_nat(0u);
v___x_2093_ = lean_nat_dec_eq(v_num_2079_, v___x_2092_);
if (v___x_2093_ == 0)
{
lean_object* v___x_2094_; 
v___x_2094_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState(v_startPos_2078_, v_num_2079_, v___x_2092_, v_a_2080_, v_s_2088_);
return v___x_2094_;
}
else
{
lean_object* v___x_2095_; lean_object* v___x_2096_; 
v___x_2095_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__1));
v___x_2096_ = l_Lean_Parser_mkNodeToken(v___x_2095_, v_startPos_2078_, v___x_2093_, v_a_2080_, v_s_2088_);
return v___x_2096_;
}
}
}
else
{
lean_object* v___x_2097_; 
lean_dec_ref(v_a_2080_);
v___x_2097_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(v_startPos_2078_, v_a_2081_);
return v___x_2097_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState___boxed(lean_object* v_startPos_2098_, lean_object* v_num_2099_, lean_object* v_a_2100_, lean_object* v_a_2101_){
_start:
{
lean_object* v_res_2102_; 
v_res_2102_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(v_startPos_2098_, v_num_2099_, v_a_2100_, v_a_2101_);
lean_dec(v_num_2099_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState___boxed(lean_object* v_startPos_2103_, lean_object* v_num_2104_, lean_object* v_closingNum_2105_, lean_object* v_a_2106_, lean_object* v_a_2107_){
_start:
{
lean_object* v_res_2108_; 
v_res_2108_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_closingState(v_startPos_2103_, v_num_2104_, v_closingNum_2105_, v_a_2106_, v_a_2107_);
lean_dec(v_num_2104_);
return v_res_2108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_initState(lean_object* v_startPos_2109_, lean_object* v_num_2110_, lean_object* v_a_2111_, lean_object* v_a_2112_){
_start:
{
lean_object* v_pos_2113_; lean_object* v_toInputContext_2114_; uint8_t v___x_2115_; 
v_pos_2113_ = lean_ctor_get(v_a_2112_, 2);
v_toInputContext_2114_ = lean_ctor_get(v_a_2111_, 0);
v___x_2115_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2114_, v_pos_2113_);
if (v___x_2115_ == 0)
{
lean_object* v_inputString_2116_; uint32_t v_curr_2117_; lean_object* v___x_2118_; lean_object* v_s_2119_; uint32_t v___x_2120_; uint8_t v___x_2121_; 
v_inputString_2116_ = lean_ctor_get(v_toInputContext_2114_, 0);
v_curr_2117_ = lean_string_utf8_get_fast(v_inputString_2116_, v_pos_2113_);
v___x_2118_ = lean_string_utf8_next_fast(v_inputString_2116_, v_pos_2113_);
v_s_2119_ = l_Lean_Parser_ParserState_setPos(v_a_2112_, v___x_2118_);
v___x_2120_ = 35;
v___x_2121_ = lean_uint32_dec_eq(v_curr_2117_, v___x_2120_);
if (v___x_2121_ == 0)
{
uint32_t v___x_2122_; uint8_t v___x_2123_; 
v___x_2122_ = 34;
v___x_2123_ = lean_uint32_dec_eq(v_curr_2117_, v___x_2122_);
if (v___x_2123_ == 0)
{
lean_object* v___x_2124_; 
lean_dec_ref(v_a_2111_);
lean_dec(v_num_2110_);
v___x_2124_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(v_startPos_2109_, v_s_2119_);
return v___x_2124_;
}
else
{
lean_object* v___x_2125_; 
v___x_2125_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_normalState(v_startPos_2109_, v_num_2110_, v_a_2111_, v_s_2119_);
lean_dec(v_num_2110_);
return v___x_2125_;
}
}
else
{
lean_object* v___x_2126_; lean_object* v___x_2127_; 
v___x_2126_ = lean_unsigned_to_nat(1u);
v___x_2127_ = lean_nat_add(v_num_2110_, v___x_2126_);
lean_dec(v_num_2110_);
v_num_2110_ = v___x_2127_;
v_a_2112_ = v_s_2119_;
goto _start;
}
}
else
{
lean_object* v___x_2129_; 
lean_dec_ref(v_a_2111_);
lean_dec(v_num_2110_);
v___x_2129_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_errorUnterminated(v_startPos_2109_, v_a_2112_);
return v___x_2129_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawStrLitFnAux(lean_object* v_startPos_2130_, lean_object* v_a_2131_, lean_object* v_a_2132_){
_start:
{
lean_object* v___x_2133_; lean_object* v___x_2134_; 
v___x_2133_ = lean_unsigned_to_nat(0u);
v___x_2134_ = l___private_Lean_Parser_Basic_0__Lean_Parser_rawStrLitFnAux_initState(v_startPos_2130_, v___x_2133_, v_a_2131_, v_a_2132_);
return v___x_2134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeDigitsFn(lean_object* v_isDigit_2136_, lean_object* v_expecting_2137_, uint8_t v_needDigit_2138_, lean_object* v_c_2139_, lean_object* v_s_2140_){
_start:
{
lean_object* v_pos_2141_; lean_object* v_toInputContext_2142_; uint8_t v___x_2143_; 
v_pos_2141_ = lean_ctor_get(v_s_2140_, 2);
v_toInputContext_2142_ = lean_ctor_get(v_c_2139_, 0);
v___x_2143_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2142_, v_pos_2141_);
if (v___x_2143_ == 0)
{
lean_object* v_inputString_2144_; uint8_t v___x_2145_; uint32_t v_curr_2146_; uint32_t v___x_2147_; uint8_t v___x_2148_; 
v_inputString_2144_ = lean_ctor_get(v_toInputContext_2142_, 0);
v___x_2145_ = 1;
v_curr_2146_ = lean_string_utf8_get_fast(v_inputString_2144_, v_pos_2141_);
v___x_2147_ = 95;
v___x_2148_ = lean_uint32_dec_eq(v_curr_2146_, v___x_2147_);
if (v___x_2148_ == 0)
{
lean_object* v___x_2149_; lean_object* v___x_2150_; uint8_t v___x_2151_; 
v___x_2149_ = lean_box_uint32(v_curr_2146_);
lean_inc_ref(v_isDigit_2136_);
v___x_2150_ = lean_apply_1(v_isDigit_2136_, v___x_2149_);
v___x_2151_ = lean_unbox(v___x_2150_);
if (v___x_2151_ == 0)
{
lean_dec_ref(v_isDigit_2136_);
if (v_needDigit_2138_ == 0)
{
lean_dec_ref(v_expecting_2137_);
return v_s_2140_;
}
else
{
lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; 
v___x_2152_ = ((lean_object*)(l_Lean_Parser_takeDigitsFn___closed__0));
v___x_2153_ = lean_box(0);
v___x_2154_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2154_, 0, v_expecting_2137_);
lean_ctor_set(v___x_2154_, 1, v___x_2153_);
v___x_2155_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_2140_, v___x_2152_, v___x_2154_, v___x_2145_);
return v___x_2155_;
}
}
else
{
lean_object* v___x_2156_; 
lean_inc(v_pos_2141_);
v___x_2156_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_2140_, v_c_2139_, v_pos_2141_);
lean_dec(v_pos_2141_);
v_needDigit_2138_ = v___x_2148_;
v_s_2140_ = v___x_2156_;
goto _start;
}
}
else
{
lean_object* v___x_2158_; 
lean_inc(v_pos_2141_);
v___x_2158_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_2140_, v_c_2139_, v_pos_2141_);
lean_dec(v_pos_2141_);
v_needDigit_2138_ = v___x_2145_;
v_s_2140_ = v___x_2158_;
goto _start;
}
}
else
{
lean_dec_ref(v_isDigit_2136_);
if (v_needDigit_2138_ == 0)
{
lean_dec_ref(v_expecting_2137_);
return v_s_2140_;
}
else
{
lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; 
v___x_2160_ = lean_box(0);
v___x_2161_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2161_, 0, v_expecting_2137_);
lean_ctor_set(v___x_2161_, 1, v___x_2160_);
v___x_2162_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2140_, v___x_2161_);
return v___x_2162_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_takeDigitsFn___boxed(lean_object* v_isDigit_2163_, lean_object* v_expecting_2164_, lean_object* v_needDigit_2165_, lean_object* v_c_2166_, lean_object* v_s_2167_){
_start:
{
uint8_t v_needDigit_boxed_2168_; lean_object* v_res_2169_; 
v_needDigit_boxed_2168_ = lean_unbox(v_needDigit_2165_);
v_res_2169_ = l_Lean_Parser_takeDigitsFn(v_isDigit_2163_, v_expecting_2164_, v_needDigit_boxed_2168_, v_c_2166_, v_s_2167_);
lean_dec_ref(v_c_2166_);
return v_res_2169_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0(uint32_t v_c_2170_){
_start:
{
uint32_t v___x_2171_; uint8_t v___x_2172_; 
v___x_2171_ = 48;
v___x_2172_ = lean_uint32_dec_le(v___x_2171_, v_c_2170_);
if (v___x_2172_ == 0)
{
return v___x_2172_;
}
else
{
uint32_t v___x_2173_; uint8_t v___x_2174_; 
v___x_2173_ = 57;
v___x_2174_ = lean_uint32_dec_le(v_c_2170_, v___x_2173_);
return v___x_2174_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0___boxed(lean_object* v_c_2175_){
_start:
{
uint32_t v_c_boxed_2176_; uint8_t v_res_2177_; lean_object* v_r_2178_; 
v_c_boxed_2176_ = lean_unbox_uint32(v_c_2175_);
lean_dec(v_c_2175_);
v_res_2177_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___lam__0(v_c_boxed_2176_);
v_r_2178_ = lean_box(v_res_2177_);
return v_r_2178_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp(lean_object* v_startPos_2183_, lean_object* v_c_2184_, lean_object* v_s_2185_, uint8_t v_hasBareDot_2186_){
_start:
{
lean_object* v_toInputContext_2187_; lean_object* v_pos_2188_; uint8_t v___x_2189_; 
v_toInputContext_2187_ = lean_ctor_get(v_c_2184_, 0);
v_pos_2188_ = lean_ctor_get(v_s_2185_, 2);
v___x_2189_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2187_, v_pos_2188_);
if (v___x_2189_ == 0)
{
lean_object* v_inputString_2190_; lean_object* v___f_2191_; uint8_t v___x_2192_; lean_object* v___y_2198_; lean_object* v___y_2208_; lean_object* v___y_2209_; uint32_t v_curr_2218_; uint32_t v___x_2219_; uint8_t v___x_2220_; 
v_inputString_2190_ = lean_ctor_get(v_toInputContext_2187_, 0);
v___f_2191_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0));
v___x_2192_ = 1;
v_curr_2218_ = lean_string_utf8_get_fast(v_inputString_2190_, v_pos_2188_);
v___x_2219_ = 101;
v___x_2220_ = lean_uint32_dec_eq(v_curr_2218_, v___x_2219_);
if (v___x_2220_ == 0)
{
uint32_t v___x_2221_; uint8_t v___x_2222_; 
v___x_2221_ = 69;
v___x_2222_ = lean_uint32_dec_eq(v_curr_2218_, v___x_2221_);
if (v___x_2222_ == 0)
{
if (v_hasBareDot_2186_ == 0)
{
lean_dec(v_startPos_2183_);
return v_s_2185_;
}
else
{
uint32_t v___x_2239_; uint8_t v___x_2240_; 
v___x_2239_ = 65;
v___x_2240_ = lean_uint32_dec_le(v___x_2239_, v_curr_2218_);
if (v___x_2240_ == 0)
{
goto v___jp_2234_;
}
else
{
uint32_t v___x_2241_; uint8_t v___x_2242_; 
v___x_2241_ = 90;
v___x_2242_ = lean_uint32_dec_le(v_curr_2218_, v___x_2241_);
if (v___x_2242_ == 0)
{
goto v___jp_2234_;
}
else
{
goto v___jp_2223_;
}
}
v___jp_2223_:
{
lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; 
v___x_2224_ = l_Lean_Parser_ParserState_setPos(v_s_2185_, v_startPos_2183_);
v___x_2225_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__3));
v___x_2226_ = lean_box(0);
v___x_2227_ = l_Lean_Parser_ParserState_mkUnexpectedError(v___x_2224_, v___x_2225_, v___x_2226_, v___x_2192_);
return v___x_2227_;
}
v___jp_2228_:
{
uint32_t v___x_2229_; uint8_t v___x_2230_; 
v___x_2229_ = 95;
v___x_2230_ = lean_uint32_dec_eq(v_curr_2218_, v___x_2229_);
if (v___x_2230_ == 0)
{
uint8_t v___x_2231_; 
v___x_2231_ = l_Lean_isLetterLike(v_curr_2218_);
if (v___x_2231_ == 0)
{
uint32_t v___x_2232_; uint8_t v___x_2233_; 
v___x_2232_ = l_Lean_idBeginEscape;
v___x_2233_ = lean_uint32_dec_eq(v_curr_2218_, v___x_2232_);
if (v___x_2233_ == 0)
{
lean_dec(v_startPos_2183_);
return v_s_2185_;
}
else
{
goto v___jp_2223_;
}
}
else
{
goto v___jp_2223_;
}
}
else
{
goto v___jp_2223_;
}
}
v___jp_2234_:
{
uint32_t v___x_2235_; uint8_t v___x_2236_; 
v___x_2235_ = 97;
v___x_2236_ = lean_uint32_dec_le(v___x_2235_, v_curr_2218_);
if (v___x_2236_ == 0)
{
goto v___jp_2228_;
}
else
{
uint32_t v___x_2237_; uint8_t v___x_2238_; 
v___x_2237_ = 122;
v___x_2238_ = lean_uint32_dec_le(v_curr_2218_, v___x_2237_);
if (v___x_2238_ == 0)
{
goto v___jp_2228_;
}
else
{
goto v___jp_2223_;
}
}
}
}
}
else
{
lean_dec(v_startPos_2183_);
goto v___jp_2211_;
}
}
else
{
lean_dec(v_startPos_2183_);
goto v___jp_2211_;
}
v___jp_2193_:
{
lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___x_2194_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__1));
v___x_2195_ = lean_box(0);
v___x_2196_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_2185_, v___x_2194_, v___x_2195_, v___x_2192_);
return v___x_2196_;
}
v___jp_2197_:
{
uint32_t v_curr_2199_; uint32_t v___x_2200_; uint8_t v___x_2201_; 
v_curr_2199_ = lean_string_utf8_get(v_inputString_2190_, v___y_2198_);
v___x_2200_ = 48;
v___x_2201_ = lean_uint32_dec_le(v___x_2200_, v_curr_2199_);
if (v___x_2201_ == 0)
{
lean_dec(v___y_2198_);
goto v___jp_2193_;
}
else
{
uint32_t v___x_2202_; uint8_t v___x_2203_; 
v___x_2202_ = 57;
v___x_2203_ = lean_uint32_dec_le(v_curr_2199_, v___x_2202_);
if (v___x_2203_ == 0)
{
lean_dec(v___y_2198_);
goto v___jp_2193_;
}
else
{
lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; 
v___x_2204_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2));
v___x_2205_ = l_Lean_Parser_ParserState_setPos(v_s_2185_, v___y_2198_);
v___x_2206_ = l_Lean_Parser_takeDigitsFn(v___f_2191_, v___x_2204_, v___x_2189_, v_c_2184_, v___x_2205_);
return v___x_2206_;
}
}
}
v___jp_2207_:
{
lean_object* v___x_2210_; 
v___x_2210_ = lean_string_utf8_next(v___y_2209_, v___y_2208_);
lean_dec(v___y_2208_);
v___y_2198_ = v___x_2210_;
goto v___jp_2197_;
}
v___jp_2211_:
{
lean_object* v_i_2212_; uint32_t v___x_2213_; uint32_t v___x_2214_; uint8_t v___x_2215_; 
v_i_2212_ = lean_string_utf8_next(v_inputString_2190_, v_pos_2188_);
v___x_2213_ = lean_string_utf8_get(v_inputString_2190_, v_i_2212_);
v___x_2214_ = 45;
v___x_2215_ = lean_uint32_dec_eq(v___x_2213_, v___x_2214_);
if (v___x_2215_ == 0)
{
uint32_t v___x_2216_; uint8_t v___x_2217_; 
v___x_2216_ = 43;
v___x_2217_ = lean_uint32_dec_eq(v___x_2213_, v___x_2216_);
if (v___x_2217_ == 0)
{
v___y_2198_ = v_i_2212_;
goto v___jp_2197_;
}
else
{
v___y_2208_ = v_i_2212_;
v___y_2209_ = v_inputString_2190_;
goto v___jp_2207_;
}
}
else
{
v___y_2208_ = v_i_2212_;
v___y_2209_ = v_inputString_2190_;
goto v___jp_2207_;
}
}
}
else
{
lean_dec(v_startPos_2183_);
return v_s_2185_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___boxed(lean_object* v_startPos_2243_, lean_object* v_c_2244_, lean_object* v_s_2245_, lean_object* v_hasBareDot_2246_){
_start:
{
uint8_t v_hasBareDot_boxed_2247_; lean_object* v_res_2248_; 
v_hasBareDot_boxed_2247_ = lean_unbox(v_hasBareDot_2246_);
v_res_2248_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp(v_startPos_2243_, v_c_2244_, v_s_2245_, v_hasBareDot_boxed_2247_);
lean_dec_ref(v_c_2244_);
return v_res_2248_;
}
}
LEAN_EXPORT lean_struct_o_u8 l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___unboxed(lean_object* v_c_2249_, lean_object* v_s_2250_){
_start:
{
lean_object* v_toInputContext_2251_; lean_object* v_pos_2252_; lean_object* v_inputString_2253_; uint32_t v_curr_2254_; uint32_t v___x_2255_; uint8_t v___x_2256_; 
v_toInputContext_2251_ = lean_ctor_get(v_c_2249_, 0);
v_pos_2252_ = lean_ctor_get(v_s_2250_, 2);
v_inputString_2253_ = lean_ctor_get(v_toInputContext_2251_, 0);
v_curr_2254_ = lean_string_utf8_get(v_inputString_2253_, v_pos_2252_);
v___x_2255_ = 46;
v___x_2256_ = lean_uint32_dec_eq(v_curr_2254_, v___x_2255_);
if (v___x_2256_ == 0)
{
lean_struct_o_u8 v___s_2257_; 
v___s_2257_.f0 = v_s_2250_;
v___s_2257_.f1 = v___x_2256_;
return v___s_2257_;
}
else
{
lean_object* v_i_2258_; uint32_t v_curr_2262_; uint32_t v___x_2263_; uint8_t v___x_2264_; 
v_i_2258_ = lean_string_utf8_next(v_inputString_2253_, v_pos_2252_);
v_curr_2262_ = lean_string_utf8_get(v_inputString_2253_, v_i_2258_);
v___x_2263_ = 48;
v___x_2264_ = lean_uint32_dec_le(v___x_2263_, v_curr_2262_);
if (v___x_2264_ == 0)
{
goto v___jp_2259_;
}
else
{
uint32_t v___x_2265_; uint8_t v___x_2266_; 
v___x_2265_ = 57;
v___x_2266_ = lean_uint32_dec_le(v_curr_2262_, v___x_2265_);
if (v___x_2266_ == 0)
{
goto v___jp_2259_;
}
else
{
lean_object* v___f_2267_; lean_object* v___x_2268_; uint8_t v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_struct_o_u8 v___s_2272_; 
v___f_2267_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0));
v___x_2268_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2));
v___x_2269_ = 0;
v___x_2270_ = l_Lean_Parser_ParserState_setPos(v_s_2250_, v_i_2258_);
v___x_2271_ = l_Lean_Parser_takeDigitsFn(v___f_2267_, v___x_2268_, v___x_2269_, v_c_2249_, v___x_2270_);
v___s_2272_.f0 = v___x_2271_;
v___s_2272_.f1 = v___x_2269_;
return v___s_2272_;
}
}
v___jp_2259_:
{
lean_object* v___x_2260_; lean_struct_o_u8 v___s_2261_; 
v___x_2260_ = l_Lean_Parser_ParserState_setPos(v_s_2250_, v_i_2258_);
v___s_2261_.f0 = v___x_2260_;
v___s_2261_.f1 = v___x_2256_;
return v___s_2261_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot(lean_object* v_c_2273_, lean_object* v_s_2274_){
_start:
{
lean_struct_o_u8 v___r_2275_; lean_object* v___f_2276_; uint8_t v___f_2277_; lean_object* v___x_2278_; lean_object* v___y_2279_; 
v___r_2275_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___unboxed(v_c_2273_, v_s_2274_);
v___f_2276_ = v___r_2275_.f0;
v___f_2277_ = v___r_2275_.f1;
v___x_2278_ = lean_box(v___f_2277_);
v___y_2279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2279_, 0, v___f_2276_);
lean_ctor_set(v___y_2279_, 1, v___x_2278_);
return v___y_2279_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___unboxed___boxed(lean_object* v_c_2280_, lean_object* v_s_2281_){
_start:
{
lean_struct_o_u8 v_res_2282_; lean_object* v_r_2283_; 
v_res_2282_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___unboxed(v_c_2280_, v_s_2281_);
lean_dec_ref(v_c_2280_);
v_r_2283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_2283_, 0, v_res_2282_.f0);
lean_ctor_set(v_r_2283_, 1, lean_box(v_res_2282_.f1));
return v_r_2283_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___boxed(lean_object* v_c_2284_, lean_object* v_s_2285_){
_start:
{
lean_object* v_res_2286_; 
v_res_2286_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot(v_c_2284_, v_s_2285_);
lean_dec_ref(v_c_2284_);
return v_res_2286_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(lean_object* v_startPos_2290_, uint8_t v_includeWhitespace_2291_, lean_object* v_c_2292_, lean_object* v_s_2293_){
_start:
{
lean_struct_o_u8 v___x_2294_; lean_object* v_fst_2295_; uint8_t v_snd_2296_; lean_object* v_s_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; 
v___x_2294_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptDot___unboxed(v_c_2292_, v_s_2293_);
v_fst_2295_ = v___x_2294_.f0;
v_snd_2296_ = v___x_2294_.f1;
lean_inc(v_startPos_2290_);
v_s_2297_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp(v_startPos_2290_, v_c_2292_, v_fst_2295_, v_snd_2296_);
v___x_2298_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1));
v___x_2299_ = l_Lean_Parser_mkNodeToken(v___x_2298_, v_startPos_2290_, v_includeWhitespace_2291_, v_c_2292_, v_s_2297_);
return v___x_2299_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___boxed(lean_object* v_startPos_2300_, lean_object* v_includeWhitespace_2301_, lean_object* v_c_2302_, lean_object* v_s_2303_){
_start:
{
uint8_t v_includeWhitespace_boxed_2304_; lean_object* v_res_2305_; 
v_includeWhitespace_boxed_2304_ = lean_unbox(v_includeWhitespace_2301_);
v_res_2305_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(v_startPos_2300_, v_includeWhitespace_boxed_2304_, v_c_2302_, v_s_2303_);
return v_res_2305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_decimalNumberFn(lean_object* v_startPos_2309_, uint8_t v_includeWhitespace_2310_, lean_object* v_c_2311_, lean_object* v_s_2312_){
_start:
{
lean_object* v___f_2313_; lean_object* v___x_2314_; uint8_t v___x_2315_; lean_object* v_s_2316_; lean_object* v_pos_2317_; lean_object* v_toInputContext_2318_; uint8_t v___x_2319_; 
v___f_2313_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0));
v___x_2314_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__2));
v___x_2315_ = 0;
v_s_2316_ = l_Lean_Parser_takeDigitsFn(v___f_2313_, v___x_2314_, v___x_2315_, v_c_2311_, v_s_2312_);
v_pos_2317_ = lean_ctor_get(v_s_2316_, 2);
v_toInputContext_2318_ = lean_ctor_get(v_c_2311_, 0);
v___x_2319_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2318_, v_pos_2317_);
if (v___x_2319_ == 0)
{
lean_object* v_inputString_2320_; uint32_t v_curr_2321_; lean_object* v_j_2334_; uint8_t v___x_2335_; 
v_inputString_2320_ = lean_ctor_get(v_toInputContext_2318_, 0);
v_curr_2321_ = lean_string_utf8_get_fast(v_inputString_2320_, v_pos_2317_);
v_j_2334_ = lean_string_utf8_next(v_inputString_2320_, v_pos_2317_);
v___x_2335_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2318_, v_j_2334_);
if (v___x_2335_ == 0)
{
uint32_t v___x_2336_; uint8_t v___x_2337_; 
v___x_2336_ = 46;
v___x_2337_ = lean_uint32_dec_eq(v_curr_2321_, v___x_2336_);
if (v___x_2337_ == 0)
{
lean_dec(v_j_2334_);
goto v___jp_2322_;
}
else
{
uint32_t v___x_2338_; uint8_t v___x_2339_; 
v___x_2338_ = lean_string_utf8_get_fast(v_inputString_2320_, v_j_2334_);
lean_dec(v_j_2334_);
v___x_2339_ = lean_uint32_dec_eq(v___x_2338_, v___x_2336_);
if (v___x_2339_ == 0)
{
goto v___jp_2322_;
}
else
{
lean_object* v___x_2340_; lean_object* v___x_2341_; 
v___x_2340_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2341_ = l_Lean_Parser_mkNodeToken(v___x_2340_, v_startPos_2309_, v_includeWhitespace_2310_, v_c_2311_, v_s_2316_);
return v___x_2341_;
}
}
}
else
{
lean_dec(v_j_2334_);
goto v___jp_2322_;
}
v___jp_2322_:
{
uint32_t v___x_2323_; uint8_t v___x_2324_; 
v___x_2323_ = 46;
v___x_2324_ = lean_uint32_dec_eq(v_curr_2321_, v___x_2323_);
if (v___x_2324_ == 0)
{
uint32_t v___x_2325_; uint8_t v___x_2326_; 
v___x_2325_ = 101;
v___x_2326_ = lean_uint32_dec_eq(v_curr_2321_, v___x_2325_);
if (v___x_2326_ == 0)
{
uint32_t v___x_2327_; uint8_t v___x_2328_; 
v___x_2327_ = 69;
v___x_2328_ = lean_uint32_dec_eq(v_curr_2321_, v___x_2327_);
if (v___x_2328_ == 0)
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2330_ = l_Lean_Parser_mkNodeToken(v___x_2329_, v_startPos_2309_, v_includeWhitespace_2310_, v_c_2311_, v_s_2316_);
return v___x_2330_;
}
else
{
lean_object* v___x_2331_; 
v___x_2331_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(v_startPos_2309_, v_includeWhitespace_2310_, v_c_2311_, v_s_2316_);
return v___x_2331_;
}
}
else
{
lean_object* v___x_2332_; 
v___x_2332_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(v_startPos_2309_, v_includeWhitespace_2310_, v_c_2311_, v_s_2316_);
return v___x_2332_;
}
}
else
{
lean_object* v___x_2333_; 
v___x_2333_ = l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific(v_startPos_2309_, v_includeWhitespace_2310_, v_c_2311_, v_s_2316_);
return v___x_2333_;
}
}
}
else
{
lean_object* v___x_2342_; lean_object* v___x_2343_; 
v___x_2342_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2343_ = l_Lean_Parser_mkNodeToken(v___x_2342_, v_startPos_2309_, v___x_2319_, v_c_2311_, v_s_2316_);
return v___x_2343_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_decimalNumberFn___boxed(lean_object* v_startPos_2344_, lean_object* v_includeWhitespace_2345_, lean_object* v_c_2346_, lean_object* v_s_2347_){
_start:
{
uint8_t v_includeWhitespace_boxed_2348_; lean_object* v_res_2349_; 
v_includeWhitespace_boxed_2348_ = lean_unbox(v_includeWhitespace_2345_);
v_res_2349_ = l_Lean_Parser_decimalNumberFn(v_startPos_2344_, v_includeWhitespace_boxed_2348_, v_c_2346_, v_s_2347_);
return v_res_2349_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_binNumberFn___lam__0(uint32_t v_c_2350_){
_start:
{
uint32_t v___x_2351_; uint8_t v___x_2352_; 
v___x_2351_ = 48;
v___x_2352_ = lean_uint32_dec_eq(v_c_2350_, v___x_2351_);
if (v___x_2352_ == 0)
{
uint32_t v___x_2353_; uint8_t v___x_2354_; 
v___x_2353_ = 49;
v___x_2354_ = lean_uint32_dec_eq(v_c_2350_, v___x_2353_);
return v___x_2354_;
}
else
{
return v___x_2352_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn___lam__0___boxed(lean_object* v_c_2355_){
_start:
{
uint32_t v_c_boxed_2356_; uint8_t v_res_2357_; lean_object* v_r_2358_; 
v_c_boxed_2356_ = lean_unbox_uint32(v_c_2355_);
lean_dec(v_c_2355_);
v_res_2357_ = l_Lean_Parser_binNumberFn___lam__0(v_c_boxed_2356_);
v_r_2358_ = lean_box(v_res_2357_);
return v_r_2358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn(lean_object* v_startPos_2361_, uint8_t v_includeWhitespace_2362_, lean_object* v_c_2363_, lean_object* v_s_2364_){
_start:
{
lean_object* v___f_2365_; lean_object* v___x_2366_; uint8_t v___x_2367_; lean_object* v_s_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; 
v___f_2365_ = ((lean_object*)(l_Lean_Parser_binNumberFn___closed__0));
v___x_2366_ = ((lean_object*)(l_Lean_Parser_binNumberFn___closed__1));
v___x_2367_ = 1;
v_s_2368_ = l_Lean_Parser_takeDigitsFn(v___f_2365_, v___x_2366_, v___x_2367_, v_c_2363_, v_s_2364_);
v___x_2369_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2370_ = l_Lean_Parser_mkNodeToken(v___x_2369_, v_startPos_2361_, v_includeWhitespace_2362_, v_c_2363_, v_s_2368_);
return v___x_2370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_binNumberFn___boxed(lean_object* v_startPos_2371_, lean_object* v_includeWhitespace_2372_, lean_object* v_c_2373_, lean_object* v_s_2374_){
_start:
{
uint8_t v_includeWhitespace_boxed_2375_; lean_object* v_res_2376_; 
v_includeWhitespace_boxed_2375_ = lean_unbox(v_includeWhitespace_2372_);
v_res_2376_ = l_Lean_Parser_binNumberFn(v_startPos_2371_, v_includeWhitespace_boxed_2375_, v_c_2373_, v_s_2374_);
return v_res_2376_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_octalNumberFn___lam__0(uint32_t v_c_2377_){
_start:
{
uint32_t v___x_2378_; uint8_t v___x_2379_; 
v___x_2378_ = 48;
v___x_2379_ = lean_uint32_dec_le(v___x_2378_, v_c_2377_);
if (v___x_2379_ == 0)
{
return v___x_2379_;
}
else
{
uint32_t v___x_2380_; uint8_t v___x_2381_; 
v___x_2380_ = 55;
v___x_2381_ = lean_uint32_dec_le(v_c_2377_, v___x_2380_);
return v___x_2381_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn___lam__0___boxed(lean_object* v_c_2382_){
_start:
{
uint32_t v_c_boxed_2383_; uint8_t v_res_2384_; lean_object* v_r_2385_; 
v_c_boxed_2383_ = lean_unbox_uint32(v_c_2382_);
lean_dec(v_c_2382_);
v_res_2384_ = l_Lean_Parser_octalNumberFn___lam__0(v_c_boxed_2383_);
v_r_2385_ = lean_box(v_res_2384_);
return v_r_2385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn(lean_object* v_startPos_2388_, uint8_t v_includeWhitespace_2389_, lean_object* v_c_2390_, lean_object* v_s_2391_){
_start:
{
lean_object* v___f_2392_; lean_object* v___x_2393_; uint8_t v___x_2394_; lean_object* v_s_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; 
v___f_2392_ = ((lean_object*)(l_Lean_Parser_octalNumberFn___closed__0));
v___x_2393_ = ((lean_object*)(l_Lean_Parser_octalNumberFn___closed__1));
v___x_2394_ = 1;
v_s_2395_ = l_Lean_Parser_takeDigitsFn(v___f_2392_, v___x_2393_, v___x_2394_, v_c_2390_, v_s_2391_);
v___x_2396_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2397_ = l_Lean_Parser_mkNodeToken(v___x_2396_, v_startPos_2388_, v_includeWhitespace_2389_, v_c_2390_, v_s_2395_);
return v___x_2397_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_octalNumberFn___boxed(lean_object* v_startPos_2398_, lean_object* v_includeWhitespace_2399_, lean_object* v_c_2400_, lean_object* v_s_2401_){
_start:
{
uint8_t v_includeWhitespace_boxed_2402_; lean_object* v_res_2403_; 
v_includeWhitespace_boxed_2402_ = lean_unbox(v_includeWhitespace_2399_);
v_res_2403_ = l_Lean_Parser_octalNumberFn(v_startPos_2398_, v_includeWhitespace_boxed_2402_, v_c_2400_, v_s_2401_);
return v_res_2403_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit(uint32_t v_c_2404_){
_start:
{
uint32_t v___x_2415_; uint8_t v___x_2416_; 
v___x_2415_ = 48;
v___x_2416_ = lean_uint32_dec_le(v___x_2415_, v_c_2404_);
if (v___x_2416_ == 0)
{
goto v___jp_2410_;
}
else
{
uint32_t v___x_2417_; uint8_t v___x_2418_; 
v___x_2417_ = 57;
v___x_2418_ = lean_uint32_dec_le(v_c_2404_, v___x_2417_);
if (v___x_2418_ == 0)
{
goto v___jp_2410_;
}
else
{
return v___x_2418_;
}
}
v___jp_2405_:
{
uint32_t v___x_2406_; uint8_t v___x_2407_; 
v___x_2406_ = 65;
v___x_2407_ = lean_uint32_dec_le(v___x_2406_, v_c_2404_);
if (v___x_2407_ == 0)
{
return v___x_2407_;
}
else
{
uint32_t v___x_2408_; uint8_t v___x_2409_; 
v___x_2408_ = 70;
v___x_2409_ = lean_uint32_dec_le(v_c_2404_, v___x_2408_);
return v___x_2409_;
}
}
v___jp_2410_:
{
uint32_t v___x_2411_; uint8_t v___x_2412_; 
v___x_2411_ = 97;
v___x_2412_ = lean_uint32_dec_le(v___x_2411_, v_c_2404_);
if (v___x_2412_ == 0)
{
goto v___jp_2405_;
}
else
{
uint32_t v___x_2413_; uint8_t v___x_2414_; 
v___x_2413_ = 102;
v___x_2414_ = lean_uint32_dec_le(v_c_2404_, v___x_2413_);
if (v___x_2414_ == 0)
{
goto v___jp_2405_;
}
else
{
return v___x_2414_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit___boxed(lean_object* v_c_2419_){
_start:
{
uint32_t v_c_boxed_2420_; uint8_t v_res_2421_; lean_object* v_r_2422_; 
v_c_boxed_2420_ = lean_unbox_uint32(v_c_2419_);
lean_dec(v_c_2419_);
v_res_2421_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isHexDigit(v_c_boxed_2420_);
v_r_2422_ = lean_box(v_res_2421_);
return v_r_2422_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_hexNumberFn___lam__0(uint32_t v___y_2423_){
_start:
{
uint32_t v___x_2434_; uint8_t v___x_2435_; 
v___x_2434_ = 48;
v___x_2435_ = lean_uint32_dec_le(v___x_2434_, v___y_2423_);
if (v___x_2435_ == 0)
{
goto v___jp_2429_;
}
else
{
uint32_t v___x_2436_; uint8_t v___x_2437_; 
v___x_2436_ = 57;
v___x_2437_ = lean_uint32_dec_le(v___y_2423_, v___x_2436_);
if (v___x_2437_ == 0)
{
goto v___jp_2429_;
}
else
{
return v___x_2437_;
}
}
v___jp_2424_:
{
uint32_t v___x_2425_; uint8_t v___x_2426_; 
v___x_2425_ = 65;
v___x_2426_ = lean_uint32_dec_le(v___x_2425_, v___y_2423_);
if (v___x_2426_ == 0)
{
return v___x_2426_;
}
else
{
uint32_t v___x_2427_; uint8_t v___x_2428_; 
v___x_2427_ = 70;
v___x_2428_ = lean_uint32_dec_le(v___y_2423_, v___x_2427_);
return v___x_2428_;
}
}
v___jp_2429_:
{
uint32_t v___x_2430_; uint8_t v___x_2431_; 
v___x_2430_ = 97;
v___x_2431_ = lean_uint32_dec_le(v___x_2430_, v___y_2423_);
if (v___x_2431_ == 0)
{
goto v___jp_2424_;
}
else
{
uint32_t v___x_2432_; uint8_t v___x_2433_; 
v___x_2432_ = 102;
v___x_2433_ = lean_uint32_dec_le(v___y_2423_, v___x_2432_);
if (v___x_2433_ == 0)
{
goto v___jp_2424_;
}
else
{
return v___x_2433_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn___lam__0___boxed(lean_object* v___y_2438_){
_start:
{
uint32_t v___y_110__boxed_2439_; uint8_t v_res_2440_; lean_object* v_r_2441_; 
v___y_110__boxed_2439_ = lean_unbox_uint32(v___y_2438_);
lean_dec(v___y_2438_);
v_res_2440_ = l_Lean_Parser_hexNumberFn___lam__0(v___y_110__boxed_2439_);
v_r_2441_ = lean_box(v_res_2440_);
return v_r_2441_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn(lean_object* v_startPos_2444_, uint8_t v_includeWhitespace_2445_, lean_object* v_kind_2446_, lean_object* v_c_2447_, lean_object* v_s_2448_){
_start:
{
lean_object* v___f_2449_; lean_object* v___x_2450_; uint8_t v___x_2451_; lean_object* v_s_2452_; lean_object* v___x_2453_; 
v___f_2449_ = ((lean_object*)(l_Lean_Parser_hexNumberFn___closed__0));
v___x_2450_ = ((lean_object*)(l_Lean_Parser_hexNumberFn___closed__1));
v___x_2451_ = 1;
v_s_2452_ = l_Lean_Parser_takeDigitsFn(v___f_2449_, v___x_2450_, v___x_2451_, v_c_2447_, v_s_2448_);
v___x_2453_ = l_Lean_Parser_mkNodeToken(v_kind_2446_, v_startPos_2444_, v_includeWhitespace_2445_, v_c_2447_, v_s_2452_);
return v___x_2453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexNumberFn___boxed(lean_object* v_startPos_2454_, lean_object* v_includeWhitespace_2455_, lean_object* v_kind_2456_, lean_object* v_c_2457_, lean_object* v_s_2458_){
_start:
{
uint8_t v_includeWhitespace_boxed_2459_; lean_object* v_res_2460_; 
v_includeWhitespace_boxed_2459_ = lean_unbox(v_includeWhitespace_2455_);
v_res_2460_ = l_Lean_Parser_hexNumberFn(v_startPos_2454_, v_includeWhitespace_boxed_2459_, v_kind_2456_, v_c_2457_, v_s_2458_);
return v_res_2460_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_numberFnAux(uint8_t v_includeWhitespace_2462_, lean_object* v_c_2463_, lean_object* v_s_2464_){
_start:
{
lean_object* v_pos_2465_; lean_object* v_toInputContext_2466_; uint8_t v___x_2467_; 
v_pos_2465_ = lean_ctor_get(v_s_2464_, 2);
v_toInputContext_2466_ = lean_ctor_get(v_c_2463_, 0);
v___x_2467_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2466_, v_pos_2465_);
if (v___x_2467_ == 0)
{
lean_object* v_inputString_2468_; uint32_t v_curr_2469_; uint32_t v___x_2470_; uint8_t v___x_2471_; 
v_inputString_2468_ = lean_ctor_get(v_toInputContext_2466_, 0);
v_curr_2469_ = lean_string_utf8_get_fast(v_inputString_2468_, v_pos_2465_);
v___x_2470_ = 48;
v___x_2471_ = lean_uint32_dec_eq(v_curr_2469_, v___x_2470_);
if (v___x_2471_ == 0)
{
uint8_t v___x_2475_; 
v___x_2475_ = lean_uint32_dec_le(v___x_2470_, v_curr_2469_);
if (v___x_2475_ == 0)
{
lean_dec_ref(v_c_2463_);
goto v___jp_2472_;
}
else
{
uint32_t v___x_2476_; uint8_t v___x_2477_; 
v___x_2476_ = 57;
v___x_2477_ = lean_uint32_dec_le(v_curr_2469_, v___x_2476_);
if (v___x_2477_ == 0)
{
lean_dec_ref(v_c_2463_);
goto v___jp_2472_;
}
else
{
lean_object* v___x_2478_; lean_object* v___x_2479_; 
lean_inc(v_pos_2465_);
v___x_2478_ = l_Lean_Parser_ParserState_next(v_s_2464_, v_c_2463_, v_pos_2465_);
v___x_2479_ = l_Lean_Parser_decimalNumberFn(v_pos_2465_, v_includeWhitespace_2462_, v_c_2463_, v___x_2478_);
return v___x_2479_;
}
}
v___jp_2472_:
{
lean_object* v___x_2473_; lean_object* v___x_2474_; 
v___x_2473_ = ((lean_object*)(l_Lean_Parser_numberFnAux___closed__0));
v___x_2474_ = l_Lean_Parser_ParserState_mkError(v_s_2464_, v___x_2473_);
return v___x_2474_;
}
}
else
{
lean_object* v_i_2480_; uint32_t v_curr_2484_; uint32_t v___x_2485_; uint8_t v___x_2486_; 
lean_inc(v_pos_2465_);
v_i_2480_ = lean_string_utf8_next_fast(v_inputString_2468_, v_pos_2465_);
v_curr_2484_ = lean_string_utf8_get(v_inputString_2468_, v_i_2480_);
v___x_2485_ = 98;
v___x_2486_ = lean_uint32_dec_eq(v_curr_2484_, v___x_2485_);
if (v___x_2486_ == 0)
{
uint32_t v___x_2487_; uint8_t v___x_2488_; 
v___x_2487_ = 66;
v___x_2488_ = lean_uint32_dec_eq(v_curr_2484_, v___x_2487_);
if (v___x_2488_ == 0)
{
uint32_t v___x_2492_; uint8_t v___x_2493_; 
v___x_2492_ = 111;
v___x_2493_ = lean_uint32_dec_eq(v_curr_2484_, v___x_2492_);
if (v___x_2493_ == 0)
{
uint32_t v___x_2494_; uint8_t v___x_2495_; 
v___x_2494_ = 79;
v___x_2495_ = lean_uint32_dec_eq(v_curr_2484_, v___x_2494_);
if (v___x_2495_ == 0)
{
uint32_t v___x_2500_; uint8_t v___x_2501_; 
v___x_2500_ = 120;
v___x_2501_ = lean_uint32_dec_eq(v_curr_2484_, v___x_2500_);
if (v___x_2501_ == 0)
{
uint32_t v___x_2502_; uint8_t v___x_2503_; 
v___x_2502_ = 88;
v___x_2503_ = lean_uint32_dec_eq(v_curr_2484_, v___x_2502_);
if (v___x_2503_ == 0)
{
lean_object* v___x_2504_; lean_object* v___x_2505_; 
v___x_2504_ = l_Lean_Parser_ParserState_setPos(v_s_2464_, v_i_2480_);
v___x_2505_ = l_Lean_Parser_decimalNumberFn(v_pos_2465_, v_includeWhitespace_2462_, v_c_2463_, v___x_2504_);
return v___x_2505_;
}
else
{
goto v___jp_2496_;
}
}
else
{
goto v___jp_2496_;
}
v___jp_2496_:
{
lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; 
v___x_2497_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_2498_ = l_Lean_Parser_ParserState_next(v_s_2464_, v_c_2463_, v_i_2480_);
v___x_2499_ = l_Lean_Parser_hexNumberFn(v_pos_2465_, v_includeWhitespace_2462_, v___x_2497_, v_c_2463_, v___x_2498_);
return v___x_2499_;
}
}
else
{
goto v___jp_2489_;
}
}
else
{
goto v___jp_2489_;
}
v___jp_2489_:
{
lean_object* v___x_2490_; lean_object* v___x_2491_; 
v___x_2490_ = l_Lean_Parser_ParserState_next(v_s_2464_, v_c_2463_, v_i_2480_);
v___x_2491_ = l_Lean_Parser_octalNumberFn(v_pos_2465_, v_includeWhitespace_2462_, v_c_2463_, v___x_2490_);
return v___x_2491_;
}
}
else
{
goto v___jp_2481_;
}
}
else
{
goto v___jp_2481_;
}
v___jp_2481_:
{
lean_object* v___x_2482_; lean_object* v___x_2483_; 
v___x_2482_ = l_Lean_Parser_ParserState_next(v_s_2464_, v_c_2463_, v_i_2480_);
v___x_2483_ = l_Lean_Parser_binNumberFn(v_pos_2465_, v_includeWhitespace_2462_, v_c_2463_, v___x_2482_);
return v___x_2483_;
}
}
}
else
{
lean_object* v___x_2506_; lean_object* v___x_2507_; 
lean_dec_ref(v_c_2463_);
v___x_2506_ = lean_box(0);
v___x_2507_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2464_, v___x_2506_);
return v___x_2507_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_numberFnAux___boxed(lean_object* v_includeWhitespace_2508_, lean_object* v_c_2509_, lean_object* v_s_2510_){
_start:
{
uint8_t v_includeWhitespace_boxed_2511_; lean_object* v_res_2512_; 
v_includeWhitespace_boxed_2511_ = lean_unbox(v_includeWhitespace_2508_);
v_res_2512_ = l_Lean_Parser_numberFnAux(v_includeWhitespace_boxed_2511_, v_c_2509_, v_s_2510_);
return v_res_2512_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_isIdCont(lean_object* v_c_2513_, lean_object* v_s_2514_){
_start:
{
lean_object* v_toInputContext_2515_; lean_object* v_pos_2516_; lean_object* v_inputString_2517_; uint32_t v_curr_2518_; uint32_t v___x_2519_; uint8_t v___x_2520_; 
v_toInputContext_2515_ = lean_ctor_get(v_c_2513_, 0);
v_pos_2516_ = lean_ctor_get(v_s_2514_, 2);
v_inputString_2517_ = lean_ctor_get(v_toInputContext_2515_, 0);
v_curr_2518_ = lean_string_utf8_get(v_inputString_2517_, v_pos_2516_);
v___x_2519_ = 46;
v___x_2520_ = lean_uint32_dec_eq(v_curr_2518_, v___x_2519_);
if (v___x_2520_ == 0)
{
return v___x_2520_;
}
else
{
lean_object* v_i_2521_; uint8_t v___x_2522_; 
v_i_2521_ = lean_string_utf8_next(v_inputString_2517_, v_pos_2516_);
v___x_2522_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2515_, v_i_2521_);
if (v___x_2522_ == 0)
{
uint32_t v_curr_2523_; uint32_t v___x_2535_; uint8_t v___x_2536_; 
v_curr_2523_ = lean_string_utf8_get(v_inputString_2517_, v_i_2521_);
lean_dec(v_i_2521_);
v___x_2535_ = 65;
v___x_2536_ = lean_uint32_dec_le(v___x_2535_, v_curr_2523_);
if (v___x_2536_ == 0)
{
goto v___jp_2530_;
}
else
{
uint32_t v___x_2537_; uint8_t v___x_2538_; 
v___x_2537_ = 90;
v___x_2538_ = lean_uint32_dec_le(v_curr_2523_, v___x_2537_);
if (v___x_2538_ == 0)
{
goto v___jp_2530_;
}
else
{
return v___x_2520_;
}
}
v___jp_2524_:
{
uint32_t v___x_2525_; uint8_t v___x_2526_; 
v___x_2525_ = 95;
v___x_2526_ = lean_uint32_dec_eq(v_curr_2523_, v___x_2525_);
if (v___x_2526_ == 0)
{
uint8_t v___x_2527_; 
v___x_2527_ = l_Lean_isLetterLike(v_curr_2523_);
if (v___x_2527_ == 0)
{
uint32_t v___x_2528_; uint8_t v___x_2529_; 
v___x_2528_ = l_Lean_idBeginEscape;
v___x_2529_ = lean_uint32_dec_eq(v_curr_2523_, v___x_2528_);
return v___x_2529_;
}
else
{
return v___x_2520_;
}
}
else
{
return v___x_2520_;
}
}
v___jp_2530_:
{
uint32_t v___x_2531_; uint8_t v___x_2532_; 
v___x_2531_ = 97;
v___x_2532_ = lean_uint32_dec_le(v___x_2531_, v_curr_2523_);
if (v___x_2532_ == 0)
{
goto v___jp_2524_;
}
else
{
uint32_t v___x_2533_; uint8_t v___x_2534_; 
v___x_2533_ = 122;
v___x_2534_ = lean_uint32_dec_le(v_curr_2523_, v___x_2533_);
if (v___x_2534_ == 0)
{
goto v___jp_2524_;
}
else
{
return v___x_2520_;
}
}
}
}
else
{
uint8_t v___x_2539_; 
lean_dec(v_i_2521_);
v___x_2539_ = 0;
return v___x_2539_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_isIdCont___boxed(lean_object* v_c_2540_, lean_object* v_s_2541_){
_start:
{
uint8_t v_res_2542_; lean_object* v_r_2543_; 
v_res_2542_ = l_Lean_Parser_isIdCont(v_c_2540_, v_s_2541_);
lean_dec_ref(v_s_2541_);
lean_dec_ref(v_c_2540_);
v_r_2543_ = lean_box(v_res_2542_);
return v_r_2543_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isToken(lean_object* v_idStartPos_2544_, lean_object* v_idStopPos_2545_, lean_object* v_tk_2546_){
_start:
{
if (lean_obj_tag(v_tk_2546_) == 0)
{
uint8_t v___x_2547_; 
v___x_2547_ = 0;
return v___x_2547_;
}
else
{
lean_object* v_val_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; uint8_t v___x_2551_; 
v_val_2548_ = lean_ctor_get(v_tk_2546_, 0);
v___x_2549_ = lean_nat_sub(v_idStopPos_2545_, v_idStartPos_2544_);
v___x_2550_ = lean_string_utf8_byte_size(v_val_2548_);
v___x_2551_ = lean_nat_dec_le(v___x_2549_, v___x_2550_);
lean_dec(v___x_2549_);
return v___x_2551_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isToken___boxed(lean_object* v_idStartPos_2552_, lean_object* v_idStopPos_2553_, lean_object* v_tk_2554_){
_start:
{
uint8_t v_res_2555_; lean_object* v_r_2556_; 
v_res_2555_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isToken(v_idStartPos_2552_, v_idStopPos_2553_, v_tk_2554_);
lean_dec(v_tk_2554_);
lean_dec(v_idStopPos_2553_);
lean_dec(v_idStartPos_2552_);
v_r_2556_ = lean_box(v_res_2555_);
return v_r_2556_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0(lean_object* v_a_2557_, lean_object* v_as_2558_, size_t v_i_2559_, size_t v_stop_2560_){
_start:
{
uint8_t v___x_2561_; 
v___x_2561_ = lean_usize_dec_eq(v_i_2559_, v_stop_2560_);
if (v___x_2561_ == 0)
{
lean_object* v___x_2562_; uint8_t v___x_2563_; 
v___x_2562_ = lean_array_uget_borrowed(v_as_2558_, v_i_2559_);
v___x_2563_ = lean_string_dec_eq(v_a_2557_, v___x_2562_);
if (v___x_2563_ == 0)
{
size_t v___x_2564_; size_t v___x_2565_; 
v___x_2564_ = ((size_t)1ULL);
v___x_2565_ = lean_usize_add(v_i_2559_, v___x_2564_);
v_i_2559_ = v___x_2565_;
goto _start;
}
else
{
return v___x_2563_;
}
}
else
{
uint8_t v___x_2567_; 
v___x_2567_ = 0;
return v___x_2567_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0___boxed(lean_object* v_a_2568_, lean_object* v_as_2569_, lean_object* v_i_2570_, lean_object* v_stop_2571_){
_start:
{
size_t v_i_boxed_2572_; size_t v_stop_boxed_2573_; uint8_t v_res_2574_; lean_object* v_r_2575_; 
v_i_boxed_2572_ = lean_unbox_usize(v_i_2570_);
lean_dec(v_i_2570_);
v_stop_boxed_2573_ = lean_unbox_usize(v_stop_2571_);
lean_dec(v_stop_2571_);
v_res_2574_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0(v_a_2568_, v_as_2569_, v_i_boxed_2572_, v_stop_boxed_2573_);
lean_dec_ref(v_as_2569_);
lean_dec_ref(v_a_2568_);
v_r_2575_ = lean_box(v_res_2574_);
return v_r_2575_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(lean_object* v_as_2576_, lean_object* v_a_2577_){
_start:
{
lean_object* v___x_2578_; lean_object* v___x_2579_; uint8_t v___x_2580_; 
v___x_2578_ = lean_unsigned_to_nat(0u);
v___x_2579_ = lean_array_get_size(v_as_2576_);
v___x_2580_ = lean_nat_dec_lt(v___x_2578_, v___x_2579_);
if (v___x_2580_ == 0)
{
return v___x_2580_;
}
else
{
size_t v___x_2581_; size_t v___x_2582_; uint8_t v___x_2583_; 
v___x_2581_ = ((size_t)0ULL);
v___x_2582_ = lean_usize_of_nat(v___x_2579_);
v___x_2583_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0_spec__0(v_a_2577_, v_as_2576_, v___x_2581_, v___x_2582_);
return v___x_2583_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0___boxed(lean_object* v_as_2584_, lean_object* v_a_2585_){
_start:
{
uint8_t v_res_2586_; lean_object* v_r_2587_; 
v_res_2586_ = l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(v_as_2584_, v_a_2585_);
lean_dec_ref(v_a_2585_);
lean_dec_ref(v_as_2584_);
v_r_2587_ = lean_box(v_res_2586_);
return v_r_2587_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkTokenAndFixPos(lean_object* v_startPos_2590_, lean_object* v_tk_2591_, lean_object* v_c_2592_, lean_object* v_s_2593_){
_start:
{
if (lean_obj_tag(v_tk_2591_) == 0)
{
lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; 
lean_dec_ref(v_c_2592_);
v___x_2594_ = ((lean_object*)(l_Lean_Parser_mkTokenAndFixPos___closed__0));
v___x_2595_ = lean_box(0);
v___x_2596_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_2593_, v___x_2594_, v_startPos_2590_, v___x_2595_);
return v___x_2596_;
}
else
{
lean_object* v_toCacheableParserContext_2597_; lean_object* v_val_2598_; lean_object* v_toInputContext_2599_; lean_object* v_forbiddenTks_2600_; uint8_t v___x_2601_; 
v_toCacheableParserContext_2597_ = lean_ctor_get(v_c_2592_, 2);
v_val_2598_ = lean_ctor_get(v_tk_2591_, 0);
v_toInputContext_2599_ = lean_ctor_get(v_c_2592_, 0);
lean_inc_ref(v_toInputContext_2599_);
v_forbiddenTks_2600_ = lean_ctor_get(v_toCacheableParserContext_2597_, 3);
v___x_2601_ = l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(v_forbiddenTks_2600_, v_val_2598_);
if (v___x_2601_ == 0)
{
lean_object* v_leading_2602_; lean_object* v___x_2603_; lean_object* v_stopPos_2604_; lean_object* v_s_2605_; lean_object* v_s_2606_; lean_object* v_pos_2607_; lean_object* v_inputString_2608_; lean_object* v_endPos_2609_; lean_object* v___x_2611_; uint8_t v_isShared_2612_; uint8_t v_isSharedCheck_2623_; 
lean_inc(v_startPos_2590_);
v_leading_2602_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_2592_, v_startPos_2590_);
v___x_2603_ = lean_string_utf8_byte_size(v_val_2598_);
v_stopPos_2604_ = lean_nat_add(v_startPos_2590_, v___x_2603_);
lean_inc(v_stopPos_2604_);
v_s_2605_ = l_Lean_Parser_ParserState_setPos(v_s_2593_, v_stopPos_2604_);
v_s_2606_ = l_Lean_Parser_whitespace(v_c_2592_, v_s_2605_);
v_pos_2607_ = lean_ctor_get(v_s_2606_, 2);
v_inputString_2608_ = lean_ctor_get(v_toInputContext_2599_, 0);
v_endPos_2609_ = lean_ctor_get(v_toInputContext_2599_, 3);
v_isSharedCheck_2623_ = !lean_is_exclusive(v_toInputContext_2599_);
if (v_isSharedCheck_2623_ == 0)
{
lean_object* v_unused_2624_; lean_object* v_unused_2625_; 
v_unused_2624_ = lean_ctor_get(v_toInputContext_2599_, 2);
lean_dec(v_unused_2624_);
v_unused_2625_ = lean_ctor_get(v_toInputContext_2599_, 1);
lean_dec(v_unused_2625_);
v___x_2611_ = v_toInputContext_2599_;
v_isShared_2612_ = v_isSharedCheck_2623_;
goto v_resetjp_2610_;
}
else
{
lean_inc(v_endPos_2609_);
lean_inc(v_inputString_2608_);
lean_dec(v_toInputContext_2599_);
v___x_2611_ = lean_box(0);
v_isShared_2612_ = v_isSharedCheck_2623_;
goto v_resetjp_2610_;
}
v_resetjp_2610_:
{
lean_object* v___y_2614_; uint8_t v___x_2620_; 
v___x_2620_ = lean_nat_dec_le(v_pos_2607_, v_endPos_2609_);
if (v___x_2620_ == 0)
{
lean_object* v___x_2621_; 
lean_inc(v_stopPos_2604_);
v___x_2621_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2621_, 0, v_inputString_2608_);
lean_ctor_set(v___x_2621_, 1, v_stopPos_2604_);
lean_ctor_set(v___x_2621_, 2, v_endPos_2609_);
v___y_2614_ = v___x_2621_;
goto v___jp_2613_;
}
else
{
lean_object* v___x_2622_; 
lean_dec(v_endPos_2609_);
lean_inc(v_pos_2607_);
lean_inc(v_stopPos_2604_);
v___x_2622_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2622_, 0, v_inputString_2608_);
lean_ctor_set(v___x_2622_, 1, v_stopPos_2604_);
lean_ctor_set(v___x_2622_, 2, v_pos_2607_);
v___y_2614_ = v___x_2622_;
goto v___jp_2613_;
}
v___jp_2613_:
{
lean_object* v___x_2616_; 
if (v_isShared_2612_ == 0)
{
lean_ctor_set(v___x_2611_, 3, v_stopPos_2604_);
lean_ctor_set(v___x_2611_, 2, v___y_2614_);
lean_ctor_set(v___x_2611_, 1, v_startPos_2590_);
lean_ctor_set(v___x_2611_, 0, v_leading_2602_);
v___x_2616_ = v___x_2611_;
goto v_reusejp_2615_;
}
else
{
lean_object* v_reuseFailAlloc_2619_; 
v_reuseFailAlloc_2619_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2619_, 0, v_leading_2602_);
lean_ctor_set(v_reuseFailAlloc_2619_, 1, v_startPos_2590_);
lean_ctor_set(v_reuseFailAlloc_2619_, 2, v___y_2614_);
lean_ctor_set(v_reuseFailAlloc_2619_, 3, v_stopPos_2604_);
v___x_2616_ = v_reuseFailAlloc_2619_;
goto v_reusejp_2615_;
}
v_reusejp_2615_:
{
lean_object* v_atom_2617_; lean_object* v___x_2618_; 
lean_inc(v_val_2598_);
v_atom_2617_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_2617_, 0, v___x_2616_);
lean_ctor_set(v_atom_2617_, 1, v_val_2598_);
v___x_2618_ = l_Lean_Parser_ParserState_pushSyntax(v_s_2606_, v_atom_2617_);
return v___x_2618_;
}
}
}
}
else
{
lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2628_; 
lean_dec_ref(v_toInputContext_2599_);
lean_dec_ref(v_c_2592_);
v___x_2626_ = ((lean_object*)(l_Lean_Parser_mkTokenAndFixPos___closed__1));
v___x_2627_ = lean_box(0);
v___x_2628_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_2593_, v___x_2626_, v_startPos_2590_, v___x_2627_);
return v___x_2628_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkTokenAndFixPos___boxed(lean_object* v_startPos_2629_, lean_object* v_tk_2630_, lean_object* v_c_2631_, lean_object* v_s_2632_){
_start:
{
lean_object* v_res_2633_; 
v_res_2633_ = l_Lean_Parser_mkTokenAndFixPos(v_startPos_2629_, v_tk_2630_, v_c_2631_, v_s_2632_);
lean_dec(v_tk_2630_);
return v_res_2633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdResult(lean_object* v_startPos_2634_, lean_object* v_tk_2635_, lean_object* v_val_2636_, uint8_t v_includeWhitespace_2637_, lean_object* v_c_2638_, lean_object* v_s_2639_){
_start:
{
lean_object* v_pos_2640_; uint8_t v___x_2641_; 
v_pos_2640_ = lean_ctor_get(v_s_2639_, 2);
v___x_2641_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isToken(v_startPos_2634_, v_pos_2640_, v_tk_2635_);
if (v___x_2641_ == 0)
{
lean_object* v_toInputContext_2642_; lean_object* v_inputString_2643_; lean_object* v_endPos_2644_; lean_object* v___x_2646_; uint8_t v_isShared_2647_; uint8_t v_isSharedCheck_2674_; 
lean_inc(v_pos_2640_);
v_toInputContext_2642_ = lean_ctor_get(v_c_2638_, 0);
lean_inc_ref(v_toInputContext_2642_);
v_inputString_2643_ = lean_ctor_get(v_toInputContext_2642_, 0);
v_endPos_2644_ = lean_ctor_get(v_toInputContext_2642_, 3);
v_isSharedCheck_2674_ = !lean_is_exclusive(v_toInputContext_2642_);
if (v_isSharedCheck_2674_ == 0)
{
lean_object* v_unused_2675_; lean_object* v_unused_2676_; 
v_unused_2675_ = lean_ctor_get(v_toInputContext_2642_, 2);
lean_dec(v_unused_2675_);
v_unused_2676_ = lean_ctor_get(v_toInputContext_2642_, 1);
lean_dec(v_unused_2676_);
v___x_2646_ = v_toInputContext_2642_;
v_isShared_2647_ = v_isSharedCheck_2674_;
goto v_resetjp_2645_;
}
else
{
lean_inc(v_endPos_2644_);
lean_inc(v_inputString_2643_);
lean_dec(v_toInputContext_2642_);
v___x_2646_ = lean_box(0);
v_isShared_2647_ = v_isSharedCheck_2674_;
goto v_resetjp_2645_;
}
v_resetjp_2645_:
{
lean_object* v___y_2649_; lean_object* v___y_2650_; lean_object* v___y_2651_; lean_object* v___y_2652_; lean_object* v___y_2660_; lean_object* v___y_2661_; lean_object* v_pos_2662_; lean_object* v___y_2668_; uint8_t v___x_2671_; 
v___x_2671_ = lean_nat_dec_le(v_pos_2640_, v_endPos_2644_);
if (v___x_2671_ == 0)
{
lean_object* v___x_2672_; 
lean_inc(v_endPos_2644_);
lean_inc(v_startPos_2634_);
lean_inc_ref(v_inputString_2643_);
v___x_2672_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2672_, 0, v_inputString_2643_);
lean_ctor_set(v___x_2672_, 1, v_startPos_2634_);
lean_ctor_set(v___x_2672_, 2, v_endPos_2644_);
v___y_2668_ = v___x_2672_;
goto v___jp_2667_;
}
else
{
lean_object* v___x_2673_; 
lean_inc(v_pos_2640_);
lean_inc(v_startPos_2634_);
lean_inc_ref(v_inputString_2643_);
v___x_2673_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2673_, 0, v_inputString_2643_);
lean_ctor_set(v___x_2673_, 1, v_startPos_2634_);
lean_ctor_set(v___x_2673_, 2, v_pos_2640_);
v___y_2668_ = v___x_2673_;
goto v___jp_2667_;
}
v___jp_2648_:
{
lean_object* v_info_2654_; 
if (v_isShared_2647_ == 0)
{
lean_ctor_set(v___x_2646_, 3, v_pos_2640_);
lean_ctor_set(v___x_2646_, 2, v___y_2652_);
lean_ctor_set(v___x_2646_, 1, v_startPos_2634_);
lean_ctor_set(v___x_2646_, 0, v___y_2649_);
v_info_2654_ = v___x_2646_;
goto v_reusejp_2653_;
}
else
{
lean_object* v_reuseFailAlloc_2658_; 
v_reuseFailAlloc_2658_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2658_, 0, v___y_2649_);
lean_ctor_set(v_reuseFailAlloc_2658_, 1, v_startPos_2634_);
lean_ctor_set(v_reuseFailAlloc_2658_, 2, v___y_2652_);
lean_ctor_set(v_reuseFailAlloc_2658_, 3, v_pos_2640_);
v_info_2654_ = v_reuseFailAlloc_2658_;
goto v_reusejp_2653_;
}
v_reusejp_2653_:
{
lean_object* v___x_2655_; lean_object* v_atom_2656_; lean_object* v___x_2657_; 
v___x_2655_ = lean_box(0);
v_atom_2656_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_atom_2656_, 0, v_info_2654_);
lean_ctor_set(v_atom_2656_, 1, v___y_2650_);
lean_ctor_set(v_atom_2656_, 2, v_val_2636_);
lean_ctor_set(v_atom_2656_, 3, v___x_2655_);
v___x_2657_ = l_Lean_Parser_ParserState_pushSyntax(v___y_2651_, v_atom_2656_);
return v___x_2657_;
}
}
v___jp_2659_:
{
lean_object* v_leading_2663_; uint8_t v___x_2664_; 
lean_inc(v_startPos_2634_);
v_leading_2663_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_2638_, v_startPos_2634_);
lean_dec_ref(v_c_2638_);
v___x_2664_ = lean_nat_dec_le(v_pos_2662_, v_endPos_2644_);
if (v___x_2664_ == 0)
{
lean_object* v___x_2665_; 
lean_dec(v_pos_2662_);
lean_inc(v_pos_2640_);
v___x_2665_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2665_, 0, v_inputString_2643_);
lean_ctor_set(v___x_2665_, 1, v_pos_2640_);
lean_ctor_set(v___x_2665_, 2, v_endPos_2644_);
v___y_2649_ = v_leading_2663_;
v___y_2650_ = v___y_2660_;
v___y_2651_ = v___y_2661_;
v___y_2652_ = v___x_2665_;
goto v___jp_2648_;
}
else
{
lean_object* v___x_2666_; 
lean_dec(v_endPos_2644_);
lean_inc(v_pos_2640_);
v___x_2666_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2666_, 0, v_inputString_2643_);
lean_ctor_set(v___x_2666_, 1, v_pos_2640_);
lean_ctor_set(v___x_2666_, 2, v_pos_2662_);
v___y_2649_ = v_leading_2663_;
v___y_2650_ = v___y_2660_;
v___y_2651_ = v___y_2661_;
v___y_2652_ = v___x_2666_;
goto v___jp_2648_;
}
}
v___jp_2667_:
{
if (v_includeWhitespace_2637_ == 0)
{
lean_inc(v_pos_2640_);
v___y_2660_ = v___y_2668_;
v___y_2661_ = v_s_2639_;
v_pos_2662_ = v_pos_2640_;
goto v___jp_2659_;
}
else
{
lean_object* v___x_2669_; lean_object* v_pos_2670_; 
lean_inc_ref(v_c_2638_);
v___x_2669_ = l_Lean_Parser_whitespace(v_c_2638_, v_s_2639_);
v_pos_2670_ = lean_ctor_get(v___x_2669_, 2);
lean_inc(v_pos_2670_);
v___y_2660_ = v___y_2668_;
v___y_2661_ = v___x_2669_;
v_pos_2662_ = v_pos_2670_;
goto v___jp_2659_;
}
}
}
}
else
{
lean_object* v___x_2677_; 
lean_dec(v_val_2636_);
v___x_2677_ = l_Lean_Parser_mkTokenAndFixPos(v_startPos_2634_, v_tk_2635_, v_c_2638_, v_s_2639_);
return v___x_2677_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdResult___boxed(lean_object* v_startPos_2678_, lean_object* v_tk_2679_, lean_object* v_val_2680_, lean_object* v_includeWhitespace_2681_, lean_object* v_c_2682_, lean_object* v_s_2683_){
_start:
{
uint8_t v_includeWhitespace_boxed_2684_; lean_object* v_res_2685_; 
v_includeWhitespace_boxed_2684_ = lean_unbox(v_includeWhitespace_2681_);
v_res_2685_ = l_Lean_Parser_mkIdResult(v_startPos_2678_, v_tk_2679_, v_val_2680_, v_includeWhitespace_boxed_2684_, v_c_2682_, v_s_2683_);
lean_dec(v_tk_2679_);
return v_res_2685_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0(uint32_t v___y_2686_){
_start:
{
uint32_t v___x_2708_; uint8_t v___x_2709_; 
v___x_2708_ = 65;
v___x_2709_ = lean_uint32_dec_le(v___x_2708_, v___y_2686_);
if (v___x_2709_ == 0)
{
goto v___jp_2703_;
}
else
{
uint32_t v___x_2710_; uint8_t v___x_2711_; 
v___x_2710_ = 90;
v___x_2711_ = lean_uint32_dec_le(v___y_2686_, v___x_2710_);
if (v___x_2711_ == 0)
{
goto v___jp_2703_;
}
else
{
return v___x_2711_;
}
}
v___jp_2687_:
{
uint32_t v___x_2688_; uint8_t v___x_2689_; 
v___x_2688_ = 95;
v___x_2689_ = lean_uint32_dec_eq(v___y_2686_, v___x_2688_);
if (v___x_2689_ == 0)
{
uint32_t v___x_2690_; uint8_t v___x_2691_; 
v___x_2690_ = 39;
v___x_2691_ = lean_uint32_dec_eq(v___y_2686_, v___x_2690_);
if (v___x_2691_ == 0)
{
uint32_t v___x_2692_; uint8_t v___x_2693_; 
v___x_2692_ = 33;
v___x_2693_ = lean_uint32_dec_eq(v___y_2686_, v___x_2692_);
if (v___x_2693_ == 0)
{
uint32_t v___x_2694_; uint8_t v___x_2695_; 
v___x_2694_ = 63;
v___x_2695_ = lean_uint32_dec_eq(v___y_2686_, v___x_2694_);
if (v___x_2695_ == 0)
{
uint8_t v___x_2696_; 
v___x_2696_ = l_Lean_isLetterLike(v___y_2686_);
if (v___x_2696_ == 0)
{
uint8_t v___x_2697_; 
v___x_2697_ = l_Lean_isSubScriptAlnum(v___y_2686_);
return v___x_2697_;
}
else
{
return v___x_2696_;
}
}
else
{
return v___x_2695_;
}
}
else
{
return v___x_2693_;
}
}
else
{
return v___x_2691_;
}
}
else
{
return v___x_2689_;
}
}
v___jp_2698_:
{
uint32_t v___x_2699_; uint8_t v___x_2700_; 
v___x_2699_ = 48;
v___x_2700_ = lean_uint32_dec_le(v___x_2699_, v___y_2686_);
if (v___x_2700_ == 0)
{
goto v___jp_2687_;
}
else
{
uint32_t v___x_2701_; uint8_t v___x_2702_; 
v___x_2701_ = 57;
v___x_2702_ = lean_uint32_dec_le(v___y_2686_, v___x_2701_);
if (v___x_2702_ == 0)
{
goto v___jp_2687_;
}
else
{
return v___x_2702_;
}
}
}
v___jp_2703_:
{
uint32_t v___x_2704_; uint8_t v___x_2705_; 
v___x_2704_ = 97;
v___x_2705_ = lean_uint32_dec_le(v___x_2704_, v___y_2686_);
if (v___x_2705_ == 0)
{
goto v___jp_2698_;
}
else
{
uint32_t v___x_2706_; uint8_t v___x_2707_; 
v___x_2706_ = 122;
v___x_2707_ = lean_uint32_dec_le(v___y_2686_, v___x_2706_);
if (v___x_2707_ == 0)
{
goto v___jp_2698_;
}
else
{
return v___x_2707_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0___boxed(lean_object* v___y_2712_){
_start:
{
uint32_t v___y_274__boxed_2713_; uint8_t v_res_2714_; lean_object* v_r_2715_; 
v___y_274__boxed_2713_ = lean_unbox_uint32(v___y_2712_);
lean_dec(v___y_2712_);
v_res_2714_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__0(v___y_274__boxed_2713_);
v_r_2715_ = lean_box(v_res_2714_);
return v_r_2715_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1(uint32_t v___y_2716_){
_start:
{
uint32_t v___x_2717_; uint8_t v___x_2718_; 
v___x_2717_ = l_Lean_idEndEscape;
v___x_2718_ = lean_uint32_dec_eq(v___y_2716_, v___x_2717_);
return v___x_2718_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1___boxed(lean_object* v___y_2719_){
_start:
{
uint32_t v___y_327__boxed_2720_; uint8_t v_res_2721_; lean_object* v_r_2722_; 
v___y_327__boxed_2720_ = lean_unbox_uint32(v___y_2719_);
lean_dec(v___y_2719_);
v_res_2721_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___lam__1(v___y_327__boxed_2720_);
v_r_2722_ = lean_box(v_res_2721_);
return v_r_2722_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(lean_object* v_startPos_2726_, lean_object* v_tk_2727_, uint8_t v_includeWhitespace_2728_, lean_object* v_r_2729_, lean_object* v_c_2730_, lean_object* v_s_2731_){
_start:
{
lean_object* v_pos_2732_; lean_object* v_toInputContext_2733_; uint8_t v___x_2734_; 
v_pos_2732_ = lean_ctor_get(v_s_2731_, 2);
v_toInputContext_2733_ = lean_ctor_get(v_c_2730_, 0);
v___x_2734_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2733_, v_pos_2732_);
if (v___x_2734_ == 0)
{
lean_object* v_inputString_2735_; uint32_t v_curr_2736_; uint32_t v___x_2737_; uint8_t v___x_2738_; 
v_inputString_2735_ = lean_ctor_get(v_toInputContext_2733_, 0);
v_curr_2736_ = lean_string_utf8_get_fast(v_inputString_2735_, v_pos_2732_);
v___x_2737_ = l_Lean_idBeginEscape;
v___x_2738_ = lean_uint32_dec_eq(v_curr_2736_, v___x_2737_);
if (v___x_2738_ == 0)
{
lean_object* v___f_2739_; uint32_t v___x_2760_; uint8_t v___x_2761_; 
v___f_2739_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__0));
v___x_2760_ = 65;
v___x_2761_ = lean_uint32_dec_le(v___x_2760_, v_curr_2736_);
if (v___x_2761_ == 0)
{
goto v___jp_2755_;
}
else
{
uint32_t v___x_2762_; uint8_t v___x_2763_; 
v___x_2762_ = 90;
v___x_2763_ = lean_uint32_dec_le(v_curr_2736_, v___x_2762_);
if (v___x_2763_ == 0)
{
goto v___jp_2755_;
}
else
{
lean_inc(v_pos_2732_);
goto v___jp_2740_;
}
}
v___jp_2740_:
{
lean_object* v___x_2741_; lean_object* v_s_2742_; lean_object* v_pos_2743_; lean_object* v___x_2744_; lean_object* v_r_2745_; uint8_t v___x_2746_; 
v___x_2741_ = l_Lean_Parser_ParserState_next(v_s_2731_, v_c_2730_, v_pos_2732_);
v_s_2742_ = l_Lean_Parser_takeWhileFn(v___f_2739_, v_c_2730_, v___x_2741_);
v_pos_2743_ = lean_ctor_get(v_s_2742_, 2);
v___x_2744_ = lean_string_utf8_extract(v_inputString_2735_, v_pos_2732_, v_pos_2743_);
lean_dec(v_pos_2732_);
v_r_2745_ = l_Lean_Name_str___override(v_r_2729_, v___x_2744_);
v___x_2746_ = l_Lean_Parser_isIdCont(v_c_2730_, v_s_2742_);
if (v___x_2746_ == 0)
{
lean_object* v___x_2747_; 
v___x_2747_ = l_Lean_Parser_mkIdResult(v_startPos_2726_, v_tk_2727_, v_r_2745_, v_includeWhitespace_2728_, v_c_2730_, v_s_2742_);
return v___x_2747_;
}
else
{
lean_object* v_s_2748_; 
lean_inc(v_pos_2743_);
v_s_2748_ = l_Lean_Parser_ParserState_next(v_s_2742_, v_c_2730_, v_pos_2743_);
lean_dec(v_pos_2743_);
v_r_2729_ = v_r_2745_;
v_s_2731_ = v_s_2748_;
goto _start;
}
}
v___jp_2750_:
{
uint32_t v___x_2751_; uint8_t v___x_2752_; 
v___x_2751_ = 95;
v___x_2752_ = lean_uint32_dec_eq(v_curr_2736_, v___x_2751_);
if (v___x_2752_ == 0)
{
uint8_t v___x_2753_; 
v___x_2753_ = l_Lean_isLetterLike(v_curr_2736_);
if (v___x_2753_ == 0)
{
lean_object* v___x_2754_; 
lean_dec(v_r_2729_);
v___x_2754_ = l_Lean_Parser_mkTokenAndFixPos(v_startPos_2726_, v_tk_2727_, v_c_2730_, v_s_2731_);
return v___x_2754_;
}
else
{
lean_inc(v_pos_2732_);
goto v___jp_2740_;
}
}
else
{
lean_inc(v_pos_2732_);
goto v___jp_2740_;
}
}
v___jp_2755_:
{
uint32_t v___x_2756_; uint8_t v___x_2757_; 
v___x_2756_ = 97;
v___x_2757_ = lean_uint32_dec_le(v___x_2756_, v_curr_2736_);
if (v___x_2757_ == 0)
{
goto v___jp_2750_;
}
else
{
uint32_t v___x_2758_; uint8_t v___x_2759_; 
v___x_2758_ = 122;
v___x_2759_ = lean_uint32_dec_le(v_curr_2736_, v___x_2758_);
if (v___x_2759_ == 0)
{
goto v___jp_2750_;
}
else
{
lean_inc(v_pos_2732_);
goto v___jp_2740_;
}
}
}
}
else
{
lean_object* v___f_2764_; lean_object* v_startPart_2765_; lean_object* v___x_2766_; lean_object* v_s_2767_; lean_object* v_pos_2768_; uint8_t v___x_2769_; 
v___f_2764_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__1));
v_startPart_2765_ = lean_string_utf8_next_fast(v_inputString_2735_, v_pos_2732_);
v___x_2766_ = l_Lean_Parser_ParserState_setPos(v_s_2731_, v_startPart_2765_);
v_s_2767_ = l_Lean_Parser_takeUntilFn(v___f_2764_, v_c_2730_, v___x_2766_);
v_pos_2768_ = lean_ctor_get(v_s_2767_, 2);
v___x_2769_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2733_, v_pos_2768_);
if (v___x_2769_ == 0)
{
lean_object* v_s_2770_; lean_object* v___x_2771_; lean_object* v_r_2772_; uint8_t v___x_2773_; 
lean_inc(v_pos_2768_);
v_s_2770_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_2767_, v_c_2730_, v_pos_2768_);
v___x_2771_ = lean_string_utf8_extract(v_inputString_2735_, v_startPart_2765_, v_pos_2768_);
lean_dec(v_pos_2768_);
v_r_2772_ = l_Lean_Name_str___override(v_r_2729_, v___x_2771_);
v___x_2773_ = l_Lean_Parser_isIdCont(v_c_2730_, v_s_2770_);
if (v___x_2773_ == 0)
{
lean_object* v___x_2774_; 
v___x_2774_ = l_Lean_Parser_mkIdResult(v_startPos_2726_, v_tk_2727_, v_r_2772_, v_includeWhitespace_2728_, v_c_2730_, v_s_2770_);
return v___x_2774_;
}
else
{
lean_object* v_pos_2775_; lean_object* v_s_2776_; 
v_pos_2775_ = lean_ctor_get(v_s_2770_, 2);
lean_inc(v_pos_2775_);
v_s_2776_ = l_Lean_Parser_ParserState_next(v_s_2770_, v_c_2730_, v_pos_2775_);
lean_dec(v_pos_2775_);
v_r_2729_ = v_r_2772_;
v_s_2731_ = v_s_2776_;
goto _start;
}
}
else
{
lean_object* v___x_2778_; lean_object* v___x_2779_; 
lean_dec_ref(v_c_2730_);
lean_dec(v_r_2729_);
lean_dec(v_startPos_2726_);
v___x_2778_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___closed__2));
v___x_2779_ = l_Lean_Parser_ParserState_mkUnexpectedErrorAt(v_s_2767_, v___x_2778_, v_startPart_2765_);
return v___x_2779_;
}
}
}
else
{
lean_object* v___x_2780_; lean_object* v___x_2781_; 
lean_dec_ref(v_c_2730_);
lean_dec(v_r_2729_);
lean_dec(v_startPos_2726_);
v___x_2780_ = lean_box(0);
v___x_2781_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2731_, v___x_2780_);
return v___x_2781_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse___boxed(lean_object* v_startPos_2782_, lean_object* v_tk_2783_, lean_object* v_includeWhitespace_2784_, lean_object* v_r_2785_, lean_object* v_c_2786_, lean_object* v_s_2787_){
_start:
{
uint8_t v_includeWhitespace_boxed_2788_; lean_object* v_res_2789_; 
v_includeWhitespace_boxed_2788_ = lean_unbox(v_includeWhitespace_2784_);
v_res_2789_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_startPos_2782_, v_tk_2783_, v_includeWhitespace_boxed_2788_, v_r_2785_, v_c_2786_, v_s_2787_);
lean_dec(v_tk_2783_);
return v_res_2789_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identFnAux(lean_object* v_startPos_2790_, lean_object* v_tk_2791_, lean_object* v_r_2792_, uint8_t v_includeWhitespace_2793_, lean_object* v_c_2794_, lean_object* v_s_2795_){
_start:
{
lean_object* v___x_2796_; 
v___x_2796_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_startPos_2790_, v_tk_2791_, v_includeWhitespace_2793_, v_r_2792_, v_c_2794_, v_s_2795_);
return v___x_2796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identFnAux___boxed(lean_object* v_startPos_2797_, lean_object* v_tk_2798_, lean_object* v_r_2799_, lean_object* v_includeWhitespace_2800_, lean_object* v_c_2801_, lean_object* v_s_2802_){
_start:
{
uint8_t v_includeWhitespace_boxed_2803_; lean_object* v_res_2804_; 
v_includeWhitespace_boxed_2803_ = lean_unbox(v_includeWhitespace_2800_);
v_res_2804_ = l_Lean_Parser_identFnAux(v_startPos_2797_, v_tk_2798_, v_r_2799_, v_includeWhitespace_boxed_2803_, v_c_2801_, v_s_2802_);
lean_dec(v_tk_2798_);
return v_res_2804_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape(uint32_t v_c_2805_){
_start:
{
uint32_t v___x_2817_; uint8_t v___x_2818_; 
v___x_2817_ = 65;
v___x_2818_ = lean_uint32_dec_le(v___x_2817_, v_c_2805_);
if (v___x_2818_ == 0)
{
goto v___jp_2812_;
}
else
{
uint32_t v___x_2819_; uint8_t v___x_2820_; 
v___x_2819_ = 90;
v___x_2820_ = lean_uint32_dec_le(v_c_2805_, v___x_2819_);
if (v___x_2820_ == 0)
{
goto v___jp_2812_;
}
else
{
return v___x_2820_;
}
}
v___jp_2806_:
{
uint32_t v___x_2807_; uint8_t v___x_2808_; 
v___x_2807_ = 95;
v___x_2808_ = lean_uint32_dec_eq(v_c_2805_, v___x_2807_);
if (v___x_2808_ == 0)
{
uint8_t v___x_2809_; 
v___x_2809_ = l_Lean_isLetterLike(v_c_2805_);
if (v___x_2809_ == 0)
{
uint32_t v___x_2810_; uint8_t v___x_2811_; 
v___x_2810_ = l_Lean_idBeginEscape;
v___x_2811_ = lean_uint32_dec_eq(v_c_2805_, v___x_2810_);
return v___x_2811_;
}
else
{
return v___x_2809_;
}
}
else
{
return v___x_2808_;
}
}
v___jp_2812_:
{
uint32_t v___x_2813_; uint8_t v___x_2814_; 
v___x_2813_ = 97;
v___x_2814_ = lean_uint32_dec_le(v___x_2813_, v_c_2805_);
if (v___x_2814_ == 0)
{
goto v___jp_2806_;
}
else
{
uint32_t v___x_2815_; uint8_t v___x_2816_; 
v___x_2815_ = 122;
v___x_2816_ = lean_uint32_dec_le(v_c_2805_, v___x_2815_);
if (v___x_2816_ == 0)
{
goto v___jp_2806_;
}
else
{
return v___x_2816_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape___boxed(lean_object* v_c_2821_){
_start:
{
uint32_t v_c_boxed_2822_; uint8_t v_res_2823_; lean_object* v_r_2824_; 
v_c_boxed_2822_ = lean_unbox_uint32(v_c_2821_);
lean_dec(v_c_2821_);
v_res_2823_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape(v_c_boxed_2822_);
v_r_2824_ = lean_box(v_res_2823_);
return v_r_2824_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux(lean_object* v_startPos_2826_, lean_object* v_c_2827_, lean_object* v_s_2828_){
_start:
{
lean_object* v___x_2829_; lean_object* v___x_2830_; uint8_t v___x_2831_; lean_object* v___x_2832_; lean_object* v_s_2833_; lean_object* v_stxStack_2834_; lean_object* v_errorMsg_2835_; uint8_t v___x_2836_; 
v___x_2829_ = lean_box(0);
v___x_2830_ = lean_box(0);
v___x_2831_ = 1;
v___x_2832_ = l_Lean_Parser_ParserState_next(v_s_2828_, v_c_2827_, v_startPos_2826_);
v_s_2833_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_startPos_2826_, v___x_2829_, v___x_2831_, v___x_2830_, v_c_2827_, v___x_2832_);
v_stxStack_2834_ = lean_ctor_get(v_s_2833_, 0);
v_errorMsg_2835_ = lean_ctor_get(v_s_2833_, 4);
v___x_2836_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_2835_, v___x_2829_);
if (v___x_2836_ == 0)
{
return v_s_2833_;
}
else
{
lean_object* v_stx_2837_; 
v_stx_2837_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_2834_);
if (lean_obj_tag(v_stx_2837_) == 3)
{
lean_object* v_rawVal_2838_; lean_object* v_info_2839_; lean_object* v_str_2840_; lean_object* v_startPos_2841_; lean_object* v_stopPos_2842_; lean_object* v_s_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; 
v_rawVal_2838_ = lean_ctor_get(v_stx_2837_, 1);
lean_inc_ref(v_rawVal_2838_);
v_info_2839_ = lean_ctor_get(v_stx_2837_, 0);
lean_inc(v_info_2839_);
lean_dec_ref_known(v_stx_2837_, 4);
v_str_2840_ = lean_ctor_get(v_rawVal_2838_, 0);
lean_inc_ref(v_str_2840_);
v_startPos_2841_ = lean_ctor_get(v_rawVal_2838_, 1);
lean_inc(v_startPos_2841_);
v_stopPos_2842_ = lean_ctor_get(v_rawVal_2838_, 2);
lean_inc(v_stopPos_2842_);
lean_dec_ref(v_rawVal_2838_);
v_s_2843_ = l_Lean_Parser_ParserState_popSyntax(v_s_2833_);
v___x_2844_ = lean_string_utf8_extract(v_str_2840_, v_startPos_2841_, v_stopPos_2842_);
lean_dec(v_stopPos_2842_);
lean_dec(v_startPos_2841_);
lean_dec_ref(v_str_2840_);
v___x_2845_ = l_Lean_Syntax_mkNameLit(v___x_2844_, v_info_2839_);
v___x_2846_ = l_Lean_Parser_ParserState_pushSyntax(v_s_2843_, v___x_2845_);
return v___x_2846_;
}
else
{
lean_object* v___x_2847_; lean_object* v___x_2848_; 
lean_dec(v_stx_2837_);
v___x_2847_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux___closed__0));
v___x_2848_ = l_Lean_Parser_ParserState_mkError(v_s_2833_, v___x_2847_);
return v___x_2848_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_tokenFnAux(lean_object* v_c_2849_, lean_object* v_s_2850_){
_start:
{
lean_object* v_toInputContext_2851_; lean_object* v_pos_2852_; lean_object* v_toParserModuleContext_2853_; lean_object* v_toCacheableParserContext_2854_; lean_object* v_tokens_2855_; lean_object* v_inputString_2856_; lean_object* v_endPos_2857_; uint32_t v_curr_2858_; uint32_t v___x_2859_; uint8_t v___x_2860_; uint8_t v___x_2861_; 
v_toInputContext_2851_ = lean_ctor_get(v_c_2849_, 0);
v_pos_2852_ = lean_ctor_get(v_s_2850_, 2);
v_toParserModuleContext_2853_ = lean_ctor_get(v_c_2849_, 1);
v_toCacheableParserContext_2854_ = lean_ctor_get(v_c_2849_, 2);
v_tokens_2855_ = lean_ctor_get(v_c_2849_, 3);
v_inputString_2856_ = lean_ctor_get(v_toInputContext_2851_, 0);
v_endPos_2857_ = lean_ctor_get(v_toInputContext_2851_, 3);
v_curr_2858_ = lean_string_utf8_get(v_inputString_2856_, v_pos_2852_);
v___x_2859_ = 34;
v___x_2860_ = lean_uint32_dec_eq(v_curr_2858_, v___x_2859_);
v___x_2861_ = 1;
if (v___x_2860_ == 0)
{
uint32_t v___x_2886_; uint8_t v___x_2887_; 
v___x_2886_ = 39;
v___x_2887_ = lean_uint32_dec_eq(v_curr_2858_, v___x_2886_);
if (v___x_2887_ == 0)
{
goto v___jp_2880_;
}
else
{
lean_object* v___x_2888_; uint32_t v___x_2889_; uint8_t v___x_2890_; 
v___x_2888_ = lean_string_utf8_next(v_inputString_2856_, v_pos_2852_);
v___x_2889_ = lean_string_utf8_get(v_inputString_2856_, v___x_2888_);
lean_dec(v___x_2888_);
v___x_2890_ = lean_uint32_dec_eq(v___x_2889_, v___x_2886_);
if (v___x_2890_ == 0)
{
lean_object* v___x_2891_; lean_object* v___x_2892_; 
lean_inc(v_pos_2852_);
v___x_2891_ = l_Lean_Parser_ParserState_next(v_s_2850_, v_c_2849_, v_pos_2852_);
v___x_2892_ = l_Lean_Parser_charLitFnAux(v_pos_2852_, v_c_2849_, v___x_2891_);
return v___x_2892_;
}
else
{
goto v___jp_2880_;
}
}
v___jp_2862_:
{
lean_object* v_tk_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; 
lean_inc(v_pos_2852_);
v_tk_2863_ = l_Lean_Data_Trie_matchPrefix___redArg(v_inputString_2856_, v_tokens_2855_, v_pos_2852_, v_endPos_2857_);
v___x_2864_ = lean_box(0);
v___x_2865_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_pos_2852_, v_tk_2863_, v___x_2861_, v___x_2864_, v_c_2849_, v_s_2850_);
lean_dec(v_tk_2863_);
return v___x_2865_;
}
v___jp_2866_:
{
uint32_t v___x_2867_; uint8_t v___x_2868_; 
v___x_2867_ = 114;
v___x_2868_ = lean_uint32_dec_eq(v_curr_2858_, v___x_2867_);
if (v___x_2868_ == 0)
{
goto v___jp_2862_;
}
else
{
lean_object* v___x_2869_; uint8_t v___x_2870_; 
v___x_2869_ = lean_string_utf8_next(v_inputString_2856_, v_pos_2852_);
v___x_2870_ = l_Lean_Parser_isRawStrLitStart___flat(v_toInputContext_2851_, v_toParserModuleContext_2853_, v_toCacheableParserContext_2854_, v_tokens_2855_, v___x_2869_);
if (v___x_2870_ == 0)
{
goto v___jp_2862_;
}
else
{
lean_object* v___x_2871_; lean_object* v___x_2872_; 
v___x_2871_ = l_Lean_Parser_ParserState_next(v_s_2850_, v_c_2849_, v_pos_2852_);
v___x_2872_ = l_Lean_Parser_rawStrLitFnAux(v_pos_2852_, v_c_2849_, v___x_2871_);
return v___x_2872_;
}
}
}
v___jp_2873_:
{
uint32_t v___x_2874_; uint8_t v___x_2875_; 
v___x_2874_ = 96;
v___x_2875_ = lean_uint32_dec_eq(v_curr_2858_, v___x_2874_);
if (v___x_2875_ == 0)
{
goto v___jp_2866_;
}
else
{
lean_object* v___x_2876_; uint32_t v___x_2877_; uint8_t v___x_2878_; 
v___x_2876_ = lean_string_utf8_next(v_inputString_2856_, v_pos_2852_);
v___x_2877_ = lean_string_utf8_get(v_inputString_2856_, v___x_2876_);
lean_dec(v___x_2876_);
v___x_2878_ = l___private_Lean_Parser_Basic_0__Lean_Parser_isIdFirstOrBeginEscape(v___x_2877_);
if (v___x_2878_ == 0)
{
goto v___jp_2866_;
}
else
{
lean_object* v___x_2879_; 
v___x_2879_ = l___private_Lean_Parser_Basic_0__Lean_Parser_nameLitAux(v_pos_2852_, v_c_2849_, v_s_2850_);
return v___x_2879_;
}
}
}
v___jp_2880_:
{
uint32_t v___x_2881_; uint8_t v___x_2882_; 
v___x_2881_ = 48;
v___x_2882_ = lean_uint32_dec_le(v___x_2881_, v_curr_2858_);
if (v___x_2882_ == 0)
{
lean_inc(v_pos_2852_);
goto v___jp_2873_;
}
else
{
uint32_t v___x_2883_; uint8_t v___x_2884_; 
v___x_2883_ = 57;
v___x_2884_ = lean_uint32_dec_le(v_curr_2858_, v___x_2883_);
if (v___x_2884_ == 0)
{
lean_inc(v_pos_2852_);
goto v___jp_2873_;
}
else
{
lean_object* v___x_2885_; 
v___x_2885_ = l_Lean_Parser_numberFnAux(v___x_2861_, v_c_2849_, v_s_2850_);
return v___x_2885_;
}
}
}
}
else
{
lean_object* v___x_2893_; lean_object* v___x_2894_; 
lean_inc(v_pos_2852_);
v___x_2893_ = l_Lean_Parser_ParserState_next(v_s_2850_, v_c_2849_, v_pos_2852_);
v___x_2894_ = l_Lean_Parser_strLitFnAux(v_pos_2852_, v___x_2861_, v_c_2849_, v___x_2893_);
return v___x_2894_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_updateTokenCache(lean_object* v_startPos_2895_, lean_object* v_s_2896_){
_start:
{
lean_object* v_cache_2897_; lean_object* v_errorMsg_2898_; 
v_cache_2897_ = lean_ctor_get(v_s_2896_, 3);
lean_inc_ref(v_cache_2897_);
v_errorMsg_2898_ = lean_ctor_get(v_s_2896_, 4);
if (lean_obj_tag(v_errorMsg_2898_) == 0)
{
lean_object* v_stxStack_2899_; lean_object* v_lhsPrec_2900_; lean_object* v_pos_2901_; lean_object* v_recoveredErrors_2902_; lean_object* v_parserCache_2903_; lean_object* v___x_2905_; uint8_t v_isShared_2906_; uint8_t v_isSharedCheck_2928_; 
v_stxStack_2899_ = lean_ctor_get(v_s_2896_, 0);
v_lhsPrec_2900_ = lean_ctor_get(v_s_2896_, 1);
v_pos_2901_ = lean_ctor_get(v_s_2896_, 2);
v_recoveredErrors_2902_ = lean_ctor_get(v_s_2896_, 5);
v_parserCache_2903_ = lean_ctor_get(v_cache_2897_, 1);
v_isSharedCheck_2928_ = !lean_is_exclusive(v_cache_2897_);
if (v_isSharedCheck_2928_ == 0)
{
lean_object* v_unused_2929_; 
v_unused_2929_ = lean_ctor_get(v_cache_2897_, 0);
lean_dec(v_unused_2929_);
v___x_2905_ = v_cache_2897_;
v_isShared_2906_ = v_isSharedCheck_2928_;
goto v_resetjp_2904_;
}
else
{
lean_inc(v_parserCache_2903_);
lean_dec(v_cache_2897_);
v___x_2905_ = lean_box(0);
v_isShared_2906_ = v_isSharedCheck_2928_;
goto v_resetjp_2904_;
}
v_resetjp_2904_:
{
lean_object* v___x_2907_; lean_object* v___x_2908_; uint8_t v___x_2909_; 
v___x_2907_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_2899_);
v___x_2908_ = lean_unsigned_to_nat(0u);
v___x_2909_ = lean_nat_dec_eq(v___x_2907_, v___x_2908_);
lean_dec(v___x_2907_);
if (v___x_2909_ == 0)
{
lean_object* v___x_2911_; uint8_t v_isShared_2912_; uint8_t v_isSharedCheck_2921_; 
lean_inc_ref(v_recoveredErrors_2902_);
lean_inc(v_pos_2901_);
lean_inc(v_lhsPrec_2900_);
lean_inc(v_errorMsg_2898_);
lean_inc_ref(v_stxStack_2899_);
v_isSharedCheck_2921_ = !lean_is_exclusive(v_s_2896_);
if (v_isSharedCheck_2921_ == 0)
{
lean_object* v_unused_2922_; lean_object* v_unused_2923_; lean_object* v_unused_2924_; lean_object* v_unused_2925_; lean_object* v_unused_2926_; lean_object* v_unused_2927_; 
v_unused_2922_ = lean_ctor_get(v_s_2896_, 5);
lean_dec(v_unused_2922_);
v_unused_2923_ = lean_ctor_get(v_s_2896_, 4);
lean_dec(v_unused_2923_);
v_unused_2924_ = lean_ctor_get(v_s_2896_, 3);
lean_dec(v_unused_2924_);
v_unused_2925_ = lean_ctor_get(v_s_2896_, 2);
lean_dec(v_unused_2925_);
v_unused_2926_ = lean_ctor_get(v_s_2896_, 1);
lean_dec(v_unused_2926_);
v_unused_2927_ = lean_ctor_get(v_s_2896_, 0);
lean_dec(v_unused_2927_);
v___x_2911_ = v_s_2896_;
v_isShared_2912_ = v_isSharedCheck_2921_;
goto v_resetjp_2910_;
}
else
{
lean_dec(v_s_2896_);
v___x_2911_ = lean_box(0);
v_isShared_2912_ = v_isSharedCheck_2921_;
goto v_resetjp_2910_;
}
v_resetjp_2910_:
{
lean_object* v_tk_2913_; lean_object* v___x_2914_; lean_object* v___x_2916_; 
v_tk_2913_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_2899_);
lean_inc(v_pos_2901_);
v___x_2914_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2914_, 0, v_startPos_2895_);
lean_ctor_set(v___x_2914_, 1, v_pos_2901_);
lean_ctor_set(v___x_2914_, 2, v_tk_2913_);
if (v_isShared_2906_ == 0)
{
lean_ctor_set(v___x_2905_, 0, v___x_2914_);
v___x_2916_ = v___x_2905_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2920_; 
v_reuseFailAlloc_2920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2920_, 0, v___x_2914_);
lean_ctor_set(v_reuseFailAlloc_2920_, 1, v_parserCache_2903_);
v___x_2916_ = v_reuseFailAlloc_2920_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
lean_object* v___x_2918_; 
if (v_isShared_2912_ == 0)
{
lean_ctor_set(v___x_2911_, 3, v___x_2916_);
v___x_2918_ = v___x_2911_;
goto v_reusejp_2917_;
}
else
{
lean_object* v_reuseFailAlloc_2919_; 
v_reuseFailAlloc_2919_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2919_, 0, v_stxStack_2899_);
lean_ctor_set(v_reuseFailAlloc_2919_, 1, v_lhsPrec_2900_);
lean_ctor_set(v_reuseFailAlloc_2919_, 2, v_pos_2901_);
lean_ctor_set(v_reuseFailAlloc_2919_, 3, v___x_2916_);
lean_ctor_set(v_reuseFailAlloc_2919_, 4, v_errorMsg_2898_);
lean_ctor_set(v_reuseFailAlloc_2919_, 5, v_recoveredErrors_2902_);
v___x_2918_ = v_reuseFailAlloc_2919_;
goto v_reusejp_2917_;
}
v_reusejp_2917_:
{
return v___x_2918_;
}
}
}
}
else
{
lean_del_object(v___x_2905_);
lean_dec_ref(v_parserCache_2903_);
lean_dec(v_startPos_2895_);
return v_s_2896_;
}
}
}
else
{
lean_dec_ref(v_cache_2897_);
lean_dec(v_startPos_2895_);
return v_s_2896_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_tokenFn(lean_object* v_expected_2930_, lean_object* v_c_2931_, lean_object* v_s_2932_){
_start:
{
lean_object* v_pos_2933_; lean_object* v_cache_2934_; lean_object* v_toInputContext_2935_; uint8_t v___x_2936_; 
v_pos_2933_ = lean_ctor_get(v_s_2932_, 2);
v_cache_2934_ = lean_ctor_get(v_s_2932_, 3);
v_toInputContext_2935_ = lean_ctor_get(v_c_2931_, 0);
v___x_2936_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2935_, v_pos_2933_);
if (v___x_2936_ == 0)
{
lean_object* v_tokenCache_2937_; lean_object* v_startPos_2938_; lean_object* v_stopPos_2939_; lean_object* v_token_2940_; uint8_t v_decide_2941_; 
lean_dec(v_expected_2930_);
v_tokenCache_2937_ = lean_ctor_get(v_cache_2934_, 0);
v_startPos_2938_ = lean_ctor_get(v_tokenCache_2937_, 0);
v_stopPos_2939_ = lean_ctor_get(v_tokenCache_2937_, 1);
v_token_2940_ = lean_ctor_get(v_tokenCache_2937_, 2);
v_decide_2941_ = lean_nat_dec_eq(v_startPos_2938_, v_pos_2933_);
if (v_decide_2941_ == 0)
{
lean_object* v_s_2942_; lean_object* v___x_2943_; 
lean_inc(v_pos_2933_);
v_s_2942_ = l___private_Lean_Parser_Basic_0__Lean_Parser_tokenFnAux(v_c_2931_, v_s_2932_);
v___x_2943_ = l___private_Lean_Parser_Basic_0__Lean_Parser_updateTokenCache(v_pos_2933_, v_s_2942_);
return v___x_2943_;
}
else
{
lean_object* v_s_2944_; lean_object* v___x_2945_; 
lean_inc(v_token_2940_);
lean_inc(v_stopPos_2939_);
lean_dec_ref(v_c_2931_);
v_s_2944_ = l_Lean_Parser_ParserState_pushSyntax(v_s_2932_, v_token_2940_);
v___x_2945_ = l_Lean_Parser_ParserState_setPos(v_s_2944_, v_stopPos_2939_);
return v___x_2945_;
}
}
else
{
lean_object* v___x_2946_; 
lean_dec_ref(v_c_2931_);
v___x_2946_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2932_, v_expected_2930_);
return v___x_2946_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_peekTokenAux(lean_object* v_c_2947_, lean_object* v_s_2948_){
_start:
{
lean_object* v_pos_2949_; lean_object* v_iniSz_2950_; lean_object* v___x_2951_; lean_object* v_s_2952_; lean_object* v_errorMsg_2953_; 
v_pos_2949_ = lean_ctor_get(v_s_2948_, 2);
lean_inc(v_pos_2949_);
v_iniSz_2950_ = l_Lean_Parser_ParserState_stackSize(v_s_2948_);
v___x_2951_ = lean_box(0);
v_s_2952_ = l_Lean_Parser_tokenFn(v___x_2951_, v_c_2947_, v_s_2948_);
v_errorMsg_2953_ = lean_ctor_get(v_s_2952_, 4);
lean_inc(v_errorMsg_2953_);
if (lean_obj_tag(v_errorMsg_2953_) == 1)
{
lean_object* v___x_2955_; uint8_t v_isShared_2956_; uint8_t v_isSharedCheck_2962_; 
v_isSharedCheck_2962_ = !lean_is_exclusive(v_errorMsg_2953_);
if (v_isSharedCheck_2962_ == 0)
{
lean_object* v_unused_2963_; 
v_unused_2963_ = lean_ctor_get(v_errorMsg_2953_, 0);
lean_dec(v_unused_2963_);
v___x_2955_ = v_errorMsg_2953_;
v_isShared_2956_ = v_isSharedCheck_2962_;
goto v_resetjp_2954_;
}
else
{
lean_dec(v_errorMsg_2953_);
v___x_2955_ = lean_box(0);
v_isShared_2956_ = v_isSharedCheck_2962_;
goto v_resetjp_2954_;
}
v_resetjp_2954_:
{
lean_object* v___x_2957_; lean_object* v___x_2959_; 
lean_inc_ref(v_s_2952_);
v___x_2957_ = l_Lean_Parser_ParserState_restore(v_s_2952_, v_iniSz_2950_, v_pos_2949_);
lean_dec(v_iniSz_2950_);
if (v_isShared_2956_ == 0)
{
lean_ctor_set_tag(v___x_2955_, 0);
lean_ctor_set(v___x_2955_, 0, v_s_2952_);
v___x_2959_ = v___x_2955_;
goto v_reusejp_2958_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v_s_2952_);
v___x_2959_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2958_;
}
v_reusejp_2958_:
{
lean_object* v___x_2960_; 
v___x_2960_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2960_, 0, v___x_2957_);
lean_ctor_set(v___x_2960_, 1, v___x_2959_);
return v___x_2960_;
}
}
}
else
{
lean_object* v_stxStack_2964_; lean_object* v_stx_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; 
lean_dec(v_errorMsg_2953_);
v_stxStack_2964_ = lean_ctor_get(v_s_2952_, 0);
v_stx_2965_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_2964_);
v___x_2966_ = l_Lean_Parser_ParserState_restore(v_s_2952_, v_iniSz_2950_, v_pos_2949_);
lean_dec(v_iniSz_2950_);
v___x_2967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2967_, 0, v_stx_2965_);
v___x_2968_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2968_, 0, v___x_2966_);
lean_ctor_set(v___x_2968_, 1, v___x_2967_);
return v___x_2968_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_peekToken(lean_object* v_c_2969_, lean_object* v_s_2970_){
_start:
{
lean_object* v_cache_2971_; lean_object* v_tokenCache_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_2985_; 
v_cache_2971_ = lean_ctor_get(v_s_2970_, 3);
lean_inc_ref(v_cache_2971_);
v_tokenCache_2972_ = lean_ctor_get(v_cache_2971_, 0);
v_isSharedCheck_2985_ = !lean_is_exclusive(v_cache_2971_);
if (v_isSharedCheck_2985_ == 0)
{
lean_object* v_unused_2986_; 
v_unused_2986_ = lean_ctor_get(v_cache_2971_, 1);
lean_dec(v_unused_2986_);
v___x_2974_ = v_cache_2971_;
v_isShared_2975_ = v_isSharedCheck_2985_;
goto v_resetjp_2973_;
}
else
{
lean_inc(v_tokenCache_2972_);
lean_dec(v_cache_2971_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_2985_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v_pos_2976_; lean_object* v_startPos_2977_; lean_object* v_token_2978_; uint8_t v_decide_2979_; 
v_pos_2976_ = lean_ctor_get(v_s_2970_, 2);
v_startPos_2977_ = lean_ctor_get(v_tokenCache_2972_, 0);
lean_inc(v_startPos_2977_);
v_token_2978_ = lean_ctor_get(v_tokenCache_2972_, 2);
lean_inc(v_token_2978_);
lean_dec_ref(v_tokenCache_2972_);
v_decide_2979_ = lean_nat_dec_eq(v_startPos_2977_, v_pos_2976_);
lean_dec(v_startPos_2977_);
if (v_decide_2979_ == 0)
{
lean_object* v___x_2980_; 
lean_dec(v_token_2978_);
lean_del_object(v___x_2974_);
v___x_2980_ = l_Lean_Parser_peekTokenAux(v_c_2969_, v_s_2970_);
return v___x_2980_;
}
else
{
lean_object* v___x_2981_; lean_object* v___x_2983_; 
lean_dec_ref(v_c_2969_);
v___x_2981_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2981_, 0, v_token_2978_);
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 1, v___x_2981_);
lean_ctor_set(v___x_2974_, 0, v_s_2970_);
v___x_2983_ = v___x_2974_;
goto v_reusejp_2982_;
}
else
{
lean_object* v_reuseFailAlloc_2984_; 
v_reuseFailAlloc_2984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2984_, 0, v_s_2970_);
lean_ctor_set(v_reuseFailAlloc_2984_, 1, v___x_2981_);
v___x_2983_ = v_reuseFailAlloc_2984_;
goto v_reusejp_2982_;
}
v_reusejp_2982_:
{
return v___x_2983_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawIdentFn(uint8_t v_includeWhitespace_2987_, lean_object* v_c_2988_, lean_object* v_s_2989_){
_start:
{
lean_object* v_pos_2990_; lean_object* v_toInputContext_2991_; uint8_t v___x_2992_; 
v_pos_2990_ = lean_ctor_get(v_s_2989_, 2);
v_toInputContext_2991_ = lean_ctor_get(v_c_2988_, 0);
v___x_2992_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_2991_, v_pos_2990_);
if (v___x_2992_ == 0)
{
lean_object* v___x_2993_; lean_object* v___x_2994_; lean_object* v___x_2995_; 
lean_inc(v_pos_2990_);
v___x_2993_ = lean_box(0);
v___x_2994_ = lean_box(0);
v___x_2995_ = l___private_Lean_Parser_Basic_0__Lean_Parser_identFnAux_parse(v_pos_2990_, v___x_2993_, v_includeWhitespace_2987_, v___x_2994_, v_c_2988_, v_s_2989_);
return v___x_2995_;
}
else
{
lean_object* v___x_2996_; lean_object* v___x_2997_; 
lean_dec_ref(v_c_2988_);
v___x_2996_ = lean_box(0);
v___x_2997_ = l_Lean_Parser_ParserState_mkEOIError(v_s_2989_, v___x_2996_);
return v___x_2997_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_rawIdentFn___boxed(lean_object* v_includeWhitespace_2998_, lean_object* v_c_2999_, lean_object* v_s_3000_){
_start:
{
uint8_t v_includeWhitespace_boxed_3001_; lean_object* v_res_3002_; 
v_includeWhitespace_boxed_3001_ = lean_unbox(v_includeWhitespace_2998_);
v_res_3002_ = l_Lean_Parser_rawIdentFn(v_includeWhitespace_boxed_3001_, v_c_2999_, v_s_3000_);
return v_res_3002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_satisfySymbolFn(lean_object* v_p_3003_, lean_object* v_expected_3004_, lean_object* v_c_3005_, lean_object* v_s_3006_){
_start:
{
lean_object* v_pos_3007_; lean_object* v_s_3008_; lean_object* v_stxStack_3009_; lean_object* v_errorMsg_3010_; lean_object* v___x_3011_; uint8_t v___x_3012_; 
v_pos_3007_ = lean_ctor_get(v_s_3006_, 2);
lean_inc(v_pos_3007_);
lean_inc(v_expected_3004_);
v_s_3008_ = l_Lean_Parser_tokenFn(v_expected_3004_, v_c_3005_, v_s_3006_);
v_stxStack_3009_ = lean_ctor_get(v_s_3008_, 0);
v_errorMsg_3010_ = lean_ctor_get(v_s_3008_, 4);
v___x_3011_ = lean_box(0);
v___x_3012_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3010_, v___x_3011_);
if (v___x_3012_ == 0)
{
lean_dec(v_pos_3007_);
lean_dec(v_expected_3004_);
lean_dec_ref(v_p_3003_);
return v_s_3008_;
}
else
{
lean_object* v___x_3013_; 
v___x_3013_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3009_);
if (lean_obj_tag(v___x_3013_) == 2)
{
lean_object* v_val_3014_; lean_object* v___x_3015_; uint8_t v___x_3016_; 
v_val_3014_ = lean_ctor_get(v___x_3013_, 1);
lean_inc_ref(v_val_3014_);
lean_dec_ref_known(v___x_3013_, 2);
v___x_3015_ = lean_apply_1(v_p_3003_, v_val_3014_);
v___x_3016_ = lean_unbox(v___x_3015_);
if (v___x_3016_ == 0)
{
lean_object* v___x_3017_; 
v___x_3017_ = l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(v_s_3008_, v_expected_3004_, v_pos_3007_);
return v___x_3017_;
}
else
{
lean_dec(v_pos_3007_);
lean_dec(v_expected_3004_);
return v_s_3008_;
}
}
else
{
lean_object* v___x_3018_; 
lean_dec(v___x_3013_);
lean_dec_ref(v_p_3003_);
v___x_3018_ = l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(v_s_3008_, v_expected_3004_, v_pos_3007_);
return v___x_3018_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_symbolFnAux___lam__0(lean_object* v_sym_3019_, lean_object* v_s_3020_){
_start:
{
uint8_t v___x_3021_; 
v___x_3021_ = lean_string_dec_eq(v_s_3020_, v_sym_3019_);
return v___x_3021_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFnAux___lam__0___boxed(lean_object* v_sym_3022_, lean_object* v_s_3023_){
_start:
{
uint8_t v_res_3024_; lean_object* v_r_3025_; 
v_res_3024_ = l_Lean_Parser_symbolFnAux___lam__0(v_sym_3022_, v_s_3023_);
lean_dec_ref(v_s_3023_);
lean_dec_ref(v_sym_3022_);
v_r_3025_ = lean_box(v_res_3024_);
return v_r_3025_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFnAux(lean_object* v_sym_3026_, lean_object* v_errorMsg_3027_, lean_object* v_a_3028_, lean_object* v_a_3029_){
_start:
{
lean_object* v___f_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; 
v___f_3030_ = lean_alloc_closure((void*)(l_Lean_Parser_symbolFnAux___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3030_, 0, v_sym_3026_);
v___x_3031_ = lean_box(0);
v___x_3032_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3032_, 0, v_errorMsg_3027_);
lean_ctor_set(v___x_3032_, 1, v___x_3031_);
v___x_3033_ = l_Lean_Parser_satisfySymbolFn(v___f_3030_, v___x_3032_, v_a_3028_, v_a_3029_);
return v___x_3033_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolInfo___lam__0(lean_object* v_sym_3034_, lean_object* v_tks_3035_){
_start:
{
lean_object* v___x_3036_; 
v___x_3036_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3036_, 0, v_sym_3034_);
lean_ctor_set(v___x_3036_, 1, v_tks_3035_);
return v___x_3036_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolInfo(lean_object* v_sym_3037_){
_start:
{
lean_object* v___f_3038_; lean_object* v___f_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; 
lean_inc_ref(v_sym_3037_);
v___f_3038_ = lean_alloc_closure((void*)(l_Lean_Parser_symbolInfo___lam__0), 2, 1);
lean_closure_set(v___f_3038_, 0, v_sym_3037_);
v___f_3039_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__1));
v___x_3040_ = lean_box(0);
v___x_3041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3041_, 0, v_sym_3037_);
lean_ctor_set(v___x_3041_, 1, v___x_3040_);
v___x_3042_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3042_, 0, v___x_3041_);
v___x_3043_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3043_, 0, v___f_3038_);
lean_ctor_set(v___x_3043_, 1, v___f_3039_);
lean_ctor_set(v___x_3043_, 2, v___x_3042_);
return v___x_3043_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolFn(lean_object* v_sym_3044_, lean_object* v_a_3045_, lean_object* v_a_3046_){
_start:
{
lean_object* v___x_3047_; lean_object* v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3050_; 
v___x_3047_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_3048_ = lean_string_append(v___x_3047_, v_sym_3044_);
v___x_3049_ = lean_string_append(v___x_3048_, v___x_3047_);
v___x_3050_ = l_Lean_Parser_symbolFnAux(v_sym_3044_, v___x_3049_, v_a_3045_, v_a_3046_);
return v___x_3050_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbolNoAntiquot(lean_object* v_sym_3051_){
_start:
{
lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v_str_3056_; lean_object* v_startInclusive_3057_; lean_object* v_endExclusive_3058_; lean_object* v_sym_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; 
v___x_3052_ = lean_unsigned_to_nat(0u);
v___x_3053_ = lean_string_utf8_byte_size(v_sym_3051_);
v___x_3054_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3054_, 0, v_sym_3051_);
lean_ctor_set(v___x_3054_, 1, v___x_3052_);
lean_ctor_set(v___x_3054_, 2, v___x_3053_);
v___x_3055_ = l_String_Slice_trimAscii(v___x_3054_);
v_str_3056_ = lean_ctor_get(v___x_3055_, 0);
lean_inc_ref(v_str_3056_);
v_startInclusive_3057_ = lean_ctor_get(v___x_3055_, 1);
lean_inc(v_startInclusive_3057_);
v_endExclusive_3058_ = lean_ctor_get(v___x_3055_, 2);
lean_inc(v_endExclusive_3058_);
lean_dec_ref(v___x_3055_);
v_sym_3059_ = lean_string_utf8_extract_fast(v_str_3056_, v_startInclusive_3057_, v_endExclusive_3058_);
lean_dec(v_endExclusive_3058_);
lean_dec(v_startInclusive_3057_);
lean_dec_ref(v_str_3056_);
lean_inc_ref(v_sym_3059_);
v___x_3060_ = l_Lean_Parser_symbolInfo(v_sym_3059_);
v___x_3061_ = lean_alloc_closure((void*)(l_Lean_Parser_symbolFn), 3, 1);
lean_closure_set(v___x_3061_, 0, v_sym_3059_);
v___x_3062_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3062_, 0, v___x_3060_);
lean_ctor_set(v___x_3062_, 1, v___x_3061_);
return v___x_3062_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolFnAux(lean_object* v_sym_3063_, lean_object* v_errorMsg_3064_, lean_object* v_c_3065_, lean_object* v_s_3066_){
_start:
{
lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v_s_3069_; lean_object* v_stxStack_3070_; lean_object* v_errorMsg_3071_; lean_object* v___x_3072_; uint8_t v___x_3073_; 
v___x_3067_ = lean_box(0);
lean_inc_ref(v_errorMsg_3064_);
v___x_3068_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3068_, 0, v_errorMsg_3064_);
lean_ctor_set(v___x_3068_, 1, v___x_3067_);
v_s_3069_ = l_Lean_Parser_tokenFn(v___x_3068_, v_c_3065_, v_s_3066_);
v_stxStack_3070_ = lean_ctor_get(v_s_3069_, 0);
v_errorMsg_3071_ = lean_ctor_get(v_s_3069_, 4);
v___x_3072_ = lean_box(0);
v___x_3073_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3071_, v___x_3072_);
if (v___x_3073_ == 0)
{
lean_dec_ref(v_errorMsg_3064_);
lean_dec_ref(v_sym_3063_);
return v_s_3069_;
}
else
{
lean_object* v___x_3077_; 
v___x_3077_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3070_);
switch(lean_obj_tag(v___x_3077_))
{
case 2:
{
lean_object* v_val_3078_; uint8_t v___x_3079_; 
v_val_3078_ = lean_ctor_get(v___x_3077_, 1);
lean_inc_ref(v_val_3078_);
lean_dec_ref_known(v___x_3077_, 2);
v___x_3079_ = lean_string_dec_eq(v_sym_3063_, v_val_3078_);
lean_dec_ref(v_val_3078_);
lean_dec_ref(v_sym_3063_);
if (v___x_3079_ == 0)
{
goto v___jp_3074_;
}
else
{
lean_dec_ref(v_errorMsg_3064_);
return v_s_3069_;
}
}
case 3:
{
lean_object* v_rawVal_3080_; lean_object* v_info_3081_; lean_object* v_str_3082_; lean_object* v_startPos_3083_; lean_object* v_stopPos_3084_; lean_object* v___x_3085_; uint8_t v___x_3086_; 
v_rawVal_3080_ = lean_ctor_get(v___x_3077_, 1);
lean_inc_ref(v_rawVal_3080_);
v_info_3081_ = lean_ctor_get(v___x_3077_, 0);
lean_inc(v_info_3081_);
lean_dec_ref_known(v___x_3077_, 4);
v_str_3082_ = lean_ctor_get(v_rawVal_3080_, 0);
lean_inc_ref(v_str_3082_);
v_startPos_3083_ = lean_ctor_get(v_rawVal_3080_, 1);
lean_inc(v_startPos_3083_);
v_stopPos_3084_ = lean_ctor_get(v_rawVal_3080_, 2);
lean_inc(v_stopPos_3084_);
lean_dec_ref(v_rawVal_3080_);
v___x_3085_ = lean_string_utf8_extract(v_str_3082_, v_startPos_3083_, v_stopPos_3084_);
lean_dec(v_stopPos_3084_);
lean_dec(v_startPos_3083_);
lean_dec_ref(v_str_3082_);
v___x_3086_ = lean_string_dec_eq(v_sym_3063_, v___x_3085_);
lean_dec_ref(v___x_3085_);
if (v___x_3086_ == 0)
{
lean_dec(v_info_3081_);
lean_dec_ref(v_sym_3063_);
goto v___jp_3074_;
}
else
{
lean_object* v_s_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; 
lean_dec_ref(v_errorMsg_3064_);
v_s_3087_ = l_Lean_Parser_ParserState_popSyntax(v_s_3069_);
v___x_3088_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3088_, 0, v_info_3081_);
lean_ctor_set(v___x_3088_, 1, v_sym_3063_);
v___x_3089_ = l_Lean_Parser_ParserState_pushSyntax(v_s_3087_, v___x_3088_);
return v___x_3089_;
}
}
default: 
{
lean_dec(v___x_3077_);
lean_dec_ref(v_sym_3063_);
goto v___jp_3074_;
}
}
v___jp_3074_:
{
lean_object* v___x_3075_; lean_object* v___x_3076_; 
v___x_3075_ = lean_unsigned_to_nat(0u);
v___x_3076_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_3069_, v_errorMsg_3064_, v___x_3075_);
return v___x_3076_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolFn(lean_object* v_sym_3090_, lean_object* v_a_3091_, lean_object* v_a_3092_){
_start:
{
lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; 
v___x_3093_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_3094_ = lean_string_append(v___x_3093_, v_sym_3090_);
v___x_3095_ = lean_string_append(v___x_3094_, v___x_3093_);
v___x_3096_ = l_Lean_Parser_nonReservedSymbolFnAux(v_sym_3090_, v___x_3095_, v_a_3091_, v_a_3092_);
return v___x_3096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolInfo(lean_object* v_sym_3101_, uint8_t v_includeIdent_3102_){
_start:
{
lean_object* v___f_3103_; lean_object* v___f_3104_; 
v___f_3103_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__0));
v___f_3104_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__1));
if (v_includeIdent_3102_ == 0)
{
lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; 
v___x_3105_ = lean_box(0);
v___x_3106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3106_, 0, v_sym_3101_);
lean_ctor_set(v___x_3106_, 1, v___x_3105_);
v___x_3107_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3107_, 0, v___x_3106_);
v___x_3108_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3108_, 0, v___f_3103_);
lean_ctor_set(v___x_3108_, 1, v___f_3104_);
lean_ctor_set(v___x_3108_, 2, v___x_3107_);
return v___x_3108_;
}
else
{
lean_object* v___x_3109_; lean_object* v___x_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; 
v___x_3109_ = ((lean_object*)(l_Lean_Parser_nonReservedSymbolInfo___closed__1));
v___x_3110_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3110_, 0, v_sym_3101_);
lean_ctor_set(v___x_3110_, 1, v___x_3109_);
v___x_3111_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3111_, 0, v___x_3110_);
v___x_3112_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3112_, 0, v___f_3103_);
lean_ctor_set(v___x_3112_, 1, v___f_3104_);
lean_ctor_set(v___x_3112_, 2, v___x_3111_);
return v___x_3112_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolInfo___boxed(lean_object* v_sym_3113_, lean_object* v_includeIdent_3114_){
_start:
{
uint8_t v_includeIdent_boxed_3115_; lean_object* v_res_3116_; 
v_includeIdent_boxed_3115_ = lean_unbox(v_includeIdent_3114_);
v_res_3116_ = l_Lean_Parser_nonReservedSymbolInfo(v_sym_3113_, v_includeIdent_boxed_3115_);
return v_res_3116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolNoAntiquot(lean_object* v_sym_3117_, uint8_t v_includeIdent_3118_){
_start:
{
lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v_str_3123_; lean_object* v_startInclusive_3124_; lean_object* v_endExclusive_3125_; lean_object* v_sym_3126_; lean_object* v___x_3127_; lean_object* v___x_3128_; lean_object* v___x_3129_; 
v___x_3119_ = lean_unsigned_to_nat(0u);
v___x_3120_ = lean_string_utf8_byte_size(v_sym_3117_);
v___x_3121_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3121_, 0, v_sym_3117_);
lean_ctor_set(v___x_3121_, 1, v___x_3119_);
lean_ctor_set(v___x_3121_, 2, v___x_3120_);
v___x_3122_ = l_String_Slice_trimAscii(v___x_3121_);
v_str_3123_ = lean_ctor_get(v___x_3122_, 0);
lean_inc_ref(v_str_3123_);
v_startInclusive_3124_ = lean_ctor_get(v___x_3122_, 1);
lean_inc(v_startInclusive_3124_);
v_endExclusive_3125_ = lean_ctor_get(v___x_3122_, 2);
lean_inc(v_endExclusive_3125_);
lean_dec_ref(v___x_3122_);
v_sym_3126_ = lean_string_utf8_extract_fast(v_str_3123_, v_startInclusive_3124_, v_endExclusive_3125_);
lean_dec(v_endExclusive_3125_);
lean_dec(v_startInclusive_3124_);
lean_dec_ref(v_str_3123_);
lean_inc_ref(v_sym_3126_);
v___x_3127_ = l_Lean_Parser_nonReservedSymbolInfo(v_sym_3126_, v_includeIdent_3118_);
v___x_3128_ = lean_alloc_closure((void*)(l_Lean_Parser_nonReservedSymbolFn), 3, 1);
lean_closure_set(v___x_3128_, 0, v_sym_3126_);
v___x_3129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3129_, 0, v___x_3127_);
lean_ctor_set(v___x_3129_, 1, v___x_3128_);
return v___x_3129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbolNoAntiquot___boxed(lean_object* v_sym_3130_, lean_object* v_includeIdent_3131_){
_start:
{
uint8_t v_includeIdent_boxed_3132_; lean_object* v_res_3133_; 
v_includeIdent_boxed_3132_ = lean_unbox(v_includeIdent_3131_);
v_res_3133_ = l_Lean_Parser_nonReservedSymbolNoAntiquot(v_sym_3130_, v_includeIdent_boxed_3132_);
return v_res_3133_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse(lean_object* v_sym_3134_, lean_object* v_errorMsg_3135_, lean_object* v_j_3136_, lean_object* v_c_3137_, lean_object* v_s_3138_){
_start:
{
uint8_t v___x_3139_; 
v___x_3139_ = lean_string_utf8_at_end(v_sym_3134_, v_j_3136_);
if (v___x_3139_ == 0)
{
lean_object* v_pos_3140_; lean_object* v_toInputContext_3141_; uint8_t v___x_3142_; 
v_pos_3140_ = lean_ctor_get(v_s_3138_, 2);
v_toInputContext_3141_ = lean_ctor_get(v_c_3137_, 0);
v___x_3142_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_3141_, v_pos_3140_);
if (v___x_3142_ == 0)
{
lean_object* v_inputString_3143_; uint32_t v___x_3144_; uint32_t v___x_3145_; uint8_t v___x_3146_; 
v_inputString_3143_ = lean_ctor_get(v_toInputContext_3141_, 0);
v___x_3144_ = lean_string_utf8_get_fast(v_sym_3134_, v_j_3136_);
v___x_3145_ = lean_string_utf8_get_fast(v_inputString_3143_, v_pos_3140_);
v___x_3146_ = lean_uint32_dec_eq(v___x_3144_, v___x_3145_);
if (v___x_3146_ == 0)
{
lean_object* v___x_3147_; 
lean_dec(v_j_3136_);
v___x_3147_ = l_Lean_Parser_ParserState_mkError(v_s_3138_, v_errorMsg_3135_);
return v___x_3147_;
}
else
{
lean_object* v___x_3148_; lean_object* v___x_3149_; 
lean_inc(v_pos_3140_);
v___x_3148_ = lean_string_utf8_next_fast(v_sym_3134_, v_j_3136_);
lean_dec(v_j_3136_);
v___x_3149_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_3138_, v_c_3137_, v_pos_3140_);
lean_dec(v_pos_3140_);
v_j_3136_ = v___x_3148_;
v_s_3138_ = v___x_3149_;
goto _start;
}
}
else
{
lean_object* v___x_3151_; 
lean_dec(v_j_3136_);
v___x_3151_ = l_Lean_Parser_ParserState_mkError(v_s_3138_, v_errorMsg_3135_);
return v___x_3151_;
}
}
else
{
lean_dec(v_j_3136_);
lean_dec_ref(v_errorMsg_3135_);
return v_s_3138_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse___boxed(lean_object* v_sym_3152_, lean_object* v_errorMsg_3153_, lean_object* v_j_3154_, lean_object* v_c_3155_, lean_object* v_s_3156_){
_start:
{
lean_object* v_res_3157_; 
v_res_3157_ = l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse(v_sym_3152_, v_errorMsg_3153_, v_j_3154_, v_c_3155_, v_s_3156_);
lean_dec_ref(v_c_3155_);
lean_dec_ref(v_sym_3152_);
return v_res_3157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strAux(lean_object* v_sym_3158_, lean_object* v_errorMsg_3159_, lean_object* v_j_3160_, lean_object* v_c_3161_, lean_object* v_s_3162_){
_start:
{
lean_object* v___x_3163_; 
v___x_3163_ = l___private_Lean_Parser_Basic_0__Lean_Parser_strAux_parse(v_sym_3158_, v_errorMsg_3159_, v_j_3160_, v_c_3161_, v_s_3162_);
return v___x_3163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strAux___boxed(lean_object* v_sym_3164_, lean_object* v_errorMsg_3165_, lean_object* v_j_3166_, lean_object* v_c_3167_, lean_object* v_s_3168_){
_start:
{
lean_object* v_res_3169_; 
v_res_3169_ = l_Lean_Parser_strAux(v_sym_3164_, v_errorMsg_3165_, v_j_3166_, v_c_3167_, v_s_3168_);
lean_dec_ref(v_c_3167_);
lean_dec_ref(v_sym_3164_);
return v_res_3169_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(lean_object* v_as_3170_, lean_object* v_i_3171_){
_start:
{
lean_object* v_zero_3172_; uint8_t v_isZero_3173_; 
v_zero_3172_ = lean_unsigned_to_nat(0u);
v_isZero_3173_ = lean_nat_dec_eq(v_i_3171_, v_zero_3172_);
if (v_isZero_3173_ == 1)
{
lean_object* v___x_3174_; 
lean_dec(v_i_3171_);
v___x_3174_ = lean_box(0);
return v___x_3174_;
}
else
{
lean_object* v_one_3175_; lean_object* v_n_3176_; lean_object* v___x_3177_; uint8_t v___x_3178_; 
v_one_3175_ = lean_unsigned_to_nat(1u);
v_n_3176_ = lean_nat_sub(v_i_3171_, v_one_3175_);
lean_dec(v_i_3171_);
v___x_3177_ = l_Subarray_get___redArg(v_as_3170_, v_n_3176_);
v___x_3178_ = l_Lean_Syntax_isNone(v___x_3177_);
if (v___x_3178_ == 0)
{
lean_object* v___x_3179_; 
lean_dec(v_n_3176_);
v___x_3179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3179_, 0, v___x_3177_);
return v___x_3179_;
}
else
{
lean_dec(v___x_3177_);
v_i_3171_ = v_n_3176_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg___boxed(lean_object* v_as_3181_, lean_object* v_i_3182_){
_start:
{
lean_object* v_res_3183_; 
v_res_3183_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(v_as_3181_, v_i_3182_);
lean_dec_ref(v_as_3181_);
return v_res_3183_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone(lean_object* v_stack_3184_){
_start:
{
lean_object* v___x_3185_; lean_object* v_start_3186_; lean_object* v_stop_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; 
v___x_3185_ = l_Lean_Parser_SyntaxStack_toSubarray(v_stack_3184_);
v_start_3186_ = lean_ctor_get(v___x_3185_, 1);
v_stop_3187_ = lean_ctor_get(v___x_3185_, 2);
v___x_3188_ = lean_nat_sub(v_stop_3187_, v_start_3186_);
v___x_3189_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(v___x_3185_, v___x_3188_);
lean_dec_ref(v___x_3185_);
if (lean_obj_tag(v___x_3189_) == 0)
{
lean_object* v___x_3190_; 
v___x_3190_ = lean_box(0);
return v___x_3190_;
}
else
{
lean_object* v_val_3191_; 
v_val_3191_ = lean_ctor_get(v___x_3189_, 0);
lean_inc(v_val_3191_);
lean_dec_ref_known(v___x_3189_, 1);
return v_val_3191_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0(lean_object* v_as_3192_, lean_object* v_i_3193_, lean_object* v_a_3194_){
_start:
{
lean_object* v___x_3195_; 
v___x_3195_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___redArg(v_as_3192_, v_i_3193_);
return v___x_3195_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0___boxed(lean_object* v_as_3196_, lean_object* v_i_3197_, lean_object* v_a_3198_){
_start:
{
lean_object* v_res_3199_; 
v_res_3199_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone_spec__0(v_as_3196_, v_i_3197_, v_a_3198_);
lean_dec_ref(v_as_3196_);
return v_res_3199_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailWs(lean_object* v_prev_3200_){
_start:
{
lean_object* v___x_3201_; 
v___x_3201_ = l_Lean_Syntax_getTailInfo(v_prev_3200_);
if (lean_obj_tag(v___x_3201_) == 0)
{
lean_object* v_trailing_3202_; lean_object* v_startPos_3203_; lean_object* v_stopPos_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; uint8_t v___x_3207_; 
v_trailing_3202_ = lean_ctor_get(v___x_3201_, 2);
lean_inc_ref(v_trailing_3202_);
lean_dec_ref_known(v___x_3201_, 4);
v_startPos_3203_ = lean_ctor_get(v_trailing_3202_, 1);
lean_inc(v_startPos_3203_);
v_stopPos_3204_ = lean_ctor_get(v_trailing_3202_, 2);
lean_inc(v_stopPos_3204_);
lean_dec_ref(v_trailing_3202_);
v___x_3205_ = lean_unsigned_to_nat(1u);
v___x_3206_ = lean_nat_add(v_startPos_3203_, v___x_3205_);
lean_dec(v_startPos_3203_);
v___x_3207_ = lean_nat_dec_le(v___x_3206_, v_stopPos_3204_);
lean_dec(v_stopPos_3204_);
lean_dec(v___x_3206_);
return v___x_3207_;
}
else
{
uint8_t v___x_3208_; 
lean_dec(v___x_3201_);
v___x_3208_ = 0;
return v___x_3208_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailWs___boxed(lean_object* v_prev_3209_){
_start:
{
uint8_t v_res_3210_; lean_object* v_r_3211_; 
v_res_3210_ = l_Lean_Parser_checkTailWs(v_prev_3209_);
lean_dec(v_prev_3209_);
v_r_3211_ = lean_box(v_res_3210_);
return v_r_3211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn___redArg(lean_object* v_errorMsg_3212_, lean_object* v_s_3213_){
_start:
{
lean_object* v_stxStack_3214_; lean_object* v_prev_3215_; uint8_t v___x_3216_; 
v_stxStack_3214_ = lean_ctor_get(v_s_3213_, 0);
lean_inc_ref(v_stxStack_3214_);
v_prev_3215_ = l___private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone(v_stxStack_3214_);
v___x_3216_ = l_Lean_Parser_checkTailWs(v_prev_3215_);
lean_dec(v_prev_3215_);
if (v___x_3216_ == 0)
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Lean_Parser_ParserState_mkError(v_s_3213_, v_errorMsg_3212_);
return v___x_3217_;
}
else
{
lean_dec_ref(v_errorMsg_3212_);
return v_s_3213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn(lean_object* v_errorMsg_3218_, lean_object* v_x_3219_, lean_object* v_s_3220_){
_start:
{
lean_object* v___x_3221_; 
v___x_3221_ = l_Lean_Parser_checkWsBeforeFn___redArg(v_errorMsg_3218_, v_s_3220_);
return v___x_3221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBeforeFn___boxed(lean_object* v_errorMsg_3222_, lean_object* v_x_3223_, lean_object* v_s_3224_){
_start:
{
lean_object* v_res_3225_; 
v_res_3225_ = l_Lean_Parser_checkWsBeforeFn(v_errorMsg_3222_, v_x_3223_, v_s_3224_);
lean_dec_ref(v_x_3223_);
return v_res_3225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkWsBefore(lean_object* v_errorMsg_3226_){
_start:
{
lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; 
v___x_3227_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_3228_ = lean_alloc_closure((void*)(l_Lean_Parser_checkWsBeforeFn___boxed), 3, 1);
lean_closure_set(v___x_3228_, 0, v_errorMsg_3226_);
v___x_3229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3229_, 0, v___x_3227_);
lean_ctor_set(v___x_3229_, 1, v___x_3228_);
return v___x_3229_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1(){
_start:
{
lean_object* v___x_3237_; lean_object* v___x_3238_; lean_object* v___x_3239_; 
v___x_3237_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__1));
v___x_3238_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___closed__2));
v___x_3239_ = l_Lean_addBuiltinDocString(v___x_3237_, v___x_3238_);
return v___x_3239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1___boxed(lean_object* v_a_3240_){
_start:
{
lean_object* v_res_3241_; 
v_res_3241_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1();
return v_res_3241_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_checkTailLinebreak_spec__0(lean_object* v_msg_3242_){
_start:
{
lean_object* v___x_3243_; lean_object* v___x_3244_; 
v___x_3243_ = l_String_instInhabitedSlice;
v___x_3244_ = lean_panic_fn_borrowed(v___x_3243_, v_msg_3242_);
return v___x_3244_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___redArg(lean_object* v_str_3245_, lean_object* v_startInclusive_3246_, lean_object* v_endExclusive_3247_, lean_object* v_a_3248_, uint8_t v_b_3249_){
_start:
{
lean_object* v___x_3250_; uint8_t v_decide_3251_; 
v___x_3250_ = lean_nat_sub(v_endExclusive_3247_, v_startInclusive_3246_);
v_decide_3251_ = lean_nat_dec_eq(v_a_3248_, v___x_3250_);
lean_dec(v___x_3250_);
if (v_decide_3251_ == 0)
{
uint32_t v___x_3252_; lean_object* v___x_3253_; uint32_t v___x_3254_; uint8_t v___x_3255_; 
v___x_3252_ = 10;
v___x_3253_ = lean_nat_add(v_startInclusive_3246_, v_a_3248_);
lean_dec(v_a_3248_);
v___x_3254_ = lean_string_utf8_get_fast(v_str_3245_, v___x_3253_);
v___x_3255_ = lean_uint32_dec_eq(v___x_3254_, v___x_3252_);
if (v___x_3255_ == 0)
{
lean_object* v___x_3256_; lean_object* v___x_3257_; 
v___x_3256_ = lean_string_utf8_next_fast(v_str_3245_, v___x_3253_);
lean_dec(v___x_3253_);
v___x_3257_ = lean_nat_sub(v___x_3256_, v_startInclusive_3246_);
v_a_3248_ = v___x_3257_;
v_b_3249_ = v___x_3255_;
goto _start;
}
else
{
lean_dec(v___x_3253_);
return v___x_3255_;
}
}
else
{
lean_dec(v_a_3248_);
return v_b_3249_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___redArg___boxed(lean_object* v_str_3259_, lean_object* v_startInclusive_3260_, lean_object* v_endExclusive_3261_, lean_object* v_a_3262_, lean_object* v_b_3263_){
_start:
{
uint8_t v_b_boxed_3264_; uint8_t v_res_3265_; lean_object* v_r_3266_; 
v_b_boxed_3264_ = lean_unbox(v_b_3263_);
v_res_3265_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___redArg(v_str_3259_, v_startInclusive_3260_, v_endExclusive_3261_, v_a_3262_, v_b_boxed_3264_);
lean_dec(v_endExclusive_3261_);
lean_dec(v_startInclusive_3260_);
lean_dec_ref(v_str_3259_);
v_r_3266_ = lean_box(v_res_3265_);
return v_r_3266_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(lean_object* v_s_3267_){
_start:
{
lean_object* v___f_3268_; lean_object* v___f_3269_; lean_object* v___f_3270_; lean_object* v_searcher_3271_; uint8_t v___x_3272_; uint8_t v___x_3273_; 
v___f_3268_ = lean_ctor_get(v_s_3267_, 0);
v___f_3269_ = lean_ctor_get(v_s_3267_, 1);
v___f_3270_ = lean_ctor_get(v_s_3267_, 2);
v_searcher_3271_ = lean_unsigned_to_nat(0u);
v___x_3272_ = 0;
v___x_3273_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___redArg(v___f_3268_, v___f_3269_, v___f_3270_, v_searcher_3271_, v___x_3272_);
return v___x_3273_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1___boxed(lean_object* v_s_3274_){
_start:
{
uint8_t v_res_3275_; lean_object* v_r_3276_; 
v_res_3275_ = l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(v_s_3274_);
lean_dec_ref(v_s_3274_);
v_r_3276_ = lean_box(v_res_3275_);
return v_r_3276_;
}
}
static lean_object* _init_l_Lean_Parser_checkTailLinebreak___closed__3(void){
_start:
{
lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; 
v___x_3280_ = ((lean_object*)(l_Lean_Parser_checkTailLinebreak___closed__2));
v___x_3281_ = lean_unsigned_to_nat(14u);
v___x_3282_ = lean_unsigned_to_nat(22u);
v___x_3283_ = ((lean_object*)(l_Lean_Parser_checkTailLinebreak___closed__1));
v___x_3284_ = ((lean_object*)(l_Lean_Parser_checkTailLinebreak___closed__0));
v___x_3285_ = l_mkPanicMessageWithDecl(v___x_3284_, v___x_3283_, v___x_3282_, v___x_3281_, v___x_3280_);
return v___x_3285_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailLinebreak(lean_object* v_prev_3286_){
_start:
{
lean_object* v___x_3287_; 
v___x_3287_ = l_Lean_Syntax_getTailInfo(v_prev_3286_);
if (lean_obj_tag(v___x_3287_) == 0)
{
lean_object* v_trailing_3288_; lean_object* v_str_3289_; lean_object* v_startPos_3290_; lean_object* v_stopPos_3291_; lean_object* v___x_3293_; uint8_t v_isShared_3294_; uint8_t v_isSharedCheck_3306_; 
v_trailing_3288_ = lean_ctor_get(v___x_3287_, 2);
lean_inc_ref(v_trailing_3288_);
lean_dec_ref_known(v___x_3287_, 4);
v_str_3289_ = lean_ctor_get(v_trailing_3288_, 0);
v_startPos_3290_ = lean_ctor_get(v_trailing_3288_, 1);
v_stopPos_3291_ = lean_ctor_get(v_trailing_3288_, 2);
v_isSharedCheck_3306_ = !lean_is_exclusive(v_trailing_3288_);
if (v_isSharedCheck_3306_ == 0)
{
v___x_3293_ = v_trailing_3288_;
v_isShared_3294_ = v_isSharedCheck_3306_;
goto v_resetjp_3292_;
}
else
{
lean_inc(v_stopPos_3291_);
lean_inc(v_startPos_3290_);
lean_inc(v_str_3289_);
lean_dec(v_trailing_3288_);
v___x_3293_ = lean_box(0);
v_isShared_3294_ = v_isSharedCheck_3306_;
goto v_resetjp_3292_;
}
v_resetjp_3292_:
{
uint8_t v___x_3299_; 
v___x_3299_ = lean_string_is_valid_pos(v_str_3289_, v_startPos_3290_);
if (v___x_3299_ == 0)
{
lean_del_object(v___x_3293_);
lean_dec(v_stopPos_3291_);
lean_dec(v_startPos_3290_);
lean_dec_ref(v_str_3289_);
goto v___jp_3295_;
}
else
{
uint8_t v___x_3300_; 
v___x_3300_ = lean_string_is_valid_pos(v_str_3289_, v_stopPos_3291_);
if (v___x_3300_ == 0)
{
lean_del_object(v___x_3293_);
lean_dec(v_stopPos_3291_);
lean_dec(v_startPos_3290_);
lean_dec_ref(v_str_3289_);
goto v___jp_3295_;
}
else
{
uint8_t v___x_3301_; 
v___x_3301_ = lean_nat_dec_le(v_startPos_3290_, v_stopPos_3291_);
if (v___x_3301_ == 0)
{
lean_del_object(v___x_3293_);
lean_dec(v_stopPos_3291_);
lean_dec(v_startPos_3290_);
lean_dec_ref(v_str_3289_);
goto v___jp_3295_;
}
else
{
lean_object* v___x_3303_; 
if (v_isShared_3294_ == 0)
{
v___x_3303_ = v___x_3293_;
goto v_reusejp_3302_;
}
else
{
lean_object* v_reuseFailAlloc_3305_; 
v_reuseFailAlloc_3305_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3305_, 0, v_str_3289_);
lean_ctor_set(v_reuseFailAlloc_3305_, 1, v_startPos_3290_);
lean_ctor_set(v_reuseFailAlloc_3305_, 2, v_stopPos_3291_);
v___x_3303_ = v_reuseFailAlloc_3305_;
goto v_reusejp_3302_;
}
v_reusejp_3302_:
{
uint8_t v___x_3304_; 
v___x_3304_ = l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(v___x_3303_);
lean_dec_ref(v___x_3303_);
return v___x_3304_;
}
}
}
}
v___jp_3295_:
{
lean_object* v___x_3296_; lean_object* v___x_3297_; uint8_t v___x_3298_; 
v___x_3296_ = lean_obj_once(&l_Lean_Parser_checkTailLinebreak___closed__3, &l_Lean_Parser_checkTailLinebreak___closed__3_once, _init_l_Lean_Parser_checkTailLinebreak___closed__3);
v___x_3297_ = l_panic___at___00Lean_Parser_checkTailLinebreak_spec__0(v___x_3296_);
v___x_3298_ = l_String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1(v___x_3297_);
lean_dec_ref(v___x_3297_);
return v___x_3298_;
}
}
}
else
{
uint8_t v___x_3307_; 
lean_dec(v___x_3287_);
v___x_3307_ = 0;
return v___x_3307_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailLinebreak___boxed(lean_object* v_prev_3308_){
_start:
{
uint8_t v_res_3309_; lean_object* v_r_3310_; 
v_res_3309_ = l_Lean_Parser_checkTailLinebreak(v_prev_3308_);
lean_dec(v_prev_3308_);
v_r_3310_ = lean_box(v_res_3309_);
return v_r_3310_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat(lean_object* v_str_3311_, lean_object* v_startInclusive_3312_, lean_object* v_endExclusive_3313_, lean_object* v_inst_3314_, lean_object* v_R_3315_, lean_object* v_a_3316_, uint8_t v_b_3317_, lean_object* v_c_3318_){
_start:
{
uint8_t v___x_3319_; 
v___x_3319_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___redArg(v_str_3311_, v_startInclusive_3312_, v_endExclusive_3313_, v_a_3316_, v_b_3317_);
return v___x_3319_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___boxed(lean_object* v_str_3320_, lean_object* v_startInclusive_3321_, lean_object* v_endExclusive_3322_, lean_object* v_inst_3323_, lean_object* v_R_3324_, lean_object* v_a_3325_, lean_object* v_b_3326_, lean_object* v_c_3327_){
_start:
{
uint8_t v_b_boxed_3328_; uint8_t v_res_3329_; lean_object* v_r_3330_; 
v_b_boxed_3328_ = lean_unbox(v_b_3326_);
v_res_3329_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat(v_str_3320_, v_startInclusive_3321_, v_endExclusive_3322_, v_inst_3323_, v_R_3324_, v_a_3325_, v_b_boxed_3328_, v_c_3327_);
lean_dec(v_endExclusive_3322_);
lean_dec(v_startInclusive_3321_);
lean_dec_ref(v_str_3320_);
v_r_3330_ = lean_box(v_res_3329_);
return v_r_3330_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1(lean_object* v_s_3331_, lean_object* v_inst_3332_, lean_object* v_R_3333_, lean_object* v_a_3334_, uint8_t v_b_3335_, lean_object* v_c_3336_){
_start:
{
lean_object* v___f_3337_; lean_object* v___f_3338_; lean_object* v___f_3339_; uint8_t v___x_3340_; 
v___f_3337_ = lean_ctor_get(v_s_3331_, 0);
v___f_3338_ = lean_ctor_get(v_s_3331_, 1);
v___f_3339_ = lean_ctor_get(v_s_3331_, 2);
v___x_3340_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___flat___redArg(v___f_3337_, v___f_3338_, v___f_3339_, v_a_3334_, v_b_3335_);
return v___x_3340_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1___boxed(lean_object* v_s_3341_, lean_object* v_inst_3342_, lean_object* v_R_3343_, lean_object* v_a_3344_, lean_object* v_b_3345_, lean_object* v_c_3346_){
_start:
{
uint8_t v_b_boxed_3347_; uint8_t v_res_3348_; lean_object* v_r_3349_; 
v_b_boxed_3347_ = lean_unbox(v_b_3345_);
v_res_3348_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Parser_checkTailLinebreak_spec__1_spec__1(v_s_3341_, v_inst_3342_, v_R_3343_, v_a_3344_, v_b_boxed_3347_, v_c_3346_);
lean_dec_ref(v_s_3341_);
v_r_3349_ = lean_box(v_res_3348_);
return v_r_3349_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn___redArg(lean_object* v_errorMsg_3350_, lean_object* v_s_3351_){
_start:
{
lean_object* v_stxStack_3352_; lean_object* v_prev_3353_; uint8_t v___x_3354_; 
v_stxStack_3352_ = lean_ctor_get(v_s_3351_, 0);
v_prev_3353_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3352_);
v___x_3354_ = l_Lean_Parser_checkTailLinebreak(v_prev_3353_);
lean_dec(v_prev_3353_);
if (v___x_3354_ == 0)
{
lean_object* v___x_3355_; 
v___x_3355_ = l_Lean_Parser_ParserState_mkError(v_s_3351_, v_errorMsg_3350_);
return v___x_3355_;
}
else
{
lean_dec_ref(v_errorMsg_3350_);
return v_s_3351_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn(lean_object* v_errorMsg_3356_, lean_object* v_x_3357_, lean_object* v_s_3358_){
_start:
{
lean_object* v___x_3359_; 
v___x_3359_ = l_Lean_Parser_checkLinebreakBeforeFn___redArg(v_errorMsg_3356_, v_s_3358_);
return v___x_3359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBeforeFn___boxed(lean_object* v_errorMsg_3360_, lean_object* v_x_3361_, lean_object* v_s_3362_){
_start:
{
lean_object* v_res_3363_; 
v_res_3363_ = l_Lean_Parser_checkLinebreakBeforeFn(v_errorMsg_3360_, v_x_3361_, v_s_3362_);
lean_dec_ref(v_x_3361_);
return v_res_3363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLinebreakBefore(lean_object* v_errorMsg_3364_){
_start:
{
lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; 
v___x_3365_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_3366_ = lean_alloc_closure((void*)(l_Lean_Parser_checkLinebreakBeforeFn___boxed), 3, 1);
lean_closure_set(v___x_3366_, 0, v_errorMsg_3364_);
v___x_3367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3367_, 0, v___x_3365_);
lean_ctor_set(v___x_3367_, 1, v___x_3366_);
return v___x_3367_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1(){
_start:
{
lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3377_; 
v___x_3375_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__1));
v___x_3376_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___closed__2));
v___x_3377_ = l_Lean_addBuiltinDocString(v___x_3375_, v___x_3376_);
return v___x_3377_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1___boxed(lean_object* v_a_3378_){
_start:
{
lean_object* v_res_3379_; 
v_res_3379_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1();
return v_res_3379_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_checkTailNoWs(lean_object* v_prev_3380_){
_start:
{
lean_object* v___x_3381_; 
v___x_3381_ = l_Lean_Syntax_getTailInfo(v_prev_3380_);
if (lean_obj_tag(v___x_3381_) == 0)
{
lean_object* v_trailing_3382_; lean_object* v_startPos_3383_; lean_object* v_stopPos_3384_; uint8_t v_decide_3385_; 
v_trailing_3382_ = lean_ctor_get(v___x_3381_, 2);
lean_inc_ref(v_trailing_3382_);
lean_dec_ref_known(v___x_3381_, 4);
v_startPos_3383_ = lean_ctor_get(v_trailing_3382_, 1);
lean_inc(v_startPos_3383_);
v_stopPos_3384_ = lean_ctor_get(v_trailing_3382_, 2);
lean_inc(v_stopPos_3384_);
lean_dec_ref(v_trailing_3382_);
v_decide_3385_ = lean_nat_dec_eq(v_stopPos_3384_, v_startPos_3383_);
lean_dec(v_startPos_3383_);
lean_dec(v_stopPos_3384_);
return v_decide_3385_;
}
else
{
uint8_t v___x_3386_; 
lean_dec(v___x_3381_);
v___x_3386_ = 0;
return v___x_3386_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkTailNoWs___boxed(lean_object* v_prev_3387_){
_start:
{
uint8_t v_res_3388_; lean_object* v_r_3389_; 
v_res_3388_ = l_Lean_Parser_checkTailNoWs(v_prev_3387_);
lean_dec(v_prev_3387_);
v_r_3389_ = lean_box(v_res_3388_);
return v_r_3389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn___redArg(lean_object* v_errorMsg_3390_, lean_object* v_s_3391_){
_start:
{
lean_object* v_stxStack_3392_; lean_object* v_prev_3393_; uint8_t v___x_3394_; 
v_stxStack_3392_ = lean_ctor_get(v_s_3391_, 0);
lean_inc_ref(v_stxStack_3392_);
v_prev_3393_ = l___private_Lean_Parser_Basic_0__Lean_Parser_pickNonNone(v_stxStack_3392_);
v___x_3394_ = l_Lean_Parser_checkTailNoWs(v_prev_3393_);
lean_dec(v_prev_3393_);
if (v___x_3394_ == 0)
{
lean_object* v___x_3395_; 
v___x_3395_ = l_Lean_Parser_ParserState_mkError(v_s_3391_, v_errorMsg_3390_);
return v___x_3395_;
}
else
{
lean_dec_ref(v_errorMsg_3390_);
return v_s_3391_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn(lean_object* v_errorMsg_3396_, lean_object* v_x_3397_, lean_object* v_s_3398_){
_start:
{
lean_object* v___x_3399_; 
v___x_3399_ = l_Lean_Parser_checkNoWsBeforeFn___redArg(v_errorMsg_3396_, v_s_3398_);
return v___x_3399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBeforeFn___boxed(lean_object* v_errorMsg_3400_, lean_object* v_x_3401_, lean_object* v_s_3402_){
_start:
{
lean_object* v_res_3403_; 
v_res_3403_ = l_Lean_Parser_checkNoWsBeforeFn(v_errorMsg_3400_, v_x_3401_, v_s_3402_);
lean_dec_ref(v_x_3401_);
return v_res_3403_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoWsBefore(lean_object* v_errorMsg_3404_){
_start:
{
lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; 
v___x_3405_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_3406_ = lean_alloc_closure((void*)(l_Lean_Parser_checkNoWsBeforeFn___boxed), 3, 1);
lean_closure_set(v___x_3406_, 0, v_errorMsg_3404_);
v___x_3407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3407_, 0, v___x_3405_);
lean_ctor_set(v___x_3407_, 1, v___x_3406_);
return v___x_3407_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1(){
_start:
{
lean_object* v___x_3415_; lean_object* v___x_3416_; lean_object* v___x_3417_; 
v___x_3415_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__1));
v___x_3416_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___closed__2));
v___x_3417_ = l_Lean_addBuiltinDocString(v___x_3415_, v___x_3416_);
return v___x_3417_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1___boxed(lean_object* v_a_3418_){
_start:
{
lean_object* v_res_3419_; 
v_res_3419_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1();
return v_res_3419_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_unicodeSymbolFnAux___lam__0(lean_object* v_sym_3420_, lean_object* v_asciiSym_3421_, lean_object* v_s_3422_){
_start:
{
uint8_t v___x_3423_; 
v___x_3423_ = lean_string_dec_eq(v_s_3422_, v_sym_3420_);
if (v___x_3423_ == 0)
{
uint8_t v___x_3424_; 
v___x_3424_ = lean_string_dec_eq(v_s_3422_, v_asciiSym_3421_);
return v___x_3424_;
}
else
{
return v___x_3423_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFnAux___lam__0___boxed(lean_object* v_sym_3425_, lean_object* v_asciiSym_3426_, lean_object* v_s_3427_){
_start:
{
uint8_t v_res_3428_; lean_object* v_r_3429_; 
v_res_3428_ = l_Lean_Parser_unicodeSymbolFnAux___lam__0(v_sym_3425_, v_asciiSym_3426_, v_s_3427_);
lean_dec_ref(v_s_3427_);
lean_dec_ref(v_asciiSym_3426_);
lean_dec_ref(v_sym_3425_);
v_r_3429_ = lean_box(v_res_3428_);
return v_r_3429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFnAux(lean_object* v_sym_3430_, lean_object* v_asciiSym_3431_, lean_object* v_expected_3432_, lean_object* v_a_3433_, lean_object* v_a_3434_){
_start:
{
lean_object* v___f_3435_; lean_object* v___x_3436_; 
v___f_3435_ = lean_alloc_closure((void*)(l_Lean_Parser_unicodeSymbolFnAux___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3435_, 0, v_sym_3430_);
lean_closure_set(v___f_3435_, 1, v_asciiSym_3431_);
v___x_3436_ = l_Lean_Parser_satisfySymbolFn(v___f_3435_, v_expected_3432_, v_a_3433_, v_a_3434_);
return v___x_3436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolInfo___lam__0(lean_object* v_asciiSym_3437_, lean_object* v_sym_3438_, lean_object* v_tks_3439_){
_start:
{
lean_object* v___x_3440_; lean_object* v___x_3441_; 
v___x_3440_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3440_, 0, v_asciiSym_3437_);
lean_ctor_set(v___x_3440_, 1, v_tks_3439_);
v___x_3441_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3441_, 0, v_sym_3438_);
lean_ctor_set(v___x_3441_, 1, v___x_3440_);
return v___x_3441_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolInfo(lean_object* v_sym_3442_, lean_object* v_asciiSym_3443_){
_start:
{
lean_object* v___f_3444_; lean_object* v___f_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; 
lean_inc_ref(v_sym_3442_);
lean_inc_ref(v_asciiSym_3443_);
v___f_3444_ = lean_alloc_closure((void*)(l_Lean_Parser_unicodeSymbolInfo___lam__0), 3, 2);
lean_closure_set(v___f_3444_, 0, v_asciiSym_3443_);
lean_closure_set(v___f_3444_, 1, v_sym_3442_);
v___f_3445_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__1));
v___x_3446_ = lean_box(0);
v___x_3447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3447_, 0, v_asciiSym_3443_);
lean_ctor_set(v___x_3447_, 1, v___x_3446_);
v___x_3448_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3448_, 0, v_sym_3442_);
lean_ctor_set(v___x_3448_, 1, v___x_3447_);
v___x_3449_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3449_, 0, v___x_3448_);
v___x_3450_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3450_, 0, v___f_3444_);
lean_ctor_set(v___x_3450_, 1, v___f_3445_);
lean_ctor_set(v___x_3450_, 2, v___x_3449_);
return v___x_3450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolFn(lean_object* v_sym_3452_, lean_object* v_asciiSym_3453_, lean_object* v_a_3454_, lean_object* v_a_3455_){
_start:
{
lean_object* v___x_3456_; lean_object* v___x_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; 
v___x_3456_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_3457_ = lean_string_append(v___x_3456_, v_sym_3452_);
v___x_3458_ = ((lean_object*)(l_Lean_Parser_unicodeSymbolFn___closed__0));
v___x_3459_ = lean_string_append(v___x_3457_, v___x_3458_);
v___x_3460_ = lean_string_append(v___x_3459_, v_asciiSym_3453_);
v___x_3461_ = lean_string_append(v___x_3460_, v___x_3456_);
v___x_3462_ = lean_box(0);
v___x_3463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3463_, 0, v___x_3461_);
lean_ctor_set(v___x_3463_, 1, v___x_3462_);
v___x_3464_ = l_Lean_Parser_unicodeSymbolFnAux(v_sym_3452_, v_asciiSym_3453_, v___x_3463_, v_a_3454_, v_a_3455_);
return v___x_3464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot___redArg(lean_object* v_sym_3465_, lean_object* v_asciiSym_3466_){
_start:
{
lean_object* v___x_3467_; lean_object* v___x_3468_; lean_object* v___x_3469_; lean_object* v___x_3470_; lean_object* v_str_3471_; lean_object* v_startInclusive_3472_; lean_object* v_endExclusive_3473_; lean_object* v___x_3475_; uint8_t v_isShared_3476_; uint8_t v_isSharedCheck_3490_; 
v___x_3467_ = lean_unsigned_to_nat(0u);
v___x_3468_ = lean_string_utf8_byte_size(v_sym_3465_);
v___x_3469_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3469_, 0, v_sym_3465_);
lean_ctor_set(v___x_3469_, 1, v___x_3467_);
lean_ctor_set(v___x_3469_, 2, v___x_3468_);
v___x_3470_ = l_String_Slice_trimAscii(v___x_3469_);
v_str_3471_ = lean_ctor_get(v___x_3470_, 0);
v_startInclusive_3472_ = lean_ctor_get(v___x_3470_, 1);
v_endExclusive_3473_ = lean_ctor_get(v___x_3470_, 2);
v_isSharedCheck_3490_ = !lean_is_exclusive(v___x_3470_);
if (v_isSharedCheck_3490_ == 0)
{
v___x_3475_ = v___x_3470_;
v_isShared_3476_ = v_isSharedCheck_3490_;
goto v_resetjp_3474_;
}
else
{
lean_inc(v_endExclusive_3473_);
lean_inc(v_startInclusive_3472_);
lean_inc(v_str_3471_);
lean_dec(v___x_3470_);
v___x_3475_ = lean_box(0);
v_isShared_3476_ = v_isSharedCheck_3490_;
goto v_resetjp_3474_;
}
v_resetjp_3474_:
{
lean_object* v___x_3477_; lean_object* v___x_3479_; 
v___x_3477_ = lean_string_utf8_byte_size(v_asciiSym_3466_);
if (v_isShared_3476_ == 0)
{
lean_ctor_set(v___x_3475_, 2, v___x_3477_);
lean_ctor_set(v___x_3475_, 1, v___x_3467_);
lean_ctor_set(v___x_3475_, 0, v_asciiSym_3466_);
v___x_3479_ = v___x_3475_;
goto v_reusejp_3478_;
}
else
{
lean_object* v_reuseFailAlloc_3489_; 
v_reuseFailAlloc_3489_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3489_, 0, v_asciiSym_3466_);
lean_ctor_set(v_reuseFailAlloc_3489_, 1, v___x_3467_);
lean_ctor_set(v_reuseFailAlloc_3489_, 2, v___x_3477_);
v___x_3479_ = v_reuseFailAlloc_3489_;
goto v_reusejp_3478_;
}
v_reusejp_3478_:
{
lean_object* v___x_3480_; lean_object* v_str_3481_; lean_object* v_startInclusive_3482_; lean_object* v_endExclusive_3483_; lean_object* v_sym_3484_; lean_object* v_asciiSym_3485_; lean_object* v___x_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; 
v___x_3480_ = l_String_Slice_trimAscii(v___x_3479_);
v_str_3481_ = lean_ctor_get(v___x_3480_, 0);
lean_inc_ref(v_str_3481_);
v_startInclusive_3482_ = lean_ctor_get(v___x_3480_, 1);
lean_inc(v_startInclusive_3482_);
v_endExclusive_3483_ = lean_ctor_get(v___x_3480_, 2);
lean_inc(v_endExclusive_3483_);
lean_dec_ref(v___x_3480_);
v_sym_3484_ = lean_string_utf8_extract_fast(v_str_3471_, v_startInclusive_3472_, v_endExclusive_3473_);
lean_dec(v_endExclusive_3473_);
lean_dec(v_startInclusive_3472_);
lean_dec_ref(v_str_3471_);
v_asciiSym_3485_ = lean_string_utf8_extract_fast(v_str_3481_, v_startInclusive_3482_, v_endExclusive_3483_);
lean_dec(v_endExclusive_3483_);
lean_dec(v_startInclusive_3482_);
lean_dec_ref(v_str_3481_);
lean_inc_ref(v_asciiSym_3485_);
lean_inc_ref(v_sym_3484_);
v___x_3486_ = l_Lean_Parser_unicodeSymbolInfo(v_sym_3484_, v_asciiSym_3485_);
v___x_3487_ = lean_alloc_closure((void*)(l_Lean_Parser_unicodeSymbolFn), 4, 2);
lean_closure_set(v___x_3487_, 0, v_sym_3484_);
lean_closure_set(v___x_3487_, 1, v_asciiSym_3485_);
v___x_3488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3488_, 0, v___x_3486_);
lean_ctor_set(v___x_3488_, 1, v___x_3487_);
return v___x_3488_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot(lean_object* v_sym_3491_, lean_object* v_asciiSym_3492_, uint8_t v_preserveForPP_3493_){
_start:
{
lean_object* v___x_3494_; 
v___x_3494_ = l_Lean_Parser_unicodeSymbolNoAntiquot___redArg(v_sym_3491_, v_asciiSym_3492_);
return v___x_3494_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbolNoAntiquot___boxed(lean_object* v_sym_3495_, lean_object* v_asciiSym_3496_, lean_object* v_preserveForPP_3497_){
_start:
{
uint8_t v_preserveForPP_boxed_3498_; lean_object* v_res_3499_; 
v_preserveForPP_boxed_3498_ = lean_unbox(v_preserveForPP_3497_);
v_res_3499_ = l_Lean_Parser_unicodeSymbolNoAntiquot(v_sym_3495_, v_asciiSym_3496_, v_preserveForPP_boxed_3498_);
return v_res_3499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkAtomicInfo(lean_object* v_k_3500_){
_start:
{
lean_object* v___f_3501_; lean_object* v___f_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; 
v___f_3501_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__0));
v___f_3502_ = ((lean_object*)(l_Lean_Parser_epsilonInfo___closed__1));
v___x_3503_ = lean_box(0);
v___x_3504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3504_, 0, v_k_3500_);
lean_ctor_set(v___x_3504_, 1, v___x_3503_);
v___x_3505_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3505_, 0, v___x_3504_);
v___x_3506_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3506_, 0, v___f_3501_);
lean_ctor_set(v___x_3506_, 1, v___f_3502_);
lean_ctor_set(v___x_3506_, 2, v___x_3505_);
return v___x_3506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_expectTokenFn(lean_object* v_k_3507_, lean_object* v_desc_3508_, lean_object* v_c_3509_, lean_object* v_s_3510_){
_start:
{
lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v_s_3513_; lean_object* v_stxStack_3514_; lean_object* v_errorMsg_3515_; lean_object* v___x_3516_; uint8_t v___x_3517_; 
v___x_3511_ = lean_box(0);
lean_inc_ref(v_desc_3508_);
v___x_3512_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3512_, 0, v_desc_3508_);
lean_ctor_set(v___x_3512_, 1, v___x_3511_);
v_s_3513_ = l_Lean_Parser_tokenFn(v___x_3512_, v_c_3509_, v_s_3510_);
v_stxStack_3514_ = lean_ctor_get(v_s_3513_, 0);
v_errorMsg_3515_ = lean_ctor_get(v_s_3513_, 4);
v___x_3516_ = lean_box(0);
v___x_3517_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3515_, v___x_3516_);
if (v___x_3517_ == 0)
{
lean_dec_ref(v_desc_3508_);
return v_s_3513_;
}
else
{
lean_object* v___x_3518_; uint8_t v___x_3519_; 
v___x_3518_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3514_);
v___x_3519_ = l_Lean_Syntax_isOfKind(v___x_3518_, v_k_3507_);
if (v___x_3519_ == 0)
{
lean_object* v___x_3520_; lean_object* v___x_3521_; 
v___x_3520_ = lean_unsigned_to_nat(0u);
v___x_3521_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_3513_, v_desc_3508_, v___x_3520_);
return v___x_3521_;
}
else
{
lean_dec_ref(v_desc_3508_);
return v_s_3513_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_expectTokenFn___boxed(lean_object* v_k_3522_, lean_object* v_desc_3523_, lean_object* v_c_3524_, lean_object* v_s_3525_){
_start:
{
lean_object* v_res_3526_; 
v_res_3526_ = l_Lean_Parser_expectTokenFn(v_k_3522_, v_desc_3523_, v_c_3524_, v_s_3525_);
lean_dec(v_k_3522_);
return v_res_3526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_numLitFn(lean_object* v_a_3527_, lean_object* v_a_3528_){
_start:
{
lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; 
v___x_3529_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__1));
v___x_3530_ = ((lean_object*)(l_Lean_Parser_numberFnAux___closed__0));
v___x_3531_ = l_Lean_Parser_expectTokenFn(v___x_3529_, v___x_3530_, v_a_3527_, v_a_3528_);
return v___x_3531_;
}
}
static lean_object* _init_l_Lean_Parser_numLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3532_ = ((lean_object*)(l_Lean_Parser_decimalNumberFn___closed__0));
v___x_3533_ = l_Lean_Parser_mkAtomicInfo(v___x_3532_);
return v___x_3533_;
}
}
static lean_object* _init_l_Lean_Parser_numLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3536_; 
v___x_3534_ = lean_alloc_closure((void*)(l_Lean_Parser_numLitFn), 2, 0);
v___x_3535_ = lean_obj_once(&l_Lean_Parser_numLitNoAntiquot___closed__0, &l_Lean_Parser_numLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_numLitNoAntiquot___closed__0);
v___x_3536_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3536_, 0, v___x_3535_);
lean_ctor_set(v___x_3536_, 1, v___x_3534_);
return v___x_3536_;
}
}
static lean_object* _init_l_Lean_Parser_numLitNoAntiquot(void){
_start:
{
lean_object* v___x_3537_; 
v___x_3537_ = lean_obj_once(&l_Lean_Parser_numLitNoAntiquot___closed__1, &l_Lean_Parser_numLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_numLitNoAntiquot___closed__1);
return v___x_3537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hexnumFn(lean_object* v_ctx_3541_, lean_object* v_s_3542_){
_start:
{
lean_object* v_pos_3543_; uint8_t v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; 
v_pos_3543_ = lean_ctor_get(v_s_3542_, 2);
lean_inc(v_pos_3543_);
v___x_3544_ = 1;
v___x_3545_ = ((lean_object*)(l_Lean_Parser_hexnumFn___closed__1));
v___x_3546_ = l_Lean_Parser_hexNumberFn(v_pos_3543_, v___x_3544_, v___x_3545_, v_ctx_3541_, v_s_3542_);
return v___x_3546_;
}
}
static lean_object* _init_l_Lean_Parser_hexnumNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3547_; lean_object* v___x_3548_; 
v___x_3547_ = ((lean_object*)(l_Lean_Parser_hexnumFn___closed__0));
v___x_3548_ = l_Lean_Parser_mkAtomicInfo(v___x_3547_);
return v___x_3548_;
}
}
static lean_object* _init_l_Lean_Parser_hexnumNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; 
v___x_3549_ = lean_alloc_closure((void*)(l_Lean_Parser_hexnumFn), 2, 0);
v___x_3550_ = lean_obj_once(&l_Lean_Parser_hexnumNoAntiquot___closed__0, &l_Lean_Parser_hexnumNoAntiquot___closed__0_once, _init_l_Lean_Parser_hexnumNoAntiquot___closed__0);
v___x_3551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3551_, 0, v___x_3550_);
lean_ctor_set(v___x_3551_, 1, v___x_3549_);
return v___x_3551_;
}
}
static lean_object* _init_l_Lean_Parser_hexnumNoAntiquot(void){
_start:
{
lean_object* v___x_3552_; 
v___x_3552_ = lean_obj_once(&l_Lean_Parser_hexnumNoAntiquot___closed__1, &l_Lean_Parser_hexnumNoAntiquot___closed__1_once, _init_l_Lean_Parser_hexnumNoAntiquot___closed__1);
return v___x_3552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_scientificLitFn(lean_object* v_a_3554_, lean_object* v_a_3555_){
_start:
{
lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; 
v___x_3556_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__1));
v___x_3557_ = ((lean_object*)(l_Lean_Parser_scientificLitFn___closed__0));
v___x_3558_ = l_Lean_Parser_expectTokenFn(v___x_3556_, v___x_3557_, v_a_3554_, v_a_3555_);
return v___x_3558_;
}
}
static lean_object* _init_l_Lean_Parser_scientificLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3559_; lean_object* v___x_3560_; 
v___x_3559_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseScientific___closed__0));
v___x_3560_ = l_Lean_Parser_mkAtomicInfo(v___x_3559_);
return v___x_3560_;
}
}
static lean_object* _init_l_Lean_Parser_scientificLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; 
v___x_3561_ = lean_alloc_closure((void*)(l_Lean_Parser_scientificLitFn), 2, 0);
v___x_3562_ = lean_obj_once(&l_Lean_Parser_scientificLitNoAntiquot___closed__0, &l_Lean_Parser_scientificLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_scientificLitNoAntiquot___closed__0);
v___x_3563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3563_, 0, v___x_3562_);
lean_ctor_set(v___x_3563_, 1, v___x_3561_);
return v___x_3563_;
}
}
static lean_object* _init_l_Lean_Parser_scientificLitNoAntiquot(void){
_start:
{
lean_object* v___x_3564_; 
v___x_3564_ = lean_obj_once(&l_Lean_Parser_scientificLitNoAntiquot___closed__1, &l_Lean_Parser_scientificLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_scientificLitNoAntiquot___closed__1);
return v___x_3564_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_strLitFn(lean_object* v_a_3566_, lean_object* v_a_3567_){
_start:
{
lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; 
v___x_3568_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__1));
v___x_3569_ = ((lean_object*)(l_Lean_Parser_strLitFn___closed__0));
v___x_3570_ = l_Lean_Parser_expectTokenFn(v___x_3568_, v___x_3569_, v_a_3566_, v_a_3567_);
return v___x_3570_;
}
}
static lean_object* _init_l_Lean_Parser_strLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3571_; lean_object* v___x_3572_; 
v___x_3571_ = ((lean_object*)(l_Lean_Parser_strLitFnAux___closed__0));
v___x_3572_ = l_Lean_Parser_mkAtomicInfo(v___x_3571_);
return v___x_3572_;
}
}
static lean_object* _init_l_Lean_Parser_strLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3573_; lean_object* v___x_3574_; lean_object* v___x_3575_; 
v___x_3573_ = lean_alloc_closure((void*)(l_Lean_Parser_strLitFn), 2, 0);
v___x_3574_ = lean_obj_once(&l_Lean_Parser_strLitNoAntiquot___closed__0, &l_Lean_Parser_strLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_strLitNoAntiquot___closed__0);
v___x_3575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3575_, 0, v___x_3574_);
lean_ctor_set(v___x_3575_, 1, v___x_3573_);
return v___x_3575_;
}
}
static lean_object* _init_l_Lean_Parser_strLitNoAntiquot(void){
_start:
{
lean_object* v___x_3576_; 
v___x_3576_ = lean_obj_once(&l_Lean_Parser_strLitNoAntiquot___closed__1, &l_Lean_Parser_strLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_strLitNoAntiquot___closed__1);
return v___x_3576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_charLitFn(lean_object* v_a_3578_, lean_object* v_a_3579_){
_start:
{
lean_object* v___x_3580_; lean_object* v___x_3581_; lean_object* v___x_3582_; 
v___x_3580_ = ((lean_object*)(l_Lean_Parser_charLitFnAux___closed__2));
v___x_3581_ = ((lean_object*)(l_Lean_Parser_charLitFn___closed__0));
v___x_3582_ = l_Lean_Parser_expectTokenFn(v___x_3580_, v___x_3581_, v_a_3578_, v_a_3579_);
return v___x_3582_;
}
}
static lean_object* _init_l_Lean_Parser_charLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3583_; lean_object* v___x_3584_; 
v___x_3583_ = ((lean_object*)(l_Lean_Parser_charLitFnAux___closed__1));
v___x_3584_ = l_Lean_Parser_mkAtomicInfo(v___x_3583_);
return v___x_3584_;
}
}
static lean_object* _init_l_Lean_Parser_charLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; 
v___x_3585_ = lean_alloc_closure((void*)(l_Lean_Parser_charLitFn), 2, 0);
v___x_3586_ = lean_obj_once(&l_Lean_Parser_charLitNoAntiquot___closed__0, &l_Lean_Parser_charLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_charLitNoAntiquot___closed__0);
v___x_3587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3587_, 0, v___x_3586_);
lean_ctor_set(v___x_3587_, 1, v___x_3585_);
return v___x_3587_;
}
}
static lean_object* _init_l_Lean_Parser_charLitNoAntiquot(void){
_start:
{
lean_object* v___x_3588_; 
v___x_3588_ = lean_obj_once(&l_Lean_Parser_charLitNoAntiquot___closed__1, &l_Lean_Parser_charLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_charLitNoAntiquot___closed__1);
return v___x_3588_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nameLitFn(lean_object* v_a_3593_, lean_object* v_a_3594_){
_start:
{
lean_object* v___x_3595_; lean_object* v___x_3596_; lean_object* v___x_3597_; 
v___x_3595_ = ((lean_object*)(l_Lean_Parser_nameLitFn___closed__1));
v___x_3596_ = ((lean_object*)(l_Lean_Parser_nameLitFn___closed__2));
v___x_3597_ = l_Lean_Parser_expectTokenFn(v___x_3595_, v___x_3596_, v_a_3593_, v_a_3594_);
return v___x_3597_;
}
}
static lean_object* _init_l_Lean_Parser_nameLitNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3598_; lean_object* v___x_3599_; 
v___x_3598_ = ((lean_object*)(l_Lean_Parser_nameLitFn___closed__0));
v___x_3599_ = l_Lean_Parser_mkAtomicInfo(v___x_3598_);
return v___x_3599_;
}
}
static lean_object* _init_l_Lean_Parser_nameLitNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; 
v___x_3600_ = lean_alloc_closure((void*)(l_Lean_Parser_nameLitFn), 2, 0);
v___x_3601_ = lean_obj_once(&l_Lean_Parser_nameLitNoAntiquot___closed__0, &l_Lean_Parser_nameLitNoAntiquot___closed__0_once, _init_l_Lean_Parser_nameLitNoAntiquot___closed__0);
v___x_3602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3602_, 0, v___x_3601_);
lean_ctor_set(v___x_3602_, 1, v___x_3600_);
return v___x_3602_;
}
}
static lean_object* _init_l_Lean_Parser_nameLitNoAntiquot(void){
_start:
{
lean_object* v___x_3603_; 
v___x_3603_ = lean_obj_once(&l_Lean_Parser_nameLitNoAntiquot___closed__1, &l_Lean_Parser_nameLitNoAntiquot___closed__1_once, _init_l_Lean_Parser_nameLitNoAntiquot___closed__1);
return v___x_3603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identFn(lean_object* v_c_3607_, lean_object* v_s_3608_){
_start:
{
lean_object* v_toCacheableParserContext_3609_; lean_object* v_forbiddenTks_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; uint8_t v___x_3613_; 
v_toCacheableParserContext_3609_ = lean_ctor_get(v_c_3607_, 2);
v_forbiddenTks_3610_ = lean_ctor_get(v_toCacheableParserContext_3609_, 3);
v___x_3611_ = lean_array_get_size(v_forbiddenTks_3610_);
v___x_3612_ = lean_unsigned_to_nat(0u);
v___x_3613_ = lean_nat_dec_eq(v___x_3611_, v___x_3612_);
if (v___x_3613_ == 0)
{
lean_object* v_pos_3614_; lean_object* v_iniSz_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; lean_object* v_s_3618_; lean_object* v_stxStack_3619_; lean_object* v_errorMsg_3620_; lean_object* v___x_3621_; uint8_t v___x_3622_; 
lean_inc_ref(v_forbiddenTks_3610_);
v_pos_3614_ = lean_ctor_get(v_s_3608_, 2);
lean_inc(v_pos_3614_);
v_iniSz_3615_ = l_Lean_Parser_ParserState_stackSize(v_s_3608_);
v___x_3616_ = ((lean_object*)(l_Lean_Parser_identFn___closed__0));
v___x_3617_ = ((lean_object*)(l_Lean_Parser_identFn___closed__1));
v_s_3618_ = l_Lean_Parser_expectTokenFn(v___x_3616_, v___x_3617_, v_c_3607_, v_s_3608_);
v_stxStack_3619_ = lean_ctor_get(v_s_3618_, 0);
v_errorMsg_3620_ = lean_ctor_get(v_s_3618_, 4);
v___x_3621_ = lean_box(0);
v___x_3622_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3620_, v___x_3621_);
if (v___x_3622_ == 0)
{
lean_dec(v_iniSz_3615_);
lean_dec(v_pos_3614_);
lean_dec_ref(v_forbiddenTks_3610_);
return v_s_3618_;
}
else
{
lean_object* v___x_3623_; 
v___x_3623_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3619_);
if (lean_obj_tag(v___x_3623_) == 3)
{
lean_object* v_rawVal_3624_; lean_object* v_str_3625_; lean_object* v_startPos_3626_; lean_object* v_stopPos_3627_; lean_object* v___x_3628_; uint8_t v___x_3629_; 
v_rawVal_3624_ = lean_ctor_get(v___x_3623_, 1);
lean_inc_ref(v_rawVal_3624_);
lean_dec_ref_known(v___x_3623_, 4);
v_str_3625_ = lean_ctor_get(v_rawVal_3624_, 0);
lean_inc_ref(v_str_3625_);
v_startPos_3626_ = lean_ctor_get(v_rawVal_3624_, 1);
lean_inc(v_startPos_3626_);
v_stopPos_3627_ = lean_ctor_get(v_rawVal_3624_, 2);
lean_inc(v_stopPos_3627_);
lean_dec_ref(v_rawVal_3624_);
v___x_3628_ = lean_string_utf8_extract(v_str_3625_, v_startPos_3626_, v_stopPos_3627_);
lean_dec(v_stopPos_3627_);
lean_dec(v_startPos_3626_);
lean_dec_ref(v_str_3625_);
v___x_3629_ = l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(v_forbiddenTks_3610_, v___x_3628_);
lean_dec_ref(v___x_3628_);
lean_dec_ref(v_forbiddenTks_3610_);
if (v___x_3629_ == 0)
{
lean_dec(v_iniSz_3615_);
lean_dec(v_pos_3614_);
return v_s_3618_;
}
else
{
lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; 
v___x_3630_ = ((lean_object*)(l_Lean_Parser_mkTokenAndFixPos___closed__1));
v___x_3631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3631_, 0, v_iniSz_3615_);
v___x_3632_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_3618_, v___x_3630_, v_pos_3614_, v___x_3631_);
lean_dec_ref_known(v___x_3631_, 1);
return v___x_3632_;
}
}
else
{
lean_dec(v___x_3623_);
lean_dec(v_iniSz_3615_);
lean_dec(v_pos_3614_);
lean_dec_ref(v_forbiddenTks_3610_);
return v_s_3618_;
}
}
}
else
{
lean_object* v___x_3633_; lean_object* v___x_3634_; lean_object* v___x_3635_; 
v___x_3633_ = ((lean_object*)(l_Lean_Parser_identFn___closed__0));
v___x_3634_ = ((lean_object*)(l_Lean_Parser_identFn___closed__1));
v___x_3635_ = l_Lean_Parser_expectTokenFn(v___x_3633_, v___x_3634_, v_c_3607_, v_s_3608_);
return v___x_3635_;
}
}
}
static lean_object* _init_l_Lean_Parser_identNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3636_; lean_object* v___x_3637_; 
v___x_3636_ = ((lean_object*)(l_Lean_Parser_nonReservedSymbolInfo___closed__0));
v___x_3637_ = l_Lean_Parser_mkAtomicInfo(v___x_3636_);
return v___x_3637_;
}
}
static lean_object* _init_l_Lean_Parser_identNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; 
v___x_3638_ = lean_alloc_closure((void*)(l_Lean_Parser_identFn), 2, 0);
v___x_3639_ = lean_obj_once(&l_Lean_Parser_identNoAntiquot___closed__0, &l_Lean_Parser_identNoAntiquot___closed__0_once, _init_l_Lean_Parser_identNoAntiquot___closed__0);
v___x_3640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3640_, 0, v___x_3639_);
lean_ctor_set(v___x_3640_, 1, v___x_3638_);
return v___x_3640_;
}
}
static lean_object* _init_l_Lean_Parser_identNoAntiquot(void){
_start:
{
lean_object* v___x_3641_; 
v___x_3641_ = lean_obj_once(&l_Lean_Parser_identNoAntiquot___closed__1, &l_Lean_Parser_identNoAntiquot___closed__1_once, _init_l_Lean_Parser_identNoAntiquot___closed__1);
return v___x_3641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identEqFn(lean_object* v_id_3653_, lean_object* v_c_3654_, lean_object* v_s_3655_){
_start:
{
lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v_s_3658_; lean_object* v_stxStack_3659_; lean_object* v_errorMsg_3660_; lean_object* v___x_3661_; uint8_t v___x_3662_; 
v___x_3656_ = ((lean_object*)(l_Lean_Parser_identFn___closed__1));
v___x_3657_ = ((lean_object*)(l_Lean_Parser_identEqFn___closed__0));
v_s_3658_ = l_Lean_Parser_tokenFn(v___x_3657_, v_c_3654_, v_s_3655_);
v_stxStack_3659_ = lean_ctor_get(v_s_3658_, 0);
v_errorMsg_3660_ = lean_ctor_get(v_s_3658_, 4);
v___x_3661_ = lean_box(0);
v___x_3662_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3660_, v___x_3661_);
if (v___x_3662_ == 0)
{
lean_dec(v_id_3653_);
return v_s_3658_;
}
else
{
lean_object* v___x_3663_; 
v___x_3663_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3659_);
if (lean_obj_tag(v___x_3663_) == 3)
{
lean_object* v_val_3664_; uint8_t v___x_3665_; 
v_val_3664_ = lean_ctor_get(v___x_3663_, 2);
lean_inc(v_val_3664_);
lean_dec_ref_known(v___x_3663_, 4);
v___x_3665_ = lean_name_eq(v_val_3664_, v_id_3653_);
lean_dec(v_val_3664_);
if (v___x_3665_ == 0)
{
lean_object* v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; 
v___x_3666_ = ((lean_object*)(l_Lean_Parser_identEqFn___closed__1));
v___x_3667_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_id_3653_, v___x_3662_);
v___x_3668_ = lean_string_append(v___x_3666_, v___x_3667_);
lean_dec_ref(v___x_3667_);
v___x_3669_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_3670_ = lean_string_append(v___x_3668_, v___x_3669_);
v___x_3671_ = lean_unsigned_to_nat(0u);
v___x_3672_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_3658_, v___x_3670_, v___x_3671_);
return v___x_3672_;
}
else
{
lean_dec(v_id_3653_);
return v_s_3658_;
}
}
else
{
lean_object* v___x_3673_; lean_object* v___x_3674_; 
lean_dec(v___x_3663_);
lean_dec(v_id_3653_);
v___x_3673_ = lean_unsigned_to_nat(0u);
v___x_3674_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_3658_, v___x_3656_, v___x_3673_);
return v___x_3674_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_identEq(lean_object* v_id_3675_){
_start:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; 
v___x_3676_ = lean_obj_once(&l_Lean_Parser_identNoAntiquot___closed__0, &l_Lean_Parser_identNoAntiquot___closed__0_once, _init_l_Lean_Parser_identNoAntiquot___closed__0);
v___x_3677_ = lean_alloc_closure((void*)(l_Lean_Parser_identEqFn), 3, 1);
lean_closure_set(v___x_3677_, 0, v_id_3675_);
v___x_3678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3678_, 0, v___x_3676_);
lean_ctor_set(v___x_3678_, 1, v___x_3677_);
return v___x_3678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoFn(lean_object* v_c_3682_, lean_object* v_s_3683_){
_start:
{
lean_object* v_stxStack_3684_; lean_object* v_pos_3685_; lean_object* v_pos_3687_; lean_object* v_str_3688_; lean_object* v_trailing_3689_; lean_object* v_s_3690_; uint8_t v___x_3704_; 
v_stxStack_3684_ = lean_ctor_get(v_s_3683_, 0);
v_pos_3685_ = lean_ctor_get(v_s_3683_, 2);
v___x_3704_ = l_Lean_Parser_SyntaxStack_isEmpty(v_stxStack_3684_);
if (v___x_3704_ == 0)
{
lean_object* v_prev_3705_; lean_object* v___x_3706_; 
v_prev_3705_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_3684_);
v___x_3706_ = l_Lean_Syntax_getTailInfo(v_prev_3705_);
if (lean_obj_tag(v___x_3706_) == 0)
{
lean_object* v_leading_3707_; lean_object* v_pos_3708_; lean_object* v_trailing_3709_; lean_object* v_endPos_3710_; lean_object* v___x_3712_; uint8_t v_isShared_3713_; uint8_t v_isSharedCheck_3721_; 
v_leading_3707_ = lean_ctor_get(v___x_3706_, 0);
v_pos_3708_ = lean_ctor_get(v___x_3706_, 1);
v_trailing_3709_ = lean_ctor_get(v___x_3706_, 2);
v_endPos_3710_ = lean_ctor_get(v___x_3706_, 3);
v_isSharedCheck_3721_ = !lean_is_exclusive(v___x_3706_);
if (v_isSharedCheck_3721_ == 0)
{
v___x_3712_ = v___x_3706_;
v_isShared_3713_ = v_isSharedCheck_3721_;
goto v_resetjp_3711_;
}
else
{
lean_inc(v_endPos_3710_);
lean_inc(v_trailing_3709_);
lean_inc(v_pos_3708_);
lean_inc(v_leading_3707_);
lean_dec(v___x_3706_);
v___x_3712_ = lean_box(0);
v_isShared_3713_ = v_isSharedCheck_3721_;
goto v_resetjp_3711_;
}
v_resetjp_3711_:
{
lean_object* v_str_3714_; lean_object* v___x_3715_; lean_object* v___x_3717_; 
lean_inc_n(v_endPos_3710_, 2);
v_str_3714_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_3682_, v_endPos_3710_);
v___x_3715_ = l_Lean_Parser_ParserState_popSyntax(v_s_3683_);
lean_inc_ref(v_str_3714_);
if (v_isShared_3713_ == 0)
{
lean_ctor_set(v___x_3712_, 2, v_str_3714_);
v___x_3717_ = v___x_3712_;
goto v_reusejp_3716_;
}
else
{
lean_object* v_reuseFailAlloc_3720_; 
v_reuseFailAlloc_3720_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_3720_, 0, v_leading_3707_);
lean_ctor_set(v_reuseFailAlloc_3720_, 1, v_pos_3708_);
lean_ctor_set(v_reuseFailAlloc_3720_, 2, v_str_3714_);
lean_ctor_set(v_reuseFailAlloc_3720_, 3, v_endPos_3710_);
v___x_3717_ = v_reuseFailAlloc_3720_;
goto v_reusejp_3716_;
}
v_reusejp_3716_:
{
lean_object* v___x_3718_; lean_object* v_s_3719_; 
v___x_3718_ = l_Lean_Syntax_setTailInfo(v_prev_3705_, v___x_3717_);
v_s_3719_ = l_Lean_Parser_ParserState_pushSyntax(v___x_3715_, v___x_3718_);
v_pos_3687_ = v_endPos_3710_;
v_str_3688_ = v_str_3714_;
v_trailing_3689_ = v_trailing_3709_;
v_s_3690_ = v_s_3719_;
goto v___jp_3686_;
}
}
}
else
{
lean_inc(v_pos_3685_);
lean_dec(v___x_3706_);
lean_dec(v_prev_3705_);
goto v___jp_3702_;
}
}
else
{
lean_inc(v_pos_3685_);
goto v___jp_3702_;
}
v___jp_3686_:
{
lean_object* v_info_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v_ident_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; 
lean_inc(v_pos_3687_);
lean_inc_ref(v_str_3688_);
v_info_3691_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_info_3691_, 0, v_str_3688_);
lean_ctor_set(v_info_3691_, 1, v_pos_3687_);
lean_ctor_set(v_info_3691_, 2, v_trailing_3689_);
lean_ctor_set(v_info_3691_, 3, v_pos_3687_);
v___x_3692_ = lean_box(0);
v___x_3693_ = lean_box(0);
v_ident_3694_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_ident_3694_, 0, v_info_3691_);
lean_ctor_set(v_ident_3694_, 1, v_str_3688_);
lean_ctor_set(v_ident_3694_, 2, v___x_3692_);
lean_ctor_set(v_ident_3694_, 3, v___x_3693_);
v___x_3695_ = ((lean_object*)(l_Lean_Parser_hygieneInfoFn___closed__1));
v___x_3696_ = lean_unsigned_to_nat(1u);
v___x_3697_ = lean_mk_empty_array_with_capacity(v___x_3696_);
v___x_3698_ = lean_array_push(v___x_3697_, v_ident_3694_);
v___x_3699_ = lean_box(2);
v___x_3700_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3700_, 0, v___x_3699_);
lean_ctor_set(v___x_3700_, 1, v___x_3695_);
lean_ctor_set(v___x_3700_, 2, v___x_3698_);
v___x_3701_ = l_Lean_Parser_ParserState_pushSyntax(v_s_3690_, v___x_3700_);
return v___x_3701_;
}
v___jp_3702_:
{
lean_object* v_str_3703_; 
lean_inc(v_pos_3685_);
v_str_3703_ = l_Lean_Parser_ParserContext_mkEmptySubstringAt(v_c_3682_, v_pos_3685_);
lean_inc_ref(v_str_3703_);
v_pos_3687_ = v_pos_3685_;
v_str_3688_ = v_str_3703_;
v_trailing_3689_ = v_str_3703_;
v_s_3690_ = v_s_3683_;
goto v___jp_3686_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_hygieneInfoFn___boxed(lean_object* v_c_3722_, lean_object* v_s_3723_){
_start:
{
lean_object* v_res_3724_; 
v_res_3724_ = l_Lean_Parser_hygieneInfoFn(v_c_3722_, v_s_3723_);
lean_dec_ref(v_c_3722_);
return v_res_3724_;
}
}
static lean_object* _init_l_Lean_Parser_hygieneInfoNoAntiquot___closed__0(void){
_start:
{
lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; 
v___x_3725_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_3726_ = ((lean_object*)(l_Lean_Parser_hygieneInfoFn___closed__1));
v___x_3727_ = l_Lean_Parser_nodeInfo(v___x_3726_, v___x_3725_);
return v___x_3727_;
}
}
static lean_object* _init_l_Lean_Parser_hygieneInfoNoAntiquot___closed__1(void){
_start:
{
lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; 
v___x_3728_ = lean_alloc_closure((void*)(l_Lean_Parser_hygieneInfoFn___boxed), 2, 0);
v___x_3729_ = lean_obj_once(&l_Lean_Parser_hygieneInfoNoAntiquot___closed__0, &l_Lean_Parser_hygieneInfoNoAntiquot___closed__0_once, _init_l_Lean_Parser_hygieneInfoNoAntiquot___closed__0);
v___x_3730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3730_, 0, v___x_3729_);
lean_ctor_set(v___x_3730_, 1, v___x_3728_);
return v___x_3730_;
}
}
static lean_object* _init_l_Lean_Parser_hygieneInfoNoAntiquot(void){
_start:
{
lean_object* v___x_3731_; 
v___x_3731_ = lean_obj_once(&l_Lean_Parser_hygieneInfoNoAntiquot___closed__1, &l_Lean_Parser_hygieneInfoNoAntiquot___closed__1_once, _init_l_Lean_Parser_hygieneInfoNoAntiquot___closed__1);
return v___x_3731_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepTop(lean_object* v_s_3732_, lean_object* v_startStackSize_3733_){
_start:
{
lean_object* v_node_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; 
v_node_3734_ = l_Lean_Parser_SyntaxStack_back(v_s_3732_);
v___x_3735_ = l_Lean_Parser_SyntaxStack_shrink(v_s_3732_, v_startStackSize_3733_);
v___x_3736_ = l_Lean_Parser_SyntaxStack_push(v___x_3735_, v_node_3734_);
return v___x_3736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepTop___boxed(lean_object* v_s_3737_, lean_object* v_startStackSize_3738_){
_start:
{
lean_object* v_res_3739_; 
v_res_3739_ = l_Lean_Parser_ParserState_keepTop(v_s_3737_, v_startStackSize_3738_);
lean_dec(v_startStackSize_3738_);
return v_res_3739_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepNewError(lean_object* v_s_3740_, lean_object* v_oldStackSize_3741_){
_start:
{
lean_object* v_stxStack_3742_; lean_object* v_lhsPrec_3743_; lean_object* v_pos_3744_; lean_object* v_cache_3745_; lean_object* v_errorMsg_3746_; lean_object* v_recoveredErrors_3747_; lean_object* v___x_3749_; uint8_t v_isShared_3750_; uint8_t v_isSharedCheck_3755_; 
v_stxStack_3742_ = lean_ctor_get(v_s_3740_, 0);
v_lhsPrec_3743_ = lean_ctor_get(v_s_3740_, 1);
v_pos_3744_ = lean_ctor_get(v_s_3740_, 2);
v_cache_3745_ = lean_ctor_get(v_s_3740_, 3);
v_errorMsg_3746_ = lean_ctor_get(v_s_3740_, 4);
v_recoveredErrors_3747_ = lean_ctor_get(v_s_3740_, 5);
v_isSharedCheck_3755_ = !lean_is_exclusive(v_s_3740_);
if (v_isSharedCheck_3755_ == 0)
{
v___x_3749_ = v_s_3740_;
v_isShared_3750_ = v_isSharedCheck_3755_;
goto v_resetjp_3748_;
}
else
{
lean_inc(v_recoveredErrors_3747_);
lean_inc(v_errorMsg_3746_);
lean_inc(v_cache_3745_);
lean_inc(v_pos_3744_);
lean_inc(v_lhsPrec_3743_);
lean_inc(v_stxStack_3742_);
lean_dec(v_s_3740_);
v___x_3749_ = lean_box(0);
v_isShared_3750_ = v_isSharedCheck_3755_;
goto v_resetjp_3748_;
}
v_resetjp_3748_:
{
lean_object* v___x_3751_; lean_object* v___x_3753_; 
v___x_3751_ = l_Lean_Parser_ParserState_keepTop(v_stxStack_3742_, v_oldStackSize_3741_);
if (v_isShared_3750_ == 0)
{
lean_ctor_set(v___x_3749_, 0, v___x_3751_);
v___x_3753_ = v___x_3749_;
goto v_reusejp_3752_;
}
else
{
lean_object* v_reuseFailAlloc_3754_; 
v_reuseFailAlloc_3754_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3754_, 0, v___x_3751_);
lean_ctor_set(v_reuseFailAlloc_3754_, 1, v_lhsPrec_3743_);
lean_ctor_set(v_reuseFailAlloc_3754_, 2, v_pos_3744_);
lean_ctor_set(v_reuseFailAlloc_3754_, 3, v_cache_3745_);
lean_ctor_set(v_reuseFailAlloc_3754_, 4, v_errorMsg_3746_);
lean_ctor_set(v_reuseFailAlloc_3754_, 5, v_recoveredErrors_3747_);
v___x_3753_ = v_reuseFailAlloc_3754_;
goto v_reusejp_3752_;
}
v_reusejp_3752_:
{
return v___x_3753_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepNewError___boxed(lean_object* v_s_3756_, lean_object* v_oldStackSize_3757_){
_start:
{
lean_object* v_res_3758_; 
v_res_3758_ = l_Lean_Parser_ParserState_keepNewError(v_s_3756_, v_oldStackSize_3757_);
lean_dec(v_oldStackSize_3757_);
return v_res_3758_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepPrevError(lean_object* v_s_3759_, lean_object* v_oldStackSize_3760_, lean_object* v_oldStopPos_3761_, lean_object* v_oldError_3762_, lean_object* v_oldLhsPrec_3763_){
_start:
{
lean_object* v_stxStack_3764_; lean_object* v_cache_3765_; lean_object* v_recoveredErrors_3766_; lean_object* v___x_3768_; uint8_t v_isShared_3769_; uint8_t v_isSharedCheck_3774_; 
v_stxStack_3764_ = lean_ctor_get(v_s_3759_, 0);
v_cache_3765_ = lean_ctor_get(v_s_3759_, 3);
v_recoveredErrors_3766_ = lean_ctor_get(v_s_3759_, 5);
v_isSharedCheck_3774_ = !lean_is_exclusive(v_s_3759_);
if (v_isSharedCheck_3774_ == 0)
{
lean_object* v_unused_3775_; lean_object* v_unused_3776_; lean_object* v_unused_3777_; 
v_unused_3775_ = lean_ctor_get(v_s_3759_, 4);
lean_dec(v_unused_3775_);
v_unused_3776_ = lean_ctor_get(v_s_3759_, 2);
lean_dec(v_unused_3776_);
v_unused_3777_ = lean_ctor_get(v_s_3759_, 1);
lean_dec(v_unused_3777_);
v___x_3768_ = v_s_3759_;
v_isShared_3769_ = v_isSharedCheck_3774_;
goto v_resetjp_3767_;
}
else
{
lean_inc(v_recoveredErrors_3766_);
lean_inc(v_cache_3765_);
lean_inc(v_stxStack_3764_);
lean_dec(v_s_3759_);
v___x_3768_ = lean_box(0);
v_isShared_3769_ = v_isSharedCheck_3774_;
goto v_resetjp_3767_;
}
v_resetjp_3767_:
{
lean_object* v___x_3770_; lean_object* v___x_3772_; 
v___x_3770_ = l_Lean_Parser_SyntaxStack_shrink(v_stxStack_3764_, v_oldStackSize_3760_);
if (v_isShared_3769_ == 0)
{
lean_ctor_set(v___x_3768_, 4, v_oldError_3762_);
lean_ctor_set(v___x_3768_, 2, v_oldStopPos_3761_);
lean_ctor_set(v___x_3768_, 1, v_oldLhsPrec_3763_);
lean_ctor_set(v___x_3768_, 0, v___x_3770_);
v___x_3772_ = v___x_3768_;
goto v_reusejp_3771_;
}
else
{
lean_object* v_reuseFailAlloc_3773_; 
v_reuseFailAlloc_3773_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3773_, 0, v___x_3770_);
lean_ctor_set(v_reuseFailAlloc_3773_, 1, v_oldLhsPrec_3763_);
lean_ctor_set(v_reuseFailAlloc_3773_, 2, v_oldStopPos_3761_);
lean_ctor_set(v_reuseFailAlloc_3773_, 3, v_cache_3765_);
lean_ctor_set(v_reuseFailAlloc_3773_, 4, v_oldError_3762_);
lean_ctor_set(v_reuseFailAlloc_3773_, 5, v_recoveredErrors_3766_);
v___x_3772_ = v_reuseFailAlloc_3773_;
goto v_reusejp_3771_;
}
v_reusejp_3771_:
{
return v___x_3772_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepPrevError___boxed(lean_object* v_s_3778_, lean_object* v_oldStackSize_3779_, lean_object* v_oldStopPos_3780_, lean_object* v_oldError_3781_, lean_object* v_oldLhsPrec_3782_){
_start:
{
lean_object* v_res_3783_; 
v_res_3783_ = l_Lean_Parser_ParserState_keepPrevError(v_s_3778_, v_oldStackSize_3779_, v_oldStopPos_3780_, v_oldError_3781_, v_oldLhsPrec_3782_);
lean_dec(v_oldStackSize_3779_);
return v_res_3783_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mergeErrors(lean_object* v_s_3784_, lean_object* v_oldStackSize_3785_, lean_object* v_oldError_3786_){
_start:
{
lean_object* v_errorMsg_3787_; 
v_errorMsg_3787_ = lean_ctor_get(v_s_3784_, 4);
lean_inc(v_errorMsg_3787_);
if (lean_obj_tag(v_errorMsg_3787_) == 1)
{
lean_object* v_stxStack_3788_; lean_object* v_lhsPrec_3789_; lean_object* v_pos_3790_; lean_object* v_cache_3791_; lean_object* v_recoveredErrors_3792_; lean_object* v___x_3794_; uint8_t v_isShared_3795_; uint8_t v_isSharedCheck_3812_; 
v_stxStack_3788_ = lean_ctor_get(v_s_3784_, 0);
v_lhsPrec_3789_ = lean_ctor_get(v_s_3784_, 1);
v_pos_3790_ = lean_ctor_get(v_s_3784_, 2);
v_cache_3791_ = lean_ctor_get(v_s_3784_, 3);
v_recoveredErrors_3792_ = lean_ctor_get(v_s_3784_, 5);
v_isSharedCheck_3812_ = !lean_is_exclusive(v_s_3784_);
if (v_isSharedCheck_3812_ == 0)
{
lean_object* v_unused_3813_; 
v_unused_3813_ = lean_ctor_get(v_s_3784_, 4);
lean_dec(v_unused_3813_);
v___x_3794_ = v_s_3784_;
v_isShared_3795_ = v_isSharedCheck_3812_;
goto v_resetjp_3793_;
}
else
{
lean_inc(v_recoveredErrors_3792_);
lean_inc(v_cache_3791_);
lean_inc(v_pos_3790_);
lean_inc(v_lhsPrec_3789_);
lean_inc(v_stxStack_3788_);
lean_dec(v_s_3784_);
v___x_3794_ = lean_box(0);
v_isShared_3795_ = v_isSharedCheck_3812_;
goto v_resetjp_3793_;
}
v_resetjp_3793_:
{
lean_object* v_val_3796_; lean_object* v___x_3798_; uint8_t v_isShared_3799_; uint8_t v_isSharedCheck_3811_; 
v_val_3796_ = lean_ctor_get(v_errorMsg_3787_, 0);
v_isSharedCheck_3811_ = !lean_is_exclusive(v_errorMsg_3787_);
if (v_isSharedCheck_3811_ == 0)
{
v___x_3798_ = v_errorMsg_3787_;
v_isShared_3799_ = v_isSharedCheck_3811_;
goto v_resetjp_3797_;
}
else
{
lean_inc(v_val_3796_);
lean_dec(v_errorMsg_3787_);
v___x_3798_ = lean_box(0);
v_isShared_3799_ = v_isSharedCheck_3811_;
goto v_resetjp_3797_;
}
v_resetjp_3797_:
{
lean_object* v___y_3801_; uint8_t v___x_3809_; 
v___x_3809_ = l_Lean_Parser_instBEqError_beq(v_oldError_3786_, v_val_3796_);
if (v___x_3809_ == 0)
{
lean_object* v___x_3810_; 
v___x_3810_ = l_Lean_Parser_Error_merge(v_oldError_3786_, v_val_3796_);
v___y_3801_ = v___x_3810_;
goto v___jp_3800_;
}
else
{
lean_dec_ref(v_oldError_3786_);
v___y_3801_ = v_val_3796_;
goto v___jp_3800_;
}
v___jp_3800_:
{
lean_object* v___x_3802_; lean_object* v___x_3804_; 
v___x_3802_ = l_Lean_Parser_SyntaxStack_shrink(v_stxStack_3788_, v_oldStackSize_3785_);
if (v_isShared_3799_ == 0)
{
lean_ctor_set(v___x_3798_, 0, v___y_3801_);
v___x_3804_ = v___x_3798_;
goto v_reusejp_3803_;
}
else
{
lean_object* v_reuseFailAlloc_3808_; 
v_reuseFailAlloc_3808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3808_, 0, v___y_3801_);
v___x_3804_ = v_reuseFailAlloc_3808_;
goto v_reusejp_3803_;
}
v_reusejp_3803_:
{
lean_object* v___x_3806_; 
if (v_isShared_3795_ == 0)
{
lean_ctor_set(v___x_3794_, 4, v___x_3804_);
lean_ctor_set(v___x_3794_, 0, v___x_3802_);
v___x_3806_ = v___x_3794_;
goto v_reusejp_3805_;
}
else
{
lean_object* v_reuseFailAlloc_3807_; 
v_reuseFailAlloc_3807_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3807_, 0, v___x_3802_);
lean_ctor_set(v_reuseFailAlloc_3807_, 1, v_lhsPrec_3789_);
lean_ctor_set(v_reuseFailAlloc_3807_, 2, v_pos_3790_);
lean_ctor_set(v_reuseFailAlloc_3807_, 3, v_cache_3791_);
lean_ctor_set(v_reuseFailAlloc_3807_, 4, v___x_3804_);
lean_ctor_set(v_reuseFailAlloc_3807_, 5, v_recoveredErrors_3792_);
v___x_3806_ = v_reuseFailAlloc_3807_;
goto v_reusejp_3805_;
}
v_reusejp_3805_:
{
return v___x_3806_;
}
}
}
}
}
}
else
{
lean_dec(v_errorMsg_3787_);
lean_dec_ref(v_oldError_3786_);
return v_s_3784_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mergeErrors___boxed(lean_object* v_s_3814_, lean_object* v_oldStackSize_3815_, lean_object* v_oldError_3816_){
_start:
{
lean_object* v_res_3817_; 
v_res_3817_ = l_Lean_Parser_ParserState_mergeErrors(v_s_3814_, v_oldStackSize_3815_, v_oldError_3816_);
lean_dec(v_oldStackSize_3815_);
return v_res_3817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepLatest(lean_object* v_s_3818_, lean_object* v_startStackSize_3819_){
_start:
{
lean_object* v_stxStack_3820_; lean_object* v_lhsPrec_3821_; lean_object* v_pos_3822_; lean_object* v_cache_3823_; lean_object* v_recoveredErrors_3824_; lean_object* v___x_3826_; uint8_t v_isShared_3827_; uint8_t v_isSharedCheck_3833_; 
v_stxStack_3820_ = lean_ctor_get(v_s_3818_, 0);
v_lhsPrec_3821_ = lean_ctor_get(v_s_3818_, 1);
v_pos_3822_ = lean_ctor_get(v_s_3818_, 2);
v_cache_3823_ = lean_ctor_get(v_s_3818_, 3);
v_recoveredErrors_3824_ = lean_ctor_get(v_s_3818_, 5);
v_isSharedCheck_3833_ = !lean_is_exclusive(v_s_3818_);
if (v_isSharedCheck_3833_ == 0)
{
lean_object* v_unused_3834_; 
v_unused_3834_ = lean_ctor_get(v_s_3818_, 4);
lean_dec(v_unused_3834_);
v___x_3826_ = v_s_3818_;
v_isShared_3827_ = v_isSharedCheck_3833_;
goto v_resetjp_3825_;
}
else
{
lean_inc(v_recoveredErrors_3824_);
lean_inc(v_cache_3823_);
lean_inc(v_pos_3822_);
lean_inc(v_lhsPrec_3821_);
lean_inc(v_stxStack_3820_);
lean_dec(v_s_3818_);
v___x_3826_ = lean_box(0);
v_isShared_3827_ = v_isSharedCheck_3833_;
goto v_resetjp_3825_;
}
v_resetjp_3825_:
{
lean_object* v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3831_; 
v___x_3828_ = l_Lean_Parser_ParserState_keepTop(v_stxStack_3820_, v_startStackSize_3819_);
v___x_3829_ = lean_box(0);
if (v_isShared_3827_ == 0)
{
lean_ctor_set(v___x_3826_, 4, v___x_3829_);
lean_ctor_set(v___x_3826_, 0, v___x_3828_);
v___x_3831_ = v___x_3826_;
goto v_reusejp_3830_;
}
else
{
lean_object* v_reuseFailAlloc_3832_; 
v_reuseFailAlloc_3832_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3832_, 0, v___x_3828_);
lean_ctor_set(v_reuseFailAlloc_3832_, 1, v_lhsPrec_3821_);
lean_ctor_set(v_reuseFailAlloc_3832_, 2, v_pos_3822_);
lean_ctor_set(v_reuseFailAlloc_3832_, 3, v_cache_3823_);
lean_ctor_set(v_reuseFailAlloc_3832_, 4, v___x_3829_);
lean_ctor_set(v_reuseFailAlloc_3832_, 5, v_recoveredErrors_3824_);
v___x_3831_ = v_reuseFailAlloc_3832_;
goto v_reusejp_3830_;
}
v_reusejp_3830_:
{
return v___x_3831_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_keepLatest___boxed(lean_object* v_s_3835_, lean_object* v_startStackSize_3836_){
_start:
{
lean_object* v_res_3837_; 
v_res_3837_ = l_Lean_Parser_ParserState_keepLatest(v_s_3835_, v_startStackSize_3836_);
lean_dec(v_startStackSize_3836_);
return v_res_3837_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_replaceLongest(lean_object* v_s_3838_, lean_object* v_startStackSize_3839_){
_start:
{
lean_object* v___x_3840_; 
v___x_3840_ = l_Lean_Parser_ParserState_keepLatest(v_s_3838_, v_startStackSize_3839_);
return v___x_3840_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_replaceLongest___boxed(lean_object* v_s_3841_, lean_object* v_startStackSize_3842_){
_start:
{
lean_object* v_res_3843_; 
v_res_3843_ = l_Lean_Parser_ParserState_replaceLongest(v_s_3841_, v_startStackSize_3842_);
lean_dec(v_startStackSize_3842_);
return v_res_3843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_invalidLongestMatchParser(lean_object* v_s_3845_){
_start:
{
lean_object* v___x_3846_; lean_object* v___x_3847_; 
v___x_3846_ = ((lean_object*)(l_Lean_Parser_invalidLongestMatchParser___closed__0));
v___x_3847_ = l_Lean_Parser_ParserState_mkError(v_s_3845_, v___x_3846_);
return v___x_3847_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_runLongestMatchParser(lean_object* v_left_x3f_3848_, lean_object* v_startLhsPrec_3849_, lean_object* v_p_3850_, lean_object* v_c_3851_, lean_object* v_s_3852_){
_start:
{
lean_object* v_stxStack_3853_; lean_object* v_pos_3854_; lean_object* v_cache_3855_; lean_object* v_errorMsg_3856_; lean_object* v_recoveredErrors_3857_; lean_object* v___x_3859_; uint8_t v_isShared_3860_; uint8_t v_isSharedCheck_3885_; 
v_stxStack_3853_ = lean_ctor_get(v_s_3852_, 0);
v_pos_3854_ = lean_ctor_get(v_s_3852_, 2);
v_cache_3855_ = lean_ctor_get(v_s_3852_, 3);
v_errorMsg_3856_ = lean_ctor_get(v_s_3852_, 4);
v_recoveredErrors_3857_ = lean_ctor_get(v_s_3852_, 5);
v_isSharedCheck_3885_ = !lean_is_exclusive(v_s_3852_);
if (v_isSharedCheck_3885_ == 0)
{
lean_object* v_unused_3886_; 
v_unused_3886_ = lean_ctor_get(v_s_3852_, 1);
lean_dec(v_unused_3886_);
v___x_3859_ = v_s_3852_;
v_isShared_3860_ = v_isSharedCheck_3885_;
goto v_resetjp_3858_;
}
else
{
lean_inc(v_recoveredErrors_3857_);
lean_inc(v_errorMsg_3856_);
lean_inc(v_cache_3855_);
lean_inc(v_pos_3854_);
lean_inc(v_stxStack_3853_);
lean_dec(v_s_3852_);
v___x_3859_ = lean_box(0);
v_isShared_3860_ = v_isSharedCheck_3885_;
goto v_resetjp_3858_;
}
v_resetjp_3858_:
{
lean_object* v___y_3862_; lean_object* v_s_3863_; lean_object* v___y_3877_; 
if (lean_obj_tag(v_left_x3f_3848_) == 0)
{
lean_object* v___x_3884_; 
lean_dec(v_startLhsPrec_3849_);
v___x_3884_ = l_Lean_Parser_maxPrec;
v___y_3877_ = v___x_3884_;
goto v___jp_3876_;
}
else
{
v___y_3877_ = v_startLhsPrec_3849_;
goto v___jp_3876_;
}
v___jp_3861_:
{
lean_object* v_s_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; uint8_t v___x_3868_; 
v_s_3864_ = lean_apply_2(v_p_3850_, v_c_3851_, v_s_3863_);
v___x_3865_ = l_Lean_Parser_ParserState_stackSize(v_s_3864_);
v___x_3866_ = lean_unsigned_to_nat(1u);
v___x_3867_ = lean_nat_add(v___y_3862_, v___x_3866_);
v___x_3868_ = lean_nat_dec_eq(v___x_3865_, v___x_3867_);
lean_dec(v___x_3867_);
lean_dec(v___x_3865_);
if (v___x_3868_ == 0)
{
lean_object* v_errorMsg_3869_; lean_object* v___x_3870_; uint8_t v___x_3871_; 
v_errorMsg_3869_ = lean_ctor_get(v_s_3864_, 4);
lean_inc(v_errorMsg_3869_);
v___x_3870_ = lean_box(0);
v___x_3871_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_3869_, v___x_3870_);
lean_dec(v_errorMsg_3869_);
if (v___x_3871_ == 0)
{
lean_object* v___x_3872_; lean_object* v___x_3873_; lean_object* v___x_3874_; 
v___x_3872_ = l_Lean_Parser_ParserState_shrinkStack(v_s_3864_, v___y_3862_);
lean_dec(v___y_3862_);
v___x_3873_ = lean_box(0);
v___x_3874_ = l_Lean_Parser_ParserState_pushSyntax(v___x_3872_, v___x_3873_);
return v___x_3874_;
}
else
{
lean_object* v___x_3875_; 
lean_dec(v___y_3862_);
v___x_3875_ = l_Lean_Parser_invalidLongestMatchParser(v_s_3864_);
return v___x_3875_;
}
}
else
{
lean_dec(v___y_3862_);
return v_s_3864_;
}
}
v___jp_3876_:
{
lean_object* v_s_3879_; 
if (v_isShared_3860_ == 0)
{
lean_ctor_set(v___x_3859_, 1, v___y_3877_);
v_s_3879_ = v___x_3859_;
goto v_reusejp_3878_;
}
else
{
lean_object* v_reuseFailAlloc_3883_; 
v_reuseFailAlloc_3883_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3883_, 0, v_stxStack_3853_);
lean_ctor_set(v_reuseFailAlloc_3883_, 1, v___y_3877_);
lean_ctor_set(v_reuseFailAlloc_3883_, 2, v_pos_3854_);
lean_ctor_set(v_reuseFailAlloc_3883_, 3, v_cache_3855_);
lean_ctor_set(v_reuseFailAlloc_3883_, 4, v_errorMsg_3856_);
lean_ctor_set(v_reuseFailAlloc_3883_, 5, v_recoveredErrors_3857_);
v_s_3879_ = v_reuseFailAlloc_3883_;
goto v_reusejp_3878_;
}
v_reusejp_3878_:
{
lean_object* v_startSize_3880_; 
v_startSize_3880_ = l_Lean_Parser_ParserState_stackSize(v_s_3879_);
if (lean_obj_tag(v_left_x3f_3848_) == 1)
{
lean_object* v_val_3881_; lean_object* v_s_3882_; 
v_val_3881_ = lean_ctor_get(v_left_x3f_3848_, 0);
lean_inc(v_val_3881_);
lean_dec_ref_known(v_left_x3f_3848_, 1);
v_s_3882_ = l_Lean_Parser_ParserState_pushSyntax(v_s_3879_, v_val_3881_);
v___y_3862_ = v_startSize_3880_;
v_s_3863_ = v_s_3882_;
goto v___jp_3861_;
}
else
{
lean_dec(v_left_x3f_3848_);
v___y_3862_ = v_startSize_3880_;
v_s_3863_ = v_s_3879_;
goto v___jp_3861_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___lam__0(lean_object* v_s_3887_, lean_object* v_prio_3888_){
_start:
{
lean_object* v_pos_3889_; lean_object* v_errorMsg_3890_; lean_object* v___y_3892_; 
v_pos_3889_ = lean_ctor_get(v_s_3887_, 2);
v_errorMsg_3890_ = lean_ctor_get(v_s_3887_, 4);
if (lean_obj_tag(v_errorMsg_3890_) == 0)
{
lean_object* v___x_3895_; 
v___x_3895_ = lean_unsigned_to_nat(1u);
v___y_3892_ = v___x_3895_;
goto v___jp_3891_;
}
else
{
lean_object* v___x_3896_; 
v___x_3896_ = lean_unsigned_to_nat(0u);
v___y_3892_ = v___x_3896_;
goto v___jp_3891_;
}
v___jp_3891_:
{
lean_object* v___x_3893_; lean_object* v___x_3894_; 
v___x_3893_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3893_, 0, v___y_3892_);
lean_ctor_set(v___x_3893_, 1, v_prio_3888_);
lean_inc(v_pos_3889_);
v___x_3894_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3894_, 0, v_pos_3889_);
lean_ctor_set(v___x_3894_, 1, v___x_3893_);
return v___x_3894_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___lam__0___boxed(lean_object* v_s_3897_, lean_object* v_prio_3898_){
_start:
{
lean_object* v_res_3899_; 
v_res_3899_ = l_Lean_Parser_longestMatchStep___lam__0(v_s_3897_, v_prio_3898_);
lean_dec_ref(v_s_3897_);
return v_res_3899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep(lean_object* v_left_x3f_3900_, lean_object* v_startSize_3901_, lean_object* v_startLhsPrec_3902_, lean_object* v_startPos_3903_, lean_object* v_prevPrio_3904_, lean_object* v_prio_3905_, lean_object* v_p_3906_, lean_object* v_c_3907_, lean_object* v_s_3908_){
_start:
{
lean_object* v_lhsPrec_3909_; lean_object* v_pos_3910_; lean_object* v_errorMsg_3911_; lean_object* v_previousScore_3912_; lean_object* v_fst_3913_; lean_object* v_snd_3914_; lean_object* v___x_3916_; uint8_t v_isShared_3917_; uint8_t v_isSharedCheck_3976_; 
v_lhsPrec_3909_ = lean_ctor_get(v_s_3908_, 1);
lean_inc(v_lhsPrec_3909_);
v_pos_3910_ = lean_ctor_get(v_s_3908_, 2);
lean_inc(v_pos_3910_);
v_errorMsg_3911_ = lean_ctor_get(v_s_3908_, 4);
lean_inc(v_errorMsg_3911_);
lean_inc(v_prevPrio_3904_);
v_previousScore_3912_ = l_Lean_Parser_longestMatchStep___lam__0(v_s_3908_, v_prevPrio_3904_);
v_fst_3913_ = lean_ctor_get(v_previousScore_3912_, 0);
v_snd_3914_ = lean_ctor_get(v_previousScore_3912_, 1);
v_isSharedCheck_3976_ = !lean_is_exclusive(v_previousScore_3912_);
if (v_isSharedCheck_3976_ == 0)
{
v___x_3916_ = v_previousScore_3912_;
v_isShared_3917_ = v_isSharedCheck_3976_;
goto v_resetjp_3915_;
}
else
{
lean_inc(v_snd_3914_);
lean_inc(v_fst_3913_);
lean_dec(v_previousScore_3912_);
v___x_3916_ = lean_box(0);
v_isShared_3917_ = v_isSharedCheck_3976_;
goto v_resetjp_3915_;
}
v_resetjp_3915_:
{
lean_object* v_prevSize_3918_; lean_object* v_s_3919_; lean_object* v_s_3920_; lean_object* v___x_3921_; lean_object* v_fst_3922_; lean_object* v_snd_3923_; lean_object* v___x_3925_; uint8_t v_isShared_3926_; uint8_t v_isSharedCheck_3975_; 
v_prevSize_3918_ = l_Lean_Parser_ParserState_stackSize(v_s_3908_);
v_s_3919_ = l_Lean_Parser_ParserState_restore(v_s_3908_, v_prevSize_3918_, v_startPos_3903_);
v_s_3920_ = l_Lean_Parser_runLongestMatchParser(v_left_x3f_3900_, v_startLhsPrec_3902_, v_p_3906_, v_c_3907_, v_s_3919_);
lean_inc(v_prio_3905_);
v___x_3921_ = l_Lean_Parser_longestMatchStep___lam__0(v_s_3920_, v_prio_3905_);
v_fst_3922_ = lean_ctor_get(v___x_3921_, 0);
v_snd_3923_ = lean_ctor_get(v___x_3921_, 1);
v_isSharedCheck_3975_ = !lean_is_exclusive(v___x_3921_);
if (v_isSharedCheck_3975_ == 0)
{
v___x_3925_ = v___x_3921_;
v_isShared_3926_ = v_isSharedCheck_3975_;
goto v_resetjp_3924_;
}
else
{
lean_inc(v_snd_3923_);
lean_inc(v_fst_3922_);
lean_dec(v___x_3921_);
v___x_3925_ = lean_box(0);
v_isShared_3926_ = v_isSharedCheck_3975_;
goto v_resetjp_3924_;
}
v_resetjp_3924_:
{
uint8_t v___x_3932_; 
v___x_3932_ = lean_nat_dec_lt(v_fst_3913_, v_fst_3922_);
if (v___x_3932_ == 0)
{
uint8_t v___x_3938_; 
v___x_3938_ = lean_nat_dec_eq(v_fst_3913_, v_fst_3922_);
lean_dec(v_fst_3922_);
lean_dec(v_fst_3913_);
if (v___x_3938_ == 0)
{
lean_del_object(v___x_3925_);
lean_dec(v_snd_3923_);
lean_dec(v_snd_3914_);
lean_dec(v_prio_3905_);
goto v___jp_3933_;
}
else
{
lean_object* v_fst_3939_; lean_object* v_snd_3940_; lean_object* v_fst_3941_; lean_object* v_snd_3942_; lean_object* v___x_3944_; uint8_t v_isShared_3945_; uint8_t v_isSharedCheck_3974_; 
v_fst_3939_ = lean_ctor_get(v_snd_3914_, 0);
lean_inc(v_fst_3939_);
v_snd_3940_ = lean_ctor_get(v_snd_3914_, 1);
lean_inc(v_snd_3940_);
lean_dec(v_snd_3914_);
v_fst_3941_ = lean_ctor_get(v_snd_3923_, 0);
v_snd_3942_ = lean_ctor_get(v_snd_3923_, 1);
v_isSharedCheck_3974_ = !lean_is_exclusive(v_snd_3923_);
if (v_isSharedCheck_3974_ == 0)
{
v___x_3944_ = v_snd_3923_;
v_isShared_3945_ = v_isSharedCheck_3974_;
goto v_resetjp_3943_;
}
else
{
lean_inc(v_snd_3942_);
lean_inc(v_fst_3941_);
lean_dec(v_snd_3923_);
v___x_3944_ = lean_box(0);
v_isShared_3945_ = v_isSharedCheck_3974_;
goto v_resetjp_3943_;
}
v_resetjp_3943_:
{
uint8_t v___x_3946_; 
v___x_3946_ = lean_nat_dec_lt(v_fst_3939_, v_fst_3941_);
if (v___x_3946_ == 0)
{
uint8_t v___x_3947_; 
v___x_3947_ = lean_nat_dec_eq(v_fst_3939_, v_fst_3941_);
lean_dec(v_fst_3941_);
lean_dec(v_fst_3939_);
if (v___x_3947_ == 0)
{
lean_del_object(v___x_3944_);
lean_dec(v_snd_3942_);
lean_dec(v_snd_3940_);
lean_del_object(v___x_3925_);
lean_dec(v_prio_3905_);
goto v___jp_3933_;
}
else
{
uint8_t v___x_3948_; 
v___x_3948_ = lean_nat_dec_lt(v_snd_3940_, v_snd_3942_);
if (v___x_3948_ == 0)
{
uint8_t v___x_3949_; 
lean_del_object(v___x_3925_);
v___x_3949_ = lean_nat_dec_eq(v_snd_3940_, v_snd_3942_);
lean_dec(v_snd_3942_);
lean_dec(v_snd_3940_);
if (v___x_3949_ == 0)
{
lean_del_object(v___x_3944_);
lean_dec(v_prio_3905_);
goto v___jp_3933_;
}
else
{
lean_del_object(v___x_3916_);
lean_dec(v_pos_3910_);
lean_dec(v_prevPrio_3904_);
if (lean_obj_tag(v_errorMsg_3911_) == 0)
{
lean_object* v_stxStack_3950_; lean_object* v_lhsPrec_3951_; lean_object* v_pos_3952_; lean_object* v_cache_3953_; lean_object* v_errorMsg_3954_; lean_object* v_recoveredErrors_3955_; lean_object* v___x_3957_; uint8_t v_isShared_3958_; uint8_t v_isSharedCheck_3968_; 
lean_dec(v_prevSize_3918_);
v_stxStack_3950_ = lean_ctor_get(v_s_3920_, 0);
v_lhsPrec_3951_ = lean_ctor_get(v_s_3920_, 1);
v_pos_3952_ = lean_ctor_get(v_s_3920_, 2);
v_cache_3953_ = lean_ctor_get(v_s_3920_, 3);
v_errorMsg_3954_ = lean_ctor_get(v_s_3920_, 4);
v_recoveredErrors_3955_ = lean_ctor_get(v_s_3920_, 5);
v_isSharedCheck_3968_ = !lean_is_exclusive(v_s_3920_);
if (v_isSharedCheck_3968_ == 0)
{
v___x_3957_ = v_s_3920_;
v_isShared_3958_ = v_isSharedCheck_3968_;
goto v_resetjp_3956_;
}
else
{
lean_inc(v_recoveredErrors_3955_);
lean_inc(v_errorMsg_3954_);
lean_inc(v_cache_3953_);
lean_inc(v_pos_3952_);
lean_inc(v_lhsPrec_3951_);
lean_inc(v_stxStack_3950_);
lean_dec(v_s_3920_);
v___x_3957_ = lean_box(0);
v_isShared_3958_ = v_isSharedCheck_3968_;
goto v_resetjp_3956_;
}
v_resetjp_3956_:
{
lean_object* v___y_3960_; uint8_t v___x_3967_; 
v___x_3967_ = lean_nat_dec_le(v_lhsPrec_3951_, v_lhsPrec_3909_);
if (v___x_3967_ == 0)
{
lean_dec(v_lhsPrec_3951_);
v___y_3960_ = v_lhsPrec_3909_;
goto v___jp_3959_;
}
else
{
lean_dec(v_lhsPrec_3909_);
v___y_3960_ = v_lhsPrec_3951_;
goto v___jp_3959_;
}
v___jp_3959_:
{
lean_object* v___x_3962_; 
if (v_isShared_3958_ == 0)
{
lean_ctor_set(v___x_3957_, 1, v___y_3960_);
v___x_3962_ = v___x_3957_;
goto v_reusejp_3961_;
}
else
{
lean_object* v_reuseFailAlloc_3966_; 
v_reuseFailAlloc_3966_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_3966_, 0, v_stxStack_3950_);
lean_ctor_set(v_reuseFailAlloc_3966_, 1, v___y_3960_);
lean_ctor_set(v_reuseFailAlloc_3966_, 2, v_pos_3952_);
lean_ctor_set(v_reuseFailAlloc_3966_, 3, v_cache_3953_);
lean_ctor_set(v_reuseFailAlloc_3966_, 4, v_errorMsg_3954_);
lean_ctor_set(v_reuseFailAlloc_3966_, 5, v_recoveredErrors_3955_);
v___x_3962_ = v_reuseFailAlloc_3966_;
goto v_reusejp_3961_;
}
v_reusejp_3961_:
{
lean_object* v___x_3964_; 
if (v_isShared_3945_ == 0)
{
lean_ctor_set(v___x_3944_, 1, v_prio_3905_);
lean_ctor_set(v___x_3944_, 0, v___x_3962_);
v___x_3964_ = v___x_3944_;
goto v_reusejp_3963_;
}
else
{
lean_object* v_reuseFailAlloc_3965_; 
v_reuseFailAlloc_3965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3965_, 0, v___x_3962_);
lean_ctor_set(v_reuseFailAlloc_3965_, 1, v_prio_3905_);
v___x_3964_ = v_reuseFailAlloc_3965_;
goto v_reusejp_3963_;
}
v_reusejp_3963_:
{
return v___x_3964_;
}
}
}
}
}
else
{
lean_object* v_val_3969_; lean_object* v___x_3970_; lean_object* v___x_3972_; 
lean_dec(v_lhsPrec_3909_);
v_val_3969_ = lean_ctor_get(v_errorMsg_3911_, 0);
lean_inc(v_val_3969_);
lean_dec_ref_known(v_errorMsg_3911_, 1);
v___x_3970_ = l_Lean_Parser_ParserState_mergeErrors(v_s_3920_, v_prevSize_3918_, v_val_3969_);
lean_dec(v_prevSize_3918_);
if (v_isShared_3945_ == 0)
{
lean_ctor_set(v___x_3944_, 1, v_prio_3905_);
lean_ctor_set(v___x_3944_, 0, v___x_3970_);
v___x_3972_ = v___x_3944_;
goto v_reusejp_3971_;
}
else
{
lean_object* v_reuseFailAlloc_3973_; 
v_reuseFailAlloc_3973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3973_, 0, v___x_3970_);
lean_ctor_set(v_reuseFailAlloc_3973_, 1, v_prio_3905_);
v___x_3972_ = v_reuseFailAlloc_3973_;
goto v_reusejp_3971_;
}
v_reusejp_3971_:
{
return v___x_3972_;
}
}
}
}
else
{
lean_del_object(v___x_3944_);
lean_dec(v_snd_3942_);
lean_dec(v_snd_3940_);
lean_dec(v_prevSize_3918_);
lean_del_object(v___x_3916_);
lean_dec(v_errorMsg_3911_);
lean_dec(v_pos_3910_);
lean_dec(v_lhsPrec_3909_);
lean_dec(v_prevPrio_3904_);
goto v___jp_3927_;
}
}
}
else
{
lean_del_object(v___x_3944_);
lean_dec(v_snd_3942_);
lean_dec(v_fst_3941_);
lean_dec(v_snd_3940_);
lean_dec(v_fst_3939_);
lean_dec(v_prevSize_3918_);
lean_del_object(v___x_3916_);
lean_dec(v_errorMsg_3911_);
lean_dec(v_pos_3910_);
lean_dec(v_lhsPrec_3909_);
lean_dec(v_prevPrio_3904_);
goto v___jp_3927_;
}
}
}
v___jp_3933_:
{
lean_object* v___x_3934_; lean_object* v___x_3936_; 
v___x_3934_ = l_Lean_Parser_ParserState_keepPrevError(v_s_3920_, v_prevSize_3918_, v_pos_3910_, v_errorMsg_3911_, v_lhsPrec_3909_);
lean_dec(v_prevSize_3918_);
if (v_isShared_3917_ == 0)
{
lean_ctor_set(v___x_3916_, 1, v_prevPrio_3904_);
lean_ctor_set(v___x_3916_, 0, v___x_3934_);
v___x_3936_ = v___x_3916_;
goto v_reusejp_3935_;
}
else
{
lean_object* v_reuseFailAlloc_3937_; 
v_reuseFailAlloc_3937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3937_, 0, v___x_3934_);
lean_ctor_set(v_reuseFailAlloc_3937_, 1, v_prevPrio_3904_);
v___x_3936_ = v_reuseFailAlloc_3937_;
goto v_reusejp_3935_;
}
v_reusejp_3935_:
{
return v___x_3936_;
}
}
}
else
{
lean_dec(v_snd_3923_);
lean_dec(v_fst_3922_);
lean_dec(v_prevSize_3918_);
lean_del_object(v___x_3916_);
lean_dec(v_snd_3914_);
lean_dec(v_fst_3913_);
lean_dec(v_errorMsg_3911_);
lean_dec(v_pos_3910_);
lean_dec(v_lhsPrec_3909_);
lean_dec(v_prevPrio_3904_);
goto v___jp_3927_;
}
v___jp_3927_:
{
lean_object* v___x_3928_; lean_object* v___x_3930_; 
v___x_3928_ = l_Lean_Parser_ParserState_keepNewError(v_s_3920_, v_startSize_3901_);
if (v_isShared_3926_ == 0)
{
lean_ctor_set(v___x_3925_, 1, v_prio_3905_);
lean_ctor_set(v___x_3925_, 0, v___x_3928_);
v___x_3930_ = v___x_3925_;
goto v_reusejp_3929_;
}
else
{
lean_object* v_reuseFailAlloc_3931_; 
v_reuseFailAlloc_3931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3931_, 0, v___x_3928_);
lean_ctor_set(v_reuseFailAlloc_3931_, 1, v_prio_3905_);
v___x_3930_ = v_reuseFailAlloc_3931_;
goto v_reusejp_3929_;
}
v_reusejp_3929_:
{
return v___x_3930_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchStep___boxed(lean_object* v_left_x3f_3977_, lean_object* v_startSize_3978_, lean_object* v_startLhsPrec_3979_, lean_object* v_startPos_3980_, lean_object* v_prevPrio_3981_, lean_object* v_prio_3982_, lean_object* v_p_3983_, lean_object* v_c_3984_, lean_object* v_s_3985_){
_start:
{
lean_object* v_res_3986_; 
v_res_3986_ = l_Lean_Parser_longestMatchStep(v_left_x3f_3977_, v_startSize_3978_, v_startLhsPrec_3979_, v_startPos_3980_, v_prevPrio_3981_, v_prio_3982_, v_p_3983_, v_c_3984_, v_s_3985_);
lean_dec(v_startSize_3978_);
return v_res_3986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchMkResult(lean_object* v_startSize_3987_, lean_object* v_s_3988_){
_start:
{
lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; uint8_t v___x_3992_; 
v___x_3989_ = lean_unsigned_to_nat(1u);
v___x_3990_ = lean_nat_add(v_startSize_3987_, v___x_3989_);
v___x_3991_ = l_Lean_Parser_ParserState_stackSize(v_s_3988_);
v___x_3992_ = lean_nat_dec_lt(v___x_3990_, v___x_3991_);
lean_dec(v___x_3991_);
lean_dec(v___x_3990_);
if (v___x_3992_ == 0)
{
return v_s_3988_;
}
else
{
lean_object* v___x_3993_; lean_object* v___x_3994_; 
v___x_3993_ = ((lean_object*)(l_Lean_Parser_orelseFnCore___lam__0___closed__1));
v___x_3994_ = l_Lean_Parser_ParserState_mkNode(v_s_3988_, v___x_3993_, v_startSize_3987_);
return v___x_3994_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchMkResult___boxed(lean_object* v_startSize_3995_, lean_object* v_s_3996_){
_start:
{
lean_object* v_res_3997_; 
v_res_3997_ = l_Lean_Parser_longestMatchMkResult(v_startSize_3995_, v_s_3996_);
lean_dec(v_startSize_3995_);
return v_res_3997_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(lean_object* v_left_x3f_3998_, lean_object* v_startSize_3999_, lean_object* v_startLhsPrec_4000_, lean_object* v_startPos_4001_, lean_object* v_prevPrio_4002_, lean_object* v_ps_4003_, lean_object* v_a_4004_, lean_object* v_a_4005_){
_start:
{
if (lean_obj_tag(v_ps_4003_) == 0)
{
lean_object* v___x_4006_; 
lean_dec_ref(v_a_4004_);
lean_dec(v_prevPrio_4002_);
lean_dec(v_startPos_4001_);
lean_dec(v_startLhsPrec_4000_);
lean_dec(v_left_x3f_3998_);
v___x_4006_ = l_Lean_Parser_longestMatchMkResult(v_startSize_3999_, v_a_4005_);
return v___x_4006_;
}
else
{
lean_object* v_head_4007_; lean_object* v_fst_4008_; lean_object* v_tail_4009_; lean_object* v_snd_4010_; lean_object* v_fn_4011_; lean_object* v___x_4012_; lean_object* v_fst_4013_; lean_object* v_snd_4014_; 
v_head_4007_ = lean_ctor_get(v_ps_4003_, 0);
lean_inc(v_head_4007_);
v_fst_4008_ = lean_ctor_get(v_head_4007_, 0);
lean_inc(v_fst_4008_);
v_tail_4009_ = lean_ctor_get(v_ps_4003_, 1);
lean_inc(v_tail_4009_);
lean_dec_ref_known(v_ps_4003_, 2);
v_snd_4010_ = lean_ctor_get(v_head_4007_, 1);
lean_inc(v_snd_4010_);
lean_dec(v_head_4007_);
v_fn_4011_ = lean_ctor_get(v_fst_4008_, 1);
lean_inc_ref(v_fn_4011_);
lean_dec(v_fst_4008_);
lean_inc_ref(v_a_4004_);
lean_inc(v_startPos_4001_);
lean_inc(v_startLhsPrec_4000_);
lean_inc(v_left_x3f_3998_);
v___x_4012_ = l_Lean_Parser_longestMatchStep(v_left_x3f_3998_, v_startSize_3999_, v_startLhsPrec_4000_, v_startPos_4001_, v_prevPrio_4002_, v_snd_4010_, v_fn_4011_, v_a_4004_, v_a_4005_);
v_fst_4013_ = lean_ctor_get(v___x_4012_, 0);
lean_inc(v_fst_4013_);
v_snd_4014_ = lean_ctor_get(v___x_4012_, 1);
lean_inc(v_snd_4014_);
lean_dec_ref(v___x_4012_);
v_prevPrio_4002_ = v_snd_4014_;
v_ps_4003_ = v_tail_4009_;
v_a_4005_ = v_fst_4013_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse___boxed(lean_object* v_left_x3f_4016_, lean_object* v_startSize_4017_, lean_object* v_startLhsPrec_4018_, lean_object* v_startPos_4019_, lean_object* v_prevPrio_4020_, lean_object* v_ps_4021_, lean_object* v_a_4022_, lean_object* v_a_4023_){
_start:
{
lean_object* v_res_4024_; 
v_res_4024_ = l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(v_left_x3f_4016_, v_startSize_4017_, v_startLhsPrec_4018_, v_startPos_4019_, v_prevPrio_4020_, v_ps_4021_, v_a_4022_, v_a_4023_);
lean_dec(v_startSize_4017_);
return v_res_4024_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFnAux(lean_object* v_left_x3f_4025_, lean_object* v_startSize_4026_, lean_object* v_startLhsPrec_4027_, lean_object* v_startPos_4028_, lean_object* v_prevPrio_4029_, lean_object* v_ps_4030_, lean_object* v_a_4031_, lean_object* v_a_4032_){
_start:
{
lean_object* v___x_4033_; 
v___x_4033_ = l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(v_left_x3f_4025_, v_startSize_4026_, v_startLhsPrec_4027_, v_startPos_4028_, v_prevPrio_4029_, v_ps_4030_, v_a_4031_, v_a_4032_);
return v___x_4033_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFnAux___boxed(lean_object* v_left_x3f_4034_, lean_object* v_startSize_4035_, lean_object* v_startLhsPrec_4036_, lean_object* v_startPos_4037_, lean_object* v_prevPrio_4038_, lean_object* v_ps_4039_, lean_object* v_a_4040_, lean_object* v_a_4041_){
_start:
{
lean_object* v_res_4042_; 
v_res_4042_ = l_Lean_Parser_longestMatchFnAux(v_left_x3f_4034_, v_startSize_4035_, v_startLhsPrec_4036_, v_startPos_4037_, v_prevPrio_4038_, v_ps_4039_, v_a_4040_, v_a_4041_);
lean_dec(v_startSize_4035_);
return v_res_4042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_longestMatchFn(lean_object* v_left_x3f_4044_, lean_object* v_x_4045_, lean_object* v_a_4046_, lean_object* v_a_4047_){
_start:
{
if (lean_obj_tag(v_x_4045_) == 0)
{
lean_object* v___x_4048_; lean_object* v___x_4049_; 
lean_dec_ref(v_a_4046_);
lean_dec(v_left_x3f_4044_);
v___x_4048_ = ((lean_object*)(l_Lean_Parser_longestMatchFn___closed__0));
v___x_4049_ = l_Lean_Parser_ParserState_mkError(v_a_4047_, v___x_4048_);
return v___x_4049_;
}
else
{
lean_object* v_tail_4050_; 
v_tail_4050_ = lean_ctor_get(v_x_4045_, 1);
if (lean_obj_tag(v_tail_4050_) == 0)
{
lean_object* v_head_4051_; lean_object* v_fst_4052_; lean_object* v_lhsPrec_4053_; lean_object* v_fn_4054_; lean_object* v___x_4055_; 
v_head_4051_ = lean_ctor_get(v_x_4045_, 0);
lean_inc(v_head_4051_);
lean_dec_ref_known(v_x_4045_, 2);
v_fst_4052_ = lean_ctor_get(v_head_4051_, 0);
lean_inc(v_fst_4052_);
lean_dec(v_head_4051_);
v_lhsPrec_4053_ = lean_ctor_get(v_a_4047_, 1);
lean_inc(v_lhsPrec_4053_);
v_fn_4054_ = lean_ctor_get(v_fst_4052_, 1);
lean_inc_ref(v_fn_4054_);
lean_dec(v_fst_4052_);
v___x_4055_ = l_Lean_Parser_runLongestMatchParser(v_left_x3f_4044_, v_lhsPrec_4053_, v_fn_4054_, v_a_4046_, v_a_4047_);
return v___x_4055_;
}
else
{
lean_object* v_head_4056_; lean_object* v_fst_4057_; lean_object* v_lhsPrec_4058_; lean_object* v_pos_4059_; lean_object* v_snd_4060_; lean_object* v_fn_4061_; lean_object* v_startSize_4062_; lean_object* v_s_4063_; lean_object* v___x_4064_; 
lean_inc(v_tail_4050_);
v_head_4056_ = lean_ctor_get(v_x_4045_, 0);
lean_inc(v_head_4056_);
lean_dec_ref_known(v_x_4045_, 2);
v_fst_4057_ = lean_ctor_get(v_head_4056_, 0);
lean_inc(v_fst_4057_);
v_lhsPrec_4058_ = lean_ctor_get(v_a_4047_, 1);
lean_inc_n(v_lhsPrec_4058_, 2);
v_pos_4059_ = lean_ctor_get(v_a_4047_, 2);
lean_inc(v_pos_4059_);
v_snd_4060_ = lean_ctor_get(v_head_4056_, 1);
lean_inc(v_snd_4060_);
lean_dec(v_head_4056_);
v_fn_4061_ = lean_ctor_get(v_fst_4057_, 1);
lean_inc_ref(v_fn_4061_);
lean_dec(v_fst_4057_);
v_startSize_4062_ = l_Lean_Parser_ParserState_stackSize(v_a_4047_);
lean_inc_ref(v_a_4046_);
lean_inc(v_left_x3f_4044_);
v_s_4063_ = l_Lean_Parser_runLongestMatchParser(v_left_x3f_4044_, v_lhsPrec_4058_, v_fn_4061_, v_a_4046_, v_a_4047_);
v___x_4064_ = l___private_Lean_Parser_Basic_0__Lean_Parser_longestMatchFnAux_parse(v_left_x3f_4044_, v_startSize_4062_, v_lhsPrec_4058_, v_pos_4059_, v_snd_4060_, v_tail_4050_, v_a_4046_, v_s_4063_);
lean_dec(v_startSize_4062_);
return v___x_4064_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_anyOfFn(lean_object* v_x_4066_, lean_object* v_x_4067_, lean_object* v_x_4068_){
_start:
{
if (lean_obj_tag(v_x_4066_) == 0)
{
lean_object* v___x_4069_; lean_object* v___x_4070_; 
lean_dec_ref(v_x_4067_);
v___x_4069_ = ((lean_object*)(l_Lean_Parser_anyOfFn___closed__0));
v___x_4070_ = l_Lean_Parser_ParserState_mkError(v_x_4068_, v___x_4069_);
return v___x_4070_;
}
else
{
lean_object* v_tail_4071_; 
v_tail_4071_ = lean_ctor_get(v_x_4066_, 1);
if (lean_obj_tag(v_tail_4071_) == 0)
{
lean_object* v_head_4072_; lean_object* v_fn_4073_; lean_object* v___x_4074_; 
v_head_4072_ = lean_ctor_get(v_x_4066_, 0);
lean_inc(v_head_4072_);
lean_dec_ref_known(v_x_4066_, 2);
v_fn_4073_ = lean_ctor_get(v_head_4072_, 1);
lean_inc_ref(v_fn_4073_);
lean_dec(v_head_4072_);
v___x_4074_ = lean_apply_2(v_fn_4073_, v_x_4067_, v_x_4068_);
return v___x_4074_;
}
else
{
lean_object* v_head_4075_; lean_object* v_fn_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; 
lean_inc(v_tail_4071_);
v_head_4075_ = lean_ctor_get(v_x_4066_, 0);
lean_inc(v_head_4075_);
lean_dec_ref_known(v_x_4066_, 2);
v_fn_4076_ = lean_ctor_get(v_head_4075_, 1);
lean_inc_ref(v_fn_4076_);
lean_dec(v_head_4075_);
v___x_4077_ = lean_alloc_closure((void*)(l_Lean_Parser_anyOfFn), 3, 1);
lean_closure_set(v___x_4077_, 0, v_tail_4071_);
v___x_4078_ = l_Lean_Parser_orelseFn(v_fn_4076_, v___x_4077_, v_x_4067_, v_x_4068_);
return v___x_4078_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColEqFn(lean_object* v_errorMsg_4079_, lean_object* v_c_4080_, lean_object* v_s_4081_){
_start:
{
lean_object* v_toCacheableParserContext_4082_; lean_object* v_savedPos_x3f_4083_; 
v_toCacheableParserContext_4082_ = lean_ctor_get(v_c_4080_, 2);
v_savedPos_x3f_4083_ = lean_ctor_get(v_toCacheableParserContext_4082_, 2);
lean_inc(v_savedPos_x3f_4083_);
if (lean_obj_tag(v_savedPos_x3f_4083_) == 0)
{
lean_dec_ref(v_c_4080_);
lean_dec_ref(v_errorMsg_4079_);
return v_s_4081_;
}
else
{
lean_object* v_toInputContext_4084_; lean_object* v_val_4085_; lean_object* v_fileMap_4086_; lean_object* v_pos_4087_; lean_object* v_savedPos_4088_; lean_object* v_pos_4089_; lean_object* v_column_4090_; lean_object* v_column_4091_; uint8_t v___x_4092_; 
v_toInputContext_4084_ = lean_ctor_get(v_c_4080_, 0);
lean_inc_ref(v_toInputContext_4084_);
lean_dec_ref(v_c_4080_);
v_val_4085_ = lean_ctor_get(v_savedPos_x3f_4083_, 0);
lean_inc(v_val_4085_);
lean_dec_ref_known(v_savedPos_x3f_4083_, 1);
v_fileMap_4086_ = lean_ctor_get(v_toInputContext_4084_, 2);
lean_inc_ref_n(v_fileMap_4086_, 2);
lean_dec_ref(v_toInputContext_4084_);
v_pos_4087_ = lean_ctor_get(v_s_4081_, 2);
v_savedPos_4088_ = l_Lean_FileMap_toPosition(v_fileMap_4086_, v_val_4085_);
lean_dec(v_val_4085_);
v_pos_4089_ = l_Lean_FileMap_toPosition(v_fileMap_4086_, v_pos_4087_);
v_column_4090_ = lean_ctor_get(v_pos_4089_, 1);
lean_inc(v_column_4090_);
lean_dec_ref(v_pos_4089_);
v_column_4091_ = lean_ctor_get(v_savedPos_4088_, 1);
lean_inc(v_column_4091_);
lean_dec_ref(v_savedPos_4088_);
v___x_4092_ = lean_nat_dec_eq(v_column_4090_, v_column_4091_);
lean_dec(v_column_4091_);
lean_dec(v_column_4090_);
if (v___x_4092_ == 0)
{
lean_object* v___x_4093_; 
v___x_4093_ = l_Lean_Parser_ParserState_mkError(v_s_4081_, v_errorMsg_4079_);
return v___x_4093_;
}
else
{
lean_dec_ref(v_errorMsg_4079_);
return v_s_4081_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColEq(lean_object* v_errorMsg_4094_){
_start:
{
lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; 
v___x_4095_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_4096_ = lean_alloc_closure((void*)(l_Lean_Parser_checkColEqFn), 3, 1);
lean_closure_set(v___x_4096_, 0, v_errorMsg_4094_);
v___x_4097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4097_, 0, v___x_4095_);
lean_ctor_set(v___x_4097_, 1, v___x_4096_);
return v___x_4097_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1(){
_start:
{
lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; 
v___x_4105_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__1));
v___x_4106_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___closed__2));
v___x_4107_ = l_Lean_addBuiltinDocString(v___x_4105_, v___x_4106_);
return v___x_4107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1___boxed(lean_object* v_a_4108_){
_start:
{
lean_object* v_res_4109_; 
v_res_4109_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1();
return v_res_4109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGeFn(lean_object* v_errorMsg_4110_, lean_object* v_c_4111_, lean_object* v_s_4112_){
_start:
{
lean_object* v_toCacheableParserContext_4113_; lean_object* v_savedPos_x3f_4114_; 
v_toCacheableParserContext_4113_ = lean_ctor_get(v_c_4111_, 2);
v_savedPos_x3f_4114_ = lean_ctor_get(v_toCacheableParserContext_4113_, 2);
lean_inc(v_savedPos_x3f_4114_);
if (lean_obj_tag(v_savedPos_x3f_4114_) == 0)
{
lean_dec_ref(v_c_4111_);
lean_dec_ref(v_errorMsg_4110_);
return v_s_4112_;
}
else
{
lean_object* v_toInputContext_4115_; lean_object* v_val_4116_; lean_object* v_fileMap_4117_; lean_object* v_pos_4118_; lean_object* v_savedPos_4119_; lean_object* v_column_4120_; lean_object* v_pos_4121_; lean_object* v_column_4122_; uint8_t v___x_4123_; 
v_toInputContext_4115_ = lean_ctor_get(v_c_4111_, 0);
lean_inc_ref(v_toInputContext_4115_);
lean_dec_ref(v_c_4111_);
v_val_4116_ = lean_ctor_get(v_savedPos_x3f_4114_, 0);
lean_inc(v_val_4116_);
lean_dec_ref_known(v_savedPos_x3f_4114_, 1);
v_fileMap_4117_ = lean_ctor_get(v_toInputContext_4115_, 2);
lean_inc_ref_n(v_fileMap_4117_, 2);
lean_dec_ref(v_toInputContext_4115_);
v_pos_4118_ = lean_ctor_get(v_s_4112_, 2);
v_savedPos_4119_ = l_Lean_FileMap_toPosition(v_fileMap_4117_, v_val_4116_);
lean_dec(v_val_4116_);
v_column_4120_ = lean_ctor_get(v_savedPos_4119_, 1);
lean_inc(v_column_4120_);
lean_dec_ref(v_savedPos_4119_);
v_pos_4121_ = l_Lean_FileMap_toPosition(v_fileMap_4117_, v_pos_4118_);
v_column_4122_ = lean_ctor_get(v_pos_4121_, 1);
lean_inc(v_column_4122_);
lean_dec_ref(v_pos_4121_);
v___x_4123_ = lean_nat_dec_le(v_column_4120_, v_column_4122_);
lean_dec(v_column_4122_);
lean_dec(v_column_4120_);
if (v___x_4123_ == 0)
{
lean_object* v___x_4124_; 
v___x_4124_ = l_Lean_Parser_ParserState_mkError(v_s_4112_, v_errorMsg_4110_);
return v___x_4124_;
}
else
{
lean_dec_ref(v_errorMsg_4110_);
return v_s_4112_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGe(lean_object* v_errorMsg_4125_){
_start:
{
lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; 
v___x_4126_ = ((lean_object*)(l_Lean_Parser_epsilonInfo));
v___x_4127_ = lean_alloc_closure((void*)(l_Lean_Parser_checkColGeFn), 3, 1);
lean_closure_set(v___x_4127_, 0, v_errorMsg_4125_);
v___x_4128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4128_, 0, v___x_4126_);
lean_ctor_set(v___x_4128_, 1, v___x_4127_);
return v___x_4128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1(){
_start:
{
lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; 
v___x_4136_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__1));
v___x_4137_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___closed__2));
v___x_4138_ = l_Lean_addBuiltinDocString(v___x_4136_, v___x_4137_);
return v___x_4138_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1___boxed(lean_object* v_a_4139_){
_start:
{
lean_object* v_res_4140_; 
v_res_4140_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1();
return v_res_4140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGtFn(lean_object* v_errorMsg_4141_, lean_object* v_c_4142_, lean_object* v_s_4143_){
_start:
{
lean_object* v_toCacheableParserContext_4144_; lean_object* v_savedPos_x3f_4145_; 
v_toCacheableParserContext_4144_ = lean_ctor_get(v_c_4142_, 2);
v_savedPos_x3f_4145_ = lean_ctor_get(v_toCacheableParserContext_4144_, 2);
lean_inc(v_savedPos_x3f_4145_);
if (lean_obj_tag(v_savedPos_x3f_4145_) == 0)
{
lean_dec_ref(v_c_4142_);
lean_dec_ref(v_errorMsg_4141_);
return v_s_4143_;
}
else
{
lean_object* v_toInputContext_4146_; lean_object* v_val_4147_; lean_object* v_fileMap_4148_; lean_object* v_pos_4149_; lean_object* v_savedPos_4150_; lean_object* v_column_4151_; lean_object* v_pos_4152_; lean_object* v_column_4153_; uint8_t v___x_4154_; 
v_toInputContext_4146_ = lean_ctor_get(v_c_4142_, 0);
lean_inc_ref(v_toInputContext_4146_);
lean_dec_ref(v_c_4142_);
v_val_4147_ = lean_ctor_get(v_savedPos_x3f_4145_, 0);
lean_inc(v_val_4147_);
lean_dec_ref_known(v_savedPos_x3f_4145_, 1);
v_fileMap_4148_ = lean_ctor_get(v_toInputContext_4146_, 2);
lean_inc_ref_n(v_fileMap_4148_, 2);
lean_dec_ref(v_toInputContext_4146_);
v_pos_4149_ = lean_ctor_get(v_s_4143_, 2);
v_savedPos_4150_ = l_Lean_FileMap_toPosition(v_fileMap_4148_, v_val_4147_);
lean_dec(v_val_4147_);
v_column_4151_ = lean_ctor_get(v_savedPos_4150_, 1);
lean_inc(v_column_4151_);
lean_dec_ref(v_savedPos_4150_);
v_pos_4152_ = l_Lean_FileMap_toPosition(v_fileMap_4148_, v_pos_4149_);
v_column_4153_ = lean_ctor_get(v_pos_4152_, 1);
lean_inc(v_column_4153_);
lean_dec_ref(v_pos_4152_);
v___x_4154_ = lean_nat_dec_lt(v_column_4151_, v_column_4153_);
lean_dec(v_column_4153_);
lean_dec(v_column_4151_);
if (v___x_4154_ == 0)
{
lean_object* v___x_4155_; 
v___x_4155_ = l_Lean_Parser_ParserState_mkError(v_s_4143_, v_errorMsg_4141_);
return v___x_4155_;
}
else
{
lean_dec_ref(v_errorMsg_4141_);
return v_s_4143_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkColGt(lean_object* v_errorMsg_4156_){
_start:
{
lean_object* v___x_4157_; lean_object* v___x_4158_; lean_object* v___x_4159_; 
v___x_4157_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_4158_ = lean_alloc_closure((void*)(l_Lean_Parser_checkColGtFn), 3, 1);
lean_closure_set(v___x_4158_, 0, v_errorMsg_4156_);
v___x_4159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4159_, 0, v___x_4157_);
lean_ctor_set(v___x_4159_, 1, v___x_4158_);
return v___x_4159_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1(){
_start:
{
lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; 
v___x_4167_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__1));
v___x_4168_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___closed__2));
v___x_4169_ = l_Lean_addBuiltinDocString(v___x_4167_, v___x_4168_);
return v___x_4169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1___boxed(lean_object* v_a_4170_){
_start:
{
lean_object* v_res_4171_; 
v_res_4171_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1();
return v_res_4171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLineEqFn(lean_object* v_errorMsg_4172_, lean_object* v_c_4173_, lean_object* v_s_4174_){
_start:
{
lean_object* v_toCacheableParserContext_4175_; lean_object* v_savedPos_x3f_4176_; 
v_toCacheableParserContext_4175_ = lean_ctor_get(v_c_4173_, 2);
v_savedPos_x3f_4176_ = lean_ctor_get(v_toCacheableParserContext_4175_, 2);
lean_inc(v_savedPos_x3f_4176_);
if (lean_obj_tag(v_savedPos_x3f_4176_) == 0)
{
lean_dec_ref(v_c_4173_);
lean_dec_ref(v_errorMsg_4172_);
return v_s_4174_;
}
else
{
lean_object* v_toInputContext_4177_; lean_object* v_val_4178_; lean_object* v_fileMap_4179_; lean_object* v_pos_4180_; lean_object* v_savedPos_4181_; lean_object* v_pos_4182_; lean_object* v_line_4183_; lean_object* v_line_4184_; uint8_t v___x_4185_; 
v_toInputContext_4177_ = lean_ctor_get(v_c_4173_, 0);
lean_inc_ref(v_toInputContext_4177_);
lean_dec_ref(v_c_4173_);
v_val_4178_ = lean_ctor_get(v_savedPos_x3f_4176_, 0);
lean_inc(v_val_4178_);
lean_dec_ref_known(v_savedPos_x3f_4176_, 1);
v_fileMap_4179_ = lean_ctor_get(v_toInputContext_4177_, 2);
lean_inc_ref_n(v_fileMap_4179_, 2);
lean_dec_ref(v_toInputContext_4177_);
v_pos_4180_ = lean_ctor_get(v_s_4174_, 2);
v_savedPos_4181_ = l_Lean_FileMap_toPosition(v_fileMap_4179_, v_val_4178_);
lean_dec(v_val_4178_);
v_pos_4182_ = l_Lean_FileMap_toPosition(v_fileMap_4179_, v_pos_4180_);
v_line_4183_ = lean_ctor_get(v_pos_4182_, 0);
lean_inc(v_line_4183_);
lean_dec_ref(v_pos_4182_);
v_line_4184_ = lean_ctor_get(v_savedPos_4181_, 0);
lean_inc(v_line_4184_);
lean_dec_ref(v_savedPos_4181_);
v___x_4185_ = lean_nat_dec_eq(v_line_4183_, v_line_4184_);
lean_dec(v_line_4184_);
lean_dec(v_line_4183_);
if (v___x_4185_ == 0)
{
lean_object* v___x_4186_; 
v___x_4186_ = l_Lean_Parser_ParserState_mkError(v_s_4174_, v_errorMsg_4172_);
return v___x_4186_;
}
else
{
lean_dec_ref(v_errorMsg_4172_);
return v_s_4174_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkLineEq(lean_object* v_errorMsg_4187_){
_start:
{
lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___x_4190_; 
v___x_4188_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_4189_ = lean_alloc_closure((void*)(l_Lean_Parser_checkLineEqFn), 3, 1);
lean_closure_set(v___x_4189_, 0, v_errorMsg_4187_);
v___x_4190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4190_, 0, v___x_4188_);
lean_ctor_set(v___x_4190_, 1, v___x_4189_);
return v___x_4190_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1(){
_start:
{
lean_object* v___x_4198_; lean_object* v___x_4199_; lean_object* v___x_4200_; 
v___x_4198_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__1));
v___x_4199_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___closed__2));
v___x_4200_ = l_Lean_addBuiltinDocString(v___x_4198_, v___x_4199_);
return v___x_4200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1___boxed(lean_object* v_a_4201_){
_start:
{
lean_object* v_res_4202_; 
v_res_4202_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1();
return v_res_4202_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__0(lean_object* v___y_4203_, lean_object* v_x_4204_){
_start:
{
lean_object* v_prec_4205_; lean_object* v_quotDepth_4206_; uint8_t v_suppressInsideQuot_4207_; lean_object* v_forbiddenTks_4208_; lean_object* v___x_4210_; uint8_t v_isShared_4211_; uint8_t v_isSharedCheck_4217_; 
v_prec_4205_ = lean_ctor_get(v_x_4204_, 0);
v_quotDepth_4206_ = lean_ctor_get(v_x_4204_, 1);
v_suppressInsideQuot_4207_ = lean_ctor_get_uint8(v_x_4204_, sizeof(void*)*4);
v_forbiddenTks_4208_ = lean_ctor_get(v_x_4204_, 3);
v_isSharedCheck_4217_ = !lean_is_exclusive(v_x_4204_);
if (v_isSharedCheck_4217_ == 0)
{
lean_object* v_unused_4218_; 
v_unused_4218_ = lean_ctor_get(v_x_4204_, 2);
lean_dec(v_unused_4218_);
v___x_4210_ = v_x_4204_;
v_isShared_4211_ = v_isSharedCheck_4217_;
goto v_resetjp_4209_;
}
else
{
lean_inc(v_forbiddenTks_4208_);
lean_inc(v_quotDepth_4206_);
lean_inc(v_prec_4205_);
lean_dec(v_x_4204_);
v___x_4210_ = lean_box(0);
v_isShared_4211_ = v_isSharedCheck_4217_;
goto v_resetjp_4209_;
}
v_resetjp_4209_:
{
lean_object* v_pos_4212_; lean_object* v___x_4213_; lean_object* v___x_4215_; 
v_pos_4212_ = lean_ctor_get(v___y_4203_, 2);
lean_inc(v_pos_4212_);
v___x_4213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4213_, 0, v_pos_4212_);
if (v_isShared_4211_ == 0)
{
lean_ctor_set(v___x_4210_, 2, v___x_4213_);
v___x_4215_ = v___x_4210_;
goto v_reusejp_4214_;
}
else
{
lean_object* v_reuseFailAlloc_4216_; 
v_reuseFailAlloc_4216_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4216_, 0, v_prec_4205_);
lean_ctor_set(v_reuseFailAlloc_4216_, 1, v_quotDepth_4206_);
lean_ctor_set(v_reuseFailAlloc_4216_, 2, v___x_4213_);
lean_ctor_set(v_reuseFailAlloc_4216_, 3, v_forbiddenTks_4208_);
lean_ctor_set_uint8(v_reuseFailAlloc_4216_, sizeof(void*)*4, v_suppressInsideQuot_4207_);
v___x_4215_ = v_reuseFailAlloc_4216_;
goto v_reusejp_4214_;
}
v_reusejp_4214_:
{
return v___x_4215_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__0___boxed(lean_object* v___y_4219_, lean_object* v_x_4220_){
_start:
{
lean_object* v_res_4221_; 
v_res_4221_ = l_Lean_Parser_withPosition___lam__0(v___y_4219_, v_x_4220_);
lean_dec_ref(v___y_4219_);
return v_res_4221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition___lam__1(lean_object* v_fn_4222_, lean_object* v___y_4223_, lean_object* v___y_4224_){
_start:
{
lean_object* v___f_4225_; lean_object* v___x_4226_; 
lean_inc_ref(v___y_4224_);
v___f_4225_ = lean_alloc_closure((void*)(l_Lean_Parser_withPosition___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4225_, 0, v___y_4224_);
v___x_4226_ = l_Lean_Parser_adaptCacheableContextFn(v___f_4225_, v_fn_4222_, v___y_4223_, v___y_4224_);
return v___x_4226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPosition(lean_object* v_p_4227_){
_start:
{
lean_object* v_info_4228_; lean_object* v_fn_4229_; lean_object* v___x_4231_; uint8_t v_isShared_4232_; uint8_t v_isSharedCheck_4237_; 
v_info_4228_ = lean_ctor_get(v_p_4227_, 0);
v_fn_4229_ = lean_ctor_get(v_p_4227_, 1);
v_isSharedCheck_4237_ = !lean_is_exclusive(v_p_4227_);
if (v_isSharedCheck_4237_ == 0)
{
v___x_4231_ = v_p_4227_;
v_isShared_4232_ = v_isSharedCheck_4237_;
goto v_resetjp_4230_;
}
else
{
lean_inc(v_fn_4229_);
lean_inc(v_info_4228_);
lean_dec(v_p_4227_);
v___x_4231_ = lean_box(0);
v_isShared_4232_ = v_isSharedCheck_4237_;
goto v_resetjp_4230_;
}
v_resetjp_4230_:
{
lean_object* v___f_4233_; lean_object* v___x_4235_; 
v___f_4233_ = lean_alloc_closure((void*)(l_Lean_Parser_withPosition___lam__1), 3, 1);
lean_closure_set(v___f_4233_, 0, v_fn_4229_);
if (v_isShared_4232_ == 0)
{
lean_ctor_set(v___x_4231_, 1, v___f_4233_);
v___x_4235_ = v___x_4231_;
goto v_reusejp_4234_;
}
else
{
lean_object* v_reuseFailAlloc_4236_; 
v_reuseFailAlloc_4236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4236_, 0, v_info_4228_);
lean_ctor_set(v_reuseFailAlloc_4236_, 1, v___f_4233_);
v___x_4235_ = v_reuseFailAlloc_4236_;
goto v_reusejp_4234_;
}
v_reusejp_4234_:
{
return v___x_4235_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1(){
_start:
{
lean_object* v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; 
v___x_4245_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__1));
v___x_4246_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___closed__2));
v___x_4247_ = l_Lean_addBuiltinDocString(v___x_4245_, v___x_4246_);
return v___x_4247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1___boxed(lean_object* v_a_4248_){
_start:
{
lean_object* v_res_4249_; 
v_res_4249_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1();
return v_res_4249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__0(lean_object* v_prev_4250_, lean_object* v_pos_4251_, lean_object* v_c_4252_){
_start:
{
uint8_t v___x_4253_; 
v___x_4253_ = l_Lean_Parser_checkTailLinebreak(v_prev_4250_);
if (v___x_4253_ == 0)
{
lean_dec(v_pos_4251_);
return v_c_4252_;
}
else
{
lean_object* v_prec_4254_; lean_object* v_quotDepth_4255_; uint8_t v_suppressInsideQuot_4256_; lean_object* v_forbiddenTks_4257_; lean_object* v___x_4259_; uint8_t v_isShared_4260_; uint8_t v_isSharedCheck_4265_; 
v_prec_4254_ = lean_ctor_get(v_c_4252_, 0);
v_quotDepth_4255_ = lean_ctor_get(v_c_4252_, 1);
v_suppressInsideQuot_4256_ = lean_ctor_get_uint8(v_c_4252_, sizeof(void*)*4);
v_forbiddenTks_4257_ = lean_ctor_get(v_c_4252_, 3);
v_isSharedCheck_4265_ = !lean_is_exclusive(v_c_4252_);
if (v_isSharedCheck_4265_ == 0)
{
lean_object* v_unused_4266_; 
v_unused_4266_ = lean_ctor_get(v_c_4252_, 2);
lean_dec(v_unused_4266_);
v___x_4259_ = v_c_4252_;
v_isShared_4260_ = v_isSharedCheck_4265_;
goto v_resetjp_4258_;
}
else
{
lean_inc(v_forbiddenTks_4257_);
lean_inc(v_quotDepth_4255_);
lean_inc(v_prec_4254_);
lean_dec(v_c_4252_);
v___x_4259_ = lean_box(0);
v_isShared_4260_ = v_isSharedCheck_4265_;
goto v_resetjp_4258_;
}
v_resetjp_4258_:
{
lean_object* v___x_4261_; lean_object* v___x_4263_; 
v___x_4261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4261_, 0, v_pos_4251_);
if (v_isShared_4260_ == 0)
{
lean_ctor_set(v___x_4259_, 2, v___x_4261_);
v___x_4263_ = v___x_4259_;
goto v_reusejp_4262_;
}
else
{
lean_object* v_reuseFailAlloc_4264_; 
v_reuseFailAlloc_4264_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4264_, 0, v_prec_4254_);
lean_ctor_set(v_reuseFailAlloc_4264_, 1, v_quotDepth_4255_);
lean_ctor_set(v_reuseFailAlloc_4264_, 2, v___x_4261_);
lean_ctor_set(v_reuseFailAlloc_4264_, 3, v_forbiddenTks_4257_);
lean_ctor_set_uint8(v_reuseFailAlloc_4264_, sizeof(void*)*4, v_suppressInsideQuot_4256_);
v___x_4263_ = v_reuseFailAlloc_4264_;
goto v_reusejp_4262_;
}
v_reusejp_4262_:
{
return v___x_4263_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__0___boxed(lean_object* v_prev_4267_, lean_object* v_pos_4268_, lean_object* v_c_4269_){
_start:
{
lean_object* v_res_4270_; 
v_res_4270_ = l_Lean_Parser_withPositionAfterLinebreak___lam__0(v_prev_4267_, v_pos_4268_, v_c_4269_);
lean_dec(v_prev_4267_);
return v_res_4270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak___lam__1(lean_object* v_fn_4271_, lean_object* v___y_4272_, lean_object* v___y_4273_){
_start:
{
lean_object* v_stxStack_4274_; lean_object* v_pos_4275_; lean_object* v_prev_4276_; lean_object* v___f_4277_; lean_object* v___x_4278_; 
v_stxStack_4274_ = lean_ctor_get(v___y_4273_, 0);
v_pos_4275_ = lean_ctor_get(v___y_4273_, 2);
v_prev_4276_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_4274_);
lean_inc(v_pos_4275_);
v___f_4277_ = lean_alloc_closure((void*)(l_Lean_Parser_withPositionAfterLinebreak___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4277_, 0, v_prev_4276_);
lean_closure_set(v___f_4277_, 1, v_pos_4275_);
v___x_4278_ = l_Lean_Parser_adaptCacheableContextFn(v___f_4277_, v_fn_4271_, v___y_4272_, v___y_4273_);
return v___x_4278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withPositionAfterLinebreak(lean_object* v_p_4279_){
_start:
{
lean_object* v_info_4280_; lean_object* v_fn_4281_; lean_object* v___x_4283_; uint8_t v_isShared_4284_; uint8_t v_isSharedCheck_4289_; 
v_info_4280_ = lean_ctor_get(v_p_4279_, 0);
v_fn_4281_ = lean_ctor_get(v_p_4279_, 1);
v_isSharedCheck_4289_ = !lean_is_exclusive(v_p_4279_);
if (v_isSharedCheck_4289_ == 0)
{
v___x_4283_ = v_p_4279_;
v_isShared_4284_ = v_isSharedCheck_4289_;
goto v_resetjp_4282_;
}
else
{
lean_inc(v_fn_4281_);
lean_inc(v_info_4280_);
lean_dec(v_p_4279_);
v___x_4283_ = lean_box(0);
v_isShared_4284_ = v_isSharedCheck_4289_;
goto v_resetjp_4282_;
}
v_resetjp_4282_:
{
lean_object* v___f_4285_; lean_object* v___x_4287_; 
v___f_4285_ = lean_alloc_closure((void*)(l_Lean_Parser_withPositionAfterLinebreak___lam__1), 3, 1);
lean_closure_set(v___f_4285_, 0, v_fn_4281_);
if (v_isShared_4284_ == 0)
{
lean_ctor_set(v___x_4283_, 1, v___f_4285_);
v___x_4287_ = v___x_4283_;
goto v_reusejp_4286_;
}
else
{
lean_object* v_reuseFailAlloc_4288_; 
v_reuseFailAlloc_4288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4288_, 0, v_info_4280_);
lean_ctor_set(v_reuseFailAlloc_4288_, 1, v___f_4285_);
v___x_4287_ = v_reuseFailAlloc_4288_;
goto v_reusejp_4286_;
}
v_reusejp_4286_:
{
return v___x_4287_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutPosition___lam__0(lean_object* v_x_4290_){
_start:
{
lean_object* v_prec_4291_; lean_object* v_quotDepth_4292_; uint8_t v_suppressInsideQuot_4293_; lean_object* v_forbiddenTks_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4302_; 
v_prec_4291_ = lean_ctor_get(v_x_4290_, 0);
v_quotDepth_4292_ = lean_ctor_get(v_x_4290_, 1);
v_suppressInsideQuot_4293_ = lean_ctor_get_uint8(v_x_4290_, sizeof(void*)*4);
v_forbiddenTks_4294_ = lean_ctor_get(v_x_4290_, 3);
v_isSharedCheck_4302_ = !lean_is_exclusive(v_x_4290_);
if (v_isSharedCheck_4302_ == 0)
{
lean_object* v_unused_4303_; 
v_unused_4303_ = lean_ctor_get(v_x_4290_, 2);
lean_dec(v_unused_4303_);
v___x_4296_ = v_x_4290_;
v_isShared_4297_ = v_isSharedCheck_4302_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_forbiddenTks_4294_);
lean_inc(v_quotDepth_4292_);
lean_inc(v_prec_4291_);
lean_dec(v_x_4290_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4302_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4298_; lean_object* v___x_4300_; 
v___x_4298_ = lean_box(0);
if (v_isShared_4297_ == 0)
{
lean_ctor_set(v___x_4296_, 2, v___x_4298_);
v___x_4300_ = v___x_4296_;
goto v_reusejp_4299_;
}
else
{
lean_object* v_reuseFailAlloc_4301_; 
v_reuseFailAlloc_4301_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4301_, 0, v_prec_4291_);
lean_ctor_set(v_reuseFailAlloc_4301_, 1, v_quotDepth_4292_);
lean_ctor_set(v_reuseFailAlloc_4301_, 2, v___x_4298_);
lean_ctor_set(v_reuseFailAlloc_4301_, 3, v_forbiddenTks_4294_);
lean_ctor_set_uint8(v_reuseFailAlloc_4301_, sizeof(void*)*4, v_suppressInsideQuot_4293_);
v___x_4300_ = v_reuseFailAlloc_4301_;
goto v_reusejp_4299_;
}
v_reusejp_4299_:
{
return v___x_4300_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutPosition(lean_object* v_p_4305_){
_start:
{
lean_object* v___f_4306_; lean_object* v___x_4307_; 
v___f_4306_ = ((lean_object*)(l_Lean_Parser_withoutPosition___closed__0));
v___x_4307_ = l_Lean_Parser_adaptCacheableContext(v___f_4306_, v_p_4305_);
return v___x_4307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1(){
_start:
{
lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; 
v___x_4315_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__1));
v___x_4316_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___closed__2));
v___x_4317_ = l_Lean_addBuiltinDocString(v___x_4315_, v___x_4316_);
return v___x_4317_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1___boxed(lean_object* v_a_4318_){
_start:
{
lean_object* v_res_4319_; 
v_res_4319_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1();
return v_res_4319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbidden___lam__0(lean_object* v_tk_4320_, lean_object* v_c_4321_){
_start:
{
lean_object* v_prec_4322_; lean_object* v_quotDepth_4323_; uint8_t v_suppressInsideQuot_4324_; lean_object* v_savedPos_x3f_4325_; lean_object* v_forbiddenTks_4326_; uint8_t v___x_4327_; 
v_prec_4322_ = lean_ctor_get(v_c_4321_, 0);
v_quotDepth_4323_ = lean_ctor_get(v_c_4321_, 1);
v_suppressInsideQuot_4324_ = lean_ctor_get_uint8(v_c_4321_, sizeof(void*)*4);
v_savedPos_x3f_4325_ = lean_ctor_get(v_c_4321_, 2);
v_forbiddenTks_4326_ = lean_ctor_get(v_c_4321_, 3);
v___x_4327_ = l_Array_contains___at___00Lean_Parser_mkTokenAndFixPos_spec__0(v_forbiddenTks_4326_, v_tk_4320_);
if (v___x_4327_ == 0)
{
lean_object* v___x_4329_; uint8_t v_isShared_4330_; uint8_t v_isSharedCheck_4335_; 
lean_inc_ref(v_forbiddenTks_4326_);
lean_inc(v_savedPos_x3f_4325_);
lean_inc(v_quotDepth_4323_);
lean_inc(v_prec_4322_);
v_isSharedCheck_4335_ = !lean_is_exclusive(v_c_4321_);
if (v_isSharedCheck_4335_ == 0)
{
lean_object* v_unused_4336_; lean_object* v_unused_4337_; lean_object* v_unused_4338_; lean_object* v_unused_4339_; 
v_unused_4336_ = lean_ctor_get(v_c_4321_, 3);
lean_dec(v_unused_4336_);
v_unused_4337_ = lean_ctor_get(v_c_4321_, 2);
lean_dec(v_unused_4337_);
v_unused_4338_ = lean_ctor_get(v_c_4321_, 1);
lean_dec(v_unused_4338_);
v_unused_4339_ = lean_ctor_get(v_c_4321_, 0);
lean_dec(v_unused_4339_);
v___x_4329_ = v_c_4321_;
v_isShared_4330_ = v_isSharedCheck_4335_;
goto v_resetjp_4328_;
}
else
{
lean_dec(v_c_4321_);
v___x_4329_ = lean_box(0);
v_isShared_4330_ = v_isSharedCheck_4335_;
goto v_resetjp_4328_;
}
v_resetjp_4328_:
{
lean_object* v___x_4331_; lean_object* v___x_4333_; 
v___x_4331_ = lean_array_push(v_forbiddenTks_4326_, v_tk_4320_);
if (v_isShared_4330_ == 0)
{
lean_ctor_set(v___x_4329_, 3, v___x_4331_);
v___x_4333_ = v___x_4329_;
goto v_reusejp_4332_;
}
else
{
lean_object* v_reuseFailAlloc_4334_; 
v_reuseFailAlloc_4334_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4334_, 0, v_prec_4322_);
lean_ctor_set(v_reuseFailAlloc_4334_, 1, v_quotDepth_4323_);
lean_ctor_set(v_reuseFailAlloc_4334_, 2, v_savedPos_x3f_4325_);
lean_ctor_set(v_reuseFailAlloc_4334_, 3, v___x_4331_);
lean_ctor_set_uint8(v_reuseFailAlloc_4334_, sizeof(void*)*4, v_suppressInsideQuot_4324_);
v___x_4333_ = v_reuseFailAlloc_4334_;
goto v_reusejp_4332_;
}
v_reusejp_4332_:
{
return v___x_4333_;
}
}
}
else
{
lean_dec_ref(v_tk_4320_);
return v_c_4321_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbidden(lean_object* v_tk_4340_, lean_object* v_p_4341_){
_start:
{
lean_object* v___f_4342_; lean_object* v___x_4343_; 
v___f_4342_ = lean_alloc_closure((void*)(l_Lean_Parser_withForbidden___lam__0), 2, 1);
lean_closure_set(v___f_4342_, 0, v_tk_4340_);
v___x_4343_ = l_Lean_Parser_adaptCacheableContext(v___f_4342_, v_p_4341_);
return v___x_4343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1(){
_start:
{
lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; 
v___x_4351_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__1));
v___x_4352_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___closed__2));
v___x_4353_ = l_Lean_addBuiltinDocString(v___x_4351_, v___x_4352_);
return v___x_4353_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1___boxed(lean_object* v_a_4354_){
_start:
{
lean_object* v_res_4355_; 
v_res_4355_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1();
return v_res_4355_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0(lean_object* v_a_4356_, lean_object* v_as_4357_, size_t v_i_4358_, size_t v_stop_4359_){
_start:
{
uint8_t v___x_4360_; 
v___x_4360_ = lean_usize_dec_eq(v_i_4358_, v_stop_4359_);
if (v___x_4360_ == 0)
{
lean_object* v___x_4361_; uint8_t v___x_4362_; 
v___x_4361_ = lean_array_uget_borrowed(v_as_4357_, v_i_4358_);
v___x_4362_ = lean_string_dec_eq(v___x_4361_, v_a_4356_);
if (v___x_4362_ == 0)
{
size_t v___x_4363_; size_t v___x_4364_; 
v___x_4363_ = ((size_t)1ULL);
v___x_4364_ = lean_usize_add(v_i_4358_, v___x_4363_);
v_i_4358_ = v___x_4364_;
goto _start;
}
else
{
return v___x_4362_;
}
}
else
{
uint8_t v___x_4366_; 
v___x_4366_ = 0;
return v___x_4366_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0___boxed(lean_object* v_a_4367_, lean_object* v_as_4368_, lean_object* v_i_4369_, lean_object* v_stop_4370_){
_start:
{
size_t v_i_boxed_4371_; size_t v_stop_boxed_4372_; uint8_t v_res_4373_; lean_object* v_r_4374_; 
v_i_boxed_4371_ = lean_unbox_usize(v_i_4369_);
lean_dec(v_i_4369_);
v_stop_boxed_4372_ = lean_unbox_usize(v_stop_4370_);
lean_dec(v_stop_4370_);
v_res_4373_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0(v_a_4367_, v_as_4368_, v_i_boxed_4371_, v_stop_boxed_4372_);
lean_dec_ref(v_as_4368_);
lean_dec_ref(v_a_4367_);
v_r_4374_ = lean_box(v_res_4373_);
return v_r_4374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1(lean_object* v_size_4375_, lean_object* v_as_4376_, size_t v_sz_4377_, size_t v_i_4378_, lean_object* v_b_4379_){
_start:
{
uint8_t v___x_4380_; 
v___x_4380_ = lean_usize_dec_lt(v_i_4378_, v_sz_4377_);
if (v___x_4380_ == 0)
{
lean_dec(v_size_4375_);
return v_b_4379_;
}
else
{
lean_object* v_a_4382_; lean_object* v_a_4386_; lean_object* v___x_4389_; uint8_t v___x_4390_; 
v_a_4386_ = lean_array_uget_borrowed(v_as_4376_, v_i_4378_);
v___x_4389_ = lean_unsigned_to_nat(0u);
v___x_4390_ = lean_nat_dec_lt(v___x_4389_, v_size_4375_);
if (v___x_4390_ == 0)
{
goto v___jp_4387_;
}
else
{
lean_object* v___y_4392_; lean_object* v___x_4397_; uint8_t v___x_4398_; 
v___x_4397_ = lean_array_get_size(v_b_4379_);
v___x_4398_ = lean_nat_dec_le(v_size_4375_, v___x_4397_);
if (v___x_4398_ == 0)
{
v___y_4392_ = v___x_4397_;
goto v___jp_4391_;
}
else
{
lean_inc(v_size_4375_);
v___y_4392_ = v_size_4375_;
goto v___jp_4391_;
}
v___jp_4391_:
{
uint8_t v___x_4393_; 
v___x_4393_ = lean_nat_dec_lt(v___x_4389_, v___y_4392_);
if (v___x_4393_ == 0)
{
lean_dec(v___y_4392_);
goto v___jp_4387_;
}
else
{
size_t v___x_4394_; size_t v___x_4395_; uint8_t v___x_4396_; 
v___x_4394_ = ((size_t)0ULL);
v___x_4395_ = lean_usize_of_nat(v___y_4392_);
lean_dec(v___y_4392_);
v___x_4396_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__0(v_a_4386_, v_b_4379_, v___x_4394_, v___x_4395_);
if (v___x_4396_ == 0)
{
goto v___jp_4387_;
}
else
{
v_a_4382_ = v_b_4379_;
goto v___jp_4381_;
}
}
}
}
v___jp_4381_:
{
size_t v___x_4383_; size_t v___x_4384_; 
v___x_4383_ = ((size_t)1ULL);
v___x_4384_ = lean_usize_add(v_i_4378_, v___x_4383_);
v_i_4378_ = v___x_4384_;
v_b_4379_ = v_a_4382_;
goto _start;
}
v___jp_4387_:
{
lean_object* v___x_4388_; 
lean_inc(v_a_4386_);
v___x_4388_ = lean_array_push(v_b_4379_, v_a_4386_);
v_a_4382_ = v___x_4388_;
goto v___jp_4381_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1___boxed(lean_object* v_size_4399_, lean_object* v_as_4400_, lean_object* v_sz_4401_, lean_object* v_i_4402_, lean_object* v_b_4403_){
_start:
{
size_t v_sz_boxed_4404_; size_t v_i_boxed_4405_; lean_object* v_res_4406_; 
v_sz_boxed_4404_ = lean_unbox_usize(v_sz_4401_);
lean_dec(v_sz_4401_);
v_i_boxed_4405_ = lean_unbox_usize(v_i_4402_);
lean_dec(v_i_4402_);
v_res_4406_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1(v_size_4399_, v_as_4400_, v_sz_boxed_4404_, v_i_boxed_4405_, v_b_4403_);
lean_dec_ref(v_as_4400_);
return v_res_4406_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks(lean_object* v_init_4407_, lean_object* v_tks_4408_){
_start:
{
lean_object* v_size_4409_; size_t v_sz_4410_; size_t v___x_4411_; lean_object* v___x_4412_; 
v_size_4409_ = lean_array_get_size(v_init_4407_);
v_sz_4410_ = lean_array_size(v_tks_4408_);
v___x_4411_ = ((size_t)0ULL);
v___x_4412_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks_spec__1(v_size_4409_, v_tks_4408_, v_sz_4410_, v___x_4411_, v_init_4407_);
return v___x_4412_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks___boxed(lean_object* v_init_4413_, lean_object* v_tks_4414_){
_start:
{
lean_object* v_res_4415_; 
v_res_4415_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks(v_init_4413_, v_tks_4414_);
lean_dec_ref(v_tks_4414_);
return v_res_4415_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__8(void){
_start:
{
lean_object* v___x_4437_; lean_object* v___x_4438_; 
v___x_4437_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__6));
v___x_4438_ = l_Lean_mkAtom(v___x_4437_);
return v___x_4438_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__9(void){
_start:
{
lean_object* v___x_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; 
v___x_4439_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__8, &l_Lean_Parser_withForbiddens___auto__1___closed__8_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__8);
v___x_4440_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4441_ = lean_array_push(v___x_4440_, v___x_4439_);
return v___x_4441_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__13(void){
_start:
{
lean_object* v___x_4452_; lean_object* v___x_4453_; lean_object* v___x_4454_; 
v___x_4452_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__12));
v___x_4453_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4454_ = lean_array_push(v___x_4453_, v___x_4452_);
return v___x_4454_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__14(void){
_start:
{
lean_object* v___x_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; 
v___x_4455_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__13, &l_Lean_Parser_withForbiddens___auto__1___closed__13_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__13);
v___x_4456_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__11));
v___x_4457_ = lean_box(2);
v___x_4458_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4458_, 0, v___x_4457_);
lean_ctor_set(v___x_4458_, 1, v___x_4456_);
lean_ctor_set(v___x_4458_, 2, v___x_4455_);
return v___x_4458_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__15(void){
_start:
{
lean_object* v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; 
v___x_4459_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__14, &l_Lean_Parser_withForbiddens___auto__1___closed__14_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__14);
v___x_4460_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__9, &l_Lean_Parser_withForbiddens___auto__1___closed__9_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__9);
v___x_4461_ = lean_array_push(v___x_4460_, v___x_4459_);
return v___x_4461_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__16(void){
_start:
{
lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; lean_object* v___x_4465_; 
v___x_4462_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__15, &l_Lean_Parser_withForbiddens___auto__1___closed__15_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__15);
v___x_4463_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__7));
v___x_4464_ = lean_box(2);
v___x_4465_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4465_, 0, v___x_4464_);
lean_ctor_set(v___x_4465_, 1, v___x_4463_);
lean_ctor_set(v___x_4465_, 2, v___x_4462_);
return v___x_4465_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__17(void){
_start:
{
lean_object* v___x_4466_; lean_object* v___x_4467_; lean_object* v___x_4468_; 
v___x_4466_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__16, &l_Lean_Parser_withForbiddens___auto__1___closed__16_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__16);
v___x_4467_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4468_ = lean_array_push(v___x_4467_, v___x_4466_);
return v___x_4468_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__18(void){
_start:
{
lean_object* v___x_4469_; lean_object* v___x_4470_; lean_object* v___x_4471_; lean_object* v___x_4472_; 
v___x_4469_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__17, &l_Lean_Parser_withForbiddens___auto__1___closed__17_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__17);
v___x_4470_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_4471_ = lean_box(2);
v___x_4472_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4472_, 0, v___x_4471_);
lean_ctor_set(v___x_4472_, 1, v___x_4470_);
lean_ctor_set(v___x_4472_, 2, v___x_4469_);
return v___x_4472_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__19(void){
_start:
{
lean_object* v___x_4473_; lean_object* v___x_4474_; lean_object* v___x_4475_; 
v___x_4473_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__18, &l_Lean_Parser_withForbiddens___auto__1___closed__18_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__18);
v___x_4474_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4475_ = lean_array_push(v___x_4474_, v___x_4473_);
return v___x_4475_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__20(void){
_start:
{
lean_object* v___x_4476_; lean_object* v___x_4477_; lean_object* v___x_4478_; lean_object* v___x_4479_; 
v___x_4476_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__19, &l_Lean_Parser_withForbiddens___auto__1___closed__19_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__19);
v___x_4477_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__5));
v___x_4478_ = lean_box(2);
v___x_4479_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4479_, 0, v___x_4478_);
lean_ctor_set(v___x_4479_, 1, v___x_4477_);
lean_ctor_set(v___x_4479_, 2, v___x_4476_);
return v___x_4479_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__21(void){
_start:
{
lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; 
v___x_4480_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__20, &l_Lean_Parser_withForbiddens___auto__1___closed__20_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__20);
v___x_4481_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__3));
v___x_4482_ = lean_array_push(v___x_4481_, v___x_4480_);
return v___x_4482_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1___closed__22(void){
_start:
{
lean_object* v___x_4483_; lean_object* v___x_4484_; lean_object* v___x_4485_; lean_object* v___x_4486_; 
v___x_4483_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__21, &l_Lean_Parser_withForbiddens___auto__1___closed__21_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__21);
v___x_4484_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__2));
v___x_4485_ = lean_box(2);
v___x_4486_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4486_, 0, v___x_4485_);
lean_ctor_set(v___x_4486_, 1, v___x_4484_);
lean_ctor_set(v___x_4486_, 2, v___x_4483_);
return v___x_4486_;
}
}
static lean_object* _init_l_Lean_Parser_withForbiddens___auto__1(void){
_start:
{
lean_object* v___x_4487_; 
v___x_4487_ = lean_obj_once(&l_Lean_Parser_withForbiddens___auto__1___closed__22, &l_Lean_Parser_withForbiddens___auto__1___closed__22_once, _init_l_Lean_Parser_withForbiddens___auto__1___closed__22);
return v___x_4487_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___redArg___lam__0(lean_object* v_tks_4488_, lean_object* v_c_4489_){
_start:
{
lean_object* v_prec_4490_; lean_object* v_quotDepth_4491_; uint8_t v_suppressInsideQuot_4492_; lean_object* v_savedPos_x3f_4493_; lean_object* v_forbiddenTks_4494_; lean_object* v___x_4496_; uint8_t v_isShared_4497_; uint8_t v_isSharedCheck_4508_; 
v_prec_4490_ = lean_ctor_get(v_c_4489_, 0);
v_quotDepth_4491_ = lean_ctor_get(v_c_4489_, 1);
v_suppressInsideQuot_4492_ = lean_ctor_get_uint8(v_c_4489_, sizeof(void*)*4);
v_savedPos_x3f_4493_ = lean_ctor_get(v_c_4489_, 2);
v_forbiddenTks_4494_ = lean_ctor_get(v_c_4489_, 3);
v_isSharedCheck_4508_ = !lean_is_exclusive(v_c_4489_);
if (v_isSharedCheck_4508_ == 0)
{
v___x_4496_ = v_c_4489_;
v_isShared_4497_ = v_isSharedCheck_4508_;
goto v_resetjp_4495_;
}
else
{
lean_inc(v_forbiddenTks_4494_);
lean_inc(v_savedPos_x3f_4493_);
lean_inc(v_quotDepth_4491_);
lean_inc(v_prec_4490_);
lean_dec(v_c_4489_);
v___x_4496_ = lean_box(0);
v_isShared_4497_ = v_isSharedCheck_4508_;
goto v_resetjp_4495_;
}
v_resetjp_4495_:
{
lean_object* v___x_4498_; lean_object* v___x_4499_; uint8_t v___x_4500_; 
v___x_4498_ = lean_array_get_size(v_forbiddenTks_4494_);
v___x_4499_ = lean_unsigned_to_nat(0u);
v___x_4500_ = lean_nat_dec_eq(v___x_4498_, v___x_4499_);
if (v___x_4500_ == 0)
{
lean_object* v___x_4501_; lean_object* v___x_4503_; 
v___x_4501_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mergeForbiddenTks(v_forbiddenTks_4494_, v_tks_4488_);
lean_dec_ref(v_tks_4488_);
if (v_isShared_4497_ == 0)
{
lean_ctor_set(v___x_4496_, 3, v___x_4501_);
v___x_4503_ = v___x_4496_;
goto v_reusejp_4502_;
}
else
{
lean_object* v_reuseFailAlloc_4504_; 
v_reuseFailAlloc_4504_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4504_, 0, v_prec_4490_);
lean_ctor_set(v_reuseFailAlloc_4504_, 1, v_quotDepth_4491_);
lean_ctor_set(v_reuseFailAlloc_4504_, 2, v_savedPos_x3f_4493_);
lean_ctor_set(v_reuseFailAlloc_4504_, 3, v___x_4501_);
lean_ctor_set_uint8(v_reuseFailAlloc_4504_, sizeof(void*)*4, v_suppressInsideQuot_4492_);
v___x_4503_ = v_reuseFailAlloc_4504_;
goto v_reusejp_4502_;
}
v_reusejp_4502_:
{
return v___x_4503_;
}
}
else
{
lean_object* v___x_4506_; 
lean_dec_ref(v_forbiddenTks_4494_);
if (v_isShared_4497_ == 0)
{
lean_ctor_set(v___x_4496_, 3, v_tks_4488_);
v___x_4506_ = v___x_4496_;
goto v_reusejp_4505_;
}
else
{
lean_object* v_reuseFailAlloc_4507_; 
v_reuseFailAlloc_4507_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4507_, 0, v_prec_4490_);
lean_ctor_set(v_reuseFailAlloc_4507_, 1, v_quotDepth_4491_);
lean_ctor_set(v_reuseFailAlloc_4507_, 2, v_savedPos_x3f_4493_);
lean_ctor_set(v_reuseFailAlloc_4507_, 3, v_tks_4488_);
lean_ctor_set_uint8(v_reuseFailAlloc_4507_, sizeof(void*)*4, v_suppressInsideQuot_4492_);
v___x_4506_ = v_reuseFailAlloc_4507_;
goto v_reusejp_4505_;
}
v_reusejp_4505_:
{
return v___x_4506_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens___redArg(lean_object* v_tks_4509_, lean_object* v_p_4510_){
_start:
{
lean_object* v___f_4511_; lean_object* v___x_4512_; 
v___f_4511_ = lean_alloc_closure((void*)(l_Lean_Parser_withForbiddens___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4511_, 0, v_tks_4509_);
v___x_4512_ = l_Lean_Parser_adaptCacheableContext(v___f_4511_, v_p_4510_);
return v___x_4512_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withForbiddens(lean_object* v_tks_4513_, lean_object* v_p_4514_, lean_object* v___h_4515_){
_start:
{
lean_object* v___x_4516_; 
v___x_4516_ = l_Lean_Parser_withForbiddens___redArg(v_tks_4513_, v_p_4514_);
return v___x_4516_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1(){
_start:
{
lean_object* v___x_4524_; lean_object* v___x_4525_; lean_object* v___x_4526_; 
v___x_4524_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__1));
v___x_4525_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___closed__2));
v___x_4526_ = l_Lean_addBuiltinDocString(v___x_4524_, v___x_4525_);
return v___x_4526_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1___boxed(lean_object* v_a_4527_){
_start:
{
lean_object* v_res_4528_; 
v_res_4528_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1();
return v_res_4528_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutForbidden___lam__0(lean_object* v_x_4531_){
_start:
{
lean_object* v_prec_4532_; lean_object* v_quotDepth_4533_; uint8_t v_suppressInsideQuot_4534_; lean_object* v_savedPos_x3f_4535_; lean_object* v___x_4537_; uint8_t v_isShared_4538_; uint8_t v_isSharedCheck_4543_; 
v_prec_4532_ = lean_ctor_get(v_x_4531_, 0);
v_quotDepth_4533_ = lean_ctor_get(v_x_4531_, 1);
v_suppressInsideQuot_4534_ = lean_ctor_get_uint8(v_x_4531_, sizeof(void*)*4);
v_savedPos_x3f_4535_ = lean_ctor_get(v_x_4531_, 2);
v_isSharedCheck_4543_ = !lean_is_exclusive(v_x_4531_);
if (v_isSharedCheck_4543_ == 0)
{
lean_object* v_unused_4544_; 
v_unused_4544_ = lean_ctor_get(v_x_4531_, 3);
lean_dec(v_unused_4544_);
v___x_4537_ = v_x_4531_;
v_isShared_4538_ = v_isSharedCheck_4543_;
goto v_resetjp_4536_;
}
else
{
lean_inc(v_savedPos_x3f_4535_);
lean_inc(v_quotDepth_4533_);
lean_inc(v_prec_4532_);
lean_dec(v_x_4531_);
v___x_4537_ = lean_box(0);
v_isShared_4538_ = v_isSharedCheck_4543_;
goto v_resetjp_4536_;
}
v_resetjp_4536_:
{
lean_object* v___x_4539_; lean_object* v___x_4541_; 
v___x_4539_ = ((lean_object*)(l_Lean_Parser_withoutForbidden___lam__0___closed__0));
if (v_isShared_4538_ == 0)
{
lean_ctor_set(v___x_4537_, 3, v___x_4539_);
v___x_4541_ = v___x_4537_;
goto v_reusejp_4540_;
}
else
{
lean_object* v_reuseFailAlloc_4542_; 
v_reuseFailAlloc_4542_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_4542_, 0, v_prec_4532_);
lean_ctor_set(v_reuseFailAlloc_4542_, 1, v_quotDepth_4533_);
lean_ctor_set(v_reuseFailAlloc_4542_, 2, v_savedPos_x3f_4535_);
lean_ctor_set(v_reuseFailAlloc_4542_, 3, v___x_4539_);
lean_ctor_set_uint8(v_reuseFailAlloc_4542_, sizeof(void*)*4, v_suppressInsideQuot_4534_);
v___x_4541_ = v_reuseFailAlloc_4542_;
goto v_reusejp_4540_;
}
v_reusejp_4540_:
{
return v___x_4541_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutForbidden(lean_object* v_p_4546_){
_start:
{
lean_object* v___f_4547_; lean_object* v___x_4548_; 
v___f_4547_ = ((lean_object*)(l_Lean_Parser_withoutForbidden___closed__0));
v___x_4548_ = l_Lean_Parser_adaptCacheableContext(v___f_4547_, v_p_4546_);
return v___x_4548_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1(){
_start:
{
lean_object* v___x_4556_; lean_object* v___x_4557_; lean_object* v___x_4558_; 
v___x_4556_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__1));
v___x_4557_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___closed__2));
v___x_4558_ = l_Lean_addBuiltinDocString(v___x_4556_, v___x_4557_);
return v___x_4558_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1___boxed(lean_object* v_a_4559_){
_start:
{
lean_object* v_res_4560_; 
v_res_4560_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1();
return v_res_4560_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_eoiFn(lean_object* v_c_4562_, lean_object* v_s_4563_){
_start:
{
lean_object* v_pos_4564_; lean_object* v_toInputContext_4565_; uint8_t v___x_4566_; 
v_pos_4564_ = lean_ctor_get(v_s_4563_, 2);
v_toInputContext_4565_ = lean_ctor_get(v_c_4562_, 0);
v___x_4566_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_4565_, v_pos_4564_);
if (v___x_4566_ == 0)
{
lean_object* v___x_4567_; lean_object* v___x_4568_; 
v___x_4567_ = ((lean_object*)(l_Lean_Parser_eoiFn___closed__0));
v___x_4568_ = l_Lean_Parser_ParserState_mkError(v_s_4563_, v___x_4567_);
return v___x_4568_;
}
else
{
return v_s_4563_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_eoiFn___boxed(lean_object* v_c_4569_, lean_object* v_s_4570_){
_start:
{
lean_object* v_res_4571_; 
v_res_4571_ = l_Lean_Parser_eoiFn(v_c_4569_, v_s_4570_);
lean_dec_ref(v_c_4569_);
return v_res_4571_;
}
}
static lean_object* _init_l_Lean_Parser_eoi___closed__0(void){
_start:
{
lean_object* v___x_4572_; lean_object* v___x_4573_; lean_object* v___x_4574_; 
v___x_4572_ = lean_alloc_closure((void*)(l_Lean_Parser_eoiFn___boxed), 2, 0);
v___x_4573_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
v___x_4574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4574_, 0, v___x_4573_);
lean_ctor_set(v___x_4574_, 1, v___x_4572_);
return v___x_4574_;
}
}
static lean_object* _init_l_Lean_Parser_eoi(void){
_start:
{
lean_object* v___x_4575_; 
v___x_4575_ = lean_obj_once(&l_Lean_Parser_eoi___closed__0, &l_Lean_Parser_eoi___closed__0_once, _init_l_Lean_Parser_eoi___closed__0);
return v___x_4575_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(lean_object* v_k_4576_, lean_object* v_v_4577_, lean_object* v_t_4578_){
_start:
{
if (lean_obj_tag(v_t_4578_) == 0)
{
lean_object* v_size_4579_; lean_object* v_k_4580_; lean_object* v_v_4581_; lean_object* v_l_4582_; lean_object* v_r_4583_; lean_object* v___x_4585_; uint8_t v_isShared_4586_; uint8_t v_isSharedCheck_4863_; 
v_size_4579_ = lean_ctor_get(v_t_4578_, 0);
v_k_4580_ = lean_ctor_get(v_t_4578_, 1);
v_v_4581_ = lean_ctor_get(v_t_4578_, 2);
v_l_4582_ = lean_ctor_get(v_t_4578_, 3);
v_r_4583_ = lean_ctor_get(v_t_4578_, 4);
v_isSharedCheck_4863_ = !lean_is_exclusive(v_t_4578_);
if (v_isSharedCheck_4863_ == 0)
{
v___x_4585_ = v_t_4578_;
v_isShared_4586_ = v_isSharedCheck_4863_;
goto v_resetjp_4584_;
}
else
{
lean_inc(v_r_4583_);
lean_inc(v_l_4582_);
lean_inc(v_v_4581_);
lean_inc(v_k_4580_);
lean_inc(v_size_4579_);
lean_dec(v_t_4578_);
v___x_4585_ = lean_box(0);
v_isShared_4586_ = v_isSharedCheck_4863_;
goto v_resetjp_4584_;
}
v_resetjp_4584_:
{
uint8_t v___x_4587_; 
v___x_4587_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_4576_, v_k_4580_);
switch(v___x_4587_)
{
case 0:
{
lean_object* v_impl_4588_; lean_object* v___x_4589_; 
lean_dec(v_size_4579_);
v_impl_4588_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4576_, v_v_4577_, v_l_4582_);
v___x_4589_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_4583_) == 0)
{
lean_object* v_size_4590_; lean_object* v_size_4591_; lean_object* v_k_4592_; lean_object* v_v_4593_; lean_object* v_l_4594_; lean_object* v_r_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; uint8_t v___x_4598_; 
v_size_4590_ = lean_ctor_get(v_r_4583_, 0);
v_size_4591_ = lean_ctor_get(v_impl_4588_, 0);
v_k_4592_ = lean_ctor_get(v_impl_4588_, 1);
v_v_4593_ = lean_ctor_get(v_impl_4588_, 2);
v_l_4594_ = lean_ctor_get(v_impl_4588_, 3);
v_r_4595_ = lean_ctor_get(v_impl_4588_, 4);
lean_inc(v_r_4595_);
v___x_4596_ = lean_unsigned_to_nat(3u);
v___x_4597_ = lean_nat_mul(v___x_4596_, v_size_4590_);
v___x_4598_ = lean_nat_dec_lt(v___x_4597_, v_size_4591_);
lean_dec(v___x_4597_);
if (v___x_4598_ == 0)
{
lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4602_; 
lean_dec(v_r_4595_);
v___x_4599_ = lean_nat_add(v___x_4589_, v_size_4591_);
v___x_4600_ = lean_nat_add(v___x_4599_, v_size_4590_);
lean_dec(v___x_4599_);
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 3, v_impl_4588_);
lean_ctor_set(v___x_4585_, 0, v___x_4600_);
v___x_4602_ = v___x_4585_;
goto v_reusejp_4601_;
}
else
{
lean_object* v_reuseFailAlloc_4603_; 
v_reuseFailAlloc_4603_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4603_, 0, v___x_4600_);
lean_ctor_set(v_reuseFailAlloc_4603_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4603_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4603_, 3, v_impl_4588_);
lean_ctor_set(v_reuseFailAlloc_4603_, 4, v_r_4583_);
v___x_4602_ = v_reuseFailAlloc_4603_;
goto v_reusejp_4601_;
}
v_reusejp_4601_:
{
return v___x_4602_;
}
}
else
{
lean_object* v___x_4605_; uint8_t v_isShared_4606_; uint8_t v_isSharedCheck_4669_; 
lean_inc(v_l_4594_);
lean_inc(v_v_4593_);
lean_inc(v_k_4592_);
lean_inc(v_size_4591_);
v_isSharedCheck_4669_ = !lean_is_exclusive(v_impl_4588_);
if (v_isSharedCheck_4669_ == 0)
{
lean_object* v_unused_4670_; lean_object* v_unused_4671_; lean_object* v_unused_4672_; lean_object* v_unused_4673_; lean_object* v_unused_4674_; 
v_unused_4670_ = lean_ctor_get(v_impl_4588_, 4);
lean_dec(v_unused_4670_);
v_unused_4671_ = lean_ctor_get(v_impl_4588_, 3);
lean_dec(v_unused_4671_);
v_unused_4672_ = lean_ctor_get(v_impl_4588_, 2);
lean_dec(v_unused_4672_);
v_unused_4673_ = lean_ctor_get(v_impl_4588_, 1);
lean_dec(v_unused_4673_);
v_unused_4674_ = lean_ctor_get(v_impl_4588_, 0);
lean_dec(v_unused_4674_);
v___x_4605_ = v_impl_4588_;
v_isShared_4606_ = v_isSharedCheck_4669_;
goto v_resetjp_4604_;
}
else
{
lean_dec(v_impl_4588_);
v___x_4605_ = lean_box(0);
v_isShared_4606_ = v_isSharedCheck_4669_;
goto v_resetjp_4604_;
}
v_resetjp_4604_:
{
lean_object* v_size_4607_; lean_object* v_size_4608_; lean_object* v_k_4609_; lean_object* v_v_4610_; lean_object* v_l_4611_; lean_object* v_r_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; uint8_t v___x_4615_; 
v_size_4607_ = lean_ctor_get(v_l_4594_, 0);
v_size_4608_ = lean_ctor_get(v_r_4595_, 0);
v_k_4609_ = lean_ctor_get(v_r_4595_, 1);
v_v_4610_ = lean_ctor_get(v_r_4595_, 2);
v_l_4611_ = lean_ctor_get(v_r_4595_, 3);
v_r_4612_ = lean_ctor_get(v_r_4595_, 4);
v___x_4613_ = lean_unsigned_to_nat(2u);
v___x_4614_ = lean_nat_mul(v___x_4613_, v_size_4607_);
v___x_4615_ = lean_nat_dec_lt(v_size_4608_, v___x_4614_);
lean_dec(v___x_4614_);
if (v___x_4615_ == 0)
{
lean_object* v___x_4617_; uint8_t v_isShared_4618_; uint8_t v_isSharedCheck_4644_; 
lean_inc(v_r_4612_);
lean_inc(v_l_4611_);
lean_inc(v_v_4610_);
lean_inc(v_k_4609_);
v_isSharedCheck_4644_ = !lean_is_exclusive(v_r_4595_);
if (v_isSharedCheck_4644_ == 0)
{
lean_object* v_unused_4645_; lean_object* v_unused_4646_; lean_object* v_unused_4647_; lean_object* v_unused_4648_; lean_object* v_unused_4649_; 
v_unused_4645_ = lean_ctor_get(v_r_4595_, 4);
lean_dec(v_unused_4645_);
v_unused_4646_ = lean_ctor_get(v_r_4595_, 3);
lean_dec(v_unused_4646_);
v_unused_4647_ = lean_ctor_get(v_r_4595_, 2);
lean_dec(v_unused_4647_);
v_unused_4648_ = lean_ctor_get(v_r_4595_, 1);
lean_dec(v_unused_4648_);
v_unused_4649_ = lean_ctor_get(v_r_4595_, 0);
lean_dec(v_unused_4649_);
v___x_4617_ = v_r_4595_;
v_isShared_4618_ = v_isSharedCheck_4644_;
goto v_resetjp_4616_;
}
else
{
lean_dec(v_r_4595_);
v___x_4617_ = lean_box(0);
v_isShared_4618_ = v_isSharedCheck_4644_;
goto v_resetjp_4616_;
}
v_resetjp_4616_:
{
lean_object* v___x_4619_; lean_object* v___x_4620_; lean_object* v___y_4622_; lean_object* v___y_4623_; lean_object* v___y_4624_; lean_object* v___x_4632_; lean_object* v___y_4634_; 
v___x_4619_ = lean_nat_add(v___x_4589_, v_size_4591_);
lean_dec(v_size_4591_);
v___x_4620_ = lean_nat_add(v___x_4619_, v_size_4590_);
lean_dec(v___x_4619_);
v___x_4632_ = lean_nat_add(v___x_4589_, v_size_4607_);
if (lean_obj_tag(v_l_4611_) == 0)
{
lean_object* v_size_4642_; 
v_size_4642_ = lean_ctor_get(v_l_4611_, 0);
lean_inc(v_size_4642_);
v___y_4634_ = v_size_4642_;
goto v___jp_4633_;
}
else
{
lean_object* v___x_4643_; 
v___x_4643_ = lean_unsigned_to_nat(0u);
v___y_4634_ = v___x_4643_;
goto v___jp_4633_;
}
v___jp_4621_:
{
lean_object* v___x_4625_; lean_object* v___x_4627_; 
v___x_4625_ = lean_nat_add(v___y_4622_, v___y_4624_);
lean_dec(v___y_4624_);
lean_dec(v___y_4622_);
if (v_isShared_4618_ == 0)
{
lean_ctor_set(v___x_4617_, 4, v_r_4583_);
lean_ctor_set(v___x_4617_, 3, v_r_4612_);
lean_ctor_set(v___x_4617_, 2, v_v_4581_);
lean_ctor_set(v___x_4617_, 1, v_k_4580_);
lean_ctor_set(v___x_4617_, 0, v___x_4625_);
v___x_4627_ = v___x_4617_;
goto v_reusejp_4626_;
}
else
{
lean_object* v_reuseFailAlloc_4631_; 
v_reuseFailAlloc_4631_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4631_, 0, v___x_4625_);
lean_ctor_set(v_reuseFailAlloc_4631_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4631_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4631_, 3, v_r_4612_);
lean_ctor_set(v_reuseFailAlloc_4631_, 4, v_r_4583_);
v___x_4627_ = v_reuseFailAlloc_4631_;
goto v_reusejp_4626_;
}
v_reusejp_4626_:
{
lean_object* v___x_4629_; 
if (v_isShared_4606_ == 0)
{
lean_ctor_set(v___x_4605_, 4, v___x_4627_);
lean_ctor_set(v___x_4605_, 3, v___y_4623_);
lean_ctor_set(v___x_4605_, 2, v_v_4610_);
lean_ctor_set(v___x_4605_, 1, v_k_4609_);
lean_ctor_set(v___x_4605_, 0, v___x_4620_);
v___x_4629_ = v___x_4605_;
goto v_reusejp_4628_;
}
else
{
lean_object* v_reuseFailAlloc_4630_; 
v_reuseFailAlloc_4630_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4630_, 0, v___x_4620_);
lean_ctor_set(v_reuseFailAlloc_4630_, 1, v_k_4609_);
lean_ctor_set(v_reuseFailAlloc_4630_, 2, v_v_4610_);
lean_ctor_set(v_reuseFailAlloc_4630_, 3, v___y_4623_);
lean_ctor_set(v_reuseFailAlloc_4630_, 4, v___x_4627_);
v___x_4629_ = v_reuseFailAlloc_4630_;
goto v_reusejp_4628_;
}
v_reusejp_4628_:
{
return v___x_4629_;
}
}
}
v___jp_4633_:
{
lean_object* v___x_4635_; lean_object* v___x_4637_; 
v___x_4635_ = lean_nat_add(v___x_4632_, v___y_4634_);
lean_dec(v___y_4634_);
lean_dec(v___x_4632_);
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v_l_4611_);
lean_ctor_set(v___x_4585_, 3, v_l_4594_);
lean_ctor_set(v___x_4585_, 2, v_v_4593_);
lean_ctor_set(v___x_4585_, 1, v_k_4592_);
lean_ctor_set(v___x_4585_, 0, v___x_4635_);
v___x_4637_ = v___x_4585_;
goto v_reusejp_4636_;
}
else
{
lean_object* v_reuseFailAlloc_4641_; 
v_reuseFailAlloc_4641_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4641_, 0, v___x_4635_);
lean_ctor_set(v_reuseFailAlloc_4641_, 1, v_k_4592_);
lean_ctor_set(v_reuseFailAlloc_4641_, 2, v_v_4593_);
lean_ctor_set(v_reuseFailAlloc_4641_, 3, v_l_4594_);
lean_ctor_set(v_reuseFailAlloc_4641_, 4, v_l_4611_);
v___x_4637_ = v_reuseFailAlloc_4641_;
goto v_reusejp_4636_;
}
v_reusejp_4636_:
{
lean_object* v___x_4638_; 
v___x_4638_ = lean_nat_add(v___x_4589_, v_size_4590_);
if (lean_obj_tag(v_r_4612_) == 0)
{
lean_object* v_size_4639_; 
v_size_4639_ = lean_ctor_get(v_r_4612_, 0);
lean_inc(v_size_4639_);
v___y_4622_ = v___x_4638_;
v___y_4623_ = v___x_4637_;
v___y_4624_ = v_size_4639_;
goto v___jp_4621_;
}
else
{
lean_object* v___x_4640_; 
v___x_4640_ = lean_unsigned_to_nat(0u);
v___y_4622_ = v___x_4638_;
v___y_4623_ = v___x_4637_;
v___y_4624_ = v___x_4640_;
goto v___jp_4621_;
}
}
}
}
}
else
{
lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4652_; lean_object* v___x_4653_; lean_object* v___x_4655_; 
lean_del_object(v___x_4585_);
v___x_4650_ = lean_nat_add(v___x_4589_, v_size_4591_);
lean_dec(v_size_4591_);
v___x_4651_ = lean_nat_add(v___x_4650_, v_size_4590_);
lean_dec(v___x_4650_);
v___x_4652_ = lean_nat_add(v___x_4589_, v_size_4590_);
v___x_4653_ = lean_nat_add(v___x_4652_, v_size_4608_);
lean_dec(v___x_4652_);
lean_inc_ref(v_r_4583_);
if (v_isShared_4606_ == 0)
{
lean_ctor_set(v___x_4605_, 4, v_r_4583_);
lean_ctor_set(v___x_4605_, 3, v_r_4595_);
lean_ctor_set(v___x_4605_, 2, v_v_4581_);
lean_ctor_set(v___x_4605_, 1, v_k_4580_);
lean_ctor_set(v___x_4605_, 0, v___x_4653_);
v___x_4655_ = v___x_4605_;
goto v_reusejp_4654_;
}
else
{
lean_object* v_reuseFailAlloc_4668_; 
v_reuseFailAlloc_4668_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4668_, 0, v___x_4653_);
lean_ctor_set(v_reuseFailAlloc_4668_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4668_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4668_, 3, v_r_4595_);
lean_ctor_set(v_reuseFailAlloc_4668_, 4, v_r_4583_);
v___x_4655_ = v_reuseFailAlloc_4668_;
goto v_reusejp_4654_;
}
v_reusejp_4654_:
{
lean_object* v___x_4657_; uint8_t v_isShared_4658_; uint8_t v_isSharedCheck_4662_; 
v_isSharedCheck_4662_ = !lean_is_exclusive(v_r_4583_);
if (v_isSharedCheck_4662_ == 0)
{
lean_object* v_unused_4663_; lean_object* v_unused_4664_; lean_object* v_unused_4665_; lean_object* v_unused_4666_; lean_object* v_unused_4667_; 
v_unused_4663_ = lean_ctor_get(v_r_4583_, 4);
lean_dec(v_unused_4663_);
v_unused_4664_ = lean_ctor_get(v_r_4583_, 3);
lean_dec(v_unused_4664_);
v_unused_4665_ = lean_ctor_get(v_r_4583_, 2);
lean_dec(v_unused_4665_);
v_unused_4666_ = lean_ctor_get(v_r_4583_, 1);
lean_dec(v_unused_4666_);
v_unused_4667_ = lean_ctor_get(v_r_4583_, 0);
lean_dec(v_unused_4667_);
v___x_4657_ = v_r_4583_;
v_isShared_4658_ = v_isSharedCheck_4662_;
goto v_resetjp_4656_;
}
else
{
lean_dec(v_r_4583_);
v___x_4657_ = lean_box(0);
v_isShared_4658_ = v_isSharedCheck_4662_;
goto v_resetjp_4656_;
}
v_resetjp_4656_:
{
lean_object* v___x_4660_; 
if (v_isShared_4658_ == 0)
{
lean_ctor_set(v___x_4657_, 4, v___x_4655_);
lean_ctor_set(v___x_4657_, 3, v_l_4594_);
lean_ctor_set(v___x_4657_, 2, v_v_4593_);
lean_ctor_set(v___x_4657_, 1, v_k_4592_);
lean_ctor_set(v___x_4657_, 0, v___x_4651_);
v___x_4660_ = v___x_4657_;
goto v_reusejp_4659_;
}
else
{
lean_object* v_reuseFailAlloc_4661_; 
v_reuseFailAlloc_4661_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4661_, 0, v___x_4651_);
lean_ctor_set(v_reuseFailAlloc_4661_, 1, v_k_4592_);
lean_ctor_set(v_reuseFailAlloc_4661_, 2, v_v_4593_);
lean_ctor_set(v_reuseFailAlloc_4661_, 3, v_l_4594_);
lean_ctor_set(v_reuseFailAlloc_4661_, 4, v___x_4655_);
v___x_4660_ = v_reuseFailAlloc_4661_;
goto v_reusejp_4659_;
}
v_reusejp_4659_:
{
return v___x_4660_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4675_; 
v_l_4675_ = lean_ctor_get(v_impl_4588_, 3);
if (lean_obj_tag(v_l_4675_) == 0)
{
lean_object* v_r_4676_; lean_object* v_k_4677_; lean_object* v_v_4678_; lean_object* v___x_4680_; uint8_t v_isShared_4681_; uint8_t v_isSharedCheck_4689_; 
lean_inc_ref(v_l_4675_);
v_r_4676_ = lean_ctor_get(v_impl_4588_, 4);
v_k_4677_ = lean_ctor_get(v_impl_4588_, 1);
v_v_4678_ = lean_ctor_get(v_impl_4588_, 2);
v_isSharedCheck_4689_ = !lean_is_exclusive(v_impl_4588_);
if (v_isSharedCheck_4689_ == 0)
{
lean_object* v_unused_4690_; lean_object* v_unused_4691_; 
v_unused_4690_ = lean_ctor_get(v_impl_4588_, 3);
lean_dec(v_unused_4690_);
v_unused_4691_ = lean_ctor_get(v_impl_4588_, 0);
lean_dec(v_unused_4691_);
v___x_4680_ = v_impl_4588_;
v_isShared_4681_ = v_isSharedCheck_4689_;
goto v_resetjp_4679_;
}
else
{
lean_inc(v_r_4676_);
lean_inc(v_v_4678_);
lean_inc(v_k_4677_);
lean_dec(v_impl_4588_);
v___x_4680_ = lean_box(0);
v_isShared_4681_ = v_isSharedCheck_4689_;
goto v_resetjp_4679_;
}
v_resetjp_4679_:
{
lean_object* v___x_4682_; lean_object* v___x_4684_; 
v___x_4682_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_4676_);
if (v_isShared_4681_ == 0)
{
lean_ctor_set(v___x_4680_, 3, v_r_4676_);
lean_ctor_set(v___x_4680_, 2, v_v_4581_);
lean_ctor_set(v___x_4680_, 1, v_k_4580_);
lean_ctor_set(v___x_4680_, 0, v___x_4589_);
v___x_4684_ = v___x_4680_;
goto v_reusejp_4683_;
}
else
{
lean_object* v_reuseFailAlloc_4688_; 
v_reuseFailAlloc_4688_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4688_, 0, v___x_4589_);
lean_ctor_set(v_reuseFailAlloc_4688_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4688_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4688_, 3, v_r_4676_);
lean_ctor_set(v_reuseFailAlloc_4688_, 4, v_r_4676_);
v___x_4684_ = v_reuseFailAlloc_4688_;
goto v_reusejp_4683_;
}
v_reusejp_4683_:
{
lean_object* v___x_4686_; 
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v___x_4684_);
lean_ctor_set(v___x_4585_, 3, v_l_4675_);
lean_ctor_set(v___x_4585_, 2, v_v_4678_);
lean_ctor_set(v___x_4585_, 1, v_k_4677_);
lean_ctor_set(v___x_4585_, 0, v___x_4682_);
v___x_4686_ = v___x_4585_;
goto v_reusejp_4685_;
}
else
{
lean_object* v_reuseFailAlloc_4687_; 
v_reuseFailAlloc_4687_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4687_, 0, v___x_4682_);
lean_ctor_set(v_reuseFailAlloc_4687_, 1, v_k_4677_);
lean_ctor_set(v_reuseFailAlloc_4687_, 2, v_v_4678_);
lean_ctor_set(v_reuseFailAlloc_4687_, 3, v_l_4675_);
lean_ctor_set(v_reuseFailAlloc_4687_, 4, v___x_4684_);
v___x_4686_ = v_reuseFailAlloc_4687_;
goto v_reusejp_4685_;
}
v_reusejp_4685_:
{
return v___x_4686_;
}
}
}
}
else
{
lean_object* v_r_4692_; 
v_r_4692_ = lean_ctor_get(v_impl_4588_, 4);
lean_inc(v_r_4692_);
if (lean_obj_tag(v_r_4692_) == 0)
{
lean_object* v_k_4693_; lean_object* v_v_4694_; lean_object* v___x_4696_; uint8_t v_isShared_4697_; uint8_t v_isSharedCheck_4717_; 
lean_inc(v_l_4675_);
v_k_4693_ = lean_ctor_get(v_impl_4588_, 1);
v_v_4694_ = lean_ctor_get(v_impl_4588_, 2);
v_isSharedCheck_4717_ = !lean_is_exclusive(v_impl_4588_);
if (v_isSharedCheck_4717_ == 0)
{
lean_object* v_unused_4718_; lean_object* v_unused_4719_; lean_object* v_unused_4720_; 
v_unused_4718_ = lean_ctor_get(v_impl_4588_, 4);
lean_dec(v_unused_4718_);
v_unused_4719_ = lean_ctor_get(v_impl_4588_, 3);
lean_dec(v_unused_4719_);
v_unused_4720_ = lean_ctor_get(v_impl_4588_, 0);
lean_dec(v_unused_4720_);
v___x_4696_ = v_impl_4588_;
v_isShared_4697_ = v_isSharedCheck_4717_;
goto v_resetjp_4695_;
}
else
{
lean_inc(v_v_4694_);
lean_inc(v_k_4693_);
lean_dec(v_impl_4588_);
v___x_4696_ = lean_box(0);
v_isShared_4697_ = v_isSharedCheck_4717_;
goto v_resetjp_4695_;
}
v_resetjp_4695_:
{
lean_object* v_k_4698_; lean_object* v_v_4699_; lean_object* v___x_4701_; uint8_t v_isShared_4702_; uint8_t v_isSharedCheck_4713_; 
v_k_4698_ = lean_ctor_get(v_r_4692_, 1);
v_v_4699_ = lean_ctor_get(v_r_4692_, 2);
v_isSharedCheck_4713_ = !lean_is_exclusive(v_r_4692_);
if (v_isSharedCheck_4713_ == 0)
{
lean_object* v_unused_4714_; lean_object* v_unused_4715_; lean_object* v_unused_4716_; 
v_unused_4714_ = lean_ctor_get(v_r_4692_, 4);
lean_dec(v_unused_4714_);
v_unused_4715_ = lean_ctor_get(v_r_4692_, 3);
lean_dec(v_unused_4715_);
v_unused_4716_ = lean_ctor_get(v_r_4692_, 0);
lean_dec(v_unused_4716_);
v___x_4701_ = v_r_4692_;
v_isShared_4702_ = v_isSharedCheck_4713_;
goto v_resetjp_4700_;
}
else
{
lean_inc(v_v_4699_);
lean_inc(v_k_4698_);
lean_dec(v_r_4692_);
v___x_4701_ = lean_box(0);
v_isShared_4702_ = v_isSharedCheck_4713_;
goto v_resetjp_4700_;
}
v_resetjp_4700_:
{
lean_object* v___x_4703_; lean_object* v___x_4705_; 
v___x_4703_ = lean_unsigned_to_nat(3u);
if (v_isShared_4702_ == 0)
{
lean_ctor_set(v___x_4701_, 4, v_l_4675_);
lean_ctor_set(v___x_4701_, 3, v_l_4675_);
lean_ctor_set(v___x_4701_, 2, v_v_4694_);
lean_ctor_set(v___x_4701_, 1, v_k_4693_);
lean_ctor_set(v___x_4701_, 0, v___x_4589_);
v___x_4705_ = v___x_4701_;
goto v_reusejp_4704_;
}
else
{
lean_object* v_reuseFailAlloc_4712_; 
v_reuseFailAlloc_4712_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4712_, 0, v___x_4589_);
lean_ctor_set(v_reuseFailAlloc_4712_, 1, v_k_4693_);
lean_ctor_set(v_reuseFailAlloc_4712_, 2, v_v_4694_);
lean_ctor_set(v_reuseFailAlloc_4712_, 3, v_l_4675_);
lean_ctor_set(v_reuseFailAlloc_4712_, 4, v_l_4675_);
v___x_4705_ = v_reuseFailAlloc_4712_;
goto v_reusejp_4704_;
}
v_reusejp_4704_:
{
lean_object* v___x_4707_; 
if (v_isShared_4697_ == 0)
{
lean_ctor_set(v___x_4696_, 4, v_l_4675_);
lean_ctor_set(v___x_4696_, 2, v_v_4581_);
lean_ctor_set(v___x_4696_, 1, v_k_4580_);
lean_ctor_set(v___x_4696_, 0, v___x_4589_);
v___x_4707_ = v___x_4696_;
goto v_reusejp_4706_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v___x_4589_);
lean_ctor_set(v_reuseFailAlloc_4711_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4711_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4711_, 3, v_l_4675_);
lean_ctor_set(v_reuseFailAlloc_4711_, 4, v_l_4675_);
v___x_4707_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4706_;
}
v_reusejp_4706_:
{
lean_object* v___x_4709_; 
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v___x_4707_);
lean_ctor_set(v___x_4585_, 3, v___x_4705_);
lean_ctor_set(v___x_4585_, 2, v_v_4699_);
lean_ctor_set(v___x_4585_, 1, v_k_4698_);
lean_ctor_set(v___x_4585_, 0, v___x_4703_);
v___x_4709_ = v___x_4585_;
goto v_reusejp_4708_;
}
else
{
lean_object* v_reuseFailAlloc_4710_; 
v_reuseFailAlloc_4710_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4710_, 0, v___x_4703_);
lean_ctor_set(v_reuseFailAlloc_4710_, 1, v_k_4698_);
lean_ctor_set(v_reuseFailAlloc_4710_, 2, v_v_4699_);
lean_ctor_set(v_reuseFailAlloc_4710_, 3, v___x_4705_);
lean_ctor_set(v_reuseFailAlloc_4710_, 4, v___x_4707_);
v___x_4709_ = v_reuseFailAlloc_4710_;
goto v_reusejp_4708_;
}
v_reusejp_4708_:
{
return v___x_4709_;
}
}
}
}
}
}
else
{
lean_object* v___x_4721_; lean_object* v___x_4723_; 
v___x_4721_ = lean_unsigned_to_nat(2u);
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v_r_4692_);
lean_ctor_set(v___x_4585_, 3, v_impl_4588_);
lean_ctor_set(v___x_4585_, 0, v___x_4721_);
v___x_4723_ = v___x_4585_;
goto v_reusejp_4722_;
}
else
{
lean_object* v_reuseFailAlloc_4724_; 
v_reuseFailAlloc_4724_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4724_, 0, v___x_4721_);
lean_ctor_set(v_reuseFailAlloc_4724_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4724_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4724_, 3, v_impl_4588_);
lean_ctor_set(v_reuseFailAlloc_4724_, 4, v_r_4692_);
v___x_4723_ = v_reuseFailAlloc_4724_;
goto v_reusejp_4722_;
}
v_reusejp_4722_:
{
return v___x_4723_;
}
}
}
}
}
case 1:
{
lean_object* v___x_4726_; 
lean_dec(v_v_4581_);
lean_dec(v_k_4580_);
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 2, v_v_4577_);
lean_ctor_set(v___x_4585_, 1, v_k_4576_);
v___x_4726_ = v___x_4585_;
goto v_reusejp_4725_;
}
else
{
lean_object* v_reuseFailAlloc_4727_; 
v_reuseFailAlloc_4727_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4727_, 0, v_size_4579_);
lean_ctor_set(v_reuseFailAlloc_4727_, 1, v_k_4576_);
lean_ctor_set(v_reuseFailAlloc_4727_, 2, v_v_4577_);
lean_ctor_set(v_reuseFailAlloc_4727_, 3, v_l_4582_);
lean_ctor_set(v_reuseFailAlloc_4727_, 4, v_r_4583_);
v___x_4726_ = v_reuseFailAlloc_4727_;
goto v_reusejp_4725_;
}
v_reusejp_4725_:
{
return v___x_4726_;
}
}
default: 
{
lean_object* v_impl_4728_; lean_object* v___x_4729_; 
lean_dec(v_size_4579_);
v_impl_4728_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4576_, v_v_4577_, v_r_4583_);
v___x_4729_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_4582_) == 0)
{
lean_object* v_size_4730_; lean_object* v_size_4731_; lean_object* v_k_4732_; lean_object* v_v_4733_; lean_object* v_l_4734_; lean_object* v_r_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; uint8_t v___x_4738_; 
v_size_4730_ = lean_ctor_get(v_l_4582_, 0);
v_size_4731_ = lean_ctor_get(v_impl_4728_, 0);
v_k_4732_ = lean_ctor_get(v_impl_4728_, 1);
v_v_4733_ = lean_ctor_get(v_impl_4728_, 2);
v_l_4734_ = lean_ctor_get(v_impl_4728_, 3);
lean_inc(v_l_4734_);
v_r_4735_ = lean_ctor_get(v_impl_4728_, 4);
v___x_4736_ = lean_unsigned_to_nat(3u);
v___x_4737_ = lean_nat_mul(v___x_4736_, v_size_4730_);
v___x_4738_ = lean_nat_dec_lt(v___x_4737_, v_size_4731_);
lean_dec(v___x_4737_);
if (v___x_4738_ == 0)
{
lean_object* v___x_4739_; lean_object* v___x_4740_; lean_object* v___x_4742_; 
lean_dec(v_l_4734_);
v___x_4739_ = lean_nat_add(v___x_4729_, v_size_4730_);
v___x_4740_ = lean_nat_add(v___x_4739_, v_size_4731_);
lean_dec(v___x_4739_);
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v_impl_4728_);
lean_ctor_set(v___x_4585_, 0, v___x_4740_);
v___x_4742_ = v___x_4585_;
goto v_reusejp_4741_;
}
else
{
lean_object* v_reuseFailAlloc_4743_; 
v_reuseFailAlloc_4743_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4743_, 0, v___x_4740_);
lean_ctor_set(v_reuseFailAlloc_4743_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4743_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4743_, 3, v_l_4582_);
lean_ctor_set(v_reuseFailAlloc_4743_, 4, v_impl_4728_);
v___x_4742_ = v_reuseFailAlloc_4743_;
goto v_reusejp_4741_;
}
v_reusejp_4741_:
{
return v___x_4742_;
}
}
else
{
lean_object* v___x_4745_; uint8_t v_isShared_4746_; uint8_t v_isSharedCheck_4807_; 
lean_inc(v_r_4735_);
lean_inc(v_v_4733_);
lean_inc(v_k_4732_);
lean_inc(v_size_4731_);
v_isSharedCheck_4807_ = !lean_is_exclusive(v_impl_4728_);
if (v_isSharedCheck_4807_ == 0)
{
lean_object* v_unused_4808_; lean_object* v_unused_4809_; lean_object* v_unused_4810_; lean_object* v_unused_4811_; lean_object* v_unused_4812_; 
v_unused_4808_ = lean_ctor_get(v_impl_4728_, 4);
lean_dec(v_unused_4808_);
v_unused_4809_ = lean_ctor_get(v_impl_4728_, 3);
lean_dec(v_unused_4809_);
v_unused_4810_ = lean_ctor_get(v_impl_4728_, 2);
lean_dec(v_unused_4810_);
v_unused_4811_ = lean_ctor_get(v_impl_4728_, 1);
lean_dec(v_unused_4811_);
v_unused_4812_ = lean_ctor_get(v_impl_4728_, 0);
lean_dec(v_unused_4812_);
v___x_4745_ = v_impl_4728_;
v_isShared_4746_ = v_isSharedCheck_4807_;
goto v_resetjp_4744_;
}
else
{
lean_dec(v_impl_4728_);
v___x_4745_ = lean_box(0);
v_isShared_4746_ = v_isSharedCheck_4807_;
goto v_resetjp_4744_;
}
v_resetjp_4744_:
{
lean_object* v_size_4747_; lean_object* v_k_4748_; lean_object* v_v_4749_; lean_object* v_l_4750_; lean_object* v_r_4751_; lean_object* v_size_4752_; lean_object* v___x_4753_; lean_object* v___x_4754_; uint8_t v___x_4755_; 
v_size_4747_ = lean_ctor_get(v_l_4734_, 0);
v_k_4748_ = lean_ctor_get(v_l_4734_, 1);
v_v_4749_ = lean_ctor_get(v_l_4734_, 2);
v_l_4750_ = lean_ctor_get(v_l_4734_, 3);
v_r_4751_ = lean_ctor_get(v_l_4734_, 4);
v_size_4752_ = lean_ctor_get(v_r_4735_, 0);
v___x_4753_ = lean_unsigned_to_nat(2u);
v___x_4754_ = lean_nat_mul(v___x_4753_, v_size_4752_);
v___x_4755_ = lean_nat_dec_lt(v_size_4747_, v___x_4754_);
lean_dec(v___x_4754_);
if (v___x_4755_ == 0)
{
lean_object* v___x_4757_; uint8_t v_isShared_4758_; uint8_t v_isSharedCheck_4783_; 
lean_inc(v_r_4751_);
lean_inc(v_l_4750_);
lean_inc(v_v_4749_);
lean_inc(v_k_4748_);
v_isSharedCheck_4783_ = !lean_is_exclusive(v_l_4734_);
if (v_isSharedCheck_4783_ == 0)
{
lean_object* v_unused_4784_; lean_object* v_unused_4785_; lean_object* v_unused_4786_; lean_object* v_unused_4787_; lean_object* v_unused_4788_; 
v_unused_4784_ = lean_ctor_get(v_l_4734_, 4);
lean_dec(v_unused_4784_);
v_unused_4785_ = lean_ctor_get(v_l_4734_, 3);
lean_dec(v_unused_4785_);
v_unused_4786_ = lean_ctor_get(v_l_4734_, 2);
lean_dec(v_unused_4786_);
v_unused_4787_ = lean_ctor_get(v_l_4734_, 1);
lean_dec(v_unused_4787_);
v_unused_4788_ = lean_ctor_get(v_l_4734_, 0);
lean_dec(v_unused_4788_);
v___x_4757_ = v_l_4734_;
v_isShared_4758_ = v_isSharedCheck_4783_;
goto v_resetjp_4756_;
}
else
{
lean_dec(v_l_4734_);
v___x_4757_ = lean_box(0);
v_isShared_4758_ = v_isSharedCheck_4783_;
goto v_resetjp_4756_;
}
v_resetjp_4756_:
{
lean_object* v___x_4759_; lean_object* v___x_4760_; lean_object* v___y_4762_; lean_object* v___y_4763_; lean_object* v___y_4764_; lean_object* v___y_4773_; 
v___x_4759_ = lean_nat_add(v___x_4729_, v_size_4730_);
v___x_4760_ = lean_nat_add(v___x_4759_, v_size_4731_);
lean_dec(v_size_4731_);
if (lean_obj_tag(v_l_4750_) == 0)
{
lean_object* v_size_4781_; 
v_size_4781_ = lean_ctor_get(v_l_4750_, 0);
lean_inc(v_size_4781_);
v___y_4773_ = v_size_4781_;
goto v___jp_4772_;
}
else
{
lean_object* v___x_4782_; 
v___x_4782_ = lean_unsigned_to_nat(0u);
v___y_4773_ = v___x_4782_;
goto v___jp_4772_;
}
v___jp_4761_:
{
lean_object* v___x_4765_; lean_object* v___x_4767_; 
v___x_4765_ = lean_nat_add(v___y_4762_, v___y_4764_);
lean_dec(v___y_4764_);
lean_dec(v___y_4762_);
if (v_isShared_4758_ == 0)
{
lean_ctor_set(v___x_4757_, 4, v_r_4735_);
lean_ctor_set(v___x_4757_, 3, v_r_4751_);
lean_ctor_set(v___x_4757_, 2, v_v_4733_);
lean_ctor_set(v___x_4757_, 1, v_k_4732_);
lean_ctor_set(v___x_4757_, 0, v___x_4765_);
v___x_4767_ = v___x_4757_;
goto v_reusejp_4766_;
}
else
{
lean_object* v_reuseFailAlloc_4771_; 
v_reuseFailAlloc_4771_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4771_, 0, v___x_4765_);
lean_ctor_set(v_reuseFailAlloc_4771_, 1, v_k_4732_);
lean_ctor_set(v_reuseFailAlloc_4771_, 2, v_v_4733_);
lean_ctor_set(v_reuseFailAlloc_4771_, 3, v_r_4751_);
lean_ctor_set(v_reuseFailAlloc_4771_, 4, v_r_4735_);
v___x_4767_ = v_reuseFailAlloc_4771_;
goto v_reusejp_4766_;
}
v_reusejp_4766_:
{
lean_object* v___x_4769_; 
if (v_isShared_4746_ == 0)
{
lean_ctor_set(v___x_4745_, 4, v___x_4767_);
lean_ctor_set(v___x_4745_, 3, v___y_4763_);
lean_ctor_set(v___x_4745_, 2, v_v_4749_);
lean_ctor_set(v___x_4745_, 1, v_k_4748_);
lean_ctor_set(v___x_4745_, 0, v___x_4760_);
v___x_4769_ = v___x_4745_;
goto v_reusejp_4768_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v___x_4760_);
lean_ctor_set(v_reuseFailAlloc_4770_, 1, v_k_4748_);
lean_ctor_set(v_reuseFailAlloc_4770_, 2, v_v_4749_);
lean_ctor_set(v_reuseFailAlloc_4770_, 3, v___y_4763_);
lean_ctor_set(v_reuseFailAlloc_4770_, 4, v___x_4767_);
v___x_4769_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4768_;
}
v_reusejp_4768_:
{
return v___x_4769_;
}
}
}
v___jp_4772_:
{
lean_object* v___x_4774_; lean_object* v___x_4776_; 
v___x_4774_ = lean_nat_add(v___x_4759_, v___y_4773_);
lean_dec(v___y_4773_);
lean_dec(v___x_4759_);
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v_l_4750_);
lean_ctor_set(v___x_4585_, 0, v___x_4774_);
v___x_4776_ = v___x_4585_;
goto v_reusejp_4775_;
}
else
{
lean_object* v_reuseFailAlloc_4780_; 
v_reuseFailAlloc_4780_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4780_, 0, v___x_4774_);
lean_ctor_set(v_reuseFailAlloc_4780_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4780_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4780_, 3, v_l_4582_);
lean_ctor_set(v_reuseFailAlloc_4780_, 4, v_l_4750_);
v___x_4776_ = v_reuseFailAlloc_4780_;
goto v_reusejp_4775_;
}
v_reusejp_4775_:
{
lean_object* v___x_4777_; 
v___x_4777_ = lean_nat_add(v___x_4729_, v_size_4752_);
if (lean_obj_tag(v_r_4751_) == 0)
{
lean_object* v_size_4778_; 
v_size_4778_ = lean_ctor_get(v_r_4751_, 0);
lean_inc(v_size_4778_);
v___y_4762_ = v___x_4777_;
v___y_4763_ = v___x_4776_;
v___y_4764_ = v_size_4778_;
goto v___jp_4761_;
}
else
{
lean_object* v___x_4779_; 
v___x_4779_ = lean_unsigned_to_nat(0u);
v___y_4762_ = v___x_4777_;
v___y_4763_ = v___x_4776_;
v___y_4764_ = v___x_4779_;
goto v___jp_4761_;
}
}
}
}
}
else
{
lean_object* v___x_4789_; lean_object* v___x_4790_; lean_object* v___x_4791_; lean_object* v___x_4793_; 
lean_del_object(v___x_4585_);
v___x_4789_ = lean_nat_add(v___x_4729_, v_size_4730_);
v___x_4790_ = lean_nat_add(v___x_4789_, v_size_4731_);
lean_dec(v_size_4731_);
v___x_4791_ = lean_nat_add(v___x_4789_, v_size_4747_);
lean_dec(v___x_4789_);
lean_inc_ref(v_l_4582_);
if (v_isShared_4746_ == 0)
{
lean_ctor_set(v___x_4745_, 4, v_l_4734_);
lean_ctor_set(v___x_4745_, 3, v_l_4582_);
lean_ctor_set(v___x_4745_, 2, v_v_4581_);
lean_ctor_set(v___x_4745_, 1, v_k_4580_);
lean_ctor_set(v___x_4745_, 0, v___x_4791_);
v___x_4793_ = v___x_4745_;
goto v_reusejp_4792_;
}
else
{
lean_object* v_reuseFailAlloc_4806_; 
v_reuseFailAlloc_4806_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4806_, 0, v___x_4791_);
lean_ctor_set(v_reuseFailAlloc_4806_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4806_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4806_, 3, v_l_4582_);
lean_ctor_set(v_reuseFailAlloc_4806_, 4, v_l_4734_);
v___x_4793_ = v_reuseFailAlloc_4806_;
goto v_reusejp_4792_;
}
v_reusejp_4792_:
{
lean_object* v___x_4795_; uint8_t v_isShared_4796_; uint8_t v_isSharedCheck_4800_; 
v_isSharedCheck_4800_ = !lean_is_exclusive(v_l_4582_);
if (v_isSharedCheck_4800_ == 0)
{
lean_object* v_unused_4801_; lean_object* v_unused_4802_; lean_object* v_unused_4803_; lean_object* v_unused_4804_; lean_object* v_unused_4805_; 
v_unused_4801_ = lean_ctor_get(v_l_4582_, 4);
lean_dec(v_unused_4801_);
v_unused_4802_ = lean_ctor_get(v_l_4582_, 3);
lean_dec(v_unused_4802_);
v_unused_4803_ = lean_ctor_get(v_l_4582_, 2);
lean_dec(v_unused_4803_);
v_unused_4804_ = lean_ctor_get(v_l_4582_, 1);
lean_dec(v_unused_4804_);
v_unused_4805_ = lean_ctor_get(v_l_4582_, 0);
lean_dec(v_unused_4805_);
v___x_4795_ = v_l_4582_;
v_isShared_4796_ = v_isSharedCheck_4800_;
goto v_resetjp_4794_;
}
else
{
lean_dec(v_l_4582_);
v___x_4795_ = lean_box(0);
v_isShared_4796_ = v_isSharedCheck_4800_;
goto v_resetjp_4794_;
}
v_resetjp_4794_:
{
lean_object* v___x_4798_; 
if (v_isShared_4796_ == 0)
{
lean_ctor_set(v___x_4795_, 4, v_r_4735_);
lean_ctor_set(v___x_4795_, 3, v___x_4793_);
lean_ctor_set(v___x_4795_, 2, v_v_4733_);
lean_ctor_set(v___x_4795_, 1, v_k_4732_);
lean_ctor_set(v___x_4795_, 0, v___x_4790_);
v___x_4798_ = v___x_4795_;
goto v_reusejp_4797_;
}
else
{
lean_object* v_reuseFailAlloc_4799_; 
v_reuseFailAlloc_4799_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4799_, 0, v___x_4790_);
lean_ctor_set(v_reuseFailAlloc_4799_, 1, v_k_4732_);
lean_ctor_set(v_reuseFailAlloc_4799_, 2, v_v_4733_);
lean_ctor_set(v_reuseFailAlloc_4799_, 3, v___x_4793_);
lean_ctor_set(v_reuseFailAlloc_4799_, 4, v_r_4735_);
v___x_4798_ = v_reuseFailAlloc_4799_;
goto v_reusejp_4797_;
}
v_reusejp_4797_:
{
return v___x_4798_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4813_; 
v_l_4813_ = lean_ctor_get(v_impl_4728_, 3);
lean_inc(v_l_4813_);
if (lean_obj_tag(v_l_4813_) == 0)
{
lean_object* v_r_4814_; lean_object* v_k_4815_; lean_object* v_v_4816_; lean_object* v___x_4818_; uint8_t v_isShared_4819_; uint8_t v_isSharedCheck_4839_; 
v_r_4814_ = lean_ctor_get(v_impl_4728_, 4);
v_k_4815_ = lean_ctor_get(v_impl_4728_, 1);
v_v_4816_ = lean_ctor_get(v_impl_4728_, 2);
v_isSharedCheck_4839_ = !lean_is_exclusive(v_impl_4728_);
if (v_isSharedCheck_4839_ == 0)
{
lean_object* v_unused_4840_; lean_object* v_unused_4841_; 
v_unused_4840_ = lean_ctor_get(v_impl_4728_, 3);
lean_dec(v_unused_4840_);
v_unused_4841_ = lean_ctor_get(v_impl_4728_, 0);
lean_dec(v_unused_4841_);
v___x_4818_ = v_impl_4728_;
v_isShared_4819_ = v_isSharedCheck_4839_;
goto v_resetjp_4817_;
}
else
{
lean_inc(v_r_4814_);
lean_inc(v_v_4816_);
lean_inc(v_k_4815_);
lean_dec(v_impl_4728_);
v___x_4818_ = lean_box(0);
v_isShared_4819_ = v_isSharedCheck_4839_;
goto v_resetjp_4817_;
}
v_resetjp_4817_:
{
lean_object* v_k_4820_; lean_object* v_v_4821_; lean_object* v___x_4823_; uint8_t v_isShared_4824_; uint8_t v_isSharedCheck_4835_; 
v_k_4820_ = lean_ctor_get(v_l_4813_, 1);
v_v_4821_ = lean_ctor_get(v_l_4813_, 2);
v_isSharedCheck_4835_ = !lean_is_exclusive(v_l_4813_);
if (v_isSharedCheck_4835_ == 0)
{
lean_object* v_unused_4836_; lean_object* v_unused_4837_; lean_object* v_unused_4838_; 
v_unused_4836_ = lean_ctor_get(v_l_4813_, 4);
lean_dec(v_unused_4836_);
v_unused_4837_ = lean_ctor_get(v_l_4813_, 3);
lean_dec(v_unused_4837_);
v_unused_4838_ = lean_ctor_get(v_l_4813_, 0);
lean_dec(v_unused_4838_);
v___x_4823_ = v_l_4813_;
v_isShared_4824_ = v_isSharedCheck_4835_;
goto v_resetjp_4822_;
}
else
{
lean_inc(v_v_4821_);
lean_inc(v_k_4820_);
lean_dec(v_l_4813_);
v___x_4823_ = lean_box(0);
v_isShared_4824_ = v_isSharedCheck_4835_;
goto v_resetjp_4822_;
}
v_resetjp_4822_:
{
lean_object* v___x_4825_; lean_object* v___x_4827_; 
v___x_4825_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_4814_, 2);
if (v_isShared_4824_ == 0)
{
lean_ctor_set(v___x_4823_, 4, v_r_4814_);
lean_ctor_set(v___x_4823_, 3, v_r_4814_);
lean_ctor_set(v___x_4823_, 2, v_v_4581_);
lean_ctor_set(v___x_4823_, 1, v_k_4580_);
lean_ctor_set(v___x_4823_, 0, v___x_4729_);
v___x_4827_ = v___x_4823_;
goto v_reusejp_4826_;
}
else
{
lean_object* v_reuseFailAlloc_4834_; 
v_reuseFailAlloc_4834_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4834_, 0, v___x_4729_);
lean_ctor_set(v_reuseFailAlloc_4834_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4834_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4834_, 3, v_r_4814_);
lean_ctor_set(v_reuseFailAlloc_4834_, 4, v_r_4814_);
v___x_4827_ = v_reuseFailAlloc_4834_;
goto v_reusejp_4826_;
}
v_reusejp_4826_:
{
lean_object* v___x_4829_; 
lean_inc(v_r_4814_);
if (v_isShared_4819_ == 0)
{
lean_ctor_set(v___x_4818_, 3, v_r_4814_);
lean_ctor_set(v___x_4818_, 0, v___x_4729_);
v___x_4829_ = v___x_4818_;
goto v_reusejp_4828_;
}
else
{
lean_object* v_reuseFailAlloc_4833_; 
v_reuseFailAlloc_4833_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4833_, 0, v___x_4729_);
lean_ctor_set(v_reuseFailAlloc_4833_, 1, v_k_4815_);
lean_ctor_set(v_reuseFailAlloc_4833_, 2, v_v_4816_);
lean_ctor_set(v_reuseFailAlloc_4833_, 3, v_r_4814_);
lean_ctor_set(v_reuseFailAlloc_4833_, 4, v_r_4814_);
v___x_4829_ = v_reuseFailAlloc_4833_;
goto v_reusejp_4828_;
}
v_reusejp_4828_:
{
lean_object* v___x_4831_; 
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v___x_4829_);
lean_ctor_set(v___x_4585_, 3, v___x_4827_);
lean_ctor_set(v___x_4585_, 2, v_v_4821_);
lean_ctor_set(v___x_4585_, 1, v_k_4820_);
lean_ctor_set(v___x_4585_, 0, v___x_4825_);
v___x_4831_ = v___x_4585_;
goto v_reusejp_4830_;
}
else
{
lean_object* v_reuseFailAlloc_4832_; 
v_reuseFailAlloc_4832_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4832_, 0, v___x_4825_);
lean_ctor_set(v_reuseFailAlloc_4832_, 1, v_k_4820_);
lean_ctor_set(v_reuseFailAlloc_4832_, 2, v_v_4821_);
lean_ctor_set(v_reuseFailAlloc_4832_, 3, v___x_4827_);
lean_ctor_set(v_reuseFailAlloc_4832_, 4, v___x_4829_);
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
else
{
lean_object* v_r_4842_; 
v_r_4842_ = lean_ctor_get(v_impl_4728_, 4);
lean_inc(v_r_4842_);
if (lean_obj_tag(v_r_4842_) == 0)
{
lean_object* v_k_4843_; lean_object* v_v_4844_; lean_object* v___x_4846_; uint8_t v_isShared_4847_; uint8_t v_isSharedCheck_4855_; 
v_k_4843_ = lean_ctor_get(v_impl_4728_, 1);
v_v_4844_ = lean_ctor_get(v_impl_4728_, 2);
v_isSharedCheck_4855_ = !lean_is_exclusive(v_impl_4728_);
if (v_isSharedCheck_4855_ == 0)
{
lean_object* v_unused_4856_; lean_object* v_unused_4857_; lean_object* v_unused_4858_; 
v_unused_4856_ = lean_ctor_get(v_impl_4728_, 4);
lean_dec(v_unused_4856_);
v_unused_4857_ = lean_ctor_get(v_impl_4728_, 3);
lean_dec(v_unused_4857_);
v_unused_4858_ = lean_ctor_get(v_impl_4728_, 0);
lean_dec(v_unused_4858_);
v___x_4846_ = v_impl_4728_;
v_isShared_4847_ = v_isSharedCheck_4855_;
goto v_resetjp_4845_;
}
else
{
lean_inc(v_v_4844_);
lean_inc(v_k_4843_);
lean_dec(v_impl_4728_);
v___x_4846_ = lean_box(0);
v_isShared_4847_ = v_isSharedCheck_4855_;
goto v_resetjp_4845_;
}
v_resetjp_4845_:
{
lean_object* v___x_4848_; lean_object* v___x_4850_; 
v___x_4848_ = lean_unsigned_to_nat(3u);
if (v_isShared_4847_ == 0)
{
lean_ctor_set(v___x_4846_, 4, v_l_4813_);
lean_ctor_set(v___x_4846_, 2, v_v_4581_);
lean_ctor_set(v___x_4846_, 1, v_k_4580_);
lean_ctor_set(v___x_4846_, 0, v___x_4729_);
v___x_4850_ = v___x_4846_;
goto v_reusejp_4849_;
}
else
{
lean_object* v_reuseFailAlloc_4854_; 
v_reuseFailAlloc_4854_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4854_, 0, v___x_4729_);
lean_ctor_set(v_reuseFailAlloc_4854_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4854_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4854_, 3, v_l_4813_);
lean_ctor_set(v_reuseFailAlloc_4854_, 4, v_l_4813_);
v___x_4850_ = v_reuseFailAlloc_4854_;
goto v_reusejp_4849_;
}
v_reusejp_4849_:
{
lean_object* v___x_4852_; 
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v_r_4842_);
lean_ctor_set(v___x_4585_, 3, v___x_4850_);
lean_ctor_set(v___x_4585_, 2, v_v_4844_);
lean_ctor_set(v___x_4585_, 1, v_k_4843_);
lean_ctor_set(v___x_4585_, 0, v___x_4848_);
v___x_4852_ = v___x_4585_;
goto v_reusejp_4851_;
}
else
{
lean_object* v_reuseFailAlloc_4853_; 
v_reuseFailAlloc_4853_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4853_, 0, v___x_4848_);
lean_ctor_set(v_reuseFailAlloc_4853_, 1, v_k_4843_);
lean_ctor_set(v_reuseFailAlloc_4853_, 2, v_v_4844_);
lean_ctor_set(v_reuseFailAlloc_4853_, 3, v___x_4850_);
lean_ctor_set(v_reuseFailAlloc_4853_, 4, v_r_4842_);
v___x_4852_ = v_reuseFailAlloc_4853_;
goto v_reusejp_4851_;
}
v_reusejp_4851_:
{
return v___x_4852_;
}
}
}
}
else
{
lean_object* v___x_4859_; lean_object* v___x_4861_; 
v___x_4859_ = lean_unsigned_to_nat(2u);
if (v_isShared_4586_ == 0)
{
lean_ctor_set(v___x_4585_, 4, v_impl_4728_);
lean_ctor_set(v___x_4585_, 3, v_r_4842_);
lean_ctor_set(v___x_4585_, 0, v___x_4859_);
v___x_4861_ = v___x_4585_;
goto v_reusejp_4860_;
}
else
{
lean_object* v_reuseFailAlloc_4862_; 
v_reuseFailAlloc_4862_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4862_, 0, v___x_4859_);
lean_ctor_set(v_reuseFailAlloc_4862_, 1, v_k_4580_);
lean_ctor_set(v_reuseFailAlloc_4862_, 2, v_v_4581_);
lean_ctor_set(v_reuseFailAlloc_4862_, 3, v_r_4842_);
lean_ctor_set(v_reuseFailAlloc_4862_, 4, v_impl_4728_);
v___x_4861_ = v_reuseFailAlloc_4862_;
goto v_reusejp_4860_;
}
v_reusejp_4860_:
{
return v___x_4861_;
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
lean_object* v___x_4864_; lean_object* v___x_4865_; 
v___x_4864_ = lean_unsigned_to_nat(1u);
v___x_4865_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4865_, 0, v___x_4864_);
lean_ctor_set(v___x_4865_, 1, v_k_4576_);
lean_ctor_set(v___x_4865_, 2, v_v_4577_);
lean_ctor_set(v___x_4865_, 3, v_t_4578_);
lean_ctor_set(v___x_4865_, 4, v_t_4578_);
return v___x_4865_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(lean_object* v_t_4866_, lean_object* v_k_4867_){
_start:
{
if (lean_obj_tag(v_t_4866_) == 0)
{
lean_object* v_k_4868_; lean_object* v_v_4869_; lean_object* v_l_4870_; lean_object* v_r_4871_; uint8_t v___x_4872_; 
v_k_4868_ = lean_ctor_get(v_t_4866_, 1);
v_v_4869_ = lean_ctor_get(v_t_4866_, 2);
v_l_4870_ = lean_ctor_get(v_t_4866_, 3);
v_r_4871_ = lean_ctor_get(v_t_4866_, 4);
v___x_4872_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_4867_, v_k_4868_);
switch(v___x_4872_)
{
case 0:
{
v_t_4866_ = v_l_4870_;
goto _start;
}
case 1:
{
lean_object* v___x_4874_; 
lean_inc(v_v_4869_);
v___x_4874_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4874_, 0, v_v_4869_);
return v___x_4874_;
}
default: 
{
v_t_4866_ = v_r_4871_;
goto _start;
}
}
}
else
{
lean_object* v___x_4876_; 
v___x_4876_ = lean_box(0);
return v___x_4876_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg___boxed(lean_object* v_t_4877_, lean_object* v_k_4878_){
_start:
{
lean_object* v_res_4879_; 
v_res_4879_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_t_4877_, v_k_4878_);
lean_dec(v_k_4878_);
lean_dec(v_t_4877_);
return v_res_4879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_insert___redArg(lean_object* v_map_4880_, lean_object* v_k_4881_, lean_object* v_v_4882_){
_start:
{
lean_object* v___x_4883_; 
v___x_4883_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_4880_, v_k_4881_);
if (lean_obj_tag(v___x_4883_) == 0)
{
lean_object* v___x_4884_; lean_object* v___x_4885_; lean_object* v___x_4886_; 
v___x_4884_ = lean_box(0);
v___x_4885_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4885_, 0, v_v_4882_);
lean_ctor_set(v___x_4885_, 1, v___x_4884_);
v___x_4886_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4881_, v___x_4885_, v_map_4880_);
return v___x_4886_;
}
else
{
lean_object* v_val_4887_; lean_object* v___x_4888_; lean_object* v___x_4889_; 
v_val_4887_ = lean_ctor_get(v___x_4883_, 0);
lean_inc(v_val_4887_);
lean_dec_ref_known(v___x_4883_, 1);
v___x_4888_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4888_, 0, v_v_4882_);
lean_ctor_set(v___x_4888_, 1, v_val_4887_);
v___x_4889_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4881_, v___x_4888_, v_map_4880_);
return v___x_4889_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_insert(lean_object* v_00_u03b1_4890_, lean_object* v_map_4891_, lean_object* v_k_4892_, lean_object* v_v_4893_){
_start:
{
lean_object* v___x_4894_; 
v___x_4894_ = l_Lean_Parser_TokenMap_insert___redArg(v_map_4891_, v_k_4892_, v_v_4893_);
return v___x_4894_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0(lean_object* v_00_u03b4_4895_, lean_object* v_t_4896_, lean_object* v_k_4897_){
_start:
{
lean_object* v___x_4898_; 
v___x_4898_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_t_4896_, v_k_4897_);
return v___x_4898_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___boxed(lean_object* v_00_u03b4_4899_, lean_object* v_t_4900_, lean_object* v_k_4901_){
_start:
{
lean_object* v_res_4902_; 
v_res_4902_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0(v_00_u03b4_4899_, v_t_4900_, v_k_4901_);
lean_dec(v_k_4901_);
lean_dec(v_t_4900_);
return v_res_4902_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1(lean_object* v_00_u03b2_4903_, lean_object* v_k_4904_, lean_object* v_v_4905_, lean_object* v_t_4906_, lean_object* v_hl_4907_){
_start:
{
lean_object* v___x_4908_; 
v___x_4908_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Parser_TokenMap_insert_spec__1___redArg(v_k_4904_, v_v_4905_, v_t_4906_);
return v___x_4908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited___redArg(){
_start:
{
lean_object* v___x_4910_; 
v___x_4910_ = lean_box(1);
return v___x_4910_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited___redArg___boxed(lean_object* v___dummy_4911_){
_start:
{
lean_object* v_res_4912_; 
v_res_4912_ = l_Lean_Parser_TokenMap_instInhabited___redArg();
return v_res_4912_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instInhabited(lean_object* v_00_u03b1_4913_){
_start:
{
lean_object* v___x_4914_; 
v___x_4914_ = lean_box(1);
return v___x_4914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_4916_; 
v___x_4916_ = lean_box(1);
return v___x_4916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_4917_){
_start:
{
lean_object* v_res_4918_; 
v_res_4918_ = l_Lean_Parser_TokenMap_instEmptyCollection___redArg();
return v_res_4918_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instEmptyCollection(lean_object* v_00_u03b1_4919_){
_start:
{
lean_object* v___x_4920_; 
v___x_4920_ = lean_box(1);
return v___x_4920_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__0(lean_object* v_f_4921_, lean_object* v_a_4922_, lean_object* v_b_4923_, lean_object* v_c_4924_){
_start:
{
lean_object* v___x_4925_; lean_object* v___x_4926_; 
v___x_4925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4925_, 0, v_a_4922_);
lean_ctor_set(v___x_4925_, 1, v_b_4923_);
v___x_4926_ = lean_apply_2(v_f_4921_, v___x_4925_, v_c_4924_);
return v___x_4926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__1(lean_object* v___f_4927_, lean_object* v_____do__lift_4928_){
_start:
{
lean_object* v_a_4929_; lean_object* v___x_4930_; 
v_a_4929_ = lean_ctor_get(v_____do__lift_4928_, 0);
lean_inc(v_a_4929_);
lean_dec_ref(v_____do__lift_4928_);
v___x_4930_ = lean_apply_2(v___f_4927_, lean_box(0), v_a_4929_);
return v___x_4930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg(lean_object* v_inst_4931_, lean_object* v_m_4932_, lean_object* v_init_4933_, lean_object* v_f_4934_){
_start:
{
lean_object* v_toApplicative_4935_; lean_object* v_toBind_4936_; lean_object* v___f_4937_; lean_object* v___f_4938_; lean_object* v___f_4939_; lean_object* v___f_4940_; lean_object* v___f_4941_; lean_object* v___f_4942_; lean_object* v___f_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; 
v_toApplicative_4935_ = lean_ctor_get(v_inst_4931_, 0);
lean_inc_ref(v_toApplicative_4935_);
v_toBind_4936_ = lean_ctor_get(v_inst_4931_, 1);
lean_inc_n(v_toBind_4936_, 2);
lean_dec_ref(v_inst_4931_);
v___f_4937_ = lean_ctor_get(v_toApplicative_4935_, 0);
lean_inc_ref(v___f_4937_);
v___f_4938_ = lean_ctor_get(v_toApplicative_4935_, 1);
lean_inc_n(v___f_4938_, 2);
v___f_4939_ = lean_ctor_get(v_toApplicative_4935_, 2);
lean_inc(v___f_4939_);
v___f_4940_ = lean_ctor_get(v_toApplicative_4935_, 3);
lean_inc(v___f_4940_);
v___f_4941_ = lean_ctor_get(v_toApplicative_4935_, 4);
lean_inc(v___f_4941_);
lean_dec_ref(v_toApplicative_4935_);
v___f_4942_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_4942_, 0, v_f_4934_);
v___f_4943_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_4943_, 0, v___f_4938_);
v___x_4944_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_4937_, v___f_4938_, v___f_4939_, v___f_4940_, v___f_4941_, v_toBind_4936_, v___f_4942_, v_init_4933_, v_m_4932_);
v___x_4945_ = lean_apply_4(v_toBind_4936_, lean_box(0), lean_box(0), v___x_4944_, v___f_4943_);
return v___x_4945_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1(lean_object* v_m_4946_, lean_object* v_00_u03b1_4947_, lean_object* v_inst_4948_, lean_object* v_00_u03b2_4949_, lean_object* v_m_4950_, lean_object* v_init_4951_, lean_object* v_f_4952_){
_start:
{
lean_object* v_toApplicative_4953_; lean_object* v_toBind_4954_; lean_object* v___f_4955_; lean_object* v___f_4956_; lean_object* v___f_4957_; lean_object* v___f_4958_; lean_object* v___f_4959_; lean_object* v___f_4960_; lean_object* v___f_4961_; lean_object* v___x_4962_; lean_object* v___x_4963_; 
v_toApplicative_4953_ = lean_ctor_get(v_inst_4948_, 0);
lean_inc_ref(v_toApplicative_4953_);
v_toBind_4954_ = lean_ctor_get(v_inst_4948_, 1);
lean_inc_n(v_toBind_4954_, 2);
lean_dec_ref(v_inst_4948_);
v___f_4955_ = lean_ctor_get(v_toApplicative_4953_, 0);
lean_inc_ref(v___f_4955_);
v___f_4956_ = lean_ctor_get(v_toApplicative_4953_, 1);
lean_inc_n(v___f_4956_, 2);
v___f_4957_ = lean_ctor_get(v_toApplicative_4953_, 2);
lean_inc(v___f_4957_);
v___f_4958_ = lean_ctor_get(v_toApplicative_4953_, 3);
lean_inc(v___f_4958_);
v___f_4959_ = lean_ctor_get(v_toApplicative_4953_, 4);
lean_inc(v___f_4959_);
lean_dec_ref(v_toApplicative_4953_);
v___f_4960_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_4960_, 0, v_f_4952_);
v___f_4961_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_4961_, 0, v___f_4956_);
v___x_4962_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_4955_, v___f_4956_, v___f_4957_, v___f_4958_, v___f_4959_, v_toBind_4954_, v___f_4960_, v_init_4951_, v_m_4950_);
v___x_4963_ = lean_apply_4(v_toBind_4954_, lean_box(0), lean_box(0), v___x_4962_, v___f_4961_);
return v___x_4963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___redArg(lean_object* v_inst_4964_){
_start:
{
lean_object* v___x_4965_; 
v___x_4965_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_4965_, 0, lean_box(0));
lean_closure_set(v___x_4965_, 1, lean_box(0));
lean_closure_set(v___x_4965_, 2, v_inst_4964_);
return v___x_4965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_TokenMap_instForInProdNameListOfMonad(lean_object* v_m_4966_, lean_object* v_00_u03b1_4967_, lean_object* v_inst_4968_){
_start:
{
lean_object* v___x_4969_; 
v___x_4969_ = lean_alloc_closure((void*)(l_Lean_Parser_TokenMap_instForInProdNameListOfMonad___aux__1), 7, 3);
lean_closure_set(v___x_4969_, 0, lean_box(0));
lean_closure_set(v___x_4969_, 1, lean_box(0));
lean_closure_set(v___x_4969_, 2, v_inst_4968_);
return v___x_4969_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorIdx___impl(uint8_t v_x_4974_){
_start:
{
lean_object* v___x_4975_; lean_object* v___x_4976_; 
v___x_4975_ = lean_box(v_x_4974_);
v___x_4976_ = lean_obj_tag_nat(v___x_4975_);
lean_dec(v___x_4975_);
return v___x_4976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorIdx___impl___boxed(lean_object* v_x_4977_){
_start:
{
uint8_t v_x_4__boxed_4978_; lean_object* v_res_4979_; 
v_x_4__boxed_4978_ = lean_unbox(v_x_4977_);
v_res_4979_ = l_Lean_Parser_LeadingIdentBehavior_ctorIdx___impl(v_x_4__boxed_4978_);
return v_res_4979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg(lean_object* v_k_4980_){
_start:
{
lean_inc(v_k_4980_);
return v_k_4980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg___boxed(lean_object* v_k_4981_){
_start:
{
lean_object* v_res_4982_; 
v_res_4982_ = l_Lean_Parser_LeadingIdentBehavior_ctorElim___redArg(v_k_4981_);
lean_dec(v_k_4981_);
return v_res_4982_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim(lean_object* v_motive_4983_, lean_object* v_ctorIdx_4984_, uint8_t v_t_4985_, lean_object* v_h_4986_, lean_object* v_k_4987_){
_start:
{
lean_inc(v_k_4987_);
return v_k_4987_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_ctorElim___boxed(lean_object* v_motive_4988_, lean_object* v_ctorIdx_4989_, lean_object* v_t_4990_, lean_object* v_h_4991_, lean_object* v_k_4992_){
_start:
{
uint8_t v_t_boxed_4993_; lean_object* v_res_4994_; 
v_t_boxed_4993_ = lean_unbox(v_t_4990_);
v_res_4994_ = l_Lean_Parser_LeadingIdentBehavior_ctorElim(v_motive_4988_, v_ctorIdx_4989_, v_t_boxed_4993_, v_h_4991_, v_k_4992_);
lean_dec(v_k_4992_);
lean_dec(v_ctorIdx_4989_);
return v_res_4994_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg(lean_object* v_default_4995_){
_start:
{
lean_inc(v_default_4995_);
return v_default_4995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg___boxed(lean_object* v_default_4996_){
_start:
{
lean_object* v_res_4997_; 
v_res_4997_ = l_Lean_Parser_LeadingIdentBehavior_default_elim___redArg(v_default_4996_);
lean_dec(v_default_4996_);
return v_res_4997_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim(lean_object* v_motive_4998_, uint8_t v_t_4999_, lean_object* v_h_5000_, lean_object* v_default_5001_){
_start:
{
lean_inc(v_default_5001_);
return v_default_5001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_default_elim___boxed(lean_object* v_motive_5002_, lean_object* v_t_5003_, lean_object* v_h_5004_, lean_object* v_default_5005_){
_start:
{
uint8_t v_t_boxed_5006_; lean_object* v_res_5007_; 
v_t_boxed_5006_ = lean_unbox(v_t_5003_);
v_res_5007_ = l_Lean_Parser_LeadingIdentBehavior_default_elim(v_motive_5002_, v_t_boxed_5006_, v_h_5004_, v_default_5005_);
lean_dec(v_default_5005_);
return v_res_5007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg(lean_object* v_symbol_5008_){
_start:
{
lean_inc(v_symbol_5008_);
return v_symbol_5008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg___boxed(lean_object* v_symbol_5009_){
_start:
{
lean_object* v_res_5010_; 
v_res_5010_ = l_Lean_Parser_LeadingIdentBehavior_symbol_elim___redArg(v_symbol_5009_);
lean_dec(v_symbol_5009_);
return v_res_5010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim(lean_object* v_motive_5011_, uint8_t v_t_5012_, lean_object* v_h_5013_, lean_object* v_symbol_5014_){
_start:
{
lean_inc(v_symbol_5014_);
return v_symbol_5014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_symbol_elim___boxed(lean_object* v_motive_5015_, lean_object* v_t_5016_, lean_object* v_h_5017_, lean_object* v_symbol_5018_){
_start:
{
uint8_t v_t_boxed_5019_; lean_object* v_res_5020_; 
v_t_boxed_5019_ = lean_unbox(v_t_5016_);
v_res_5020_ = l_Lean_Parser_LeadingIdentBehavior_symbol_elim(v_motive_5015_, v_t_boxed_5019_, v_h_5017_, v_symbol_5018_);
lean_dec(v_symbol_5018_);
return v_res_5020_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg(lean_object* v_both_5021_){
_start:
{
lean_inc(v_both_5021_);
return v_both_5021_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg___boxed(lean_object* v_both_5022_){
_start:
{
lean_object* v_res_5023_; 
v_res_5023_ = l_Lean_Parser_LeadingIdentBehavior_both_elim___redArg(v_both_5022_);
lean_dec(v_both_5022_);
return v_res_5023_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim(lean_object* v_motive_5024_, uint8_t v_t_5025_, lean_object* v_h_5026_, lean_object* v_both_5027_){
_start:
{
lean_inc(v_both_5027_);
return v_both_5027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_LeadingIdentBehavior_both_elim___boxed(lean_object* v_motive_5028_, lean_object* v_t_5029_, lean_object* v_h_5030_, lean_object* v_both_5031_){
_start:
{
uint8_t v_t_boxed_5032_; lean_object* v_res_5033_; 
v_t_boxed_5032_ = lean_unbox(v_t_5029_);
v_res_5033_ = l_Lean_Parser_LeadingIdentBehavior_both_elim(v_motive_5028_, v_t_boxed_5032_, v_h_5030_, v_both_5031_);
lean_dec(v_both_5031_);
return v_res_5033_;
}
}
static uint8_t _init_l_Lean_Parser_instInhabitedLeadingIdentBehavior_default(void){
_start:
{
uint8_t v___x_5034_; 
v___x_5034_ = 0;
return v___x_5034_;
}
}
static uint8_t _init_l_Lean_Parser_instInhabitedLeadingIdentBehavior(void){
_start:
{
uint8_t v___x_5035_; 
v___x_5035_ = 0;
return v___x_5035_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqLeadingIdentBehavior_beq(uint8_t v_x_5036_, uint8_t v_y_5037_){
_start:
{
lean_object* v___x_5038_; lean_object* v___x_5039_; lean_object* v___x_5040_; lean_object* v___x_5041_; uint8_t v___x_5042_; 
v___x_5038_ = lean_box(v_x_5036_);
v___x_5039_ = lean_obj_tag_nat(v___x_5038_);
lean_dec(v___x_5038_);
v___x_5040_ = lean_box(v_y_5037_);
v___x_5041_ = lean_obj_tag_nat(v___x_5040_);
lean_dec(v___x_5040_);
v___x_5042_ = lean_nat_dec_eq(v___x_5039_, v___x_5041_);
return v___x_5042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqLeadingIdentBehavior_beq___boxed(lean_object* v_x_5043_, lean_object* v_y_5044_){
_start:
{
uint8_t v_x_24__boxed_5045_; uint8_t v_y_25__boxed_5046_; uint8_t v_res_5047_; lean_object* v_r_5048_; 
v_x_24__boxed_5045_ = lean_unbox(v_x_5043_);
v_y_25__boxed_5046_ = lean_unbox(v_y_5044_);
v_res_5047_ = l_Lean_Parser_instBEqLeadingIdentBehavior_beq(v_x_24__boxed_5045_, v_y_25__boxed_5046_);
v_r_5048_ = lean_box(v_res_5047_);
return v_r_5048_;
}
}
static lean_object* _init_l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2(void){
_start:
{
lean_object* v___x_5054_; lean_object* v___x_5055_; 
v___x_5054_ = lean_unsigned_to_nat(2u);
v___x_5055_ = lean_nat_to_int(v___x_5054_);
return v___x_5055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr(uint8_t v_x_5062_, lean_object* v_prec_5063_){
_start:
{
switch(v_x_5062_)
{
case 0:
{
lean_object* v___y_5065_; lean_object* v___x_5071_; uint8_t v___x_5072_; 
v___x_5071_ = lean_unsigned_to_nat(1024u);
v___x_5072_ = lean_nat_dec_le(v___x_5071_, v_prec_5063_);
if (v___x_5072_ == 0)
{
lean_object* v___x_5073_; 
v___x_5073_ = lean_obj_once(&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2, &l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2_once, _init_l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2);
v___y_5065_ = v___x_5073_;
goto v___jp_5064_;
}
else
{
lean_object* v___x_5074_; 
v___x_5074_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___y_5065_ = v___x_5074_;
goto v___jp_5064_;
}
v___jp_5064_:
{
lean_object* v___x_5066_; lean_object* v___x_5067_; uint8_t v___x_5068_; lean_object* v___x_5069_; lean_object* v___x_5070_; 
v___x_5066_ = ((lean_object*)(l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__1));
lean_inc(v___y_5065_);
v___x_5067_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5067_, 0, v___y_5065_);
lean_ctor_set(v___x_5067_, 1, v___x_5066_);
v___x_5068_ = 0;
v___x_5069_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5069_, 0, v___x_5067_);
lean_ctor_set_uint8(v___x_5069_, sizeof(void*)*1, v___x_5068_);
v___x_5070_ = l_Repr_addAppParen(v___x_5069_, v_prec_5063_);
return v___x_5070_;
}
}
case 1:
{
lean_object* v___y_5076_; lean_object* v___x_5082_; uint8_t v___x_5083_; 
v___x_5082_ = lean_unsigned_to_nat(1024u);
v___x_5083_ = lean_nat_dec_le(v___x_5082_, v_prec_5063_);
if (v___x_5083_ == 0)
{
lean_object* v___x_5084_; 
v___x_5084_ = lean_obj_once(&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2, &l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2_once, _init_l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2);
v___y_5076_ = v___x_5084_;
goto v___jp_5075_;
}
else
{
lean_object* v___x_5085_; 
v___x_5085_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___y_5076_ = v___x_5085_;
goto v___jp_5075_;
}
v___jp_5075_:
{
lean_object* v___x_5077_; lean_object* v___x_5078_; uint8_t v___x_5079_; lean_object* v___x_5080_; lean_object* v___x_5081_; 
v___x_5077_ = ((lean_object*)(l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__4));
lean_inc(v___y_5076_);
v___x_5078_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5078_, 0, v___y_5076_);
lean_ctor_set(v___x_5078_, 1, v___x_5077_);
v___x_5079_ = 0;
v___x_5080_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5080_, 0, v___x_5078_);
lean_ctor_set_uint8(v___x_5080_, sizeof(void*)*1, v___x_5079_);
v___x_5081_ = l_Repr_addAppParen(v___x_5080_, v_prec_5063_);
return v___x_5081_;
}
}
default: 
{
lean_object* v___y_5087_; lean_object* v___x_5093_; uint8_t v___x_5094_; 
v___x_5093_ = lean_unsigned_to_nat(1024u);
v___x_5094_ = lean_nat_dec_le(v___x_5093_, v_prec_5063_);
if (v___x_5094_ == 0)
{
lean_object* v___x_5095_; 
v___x_5095_ = lean_obj_once(&l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2, &l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2_once, _init_l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__2);
v___y_5087_ = v___x_5095_;
goto v___jp_5086_;
}
else
{
lean_object* v___x_5096_; 
v___x_5096_ = lean_obj_once(&l_Lean_Parser_incQuotDepth___closed__0, &l_Lean_Parser_incQuotDepth___closed__0_once, _init_l_Lean_Parser_incQuotDepth___closed__0);
v___y_5087_ = v___x_5096_;
goto v___jp_5086_;
}
v___jp_5086_:
{
lean_object* v___x_5088_; lean_object* v___x_5089_; uint8_t v___x_5090_; lean_object* v___x_5091_; lean_object* v___x_5092_; 
v___x_5088_ = ((lean_object*)(l_Lean_Parser_instReprLeadingIdentBehavior_repr___closed__6));
lean_inc(v___y_5087_);
v___x_5089_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_5089_, 0, v___y_5087_);
lean_ctor_set(v___x_5089_, 1, v___x_5088_);
v___x_5090_ = 0;
v___x_5091_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_5091_, 0, v___x_5089_);
lean_ctor_set_uint8(v___x_5091_, sizeof(void*)*1, v___x_5090_);
v___x_5092_ = l_Repr_addAppParen(v___x_5091_, v_prec_5063_);
return v___x_5092_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instReprLeadingIdentBehavior_repr___boxed(lean_object* v_x_5097_, lean_object* v_prec_5098_){
_start:
{
uint8_t v_x_169__boxed_5099_; lean_object* v_res_5100_; 
v_x_169__boxed_5099_ = lean_unbox(v_x_5097_);
v_res_5100_ = l_Lean_Parser_instReprLeadingIdentBehavior_repr(v_x_169__boxed_5099_, v_prec_5098_);
lean_dec(v_prec_5098_);
return v_res_5100_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__0(void){
_start:
{
lean_object* v___x_5103_; 
v___x_5103_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_5103_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__1(void){
_start:
{
lean_object* v___x_5104_; lean_object* v___x_5105_; 
v___x_5104_ = lean_obj_once(&l_Lean_Parser_instInhabitedParserCategory_default___closed__0, &l_Lean_Parser_instInhabitedParserCategory_default___closed__0_once, _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__0);
v___x_5105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5105_, 0, v___x_5104_);
return v___x_5105_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__2(void){
_start:
{
uint8_t v___x_5106_; lean_object* v___x_5107_; lean_object* v___x_5108_; lean_object* v___x_5109_; lean_object* v___x_5110_; 
v___x_5106_ = 0;
v___x_5107_ = ((lean_object*)(l_Lean_Parser_instInhabitedPrattParsingTables___closed__0));
v___x_5108_ = lean_obj_once(&l_Lean_Parser_instInhabitedParserCategory_default___closed__1, &l_Lean_Parser_instInhabitedParserCategory_default___closed__1_once, _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__1);
v___x_5109_ = lean_box(0);
v___x_5110_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_5110_, 0, v___x_5109_);
lean_ctor_set(v___x_5110_, 1, v___x_5108_);
lean_ctor_set(v___x_5110_, 2, v___x_5107_);
lean_ctor_set_uint8(v___x_5110_, sizeof(void*)*3, v___x_5106_);
return v___x_5110_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory_default(void){
_start:
{
lean_object* v___x_5111_; 
v___x_5111_ = lean_obj_once(&l_Lean_Parser_instInhabitedParserCategory_default___closed__2, &l_Lean_Parser_instInhabitedParserCategory_default___closed__2_once, _init_l_Lean_Parser_instInhabitedParserCategory_default___closed__2);
return v___x_5111_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedParserCategory(void){
_start:
{
lean_object* v___x_5112_; 
v___x_5112_ = l_Lean_Parser_instInhabitedParserCategory_default;
return v___x_5112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___redArg(lean_object* v_map_5113_, lean_object* v_c_5114_, lean_object* v_s_5115_, uint8_t v_behavior_5116_){
_start:
{
lean_object* v___x_5117_; lean_object* v_snd_5118_; 
v___x_5117_ = l_Lean_Parser_peekToken(v_c_5114_, v_s_5115_);
v_snd_5118_ = lean_ctor_get(v___x_5117_, 1);
lean_inc(v_snd_5118_);
if (lean_obj_tag(v_snd_5118_) == 0)
{
lean_object* v___x_5120_; uint8_t v_isShared_5121_; uint8_t v_isSharedCheck_5127_; 
v_isSharedCheck_5127_ = !lean_is_exclusive(v___x_5117_);
if (v_isSharedCheck_5127_ == 0)
{
lean_object* v_unused_5128_; lean_object* v_unused_5129_; 
v_unused_5128_ = lean_ctor_get(v___x_5117_, 1);
lean_dec(v_unused_5128_);
v_unused_5129_ = lean_ctor_get(v___x_5117_, 0);
lean_dec(v_unused_5129_);
v___x_5120_ = v___x_5117_;
v_isShared_5121_ = v_isSharedCheck_5127_;
goto v_resetjp_5119_;
}
else
{
lean_dec(v___x_5117_);
v___x_5120_ = lean_box(0);
v_isShared_5121_ = v_isSharedCheck_5127_;
goto v_resetjp_5119_;
}
v_resetjp_5119_:
{
lean_object* v_a_5122_; lean_object* v___x_5123_; lean_object* v___x_5125_; 
v_a_5122_ = lean_ctor_get(v_snd_5118_, 0);
lean_inc(v_a_5122_);
lean_dec_ref_known(v_snd_5118_, 1);
v___x_5123_ = lean_box(0);
if (v_isShared_5121_ == 0)
{
lean_ctor_set(v___x_5120_, 1, v___x_5123_);
lean_ctor_set(v___x_5120_, 0, v_a_5122_);
v___x_5125_ = v___x_5120_;
goto v_reusejp_5124_;
}
else
{
lean_object* v_reuseFailAlloc_5126_; 
v_reuseFailAlloc_5126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5126_, 0, v_a_5122_);
lean_ctor_set(v_reuseFailAlloc_5126_, 1, v___x_5123_);
v___x_5125_ = v_reuseFailAlloc_5126_;
goto v_reusejp_5124_;
}
v_reusejp_5124_:
{
return v___x_5125_;
}
}
}
else
{
lean_object* v_fst_5130_; lean_object* v___x_5132_; uint8_t v_isShared_5133_; uint8_t v_isSharedCheck_5168_; 
v_fst_5130_ = lean_ctor_get(v___x_5117_, 0);
v_isSharedCheck_5168_ = !lean_is_exclusive(v___x_5117_);
if (v_isSharedCheck_5168_ == 0)
{
lean_object* v_unused_5169_; 
v_unused_5169_ = lean_ctor_get(v___x_5117_, 1);
lean_dec(v_unused_5169_);
v___x_5132_ = v___x_5117_;
v_isShared_5133_ = v_isSharedCheck_5168_;
goto v_resetjp_5131_;
}
else
{
lean_inc(v_fst_5130_);
lean_dec(v___x_5117_);
v___x_5132_ = lean_box(0);
v_isShared_5133_ = v_isSharedCheck_5168_;
goto v_resetjp_5131_;
}
v_resetjp_5131_:
{
lean_object* v_a_5134_; lean_object* v_n_5136_; 
v_a_5134_ = lean_ctor_get(v_snd_5118_, 0);
lean_inc(v_a_5134_);
lean_dec_ref_known(v_snd_5118_, 1);
switch(lean_obj_tag(v_a_5134_))
{
case 2:
{
lean_object* v_val_5146_; lean_object* v___x_5147_; lean_object* v___x_5148_; 
v_val_5146_ = lean_ctor_get(v_a_5134_, 1);
lean_inc_ref(v_val_5146_);
lean_dec_ref_known(v_a_5134_, 2);
v___x_5147_ = lean_box(0);
v___x_5148_ = l_Lean_Name_str___override(v___x_5147_, v_val_5146_);
v_n_5136_ = v___x_5148_;
goto v___jp_5135_;
}
case 3:
{
lean_object* v_val_5149_; 
v_val_5149_ = lean_ctor_get(v_a_5134_, 2);
lean_inc(v_val_5149_);
lean_dec_ref_known(v_a_5134_, 4);
switch(v_behavior_5116_)
{
case 0:
{
lean_dec(v_val_5149_);
goto v___jp_5150_;
}
case 1:
{
lean_object* v___x_5152_; 
v___x_5152_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_5113_, v_val_5149_);
lean_dec(v_val_5149_);
if (lean_obj_tag(v___x_5152_) == 0)
{
goto v___jp_5150_;
}
else
{
lean_object* v_val_5153_; lean_object* v___x_5154_; 
lean_del_object(v___x_5132_);
v_val_5153_ = lean_ctor_get(v___x_5152_, 0);
lean_inc(v_val_5153_);
lean_dec_ref_known(v___x_5152_, 1);
v___x_5154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5154_, 0, v_fst_5130_);
lean_ctor_set(v___x_5154_, 1, v_val_5153_);
return v___x_5154_;
}
}
default: 
{
lean_object* v___x_5155_; 
v___x_5155_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_5113_, v_val_5149_);
if (lean_obj_tag(v___x_5155_) == 0)
{
lean_dec(v_val_5149_);
goto v___jp_5150_;
}
else
{
lean_object* v_val_5156_; lean_object* v___x_5157_; uint8_t v___x_5158_; 
lean_del_object(v___x_5132_);
v_val_5156_ = lean_ctor_get(v___x_5155_, 0);
lean_inc(v_val_5156_);
lean_dec_ref_known(v___x_5155_, 1);
v___x_5157_ = ((lean_object*)(l_Lean_Parser_identFn___closed__0));
v___x_5158_ = lean_name_eq(v_val_5149_, v___x_5157_);
lean_dec(v_val_5149_);
if (v___x_5158_ == 0)
{
lean_object* v___x_5159_; 
v___x_5159_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_5113_, v___x_5157_);
if (lean_obj_tag(v___x_5159_) == 1)
{
lean_object* v_val_5160_; lean_object* v___x_5161_; lean_object* v___x_5162_; 
v_val_5160_ = lean_ctor_get(v___x_5159_, 0);
lean_inc(v_val_5160_);
lean_dec_ref_known(v___x_5159_, 1);
v___x_5161_ = l_List_appendTR___redArg(v_val_5156_, v_val_5160_);
v___x_5162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5162_, 0, v_fst_5130_);
lean_ctor_set(v___x_5162_, 1, v___x_5161_);
return v___x_5162_;
}
else
{
lean_object* v___x_5163_; 
lean_dec(v___x_5159_);
v___x_5163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5163_, 0, v_fst_5130_);
lean_ctor_set(v___x_5163_, 1, v_val_5156_);
return v___x_5163_;
}
}
else
{
lean_object* v___x_5164_; 
v___x_5164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5164_, 0, v_fst_5130_);
lean_ctor_set(v___x_5164_, 1, v_val_5156_);
return v___x_5164_;
}
}
}
}
v___jp_5150_:
{
lean_object* v___x_5151_; 
v___x_5151_ = ((lean_object*)(l_Lean_Parser_identFn___closed__0));
v_n_5136_ = v___x_5151_;
goto v___jp_5135_;
}
}
case 1:
{
lean_object* v_kind_5165_; 
v_kind_5165_ = lean_ctor_get(v_a_5134_, 1);
lean_inc(v_kind_5165_);
lean_dec_ref_known(v_a_5134_, 3);
v_n_5136_ = v_kind_5165_;
goto v___jp_5135_;
}
default: 
{
lean_object* v___x_5166_; lean_object* v___x_5167_; 
lean_dec(v_a_5134_);
lean_del_object(v___x_5132_);
v___x_5166_ = lean_box(0);
v___x_5167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5167_, 0, v_fst_5130_);
lean_ctor_set(v___x_5167_, 1, v___x_5166_);
return v___x_5167_;
}
}
v___jp_5135_:
{
lean_object* v___x_5137_; 
v___x_5137_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Parser_TokenMap_insert_spec__0___redArg(v_map_5113_, v_n_5136_);
lean_dec(v_n_5136_);
if (lean_obj_tag(v___x_5137_) == 1)
{
lean_object* v_val_5138_; lean_object* v___x_5140_; 
v_val_5138_ = lean_ctor_get(v___x_5137_, 0);
lean_inc(v_val_5138_);
lean_dec_ref_known(v___x_5137_, 1);
if (v_isShared_5133_ == 0)
{
lean_ctor_set(v___x_5132_, 1, v_val_5138_);
v___x_5140_ = v___x_5132_;
goto v_reusejp_5139_;
}
else
{
lean_object* v_reuseFailAlloc_5141_; 
v_reuseFailAlloc_5141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5141_, 0, v_fst_5130_);
lean_ctor_set(v_reuseFailAlloc_5141_, 1, v_val_5138_);
v___x_5140_ = v_reuseFailAlloc_5141_;
goto v_reusejp_5139_;
}
v_reusejp_5139_:
{
return v___x_5140_;
}
}
else
{
lean_object* v___x_5142_; lean_object* v___x_5144_; 
lean_dec(v___x_5137_);
v___x_5142_ = lean_box(0);
if (v_isShared_5133_ == 0)
{
lean_ctor_set(v___x_5132_, 1, v___x_5142_);
v___x_5144_ = v___x_5132_;
goto v_reusejp_5143_;
}
else
{
lean_object* v_reuseFailAlloc_5145_; 
v_reuseFailAlloc_5145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5145_, 0, v_fst_5130_);
lean_ctor_set(v_reuseFailAlloc_5145_, 1, v___x_5142_);
v___x_5144_ = v_reuseFailAlloc_5145_;
goto v_reusejp_5143_;
}
v_reusejp_5143_:
{
return v___x_5144_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___redArg___boxed(lean_object* v_map_5170_, lean_object* v_c_5171_, lean_object* v_s_5172_, lean_object* v_behavior_5173_){
_start:
{
uint8_t v_behavior_boxed_5174_; lean_object* v_res_5175_; 
v_behavior_boxed_5174_ = lean_unbox(v_behavior_5173_);
v_res_5175_ = l_Lean_Parser_indexed___redArg(v_map_5170_, v_c_5171_, v_s_5172_, v_behavior_boxed_5174_);
lean_dec(v_map_5170_);
return v_res_5175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_indexed(lean_object* v_00_u03b1_5176_, lean_object* v_map_5177_, lean_object* v_c_5178_, lean_object* v_s_5179_, uint8_t v_behavior_5180_){
_start:
{
lean_object* v___x_5181_; 
v___x_5181_ = l_Lean_Parser_indexed___redArg(v_map_5177_, v_c_5178_, v_s_5179_, v_behavior_5180_);
return v___x_5181_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_indexed___boxed(lean_object* v_00_u03b1_5182_, lean_object* v_map_5183_, lean_object* v_c_5184_, lean_object* v_s_5185_, lean_object* v_behavior_5186_){
_start:
{
uint8_t v_behavior_boxed_5187_; lean_object* v_res_5188_; 
v_behavior_boxed_5187_ = lean_unbox(v_behavior_5186_);
v_res_5188_ = l_Lean_Parser_indexed(v_00_u03b1_5182_, v_map_5183_, v_c_5184_, v_s_5185_, v_behavior_boxed_5187_);
lean_dec(v_map_5183_);
return v_res_5188_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_(lean_object* v_x_5189_, lean_object* v___y_5190_, lean_object* v___y_5191_){
_start:
{
lean_object* v___x_5192_; 
v___x_5192_ = l_Lean_Parser_whitespace(v___y_5190_, v___y_5191_);
return v___x_5192_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed(lean_object* v_x_5193_, lean_object* v___y_5194_, lean_object* v___y_5195_){
_start:
{
lean_object* v_res_5196_; 
v_res_5196_ = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_(v_x_5193_, v___y_5194_, v___y_5195_);
lean_dec(v_x_5193_);
return v_res_5196_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_5199_; lean_object* v___x_5200_; lean_object* v___x_5201_; 
v___f_5199_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_));
v___x_5200_ = lean_st_mk_ref(v___f_5199_);
v___x_5201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5201_, 0, v___x_5200_);
return v___x_5201_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2____boxed(lean_object* v_a_5202_){
_start:
{
lean_object* v_res_5203_; 
v_res_5203_ = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_();
return v_res_5203_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(lean_object* v___x_5204_){
_start:
{
lean_object* v___x_5206_; lean_object* v___x_5207_; 
v___x_5206_ = lean_st_ref_get(v___x_5204_);
v___x_5207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5207_, 0, v___x_5206_);
return v___x_5207_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed(lean_object* v___x_5208_, lean_object* v___y_5209_){
_start:
{
lean_object* v_res_5210_; 
v_res_5210_ = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(v___x_5208_);
lean_dec(v___x_5208_);
return v_res_5210_;
}
}
static lean_object* _init_l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_5211_; lean_object* v___f_5212_; 
v___x_5211_ = l_Lean_Parser_categoryParserFnRef;
v___f_5212_ = lean_alloc_closure((void*)(l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___lam__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_5212_, 0, v___x_5211_);
return v___f_5212_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_5219_; lean_object* v___x_5220_; lean_object* v___x_5221_; lean_object* v___x_5222_; uint8_t v___x_5223_; lean_object* v___x_5224_; 
v___f_5219_ = lean_obj_once(&l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_, &l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2__once, _init_l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__0_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_);
v___x_5220_ = lean_box(0);
v___x_5221_ = lean_box(2);
v___x_5222_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_initFn___closed__2_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_));
v___x_5223_ = 0;
v___x_5224_ = l_Lean_registerEnvExtension___redArg(v___f_5219_, v___x_5220_, v___x_5221_, v___x_5222_, v___x_5223_, v___x_5223_);
return v___x_5224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2____boxed(lean_object* v_a_5225_){
_start:
{
lean_object* v_res_5226_; 
v_res_5226_ = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_();
return v_res_5226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn___lam__0(lean_object* v_a_5227_, lean_object* v___y_5228_, lean_object* v___y_5229_){
_start:
{
lean_object* v___x_5230_; 
v___x_5230_ = l_Lean_Parser_instInhabitedParserFn___lam__0(v___y_5228_, v___y_5229_);
return v___x_5230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn___lam__0___boxed(lean_object* v_a_5231_, lean_object* v___y_5232_, lean_object* v___y_5233_){
_start:
{
lean_object* v_res_5234_; 
v_res_5234_ = l_Lean_Parser_categoryParserFn___lam__0(v_a_5231_, v___y_5232_, v___y_5233_);
lean_dec_ref(v___y_5233_);
lean_dec_ref(v___y_5232_);
lean_dec(v_a_5231_);
return v_res_5234_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParserFn(lean_object* v_catName_5238_, lean_object* v_ctx_5239_, lean_object* v_s_5240_){
_start:
{
lean_object* v_toParserModuleContext_5241_; lean_object* v_env_5242_; lean_object* v___x_5243_; lean_object* v_asyncMode_5244_; lean_object* v___f_5245_; lean_object* v___x_5246_; uint8_t v___x_5247_; lean_object* v___x_21__overap_5248_; lean_object* v___x_5249_; 
v_toParserModuleContext_5241_ = lean_ctor_get(v_ctx_5239_, 1);
v_env_5242_ = lean_ctor_get(v_toParserModuleContext_5241_, 0);
v___x_5243_ = l_Lean_Parser_categoryParserFnExtension;
v_asyncMode_5244_ = lean_ctor_get(v___x_5243_, 2);
v___f_5245_ = ((lean_object*)(l_Lean_Parser_categoryParserFn___closed__1));
v___x_5246_ = lean_box(0);
v___x_5247_ = 0;
lean_inc_ref(v_env_5242_);
v___x_21__overap_5248_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___f_5245_, v___x_5243_, v_env_5242_, v_asyncMode_5244_, v___x_5246_, v___x_5247_);
v___x_5249_ = lean_apply_3(v___x_21__overap_5248_, v_catName_5238_, v_ctx_5239_, v_s_5240_);
return v___x_5249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParser___lam__0(lean_object* v_prec_5250_, lean_object* v_x_5251_){
_start:
{
lean_object* v_quotDepth_5252_; uint8_t v_suppressInsideQuot_5253_; lean_object* v_savedPos_x3f_5254_; lean_object* v_forbiddenTks_5255_; lean_object* v___x_5257_; uint8_t v_isShared_5258_; uint8_t v_isSharedCheck_5262_; 
v_quotDepth_5252_ = lean_ctor_get(v_x_5251_, 1);
v_suppressInsideQuot_5253_ = lean_ctor_get_uint8(v_x_5251_, sizeof(void*)*4);
v_savedPos_x3f_5254_ = lean_ctor_get(v_x_5251_, 2);
v_forbiddenTks_5255_ = lean_ctor_get(v_x_5251_, 3);
v_isSharedCheck_5262_ = !lean_is_exclusive(v_x_5251_);
if (v_isSharedCheck_5262_ == 0)
{
lean_object* v_unused_5263_; 
v_unused_5263_ = lean_ctor_get(v_x_5251_, 0);
lean_dec(v_unused_5263_);
v___x_5257_ = v_x_5251_;
v_isShared_5258_ = v_isSharedCheck_5262_;
goto v_resetjp_5256_;
}
else
{
lean_inc(v_forbiddenTks_5255_);
lean_inc(v_savedPos_x3f_5254_);
lean_inc(v_quotDepth_5252_);
lean_dec(v_x_5251_);
v___x_5257_ = lean_box(0);
v_isShared_5258_ = v_isSharedCheck_5262_;
goto v_resetjp_5256_;
}
v_resetjp_5256_:
{
lean_object* v___x_5260_; 
if (v_isShared_5258_ == 0)
{
lean_ctor_set(v___x_5257_, 0, v_prec_5250_);
v___x_5260_ = v___x_5257_;
goto v_reusejp_5259_;
}
else
{
lean_object* v_reuseFailAlloc_5261_; 
v_reuseFailAlloc_5261_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_5261_, 0, v_prec_5250_);
lean_ctor_set(v_reuseFailAlloc_5261_, 1, v_quotDepth_5252_);
lean_ctor_set(v_reuseFailAlloc_5261_, 2, v_savedPos_x3f_5254_);
lean_ctor_set(v_reuseFailAlloc_5261_, 3, v_forbiddenTks_5255_);
lean_ctor_set_uint8(v_reuseFailAlloc_5261_, sizeof(void*)*4, v_suppressInsideQuot_5253_);
v___x_5260_ = v_reuseFailAlloc_5261_;
goto v_reusejp_5259_;
}
v_reusejp_5259_:
{
return v___x_5260_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_categoryParser(lean_object* v_catName_5264_, lean_object* v_prec_5265_){
_start:
{
lean_object* v___f_5266_; lean_object* v___x_5267_; lean_object* v___x_5268_; lean_object* v___x_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; 
v___f_5266_ = lean_alloc_closure((void*)(l_Lean_Parser_categoryParser___lam__0), 2, 1);
lean_closure_set(v___f_5266_, 0, v_prec_5265_);
v___x_5267_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
lean_inc(v_catName_5264_);
v___x_5268_ = lean_alloc_closure((void*)(l_Lean_Parser_categoryParserFn), 3, 1);
lean_closure_set(v___x_5268_, 0, v_catName_5264_);
v___x_5269_ = lean_alloc_closure((void*)(l_Lean_Parser_withCacheFn), 4, 2);
lean_closure_set(v___x_5269_, 0, v_catName_5264_);
lean_closure_set(v___x_5269_, 1, v___x_5268_);
v___x_5270_ = lean_alloc_closure((void*)(l_Lean_Parser_adaptCacheableContextFn), 4, 2);
lean_closure_set(v___x_5270_, 0, v___f_5266_);
lean_closure_set(v___x_5270_, 1, v___x_5269_);
v___x_5271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5271_, 0, v___x_5267_);
lean_ctor_set(v___x_5271_, 1, v___x_5270_);
return v___x_5271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_termParser(lean_object* v_prec_5275_){
_start:
{
lean_object* v___x_5276_; lean_object* v___x_5277_; 
v___x_5276_ = ((lean_object*)(l_Lean_Parser_termParser___closed__1));
v___x_5277_ = l_Lean_Parser_categoryParser(v___x_5276_, v_prec_5275_);
return v___x_5277_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0(lean_object* v_c_5279_, lean_object* v_s_5280_){
_start:
{
lean_object* v_stxStack_5281_; lean_object* v_pos_5282_; lean_object* v_prev_5283_; uint8_t v___x_5284_; 
v_stxStack_5281_ = lean_ctor_get(v_s_5280_, 0);
v_pos_5282_ = lean_ctor_get(v_s_5280_, 2);
v_prev_5283_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_5281_);
v___x_5284_ = l_Lean_Parser_checkTailNoWs(v_prev_5283_);
lean_dec(v_prev_5283_);
if (v___x_5284_ == 0)
{
return v_s_5280_;
}
else
{
lean_object* v_toInputContext_5285_; uint8_t v___x_5286_; 
v_toInputContext_5285_ = lean_ctor_get(v_c_5279_, 0);
v___x_5286_ = l_Lean_Parser_InputContext_atEnd(v_toInputContext_5285_, v_pos_5282_);
if (v___x_5286_ == 0)
{
lean_object* v_inputString_5287_; uint32_t v_curr_5288_; uint32_t v___x_5289_; uint8_t v___x_5290_; 
v_inputString_5287_ = lean_ctor_get(v_toInputContext_5285_, 0);
v_curr_5288_ = lean_string_utf8_get_fast(v_inputString_5287_, v_pos_5282_);
v___x_5289_ = 58;
v___x_5290_ = lean_uint32_dec_eq(v_curr_5288_, v___x_5289_);
if (v___x_5290_ == 0)
{
return v_s_5280_;
}
else
{
lean_object* v___x_5291_; lean_object* v___x_5292_; lean_object* v___x_5293_; 
v___x_5291_ = ((lean_object*)(l_Lean_Parser_checkNoImmediateColon___lam__0___closed__0));
v___x_5292_ = lean_box(0);
v___x_5293_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_5280_, v___x_5291_, v___x_5292_, v___x_5290_);
return v___x_5293_;
}
}
else
{
return v_s_5280_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_checkNoImmediateColon___lam__0___boxed(lean_object* v_c_5294_, lean_object* v_s_5295_){
_start:
{
lean_object* v_res_5296_; 
v_res_5296_ = l_Lean_Parser_checkNoImmediateColon___lam__0(v_c_5294_, v_s_5295_);
lean_dec_ref(v_c_5294_);
return v_res_5296_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1(){
_start:
{
lean_object* v___x_5309_; lean_object* v___x_5310_; lean_object* v___x_5311_; 
v___x_5309_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__1));
v___x_5310_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___closed__2));
v___x_5311_ = l_Lean_addBuiltinDocString(v___x_5309_, v___x_5310_);
return v___x_5311_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1___boxed(lean_object* v_a_5312_){
_start:
{
lean_object* v_res_5313_; 
v_res_5313_ = l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1();
return v_res_5313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setExpectedFn(lean_object* v_expected_5314_, lean_object* v_p_5315_, lean_object* v_c_5316_, lean_object* v_s_5317_){
_start:
{
lean_object* v___x_5318_; lean_object* v_errorMsg_5319_; 
v___x_5318_ = lean_apply_2(v_p_5315_, v_c_5316_, v_s_5317_);
v_errorMsg_5319_ = lean_ctor_get(v___x_5318_, 4);
lean_inc(v_errorMsg_5319_);
if (lean_obj_tag(v_errorMsg_5319_) == 1)
{
lean_object* v_val_5320_; lean_object* v___x_5322_; uint8_t v_isShared_5323_; uint8_t v_isSharedCheck_5350_; 
v_val_5320_ = lean_ctor_get(v_errorMsg_5319_, 0);
v_isSharedCheck_5350_ = !lean_is_exclusive(v_errorMsg_5319_);
if (v_isSharedCheck_5350_ == 0)
{
v___x_5322_ = v_errorMsg_5319_;
v_isShared_5323_ = v_isSharedCheck_5350_;
goto v_resetjp_5321_;
}
else
{
lean_inc(v_val_5320_);
lean_dec(v_errorMsg_5319_);
v___x_5322_ = lean_box(0);
v_isShared_5323_ = v_isSharedCheck_5350_;
goto v_resetjp_5321_;
}
v_resetjp_5321_:
{
lean_object* v_stxStack_5324_; lean_object* v_lhsPrec_5325_; lean_object* v_pos_5326_; lean_object* v_cache_5327_; lean_object* v_recoveredErrors_5328_; lean_object* v___x_5330_; uint8_t v_isShared_5331_; uint8_t v_isSharedCheck_5348_; 
v_stxStack_5324_ = lean_ctor_get(v___x_5318_, 0);
v_lhsPrec_5325_ = lean_ctor_get(v___x_5318_, 1);
v_pos_5326_ = lean_ctor_get(v___x_5318_, 2);
v_cache_5327_ = lean_ctor_get(v___x_5318_, 3);
v_recoveredErrors_5328_ = lean_ctor_get(v___x_5318_, 5);
v_isSharedCheck_5348_ = !lean_is_exclusive(v___x_5318_);
if (v_isSharedCheck_5348_ == 0)
{
lean_object* v_unused_5349_; 
v_unused_5349_ = lean_ctor_get(v___x_5318_, 4);
lean_dec(v_unused_5349_);
v___x_5330_ = v___x_5318_;
v_isShared_5331_ = v_isSharedCheck_5348_;
goto v_resetjp_5329_;
}
else
{
lean_inc(v_recoveredErrors_5328_);
lean_inc(v_cache_5327_);
lean_inc(v_pos_5326_);
lean_inc(v_lhsPrec_5325_);
lean_inc(v_stxStack_5324_);
lean_dec(v___x_5318_);
v___x_5330_ = lean_box(0);
v_isShared_5331_ = v_isSharedCheck_5348_;
goto v_resetjp_5329_;
}
v_resetjp_5329_:
{
lean_object* v_unexpectedTk_5332_; lean_object* v_unexpected_5333_; lean_object* v___x_5335_; uint8_t v_isShared_5336_; uint8_t v_isSharedCheck_5346_; 
v_unexpectedTk_5332_ = lean_ctor_get(v_val_5320_, 0);
v_unexpected_5333_ = lean_ctor_get(v_val_5320_, 1);
v_isSharedCheck_5346_ = !lean_is_exclusive(v_val_5320_);
if (v_isSharedCheck_5346_ == 0)
{
lean_object* v_unused_5347_; 
v_unused_5347_ = lean_ctor_get(v_val_5320_, 2);
lean_dec(v_unused_5347_);
v___x_5335_ = v_val_5320_;
v_isShared_5336_ = v_isSharedCheck_5346_;
goto v_resetjp_5334_;
}
else
{
lean_inc(v_unexpected_5333_);
lean_inc(v_unexpectedTk_5332_);
lean_dec(v_val_5320_);
v___x_5335_ = lean_box(0);
v_isShared_5336_ = v_isSharedCheck_5346_;
goto v_resetjp_5334_;
}
v_resetjp_5334_:
{
lean_object* v___x_5338_; 
if (v_isShared_5336_ == 0)
{
lean_ctor_set(v___x_5335_, 2, v_expected_5314_);
v___x_5338_ = v___x_5335_;
goto v_reusejp_5337_;
}
else
{
lean_object* v_reuseFailAlloc_5345_; 
v_reuseFailAlloc_5345_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5345_, 0, v_unexpectedTk_5332_);
lean_ctor_set(v_reuseFailAlloc_5345_, 1, v_unexpected_5333_);
lean_ctor_set(v_reuseFailAlloc_5345_, 2, v_expected_5314_);
v___x_5338_ = v_reuseFailAlloc_5345_;
goto v_reusejp_5337_;
}
v_reusejp_5337_:
{
lean_object* v___x_5340_; 
if (v_isShared_5323_ == 0)
{
lean_ctor_set(v___x_5322_, 0, v___x_5338_);
v___x_5340_ = v___x_5322_;
goto v_reusejp_5339_;
}
else
{
lean_object* v_reuseFailAlloc_5344_; 
v_reuseFailAlloc_5344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5344_, 0, v___x_5338_);
v___x_5340_ = v_reuseFailAlloc_5344_;
goto v_reusejp_5339_;
}
v_reusejp_5339_:
{
lean_object* v___x_5342_; 
if (v_isShared_5331_ == 0)
{
lean_ctor_set(v___x_5330_, 4, v___x_5340_);
v___x_5342_ = v___x_5330_;
goto v_reusejp_5341_;
}
else
{
lean_object* v_reuseFailAlloc_5343_; 
v_reuseFailAlloc_5343_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_5343_, 0, v_stxStack_5324_);
lean_ctor_set(v_reuseFailAlloc_5343_, 1, v_lhsPrec_5325_);
lean_ctor_set(v_reuseFailAlloc_5343_, 2, v_pos_5326_);
lean_ctor_set(v_reuseFailAlloc_5343_, 3, v_cache_5327_);
lean_ctor_set(v_reuseFailAlloc_5343_, 4, v___x_5340_);
lean_ctor_set(v_reuseFailAlloc_5343_, 5, v_recoveredErrors_5328_);
v___x_5342_ = v_reuseFailAlloc_5343_;
goto v_reusejp_5341_;
}
v_reusejp_5341_:
{
return v___x_5342_;
}
}
}
}
}
}
}
else
{
lean_dec(v_errorMsg_5319_);
lean_dec(v_expected_5314_);
return v___x_5318_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_setExpected(lean_object* v_expected_5351_, lean_object* v_p_5352_){
_start:
{
lean_object* v_info_5353_; lean_object* v_fn_5354_; lean_object* v___x_5356_; uint8_t v_isShared_5357_; uint8_t v_isSharedCheck_5362_; 
v_info_5353_ = lean_ctor_get(v_p_5352_, 0);
v_fn_5354_ = lean_ctor_get(v_p_5352_, 1);
v_isSharedCheck_5362_ = !lean_is_exclusive(v_p_5352_);
if (v_isSharedCheck_5362_ == 0)
{
v___x_5356_ = v_p_5352_;
v_isShared_5357_ = v_isSharedCheck_5362_;
goto v_resetjp_5355_;
}
else
{
lean_inc(v_fn_5354_);
lean_inc(v_info_5353_);
lean_dec(v_p_5352_);
v___x_5356_ = lean_box(0);
v_isShared_5357_ = v_isSharedCheck_5362_;
goto v_resetjp_5355_;
}
v_resetjp_5355_:
{
lean_object* v___x_5358_; lean_object* v___x_5360_; 
v___x_5358_ = lean_alloc_closure((void*)(l_Lean_Parser_setExpectedFn), 4, 2);
lean_closure_set(v___x_5358_, 0, v_expected_5351_);
lean_closure_set(v___x_5358_, 1, v_fn_5354_);
if (v_isShared_5357_ == 0)
{
lean_ctor_set(v___x_5356_, 1, v___x_5358_);
v___x_5360_ = v___x_5356_;
goto v_reusejp_5359_;
}
else
{
lean_object* v_reuseFailAlloc_5361_; 
v_reuseFailAlloc_5361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5361_, 0, v_info_5353_);
lean_ctor_set(v_reuseFailAlloc_5361_, 1, v___x_5358_);
v___x_5360_ = v_reuseFailAlloc_5361_;
goto v_reusejp_5359_;
}
v_reusejp_5359_:
{
return v___x_5360_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_pushNone___lam__0(lean_object* v_x_5363_, lean_object* v_s_5364_){
_start:
{
lean_object* v___x_5365_; lean_object* v___x_5366_; 
v___x_5365_ = ((lean_object*)(l_Lean_Parser_withForbiddens___auto__1___closed__12));
v___x_5366_ = l_Lean_Parser_ParserState_pushSyntax(v_s_5364_, v___x_5365_);
return v___x_5366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_pushNone___lam__0___boxed(lean_object* v_x_5367_, lean_object* v_s_5368_){
_start:
{
lean_object* v_res_5369_; 
v_res_5369_ = l_Lean_Parser_pushNone___lam__0(v_x_5367_, v_s_5368_);
lean_dec_ref(v_x_5367_);
return v_res_5369_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__3(void){
_start:
{
lean_object* v___x_5379_; lean_object* v___x_5380_; 
v___x_5379_ = ((lean_object*)(l_Lean_Parser_antiquotNestedExpr___closed__2));
v___x_5380_ = l_Lean_Parser_symbolNoAntiquot(v___x_5379_);
return v___x_5380_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__4(void){
_start:
{
lean_object* v___x_5381_; lean_object* v___x_5382_; 
v___x_5381_ = lean_unsigned_to_nat(0u);
v___x_5382_ = l_Lean_Parser_termParser(v___x_5381_);
return v___x_5382_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__5(void){
_start:
{
lean_object* v___x_5383_; lean_object* v___x_5384_; 
v___x_5383_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__4, &l_Lean_Parser_antiquotNestedExpr___closed__4_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__4);
v___x_5384_ = l_Lean_Parser_decQuotDepth(v___x_5383_);
return v___x_5384_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__6(void){
_start:
{
lean_object* v___x_5385_; lean_object* v___x_5386_; 
v___x_5385_ = ((lean_object*)(l_Lean_Parser_dbgTraceStateFn___closed__6));
v___x_5386_ = l_Lean_Parser_symbolNoAntiquot(v___x_5385_);
return v___x_5386_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__7(void){
_start:
{
lean_object* v___x_5387_; lean_object* v___x_5388_; lean_object* v___x_5389_; 
v___x_5387_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__6, &l_Lean_Parser_antiquotNestedExpr___closed__6_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__6);
v___x_5388_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__5, &l_Lean_Parser_antiquotNestedExpr___closed__5_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__5);
v___x_5389_ = l_Lean_Parser_andthen(v___x_5388_, v___x_5387_);
return v___x_5389_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__8(void){
_start:
{
lean_object* v___x_5390_; lean_object* v___x_5391_; lean_object* v___x_5392_; 
v___x_5390_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__7, &l_Lean_Parser_antiquotNestedExpr___closed__7_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__7);
v___x_5391_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__3, &l_Lean_Parser_antiquotNestedExpr___closed__3_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__3);
v___x_5392_ = l_Lean_Parser_andthen(v___x_5391_, v___x_5390_);
return v___x_5392_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr___closed__9(void){
_start:
{
lean_object* v___x_5393_; lean_object* v___x_5394_; lean_object* v___x_5395_; 
v___x_5393_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__8, &l_Lean_Parser_antiquotNestedExpr___closed__8_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__8);
v___x_5394_ = ((lean_object*)(l_Lean_Parser_antiquotNestedExpr___closed__1));
v___x_5395_ = l_Lean_Parser_node(v___x_5394_, v___x_5393_);
return v___x_5395_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotNestedExpr(void){
_start:
{
lean_object* v___x_5396_; 
v___x_5396_ = lean_obj_once(&l_Lean_Parser_antiquotNestedExpr___closed__9, &l_Lean_Parser_antiquotNestedExpr___closed__9_once, _init_l_Lean_Parser_antiquotNestedExpr___closed__9);
return v___x_5396_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotExpr___closed__1(void){
_start:
{
lean_object* v___x_5398_; lean_object* v___x_5399_; 
v___x_5398_ = ((lean_object*)(l_Lean_Parser_antiquotExpr___closed__0));
v___x_5399_ = l_Lean_Parser_symbolNoAntiquot(v___x_5398_);
return v___x_5399_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotExpr___closed__2(void){
_start:
{
lean_object* v___x_5400_; lean_object* v___x_5401_; lean_object* v___x_5402_; 
v___x_5400_ = l_Lean_Parser_antiquotNestedExpr;
v___x_5401_ = lean_obj_once(&l_Lean_Parser_antiquotExpr___closed__1, &l_Lean_Parser_antiquotExpr___closed__1_once, _init_l_Lean_Parser_antiquotExpr___closed__1);
v___x_5402_ = l_Lean_Parser_orelse(v___x_5401_, v___x_5400_);
return v___x_5402_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotExpr___closed__3(void){
_start:
{
lean_object* v___x_5403_; lean_object* v___x_5404_; lean_object* v___x_5405_; 
v___x_5403_ = lean_obj_once(&l_Lean_Parser_antiquotExpr___closed__2, &l_Lean_Parser_antiquotExpr___closed__2_once, _init_l_Lean_Parser_antiquotExpr___closed__2);
v___x_5404_ = l_Lean_Parser_identNoAntiquot;
v___x_5405_ = l_Lean_Parser_orelse(v___x_5404_, v___x_5403_);
return v___x_5405_;
}
}
static lean_object* _init_l_Lean_Parser_antiquotExpr(void){
_start:
{
lean_object* v___x_5406_; 
v___x_5406_ = lean_obj_once(&l_Lean_Parser_antiquotExpr___closed__3, &l_Lean_Parser_antiquotExpr___closed__3_once, _init_l_Lean_Parser_antiquotExpr___closed__3);
return v___x_5406_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__1(void){
_start:
{
lean_object* v___x_5408_; lean_object* v___x_5409_; 
v___x_5408_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__0));
v___x_5409_ = l_Lean_Parser_checkNoWsBefore(v___x_5408_);
return v___x_5409_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__3(void){
_start:
{
lean_object* v___x_5411_; lean_object* v___x_5412_; 
v___x_5411_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__2));
v___x_5412_ = l_Lean_Parser_symbolNoAntiquot(v___x_5411_);
return v___x_5412_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__5(void){
_start:
{
lean_object* v___x_5414_; lean_object* v___x_5415_; 
v___x_5414_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__4));
v___x_5415_ = l_Lean_Parser_symbolNoAntiquot(v___x_5414_);
return v___x_5415_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__6(void){
_start:
{
lean_object* v___x_5416_; lean_object* v___x_5417_; lean_object* v___x_5418_; 
v___x_5416_ = l_Lean_Parser_antiquotExpr;
v___x_5417_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__1, &l_Lean_Parser_tokenAntiquotFn___closed__1_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__1);
v___x_5418_ = l_Lean_Parser_andthen(v___x_5417_, v___x_5416_);
return v___x_5418_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__7(void){
_start:
{
lean_object* v___x_5419_; lean_object* v___x_5420_; lean_object* v___x_5421_; 
v___x_5419_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__6, &l_Lean_Parser_tokenAntiquotFn___closed__6_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__6);
v___x_5420_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__5, &l_Lean_Parser_tokenAntiquotFn___closed__5_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__5);
v___x_5421_ = l_Lean_Parser_andthen(v___x_5420_, v___x_5419_);
return v___x_5421_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__8(void){
_start:
{
lean_object* v___x_5422_; lean_object* v___x_5423_; lean_object* v___x_5424_; 
v___x_5422_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__7, &l_Lean_Parser_tokenAntiquotFn___closed__7_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__7);
v___x_5423_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__3, &l_Lean_Parser_tokenAntiquotFn___closed__3_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__3);
v___x_5424_ = l_Lean_Parser_andthen(v___x_5423_, v___x_5422_);
return v___x_5424_;
}
}
static lean_object* _init_l_Lean_Parser_tokenAntiquotFn___closed__9(void){
_start:
{
lean_object* v___x_5425_; lean_object* v___x_5426_; lean_object* v___x_5427_; 
v___x_5425_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__8, &l_Lean_Parser_tokenAntiquotFn___closed__8_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__8);
v___x_5426_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__1, &l_Lean_Parser_tokenAntiquotFn___closed__1_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__1);
v___x_5427_ = l_Lean_Parser_andthen(v___x_5426_, v___x_5425_);
return v___x_5427_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_tokenAntiquotFn(lean_object* v_c_5431_, lean_object* v_s_5432_){
_start:
{
lean_object* v_pos_5433_; lean_object* v_errorMsg_5434_; lean_object* v___x_5435_; uint8_t v___x_5436_; 
v_pos_5433_ = lean_ctor_get(v_s_5432_, 2);
v_errorMsg_5434_ = lean_ctor_get(v_s_5432_, 4);
v___x_5435_ = lean_box(0);
v___x_5436_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5434_, v___x_5435_);
if (v___x_5436_ == 0)
{
lean_dec_ref(v_c_5431_);
return v_s_5432_;
}
else
{
lean_object* v___x_5437_; lean_object* v_fn_5438_; lean_object* v_iniSz_5439_; lean_object* v_s_5440_; lean_object* v_errorMsg_5441_; uint8_t v___x_5442_; 
lean_inc(v_pos_5433_);
v___x_5437_ = lean_obj_once(&l_Lean_Parser_tokenAntiquotFn___closed__9, &l_Lean_Parser_tokenAntiquotFn___closed__9_once, _init_l_Lean_Parser_tokenAntiquotFn___closed__9);
v_fn_5438_ = lean_ctor_get(v___x_5437_, 1);
v_iniSz_5439_ = l_Lean_Parser_ParserState_stackSize(v_s_5432_);
lean_inc_ref(v_fn_5438_);
v_s_5440_ = lean_apply_2(v_fn_5438_, v_c_5431_, v_s_5432_);
v_errorMsg_5441_ = lean_ctor_get(v_s_5440_, 4);
lean_inc(v_errorMsg_5441_);
v___x_5442_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5441_, v___x_5435_);
lean_dec(v_errorMsg_5441_);
if (v___x_5442_ == 0)
{
lean_object* v___x_5443_; 
v___x_5443_ = l_Lean_Parser_ParserState_restore(v_s_5440_, v_iniSz_5439_, v_pos_5433_);
lean_dec(v_iniSz_5439_);
return v___x_5443_;
}
else
{
lean_object* v___x_5444_; lean_object* v___x_5445_; lean_object* v___x_5446_; lean_object* v___x_5447_; 
lean_dec(v_pos_5433_);
v___x_5444_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__11));
v___x_5445_ = lean_unsigned_to_nat(1u);
v___x_5446_ = lean_nat_sub(v_iniSz_5439_, v___x_5445_);
lean_dec(v_iniSz_5439_);
v___x_5447_ = l_Lean_Parser_ParserState_mkNode(v_s_5440_, v___x_5444_, v___x_5446_);
lean_dec(v___x_5446_);
return v___x_5447_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_tokenWithAntiquot___lam__0(lean_object* v_fn_5448_, lean_object* v___y_5449_, lean_object* v___y_5450_){
_start:
{
lean_object* v_toInputContext_5451_; lean_object* v_s_5452_; lean_object* v_pos_5453_; lean_object* v_inputString_5454_; uint32_t v___x_5455_; uint32_t v___x_5456_; uint8_t v___x_5457_; 
v_toInputContext_5451_ = lean_ctor_get(v___y_5449_, 0);
lean_inc_ref(v___y_5449_);
v_s_5452_ = lean_apply_2(v_fn_5448_, v___y_5449_, v___y_5450_);
v_pos_5453_ = lean_ctor_get(v_s_5452_, 2);
lean_inc(v_pos_5453_);
v_inputString_5454_ = lean_ctor_get(v_toInputContext_5451_, 0);
v___x_5455_ = lean_string_utf8_get(v_inputString_5454_, v_pos_5453_);
lean_dec(v_pos_5453_);
v___x_5456_ = 37;
v___x_5457_ = lean_uint32_dec_eq(v___x_5455_, v___x_5456_);
if (v___x_5457_ == 0)
{
lean_dec_ref(v___y_5449_);
return v_s_5452_;
}
else
{
lean_object* v___x_5458_; 
v___x_5458_ = l_Lean_Parser_tokenAntiquotFn(v___y_5449_, v_s_5452_);
return v___x_5458_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_tokenWithAntiquot(lean_object* v_p_5459_){
_start:
{
lean_object* v_info_5460_; lean_object* v_fn_5461_; lean_object* v___x_5463_; uint8_t v_isShared_5464_; uint8_t v_isSharedCheck_5469_; 
v_info_5460_ = lean_ctor_get(v_p_5459_, 0);
v_fn_5461_ = lean_ctor_get(v_p_5459_, 1);
v_isSharedCheck_5469_ = !lean_is_exclusive(v_p_5459_);
if (v_isSharedCheck_5469_ == 0)
{
v___x_5463_ = v_p_5459_;
v_isShared_5464_ = v_isSharedCheck_5469_;
goto v_resetjp_5462_;
}
else
{
lean_inc(v_fn_5461_);
lean_inc(v_info_5460_);
lean_dec(v_p_5459_);
v___x_5463_ = lean_box(0);
v_isShared_5464_ = v_isSharedCheck_5469_;
goto v_resetjp_5462_;
}
v_resetjp_5462_:
{
lean_object* v___f_5465_; lean_object* v___x_5467_; 
v___f_5465_ = lean_alloc_closure((void*)(l_Lean_Parser_tokenWithAntiquot___lam__0), 3, 1);
lean_closure_set(v___f_5465_, 0, v_fn_5461_);
if (v_isShared_5464_ == 0)
{
lean_ctor_set(v___x_5463_, 1, v___f_5465_);
v___x_5467_ = v___x_5463_;
goto v_reusejp_5466_;
}
else
{
lean_object* v_reuseFailAlloc_5468_; 
v_reuseFailAlloc_5468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5468_, 0, v_info_5460_);
lean_ctor_set(v_reuseFailAlloc_5468_, 1, v___f_5465_);
v___x_5467_ = v_reuseFailAlloc_5468_;
goto v_reusejp_5466_;
}
v_reusejp_5466_:
{
return v___x_5467_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_symbol(lean_object* v_sym_5470_){
_start:
{
lean_object* v___x_5471_; lean_object* v___x_5472_; 
v___x_5471_ = l_Lean_Parser_symbolNoAntiquot(v_sym_5470_);
v___x_5472_ = l_Lean_Parser_tokenWithAntiquot(v___x_5471_);
return v___x_5472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbol(lean_object* v_sym_5475_, uint8_t v_includeIdent_5476_){
_start:
{
lean_object* v___x_5477_; lean_object* v___x_5478_; 
v___x_5477_ = l_Lean_Parser_nonReservedSymbolNoAntiquot(v_sym_5475_, v_includeIdent_5476_);
v___x_5478_ = l_Lean_Parser_tokenWithAntiquot(v___x_5477_);
return v___x_5478_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nonReservedSymbol___boxed(lean_object* v_sym_5479_, lean_object* v_includeIdent_5480_){
_start:
{
uint8_t v_includeIdent_boxed_5481_; lean_object* v_res_5482_; 
v_includeIdent_boxed_5481_ = lean_unbox(v_includeIdent_5480_);
v_res_5482_ = l_Lean_Parser_nonReservedSymbol(v_sym_5479_, v_includeIdent_boxed_5481_);
return v_res_5482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol___redArg(lean_object* v_sym_5483_, lean_object* v_asciiSym_5484_){
_start:
{
lean_object* v___x_5485_; lean_object* v___x_5486_; 
v___x_5485_ = l_Lean_Parser_unicodeSymbolNoAntiquot___redArg(v_sym_5483_, v_asciiSym_5484_);
v___x_5486_ = l_Lean_Parser_tokenWithAntiquot(v___x_5485_);
return v___x_5486_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol(lean_object* v_sym_5487_, lean_object* v_asciiSym_5488_, uint8_t v_preserveForPP_5489_){
_start:
{
lean_object* v___x_5490_; 
v___x_5490_ = l_Lean_Parser_unicodeSymbol___redArg(v_sym_5487_, v_asciiSym_5488_);
return v___x_5490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_unicodeSymbol___boxed(lean_object* v_sym_5491_, lean_object* v_asciiSym_5492_, lean_object* v_preserveForPP_5493_){
_start:
{
uint8_t v_preserveForPP_boxed_5494_; lean_object* v_res_5495_; 
v_preserveForPP_boxed_5494_ = lean_unbox(v_preserveForPP_5493_);
v_res_5495_ = l_Lean_Parser_unicodeSymbol(v_sym_5491_, v_asciiSym_5492_, v_preserveForPP_boxed_5494_);
return v_res_5495_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__0(void){
_start:
{
lean_object* v___x_5496_; lean_object* v___x_5497_; 
v___x_5496_ = ((lean_object*)(l_Lean_Parser_tokenAntiquotFn___closed__4));
v___x_5497_ = l_Lean_Parser_symbol(v___x_5496_);
return v___x_5497_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__1(void){
_start:
{
lean_object* v___x_5498_; lean_object* v___x_5499_; lean_object* v___x_5500_; 
v___x_5498_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__0, &l_Lean_Parser_mkAntiquot___closed__0_once, _init_l_Lean_Parser_mkAntiquot___closed__0);
v___x_5499_ = lean_box(0);
v___x_5500_ = l_Lean_Parser_setExpected(v___x_5499_, v___x_5498_);
return v___x_5500_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__2(void){
_start:
{
lean_object* v___x_5501_; lean_object* v___x_5502_; 
v___x_5501_ = ((lean_object*)(l_Lean_Parser_chFn___closed__1));
v___x_5502_ = l_Lean_Parser_checkNoWsBefore(v___x_5501_);
return v___x_5502_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__3(void){
_start:
{
lean_object* v___x_5503_; lean_object* v___x_5504_; lean_object* v___x_5505_; 
v___x_5503_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__0, &l_Lean_Parser_mkAntiquot___closed__0_once, _init_l_Lean_Parser_mkAntiquot___closed__0);
v___x_5504_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__2, &l_Lean_Parser_mkAntiquot___closed__2_once, _init_l_Lean_Parser_mkAntiquot___closed__2);
v___x_5505_ = l_Lean_Parser_andthen(v___x_5504_, v___x_5503_);
return v___x_5505_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__4(void){
_start:
{
lean_object* v___x_5506_; lean_object* v___x_5507_; 
v___x_5506_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__3, &l_Lean_Parser_mkAntiquot___closed__3_once, _init_l_Lean_Parser_mkAntiquot___closed__3);
v___x_5507_ = l_Lean_Parser_manyNoAntiquot(v___x_5506_);
return v___x_5507_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__6(void){
_start:
{
lean_object* v___x_5509_; lean_object* v___x_5510_; 
v___x_5509_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__5));
v___x_5510_ = l_Lean_Parser_checkNoWsBefore(v___x_5509_);
return v___x_5510_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__13(void){
_start:
{
lean_object* v___x_5519_; lean_object* v___x_5520_; 
v___x_5519_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__12));
v___x_5520_ = l_Lean_Parser_symbol(v___x_5519_);
return v___x_5520_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquot___closed__14(void){
_start:
{
lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; 
v___x_5521_ = ((lean_object*)(l_Lean_Parser_pushNone));
v___x_5522_ = ((lean_object*)(l_Lean_Parser_checkNoImmediateColon));
v___x_5523_ = l_Lean_Parser_andthen(v___x_5522_, v___x_5521_);
return v___x_5523_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquot(lean_object* v_name_5527_, lean_object* v_kind_5528_, uint8_t v_anonymous_5529_, uint8_t v_isPseudoKind_5530_){
_start:
{
lean_object* v___y_5532_; lean_object* v___y_5533_; lean_object* v___y_5546_; 
if (v_isPseudoKind_5530_ == 0)
{
lean_object* v___x_5564_; 
v___x_5564_ = lean_box(0);
v___y_5546_ = v___x_5564_;
goto v___jp_5545_;
}
else
{
lean_object* v___x_5565_; 
v___x_5565_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__16));
v___y_5546_ = v___x_5565_;
goto v___jp_5545_;
}
v___jp_5531_:
{
lean_object* v___x_5534_; lean_object* v___x_5535_; lean_object* v___x_5536_; lean_object* v___x_5537_; lean_object* v___x_5538_; lean_object* v___x_5539_; lean_object* v___x_5540_; lean_object* v___x_5541_; lean_object* v___x_5542_; lean_object* v___x_5543_; lean_object* v___x_5544_; 
v___x_5534_ = l_Lean_Parser_maxPrec;
v___x_5535_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__1, &l_Lean_Parser_mkAntiquot___closed__1_once, _init_l_Lean_Parser_mkAntiquot___closed__1);
v___x_5536_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__4, &l_Lean_Parser_mkAntiquot___closed__4_once, _init_l_Lean_Parser_mkAntiquot___closed__4);
v___x_5537_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__6, &l_Lean_Parser_mkAntiquot___closed__6_once, _init_l_Lean_Parser_mkAntiquot___closed__6);
v___x_5538_ = l_Lean_Parser_antiquotExpr;
v___x_5539_ = l_Lean_Parser_andthen(v___x_5538_, v___y_5533_);
v___x_5540_ = l_Lean_Parser_andthen(v___x_5537_, v___x_5539_);
v___x_5541_ = l_Lean_Parser_andthen(v___x_5536_, v___x_5540_);
v___x_5542_ = l_Lean_Parser_andthen(v___x_5535_, v___x_5541_);
v___x_5543_ = l_Lean_Parser_atomic(v___x_5542_);
v___x_5544_ = l_Lean_Parser_leadingNode(v___y_5532_, v___x_5534_, v___x_5543_);
return v___x_5544_;
}
v___jp_5545_:
{
lean_object* v___x_5547_; lean_object* v___x_5548_; lean_object* v_kind_5549_; lean_object* v___x_5550_; lean_object* v___x_5551_; lean_object* v___x_5552_; lean_object* v___x_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; lean_object* v___x_5556_; uint8_t v___x_5557_; lean_object* v___x_5558_; lean_object* v___x_5559_; lean_object* v___x_5560_; lean_object* v_nameP_5561_; 
lean_inc(v___y_5546_);
v___x_5547_ = l_Lean_Name_append(v_kind_5528_, v___y_5546_);
v___x_5548_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__8));
v_kind_5549_ = l_Lean_Name_append(v___x_5547_, v___x_5548_);
v___x_5550_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__10));
v___x_5551_ = ((lean_object*)(l_Lean_Parser_mkAntiquot___closed__11));
v___x_5552_ = lean_string_append(v___x_5551_, v_name_5527_);
v___x_5553_ = ((lean_object*)(l_Lean_Parser_chFn___closed__0));
v___x_5554_ = lean_string_append(v___x_5552_, v___x_5553_);
v___x_5555_ = l_Lean_Parser_checkNoWsBefore(v___x_5554_);
v___x_5556_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__13, &l_Lean_Parser_mkAntiquot___closed__13_once, _init_l_Lean_Parser_mkAntiquot___closed__13);
v___x_5557_ = 0;
v___x_5558_ = l_Lean_Parser_nonReservedSymbol(v_name_5527_, v___x_5557_);
v___x_5559_ = l_Lean_Parser_andthen(v___x_5556_, v___x_5558_);
v___x_5560_ = l_Lean_Parser_andthen(v___x_5555_, v___x_5559_);
v_nameP_5561_ = l_Lean_Parser_node(v___x_5550_, v___x_5560_);
if (v_anonymous_5529_ == 0)
{
v___y_5532_ = v_kind_5549_;
v___y_5533_ = v_nameP_5561_;
goto v___jp_5531_;
}
else
{
lean_object* v___x_5562_; lean_object* v___x_5563_; 
v___x_5562_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__14, &l_Lean_Parser_mkAntiquot___closed__14_once, _init_l_Lean_Parser_mkAntiquot___closed__14);
v___x_5563_ = l_Lean_Parser_orelse(v_nameP_5561_, v___x_5562_);
v___y_5532_ = v_kind_5549_;
v___y_5533_ = v___x_5563_;
goto v___jp_5531_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquot___boxed(lean_object* v_name_5566_, lean_object* v_kind_5567_, lean_object* v_anonymous_5568_, lean_object* v_isPseudoKind_5569_){
_start:
{
uint8_t v_anonymous_boxed_5570_; uint8_t v_isPseudoKind_boxed_5571_; lean_object* v_res_5572_; 
v_anonymous_boxed_5570_ = lean_unbox(v_anonymous_5568_);
v_isPseudoKind_boxed_5571_ = lean_unbox(v_isPseudoKind_5569_);
v_res_5572_ = l_Lean_Parser_mkAntiquot(v_name_5566_, v_kind_5567_, v_anonymous_boxed_5570_, v_isPseudoKind_boxed_5571_);
return v_res_5572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1(){
_start:
{
lean_object* v___x_5580_; lean_object* v___x_5581_; lean_object* v___x_5582_; 
v___x_5580_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__1));
v___x_5581_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___closed__2));
v___x_5582_ = l_Lean_addBuiltinDocString(v___x_5580_, v___x_5581_);
return v___x_5582_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1___boxed(lean_object* v_a_5583_){
_start:
{
lean_object* v_res_5584_; 
v_res_5584_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1();
return v_res_5584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotFn(lean_object* v_antiquotP_5585_, lean_object* v_p_5586_, uint8_t v_antiquotBehavior_5587_, lean_object* v_c_5588_, lean_object* v_s_5589_){
_start:
{
lean_object* v_toInputContext_5590_; lean_object* v_pos_5591_; lean_object* v_inputString_5592_; uint32_t v___x_5593_; uint32_t v___x_5594_; uint8_t v___x_5595_; 
v_toInputContext_5590_ = lean_ctor_get(v_c_5588_, 0);
v_pos_5591_ = lean_ctor_get(v_s_5589_, 2);
v_inputString_5592_ = lean_ctor_get(v_toInputContext_5590_, 0);
v___x_5593_ = lean_string_utf8_get(v_inputString_5592_, v_pos_5591_);
v___x_5594_ = 36;
v___x_5595_ = lean_uint32_dec_eq(v___x_5593_, v___x_5594_);
if (v___x_5595_ == 0)
{
lean_object* v___x_5596_; 
lean_dec_ref(v_antiquotP_5585_);
v___x_5596_ = lean_apply_2(v_p_5586_, v_c_5588_, v_s_5589_);
return v___x_5596_;
}
else
{
lean_object* v___x_5597_; 
v___x_5597_ = l_Lean_Parser_orelseFnCore(v_antiquotP_5585_, v_p_5586_, v_antiquotBehavior_5587_, v_c_5588_, v_s_5589_);
return v___x_5597_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotFn___boxed(lean_object* v_antiquotP_5598_, lean_object* v_p_5599_, lean_object* v_antiquotBehavior_5600_, lean_object* v_c_5601_, lean_object* v_s_5602_){
_start:
{
uint8_t v_antiquotBehavior_boxed_5603_; lean_object* v_res_5604_; 
v_antiquotBehavior_boxed_5603_ = lean_unbox(v_antiquotBehavior_5600_);
v_res_5604_ = l_Lean_Parser_withAntiquotFn(v_antiquotP_5598_, v_p_5599_, v_antiquotBehavior_boxed_5603_, v_c_5601_, v_s_5602_);
return v_res_5604_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquot(lean_object* v_antiquotP_5605_, lean_object* v_p_5606_){
_start:
{
lean_object* v_info_5607_; lean_object* v_fn_5608_; lean_object* v_info_5609_; lean_object* v_fn_5610_; lean_object* v___x_5612_; uint8_t v_isShared_5613_; uint8_t v_isSharedCheck_5621_; 
v_info_5607_ = lean_ctor_get(v_antiquotP_5605_, 0);
lean_inc_ref(v_info_5607_);
v_fn_5608_ = lean_ctor_get(v_antiquotP_5605_, 1);
lean_inc_ref(v_fn_5608_);
lean_dec_ref(v_antiquotP_5605_);
v_info_5609_ = lean_ctor_get(v_p_5606_, 0);
v_fn_5610_ = lean_ctor_get(v_p_5606_, 1);
v_isSharedCheck_5621_ = !lean_is_exclusive(v_p_5606_);
if (v_isSharedCheck_5621_ == 0)
{
v___x_5612_ = v_p_5606_;
v_isShared_5613_ = v_isSharedCheck_5621_;
goto v_resetjp_5611_;
}
else
{
lean_inc(v_fn_5610_);
lean_inc(v_info_5609_);
lean_dec(v_p_5606_);
v___x_5612_ = lean_box(0);
v_isShared_5613_ = v_isSharedCheck_5621_;
goto v_resetjp_5611_;
}
v_resetjp_5611_:
{
lean_object* v___x_5614_; uint8_t v___x_5615_; lean_object* v___x_5616_; lean_object* v___x_5617_; lean_object* v___x_5619_; 
v___x_5614_ = l_Lean_Parser_orelseInfo(v_info_5607_, v_info_5609_);
v___x_5615_ = 1;
v___x_5616_ = lean_box(v___x_5615_);
v___x_5617_ = lean_alloc_closure((void*)(l_Lean_Parser_withAntiquotFn___boxed), 5, 3);
lean_closure_set(v___x_5617_, 0, v_fn_5608_);
lean_closure_set(v___x_5617_, 1, v_fn_5610_);
lean_closure_set(v___x_5617_, 2, v___x_5616_);
if (v_isShared_5613_ == 0)
{
lean_ctor_set(v___x_5612_, 1, v___x_5617_);
lean_ctor_set(v___x_5612_, 0, v___x_5614_);
v___x_5619_ = v___x_5612_;
goto v_reusejp_5618_;
}
else
{
lean_object* v_reuseFailAlloc_5620_; 
v_reuseFailAlloc_5620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5620_, 0, v___x_5614_);
lean_ctor_set(v_reuseFailAlloc_5620_, 1, v___x_5617_);
v___x_5619_ = v_reuseFailAlloc_5620_;
goto v_reusejp_5618_;
}
v_reusejp_5618_:
{
return v___x_5619_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1(){
_start:
{
lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; 
v___x_5629_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__1));
v___x_5630_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___closed__2));
v___x_5631_ = l_Lean_addBuiltinDocString(v___x_5629_, v___x_5630_);
return v___x_5631_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1___boxed(lean_object* v_a_5632_){
_start:
{
lean_object* v_res_5633_; 
v_res_5633_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1();
return v_res_5633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotAcceptLhs(lean_object* v_antiquotP_5634_, lean_object* v_p_5635_){
_start:
{
lean_object* v_info_5636_; lean_object* v_fn_5637_; lean_object* v_info_5638_; lean_object* v_fn_5639_; lean_object* v___x_5641_; uint8_t v_isShared_5642_; uint8_t v_isSharedCheck_5650_; 
v_info_5636_ = lean_ctor_get(v_antiquotP_5634_, 0);
lean_inc_ref(v_info_5636_);
v_fn_5637_ = lean_ctor_get(v_antiquotP_5634_, 1);
lean_inc_ref(v_fn_5637_);
lean_dec_ref(v_antiquotP_5634_);
v_info_5638_ = lean_ctor_get(v_p_5635_, 0);
v_fn_5639_ = lean_ctor_get(v_p_5635_, 1);
v_isSharedCheck_5650_ = !lean_is_exclusive(v_p_5635_);
if (v_isSharedCheck_5650_ == 0)
{
v___x_5641_ = v_p_5635_;
v_isShared_5642_ = v_isSharedCheck_5650_;
goto v_resetjp_5640_;
}
else
{
lean_inc(v_fn_5639_);
lean_inc(v_info_5638_);
lean_dec(v_p_5635_);
v___x_5641_ = lean_box(0);
v_isShared_5642_ = v_isSharedCheck_5650_;
goto v_resetjp_5640_;
}
v_resetjp_5640_:
{
lean_object* v___x_5643_; uint8_t v___x_5644_; lean_object* v___x_5645_; lean_object* v___x_5646_; lean_object* v___x_5648_; 
v___x_5643_ = l_Lean_Parser_orelseInfo(v_info_5636_, v_info_5638_);
v___x_5644_ = 0;
v___x_5645_ = lean_box(v___x_5644_);
v___x_5646_ = lean_alloc_closure((void*)(l_Lean_Parser_withAntiquotFn___boxed), 5, 3);
lean_closure_set(v___x_5646_, 0, v_fn_5637_);
lean_closure_set(v___x_5646_, 1, v_fn_5639_);
lean_closure_set(v___x_5646_, 2, v___x_5645_);
if (v_isShared_5642_ == 0)
{
lean_ctor_set(v___x_5641_, 1, v___x_5646_);
lean_ctor_set(v___x_5641_, 0, v___x_5643_);
v___x_5648_ = v___x_5641_;
goto v_reusejp_5647_;
}
else
{
lean_object* v_reuseFailAlloc_5649_; 
v_reuseFailAlloc_5649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5649_, 0, v___x_5643_);
lean_ctor_set(v_reuseFailAlloc_5649_, 1, v___x_5646_);
v___x_5648_ = v_reuseFailAlloc_5649_;
goto v_reusejp_5647_;
}
v_reusejp_5647_:
{
return v___x_5648_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1(){
_start:
{
lean_object* v___x_5658_; lean_object* v___x_5659_; lean_object* v___x_5660_; 
v___x_5658_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__1));
v___x_5659_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___closed__2));
v___x_5660_ = l_Lean_addBuiltinDocString(v___x_5658_, v___x_5659_);
return v___x_5660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1___boxed(lean_object* v_a_5661_){
_start:
{
lean_object* v_res_5662_; 
v_res_5662_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1();
return v_res_5662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withoutInfo(lean_object* v_p_5663_){
_start:
{
lean_object* v_fn_5664_; lean_object* v___x_5666_; uint8_t v_isShared_5667_; uint8_t v_isSharedCheck_5672_; 
v_fn_5664_ = lean_ctor_get(v_p_5663_, 1);
v_isSharedCheck_5672_ = !lean_is_exclusive(v_p_5663_);
if (v_isSharedCheck_5672_ == 0)
{
lean_object* v_unused_5673_; 
v_unused_5673_ = lean_ctor_get(v_p_5663_, 0);
lean_dec(v_unused_5673_);
v___x_5666_ = v_p_5663_;
v_isShared_5667_ = v_isSharedCheck_5672_;
goto v_resetjp_5665_;
}
else
{
lean_inc(v_fn_5664_);
lean_dec(v_p_5663_);
v___x_5666_ = lean_box(0);
v_isShared_5667_ = v_isSharedCheck_5672_;
goto v_resetjp_5665_;
}
v_resetjp_5665_:
{
lean_object* v___x_5668_; lean_object* v___x_5670_; 
v___x_5668_ = ((lean_object*)(l_Lean_Parser_errorAtSavedPos___closed__0));
if (v_isShared_5667_ == 0)
{
lean_ctor_set(v___x_5666_, 0, v___x_5668_);
v___x_5670_ = v___x_5666_;
goto v_reusejp_5669_;
}
else
{
lean_object* v_reuseFailAlloc_5671_; 
v_reuseFailAlloc_5671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5671_, 0, v___x_5668_);
lean_ctor_set(v_reuseFailAlloc_5671_, 1, v_fn_5664_);
v___x_5670_ = v_reuseFailAlloc_5671_;
goto v_reusejp_5669_;
}
v_reusejp_5669_:
{
return v___x_5670_;
}
}
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquotSplice___closed__2(void){
_start:
{
lean_object* v___x_5677_; lean_object* v___x_5678_; 
v___x_5677_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__1));
v___x_5678_ = l_Lean_Parser_symbol(v___x_5677_);
return v___x_5678_;
}
}
static lean_object* _init_l_Lean_Parser_mkAntiquotSplice___closed__3(void){
_start:
{
lean_object* v___x_5679_; lean_object* v___x_5680_; 
v___x_5679_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_dbgTraceStateFn_spec__0___closed__2));
v___x_5680_ = l_Lean_Parser_symbol(v___x_5679_);
return v___x_5680_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkAntiquotSplice(lean_object* v_kind_5681_, lean_object* v_p_5682_, lean_object* v_suffix_5683_){
_start:
{
lean_object* v___x_5684_; lean_object* v_kind_5685_; lean_object* v___x_5686_; lean_object* v___x_5687_; lean_object* v___x_5688_; lean_object* v___x_5689_; lean_object* v___x_5690_; lean_object* v___x_5691_; lean_object* v___x_5692_; lean_object* v___x_5693_; lean_object* v___x_5694_; lean_object* v___x_5695_; lean_object* v___x_5696_; lean_object* v___x_5697_; lean_object* v___x_5698_; lean_object* v___x_5699_; lean_object* v___x_5700_; lean_object* v___x_5701_; 
v___x_5684_ = ((lean_object*)(l_Lean_Parser_mkAntiquotSplice___closed__1));
v_kind_5685_ = l_Lean_Name_append(v_kind_5681_, v___x_5684_);
v___x_5686_ = l_Lean_Parser_maxPrec;
v___x_5687_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__1, &l_Lean_Parser_mkAntiquot___closed__1_once, _init_l_Lean_Parser_mkAntiquot___closed__1);
v___x_5688_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__4, &l_Lean_Parser_mkAntiquot___closed__4_once, _init_l_Lean_Parser_mkAntiquot___closed__4);
v___x_5689_ = lean_obj_once(&l_Lean_Parser_mkAntiquot___closed__6, &l_Lean_Parser_mkAntiquot___closed__6_once, _init_l_Lean_Parser_mkAntiquot___closed__6);
v___x_5690_ = lean_obj_once(&l_Lean_Parser_mkAntiquotSplice___closed__2, &l_Lean_Parser_mkAntiquotSplice___closed__2_once, _init_l_Lean_Parser_mkAntiquotSplice___closed__2);
v___x_5691_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_5692_ = l_Lean_Parser_node(v___x_5691_, v_p_5682_);
v___x_5693_ = lean_obj_once(&l_Lean_Parser_mkAntiquotSplice___closed__3, &l_Lean_Parser_mkAntiquotSplice___closed__3_once, _init_l_Lean_Parser_mkAntiquotSplice___closed__3);
v___x_5694_ = l_Lean_Parser_andthen(v___x_5693_, v_suffix_5683_);
v___x_5695_ = l_Lean_Parser_andthen(v___x_5692_, v___x_5694_);
v___x_5696_ = l_Lean_Parser_andthen(v___x_5690_, v___x_5695_);
v___x_5697_ = l_Lean_Parser_andthen(v___x_5689_, v___x_5696_);
v___x_5698_ = l_Lean_Parser_andthen(v___x_5688_, v___x_5697_);
v___x_5699_ = l_Lean_Parser_andthen(v___x_5687_, v___x_5698_);
v___x_5700_ = l_Lean_Parser_atomic(v___x_5699_);
v___x_5701_ = l_Lean_Parser_leadingNode(v_kind_5685_, v___x_5686_, v___x_5700_);
return v___x_5701_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1(){
_start:
{
lean_object* v___x_5709_; lean_object* v___x_5710_; lean_object* v___x_5711_; 
v___x_5709_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__1));
v___x_5710_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___closed__2));
v___x_5711_ = l_Lean_addBuiltinDocString(v___x_5709_, v___x_5710_);
return v___x_5711_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1___boxed(lean_object* v_a_5712_){
_start:
{
lean_object* v_res_5713_; 
v_res_5713_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1();
return v_res_5713_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn(lean_object* v_kind_5717_, lean_object* v_suffix_5718_, lean_object* v_c_5719_, lean_object* v_s_5720_){
_start:
{
lean_object* v_pos_5721_; lean_object* v_iniSz_5722_; lean_object* v_s_5723_; lean_object* v_stxStack_5724_; lean_object* v_errorMsg_5725_; lean_object* v___x_5726_; uint8_t v___x_5727_; 
v_pos_5721_ = lean_ctor_get(v_s_5720_, 2);
lean_inc(v_pos_5721_);
v_iniSz_5722_ = l_Lean_Parser_ParserState_stackSize(v_s_5720_);
v_s_5723_ = lean_apply_2(v_suffix_5718_, v_c_5719_, v_s_5720_);
v_stxStack_5724_ = lean_ctor_get(v_s_5723_, 0);
lean_inc_ref(v_stxStack_5724_);
v_errorMsg_5725_ = lean_ctor_get(v_s_5723_, 4);
lean_inc(v_errorMsg_5725_);
v___x_5726_ = lean_box(0);
v___x_5727_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5725_, v___x_5726_);
lean_dec(v_errorMsg_5725_);
if (v___x_5727_ == 0)
{
lean_object* v___x_5728_; 
lean_dec_ref(v_stxStack_5724_);
lean_dec(v_kind_5717_);
v___x_5728_ = l_Lean_Parser_ParserState_restore(v_s_5723_, v_iniSz_5722_, v_pos_5721_);
lean_dec(v_iniSz_5722_);
return v___x_5728_;
}
else
{
lean_object* v___x_5729_; lean_object* v___x_5730_; lean_object* v___x_5731_; lean_object* v___x_5732_; lean_object* v___x_5733_; lean_object* v___x_5734_; 
lean_dec(v_iniSz_5722_);
lean_dec(v_pos_5721_);
v___x_5729_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn___closed__1));
v___x_5730_ = l_Lean_Name_append(v_kind_5717_, v___x_5729_);
v___x_5731_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_5724_);
lean_dec_ref(v_stxStack_5724_);
v___x_5732_ = lean_unsigned_to_nat(2u);
v___x_5733_ = lean_nat_sub(v___x_5731_, v___x_5732_);
lean_dec(v___x_5731_);
v___x_5734_ = l_Lean_Parser_ParserState_mkNode(v_s_5723_, v___x_5730_, v___x_5733_);
lean_dec(v___x_5733_);
return v___x_5734_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSuffixSplice___lam__0(lean_object* v_fn_5735_, lean_object* v_kind_5736_, lean_object* v_fn_5737_, lean_object* v_c_5738_, lean_object* v_s_5739_){
_start:
{
lean_object* v_s_5740_; lean_object* v_stxStack_5741_; lean_object* v_errorMsg_5742_; lean_object* v___x_5743_; uint8_t v___x_5744_; 
lean_inc_ref(v_c_5738_);
v_s_5740_ = lean_apply_2(v_fn_5735_, v_c_5738_, v_s_5739_);
v_stxStack_5741_ = lean_ctor_get(v_s_5740_, 0);
lean_inc_ref(v_stxStack_5741_);
v_errorMsg_5742_ = lean_ctor_get(v_s_5740_, 4);
lean_inc(v_errorMsg_5742_);
v___x_5743_ = lean_box(0);
v___x_5744_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5742_, v___x_5743_);
lean_dec(v_errorMsg_5742_);
if (v___x_5744_ == 0)
{
lean_dec_ref(v_stxStack_5741_);
lean_dec_ref(v_c_5738_);
lean_dec_ref(v_fn_5737_);
lean_dec(v_kind_5736_);
return v_s_5740_;
}
else
{
lean_object* v___x_5745_; uint8_t v___x_5746_; 
v___x_5745_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_5741_);
lean_dec_ref(v_stxStack_5741_);
v___x_5746_ = l_Lean_Syntax_isAntiquots(v___x_5745_);
if (v___x_5746_ == 0)
{
lean_dec_ref(v_c_5738_);
lean_dec_ref(v_fn_5737_);
lean_dec(v_kind_5736_);
return v_s_5740_;
}
else
{
lean_object* v___x_5747_; 
v___x_5747_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSpliceFn(v_kind_5736_, v_fn_5737_, v_c_5738_, v_s_5740_);
return v___x_5747_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSuffixSplice(lean_object* v_kind_5748_, lean_object* v_p_5749_, lean_object* v_suffix_5750_){
_start:
{
lean_object* v_info_5751_; lean_object* v_fn_5752_; lean_object* v_info_5753_; lean_object* v_fn_5754_; lean_object* v___x_5756_; uint8_t v_isShared_5757_; uint8_t v_isSharedCheck_5763_; 
v_info_5751_ = lean_ctor_get(v_p_5749_, 0);
lean_inc_ref(v_info_5751_);
v_fn_5752_ = lean_ctor_get(v_p_5749_, 1);
lean_inc_ref(v_fn_5752_);
lean_dec_ref(v_p_5749_);
v_info_5753_ = lean_ctor_get(v_suffix_5750_, 0);
v_fn_5754_ = lean_ctor_get(v_suffix_5750_, 1);
v_isSharedCheck_5763_ = !lean_is_exclusive(v_suffix_5750_);
if (v_isSharedCheck_5763_ == 0)
{
v___x_5756_ = v_suffix_5750_;
v_isShared_5757_ = v_isSharedCheck_5763_;
goto v_resetjp_5755_;
}
else
{
lean_inc(v_fn_5754_);
lean_inc(v_info_5753_);
lean_dec(v_suffix_5750_);
v___x_5756_ = lean_box(0);
v_isShared_5757_ = v_isSharedCheck_5763_;
goto v_resetjp_5755_;
}
v_resetjp_5755_:
{
lean_object* v___f_5758_; lean_object* v___x_5759_; lean_object* v___x_5761_; 
v___f_5758_ = lean_alloc_closure((void*)(l_Lean_Parser_withAntiquotSuffixSplice___lam__0), 5, 3);
lean_closure_set(v___f_5758_, 0, v_fn_5752_);
lean_closure_set(v___f_5758_, 1, v_kind_5748_);
lean_closure_set(v___f_5758_, 2, v_fn_5754_);
v___x_5759_ = l_Lean_Parser_andthenInfo(v_info_5751_, v_info_5753_);
if (v_isShared_5757_ == 0)
{
lean_ctor_set(v___x_5756_, 1, v___f_5758_);
lean_ctor_set(v___x_5756_, 0, v___x_5759_);
v___x_5761_ = v___x_5756_;
goto v_reusejp_5760_;
}
else
{
lean_object* v_reuseFailAlloc_5762_; 
v_reuseFailAlloc_5762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5762_, 0, v___x_5759_);
lean_ctor_set(v_reuseFailAlloc_5762_, 1, v___f_5758_);
v___x_5761_ = v_reuseFailAlloc_5762_;
goto v_reusejp_5760_;
}
v_reusejp_5760_:
{
return v___x_5761_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1(){
_start:
{
lean_object* v___x_5771_; lean_object* v___x_5772_; lean_object* v___x_5773_; 
v___x_5771_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__1));
v___x_5772_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___closed__2));
v___x_5773_ = l_Lean_addBuiltinDocString(v___x_5771_, v___x_5772_);
return v___x_5773_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1___boxed(lean_object* v_a_5774_){
_start:
{
lean_object* v_res_5775_; 
v_res_5775_ = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1();
return v_res_5775_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withAntiquotSpliceAndSuffix(lean_object* v_kind_5776_, lean_object* v_p_5777_, lean_object* v_suffix_5778_){
_start:
{
lean_object* v___x_5779_; lean_object* v___x_5780_; lean_object* v___x_5781_; lean_object* v___x_5782_; 
lean_inc_ref(v_p_5777_);
v___x_5779_ = l_Lean_Parser_withoutInfo(v_p_5777_);
lean_inc_ref(v_suffix_5778_);
lean_inc(v_kind_5776_);
v___x_5780_ = l_Lean_Parser_mkAntiquotSplice(v_kind_5776_, v___x_5779_, v_suffix_5778_);
v___x_5781_ = l_Lean_Parser_withAntiquotSuffixSplice(v_kind_5776_, v_p_5777_, v_suffix_5778_);
v___x_5782_ = l_Lean_Parser_withAntiquot(v___x_5780_, v___x_5781_);
return v___x_5782_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeWithAntiquot(lean_object* v_name_5783_, lean_object* v_kind_5784_, lean_object* v_p_5785_, uint8_t v_anonymous_5786_){
_start:
{
uint8_t v___x_5787_; lean_object* v___x_5788_; lean_object* v___x_5789_; lean_object* v___x_5790_; 
v___x_5787_ = 0;
lean_inc(v_kind_5784_);
v___x_5788_ = l_Lean_Parser_mkAntiquot(v_name_5783_, v_kind_5784_, v_anonymous_5786_, v___x_5787_);
v___x_5789_ = l_Lean_Parser_node(v_kind_5784_, v_p_5785_);
v___x_5790_ = l_Lean_Parser_withAntiquot(v___x_5788_, v___x_5789_);
return v___x_5790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_nodeWithAntiquot___boxed(lean_object* v_name_5791_, lean_object* v_kind_5792_, lean_object* v_p_5793_, lean_object* v_anonymous_5794_){
_start:
{
uint8_t v_anonymous_boxed_5795_; lean_object* v_res_5796_; 
v_anonymous_boxed_5795_ = lean_unbox(v_anonymous_5794_);
v_res_5796_ = l_Lean_Parser_nodeWithAntiquot(v_name_5791_, v_kind_5792_, v_p_5793_, v_anonymous_boxed_5795_);
return v_res_5796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepByElemParser(lean_object* v_p_5801_, lean_object* v_sep_5802_){
_start:
{
lean_object* v___x_5803_; lean_object* v___x_5804_; lean_object* v___x_5805_; lean_object* v___x_5806_; lean_object* v_str_5807_; lean_object* v_startInclusive_5808_; lean_object* v_endExclusive_5809_; lean_object* v___x_5810_; lean_object* v___x_5811_; lean_object* v___x_5812_; lean_object* v___x_5813_; lean_object* v___x_5814_; lean_object* v___x_5815_; 
v___x_5803_ = lean_unsigned_to_nat(0u);
v___x_5804_ = lean_string_utf8_byte_size(v_sep_5802_);
v___x_5805_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5805_, 0, v_sep_5802_);
lean_ctor_set(v___x_5805_, 1, v___x_5803_);
lean_ctor_set(v___x_5805_, 2, v___x_5804_);
v___x_5806_ = l_String_Slice_trimAscii(v___x_5805_);
v_str_5807_ = lean_ctor_get(v___x_5806_, 0);
lean_inc_ref(v_str_5807_);
v_startInclusive_5808_ = lean_ctor_get(v___x_5806_, 1);
lean_inc(v_startInclusive_5808_);
v_endExclusive_5809_ = lean_ctor_get(v___x_5806_, 2);
lean_inc(v_endExclusive_5809_);
lean_dec_ref(v___x_5806_);
v___x_5810_ = ((lean_object*)(l_Lean_Parser_sepByElemParser___closed__1));
v___x_5811_ = lean_string_utf8_extract_fast(v_str_5807_, v_startInclusive_5808_, v_endExclusive_5809_);
lean_dec(v_endExclusive_5809_);
lean_dec(v_startInclusive_5808_);
lean_dec_ref(v_str_5807_);
v___x_5812_ = ((lean_object*)(l_Lean_Parser_sepByElemParser___closed__2));
v___x_5813_ = lean_string_append(v___x_5811_, v___x_5812_);
v___x_5814_ = l_Lean_Parser_symbol(v___x_5813_);
v___x_5815_ = l_Lean_Parser_withAntiquotSpliceAndSuffix(v___x_5810_, v_p_5801_, v___x_5814_);
return v___x_5815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy(lean_object* v_p_5816_, lean_object* v_sep_5817_, lean_object* v_psep_5818_, uint8_t v_allowTrailingSep_5819_){
_start:
{
lean_object* v___x_5820_; lean_object* v___x_5821_; 
v___x_5820_ = l_Lean_Parser_sepByElemParser(v_p_5816_, v_sep_5817_);
v___x_5821_ = l_Lean_Parser_sepByNoAntiquot(v___x_5820_, v_psep_5818_, v_allowTrailingSep_5819_);
return v___x_5821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy___boxed(lean_object* v_p_5822_, lean_object* v_sep_5823_, lean_object* v_psep_5824_, lean_object* v_allowTrailingSep_5825_){
_start:
{
uint8_t v_allowTrailingSep_boxed_5826_; lean_object* v_res_5827_; 
v_allowTrailingSep_boxed_5826_ = lean_unbox(v_allowTrailingSep_5825_);
v_res_5827_ = l_Lean_Parser_sepBy(v_p_5822_, v_sep_5823_, v_psep_5824_, v_allowTrailingSep_boxed_5826_);
return v_res_5827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1(lean_object* v_p_5828_, lean_object* v_sep_5829_, lean_object* v_psep_5830_, uint8_t v_allowTrailingSep_5831_){
_start:
{
lean_object* v___x_5832_; lean_object* v___x_5833_; 
v___x_5832_ = l_Lean_Parser_sepByElemParser(v_p_5828_, v_sep_5829_);
v___x_5833_ = l_Lean_Parser_sepBy1NoAntiquot(v___x_5832_, v_psep_5830_, v_allowTrailingSep_5831_);
return v___x_5833_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_sepBy1___boxed(lean_object* v_p_5834_, lean_object* v_sep_5835_, lean_object* v_psep_5836_, lean_object* v_allowTrailingSep_5837_){
_start:
{
uint8_t v_allowTrailingSep_boxed_5838_; lean_object* v_res_5839_; 
v_allowTrailingSep_boxed_5838_ = lean_unbox(v_allowTrailingSep_5837_);
v_res_5839_ = l_Lean_Parser_sepBy1(v_p_5834_, v_sep_5835_, v_psep_5836_, v_allowTrailingSep_boxed_5838_);
return v_res_5839_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult(lean_object* v_s_5840_, lean_object* v_iniSz_5841_){
_start:
{
lean_object* v___x_5842_; lean_object* v___x_5843_; lean_object* v___x_5844_; uint8_t v___x_5845_; 
v___x_5842_ = l_Lean_Parser_ParserState_stackSize(v_s_5840_);
v___x_5843_ = lean_unsigned_to_nat(1u);
v___x_5844_ = lean_nat_add(v_iniSz_5841_, v___x_5843_);
v___x_5845_ = lean_nat_dec_eq(v___x_5842_, v___x_5844_);
lean_dec(v___x_5844_);
lean_dec(v___x_5842_);
if (v___x_5845_ == 0)
{
lean_object* v___x_5846_; lean_object* v___x_5847_; 
v___x_5846_ = ((lean_object*)(l_Lean_Parser_optionalFn___closed__1));
v___x_5847_ = l_Lean_Parser_ParserState_mkNode(v_s_5840_, v___x_5846_, v_iniSz_5841_);
return v___x_5847_;
}
else
{
return v_s_5840_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult___boxed(lean_object* v_s_5848_, lean_object* v_iniSz_5849_){
_start:
{
lean_object* v_res_5850_; 
v_res_5850_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult(v_s_5848_, v_iniSz_5849_);
lean_dec(v_iniSz_5849_);
return v_res_5850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParserAux(lean_object* v_kind_5851_, lean_object* v_tables_5852_, uint8_t v_behavior_5853_, lean_object* v_c_5854_, lean_object* v_s_5855_){
_start:
{
lean_object* v_leadingTable_5856_; lean_object* v_leadingParsers_5857_; lean_object* v_iniSz_5858_; lean_object* v___x_5859_; lean_object* v_fst_5860_; lean_object* v_snd_5861_; lean_object* v___x_5863_; uint8_t v_isShared_5864_; uint8_t v_isSharedCheck_5882_; 
v_leadingTable_5856_ = lean_ctor_get(v_tables_5852_, 0);
lean_inc(v_leadingTable_5856_);
v_leadingParsers_5857_ = lean_ctor_get(v_tables_5852_, 1);
lean_inc(v_leadingParsers_5857_);
lean_dec_ref(v_tables_5852_);
v_iniSz_5858_ = l_Lean_Parser_ParserState_stackSize(v_s_5855_);
lean_inc_ref(v_c_5854_);
v___x_5859_ = l_Lean_Parser_indexed___redArg(v_leadingTable_5856_, v_c_5854_, v_s_5855_, v_behavior_5853_);
lean_dec(v_leadingTable_5856_);
v_fst_5860_ = lean_ctor_get(v___x_5859_, 0);
v_snd_5861_ = lean_ctor_get(v___x_5859_, 1);
v_isSharedCheck_5882_ = !lean_is_exclusive(v___x_5859_);
if (v_isSharedCheck_5882_ == 0)
{
v___x_5863_ = v___x_5859_;
v_isShared_5864_ = v_isSharedCheck_5882_;
goto v_resetjp_5862_;
}
else
{
lean_inc(v_snd_5861_);
lean_inc(v_fst_5860_);
lean_dec(v___x_5859_);
v___x_5863_ = lean_box(0);
v_isShared_5864_ = v_isSharedCheck_5882_;
goto v_resetjp_5862_;
}
v_resetjp_5862_:
{
lean_object* v_errorMsg_5865_; lean_object* v___x_5866_; uint8_t v___x_5867_; 
v_errorMsg_5865_ = lean_ctor_get(v_fst_5860_, 4);
v___x_5866_ = lean_box(0);
v___x_5867_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5865_, v___x_5866_);
if (v___x_5867_ == 0)
{
lean_del_object(v___x_5863_);
lean_dec(v_snd_5861_);
lean_dec(v_iniSz_5858_);
lean_dec(v_leadingParsers_5857_);
lean_dec_ref(v_c_5854_);
lean_dec(v_kind_5851_);
return v_fst_5860_;
}
else
{
lean_object* v_ps_5868_; uint8_t v___x_5869_; 
v_ps_5868_ = l_List_appendTR___redArg(v_leadingParsers_5857_, v_snd_5861_);
v___x_5869_ = l_List_isEmpty___redArg(v_ps_5868_);
if (v___x_5869_ == 0)
{
lean_object* v_s_5870_; lean_object* v___x_5871_; 
lean_del_object(v___x_5863_);
lean_dec(v_kind_5851_);
v_s_5870_ = l_Lean_Parser_longestMatchFn(v___x_5866_, v_ps_5868_, v_c_5854_, v_fst_5860_);
v___x_5871_ = l___private_Lean_Parser_Basic_0__Lean_Parser_mkResult(v_s_5870_, v_iniSz_5858_);
lean_dec(v_iniSz_5858_);
return v___x_5871_;
}
else
{
lean_object* v___x_5872_; lean_object* v___x_5873_; lean_object* v___x_5875_; 
lean_dec(v_ps_5868_);
lean_dec(v_iniSz_5858_);
v___x_5872_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_5851_, v___x_5869_);
v___x_5873_ = lean_box(0);
lean_inc_ref(v___x_5872_);
if (v_isShared_5864_ == 0)
{
lean_ctor_set_tag(v___x_5863_, 1);
lean_ctor_set(v___x_5863_, 1, v___x_5873_);
lean_ctor_set(v___x_5863_, 0, v___x_5872_);
v___x_5875_ = v___x_5863_;
goto v_reusejp_5874_;
}
else
{
lean_object* v_reuseFailAlloc_5881_; 
v_reuseFailAlloc_5881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5881_, 0, v___x_5872_);
lean_ctor_set(v_reuseFailAlloc_5881_, 1, v___x_5873_);
v___x_5875_ = v_reuseFailAlloc_5881_;
goto v_reusejp_5874_;
}
v_reusejp_5874_:
{
lean_object* v_s_5876_; lean_object* v_errorMsg_5877_; uint8_t v___x_5878_; 
v_s_5876_ = l_Lean_Parser_tokenFn(v___x_5875_, v_c_5854_, v_fst_5860_);
v_errorMsg_5877_ = lean_ctor_get(v_s_5876_, 4);
v___x_5878_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5877_, v___x_5866_);
if (v___x_5878_ == 0)
{
lean_dec_ref(v___x_5872_);
return v_s_5876_;
}
else
{
lean_object* v___x_5879_; lean_object* v___x_5880_; 
v___x_5879_ = lean_unsigned_to_nat(0u);
v___x_5880_ = l_Lean_Parser_ParserState_mkUnexpectedTokenError(v_s_5876_, v___x_5872_, v___x_5879_);
return v___x_5880_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParserAux___boxed(lean_object* v_kind_5883_, lean_object* v_tables_5884_, lean_object* v_behavior_5885_, lean_object* v_c_5886_, lean_object* v_s_5887_){
_start:
{
uint8_t v_behavior_boxed_5888_; lean_object* v_res_5889_; 
v_behavior_boxed_5888_ = lean_unbox(v_behavior_5885_);
v_res_5889_ = l_Lean_Parser_leadingParserAux(v_kind_5883_, v_tables_5884_, v_behavior_boxed_5888_, v_c_5886_, v_s_5887_);
return v_res_5889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParser(lean_object* v_kind_5890_, lean_object* v_tables_5891_, uint8_t v_behavior_5892_, lean_object* v_antiquotParser_5893_, lean_object* v_a_5894_, lean_object* v_a_5895_){
_start:
{
lean_object* v___x_5896_; lean_object* v___x_5897_; uint8_t v___x_5898_; lean_object* v___x_5899_; 
v___x_5896_ = lean_box(v_behavior_5892_);
v___x_5897_ = lean_alloc_closure((void*)(l_Lean_Parser_leadingParserAux___boxed), 5, 3);
lean_closure_set(v___x_5897_, 0, v_kind_5890_);
lean_closure_set(v___x_5897_, 1, v_tables_5891_);
lean_closure_set(v___x_5897_, 2, v___x_5896_);
v___x_5898_ = 0;
v___x_5899_ = l_Lean_Parser_withAntiquotFn(v_antiquotParser_5893_, v___x_5897_, v___x_5898_, v_a_5894_, v_a_5895_);
return v___x_5899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_leadingParser___boxed(lean_object* v_kind_5900_, lean_object* v_tables_5901_, lean_object* v_behavior_5902_, lean_object* v_antiquotParser_5903_, lean_object* v_a_5904_, lean_object* v_a_5905_){
_start:
{
uint8_t v_behavior_boxed_5906_; lean_object* v_res_5907_; 
v_behavior_boxed_5906_ = lean_unbox(v_behavior_5902_);
v_res_5907_ = l_Lean_Parser_leadingParser(v_kind_5900_, v_tables_5901_, v_behavior_boxed_5906_, v_antiquotParser_5903_, v_a_5904_, v_a_5905_);
return v_res_5907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingLoopStep(lean_object* v_tables_5908_, lean_object* v_left_5909_, lean_object* v_ps_5910_, lean_object* v_c_5911_, lean_object* v_s_5912_){
_start:
{
lean_object* v_trailingParsers_5913_; lean_object* v___x_5914_; lean_object* v___x_5915_; lean_object* v___x_5916_; 
v_trailingParsers_5913_ = lean_ctor_get(v_tables_5908_, 3);
lean_inc(v_trailingParsers_5913_);
lean_dec_ref(v_tables_5908_);
v___x_5914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5914_, 0, v_left_5909_);
v___x_5915_ = l_List_appendTR___redArg(v_ps_5910_, v_trailingParsers_5913_);
v___x_5916_ = l_Lean_Parser_longestMatchFn(v___x_5914_, v___x_5915_, v_c_5911_, v_s_5912_);
return v___x_5916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_trailingLoop(lean_object* v_tables_5917_, lean_object* v_c_5918_, lean_object* v_s_5919_){
_start:
{
lean_object* v_pos_5920_; lean_object* v_trailingTable_5921_; lean_object* v_trailingParsers_5922_; lean_object* v_iniSz_5923_; uint8_t v___x_5924_; lean_object* v___x_5925_; lean_object* v_fst_5926_; lean_object* v_snd_5927_; lean_object* v_stxStack_5928_; lean_object* v_errorMsg_5929_; lean_object* v___x_5930_; uint8_t v___x_5931_; 
v_pos_5920_ = lean_ctor_get(v_s_5919_, 2);
lean_inc(v_pos_5920_);
v_trailingTable_5921_ = lean_ctor_get(v_tables_5917_, 2);
v_trailingParsers_5922_ = lean_ctor_get(v_tables_5917_, 3);
v_iniSz_5923_ = l_Lean_Parser_ParserState_stackSize(v_s_5919_);
v___x_5924_ = 0;
lean_inc_ref(v_c_5918_);
v___x_5925_ = l_Lean_Parser_indexed___redArg(v_trailingTable_5921_, v_c_5918_, v_s_5919_, v___x_5924_);
v_fst_5926_ = lean_ctor_get(v___x_5925_, 0);
lean_inc(v_fst_5926_);
v_snd_5927_ = lean_ctor_get(v___x_5925_, 1);
lean_inc(v_snd_5927_);
lean_dec_ref(v___x_5925_);
v_stxStack_5928_ = lean_ctor_get(v_fst_5926_, 0);
v_errorMsg_5929_ = lean_ctor_get(v_fst_5926_, 4);
v___x_5930_ = lean_box(0);
v___x_5931_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5929_, v___x_5930_);
if (v___x_5931_ == 0)
{
lean_object* v___x_5932_; 
lean_dec(v_snd_5927_);
lean_dec_ref(v_c_5918_);
lean_dec_ref(v_tables_5917_);
v___x_5932_ = l_Lean_Parser_ParserState_restore(v_fst_5926_, v_iniSz_5923_, v_pos_5920_);
lean_dec(v_iniSz_5923_);
return v___x_5932_;
}
else
{
uint8_t v___x_5946_; 
v___x_5946_ = l_List_isEmpty___redArg(v_snd_5927_);
if (v___x_5946_ == 0)
{
goto v___jp_5933_;
}
else
{
uint8_t v___x_5947_; 
v___x_5947_ = l_List_isEmpty___redArg(v_trailingParsers_5922_);
if (v___x_5947_ == 0)
{
goto v___jp_5933_;
}
else
{
lean_dec(v_snd_5927_);
lean_dec(v_iniSz_5923_);
lean_dec(v_pos_5920_);
lean_dec_ref(v_c_5918_);
lean_dec_ref(v_tables_5917_);
return v_fst_5926_;
}
}
v___jp_5933_:
{
lean_object* v_left_5934_; lean_object* v_s_5935_; lean_object* v_s_5936_; lean_object* v_pos_5937_; lean_object* v_errorMsg_5938_; uint8_t v___x_5939_; 
v_left_5934_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_5928_);
v_s_5935_ = l_Lean_Parser_ParserState_popSyntax(v_fst_5926_);
lean_inc_ref(v_c_5918_);
lean_inc(v_left_5934_);
lean_inc_ref(v_tables_5917_);
v_s_5936_ = l_Lean_Parser_trailingLoopStep(v_tables_5917_, v_left_5934_, v_snd_5927_, v_c_5918_, v_s_5935_);
v_pos_5937_ = lean_ctor_get(v_s_5936_, 2);
v_errorMsg_5938_ = lean_ctor_get(v_s_5936_, 4);
v___x_5939_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5938_, v___x_5930_);
if (v___x_5939_ == 0)
{
uint8_t v_decide_5940_; 
lean_dec_ref(v_c_5918_);
lean_dec_ref(v_tables_5917_);
v_decide_5940_ = lean_nat_dec_eq(v_pos_5937_, v_pos_5920_);
if (v_decide_5940_ == 0)
{
lean_dec(v_left_5934_);
lean_dec(v_iniSz_5923_);
lean_dec(v_pos_5920_);
return v_s_5936_;
}
else
{
lean_object* v___x_5941_; lean_object* v___x_5942_; lean_object* v___x_5943_; lean_object* v___x_5944_; 
v___x_5941_ = lean_unsigned_to_nat(1u);
v___x_5942_ = lean_nat_sub(v_iniSz_5923_, v___x_5941_);
lean_dec(v_iniSz_5923_);
v___x_5943_ = l_Lean_Parser_ParserState_restore(v_s_5936_, v___x_5942_, v_pos_5920_);
lean_dec(v___x_5942_);
v___x_5944_ = l_Lean_Parser_ParserState_pushSyntax(v___x_5943_, v_left_5934_);
return v___x_5944_;
}
}
else
{
lean_dec(v_left_5934_);
lean_dec(v_iniSz_5923_);
lean_dec(v_pos_5920_);
v_s_5919_ = v_s_5936_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_prattParser(lean_object* v_kind_5948_, lean_object* v_tables_5949_, uint8_t v_behavior_5950_, lean_object* v_antiquotParser_5951_, lean_object* v_c_5952_, lean_object* v_s_5953_){
_start:
{
lean_object* v_s_5954_; lean_object* v_errorMsg_5955_; lean_object* v___x_5956_; uint8_t v___x_5957_; 
lean_inc_ref(v_c_5952_);
lean_inc_ref(v_tables_5949_);
v_s_5954_ = l_Lean_Parser_leadingParser(v_kind_5948_, v_tables_5949_, v_behavior_5950_, v_antiquotParser_5951_, v_c_5952_, v_s_5953_);
v_errorMsg_5955_ = lean_ctor_get(v_s_5954_, 4);
v___x_5956_ = lean_box(0);
v___x_5957_ = l_instBEqOption_beq___at___00Lean_Parser_andthenFn_spec__0(v_errorMsg_5955_, v___x_5956_);
if (v___x_5957_ == 0)
{
lean_dec_ref(v_c_5952_);
lean_dec_ref(v_tables_5949_);
return v_s_5954_;
}
else
{
lean_object* v___x_5958_; 
v___x_5958_ = l_Lean_Parser_trailingLoop(v_tables_5949_, v_c_5952_, v_s_5954_);
return v___x_5958_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_prattParser___boxed(lean_object* v_kind_5959_, lean_object* v_tables_5960_, lean_object* v_behavior_5961_, lean_object* v_antiquotParser_5962_, lean_object* v_c_5963_, lean_object* v_s_5964_){
_start:
{
uint8_t v_behavior_boxed_5965_; lean_object* v_res_5966_; 
v_behavior_boxed_5965_ = lean_unbox(v_behavior_5961_);
v_res_5966_ = l_Lean_Parser_prattParser(v_kind_5959_, v_tables_5960_, v_behavior_boxed_5965_, v_antiquotParser_5962_, v_c_5963_, v_s_5964_);
return v_res_5966_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_fieldIdxFn(lean_object* v_c_5971_, lean_object* v_s_5972_){
_start:
{
lean_object* v_toInputContext_5973_; lean_object* v_pos_5974_; lean_object* v_inputString_5975_; lean_object* v_initStackSz_5976_; uint32_t v_curr_5981_; uint32_t v___x_5982_; uint8_t v___x_5983_; 
v_toInputContext_5973_ = lean_ctor_get(v_c_5971_, 0);
v_pos_5974_ = lean_ctor_get(v_s_5972_, 2);
lean_inc(v_pos_5974_);
v_inputString_5975_ = lean_ctor_get(v_toInputContext_5973_, 0);
v_initStackSz_5976_ = l_Lean_Parser_ParserState_stackSize(v_s_5972_);
v_curr_5981_ = lean_string_utf8_get(v_inputString_5975_, v_pos_5974_);
v___x_5982_ = 48;
v___x_5983_ = lean_uint32_dec_le(v___x_5982_, v_curr_5981_);
if (v___x_5983_ == 0)
{
lean_dec_ref(v_c_5971_);
goto v___jp_5977_;
}
else
{
uint32_t v___x_5984_; uint8_t v___x_5985_; 
v___x_5984_ = 57;
v___x_5985_ = lean_uint32_dec_le(v_curr_5981_, v___x_5984_);
if (v___x_5985_ == 0)
{
lean_dec_ref(v_c_5971_);
goto v___jp_5977_;
}
else
{
uint8_t v___x_5986_; 
v___x_5986_ = lean_uint32_dec_eq(v_curr_5981_, v___x_5982_);
if (v___x_5986_ == 0)
{
lean_object* v___f_5987_; lean_object* v_s_5988_; lean_object* v___x_5989_; lean_object* v___x_5990_; 
lean_dec(v_initStackSz_5976_);
v___f_5987_ = ((lean_object*)(l___private_Lean_Parser_Basic_0__Lean_Parser_decimalNumberFn_parseOptExp___closed__0));
v_s_5988_ = l_Lean_Parser_takeWhileFn(v___f_5987_, v_c_5971_, v_s_5972_);
v___x_5989_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__2));
v___x_5990_ = l_Lean_Parser_mkNodeToken(v___x_5989_, v_pos_5974_, v___x_5985_, v_c_5971_, v_s_5988_);
return v___x_5990_;
}
else
{
lean_dec_ref(v_c_5971_);
goto v___jp_5977_;
}
}
}
v___jp_5977_:
{
lean_object* v___x_5978_; lean_object* v___x_5979_; lean_object* v___x_5980_; 
v___x_5978_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__0));
v___x_5979_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5979_, 0, v_initStackSz_5976_);
v___x_5980_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_5972_, v___x_5978_, v_pos_5974_, v___x_5979_);
lean_dec_ref_known(v___x_5979_, 1);
return v___x_5980_;
}
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx___closed__0(void){
_start:
{
uint8_t v___x_5991_; uint8_t v___x_5992_; lean_object* v___x_5993_; lean_object* v___x_5994_; lean_object* v___x_5995_; 
v___x_5991_ = 0;
v___x_5992_ = 1;
v___x_5993_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__2));
v___x_5994_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__1));
v___x_5995_ = l_Lean_Parser_mkAntiquot(v___x_5994_, v___x_5993_, v___x_5992_, v___x_5991_);
return v___x_5995_;
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx___closed__1(void){
_start:
{
lean_object* v___x_5996_; lean_object* v___x_5997_; 
v___x_5996_ = ((lean_object*)(l_Lean_Parser_fieldIdxFn___closed__1));
v___x_5997_ = l_Lean_Parser_mkAtomicInfo(v___x_5996_);
return v___x_5997_;
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx___closed__2(void){
_start:
{
lean_object* v___x_5998_; lean_object* v___x_5999_; lean_object* v___x_6000_; 
v___x_5998_ = lean_alloc_closure((void*)(l_Lean_Parser_fieldIdxFn), 2, 0);
v___x_5999_ = lean_obj_once(&l_Lean_Parser_fieldIdx___closed__1, &l_Lean_Parser_fieldIdx___closed__1_once, _init_l_Lean_Parser_fieldIdx___closed__1);
v___x_6000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6000_, 0, v___x_5999_);
lean_ctor_set(v___x_6000_, 1, v___x_5998_);
return v___x_6000_;
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx___closed__3(void){
_start:
{
lean_object* v___x_6001_; lean_object* v___x_6002_; lean_object* v___x_6003_; 
v___x_6001_ = lean_obj_once(&l_Lean_Parser_fieldIdx___closed__2, &l_Lean_Parser_fieldIdx___closed__2_once, _init_l_Lean_Parser_fieldIdx___closed__2);
v___x_6002_ = lean_obj_once(&l_Lean_Parser_fieldIdx___closed__0, &l_Lean_Parser_fieldIdx___closed__0_once, _init_l_Lean_Parser_fieldIdx___closed__0);
v___x_6003_ = l_Lean_Parser_withAntiquot(v___x_6002_, v___x_6001_);
return v___x_6003_;
}
}
static lean_object* _init_l_Lean_Parser_fieldIdx(void){
_start:
{
lean_object* v___x_6004_; 
v___x_6004_ = lean_obj_once(&l_Lean_Parser_fieldIdx___closed__3, &l_Lean_Parser_fieldIdx___closed__3_once, _init_l_Lean_Parser_fieldIdx___closed__3);
return v___x_6004_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_skip___lam__0(lean_object* v_x_6005_, lean_object* v_s_6006_){
_start:
{
lean_inc_ref(v_s_6006_);
return v_s_6006_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_skip___lam__0___boxed(lean_object* v_x_6007_, lean_object* v_s_6008_){
_start:
{
lean_object* v_res_6009_; 
v_res_6009_ = l_Lean_Parser_skip___lam__0(v_x_6007_, v_s_6008_);
lean_dec_ref(v_s_6008_);
lean_dec_ref(v_x_6007_);
return v_res_6009_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___redArg(lean_object* v_inst_6015_, lean_object* v_s_6016_, lean_object* v_f_6017_, lean_object* v_b_6018_){
_start:
{
lean_object* v_toApplicative_6019_; lean_object* v_toPure_6020_; lean_object* v___x_6021_; lean_object* v___x_6022_; lean_object* v___x_6023_; uint8_t v___x_6024_; 
v_toApplicative_6019_ = lean_ctor_get(v_inst_6015_, 0);
v_toPure_6020_ = lean_ctor_get(v_toApplicative_6019_, 1);
v___x_6021_ = l_Lean_Syntax_getArgs(v_s_6016_);
v___x_6022_ = lean_unsigned_to_nat(0u);
v___x_6023_ = lean_array_get_size(v___x_6021_);
v___x_6024_ = lean_nat_dec_lt(v___x_6022_, v___x_6023_);
if (v___x_6024_ == 0)
{
lean_object* v___x_6025_; 
lean_inc(v_toPure_6020_);
lean_dec_ref(v___x_6021_);
lean_dec(v_f_6017_);
lean_dec_ref(v_inst_6015_);
v___x_6025_ = lean_apply_2(v_toPure_6020_, lean_box(0), v_b_6018_);
return v___x_6025_;
}
else
{
lean_object* v___x_6026_; size_t v___x_6027_; size_t v___x_6028_; lean_object* v___x_6029_; 
v___x_6026_ = lean_alloc_closure((void*)(l_flip), 6, 4);
lean_closure_set(v___x_6026_, 0, lean_box(0));
lean_closure_set(v___x_6026_, 1, lean_box(0));
lean_closure_set(v___x_6026_, 2, lean_box(0));
lean_closure_set(v___x_6026_, 3, v_f_6017_);
v___x_6027_ = ((size_t)0ULL);
v___x_6028_ = lean_usize_of_nat(v___x_6023_);
v___x_6029_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_6015_, v___x_6026_, v___x_6021_, v___x_6027_, v___x_6028_, v_b_6018_);
return v___x_6029_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___redArg___boxed(lean_object* v_inst_6030_, lean_object* v_s_6031_, lean_object* v_f_6032_, lean_object* v_b_6033_){
_start:
{
lean_object* v_res_6034_; 
v_res_6034_ = l_Lean_Syntax_foldArgsM___redArg(v_inst_6030_, v_s_6031_, v_f_6032_, v_b_6033_);
lean_dec(v_s_6031_);
return v_res_6034_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM(lean_object* v_m_6035_, lean_object* v_inst_6036_, lean_object* v_00_u03b2_6037_, lean_object* v_s_6038_, lean_object* v_f_6039_, lean_object* v_b_6040_){
_start:
{
lean_object* v___x_6041_; 
v___x_6041_ = l_Lean_Syntax_foldArgsM___redArg(v_inst_6036_, v_s_6038_, v_f_6039_, v_b_6040_);
return v___x_6041_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___boxed(lean_object* v_m_6042_, lean_object* v_inst_6043_, lean_object* v_00_u03b2_6044_, lean_object* v_s_6045_, lean_object* v_f_6046_, lean_object* v_b_6047_){
_start:
{
lean_object* v_res_6048_; 
v_res_6048_ = l_Lean_Syntax_foldArgsM(v_m_6042_, v_inst_6043_, v_00_u03b2_6044_, v_s_6045_, v_f_6046_, v_b_6047_);
lean_dec(v_s_6045_);
return v_res_6048_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg___lam__0(lean_object* v_f_6049_, lean_object* v_x1_6050_, lean_object* v_x2_6051_){
_start:
{
lean_object* v___x_6052_; 
v___x_6052_ = lean_apply_2(v_f_6049_, v_x1_6050_, v_x2_6051_);
return v___x_6052_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(lean_object* v_f_6053_, lean_object* v_as_6054_, size_t v_i_6055_, size_t v_stop_6056_, lean_object* v_b_6057_){
_start:
{
uint8_t v___x_6058_; 
v___x_6058_ = lean_usize_dec_eq(v_i_6055_, v_stop_6056_);
if (v___x_6058_ == 0)
{
lean_object* v___x_6059_; lean_object* v___x_6060_; size_t v___x_6061_; size_t v___x_6062_; 
v___x_6059_ = lean_array_uget_borrowed(v_as_6054_, v_i_6055_);
lean_inc(v_f_6053_);
lean_inc(v___x_6059_);
v___x_6060_ = lean_apply_2(v_f_6053_, v___x_6059_, v_b_6057_);
v___x_6061_ = ((size_t)1ULL);
v___x_6062_ = lean_usize_add(v_i_6055_, v___x_6061_);
v_i_6055_ = v___x_6062_;
v_b_6057_ = v___x_6060_;
goto _start;
}
else
{
lean_dec(v_f_6053_);
return v_b_6057_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg___boxed(lean_object* v_f_6064_, lean_object* v_as_6065_, lean_object* v_i_6066_, lean_object* v_stop_6067_, lean_object* v_b_6068_){
_start:
{
size_t v_i_boxed_6069_; size_t v_stop_boxed_6070_; lean_object* v_res_6071_; 
v_i_boxed_6069_ = lean_unbox_usize(v_i_6066_);
lean_dec(v_i_6066_);
v_stop_boxed_6070_ = lean_unbox_usize(v_stop_6067_);
lean_dec(v_stop_6067_);
v_res_6071_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(v_f_6064_, v_as_6065_, v_i_boxed_6069_, v_stop_boxed_6070_, v_b_6068_);
lean_dec_ref(v_as_6065_);
return v_res_6071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(lean_object* v_s_6072_, lean_object* v_f_6073_, lean_object* v_b_6074_){
_start:
{
lean_object* v___x_6075_; lean_object* v___x_6076_; lean_object* v___x_6077_; uint8_t v___x_6078_; 
v___x_6075_ = l_Lean_Syntax_getArgs(v_s_6072_);
v___x_6076_ = lean_unsigned_to_nat(0u);
v___x_6077_ = lean_array_get_size(v___x_6075_);
v___x_6078_ = lean_nat_dec_lt(v___x_6076_, v___x_6077_);
if (v___x_6078_ == 0)
{
lean_dec_ref(v___x_6075_);
lean_dec(v_f_6073_);
return v_b_6074_;
}
else
{
size_t v___x_6079_; size_t v___x_6080_; lean_object* v___x_6081_; 
v___x_6079_ = ((size_t)0ULL);
v___x_6080_ = lean_usize_of_nat(v___x_6077_);
v___x_6081_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(v_f_6073_, v___x_6075_, v___x_6079_, v___x_6080_, v_b_6074_);
lean_dec_ref(v___x_6075_);
return v___x_6081_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg___boxed(lean_object* v_s_6082_, lean_object* v_f_6083_, lean_object* v_b_6084_){
_start:
{
lean_object* v_res_6085_; 
v_res_6085_ = l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(v_s_6082_, v_f_6083_, v_b_6084_);
lean_dec(v_s_6082_);
return v_res_6085_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg(lean_object* v_s_6086_, lean_object* v_f_6087_, lean_object* v_b_6088_){
_start:
{
lean_object* v___f_6089_; lean_object* v___x_6090_; 
v___f_6089_ = lean_alloc_closure((void*)(l_Lean_Syntax_foldArgs___redArg___lam__0), 3, 1);
lean_closure_set(v___f_6089_, 0, v_f_6087_);
v___x_6090_ = l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(v_s_6086_, v___f_6089_, v_b_6088_);
return v___x_6090_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___redArg___boxed(lean_object* v_s_6091_, lean_object* v_f_6092_, lean_object* v_b_6093_){
_start:
{
lean_object* v_res_6094_; 
v_res_6094_ = l_Lean_Syntax_foldArgs___redArg(v_s_6091_, v_f_6092_, v_b_6093_);
lean_dec(v_s_6091_);
return v_res_6094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs(lean_object* v_00_u03b2_6095_, lean_object* v_s_6096_, lean_object* v_f_6097_, lean_object* v_b_6098_){
_start:
{
lean_object* v___x_6099_; 
v___x_6099_ = l_Lean_Syntax_foldArgs___redArg(v_s_6096_, v_f_6097_, v_b_6098_);
return v___x_6099_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgs___boxed(lean_object* v_00_u03b2_6100_, lean_object* v_s_6101_, lean_object* v_f_6102_, lean_object* v_b_6103_){
_start:
{
lean_object* v_res_6104_; 
v_res_6104_ = l_Lean_Syntax_foldArgs(v_00_u03b2_6100_, v_s_6101_, v_f_6102_, v_b_6103_);
lean_dec(v_s_6101_);
return v_res_6104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0(lean_object* v_00_u03b2_6105_, lean_object* v_s_6106_, lean_object* v_f_6107_, lean_object* v_b_6108_){
_start:
{
lean_object* v___x_6109_; 
v___x_6109_ = l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___redArg(v_s_6106_, v_f_6107_, v_b_6108_);
return v___x_6109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0___boxed(lean_object* v_00_u03b2_6110_, lean_object* v_s_6111_, lean_object* v_f_6112_, lean_object* v_b_6113_){
_start:
{
lean_object* v_res_6114_; 
v_res_6114_ = l_Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0(v_00_u03b2_6110_, v_s_6111_, v_f_6112_, v_b_6113_);
lean_dec(v_s_6111_);
return v_res_6114_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0(lean_object* v_00_u03b2_6115_, lean_object* v_f_6116_, lean_object* v_as_6117_, size_t v_i_6118_, size_t v_stop_6119_, lean_object* v_b_6120_){
_start:
{
lean_object* v___x_6121_; 
v___x_6121_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___redArg(v_f_6116_, v_as_6117_, v_i_6118_, v_stop_6119_, v_b_6120_);
return v___x_6121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0___boxed(lean_object* v_00_u03b2_6122_, lean_object* v_f_6123_, lean_object* v_as_6124_, lean_object* v_i_6125_, lean_object* v_stop_6126_, lean_object* v_b_6127_){
_start:
{
size_t v_i_boxed_6128_; size_t v_stop_boxed_6129_; lean_object* v_res_6130_; 
v_i_boxed_6128_ = lean_unbox_usize(v_i_6125_);
lean_dec(v_i_6125_);
v_stop_boxed_6129_ = lean_unbox_usize(v_stop_6126_);
lean_dec(v_stop_6126_);
v_res_6130_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Syntax_foldArgsM___at___00Lean_Syntax_foldArgs_spec__0_spec__0(v_00_u03b2_6122_, v_f_6123_, v_as_6124_, v_i_boxed_6128_, v_stop_boxed_6129_, v_b_6127_);
lean_dec_ref(v_as_6124_);
return v_res_6130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg___lam__0(lean_object* v_f_6131_, lean_object* v_s_6132_, lean_object* v_x_6133_){
_start:
{
lean_object* v___x_6134_; 
v___x_6134_ = lean_apply_1(v_f_6131_, v_s_6132_);
return v___x_6134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg(lean_object* v_inst_6135_, lean_object* v_s_6136_, lean_object* v_f_6137_){
_start:
{
lean_object* v___f_6138_; lean_object* v___x_6139_; lean_object* v___x_6140_; 
v___f_6138_ = lean_alloc_closure((void*)(l_Lean_Syntax_forArgsM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_6138_, 0, v_f_6137_);
v___x_6139_ = lean_box(0);
v___x_6140_ = l_Lean_Syntax_foldArgsM___redArg(v_inst_6135_, v_s_6136_, v___f_6138_, v___x_6139_);
return v___x_6140_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___redArg___boxed(lean_object* v_inst_6141_, lean_object* v_s_6142_, lean_object* v_f_6143_){
_start:
{
lean_object* v_res_6144_; 
v_res_6144_ = l_Lean_Syntax_forArgsM___redArg(v_inst_6141_, v_s_6142_, v_f_6143_);
lean_dec(v_s_6142_);
return v_res_6144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM(lean_object* v_m_6145_, lean_object* v_inst_6146_, lean_object* v_s_6147_, lean_object* v_f_6148_){
_start:
{
lean_object* v___x_6149_; 
v___x_6149_ = l_Lean_Syntax_forArgsM___redArg(v_inst_6146_, v_s_6147_, v_f_6148_);
return v___x_6149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Syntax_forArgsM___boxed(lean_object* v_m_6150_, lean_object* v_inst_6151_, lean_object* v_s_6152_, lean_object* v_f_6153_){
_start:
{
lean_object* v_res_6154_; 
v_res_6154_ = l_Lean_Syntax_forArgsM(v_m_6150_, v_inst_6151_, v_s_6152_, v_f_6153_);
lean_dec(v_s_6152_);
return v_res_6154_;
}
}
lean_object* runtime_initialize_Lean_Parser_Types(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Parser_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Parser_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_errorAtSavedPos___regBuiltin_Lean_Parser_errorAtSavedPos_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_orelse___regBuiltin_Lean_Parser_orelse_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_atomic___regBuiltin_Lean_Parser_atomic_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_recover_x27___regBuiltin_Lean_Parser_recover_x27_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_recover___regBuiltin_Lean_Parser_recover_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_lookahead___regBuiltin_Lean_Parser_lookahead_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_notFollowedBy___regBuiltin_Lean_Parser_notFollowedBy_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkWsBefore___regBuiltin_Lean_Parser_checkWsBefore_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkLinebreakBefore___regBuiltin_Lean_Parser_checkLinebreakBefore_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoWsBefore___regBuiltin_Lean_Parser_checkNoWsBefore_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_numLitNoAntiquot = _init_l_Lean_Parser_numLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_numLitNoAntiquot);
l_Lean_Parser_hexnumNoAntiquot = _init_l_Lean_Parser_hexnumNoAntiquot();
lean_mark_persistent(l_Lean_Parser_hexnumNoAntiquot);
l_Lean_Parser_scientificLitNoAntiquot = _init_l_Lean_Parser_scientificLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_scientificLitNoAntiquot);
l_Lean_Parser_strLitNoAntiquot = _init_l_Lean_Parser_strLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_strLitNoAntiquot);
l_Lean_Parser_charLitNoAntiquot = _init_l_Lean_Parser_charLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_charLitNoAntiquot);
l_Lean_Parser_nameLitNoAntiquot = _init_l_Lean_Parser_nameLitNoAntiquot();
lean_mark_persistent(l_Lean_Parser_nameLitNoAntiquot);
l_Lean_Parser_identNoAntiquot = _init_l_Lean_Parser_identNoAntiquot();
lean_mark_persistent(l_Lean_Parser_identNoAntiquot);
l_Lean_Parser_hygieneInfoNoAntiquot = _init_l_Lean_Parser_hygieneInfoNoAntiquot();
lean_mark_persistent(l_Lean_Parser_hygieneInfoNoAntiquot);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColEq___regBuiltin_Lean_Parser_checkColEq_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGe___regBuiltin_Lean_Parser_checkColGe_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkColGt___regBuiltin_Lean_Parser_checkColGt_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkLineEq___regBuiltin_Lean_Parser_checkLineEq_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withPosition___regBuiltin_Lean_Parser_withPosition_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withoutPosition___regBuiltin_Lean_Parser_withoutPosition_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withForbidden___regBuiltin_Lean_Parser_withForbidden_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withForbiddens___regBuiltin_Lean_Parser_withForbiddens_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withoutForbidden___regBuiltin_Lean_Parser_withoutForbidden_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_eoi = _init_l_Lean_Parser_eoi();
lean_mark_persistent(l_Lean_Parser_eoi);
l_Lean_Parser_instInhabitedLeadingIdentBehavior_default = _init_l_Lean_Parser_instInhabitedLeadingIdentBehavior_default();
l_Lean_Parser_instInhabitedLeadingIdentBehavior = _init_l_Lean_Parser_instInhabitedLeadingIdentBehavior();
l_Lean_Parser_instInhabitedParserCategory_default = _init_l_Lean_Parser_instInhabitedParserCategory_default();
lean_mark_persistent(l_Lean_Parser_instInhabitedParserCategory_default);
l_Lean_Parser_instInhabitedParserCategory = _init_l_Lean_Parser_instInhabitedParserCategory();
lean_mark_persistent(l_Lean_Parser_instInhabitedParserCategory);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_367397207____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Parser_categoryParserFnRef = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Parser_categoryParserFnRef);
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_initFn_00___x40_Lean_Parser_Basic_281847278____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Parser_categoryParserFnExtension = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Parser_categoryParserFnExtension);
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_checkNoImmediateColon___regBuiltin_Lean_Parser_checkNoImmediateColon_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_antiquotNestedExpr = _init_l_Lean_Parser_antiquotNestedExpr();
lean_mark_persistent(l_Lean_Parser_antiquotNestedExpr);
l_Lean_Parser_antiquotExpr = _init_l_Lean_Parser_antiquotExpr();
lean_mark_persistent(l_Lean_Parser_antiquotExpr);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquot___regBuiltin_Lean_Parser_mkAntiquot_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquot___regBuiltin_Lean_Parser_withAntiquot_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotAcceptLhs___regBuiltin_Lean_Parser_withAntiquotAcceptLhs_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_mkAntiquotSplice___regBuiltin_Lean_Parser_mkAntiquotSplice_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Parser_Basic_0__Lean_Parser_withAntiquotSuffixSplice___regBuiltin_Lean_Parser_withAntiquotSuffixSplice_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_fieldIdx = _init_l_Lean_Parser_fieldIdx();
lean_mark_persistent(l_Lean_Parser_fieldIdx);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Parser_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_Parser_withForbiddens___auto__1 = _init_l_Lean_Parser_withForbiddens___auto__1();
lean_mark_persistent(l_Lean_Parser_withForbiddens___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Types(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Parser_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Parser_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Parser_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
