// Lean compiler output
// Module: Lean.Elab.DocString.Builtin.Parsing
// Imports: public import Lean.Parser.Extension public import Lean.DocString.Syntax public import Lean.DocString.View public import Init.While import Init.Data.Array.Attach import Init.Data.Array.Mem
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
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Parser_mkParserState(lean_object*);
lean_object* l_Lean_Parser_ParserState_setPos(lean_object*, lean_object*);
lean_object* l_Lean_Parser_getTokenTable(lean_object*);
lean_object* l_Lean_Parser_ParserFn_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_allErrors(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_toErrorMsg(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Parser_InputContext_atEnd(lean_object*, lean_object*);
lean_object* l_Lean_Parser_ParserState_mkError(lean_object*, lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_string_utf8_prev(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getString(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Doc_InlineView_of(lean_object*);
lean_object* l_Lean_Doc_VersoText_view(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Char_isWhitespace___boxed(lean_object*);
lean_object* l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(lean_object*);
lean_object* l_String_Slice_Pos_skipWhile___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Doc_RoleView_of(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getVersoCode(lean_object*);
lean_object* l_Lean_logError___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getVersoCodeBlock(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_onlyCodes___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Expected code"};
static const lean_object* l_Lean_Doc_onlyCodes___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_Doc_onlyCodes___redArg___lam__2___closed__0_value;
static lean_once_cell_t l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1;
static const lean_closure_object l_Lean_Doc_onlyCodes___redArg___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Char_isWhitespace___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_onlyCodes___redArg___lam__2___closed__2 = (const lean_object*)&l_Lean_Doc_onlyCodes___redArg___lam__2___closed__2_value;
static lean_once_cell_t l_Lean_Doc_onlyCodes___redArg___lam__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_onlyCodes___redArg___lam__2___closed__3;
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes___redArg___lam__1(lean_object*, lean_object*);
static const lean_array_object l_Lean_Doc_onlyCodes___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Doc_onlyCodes___redArg___closed__0 = (const lean_object*)&l_Lean_Doc_onlyCodes___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__1___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__0_value;
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__1_value;
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__2_value;
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__3_value;
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__4_value;
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__5_value;
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__6_value;
static const lean_ctor_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__0_value),((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__1_value)}};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__7 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__7_value;
static const lean_ctor_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__7_value),((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__3_value),((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__4_value),((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__8 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__8_value;
static const lean_ctor_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__8_value),((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__6_value)}};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__9 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__9_value;
static const lean_string_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__10 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__10_value;
static const lean_ctor_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__10_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__11 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__11_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___closed__0 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___closed__1 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_onlyCode___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Expected precisely 1 code argument"};
static const lean_object* l_Lean_Doc_onlyCode___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Doc_onlyCode___redArg___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Doc_onlyCode___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_onlyCode___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__0 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__1 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__2 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "end of input"};
static const lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__4(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionInfo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionInfo___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Array_map__unattach_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Array_map__unattach_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__3(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__5(lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Not a quoted string literal"};
static const lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__0 = (const lean_object*)&l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__0_value;
static lean_once_cell_t l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__1;
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__1(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__7(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__9(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCode___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCode(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCodeBlock___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCodeBlock(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCode_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCode_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseStrLit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseStrLit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseStrLit_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_parseStrLit_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes___redArg___lam__0(lean_object* v___y_1_, lean_object* v_toPure_2_, lean_object* v_____r_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4_, 0, v___y_1_);
v___x_5_ = lean_apply_2(v_toPure_2_, lean_box(0), v___x_4_);
return v___x_5_;
}
}
static lean_object* _init_l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = ((lean_object*)(l_Lean_Doc_onlyCodes___redArg___lam__2___closed__0));
v___x_8_ = l_Lean_stringToMessageData(v___x_7_);
return v___x_8_;
}
}
static lean_object* _init_l_Lean_Doc_onlyCodes___redArg___lam__2___closed__3(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = ((lean_object*)(l_Lean_Doc_onlyCodes___redArg___lam__2___closed__2));
v___x_11_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___x_10_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes___redArg___lam__2(lean_object* v_toPure_12_, lean_object* v_inst_13_, lean_object* v_inst_14_, lean_object* v_toBind_15_, lean_object* v___x_16_, lean_object* v_a_17_, lean_object* v_x_18_, lean_object* v___y_19_){
_start:
{
lean_object* v___f_20_; lean_object* v___x_25_; 
lean_inc(v_toPure_12_);
lean_inc_ref(v___y_19_);
v___f_20_ = lean_alloc_closure((void*)(l_Lean_Doc_onlyCodes___redArg___lam__0), 3, 2);
lean_closure_set(v___f_20_, 0, v___y_19_);
lean_closure_set(v___f_20_, 1, v_toPure_12_);
lean_inc(v_a_17_);
v___x_25_ = l_Lean_Doc_InlineView_of(v_a_17_);
if (lean_obj_tag(v___x_25_) == 1)
{
lean_object* v_val_26_; 
v_val_26_ = lean_ctor_get(v___x_25_, 0);
lean_inc(v_val_26_);
lean_dec_ref_known(v___x_25_, 1);
switch(lean_obj_tag(v_val_26_))
{
case 3:
{
lean_object* v_view_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_37_; 
lean_dec_ref(v___f_20_);
lean_dec(v_a_17_);
lean_dec(v___x_16_);
lean_dec(v_toBind_15_);
lean_dec_ref(v_inst_14_);
lean_dec_ref(v_inst_13_);
v_view_27_ = lean_ctor_get(v_val_26_, 0);
v_isSharedCheck_37_ = !lean_is_exclusive(v_val_26_);
if (v_isSharedCheck_37_ == 0)
{
v___x_29_ = v_val_26_;
v_isShared_30_ = v_isSharedCheck_37_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_view_27_);
lean_dec(v_val_26_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_37_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
lean_object* v_content_31_; lean_object* v___x_32_; lean_object* v___x_34_; 
v_content_31_ = lean_ctor_get(v_view_27_, 2);
lean_inc(v_content_31_);
lean_dec_ref(v_view_27_);
v___x_32_ = lean_array_push(v___y_19_, v_content_31_);
if (v_isShared_30_ == 0)
{
lean_ctor_set_tag(v___x_29_, 1);
lean_ctor_set(v___x_29_, 0, v___x_32_);
v___x_34_ = v___x_29_;
goto v_reusejp_33_;
}
else
{
lean_object* v_reuseFailAlloc_36_; 
v_reuseFailAlloc_36_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_36_, 0, v___x_32_);
v___x_34_ = v_reuseFailAlloc_36_;
goto v_reusejp_33_;
}
v_reusejp_33_:
{
lean_object* v___x_35_; 
v___x_35_ = lean_apply_2(v_toPure_12_, lean_box(0), v___x_34_);
return v___x_35_;
}
}
}
case 0:
{
lean_object* v_view_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_59_; 
v_view_38_ = lean_ctor_get(v_val_26_, 0);
v_isSharedCheck_59_ = !lean_is_exclusive(v_val_26_);
if (v_isSharedCheck_59_ == 0)
{
v___x_40_ = v_val_26_;
v_isShared_41_ = v_isSharedCheck_59_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_view_38_);
lean_dec(v_val_26_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_59_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v_content_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___f_45_; lean_object* v___f_46_; lean_object* v___f_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; uint8_t v_decide_51_; 
v_content_42_ = lean_ctor_get(v_view_38_, 1);
lean_inc(v_content_42_);
lean_dec_ref(v_view_38_);
v___x_43_ = ((lean_object*)(l_Lean_Doc_onlyCodes___redArg___lam__2___closed__2));
v___x_44_ = lean_obj_once(&l_Lean_Doc_onlyCodes___redArg___lam__2___closed__3, &l_Lean_Doc_onlyCodes___redArg___lam__2___closed__3_once, _init_l_Lean_Doc_onlyCodes___redArg___lam__2___closed__3);
v___f_45_ = lean_ctor_get(v___x_44_, 0);
v___f_46_ = lean_ctor_get(v___x_44_, 1);
v___f_47_ = lean_ctor_get(v___x_44_, 2);
v___x_48_ = l_Lean_Doc_VersoText_view(v_content_42_);
lean_dec(v_content_42_);
v___x_49_ = lean_string_utf8_byte_size(v___x_48_);
lean_inc_ref(v___f_45_);
lean_inc(v___x_16_);
v___x_50_ = l_String_Slice_Pos_skipWhile___flat___redArg(v___x_48_, v___x_16_, v___x_49_, v___x_16_, v___x_43_, v___f_45_, v___f_46_, v___f_47_);
lean_dec(v___x_16_);
v_decide_51_ = lean_nat_dec_eq(v___x_50_, v___x_49_);
lean_dec(v___x_50_);
if (v_decide_51_ == 0)
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
lean_del_object(v___x_40_);
lean_dec_ref(v___y_19_);
lean_dec(v_toPure_12_);
v___x_52_ = lean_obj_once(&l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1, &l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1_once, _init_l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1);
v___x_53_ = l_Lean_throwErrorAt___redArg(v_inst_13_, v_inst_14_, v_a_17_, v___x_52_);
v___x_54_ = lean_apply_4(v_toBind_15_, lean_box(0), lean_box(0), v___x_53_, v___f_20_);
return v___x_54_;
}
else
{
lean_object* v___x_56_; 
lean_dec_ref(v___f_20_);
lean_dec(v_a_17_);
lean_dec(v_toBind_15_);
lean_dec_ref(v_inst_14_);
lean_dec_ref(v_inst_13_);
if (v_isShared_41_ == 0)
{
lean_ctor_set_tag(v___x_40_, 1);
lean_ctor_set(v___x_40_, 0, v___y_19_);
v___x_56_ = v___x_40_;
goto v_reusejp_55_;
}
else
{
lean_object* v_reuseFailAlloc_58_; 
v_reuseFailAlloc_58_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_58_, 0, v___y_19_);
v___x_56_ = v_reuseFailAlloc_58_;
goto v_reusejp_55_;
}
v_reusejp_55_:
{
lean_object* v___x_57_; 
v___x_57_ = lean_apply_2(v_toPure_12_, lean_box(0), v___x_56_);
return v___x_57_;
}
}
}
}
default: 
{
lean_dec(v_val_26_);
lean_dec_ref(v___y_19_);
lean_dec(v___x_16_);
lean_dec(v_toPure_12_);
goto v___jp_21_;
}
}
}
else
{
lean_dec(v___x_25_);
lean_dec_ref(v___y_19_);
lean_dec(v___x_16_);
lean_dec(v_toPure_12_);
goto v___jp_21_;
}
v___jp_21_:
{
lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_22_ = lean_obj_once(&l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1, &l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1_once, _init_l_Lean_Doc_onlyCodes___redArg___lam__2___closed__1);
v___x_23_ = l_Lean_throwErrorAt___redArg(v_inst_13_, v_inst_14_, v_a_17_, v___x_22_);
v___x_24_ = lean_apply_4(v_toBind_15_, lean_box(0), lean_box(0), v___x_23_, v___f_20_);
return v___x_24_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes___redArg___lam__1(lean_object* v_toPure_60_, lean_object* v_____s_61_){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = lean_apply_2(v_toPure_60_, lean_box(0), v_____s_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes___redArg(lean_object* v_inst_65_, lean_object* v_inst_66_, lean_object* v_xs_67_){
_start:
{
lean_object* v_toApplicative_68_; lean_object* v_toBind_69_; lean_object* v_toPure_70_; lean_object* v___x_71_; lean_object* v_codes_72_; lean_object* v___f_73_; lean_object* v___f_74_; size_t v_sz_75_; size_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v_toApplicative_68_ = lean_ctor_get(v_inst_65_, 0);
v_toBind_69_ = lean_ctor_get(v_inst_65_, 1);
lean_inc_n(v_toBind_69_, 2);
v_toPure_70_ = lean_ctor_get(v_toApplicative_68_, 1);
v___x_71_ = lean_unsigned_to_nat(0u);
v_codes_72_ = ((lean_object*)(l_Lean_Doc_onlyCodes___redArg___closed__0));
lean_inc_ref(v_inst_65_);
lean_inc_n(v_toPure_70_, 2);
v___f_73_ = lean_alloc_closure((void*)(l_Lean_Doc_onlyCodes___redArg___lam__2), 8, 5);
lean_closure_set(v___f_73_, 0, v_toPure_70_);
lean_closure_set(v___f_73_, 1, v_inst_65_);
lean_closure_set(v___f_73_, 2, v_inst_66_);
lean_closure_set(v___f_73_, 3, v_toBind_69_);
lean_closure_set(v___f_73_, 4, v___x_71_);
v___f_74_ = lean_alloc_closure((void*)(l_Lean_Doc_onlyCodes___redArg___lam__1), 2, 1);
lean_closure_set(v___f_74_, 0, v_toPure_70_);
v_sz_75_ = lean_array_size(v_xs_67_);
v___x_76_ = ((size_t)0ULL);
v___x_77_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_65_, v_xs_67_, v___f_73_, v_sz_75_, v___x_76_, v_codes_72_);
v___x_78_ = lean_apply_4(v_toBind_69_, lean_box(0), lean_box(0), v___x_77_, v___f_74_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCodes(lean_object* v_m_79_, lean_object* v_inst_80_, lean_object* v_inst_81_, lean_object* v_xs_82_){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = l_Lean_Doc_onlyCodes___redArg(v_inst_80_, v_inst_81_, v_xs_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___flat(lean_object* v_str_84_, lean_object* v_startInclusive_85_, lean_object* v_endExclusive_86_, lean_object* v_pos_87_){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v_decide_91_; 
v___x_88_ = lean_nat_add(v_startInclusive_85_, v_pos_87_);
v___x_89_ = lean_unsigned_to_nat(0u);
v___x_90_ = lean_nat_sub(v_endExclusive_86_, v___x_88_);
v_decide_91_ = lean_nat_dec_eq(v___x_89_, v___x_90_);
lean_dec(v___x_90_);
if (v_decide_91_ == 0)
{
uint32_t v___x_100_; uint32_t v___x_101_; uint8_t v___x_102_; 
v___x_100_ = lean_string_utf8_get_fast(v_str_84_, v___x_88_);
v___x_101_ = 32;
v___x_102_ = lean_uint32_dec_eq(v___x_100_, v___x_101_);
if (v___x_102_ == 0)
{
uint32_t v___x_103_; uint8_t v___x_104_; 
v___x_103_ = 9;
v___x_104_ = lean_uint32_dec_eq(v___x_100_, v___x_103_);
if (v___x_104_ == 0)
{
uint32_t v___x_105_; uint8_t v___x_106_; 
v___x_105_ = 13;
v___x_106_ = lean_uint32_dec_eq(v___x_100_, v___x_105_);
if (v___x_106_ == 0)
{
uint32_t v___x_107_; uint8_t v___x_108_; 
v___x_107_ = 10;
v___x_108_ = lean_uint32_dec_eq(v___x_100_, v___x_107_);
if (v___x_108_ == 0)
{
lean_dec(v___x_88_);
return v_pos_87_;
}
else
{
goto v___jp_92_;
}
}
else
{
goto v___jp_92_;
}
}
else
{
goto v___jp_92_;
}
}
else
{
goto v___jp_92_;
}
v___jp_92_:
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_93_ = lean_string_utf8_next_fast(v_str_84_, v___x_88_);
v___x_94_ = lean_nat_sub(v___x_93_, v___x_88_);
lean_dec(v___x_88_);
v___x_95_ = lean_nat_add(v_pos_87_, v___x_94_);
lean_dec(v___x_94_);
v___x_96_ = lean_unsigned_to_nat(1u);
v___x_97_ = lean_nat_add(v_pos_87_, v___x_96_);
v___x_98_ = lean_nat_dec_le(v___x_97_, v___x_95_);
lean_dec(v___x_97_);
if (v___x_98_ == 0)
{
lean_dec(v___x_95_);
return v_pos_87_;
}
else
{
lean_dec(v_pos_87_);
v_pos_87_ = v___x_95_;
goto _start;
}
}
}
else
{
lean_dec(v___x_88_);
return v_pos_87_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___flat___boxed(lean_object* v_str_109_, lean_object* v_startInclusive_110_, lean_object* v_endExclusive_111_, lean_object* v_pos_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___flat(v_str_109_, v_startInclusive_110_, v_endExclusive_111_, v_pos_112_);
lean_dec(v_endExclusive_111_);
lean_dec(v_startInclusive_110_);
lean_dec_ref(v_str_109_);
return v_res_113_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank(lean_object* v_x_114_){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = l_Lean_Doc_InlineView_of(v_x_114_);
if (lean_obj_tag(v___x_115_) == 1)
{
lean_object* v_val_116_; 
v_val_116_ = lean_ctor_get(v___x_115_, 0);
lean_inc(v_val_116_);
lean_dec_ref_known(v___x_115_, 1);
if (lean_obj_tag(v_val_116_) == 0)
{
lean_object* v_view_117_; lean_object* v_content_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; uint8_t v_decide_123_; 
v_view_117_ = lean_ctor_get(v_val_116_, 0);
lean_inc_ref(v_view_117_);
lean_dec_ref_known(v_val_116_, 1);
v_content_118_ = lean_ctor_get(v_view_117_, 1);
lean_inc(v_content_118_);
lean_dec_ref(v_view_117_);
v___x_119_ = l_Lean_Doc_VersoText_view(v_content_118_);
lean_dec(v_content_118_);
v___x_120_ = lean_unsigned_to_nat(0u);
v___x_121_ = lean_string_utf8_byte_size(v___x_119_);
v___x_122_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___flat(v___x_119_, v___x_120_, v___x_121_, v___x_120_);
lean_dec_ref(v___x_119_);
v_decide_123_ = lean_nat_dec_eq(v___x_122_, v___x_121_);
lean_dec(v___x_122_);
return v_decide_123_;
}
else
{
uint8_t v___x_124_; 
lean_dec(v_val_116_);
v___x_124_ = 0;
return v___x_124_;
}
}
else
{
uint8_t v___x_125_; 
lean_dec(v___x_115_);
v___x_125_ = 0;
return v___x_125_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank___boxed(lean_object* v_x_126_){
_start:
{
uint8_t v_res_127_; lean_object* v_r_128_; 
v_res_127_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank(v_x_126_);
v_r_128_ = lean_box(v_res_127_);
return v_r_128_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0(lean_object* v_s_129_, lean_object* v_pos_130_){
_start:
{
lean_object* v___f_131_; lean_object* v___f_132_; lean_object* v___f_133_; lean_object* v___x_134_; 
v___f_131_ = lean_ctor_get(v_s_129_, 0);
v___f_132_ = lean_ctor_get(v_s_129_, 1);
v___f_133_ = lean_ctor_get(v_s_129_, 2);
v___x_134_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___flat(v___f_131_, v___f_132_, v___f_133_, v_pos_130_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0___boxed(lean_object* v_s_135_, lean_object* v_pos_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_String_Slice_Pos_skipWhile___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank_spec__0(v_s_135_, v_pos_136_);
lean_dec_ref(v_s_135_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__0(lean_object* v_x_138_){
_start:
{
lean_inc(v_x_138_);
return v_x_138_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__0___boxed(lean_object* v_x_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__0(v_x_139_);
lean_dec(v_x_139_);
return v_res_140_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__1(lean_object* v_v_141_){
_start:
{
uint8_t v___x_142_; 
v___x_142_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange_isBlank(v_v_141_);
if (v___x_142_ == 0)
{
uint8_t v___x_143_; 
v___x_143_ = 1;
return v___x_143_;
}
else
{
uint8_t v___x_144_; 
v___x_144_ = 0;
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__1___boxed(lean_object* v_v_145_){
_start:
{
uint8_t v_res_146_; lean_object* v_r_147_; 
v_res_146_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__1(v_v_145_);
v_r_147_ = lean_box(v_res_146_);
return v_r_147_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3(lean_object* v_xs_170_, lean_object* v_toPure_171_, lean_object* v___f_172_, lean_object* v___f_173_, lean_object* v___f_174_, lean_object* v_ref_175_){
_start:
{
lean_object* v___x_205_; 
lean_inc(v_ref_175_);
v___x_205_ = l_Lean_Doc_RoleView_of(v_ref_175_);
if (lean_obj_tag(v___x_205_) == 1)
{
lean_object* v_val_206_; lean_object* v_brackets_207_; 
v_val_206_ = lean_ctor_get(v___x_205_, 0);
lean_inc(v_val_206_);
lean_dec_ref_known(v___x_205_, 1);
v_brackets_207_ = lean_ctor_get(v_val_206_, 5);
lean_inc(v_brackets_207_);
lean_dec(v_val_206_);
if (lean_obj_tag(v_brackets_207_) == 1)
{
lean_object* v_val_208_; lean_object* v_fst_209_; lean_object* v_snd_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; size_t v_sz_215_; size_t v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec(v_ref_175_);
lean_dec_ref(v___f_173_);
lean_dec_ref(v___f_172_);
v_val_208_ = lean_ctor_get(v_brackets_207_, 0);
lean_inc(v_val_208_);
lean_dec_ref_known(v_brackets_207_, 1);
v_fst_209_ = lean_ctor_get(v_val_208_, 0);
lean_inc(v_fst_209_);
v_snd_210_ = lean_ctor_get(v_val_208_, 1);
lean_inc(v_snd_210_);
lean_dec(v_val_208_);
v___x_211_ = lean_unsigned_to_nat(1u);
v___x_212_ = lean_mk_empty_array_with_capacity(v___x_211_);
lean_inc_ref(v___x_212_);
v___x_213_ = lean_array_push(v___x_212_, v_fst_209_);
v___x_214_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__9));
v_sz_215_ = lean_array_size(v_xs_170_);
v___x_216_ = ((size_t)0ULL);
v___x_217_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_214_, v___f_174_, v_sz_215_, v___x_216_, v_xs_170_);
v___x_218_ = l_Array_append___redArg(v___x_213_, v___x_217_);
lean_dec(v___x_217_);
v___x_219_ = lean_array_push(v___x_212_, v_snd_210_);
v___x_220_ = l_Array_append___redArg(v___x_218_, v___x_219_);
lean_dec_ref(v___x_219_);
v___x_221_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__11));
v___x_222_ = lean_box(2);
v___x_223_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
lean_ctor_set(v___x_223_, 1, v___x_221_);
lean_ctor_set(v___x_223_, 2, v___x_220_);
v___x_224_ = lean_apply_2(v_toPure_171_, lean_box(0), v___x_223_);
return v___x_224_;
}
else
{
lean_dec(v_brackets_207_);
lean_dec_ref(v___f_174_);
goto v___jp_176_;
}
}
else
{
lean_dec(v___x_205_);
lean_dec_ref(v___f_174_);
goto v___jp_176_;
}
v___jp_176_:
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; uint8_t v___x_180_; 
v___x_177_ = lean_unsigned_to_nat(0u);
v___x_178_ = lean_array_get_size(v_xs_170_);
v___x_179_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__9));
v___x_180_ = lean_nat_dec_lt(v___x_177_, v___x_178_);
if (v___x_180_ == 0)
{
if (v___x_180_ == 0)
{
lean_object* v___x_181_; 
lean_dec_ref(v___f_173_);
lean_dec_ref(v___f_172_);
lean_dec_ref(v_xs_170_);
v___x_181_ = lean_apply_2(v_toPure_171_, lean_box(0), v_ref_175_);
return v___x_181_;
}
else
{
if (v___x_180_ == 0)
{
lean_object* v___x_182_; 
lean_dec_ref(v___f_173_);
lean_dec_ref(v___f_172_);
lean_dec_ref(v_xs_170_);
v___x_182_ = lean_apply_2(v_toPure_171_, lean_box(0), v_ref_175_);
return v___x_182_;
}
else
{
size_t v___x_183_; size_t v___x_184_; lean_object* v___x_185_; uint8_t v___x_186_; 
v___x_183_ = ((size_t)0ULL);
v___x_184_ = lean_usize_of_nat(v___x_178_);
lean_inc_ref(v_xs_170_);
v___x_185_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_179_, v___f_172_, v_xs_170_, v___x_183_, v___x_184_);
v___x_186_ = lean_unbox(v___x_185_);
lean_dec(v___x_185_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; 
lean_dec_ref(v___f_173_);
lean_dec_ref(v_xs_170_);
v___x_187_ = lean_apply_2(v_toPure_171_, lean_box(0), v_ref_175_);
return v___x_187_;
}
else
{
size_t v_sz_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
lean_dec(v_ref_175_);
v_sz_188_ = lean_array_size(v_xs_170_);
v___x_189_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_179_, v___f_173_, v_sz_188_, v___x_183_, v_xs_170_);
v___x_190_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__11));
v___x_191_ = lean_box(2);
v___x_192_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_192_, 0, v___x_191_);
lean_ctor_set(v___x_192_, 1, v___x_190_);
lean_ctor_set(v___x_192_, 2, v___x_189_);
v___x_193_ = lean_apply_2(v_toPure_171_, lean_box(0), v___x_192_);
return v___x_193_;
}
}
}
}
else
{
size_t v___x_194_; size_t v___x_195_; lean_object* v___x_196_; uint8_t v___x_197_; 
v___x_194_ = ((size_t)0ULL);
v___x_195_ = lean_usize_of_nat(v___x_178_);
lean_inc_ref(v_xs_170_);
v___x_196_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_179_, v___f_172_, v_xs_170_, v___x_194_, v___x_195_);
v___x_197_ = lean_unbox(v___x_196_);
lean_dec(v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; 
lean_dec_ref(v___f_173_);
lean_dec_ref(v_xs_170_);
v___x_198_ = lean_apply_2(v_toPure_171_, lean_box(0), v_ref_175_);
return v___x_198_;
}
else
{
size_t v_sz_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
lean_dec(v_ref_175_);
v_sz_199_ = lean_array_size(v_xs_170_);
v___x_200_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_179_, v___f_173_, v_sz_199_, v___x_194_, v_xs_170_);
v___x_201_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__11));
v___x_202_ = lean_box(2);
v___x_203_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_203_, 0, v___x_202_);
lean_ctor_set(v___x_203_, 1, v___x_201_);
lean_ctor_set(v___x_203_, 2, v___x_200_);
v___x_204_ = lean_apply_2(v_toPure_171_, lean_box(0), v___x_203_);
return v___x_204_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg(lean_object* v_inst_227_, lean_object* v_inst_228_, lean_object* v_xs_229_){
_start:
{
lean_object* v_toApplicative_230_; lean_object* v_toBind_231_; lean_object* v_getRef_232_; lean_object* v_toPure_233_; lean_object* v___f_234_; lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___x_237_; 
v_toApplicative_230_ = lean_ctor_get(v_inst_227_, 0);
lean_inc_ref(v_toApplicative_230_);
v_toBind_231_ = lean_ctor_get(v_inst_227_, 1);
lean_inc(v_toBind_231_);
lean_dec_ref(v_inst_227_);
v_getRef_232_ = lean_ctor_get(v_inst_228_, 0);
lean_inc(v_getRef_232_);
lean_dec_ref(v_inst_228_);
v_toPure_233_ = lean_ctor_get(v_toApplicative_230_, 1);
lean_inc(v_toPure_233_);
lean_dec_ref(v_toApplicative_230_);
v___f_234_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___closed__0));
v___f_235_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___closed__1));
v___f_236_ = lean_alloc_closure((void*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3), 6, 5);
lean_closure_set(v___f_236_, 0, v_xs_229_);
lean_closure_set(v___f_236_, 1, v_toPure_233_);
lean_closure_set(v___f_236_, 2, v___f_235_);
lean_closure_set(v___f_236_, 3, v___f_234_);
lean_closure_set(v___f_236_, 4, v___f_234_);
v___x_237_ = lean_apply_4(v_toBind_231_, lean_box(0), lean_box(0), v_getRef_232_, v___f_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange(lean_object* v_m_238_, lean_object* v_inst_239_, lean_object* v_inst_240_, lean_object* v_xs_241_){
_start:
{
lean_object* v___x_242_; 
v___x_242_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg(v_inst_239_, v_inst_240_, v_xs_241_);
return v___x_242_;
}
}
static lean_object* _init_l_Lean_Doc_onlyCode___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_244_ = ((lean_object*)(l_Lean_Doc_onlyCode___redArg___lam__0___closed__0));
v___x_245_ = l_Lean_stringToMessageData(v___x_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode___redArg___lam__0(lean_object* v_inst_246_, lean_object* v_inst_247_, lean_object* v_____do__lift_248_){
_start:
{
lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_249_ = lean_obj_once(&l_Lean_Doc_onlyCode___redArg___lam__0___closed__1, &l_Lean_Doc_onlyCode___redArg___lam__0___closed__1_once, _init_l_Lean_Doc_onlyCode___redArg___lam__0___closed__1);
v___x_250_ = l_Lean_throwErrorAt___redArg(v_inst_246_, v_inst_247_, v_____do__lift_248_, v___x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode___redArg___lam__1(lean_object* v_inst_251_, lean_object* v_toMonadRef_252_, lean_object* v_xs_253_, lean_object* v_toBind_254_, lean_object* v___f_255_, lean_object* v_toPure_256_, lean_object* v_codes_257_){
_start:
{
lean_object* v___x_258_; lean_object* v___x_259_; uint8_t v___x_260_; 
v___x_258_ = lean_array_get_size(v_codes_257_);
v___x_259_ = lean_unsigned_to_nat(1u);
v___x_260_ = lean_nat_dec_eq(v___x_258_, v___x_259_);
if (v___x_260_ == 0)
{
lean_object* v___x_261_; lean_object* v___x_262_; 
lean_dec(v_toPure_256_);
v___x_261_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg(v_inst_251_, v_toMonadRef_252_, v_xs_253_);
v___x_262_ = lean_apply_4(v_toBind_254_, lean_box(0), lean_box(0), v___x_261_, v___f_255_);
return v___x_262_;
}
else
{
lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
lean_dec(v___f_255_);
lean_dec(v_toBind_254_);
lean_dec_ref(v_xs_253_);
lean_dec_ref(v_toMonadRef_252_);
lean_dec_ref(v_inst_251_);
v___x_263_ = lean_unsigned_to_nat(0u);
v___x_264_ = lean_array_fget_borrowed(v_codes_257_, v___x_263_);
lean_inc(v___x_264_);
v___x_265_ = lean_apply_2(v_toPure_256_, lean_box(0), v___x_264_);
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode___redArg___lam__1___boxed(lean_object* v_inst_266_, lean_object* v_toMonadRef_267_, lean_object* v_xs_268_, lean_object* v_toBind_269_, lean_object* v___f_270_, lean_object* v_toPure_271_, lean_object* v_codes_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l_Lean_Doc_onlyCode___redArg___lam__1(v_inst_266_, v_toMonadRef_267_, v_xs_268_, v_toBind_269_, v___f_270_, v_toPure_271_, v_codes_272_);
lean_dec_ref(v_codes_272_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode___redArg(lean_object* v_inst_274_, lean_object* v_inst_275_, lean_object* v_xs_276_){
_start:
{
lean_object* v_toApplicative_277_; lean_object* v_toBind_278_; lean_object* v_toMonadRef_279_; lean_object* v_toPure_280_; lean_object* v___f_281_; lean_object* v___x_282_; lean_object* v___f_283_; lean_object* v___x_284_; 
v_toApplicative_277_ = lean_ctor_get(v_inst_274_, 0);
v_toBind_278_ = lean_ctor_get(v_inst_274_, 1);
lean_inc_n(v_toBind_278_, 2);
v_toMonadRef_279_ = lean_ctor_get(v_inst_275_, 1);
lean_inc_ref(v_toMonadRef_279_);
v_toPure_280_ = lean_ctor_get(v_toApplicative_277_, 1);
lean_inc(v_toPure_280_);
lean_inc_ref(v_inst_275_);
lean_inc_ref_n(v_inst_274_, 2);
v___f_281_ = lean_alloc_closure((void*)(l_Lean_Doc_onlyCode___redArg___lam__0), 3, 2);
lean_closure_set(v___f_281_, 0, v_inst_274_);
lean_closure_set(v___f_281_, 1, v_inst_275_);
lean_inc_ref(v_xs_276_);
v___x_282_ = l_Lean_Doc_onlyCodes___redArg(v_inst_274_, v_inst_275_, v_xs_276_);
v___f_283_ = lean_alloc_closure((void*)(l_Lean_Doc_onlyCode___redArg___lam__1___boxed), 7, 6);
lean_closure_set(v___f_283_, 0, v_inst_274_);
lean_closure_set(v___f_283_, 1, v_toMonadRef_279_);
lean_closure_set(v___f_283_, 2, v_xs_276_);
lean_closure_set(v___f_283_, 3, v_toBind_278_);
lean_closure_set(v___f_283_, 4, v___f_281_);
lean_closure_set(v___f_283_, 5, v_toPure_280_);
v___x_284_ = lean_apply_4(v_toBind_278_, lean_box(0), lean_box(0), v___x_282_, v___f_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_onlyCode(lean_object* v_m_285_, lean_object* v_inst_286_, lean_object* v_inst_287_, lean_object* v_xs_288_){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = l_Lean_Doc_onlyCode___redArg(v_inst_286_, v_inst_287_, v_xs_288_);
return v___x_289_;
}
}
static lean_object* _init_l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3(void){
_start:
{
lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_293_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__2));
v___x_294_ = lean_unsigned_to_nat(14u);
v___x_295_ = lean_unsigned_to_nat(22u);
v___x_296_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__1));
v___x_297_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__0));
v___x_298_ = l_mkPanicMessageWithDecl(v___x_297_, v___x_296_, v___x_295_, v___x_294_, v___x_293_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg(lean_object* v_inst_299_, lean_object* v_s_300_){
_start:
{
lean_object* v___y_302_; lean_object* v___y_303_; lean_object* v___x_315_; uint8_t v___x_316_; lean_object* v___y_318_; lean_object* v___x_323_; 
v___x_315_ = lean_unsigned_to_nat(0u);
v___x_316_ = 1;
v___x_323_ = l_Lean_Syntax_getPos_x3f(v_s_300_, v___x_316_);
if (lean_obj_tag(v___x_323_) == 0)
{
lean_object* v___x_324_; lean_object* v___x_325_; 
v___x_324_ = lean_obj_once(&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3, &l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3_once, _init_l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3);
v___x_325_ = l_panic___redArg(v___x_315_, v___x_324_);
v___y_318_ = v___x_325_;
goto v___jp_317_;
}
else
{
lean_object* v_val_326_; 
v_val_326_ = lean_ctor_get(v___x_323_, 0);
lean_inc(v_val_326_);
lean_dec_ref_known(v___x_323_, 1);
v___y_318_ = v_val_326_;
goto v___jp_317_;
}
v___jp_301_:
{
lean_object* v_toApplicative_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_313_; 
v_toApplicative_304_ = lean_ctor_get(v_inst_299_, 0);
v_isSharedCheck_313_ = !lean_is_exclusive(v_inst_299_);
if (v_isSharedCheck_313_ == 0)
{
lean_object* v_unused_314_; 
v_unused_314_ = lean_ctor_get(v_inst_299_, 1);
lean_dec(v_unused_314_);
v___x_306_ = v_inst_299_;
v_isShared_307_ = v_isSharedCheck_313_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_toApplicative_304_);
lean_dec(v_inst_299_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_313_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
lean_object* v_toPure_308_; lean_object* v___x_310_; 
v_toPure_308_ = lean_ctor_get(v_toApplicative_304_, 1);
lean_inc(v_toPure_308_);
lean_dec_ref(v_toApplicative_304_);
if (v_isShared_307_ == 0)
{
lean_ctor_set(v___x_306_, 1, v___y_303_);
lean_ctor_set(v___x_306_, 0, v___y_302_);
v___x_310_ = v___x_306_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_312_; 
v_reuseFailAlloc_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_312_, 0, v___y_302_);
lean_ctor_set(v_reuseFailAlloc_312_, 1, v___y_303_);
v___x_310_ = v_reuseFailAlloc_312_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
lean_object* v___x_311_; 
v___x_311_ = lean_apply_2(v_toPure_308_, lean_box(0), v___x_310_);
return v___x_311_;
}
}
}
v___jp_317_:
{
lean_object* v___x_319_; 
v___x_319_ = l_Lean_Syntax_getTailPos_x3f(v_s_300_, v___x_316_);
if (lean_obj_tag(v___x_319_) == 0)
{
lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_320_ = lean_obj_once(&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3, &l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3_once, _init_l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3);
v___x_321_ = l_panic___redArg(v___x_315_, v___x_320_);
v___y_302_ = v___y_318_;
v___y_303_ = v___x_321_;
goto v___jp_301_;
}
else
{
lean_object* v_val_322_; 
v_val_322_ = lean_ctor_get(v___x_319_, 0);
lean_inc(v_val_322_);
lean_dec_ref_known(v___x_319_, 1);
v___y_302_ = v___y_318_;
v___y_303_ = v_val_322_;
goto v___jp_301_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___boxed(lean_object* v_inst_327_, lean_object* v_s_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg(v_inst_327_, v_s_328_);
lean_dec(v_s_328_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange(lean_object* v_m_330_, lean_object* v_inst_331_, lean_object* v_inst_332_, lean_object* v_s_333_){
_start:
{
lean_object* v___x_334_; 
v___x_334_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg(v_inst_331_, v_s_333_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___boxed(lean_object* v_m_335_, lean_object* v_inst_336_, lean_object* v_inst_337_, lean_object* v_s_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange(v_m_335_, v_inst_336_, v_inst_337_, v_s_338_);
lean_dec(v_s_338_);
lean_dec(v_inst_337_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0(lean_object* v_env_341_, lean_object* v_contents_342_, lean_object* v_p_343_, lean_object* v_ictx_344_, lean_object* v_inst_345_, lean_object* v_inst_346_, lean_object* v_toPure_347_, lean_object* v_____do__lift_348_){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v_s_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; 
v___x_349_ = lean_box(0);
v___x_350_ = lean_box(0);
lean_inc_ref(v_env_341_);
v___x_351_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_351_, 0, v_env_341_);
lean_ctor_set(v___x_351_, 1, v_____do__lift_348_);
lean_ctor_set(v___x_351_, 2, v___x_349_);
lean_ctor_set(v___x_351_, 3, v___x_350_);
v___x_352_ = l_Lean_Parser_getTokenTable(v_env_341_);
v___x_353_ = l_Lean_Parser_mkParserState(v_contents_342_);
lean_inc_ref(v_ictx_344_);
v_s_354_ = l_Lean_Parser_ParserFn_run(v_p_343_, v_ictx_344_, v___x_351_, v___x_352_, v___x_353_);
lean_inc_ref(v_s_354_);
v___x_355_ = l_Lean_Parser_ParserState_allErrors(v_s_354_);
v___x_356_ = lean_array_get_size(v___x_355_);
lean_dec_ref(v___x_355_);
v___x_357_ = lean_unsigned_to_nat(0u);
v___x_358_ = lean_nat_dec_eq(v___x_356_, v___x_357_);
if (v___x_358_ == 0)
{
lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; 
lean_dec(v_toPure_347_);
v___x_359_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_344_, v_s_354_);
v___x_360_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_360_, 0, v___x_359_);
v___x_361_ = l_Lean_MessageData_ofFormat(v___x_360_);
v___x_362_ = l_Lean_throwError___redArg(v_inst_345_, v_inst_346_, v___x_361_);
return v___x_362_;
}
else
{
lean_object* v_stxStack_363_; lean_object* v_pos_364_; uint8_t v___x_365_; 
v_stxStack_363_ = lean_ctor_get(v_s_354_, 0);
v_pos_364_ = lean_ctor_get(v_s_354_, 2);
v___x_365_ = l_Lean_Parser_InputContext_atEnd(v_ictx_344_, v_pos_364_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
lean_dec(v_toPure_347_);
v___x_366_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___closed__0));
v___x_367_ = l_Lean_Parser_ParserState_mkError(v_s_354_, v___x_366_);
v___x_368_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_344_, v___x_367_);
v___x_369_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_369_, 0, v___x_368_);
v___x_370_ = l_Lean_MessageData_ofFormat(v___x_369_);
v___x_371_ = l_Lean_throwError___redArg(v_inst_345_, v_inst_346_, v___x_370_);
return v___x_371_;
}
else
{
lean_object* v___x_372_; lean_object* v___x_373_; 
lean_inc_ref(v_stxStack_363_);
lean_dec_ref(v_s_354_);
lean_dec_ref(v_inst_346_);
lean_dec_ref(v_inst_345_);
lean_dec_ref(v_ictx_344_);
v___x_372_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_363_);
lean_dec_ref(v_stxStack_363_);
v___x_373_ = lean_apply_2(v_toPure_347_, lean_box(0), v___x_372_);
return v___x_373_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___boxed(lean_object* v_env_374_, lean_object* v_contents_375_, lean_object* v_p_376_, lean_object* v_ictx_377_, lean_object* v_inst_378_, lean_object* v_inst_379_, lean_object* v_toPure_380_, lean_object* v_____do__lift_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0(v_env_374_, v_contents_375_, v_p_376_, v_ictx_377_, v_inst_378_, v_inst_379_, v_toPure_380_, v_____do__lift_381_);
lean_dec_ref(v_contents_375_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__1(lean_object* v_inst_383_, lean_object* v_contents_384_, lean_object* v_env_385_, lean_object* v_p_386_, lean_object* v_inst_387_, lean_object* v_inst_388_, lean_object* v_toPure_389_, lean_object* v_toBind_390_, lean_object* v_____do__lift_391_){
_start:
{
lean_object* v_getOptions_392_; lean_object* v___x_393_; uint8_t v___x_394_; lean_object* v_ictx_395_; lean_object* v___f_396_; lean_object* v___x_397_; 
v_getOptions_392_ = lean_ctor_get(v_inst_383_, 0);
lean_inc(v_getOptions_392_);
lean_dec_ref(v_inst_383_);
v___x_393_ = lean_string_utf8_byte_size(v_contents_384_);
v___x_394_ = 1;
lean_inc_ref(v_contents_384_);
v_ictx_395_ = l_Lean_Parser_mkInputContext___redArg(v_contents_384_, v_____do__lift_391_, v___x_394_, v___x_393_);
v___f_396_ = lean_alloc_closure((void*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___boxed), 8, 7);
lean_closure_set(v___f_396_, 0, v_env_385_);
lean_closure_set(v___f_396_, 1, v_contents_384_);
lean_closure_set(v___f_396_, 2, v_p_386_);
lean_closure_set(v___f_396_, 3, v_ictx_395_);
lean_closure_set(v___f_396_, 4, v_inst_387_);
lean_closure_set(v___f_396_, 5, v_inst_388_);
lean_closure_set(v___f_396_, 6, v_toPure_389_);
v___x_397_ = lean_apply_4(v_toBind_390_, lean_box(0), lean_box(0), v_getOptions_392_, v___f_396_);
return v___x_397_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__2(lean_object* v_inst_398_, lean_object* v_inst_399_, lean_object* v_contents_400_, lean_object* v_p_401_, lean_object* v_inst_402_, lean_object* v_inst_403_, lean_object* v_toPure_404_, lean_object* v_toBind_405_, lean_object* v_env_406_){
_start:
{
lean_object* v_getFileName_407_; lean_object* v___f_408_; lean_object* v___x_409_; 
v_getFileName_407_ = lean_ctor_get(v_inst_398_, 2);
lean_inc(v_getFileName_407_);
lean_dec_ref(v_inst_398_);
lean_inc(v_toBind_405_);
v___f_408_ = lean_alloc_closure((void*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__1), 9, 8);
lean_closure_set(v___f_408_, 0, v_inst_399_);
lean_closure_set(v___f_408_, 1, v_contents_400_);
lean_closure_set(v___f_408_, 2, v_env_406_);
lean_closure_set(v___f_408_, 3, v_p_401_);
lean_closure_set(v___f_408_, 4, v_inst_402_);
lean_closure_set(v___f_408_, 5, v_inst_403_);
lean_closure_set(v___f_408_, 6, v_toPure_404_);
lean_closure_set(v___f_408_, 7, v_toBind_405_);
v___x_409_ = lean_apply_4(v_toBind_405_, lean_box(0), lean_box(0), v_getFileName_407_, v___f_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg(lean_object* v_inst_410_, lean_object* v_inst_411_, lean_object* v_inst_412_, lean_object* v_inst_413_, lean_object* v_inst_414_, lean_object* v_p_415_, lean_object* v_contents_416_){
_start:
{
lean_object* v_toApplicative_417_; lean_object* v_toBind_418_; lean_object* v_getEnv_419_; lean_object* v_toPure_420_; lean_object* v___f_421_; lean_object* v___x_422_; 
v_toApplicative_417_ = lean_ctor_get(v_inst_410_, 0);
v_toBind_418_ = lean_ctor_get(v_inst_410_, 1);
lean_inc_n(v_toBind_418_, 2);
v_getEnv_419_ = lean_ctor_get(v_inst_411_, 0);
lean_inc(v_getEnv_419_);
lean_dec_ref(v_inst_411_);
v_toPure_420_ = lean_ctor_get(v_toApplicative_417_, 1);
lean_inc(v_toPure_420_);
v___f_421_ = lean_alloc_closure((void*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__2), 9, 8);
lean_closure_set(v___f_421_, 0, v_inst_413_);
lean_closure_set(v___f_421_, 1, v_inst_414_);
lean_closure_set(v___f_421_, 2, v_contents_416_);
lean_closure_set(v___f_421_, 3, v_p_415_);
lean_closure_set(v___f_421_, 4, v_inst_410_);
lean_closure_set(v___f_421_, 5, v_inst_412_);
lean_closure_set(v___f_421_, 6, v_toPure_420_);
lean_closure_set(v___f_421_, 7, v_toBind_418_);
v___x_422_ = lean_apply_4(v_toBind_418_, lean_box(0), lean_box(0), v_getEnv_419_, v___f_421_);
return v___x_422_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents(lean_object* v_m_423_, lean_object* v_inst_424_, lean_object* v_inst_425_, lean_object* v_inst_426_, lean_object* v_inst_427_, lean_object* v_inst_428_, lean_object* v_p_429_, lean_object* v_contents_430_){
_start:
{
lean_object* v___x_431_; 
v___x_431_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg(v_inst_424_, v_inst_425_, v_inst_426_, v_inst_427_, v_inst_428_, v_p_429_, v_contents_430_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__0(lean_object* v_env_432_, lean_object* v_p_433_, lean_object* v_ictx_434_, lean_object* v_s_435_, lean_object* v_inst_436_, lean_object* v_inst_437_, lean_object* v_toPure_438_, lean_object* v_____do__lift_439_){
_start:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v_s_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; uint8_t v___x_448_; 
v___x_440_ = lean_box(0);
v___x_441_ = lean_box(0);
lean_inc_ref(v_env_432_);
v___x_442_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_442_, 0, v_env_432_);
lean_ctor_set(v___x_442_, 1, v_____do__lift_439_);
lean_ctor_set(v___x_442_, 2, v___x_440_);
lean_ctor_set(v___x_442_, 3, v___x_441_);
v___x_443_ = l_Lean_Parser_getTokenTable(v_env_432_);
lean_inc_ref(v_ictx_434_);
v_s_444_ = l_Lean_Parser_ParserFn_run(v_p_433_, v_ictx_434_, v___x_442_, v___x_443_, v_s_435_);
lean_inc_ref(v_s_444_);
v___x_445_ = l_Lean_Parser_ParserState_allErrors(v_s_444_);
v___x_446_ = lean_array_get_size(v___x_445_);
lean_dec_ref(v___x_445_);
v___x_447_ = lean_unsigned_to_nat(0u);
v___x_448_ = lean_nat_dec_eq(v___x_446_, v___x_447_);
if (v___x_448_ == 0)
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
lean_dec(v_toPure_438_);
v___x_449_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_434_, v_s_444_);
v___x_450_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_450_, 0, v___x_449_);
v___x_451_ = l_Lean_MessageData_ofFormat(v___x_450_);
v___x_452_ = l_Lean_throwError___redArg(v_inst_436_, v_inst_437_, v___x_451_);
return v___x_452_;
}
else
{
lean_object* v_stxStack_453_; lean_object* v_pos_454_; uint8_t v___x_455_; 
v_stxStack_453_ = lean_ctor_get(v_s_444_, 0);
v_pos_454_ = lean_ctor_get(v_s_444_, 2);
v___x_455_ = l_Lean_Parser_InputContext_atEnd(v_ictx_434_, v_pos_454_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
lean_dec(v_toPure_438_);
v___x_456_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___closed__0));
v___x_457_ = l_Lean_Parser_ParserState_mkError(v_s_444_, v___x_456_);
v___x_458_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_434_, v___x_457_);
v___x_459_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_459_, 0, v___x_458_);
v___x_460_ = l_Lean_MessageData_ofFormat(v___x_459_);
v___x_461_ = l_Lean_throwError___redArg(v_inst_436_, v_inst_437_, v___x_460_);
return v___x_461_;
}
else
{
lean_object* v___x_462_; lean_object* v___x_463_; 
lean_inc_ref(v_stxStack_453_);
lean_dec_ref(v_s_444_);
lean_dec_ref(v_inst_437_);
lean_dec_ref(v_inst_436_);
lean_dec_ref(v_ictx_434_);
v___x_462_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_453_);
lean_dec_ref(v_stxStack_453_);
v___x_463_ = lean_apply_2(v_toPure_438_, lean_box(0), v___x_462_);
return v___x_463_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__1(lean_object* v_inst_464_, lean_object* v_source_465_, uint8_t v___x_466_, lean_object* v___y_467_, lean_object* v_start_468_, lean_object* v_env_469_, lean_object* v_p_470_, lean_object* v_inst_471_, lean_object* v_inst_472_, lean_object* v_toPure_473_, lean_object* v_toBind_474_, lean_object* v_____do__lift_475_){
_start:
{
lean_object* v_getOptions_476_; lean_object* v_ictx_477_; lean_object* v___x_478_; lean_object* v_s_479_; lean_object* v___f_480_; lean_object* v___x_481_; 
v_getOptions_476_ = lean_ctor_get(v_inst_464_, 0);
lean_inc(v_getOptions_476_);
lean_dec_ref(v_inst_464_);
lean_inc_ref(v_source_465_);
v_ictx_477_ = l_Lean_Parser_mkInputContext___redArg(v_source_465_, v_____do__lift_475_, v___x_466_, v___y_467_);
v___x_478_ = l_Lean_Parser_mkParserState(v_source_465_);
lean_dec_ref(v_source_465_);
v_s_479_ = l_Lean_Parser_ParserState_setPos(v___x_478_, v_start_468_);
v___f_480_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent___redArg___lam__0), 8, 7);
lean_closure_set(v___f_480_, 0, v_env_469_);
lean_closure_set(v___f_480_, 1, v_p_470_);
lean_closure_set(v___f_480_, 2, v_ictx_477_);
lean_closure_set(v___f_480_, 3, v_s_479_);
lean_closure_set(v___f_480_, 4, v_inst_471_);
lean_closure_set(v___f_480_, 5, v_inst_472_);
lean_closure_set(v___f_480_, 6, v_toPure_473_);
v___x_481_ = lean_apply_4(v_toBind_474_, lean_box(0), lean_box(0), v_getOptions_476_, v___f_480_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__1___boxed(lean_object* v_inst_482_, lean_object* v_source_483_, lean_object* v___x_484_, lean_object* v___y_485_, lean_object* v_start_486_, lean_object* v_env_487_, lean_object* v_p_488_, lean_object* v_inst_489_, lean_object* v_inst_490_, lean_object* v_toPure_491_, lean_object* v_toBind_492_, lean_object* v_____do__lift_493_){
_start:
{
uint8_t v___x_363__boxed_494_; lean_object* v_res_495_; 
v___x_363__boxed_494_ = lean_unbox(v___x_484_);
v_res_495_ = l_Lean_Doc_parseContent___redArg___lam__1(v_inst_482_, v_source_483_, v___x_363__boxed_494_, v___y_485_, v_start_486_, v_env_487_, v_p_488_, v_inst_489_, v_inst_490_, v_toPure_491_, v_toBind_492_, v_____do__lift_493_);
return v_res_495_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__2(lean_object* v_text_496_, lean_object* v_inst_497_, lean_object* v_inst_498_, uint8_t v___x_499_, lean_object* v_env_500_, lean_object* v_p_501_, lean_object* v_inst_502_, lean_object* v_inst_503_, lean_object* v_toPure_504_, lean_object* v_toBind_505_, lean_object* v_____x_506_){
_start:
{
lean_object* v_start_507_; lean_object* v_stop_508_; lean_object* v_source_509_; lean_object* v___y_511_; lean_object* v___x_516_; uint8_t v___x_517_; 
v_start_507_ = lean_ctor_get(v_____x_506_, 0);
lean_inc(v_start_507_);
v_stop_508_ = lean_ctor_get(v_____x_506_, 1);
lean_inc(v_stop_508_);
lean_dec_ref(v_____x_506_);
v_source_509_ = lean_ctor_get(v_text_496_, 0);
lean_inc_ref(v_source_509_);
lean_dec_ref(v_text_496_);
v___x_516_ = lean_string_utf8_byte_size(v_source_509_);
v___x_517_ = lean_nat_dec_le(v_stop_508_, v___x_516_);
if (v___x_517_ == 0)
{
lean_dec(v_stop_508_);
v___y_511_ = v___x_516_;
goto v___jp_510_;
}
else
{
v___y_511_ = v_stop_508_;
goto v___jp_510_;
}
v___jp_510_:
{
lean_object* v_getFileName_512_; lean_object* v___x_513_; lean_object* v___f_514_; lean_object* v___x_515_; 
v_getFileName_512_ = lean_ctor_get(v_inst_497_, 2);
lean_inc(v_getFileName_512_);
lean_dec_ref(v_inst_497_);
v___x_513_ = lean_box(v___x_499_);
lean_inc(v_toBind_505_);
v___f_514_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent___redArg___lam__1___boxed), 12, 11);
lean_closure_set(v___f_514_, 0, v_inst_498_);
lean_closure_set(v___f_514_, 1, v_source_509_);
lean_closure_set(v___f_514_, 2, v___x_513_);
lean_closure_set(v___f_514_, 3, v___y_511_);
lean_closure_set(v___f_514_, 4, v_start_507_);
lean_closure_set(v___f_514_, 5, v_env_500_);
lean_closure_set(v___f_514_, 6, v_p_501_);
lean_closure_set(v___f_514_, 7, v_inst_502_);
lean_closure_set(v___f_514_, 8, v_inst_503_);
lean_closure_set(v___f_514_, 9, v_toPure_504_);
lean_closure_set(v___f_514_, 10, v_toBind_505_);
v___x_515_ = lean_apply_4(v_toBind_505_, lean_box(0), lean_box(0), v_getFileName_512_, v___f_514_);
return v___x_515_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__2___boxed(lean_object* v_text_518_, lean_object* v_inst_519_, lean_object* v_inst_520_, lean_object* v___x_521_, lean_object* v_env_522_, lean_object* v_p_523_, lean_object* v_inst_524_, lean_object* v_inst_525_, lean_object* v_toPure_526_, lean_object* v_toBind_527_, lean_object* v_____x_528_){
_start:
{
uint8_t v___x_391__boxed_529_; lean_object* v_res_530_; 
v___x_391__boxed_529_ = lean_unbox(v___x_521_);
v_res_530_ = l_Lean_Doc_parseContent___redArg___lam__2(v_text_518_, v_inst_519_, v_inst_520_, v___x_391__boxed_529_, v_env_522_, v_p_523_, v_inst_524_, v_inst_525_, v_toPure_526_, v_toBind_527_, v_____x_528_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__3(lean_object* v_text_531_, lean_object* v_inst_532_, lean_object* v_inst_533_, uint8_t v___x_534_, lean_object* v_p_535_, lean_object* v_inst_536_, lean_object* v_inst_537_, lean_object* v_toPure_538_, lean_object* v_toBind_539_, lean_object* v_tok_540_, lean_object* v_env_541_){
_start:
{
lean_object* v___x_542_; lean_object* v___f_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v___x_542_ = lean_box(v___x_534_);
lean_inc(v_toBind_539_);
lean_inc_ref(v_inst_536_);
v___f_543_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent___redArg___lam__2___boxed), 11, 10);
lean_closure_set(v___f_543_, 0, v_text_531_);
lean_closure_set(v___f_543_, 1, v_inst_532_);
lean_closure_set(v___f_543_, 2, v_inst_533_);
lean_closure_set(v___f_543_, 3, v___x_542_);
lean_closure_set(v___f_543_, 4, v_env_541_);
lean_closure_set(v___f_543_, 5, v_p_535_);
lean_closure_set(v___f_543_, 6, v_inst_536_);
lean_closure_set(v___f_543_, 7, v_inst_537_);
lean_closure_set(v___f_543_, 8, v_toPure_538_);
lean_closure_set(v___f_543_, 9, v_toBind_539_);
v___x_544_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg(v_inst_536_, v_tok_540_);
v___x_545_ = lean_apply_4(v_toBind_539_, lean_box(0), lean_box(0), v___x_544_, v___f_543_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__3___boxed(lean_object* v_text_546_, lean_object* v_inst_547_, lean_object* v_inst_548_, lean_object* v___x_549_, lean_object* v_p_550_, lean_object* v_inst_551_, lean_object* v_inst_552_, lean_object* v_toPure_553_, lean_object* v_toBind_554_, lean_object* v_tok_555_, lean_object* v_env_556_){
_start:
{
uint8_t v___x_427__boxed_557_; lean_object* v_res_558_; 
v___x_427__boxed_557_ = lean_unbox(v___x_549_);
v_res_558_ = l_Lean_Doc_parseContent___redArg___lam__3(v_text_546_, v_inst_547_, v_inst_548_, v___x_427__boxed_557_, v_p_550_, v_inst_551_, v_inst_552_, v_toPure_553_, v_toBind_554_, v_tok_555_, v_env_556_);
lean_dec(v_tok_555_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__4(lean_object* v_inst_559_, lean_object* v_inst_560_, lean_object* v_inst_561_, uint8_t v___x_562_, lean_object* v_p_563_, lean_object* v_inst_564_, lean_object* v_inst_565_, lean_object* v_toPure_566_, lean_object* v_toBind_567_, lean_object* v_tok_568_, lean_object* v_text_569_){
_start:
{
lean_object* v_getEnv_570_; lean_object* v___x_571_; lean_object* v___f_572_; lean_object* v___x_573_; 
v_getEnv_570_ = lean_ctor_get(v_inst_559_, 0);
lean_inc(v_getEnv_570_);
lean_dec_ref(v_inst_559_);
v___x_571_ = lean_box(v___x_562_);
lean_inc(v_toBind_567_);
v___f_572_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent___redArg___lam__3___boxed), 11, 10);
lean_closure_set(v___f_572_, 0, v_text_569_);
lean_closure_set(v___f_572_, 1, v_inst_560_);
lean_closure_set(v___f_572_, 2, v_inst_561_);
lean_closure_set(v___f_572_, 3, v___x_571_);
lean_closure_set(v___f_572_, 4, v_p_563_);
lean_closure_set(v___f_572_, 5, v_inst_564_);
lean_closure_set(v___f_572_, 6, v_inst_565_);
lean_closure_set(v___f_572_, 7, v_toPure_566_);
lean_closure_set(v___f_572_, 8, v_toBind_567_);
lean_closure_set(v___f_572_, 9, v_tok_568_);
v___x_573_ = lean_apply_4(v_toBind_567_, lean_box(0), lean_box(0), v_getEnv_570_, v___f_572_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg___lam__4___boxed(lean_object* v_inst_574_, lean_object* v_inst_575_, lean_object* v_inst_576_, lean_object* v___x_577_, lean_object* v_p_578_, lean_object* v_inst_579_, lean_object* v_inst_580_, lean_object* v_toPure_581_, lean_object* v_toBind_582_, lean_object* v_tok_583_, lean_object* v_text_584_){
_start:
{
uint8_t v___x_451__boxed_585_; lean_object* v_res_586_; 
v___x_451__boxed_585_ = lean_unbox(v___x_577_);
v_res_586_ = l_Lean_Doc_parseContent___redArg___lam__4(v_inst_574_, v_inst_575_, v_inst_576_, v___x_451__boxed_585_, v_p_578_, v_inst_579_, v_inst_580_, v_toPure_581_, v_toBind_582_, v_tok_583_, v_text_584_);
return v_res_586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent___redArg(lean_object* v_inst_587_, lean_object* v_inst_588_, lean_object* v_inst_589_, lean_object* v_inst_590_, lean_object* v_inst_591_, lean_object* v_inst_592_, lean_object* v_p_593_, lean_object* v_tok_594_, lean_object* v_contents_595_){
_start:
{
uint8_t v___x_596_; uint8_t v___y_598_; lean_object* v___x_606_; 
v___x_596_ = 1;
v___x_606_ = l_Lean_Syntax_getPos_x3f(v_tok_594_, v___x_596_);
if (lean_obj_tag(v___x_606_) == 0)
{
v___y_598_ = v___x_596_;
goto v___jp_597_;
}
else
{
uint8_t v___x_607_; 
lean_dec_ref_known(v___x_606_, 1);
v___x_607_ = 0;
v___y_598_ = v___x_607_;
goto v___jp_597_;
}
v___jp_597_:
{
if (v___y_598_ == 0)
{
lean_object* v_toApplicative_599_; lean_object* v_toBind_600_; lean_object* v_toPure_601_; lean_object* v___x_602_; lean_object* v___f_603_; lean_object* v___x_604_; 
v_toApplicative_599_ = lean_ctor_get(v_inst_587_, 0);
lean_dec_ref(v_contents_595_);
v_toBind_600_ = lean_ctor_get(v_inst_587_, 1);
lean_inc_n(v_toBind_600_, 2);
v_toPure_601_ = lean_ctor_get(v_toApplicative_599_, 1);
lean_inc(v_toPure_601_);
v___x_602_ = lean_box(v___x_596_);
v___f_603_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent___redArg___lam__4___boxed), 11, 10);
lean_closure_set(v___f_603_, 0, v_inst_589_);
lean_closure_set(v___f_603_, 1, v_inst_591_);
lean_closure_set(v___f_603_, 2, v_inst_592_);
lean_closure_set(v___f_603_, 3, v___x_602_);
lean_closure_set(v___f_603_, 4, v_p_593_);
lean_closure_set(v___f_603_, 5, v_inst_587_);
lean_closure_set(v___f_603_, 6, v_inst_590_);
lean_closure_set(v___f_603_, 7, v_toPure_601_);
lean_closure_set(v___f_603_, 8, v_toBind_600_);
lean_closure_set(v___f_603_, 9, v_tok_594_);
v___x_604_ = lean_apply_4(v_toBind_600_, lean_box(0), lean_box(0), v_inst_588_, v___f_603_);
return v___x_604_;
}
else
{
lean_object* v___x_605_; 
lean_dec(v_tok_594_);
lean_dec(v_inst_588_);
v___x_605_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg(v_inst_587_, v_inst_589_, v_inst_590_, v_inst_591_, v_inst_592_, v_p_593_, v_contents_595_);
return v___x_605_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent(lean_object* v_m_608_, lean_object* v_inst_609_, lean_object* v_inst_610_, lean_object* v_inst_611_, lean_object* v_inst_612_, lean_object* v_inst_613_, lean_object* v_inst_614_, lean_object* v_p_615_, lean_object* v_tok_616_, lean_object* v_contents_617_){
_start:
{
lean_object* v___x_618_; 
v___x_618_ = l_Lean_Doc_parseContent___redArg(v_inst_609_, v_inst_610_, v_inst_611_, v_inst_612_, v_inst_613_, v_inst_614_, v_p_615_, v_tok_616_, v_contents_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___redArg(lean_object* v_str_619_, lean_object* v_fst_620_, lean_object* v_snd_621_){
_start:
{
lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_622_ = lean_unsigned_to_nat(1u);
v___x_623_ = lean_nat_dec_le(v___x_622_, v_fst_620_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; 
v___x_624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_624_, 0, v_fst_620_);
lean_ctor_set(v___x_624_, 1, v_snd_621_);
return v___x_624_;
}
else
{
lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_625_ = lean_string_utf8_prev(v_str_619_, v_fst_620_);
lean_dec(v_fst_620_);
v___x_626_ = lean_nat_add(v_snd_621_, v___x_622_);
lean_dec(v_snd_621_);
v_fst_620_ = v___x_625_;
v_snd_621_ = v___x_626_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___redArg___boxed(lean_object* v_str_628_, lean_object* v_fst_629_, lean_object* v_snd_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___redArg(v_str_628_, v_fst_629_, v_snd_630_);
lean_dec_ref(v_str_628_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex(lean_object* v_str_632_, lean_object* v_p_633_){
_start:
{
lean_object* v_n_634_; lean_object* v___x_635_; lean_object* v_snd_636_; 
v_n_634_ = lean_unsigned_to_nat(0u);
v___x_635_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___redArg(v_str_632_, v_p_633_, v_n_634_);
v_snd_636_ = lean_ctor_get(v___x_635_, 1);
lean_inc(v_snd_636_);
lean_dec_ref(v___x_635_);
return v_snd_636_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex___boxed(lean_object* v_str_637_, lean_object* v_p_638_){
_start:
{
lean_object* v_res_639_; 
v_res_639_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex(v_str_637_, v_p_638_);
lean_dec_ref(v_str_637_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat(lean_object* v_str_640_, lean_object* v_inst_641_, lean_object* v_fst_642_, lean_object* v_snd_643_){
_start:
{
lean_object* v___x_644_; 
v___x_644_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___redArg(v_str_640_, v_fst_642_, v_snd_643_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___boxed(lean_object* v_str_645_, lean_object* v_inst_646_, lean_object* v_fst_647_, lean_object* v_snd_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat(v_str_645_, v_inst_646_, v_fst_647_, v_snd_648_);
lean_dec_ref(v_str_645_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0(lean_object* v_str_650_, lean_object* v_inst_651_, lean_object* v_a_652_){
_start:
{
lean_object* v___f_653_; lean_object* v___f_654_; lean_object* v___x_655_; 
v___f_653_ = lean_ctor_get(v_a_652_, 0);
lean_inc(v___f_653_);
v___f_654_ = lean_ctor_get(v_a_652_, 1);
lean_inc(v___f_654_);
lean_dec_ref(v_a_652_);
v___x_655_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___flat___redArg(v_str_650_, v___f_653_, v___f_654_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0___boxed(lean_object* v_str_656_, lean_object* v_inst_657_, lean_object* v_a_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex_spec__0(v_str_656_, v_inst_657_, v_a_658_);
lean_dec_ref(v_str_656_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___redArg(lean_object* v_str_660_, lean_object* v_p_661_, lean_object* v_j_662_, lean_object* v_a_663_){
_start:
{
lean_object* v_zero_664_; uint8_t v_isZero_665_; 
v_zero_664_ = lean_unsigned_to_nat(0u);
v_isZero_665_ = lean_nat_dec_eq(v_j_662_, v_zero_664_);
if (v_isZero_665_ == 1)
{
lean_dec(v_j_662_);
return v_a_663_;
}
else
{
lean_object* v_one_666_; lean_object* v_n_667_; lean_object* v___x_668_; 
lean_dec(v_a_663_);
v_one_666_ = lean_unsigned_to_nat(1u);
v_n_667_ = lean_nat_sub(v_j_662_, v_one_666_);
lean_dec(v_j_662_);
v___x_668_ = lean_string_utf8_next(v_str_660_, v_p_661_);
v_j_662_ = v_n_667_;
v_a_663_ = v___x_668_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___redArg___boxed(lean_object* v_str_670_, lean_object* v_p_671_, lean_object* v_j_672_, lean_object* v_a_673_){
_start:
{
lean_object* v_res_674_; 
v_res_674_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___redArg(v_str_670_, v_p_671_, v_j_672_, v_a_673_);
lean_dec(v_p_671_);
lean_dec_ref(v_str_670_);
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn(lean_object* v_str_675_, lean_object* v_n_676_, lean_object* v_p_677_){
_start:
{
lean_object* v___x_678_; 
lean_inc(v_p_677_);
v___x_678_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___redArg(v_str_675_, v_p_677_, v_n_676_, v_p_677_);
lean_dec(v_p_677_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn___boxed(lean_object* v_str_679_, lean_object* v_n_680_, lean_object* v_p_681_){
_start:
{
lean_object* v_res_682_; 
v_res_682_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn(v_str_679_, v_n_680_, v_p_681_);
lean_dec_ref(v_str_679_);
return v_res_682_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0(lean_object* v_str_683_, lean_object* v_p_684_, lean_object* v_n_685_, lean_object* v_j_686_, lean_object* v_a_687_, lean_object* v_a_688_){
_start:
{
lean_object* v___x_689_; 
v___x_689_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___redArg(v_str_683_, v_p_684_, v_j_686_, v_a_688_);
return v___x_689_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___boxed(lean_object* v_str_690_, lean_object* v_p_691_, lean_object* v_n_692_, lean_object* v_j_693_, lean_object* v_a_694_, lean_object* v_a_695_){
_start:
{
lean_object* v_res_696_; 
v_res_696_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0(v_str_690_, v_p_691_, v_n_692_, v_j_693_, v_a_694_, v_a_695_);
lean_dec(v_n_692_);
lean_dec(v_p_691_);
lean_dec_ref(v_str_690_);
return v_res_696_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(lean_object* v_text_697_, lean_object* v_posOfStr_698_, lean_object* v_str_699_, lean_object* v_posInStr_700_){
_start:
{
lean_object* v_source_701_; lean_object* v___x_702_; lean_object* v___x_703_; 
v_source_701_ = lean_ctor_get(v_text_697_, 0);
v___x_702_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_posIndex(v_str_699_, v_posInStr_700_);
lean_inc(v_posOfStr_698_);
v___x_703_ = l___private_Init_Data_Nat_Fold_0__Nat_foldTR_loop___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_nextn_spec__0___redArg(v_source_701_, v_posOfStr_698_, v___x_702_, v_posOfStr_698_);
lean_dec(v_posOfStr_698_);
return v___x_703_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition___boxed(lean_object* v_text_704_, lean_object* v_posOfStr_705_, lean_object* v_str_706_, lean_object* v_posInStr_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(v_text_704_, v_posOfStr_705_, v_str_706_, v_posInStr_707_);
lean_dec_ref(v_str_706_);
lean_dec_ref(v_text_704_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionInfo(lean_object* v_text_709_, lean_object* v_posOfStr_710_, lean_object* v_str_711_, lean_object* v_a_712_){
_start:
{
switch(lean_obj_tag(v_a_712_))
{
case 0:
{
lean_object* v_pos_713_; lean_object* v_endPos_714_; lean_object* v___x_715_; lean_object* v___x_716_; uint8_t v___x_717_; lean_object* v___x_718_; 
v_pos_713_ = lean_ctor_get(v_a_712_, 1);
lean_inc(v_pos_713_);
v_endPos_714_ = lean_ctor_get(v_a_712_, 3);
lean_inc(v_endPos_714_);
lean_dec_ref_known(v_a_712_, 4);
lean_inc(v_posOfStr_710_);
v___x_715_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(v_text_709_, v_posOfStr_710_, v_str_711_, v_pos_713_);
v___x_716_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(v_text_709_, v_posOfStr_710_, v_str_711_, v_endPos_714_);
v___x_717_ = 1;
v___x_718_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v___x_718_, 0, v___x_715_);
lean_ctor_set(v___x_718_, 1, v___x_716_);
lean_ctor_set_uint8(v___x_718_, sizeof(void*)*2, v___x_717_);
return v___x_718_;
}
case 1:
{
lean_object* v_pos_719_; lean_object* v_endPos_720_; uint8_t v_canonical_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_730_; 
v_pos_719_ = lean_ctor_get(v_a_712_, 0);
v_endPos_720_ = lean_ctor_get(v_a_712_, 1);
v_canonical_721_ = lean_ctor_get_uint8(v_a_712_, sizeof(void*)*2);
v_isSharedCheck_730_ = !lean_is_exclusive(v_a_712_);
if (v_isSharedCheck_730_ == 0)
{
v___x_723_ = v_a_712_;
v_isShared_724_ = v_isSharedCheck_730_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_endPos_720_);
lean_inc(v_pos_719_);
lean_dec(v_a_712_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_730_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_728_; 
lean_inc(v_posOfStr_710_);
v___x_725_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(v_text_709_, v_posOfStr_710_, v_str_711_, v_pos_719_);
v___x_726_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(v_text_709_, v_posOfStr_710_, v_str_711_, v_endPos_720_);
if (v_isShared_724_ == 0)
{
lean_ctor_set(v___x_723_, 1, v___x_726_);
lean_ctor_set(v___x_723_, 0, v___x_725_);
v___x_728_ = v___x_723_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v___x_725_);
lean_ctor_set(v_reuseFailAlloc_729_, 1, v___x_726_);
lean_ctor_set_uint8(v_reuseFailAlloc_729_, sizeof(void*)*2, v_canonical_721_);
v___x_728_ = v_reuseFailAlloc_729_;
goto v_reusejp_727_;
}
v_reusejp_727_:
{
return v___x_728_;
}
}
}
default: 
{
lean_dec(v_posOfStr_710_);
return v_a_712_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionInfo___boxed(lean_object* v_text_731_, lean_object* v_posOfStr_732_, lean_object* v_str_733_, lean_object* v_a_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionInfo(v_text_731_, v_posOfStr_732_, v_str_733_, v_a_734_);
lean_dec_ref(v_str_733_);
lean_dec_ref(v_text_731_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax(lean_object* v_text_736_, lean_object* v_posOfStr_737_, lean_object* v_str_738_, lean_object* v_a_739_){
_start:
{
switch(lean_obj_tag(v_a_739_))
{
case 0:
{
lean_dec(v_posOfStr_737_);
return v_a_739_;
}
case 1:
{
lean_object* v_info_740_; lean_object* v_kind_741_; lean_object* v_args_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_753_; 
v_info_740_ = lean_ctor_get(v_a_739_, 0);
v_kind_741_ = lean_ctor_get(v_a_739_, 1);
v_args_742_ = lean_ctor_get(v_a_739_, 2);
v_isSharedCheck_753_ = !lean_is_exclusive(v_a_739_);
if (v_isSharedCheck_753_ == 0)
{
v___x_744_ = v_a_739_;
v_isShared_745_ = v_isSharedCheck_753_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_args_742_);
lean_inc(v_kind_741_);
lean_inc(v_info_740_);
lean_dec(v_a_739_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_753_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
lean_object* v___x_746_; size_t v_sz_747_; size_t v___x_748_; lean_object* v___x_749_; lean_object* v___x_751_; 
lean_inc(v_posOfStr_737_);
v___x_746_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionInfo(v_text_736_, v_posOfStr_737_, v_str_738_, v_info_740_);
v_sz_747_ = lean_array_size(v_args_742_);
v___x_748_ = ((size_t)0ULL);
v___x_749_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_spec__0(v_text_736_, v_posOfStr_737_, v_str_738_, v_sz_747_, v___x_748_, v_args_742_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 2, v___x_749_);
lean_ctor_set(v___x_744_, 0, v___x_746_);
v___x_751_ = v___x_744_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_752_; 
v_reuseFailAlloc_752_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_752_, 0, v___x_746_);
lean_ctor_set(v_reuseFailAlloc_752_, 1, v_kind_741_);
lean_ctor_set(v_reuseFailAlloc_752_, 2, v___x_749_);
v___x_751_ = v_reuseFailAlloc_752_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
return v___x_751_;
}
}
}
case 2:
{
lean_object* v_info_754_; lean_object* v_val_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_763_; 
v_info_754_ = lean_ctor_get(v_a_739_, 0);
v_val_755_ = lean_ctor_get(v_a_739_, 1);
v_isSharedCheck_763_ = !lean_is_exclusive(v_a_739_);
if (v_isSharedCheck_763_ == 0)
{
v___x_757_ = v_a_739_;
v_isShared_758_ = v_isSharedCheck_763_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_val_755_);
lean_inc(v_info_754_);
lean_dec(v_a_739_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_763_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_759_; lean_object* v___x_761_; 
v___x_759_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionInfo(v_text_736_, v_posOfStr_737_, v_str_738_, v_info_754_);
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 0, v___x_759_);
v___x_761_ = v___x_757_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v___x_759_);
lean_ctor_set(v_reuseFailAlloc_762_, 1, v_val_755_);
v___x_761_ = v_reuseFailAlloc_762_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
return v___x_761_;
}
}
}
default: 
{
lean_object* v_info_764_; lean_object* v_rawVal_765_; lean_object* v_val_766_; lean_object* v_preresolved_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_775_; 
v_info_764_ = lean_ctor_get(v_a_739_, 0);
v_rawVal_765_ = lean_ctor_get(v_a_739_, 1);
v_val_766_ = lean_ctor_get(v_a_739_, 2);
v_preresolved_767_ = lean_ctor_get(v_a_739_, 3);
v_isSharedCheck_775_ = !lean_is_exclusive(v_a_739_);
if (v_isSharedCheck_775_ == 0)
{
v___x_769_ = v_a_739_;
v_isShared_770_ = v_isSharedCheck_775_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_preresolved_767_);
lean_inc(v_val_766_);
lean_inc(v_rawVal_765_);
lean_inc(v_info_764_);
lean_dec(v_a_739_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_775_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___x_771_; lean_object* v___x_773_; 
v___x_771_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionInfo(v_text_736_, v_posOfStr_737_, v_str_738_, v_info_764_);
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 0, v___x_771_);
v___x_773_ = v___x_769_;
goto v_reusejp_772_;
}
else
{
lean_object* v_reuseFailAlloc_774_; 
v_reuseFailAlloc_774_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v_reuseFailAlloc_774_, 0, v___x_771_);
lean_ctor_set(v_reuseFailAlloc_774_, 1, v_rawVal_765_);
lean_ctor_set(v_reuseFailAlloc_774_, 2, v_val_766_);
lean_ctor_set(v_reuseFailAlloc_774_, 3, v_preresolved_767_);
v___x_773_ = v_reuseFailAlloc_774_;
goto v_reusejp_772_;
}
v_reusejp_772_:
{
return v___x_773_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_spec__0(lean_object* v_text_776_, lean_object* v_posOfStr_777_, lean_object* v_str_778_, size_t v_sz_779_, size_t v_i_780_, lean_object* v_bs_781_){
_start:
{
uint8_t v___x_782_; 
v___x_782_ = lean_usize_dec_lt(v_i_780_, v_sz_779_);
if (v___x_782_ == 0)
{
lean_dec(v_posOfStr_777_);
return v_bs_781_;
}
else
{
lean_object* v_v_783_; lean_object* v___x_784_; lean_object* v_bs_x27_785_; lean_object* v___x_786_; size_t v___x_787_; size_t v___x_788_; lean_object* v___x_789_; 
v_v_783_ = lean_array_uget(v_bs_781_, v_i_780_);
v___x_784_ = lean_unsigned_to_nat(0u);
v_bs_x27_785_ = lean_array_uset(v_bs_781_, v_i_780_, v___x_784_);
lean_inc(v_posOfStr_777_);
v___x_786_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax(v_text_776_, v_posOfStr_777_, v_str_778_, v_v_783_);
v___x_787_ = ((size_t)1ULL);
v___x_788_ = lean_usize_add(v_i_780_, v___x_787_);
v___x_789_ = lean_array_uset(v_bs_x27_785_, v_i_780_, v___x_786_);
v_i_780_ = v___x_788_;
v_bs_781_ = v___x_789_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_spec__0___boxed(lean_object* v_text_791_, lean_object* v_posOfStr_792_, lean_object* v_str_793_, lean_object* v_sz_794_, lean_object* v_i_795_, lean_object* v_bs_796_){
_start:
{
size_t v_sz_boxed_797_; size_t v_i_boxed_798_; lean_object* v_res_799_; 
v_sz_boxed_797_ = lean_unbox_usize(v_sz_794_);
lean_dec(v_sz_794_);
v_i_boxed_798_ = lean_unbox_usize(v_i_795_);
lean_dec(v_i_795_);
v_res_799_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_spec__0(v_text_791_, v_posOfStr_792_, v_str_793_, v_sz_boxed_797_, v_i_boxed_798_, v_bs_796_);
lean_dec_ref(v_str_793_);
lean_dec_ref(v_text_791_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax___boxed(lean_object* v_text_800_, lean_object* v_posOfStr_801_, lean_object* v_str_802_, lean_object* v_a_803_){
_start:
{
lean_object* v_res_804_; 
v_res_804_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax(v_text_800_, v_posOfStr_801_, v_str_802_, v_a_803_);
lean_dec_ref(v_str_802_);
lean_dec_ref(v_text_800_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_match__1_splitter___redArg(lean_object* v_x_805_, lean_object* v_h__1_806_, lean_object* v_h__2_807_, lean_object* v_h__3_808_, lean_object* v_h__4_809_){
_start:
{
switch(lean_obj_tag(v_x_805_))
{
case 0:
{
lean_object* v___x_810_; lean_object* v___x_811_; 
lean_dec(v_h__3_808_);
lean_dec(v_h__2_807_);
lean_dec(v_h__1_806_);
v___x_810_ = lean_box(0);
v___x_811_ = lean_apply_1(v_h__4_809_, v___x_810_);
return v___x_811_;
}
case 1:
{
lean_object* v_info_812_; lean_object* v_kind_813_; lean_object* v_args_814_; lean_object* v___x_815_; 
lean_dec(v_h__4_809_);
lean_dec(v_h__3_808_);
lean_dec(v_h__2_807_);
v_info_812_ = lean_ctor_get(v_x_805_, 0);
lean_inc(v_info_812_);
v_kind_813_ = lean_ctor_get(v_x_805_, 1);
lean_inc(v_kind_813_);
v_args_814_ = lean_ctor_get(v_x_805_, 2);
lean_inc_ref(v_args_814_);
lean_dec_ref_known(v_x_805_, 3);
v___x_815_ = lean_apply_3(v_h__1_806_, v_info_812_, v_kind_813_, v_args_814_);
return v___x_815_;
}
case 2:
{
lean_object* v_info_816_; lean_object* v_val_817_; lean_object* v___x_818_; 
lean_dec(v_h__4_809_);
lean_dec(v_h__2_807_);
lean_dec(v_h__1_806_);
v_info_816_ = lean_ctor_get(v_x_805_, 0);
lean_inc(v_info_816_);
v_val_817_ = lean_ctor_get(v_x_805_, 1);
lean_inc_ref(v_val_817_);
lean_dec_ref_known(v_x_805_, 2);
v___x_818_ = lean_apply_2(v_h__3_808_, v_info_816_, v_val_817_);
return v___x_818_;
}
default: 
{
lean_object* v_info_819_; lean_object* v_rawVal_820_; lean_object* v_val_821_; lean_object* v_preresolved_822_; lean_object* v___x_823_; 
lean_dec(v_h__4_809_);
lean_dec(v_h__3_808_);
lean_dec(v_h__1_806_);
v_info_819_ = lean_ctor_get(v_x_805_, 0);
lean_inc(v_info_819_);
v_rawVal_820_ = lean_ctor_get(v_x_805_, 1);
lean_inc_ref(v_rawVal_820_);
v_val_821_ = lean_ctor_get(v_x_805_, 2);
lean_inc(v_val_821_);
v_preresolved_822_ = lean_ctor_get(v_x_805_, 3);
lean_inc(v_preresolved_822_);
lean_dec_ref_known(v_x_805_, 4);
v___x_823_ = lean_apply_4(v_h__2_807_, v_info_819_, v_rawVal_820_, v_val_821_, v_preresolved_822_);
return v___x_823_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax_match__1_splitter(lean_object* v_motive_824_, lean_object* v_x_825_, lean_object* v_h__1_826_, lean_object* v_h__2_827_, lean_object* v_h__3_828_, lean_object* v_h__4_829_){
_start:
{
switch(lean_obj_tag(v_x_825_))
{
case 0:
{
lean_object* v___x_830_; lean_object* v___x_831_; 
lean_dec(v_h__3_828_);
lean_dec(v_h__2_827_);
lean_dec(v_h__1_826_);
v___x_830_ = lean_box(0);
v___x_831_ = lean_apply_1(v_h__4_829_, v___x_830_);
return v___x_831_;
}
case 1:
{
lean_object* v_info_832_; lean_object* v_kind_833_; lean_object* v_args_834_; lean_object* v___x_835_; 
lean_dec(v_h__4_829_);
lean_dec(v_h__3_828_);
lean_dec(v_h__2_827_);
v_info_832_ = lean_ctor_get(v_x_825_, 0);
lean_inc(v_info_832_);
v_kind_833_ = lean_ctor_get(v_x_825_, 1);
lean_inc(v_kind_833_);
v_args_834_ = lean_ctor_get(v_x_825_, 2);
lean_inc_ref(v_args_834_);
lean_dec_ref_known(v_x_825_, 3);
v___x_835_ = lean_apply_3(v_h__1_826_, v_info_832_, v_kind_833_, v_args_834_);
return v___x_835_;
}
case 2:
{
lean_object* v_info_836_; lean_object* v_val_837_; lean_object* v___x_838_; 
lean_dec(v_h__4_829_);
lean_dec(v_h__2_827_);
lean_dec(v_h__1_826_);
v_info_836_ = lean_ctor_get(v_x_825_, 0);
lean_inc(v_info_836_);
v_val_837_ = lean_ctor_get(v_x_825_, 1);
lean_inc_ref(v_val_837_);
lean_dec_ref_known(v_x_825_, 2);
v___x_838_ = lean_apply_2(v_h__3_828_, v_info_836_, v_val_837_);
return v___x_838_;
}
default: 
{
lean_object* v_info_839_; lean_object* v_rawVal_840_; lean_object* v_val_841_; lean_object* v_preresolved_842_; lean_object* v___x_843_; 
lean_dec(v_h__4_829_);
lean_dec(v_h__3_828_);
lean_dec(v_h__1_826_);
v_info_839_ = lean_ctor_get(v_x_825_, 0);
lean_inc(v_info_839_);
v_rawVal_840_ = lean_ctor_get(v_x_825_, 1);
lean_inc_ref(v_rawVal_840_);
v_val_841_ = lean_ctor_get(v_x_825_, 2);
lean_inc(v_val_841_);
v_preresolved_842_ = lean_ctor_get(v_x_825_, 3);
lean_inc(v_preresolved_842_);
lean_dec_ref_known(v_x_825_, 4);
v___x_843_ = lean_apply_4(v_h__2_827_, v_info_839_, v_rawVal_840_, v_val_841_, v_preresolved_842_);
return v___x_843_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Array_map__unattach_match__1_splitter___redArg(lean_object* v_x_844_, lean_object* v_h__1_845_){
_start:
{
lean_object* v___x_846_; 
v___x_846_ = lean_apply_2(v_h__1_845_, v_x_844_, lean_box(0));
return v___x_846_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_DocString_Builtin_Parsing_0__Array_map__unattach_match__1_splitter(lean_object* v_00_u03b1_847_, lean_object* v_P_848_, lean_object* v_motive_849_, lean_object* v_x_850_, lean_object* v_h__1_851_){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = lean_apply_2(v_h__1_851_, v_x_850_, lean_box(0));
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__0(lean_object* v_toPure_853_, lean_object* v_____do__lift_854_){
_start:
{
if (lean_obj_tag(v_____do__lift_854_) == 0)
{
lean_object* v_a_855_; lean_object* v___x_857_; uint8_t v_isShared_858_; uint8_t v_isSharedCheck_863_; 
v_a_855_ = lean_ctor_get(v_____do__lift_854_, 0);
v_isSharedCheck_863_ = !lean_is_exclusive(v_____do__lift_854_);
if (v_isSharedCheck_863_ == 0)
{
v___x_857_ = v_____do__lift_854_;
v_isShared_858_ = v_isSharedCheck_863_;
goto v_resetjp_856_;
}
else
{
lean_inc(v_a_855_);
lean_dec(v_____do__lift_854_);
v___x_857_ = lean_box(0);
v_isShared_858_ = v_isSharedCheck_863_;
goto v_resetjp_856_;
}
v_resetjp_856_:
{
lean_object* v___x_860_; 
if (v_isShared_858_ == 0)
{
lean_ctor_set_tag(v___x_857_, 1);
v___x_860_ = v___x_857_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_862_; 
v_reuseFailAlloc_862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_862_, 0, v_a_855_);
v___x_860_ = v_reuseFailAlloc_862_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
lean_object* v___x_861_; 
v___x_861_ = lean_apply_2(v_toPure_853_, lean_box(0), v___x_860_);
return v___x_861_;
}
}
}
else
{
lean_object* v_a_864_; lean_object* v___x_866_; uint8_t v_isShared_867_; uint8_t v_isSharedCheck_872_; 
v_a_864_ = lean_ctor_get(v_____do__lift_854_, 0);
v_isSharedCheck_872_ = !lean_is_exclusive(v_____do__lift_854_);
if (v_isSharedCheck_872_ == 0)
{
v___x_866_ = v_____do__lift_854_;
v_isShared_867_ = v_isSharedCheck_872_;
goto v_resetjp_865_;
}
else
{
lean_inc(v_a_864_);
lean_dec(v_____do__lift_854_);
v___x_866_ = lean_box(0);
v_isShared_867_ = v_isSharedCheck_872_;
goto v_resetjp_865_;
}
v_resetjp_865_:
{
lean_object* v___x_869_; 
if (v_isShared_867_ == 0)
{
lean_ctor_set_tag(v___x_866_, 0);
v___x_869_ = v___x_866_;
goto v_reusejp_868_;
}
else
{
lean_object* v_reuseFailAlloc_871_; 
v_reuseFailAlloc_871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_871_, 0, v_a_864_);
v___x_869_ = v_reuseFailAlloc_871_;
goto v_reusejp_868_;
}
v_reusejp_868_:
{
lean_object* v___x_870_; 
v___x_870_ = lean_apply_2(v_toPure_853_, lean_box(0), v___x_869_);
return v___x_870_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__1(lean_object* v_text_873_, lean_object* v_pos_874_, lean_object* v_str_875_, lean_object* v_x_876_){
_start:
{
lean_object* v_fst_877_; lean_object* v_snd_878_; lean_object* v___x_880_; uint8_t v_isShared_881_; uint8_t v_isSharedCheck_886_; 
v_fst_877_ = lean_ctor_get(v_x_876_, 0);
v_snd_878_ = lean_ctor_get(v_x_876_, 1);
v_isSharedCheck_886_ = !lean_is_exclusive(v_x_876_);
if (v_isSharedCheck_886_ == 0)
{
v___x_880_ = v_x_876_;
v_isShared_881_ = v_isSharedCheck_886_;
goto v_resetjp_879_;
}
else
{
lean_inc(v_snd_878_);
lean_inc(v_fst_877_);
lean_dec(v_x_876_);
v___x_880_ = lean_box(0);
v_isShared_881_ = v_isSharedCheck_886_;
goto v_resetjp_879_;
}
v_resetjp_879_:
{
lean_object* v___x_882_; lean_object* v___x_884_; 
v___x_882_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(v_text_873_, v_pos_874_, v_str_875_, v_fst_877_);
if (v_isShared_881_ == 0)
{
lean_ctor_set(v___x_880_, 0, v___x_882_);
v___x_884_ = v___x_880_;
goto v_reusejp_883_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v___x_882_);
lean_ctor_set(v_reuseFailAlloc_885_, 1, v_snd_878_);
v___x_884_ = v_reuseFailAlloc_885_;
goto v_reusejp_883_;
}
v_reusejp_883_:
{
return v___x_884_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__1___boxed(lean_object* v_text_887_, lean_object* v_pos_888_, lean_object* v_str_889_, lean_object* v_x_890_){
_start:
{
lean_object* v_res_891_; 
v_res_891_ = l_Lean_Doc_parseQuotedStrLit___redArg___lam__1(v_text_887_, v_pos_888_, v_str_889_, v_x_890_);
lean_dec_ref(v_str_889_);
lean_dec_ref(v_text_887_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__2(lean_object* v_env_892_, lean_object* v_p_893_, lean_object* v_ictx_894_, lean_object* v_s_895_, lean_object* v_text_896_, lean_object* v_pos_897_, lean_object* v_str_898_, lean_object* v___f_899_, lean_object* v_inst_900_, lean_object* v_inst_901_, lean_object* v_toPure_902_, lean_object* v_____do__lift_903_){
_start:
{
lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v_s_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; uint8_t v___x_912_; 
v___x_904_ = lean_box(0);
v___x_905_ = lean_box(0);
lean_inc_ref(v_env_892_);
v___x_906_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_906_, 0, v_env_892_);
lean_ctor_set(v___x_906_, 1, v_____do__lift_903_);
lean_ctor_set(v___x_906_, 2, v___x_904_);
lean_ctor_set(v___x_906_, 3, v___x_905_);
v___x_907_ = l_Lean_Parser_getTokenTable(v_env_892_);
lean_inc_ref(v_ictx_894_);
v_s_908_ = l_Lean_Parser_ParserFn_run(v_p_893_, v_ictx_894_, v___x_906_, v___x_907_, v_s_895_);
lean_inc_ref(v_s_908_);
v___x_909_ = l_Lean_Parser_ParserState_allErrors(v_s_908_);
v___x_910_ = lean_array_get_size(v___x_909_);
lean_dec_ref(v___x_909_);
v___x_911_ = lean_unsigned_to_nat(0u);
v___x_912_ = lean_nat_dec_eq(v___x_910_, v___x_911_);
if (v___x_912_ == 0)
{
lean_object* v_stxStack_913_; lean_object* v_lhsPrec_914_; lean_object* v_pos_915_; lean_object* v_cache_916_; lean_object* v_errorMsg_917_; lean_object* v_recoveredErrors_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_955_; 
lean_dec(v_toPure_902_);
v_stxStack_913_ = lean_ctor_get(v_s_908_, 0);
v_lhsPrec_914_ = lean_ctor_get(v_s_908_, 1);
v_pos_915_ = lean_ctor_get(v_s_908_, 2);
v_cache_916_ = lean_ctor_get(v_s_908_, 3);
v_errorMsg_917_ = lean_ctor_get(v_s_908_, 4);
v_recoveredErrors_918_ = lean_ctor_get(v_s_908_, 5);
v_isSharedCheck_955_ = !lean_is_exclusive(v_s_908_);
if (v_isSharedCheck_955_ == 0)
{
v___x_920_ = v_s_908_;
v_isShared_921_ = v_isSharedCheck_955_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_recoveredErrors_918_);
lean_inc(v_errorMsg_917_);
lean_inc(v_cache_916_);
lean_inc(v_pos_915_);
lean_inc(v_lhsPrec_914_);
lean_inc(v_stxStack_913_);
lean_dec(v_s_908_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_955_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_922_; lean_object* v___y_924_; 
lean_inc(v_pos_897_);
v___x_922_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_reposition(v_text_896_, v_pos_897_, v_str_898_, v_pos_915_);
if (lean_obj_tag(v_errorMsg_917_) == 0)
{
lean_dec(v_pos_897_);
v___y_924_ = v_errorMsg_917_;
goto v___jp_923_;
}
else
{
lean_object* v_val_936_; lean_object* v___x_938_; uint8_t v_isShared_939_; uint8_t v_isSharedCheck_954_; 
v_val_936_ = lean_ctor_get(v_errorMsg_917_, 0);
v_isSharedCheck_954_ = !lean_is_exclusive(v_errorMsg_917_);
if (v_isSharedCheck_954_ == 0)
{
v___x_938_ = v_errorMsg_917_;
v_isShared_939_ = v_isSharedCheck_954_;
goto v_resetjp_937_;
}
else
{
lean_inc(v_val_936_);
lean_dec(v_errorMsg_917_);
v___x_938_ = lean_box(0);
v_isShared_939_ = v_isSharedCheck_954_;
goto v_resetjp_937_;
}
v_resetjp_937_:
{
lean_object* v_unexpectedTk_940_; lean_object* v_unexpected_941_; lean_object* v_expected_942_; lean_object* v___x_944_; uint8_t v_isShared_945_; uint8_t v_isSharedCheck_953_; 
v_unexpectedTk_940_ = lean_ctor_get(v_val_936_, 0);
v_unexpected_941_ = lean_ctor_get(v_val_936_, 1);
v_expected_942_ = lean_ctor_get(v_val_936_, 2);
v_isSharedCheck_953_ = !lean_is_exclusive(v_val_936_);
if (v_isSharedCheck_953_ == 0)
{
v___x_944_ = v_val_936_;
v_isShared_945_ = v_isSharedCheck_953_;
goto v_resetjp_943_;
}
else
{
lean_inc(v_expected_942_);
lean_inc(v_unexpected_941_);
lean_inc(v_unexpectedTk_940_);
lean_dec(v_val_936_);
v___x_944_ = lean_box(0);
v_isShared_945_ = v_isSharedCheck_953_;
goto v_resetjp_943_;
}
v_resetjp_943_:
{
lean_object* v___x_946_; lean_object* v___x_948_; 
v___x_946_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax(v_text_896_, v_pos_897_, v_str_898_, v_unexpectedTk_940_);
if (v_isShared_945_ == 0)
{
lean_ctor_set(v___x_944_, 0, v___x_946_);
v___x_948_ = v___x_944_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v___x_946_);
lean_ctor_set(v_reuseFailAlloc_952_, 1, v_unexpected_941_);
lean_ctor_set(v_reuseFailAlloc_952_, 2, v_expected_942_);
v___x_948_ = v_reuseFailAlloc_952_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
lean_object* v___x_950_; 
if (v_isShared_939_ == 0)
{
lean_ctor_set(v___x_938_, 0, v___x_948_);
v___x_950_ = v___x_938_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v___x_948_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
v___y_924_ = v___x_950_;
goto v___jp_923_;
}
}
}
}
}
v___jp_923_:
{
lean_object* v___x_925_; size_t v_sz_926_; size_t v___x_927_; lean_object* v___x_928_; lean_object* v_s_930_; 
v___x_925_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_argumentRange___redArg___lam__3___closed__9));
v_sz_926_ = lean_array_size(v_recoveredErrors_918_);
v___x_927_ = ((size_t)0ULL);
v___x_928_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_925_, v___f_899_, v_sz_926_, v___x_927_, v_recoveredErrors_918_);
if (v_isShared_921_ == 0)
{
lean_ctor_set(v___x_920_, 5, v___x_928_);
lean_ctor_set(v___x_920_, 4, v___y_924_);
lean_ctor_set(v___x_920_, 2, v___x_922_);
v_s_930_ = v___x_920_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_935_; 
v_reuseFailAlloc_935_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_935_, 0, v_stxStack_913_);
lean_ctor_set(v_reuseFailAlloc_935_, 1, v_lhsPrec_914_);
lean_ctor_set(v_reuseFailAlloc_935_, 2, v___x_922_);
lean_ctor_set(v_reuseFailAlloc_935_, 3, v_cache_916_);
lean_ctor_set(v_reuseFailAlloc_935_, 4, v___y_924_);
lean_ctor_set(v_reuseFailAlloc_935_, 5, v___x_928_);
v_s_930_ = v_reuseFailAlloc_935_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; 
v___x_931_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_894_, v_s_930_);
v___x_932_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_932_, 0, v___x_931_);
v___x_933_ = l_Lean_MessageData_ofFormat(v___x_932_);
v___x_934_ = l_Lean_throwError___redArg(v_inst_900_, v_inst_901_, v___x_933_);
return v___x_934_;
}
}
}
}
else
{
lean_object* v_stxStack_956_; lean_object* v_pos_957_; uint8_t v___x_958_; 
lean_dec_ref(v___f_899_);
v_stxStack_956_ = lean_ctor_get(v_s_908_, 0);
v_pos_957_ = lean_ctor_get(v_s_908_, 2);
v___x_958_ = l_Lean_Parser_InputContext_atEnd(v_ictx_894_, v_pos_957_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; 
lean_dec(v_toPure_902_);
lean_dec(v_pos_897_);
v___x_959_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___closed__0));
v___x_960_ = l_Lean_Parser_ParserState_mkError(v_s_908_, v___x_959_);
v___x_961_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_894_, v___x_960_);
v___x_962_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_962_, 0, v___x_961_);
v___x_963_ = l_Lean_MessageData_ofFormat(v___x_962_);
v___x_964_ = l_Lean_throwError___redArg(v_inst_900_, v_inst_901_, v___x_963_);
return v___x_964_;
}
else
{
lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; 
lean_inc_ref(v_stxStack_956_);
lean_dec_ref(v_s_908_);
lean_dec_ref(v_inst_901_);
lean_dec_ref(v_inst_900_);
lean_dec_ref(v_ictx_894_);
v___x_965_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_956_);
lean_dec_ref(v_stxStack_956_);
v___x_966_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseQuotedStrLit_repositionSyntax(v_text_896_, v_pos_897_, v_str_898_, v___x_965_);
v___x_967_ = lean_apply_2(v_toPure_902_, lean_box(0), v___x_966_);
return v___x_967_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__2___boxed(lean_object* v_env_968_, lean_object* v_p_969_, lean_object* v_ictx_970_, lean_object* v_s_971_, lean_object* v_text_972_, lean_object* v_pos_973_, lean_object* v_str_974_, lean_object* v___f_975_, lean_object* v_inst_976_, lean_object* v_inst_977_, lean_object* v_toPure_978_, lean_object* v_____do__lift_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l_Lean_Doc_parseQuotedStrLit___redArg___lam__2(v_env_968_, v_p_969_, v_ictx_970_, v_s_971_, v_text_972_, v_pos_973_, v_str_974_, v___f_975_, v_inst_976_, v_inst_977_, v_toPure_978_, v_____do__lift_979_);
lean_dec_ref(v_str_974_);
lean_dec_ref(v_text_972_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__3(lean_object* v_inst_981_, lean_object* v_str_982_, uint8_t v___x_983_, lean_object* v_env_984_, lean_object* v_p_985_, lean_object* v_text_986_, lean_object* v_pos_987_, lean_object* v___f_988_, lean_object* v_inst_989_, lean_object* v_inst_990_, lean_object* v_toPure_991_, lean_object* v_toBind_992_, lean_object* v_____do__lift_993_){
_start:
{
lean_object* v_getOptions_994_; lean_object* v___x_995_; lean_object* v_ictx_996_; lean_object* v_s_997_; lean_object* v___f_998_; lean_object* v___x_999_; 
v_getOptions_994_ = lean_ctor_get(v_inst_981_, 0);
lean_inc(v_getOptions_994_);
lean_dec_ref(v_inst_981_);
v___x_995_ = lean_string_utf8_byte_size(v_str_982_);
lean_inc_ref(v_str_982_);
v_ictx_996_ = l_Lean_Parser_mkInputContext___redArg(v_str_982_, v_____do__lift_993_, v___x_983_, v___x_995_);
v_s_997_ = l_Lean_Parser_mkParserState(v_str_982_);
v___f_998_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__2___boxed), 12, 11);
lean_closure_set(v___f_998_, 0, v_env_984_);
lean_closure_set(v___f_998_, 1, v_p_985_);
lean_closure_set(v___f_998_, 2, v_ictx_996_);
lean_closure_set(v___f_998_, 3, v_s_997_);
lean_closure_set(v___f_998_, 4, v_text_986_);
lean_closure_set(v___f_998_, 5, v_pos_987_);
lean_closure_set(v___f_998_, 6, v_str_982_);
lean_closure_set(v___f_998_, 7, v___f_988_);
lean_closure_set(v___f_998_, 8, v_inst_989_);
lean_closure_set(v___f_998_, 9, v_inst_990_);
lean_closure_set(v___f_998_, 10, v_toPure_991_);
v___x_999_ = lean_apply_4(v_toBind_992_, lean_box(0), lean_box(0), v_getOptions_994_, v___f_998_);
return v___x_999_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__3___boxed(lean_object* v_inst_1000_, lean_object* v_str_1001_, lean_object* v___x_1002_, lean_object* v_env_1003_, lean_object* v_p_1004_, lean_object* v_text_1005_, lean_object* v_pos_1006_, lean_object* v___f_1007_, lean_object* v_inst_1008_, lean_object* v_inst_1009_, lean_object* v_toPure_1010_, lean_object* v_toBind_1011_, lean_object* v_____do__lift_1012_){
_start:
{
uint8_t v___x_1026__boxed_1013_; lean_object* v_res_1014_; 
v___x_1026__boxed_1013_ = lean_unbox(v___x_1002_);
v_res_1014_ = l_Lean_Doc_parseQuotedStrLit___redArg___lam__3(v_inst_1000_, v_str_1001_, v___x_1026__boxed_1013_, v_env_1003_, v_p_1004_, v_text_1005_, v_pos_1006_, v___f_1007_, v_inst_1008_, v_inst_1009_, v_toPure_1010_, v_toBind_1011_, v_____do__lift_1012_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__4(lean_object* v_inst_1015_, lean_object* v_strLit_1016_, lean_object* v_text_1017_, lean_object* v_inst_1018_, uint8_t v___x_1019_, lean_object* v_env_1020_, lean_object* v_p_1021_, lean_object* v_inst_1022_, lean_object* v_inst_1023_, lean_object* v_toPure_1024_, lean_object* v_toBind_1025_, lean_object* v_pos_1026_){
_start:
{
lean_object* v_getFileName_1027_; lean_object* v_str_1028_; lean_object* v___f_1029_; lean_object* v___x_1030_; lean_object* v___f_1031_; lean_object* v___x_1032_; 
v_getFileName_1027_ = lean_ctor_get(v_inst_1015_, 2);
lean_inc(v_getFileName_1027_);
lean_dec_ref(v_inst_1015_);
v_str_1028_ = l_Lean_TSyntax_getString(v_strLit_1016_);
lean_inc_ref(v_str_1028_);
lean_inc(v_pos_1026_);
lean_inc_ref(v_text_1017_);
v___f_1029_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1029_, 0, v_text_1017_);
lean_closure_set(v___f_1029_, 1, v_pos_1026_);
lean_closure_set(v___f_1029_, 2, v_str_1028_);
v___x_1030_ = lean_box(v___x_1019_);
lean_inc(v_toBind_1025_);
v___f_1031_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__3___boxed), 13, 12);
lean_closure_set(v___f_1031_, 0, v_inst_1018_);
lean_closure_set(v___f_1031_, 1, v_str_1028_);
lean_closure_set(v___f_1031_, 2, v___x_1030_);
lean_closure_set(v___f_1031_, 3, v_env_1020_);
lean_closure_set(v___f_1031_, 4, v_p_1021_);
lean_closure_set(v___f_1031_, 5, v_text_1017_);
lean_closure_set(v___f_1031_, 6, v_pos_1026_);
lean_closure_set(v___f_1031_, 7, v___f_1029_);
lean_closure_set(v___f_1031_, 8, v_inst_1022_);
lean_closure_set(v___f_1031_, 9, v_inst_1023_);
lean_closure_set(v___f_1031_, 10, v_toPure_1024_);
lean_closure_set(v___f_1031_, 11, v_toBind_1025_);
v___x_1032_ = lean_apply_4(v_toBind_1025_, lean_box(0), lean_box(0), v_getFileName_1027_, v___f_1031_);
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__4___boxed(lean_object* v_inst_1033_, lean_object* v_strLit_1034_, lean_object* v_text_1035_, lean_object* v_inst_1036_, lean_object* v___x_1037_, lean_object* v_env_1038_, lean_object* v_p_1039_, lean_object* v_inst_1040_, lean_object* v_inst_1041_, lean_object* v_toPure_1042_, lean_object* v_toBind_1043_, lean_object* v_pos_1044_){
_start:
{
uint8_t v___x_1051__boxed_1045_; lean_object* v_res_1046_; 
v___x_1051__boxed_1045_ = lean_unbox(v___x_1037_);
v_res_1046_ = l_Lean_Doc_parseQuotedStrLit___redArg___lam__4(v_inst_1033_, v_strLit_1034_, v_text_1035_, v_inst_1036_, v___x_1051__boxed_1045_, v_env_1038_, v_p_1039_, v_inst_1040_, v_inst_1041_, v_toPure_1042_, v_toBind_1043_, v_pos_1044_);
lean_dec(v_strLit_1034_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__5(lean_object* v___f_1047_, lean_object* v_pos_1048_){
_start:
{
lean_object* v___x_1049_; 
v___x_1049_ = lean_apply_1(v___f_1047_, v_pos_1048_);
return v___x_1049_;
}
}
static lean_object* _init_l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__1(void){
_start:
{
lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1051_ = ((lean_object*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__0));
v___x_1052_ = l_Lean_stringToMessageData(v___x_1051_);
return v___x_1052_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__7(lean_object* v_text_1053_, lean_object* v_inst_1054_, lean_object* v_inst_1055_, lean_object* v_strLit_1056_, lean_object* v_toBind_1057_, lean_object* v___f_1058_, lean_object* v_toPure_1059_, lean_object* v___f_1060_, lean_object* v_____r_1061_, lean_object* v_pos_1062_){
_start:
{
lean_object* v_source_1063_; uint32_t v___x_1064_; uint32_t v___x_1065_; uint8_t v___x_1066_; 
v_source_1063_ = lean_ctor_get(v_text_1053_, 0);
v___x_1064_ = lean_string_utf8_get(v_source_1063_, v_pos_1062_);
v___x_1065_ = 34;
v___x_1066_ = lean_uint32_dec_eq(v___x_1064_, v___x_1065_);
if (v___x_1066_ == 0)
{
lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
lean_dec(v___f_1060_);
lean_dec(v_toPure_1059_);
v___x_1067_ = lean_obj_once(&l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__1, &l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__1_once, _init_l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___closed__1);
v___x_1068_ = l_Lean_throwErrorAt___redArg(v_inst_1054_, v_inst_1055_, v_strLit_1056_, v___x_1067_);
v___x_1069_ = lean_apply_4(v_toBind_1057_, lean_box(0), lean_box(0), v___x_1068_, v___f_1058_);
return v___x_1069_;
}
else
{
lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; 
lean_dec(v___f_1058_);
lean_dec(v_strLit_1056_);
lean_dec_ref(v_inst_1055_);
lean_dec_ref(v_inst_1054_);
v___x_1070_ = lean_string_utf8_next(v_source_1063_, v_pos_1062_);
v___x_1071_ = lean_apply_2(v_toPure_1059_, lean_box(0), v___x_1070_);
v___x_1072_ = lean_apply_4(v_toBind_1057_, lean_box(0), lean_box(0), v___x_1071_, v___f_1060_);
return v___x_1072_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___boxed(lean_object* v_text_1073_, lean_object* v_inst_1074_, lean_object* v_inst_1075_, lean_object* v_strLit_1076_, lean_object* v_toBind_1077_, lean_object* v___f_1078_, lean_object* v_toPure_1079_, lean_object* v___f_1080_, lean_object* v_____r_1081_, lean_object* v_pos_1082_){
_start:
{
lean_object* v_res_1083_; 
v_res_1083_ = l_Lean_Doc_parseQuotedStrLit___redArg___lam__7(v_text_1073_, v_inst_1074_, v_inst_1075_, v_strLit_1076_, v_toBind_1077_, v___f_1078_, v_toPure_1079_, v___f_1080_, v_____r_1081_, v_pos_1082_);
lean_dec(v_pos_1082_);
lean_dec_ref(v_text_1073_);
return v_res_1083_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__6(lean_object* v___f_1084_, lean_object* v_____s_1085_){
_start:
{
lean_object* v___x_1086_; lean_object* v___x_1087_; 
v___x_1086_ = lean_box(0);
v___x_1087_ = lean_apply_2(v___f_1084_, v___x_1086_, v_____s_1085_);
return v___x_1087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__8(lean_object* v_source_1088_, lean_object* v_toPure_1089_, lean_object* v_toBind_1090_, lean_object* v___f_1091_, lean_object* v_b_1092_){
_start:
{
uint32_t v___x_1093_; uint32_t v___x_1094_; uint8_t v___x_1095_; 
v___x_1093_ = lean_string_utf8_get(v_source_1088_, v_b_1092_);
v___x_1094_ = 35;
v___x_1095_ = lean_uint32_dec_eq(v___x_1093_, v___x_1094_);
if (v___x_1095_ == 0)
{
lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1096_, 0, v_b_1092_);
v___x_1097_ = lean_apply_2(v_toPure_1089_, lean_box(0), v___x_1096_);
v___x_1098_ = lean_apply_4(v_toBind_1090_, lean_box(0), lean_box(0), v___x_1097_, v___f_1091_);
return v___x_1098_;
}
else
{
lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; 
v___x_1099_ = lean_string_utf8_next(v_source_1088_, v_b_1092_);
lean_dec(v_b_1092_);
v___x_1100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1100_, 0, v___x_1099_);
v___x_1101_ = lean_apply_2(v_toPure_1089_, lean_box(0), v___x_1100_);
v___x_1102_ = lean_apply_4(v_toBind_1090_, lean_box(0), lean_box(0), v___x_1101_, v___f_1091_);
return v___x_1102_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__8___boxed(lean_object* v_source_1103_, lean_object* v_toPure_1104_, lean_object* v_toBind_1105_, lean_object* v___f_1106_, lean_object* v_b_1107_){
_start:
{
lean_object* v_res_1108_; 
v_res_1108_ = l_Lean_Doc_parseQuotedStrLit___redArg___lam__8(v_source_1103_, v_toPure_1104_, v_toBind_1105_, v___f_1106_, v_b_1107_);
lean_dec_ref(v_source_1103_);
return v_res_1108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__9(lean_object* v_text_1109_, lean_object* v___f_1110_, lean_object* v_toPure_1111_, lean_object* v_toBind_1112_, lean_object* v___f_1113_, lean_object* v_toFunctor_1114_, lean_object* v_toSeq_1115_, lean_object* v_toSeqLeft_1116_, lean_object* v_toSeqRight_1117_, lean_object* v___f_1118_, lean_object* v_____x_1119_){
_start:
{
lean_object* v_start_1120_; lean_object* v_source_1121_; uint32_t v___x_1122_; uint32_t v___x_1123_; uint8_t v___x_1124_; 
v_start_1120_ = lean_ctor_get(v_____x_1119_, 0);
lean_inc(v_start_1120_);
lean_dec_ref(v_____x_1119_);
v_source_1121_ = lean_ctor_get(v_text_1109_, 0);
lean_inc_ref(v_source_1121_);
lean_dec_ref(v_text_1109_);
v___x_1122_ = lean_string_utf8_get(v_source_1121_, v_start_1120_);
v___x_1123_ = 114;
v___x_1124_ = lean_uint32_dec_eq(v___x_1122_, v___x_1123_);
if (v___x_1124_ == 0)
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
lean_dec_ref(v_source_1121_);
lean_dec(v___f_1118_);
lean_dec(v_toSeqRight_1117_);
lean_dec(v_toSeqLeft_1116_);
lean_dec(v_toSeq_1115_);
lean_dec_ref(v_toFunctor_1114_);
lean_dec(v___f_1113_);
lean_dec(v_toBind_1112_);
lean_dec(v_toPure_1111_);
v___x_1125_ = lean_box(0);
v___x_1126_ = lean_apply_2(v___f_1110_, v___x_1125_, v_start_1120_);
return v___x_1126_;
}
else
{
lean_object* v___f_1127_; lean_object* v_pos_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
lean_dec(v___f_1110_);
lean_inc_n(v_toBind_1112_, 2);
lean_inc(v_toPure_1111_);
lean_inc_ref(v_source_1121_);
v___f_1127_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__8___boxed), 5, 4);
lean_closure_set(v___f_1127_, 0, v_source_1121_);
lean_closure_set(v___f_1127_, 1, v_toPure_1111_);
lean_closure_set(v___f_1127_, 2, v_toBind_1112_);
lean_closure_set(v___f_1127_, 3, v___f_1113_);
v_pos_1128_ = lean_string_utf8_next(v_source_1121_, v_start_1120_);
lean_dec(v_start_1120_);
lean_dec_ref(v_source_1121_);
v___x_1129_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v_toFunctor_1114_, v_toPure_1111_, v_toSeq_1115_, v_toSeqLeft_1116_, v_toSeqRight_1117_, v_toBind_1112_, v___f_1127_, v_pos_1128_);
v___x_1130_ = lean_apply_4(v_toBind_1112_, lean_box(0), lean_box(0), v___x_1129_, v___f_1118_);
return v___x_1130_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__10(lean_object* v_inst_1131_, lean_object* v_strLit_1132_, lean_object* v_text_1133_, lean_object* v_inst_1134_, uint8_t v___x_1135_, lean_object* v_p_1136_, lean_object* v_inst_1137_, lean_object* v_inst_1138_, lean_object* v_toPure_1139_, lean_object* v_toBind_1140_, lean_object* v___f_1141_, lean_object* v_toFunctor_1142_, lean_object* v_toSeq_1143_, lean_object* v_toSeqLeft_1144_, lean_object* v_toSeqRight_1145_, lean_object* v_env_1146_){
_start:
{
lean_object* v___x_1147_; lean_object* v___f_1148_; lean_object* v___f_1149_; lean_object* v___f_1150_; lean_object* v___f_1151_; lean_object* v___f_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; 
v___x_1147_ = lean_box(v___x_1135_);
lean_inc_n(v_toBind_1140_, 3);
lean_inc_n(v_toPure_1139_, 2);
lean_inc_ref(v_inst_1138_);
lean_inc_ref_n(v_inst_1137_, 2);
lean_inc_ref_n(v_text_1133_, 2);
lean_inc_n(v_strLit_1132_, 2);
v___f_1148_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__4___boxed), 12, 11);
lean_closure_set(v___f_1148_, 0, v_inst_1131_);
lean_closure_set(v___f_1148_, 1, v_strLit_1132_);
lean_closure_set(v___f_1148_, 2, v_text_1133_);
lean_closure_set(v___f_1148_, 3, v_inst_1134_);
lean_closure_set(v___f_1148_, 4, v___x_1147_);
lean_closure_set(v___f_1148_, 5, v_env_1146_);
lean_closure_set(v___f_1148_, 6, v_p_1136_);
lean_closure_set(v___f_1148_, 7, v_inst_1137_);
lean_closure_set(v___f_1148_, 8, v_inst_1138_);
lean_closure_set(v___f_1148_, 9, v_toPure_1139_);
lean_closure_set(v___f_1148_, 10, v_toBind_1140_);
v___f_1149_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__5), 2, 1);
lean_closure_set(v___f_1149_, 0, v___f_1148_);
lean_inc_ref(v___f_1149_);
v___f_1150_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__7___boxed), 10, 8);
lean_closure_set(v___f_1150_, 0, v_text_1133_);
lean_closure_set(v___f_1150_, 1, v_inst_1137_);
lean_closure_set(v___f_1150_, 2, v_inst_1138_);
lean_closure_set(v___f_1150_, 3, v_strLit_1132_);
lean_closure_set(v___f_1150_, 4, v_toBind_1140_);
lean_closure_set(v___f_1150_, 5, v___f_1149_);
lean_closure_set(v___f_1150_, 6, v_toPure_1139_);
lean_closure_set(v___f_1150_, 7, v___f_1149_);
lean_inc_ref(v___f_1150_);
v___f_1151_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__6), 2, 1);
lean_closure_set(v___f_1151_, 0, v___f_1150_);
v___f_1152_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__9), 11, 10);
lean_closure_set(v___f_1152_, 0, v_text_1133_);
lean_closure_set(v___f_1152_, 1, v___f_1150_);
lean_closure_set(v___f_1152_, 2, v_toPure_1139_);
lean_closure_set(v___f_1152_, 3, v_toBind_1140_);
lean_closure_set(v___f_1152_, 4, v___f_1141_);
lean_closure_set(v___f_1152_, 5, v_toFunctor_1142_);
lean_closure_set(v___f_1152_, 6, v_toSeq_1143_);
lean_closure_set(v___f_1152_, 7, v_toSeqLeft_1144_);
lean_closure_set(v___f_1152_, 8, v_toSeqRight_1145_);
lean_closure_set(v___f_1152_, 9, v___f_1151_);
v___x_1153_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg(v_inst_1137_, v_strLit_1132_);
lean_dec(v_strLit_1132_);
v___x_1154_ = lean_apply_4(v_toBind_1140_, lean_box(0), lean_box(0), v___x_1153_, v___f_1152_);
return v___x_1154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__10___boxed(lean_object* v_inst_1155_, lean_object* v_strLit_1156_, lean_object* v_text_1157_, lean_object* v_inst_1158_, lean_object* v___x_1159_, lean_object* v_p_1160_, lean_object* v_inst_1161_, lean_object* v_inst_1162_, lean_object* v_toPure_1163_, lean_object* v_toBind_1164_, lean_object* v___f_1165_, lean_object* v_toFunctor_1166_, lean_object* v_toSeq_1167_, lean_object* v_toSeqLeft_1168_, lean_object* v_toSeqRight_1169_, lean_object* v_env_1170_){
_start:
{
uint8_t v___x_1177__boxed_1171_; lean_object* v_res_1172_; 
v___x_1177__boxed_1171_ = lean_unbox(v___x_1159_);
v_res_1172_ = l_Lean_Doc_parseQuotedStrLit___redArg___lam__10(v_inst_1155_, v_strLit_1156_, v_text_1157_, v_inst_1158_, v___x_1177__boxed_1171_, v_p_1160_, v_inst_1161_, v_inst_1162_, v_toPure_1163_, v_toBind_1164_, v___f_1165_, v_toFunctor_1166_, v_toSeq_1167_, v_toSeqLeft_1168_, v_toSeqRight_1169_, v_env_1170_);
return v_res_1172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__11(lean_object* v_inst_1173_, lean_object* v_inst_1174_, lean_object* v_strLit_1175_, lean_object* v_inst_1176_, uint8_t v___x_1177_, lean_object* v_p_1178_, lean_object* v_inst_1179_, lean_object* v_inst_1180_, lean_object* v_toPure_1181_, lean_object* v_toBind_1182_, lean_object* v___f_1183_, lean_object* v_toFunctor_1184_, lean_object* v_toSeq_1185_, lean_object* v_toSeqLeft_1186_, lean_object* v_toSeqRight_1187_, lean_object* v_text_1188_){
_start:
{
lean_object* v_getEnv_1189_; lean_object* v___x_1190_; lean_object* v___f_1191_; lean_object* v___x_1192_; 
v_getEnv_1189_ = lean_ctor_get(v_inst_1173_, 0);
lean_inc(v_getEnv_1189_);
lean_dec_ref(v_inst_1173_);
v___x_1190_ = lean_box(v___x_1177_);
lean_inc(v_toBind_1182_);
v___f_1191_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__10___boxed), 16, 15);
lean_closure_set(v___f_1191_, 0, v_inst_1174_);
lean_closure_set(v___f_1191_, 1, v_strLit_1175_);
lean_closure_set(v___f_1191_, 2, v_text_1188_);
lean_closure_set(v___f_1191_, 3, v_inst_1176_);
lean_closure_set(v___f_1191_, 4, v___x_1190_);
lean_closure_set(v___f_1191_, 5, v_p_1178_);
lean_closure_set(v___f_1191_, 6, v_inst_1179_);
lean_closure_set(v___f_1191_, 7, v_inst_1180_);
lean_closure_set(v___f_1191_, 8, v_toPure_1181_);
lean_closure_set(v___f_1191_, 9, v_toBind_1182_);
lean_closure_set(v___f_1191_, 10, v___f_1183_);
lean_closure_set(v___f_1191_, 11, v_toFunctor_1184_);
lean_closure_set(v___f_1191_, 12, v_toSeq_1185_);
lean_closure_set(v___f_1191_, 13, v_toSeqLeft_1186_);
lean_closure_set(v___f_1191_, 14, v_toSeqRight_1187_);
v___x_1192_ = lean_apply_4(v_toBind_1182_, lean_box(0), lean_box(0), v_getEnv_1189_, v___f_1191_);
return v___x_1192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg___lam__11___boxed(lean_object* v_inst_1193_, lean_object* v_inst_1194_, lean_object* v_strLit_1195_, lean_object* v_inst_1196_, lean_object* v___x_1197_, lean_object* v_p_1198_, lean_object* v_inst_1199_, lean_object* v_inst_1200_, lean_object* v_toPure_1201_, lean_object* v_toBind_1202_, lean_object* v___f_1203_, lean_object* v_toFunctor_1204_, lean_object* v_toSeq_1205_, lean_object* v_toSeqLeft_1206_, lean_object* v_toSeqRight_1207_, lean_object* v_text_1208_){
_start:
{
uint8_t v___x_1212__boxed_1209_; lean_object* v_res_1210_; 
v___x_1212__boxed_1209_ = lean_unbox(v___x_1197_);
v_res_1210_ = l_Lean_Doc_parseQuotedStrLit___redArg___lam__11(v_inst_1193_, v_inst_1194_, v_strLit_1195_, v_inst_1196_, v___x_1212__boxed_1209_, v_p_1198_, v_inst_1199_, v_inst_1200_, v_toPure_1201_, v_toBind_1202_, v___f_1203_, v_toFunctor_1204_, v_toSeq_1205_, v_toSeqLeft_1206_, v_toSeqRight_1207_, v_text_1208_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit___redArg(lean_object* v_inst_1211_, lean_object* v_inst_1212_, lean_object* v_inst_1213_, lean_object* v_inst_1214_, lean_object* v_inst_1215_, lean_object* v_inst_1216_, lean_object* v_p_1217_, lean_object* v_strLit_1218_){
_start:
{
uint8_t v___x_1219_; uint8_t v___y_1221_; lean_object* v___x_1235_; 
v___x_1219_ = 1;
v___x_1235_ = l_Lean_Syntax_getPos_x3f(v_strLit_1218_, v___x_1219_);
if (lean_obj_tag(v___x_1235_) == 0)
{
v___y_1221_ = v___x_1219_;
goto v___jp_1220_;
}
else
{
uint8_t v___x_1236_; 
lean_dec_ref_known(v___x_1235_, 1);
v___x_1236_ = 0;
v___y_1221_ = v___x_1236_;
goto v___jp_1220_;
}
v___jp_1220_:
{
if (v___y_1221_ == 0)
{
lean_object* v_toApplicative_1222_; lean_object* v_toBind_1223_; lean_object* v_toFunctor_1224_; lean_object* v_toPure_1225_; lean_object* v_toSeq_1226_; lean_object* v_toSeqLeft_1227_; lean_object* v_toSeqRight_1228_; lean_object* v___f_1229_; lean_object* v___x_1230_; lean_object* v___f_1231_; lean_object* v___x_1232_; 
v_toApplicative_1222_ = lean_ctor_get(v_inst_1211_, 0);
v_toBind_1223_ = lean_ctor_get(v_inst_1211_, 1);
lean_inc_n(v_toBind_1223_, 2);
v_toFunctor_1224_ = lean_ctor_get(v_toApplicative_1222_, 0);
lean_inc_ref(v_toFunctor_1224_);
v_toPure_1225_ = lean_ctor_get(v_toApplicative_1222_, 1);
lean_inc_n(v_toPure_1225_, 2);
v_toSeq_1226_ = lean_ctor_get(v_toApplicative_1222_, 2);
lean_inc(v_toSeq_1226_);
v_toSeqLeft_1227_ = lean_ctor_get(v_toApplicative_1222_, 3);
lean_inc(v_toSeqLeft_1227_);
v_toSeqRight_1228_ = lean_ctor_get(v_toApplicative_1222_, 4);
lean_inc(v_toSeqRight_1228_);
v___f_1229_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1229_, 0, v_toPure_1225_);
v___x_1230_ = lean_box(v___x_1219_);
v___f_1231_ = lean_alloc_closure((void*)(l_Lean_Doc_parseQuotedStrLit___redArg___lam__11___boxed), 16, 15);
lean_closure_set(v___f_1231_, 0, v_inst_1213_);
lean_closure_set(v___f_1231_, 1, v_inst_1215_);
lean_closure_set(v___f_1231_, 2, v_strLit_1218_);
lean_closure_set(v___f_1231_, 3, v_inst_1216_);
lean_closure_set(v___f_1231_, 4, v___x_1230_);
lean_closure_set(v___f_1231_, 5, v_p_1217_);
lean_closure_set(v___f_1231_, 6, v_inst_1211_);
lean_closure_set(v___f_1231_, 7, v_inst_1214_);
lean_closure_set(v___f_1231_, 8, v_toPure_1225_);
lean_closure_set(v___f_1231_, 9, v_toBind_1223_);
lean_closure_set(v___f_1231_, 10, v___f_1229_);
lean_closure_set(v___f_1231_, 11, v_toFunctor_1224_);
lean_closure_set(v___f_1231_, 12, v_toSeq_1226_);
lean_closure_set(v___f_1231_, 13, v_toSeqLeft_1227_);
lean_closure_set(v___f_1231_, 14, v_toSeqRight_1228_);
v___x_1232_ = lean_apply_4(v_toBind_1223_, lean_box(0), lean_box(0), v_inst_1212_, v___f_1231_);
return v___x_1232_;
}
else
{
lean_object* v___x_1233_; lean_object* v___x_1234_; 
lean_dec(v_inst_1212_);
v___x_1233_ = l_Lean_TSyntax_getString(v_strLit_1218_);
lean_dec(v_strLit_1218_);
v___x_1234_ = l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg(v_inst_1211_, v_inst_1213_, v_inst_1214_, v_inst_1215_, v_inst_1216_, v_p_1217_, v___x_1233_);
return v___x_1234_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseQuotedStrLit(lean_object* v_m_1237_, lean_object* v_inst_1238_, lean_object* v_inst_1239_, lean_object* v_inst_1240_, lean_object* v_inst_1241_, lean_object* v_inst_1242_, lean_object* v_inst_1243_, lean_object* v_p_1244_, lean_object* v_strLit_1245_){
_start:
{
lean_object* v___x_1246_; 
v___x_1246_ = l_Lean_Doc_parseQuotedStrLit___redArg(v_inst_1238_, v_inst_1239_, v_inst_1240_, v_inst_1241_, v_inst_1242_, v_inst_1243_, v_p_1244_, v_strLit_1245_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__0(lean_object* v_s_1247_, lean_object* v_toPure_1248_, uint8_t v_err_1249_){
_start:
{
lean_object* v_stxStack_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; 
v_stxStack_1250_ = lean_ctor_get(v_s_1247_, 0);
v___x_1251_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_1250_);
v___x_1252_ = lean_box(v_err_1249_);
v___x_1253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1253_, 0, v___x_1251_);
lean_ctor_set(v___x_1253_, 1, v___x_1252_);
v___x_1254_ = lean_apply_2(v_toPure_1248_, lean_box(0), v___x_1253_);
return v___x_1254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__0___boxed(lean_object* v_s_1255_, lean_object* v_toPure_1256_, lean_object* v_err_1257_){
_start:
{
uint8_t v_err_boxed_1258_; lean_object* v_res_1259_; 
v_err_boxed_1258_ = lean_unbox(v_err_1257_);
v_res_1259_ = l_Lean_Doc_parseContent_x27___redArg___lam__0(v_s_1255_, v_toPure_1256_, v_err_boxed_1258_);
lean_dec_ref(v_s_1255_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__1(lean_object* v___f_1260_, uint8_t v_err_1261_){
_start:
{
lean_object* v___x_1262_; lean_object* v___x_1263_; 
v___x_1262_ = lean_box(v_err_1261_);
v___x_1263_ = lean_apply_1(v___f_1260_, v___x_1262_);
return v___x_1263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__1___boxed(lean_object* v___f_1264_, lean_object* v_err_1265_){
_start:
{
uint8_t v_err_boxed_1266_; lean_object* v_res_1267_; 
v_err_boxed_1266_ = lean_unbox(v_err_1265_);
v_res_1267_ = l_Lean_Doc_parseContent_x27___redArg___lam__1(v___f_1264_, v_err_boxed_1266_);
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__2(lean_object* v_toPure_1268_, uint8_t v___x_1269_, lean_object* v_toBind_1270_, lean_object* v___f_1271_, lean_object* v_____r_1272_){
_start:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; 
v___x_1273_ = lean_box(v___x_1269_);
v___x_1274_ = lean_apply_2(v_toPure_1268_, lean_box(0), v___x_1273_);
v___x_1275_ = lean_apply_4(v_toBind_1270_, lean_box(0), lean_box(0), v___x_1274_, v___f_1271_);
return v___x_1275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__2___boxed(lean_object* v_toPure_1276_, lean_object* v___x_1277_, lean_object* v_toBind_1278_, lean_object* v___f_1279_, lean_object* v_____r_1280_){
_start:
{
uint8_t v___x_798__boxed_1281_; lean_object* v_res_1282_; 
v___x_798__boxed_1281_ = lean_unbox(v___x_1277_);
v_res_1282_ = l_Lean_Doc_parseContent_x27___redArg___lam__2(v_toPure_1276_, v___x_798__boxed_1281_, v_toBind_1278_, v___f_1279_, v_____r_1280_);
return v_res_1282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__6(lean_object* v_env_1283_, lean_object* v_p_1284_, lean_object* v_ictx_1285_, lean_object* v_s_1286_, lean_object* v_toPure_1287_, uint8_t v___x_1288_, lean_object* v_toBind_1289_, lean_object* v_inst_1290_, lean_object* v_inst_1291_, lean_object* v_inst_1292_, lean_object* v_inst_1293_, uint8_t v___y_1294_, lean_object* v_____do__lift_1295_){
_start:
{
lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v_s_1300_; lean_object* v___f_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; uint8_t v___x_1305_; 
v___x_1296_ = lean_box(0);
v___x_1297_ = lean_box(0);
lean_inc_ref(v_env_1283_);
v___x_1298_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1298_, 0, v_env_1283_);
lean_ctor_set(v___x_1298_, 1, v_____do__lift_1295_);
lean_ctor_set(v___x_1298_, 2, v___x_1296_);
lean_ctor_set(v___x_1298_, 3, v___x_1297_);
v___x_1299_ = l_Lean_Parser_getTokenTable(v_env_1283_);
lean_inc_ref(v_ictx_1285_);
v_s_1300_ = l_Lean_Parser_ParserFn_run(v_p_1284_, v_ictx_1285_, v___x_1298_, v___x_1299_, v_s_1286_);
lean_inc(v_toPure_1287_);
lean_inc_ref_n(v_s_1300_, 2);
v___f_1301_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1301_, 0, v_s_1300_);
lean_closure_set(v___f_1301_, 1, v_toPure_1287_);
v___x_1302_ = l_Lean_Parser_ParserState_allErrors(v_s_1300_);
v___x_1303_ = lean_array_get_size(v___x_1302_);
lean_dec_ref(v___x_1302_);
v___x_1304_ = lean_unsigned_to_nat(0u);
v___x_1305_ = lean_nat_dec_eq(v___x_1303_, v___x_1304_);
if (v___x_1305_ == 0)
{
lean_object* v___f_1306_; lean_object* v___x_1307_; lean_object* v___f_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___f_1306_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1306_, 0, v___f_1301_);
v___x_1307_ = lean_box(v___x_1288_);
lean_inc(v_toBind_1289_);
v___f_1308_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_1308_, 0, v_toPure_1287_);
lean_closure_set(v___f_1308_, 1, v___x_1307_);
lean_closure_set(v___f_1308_, 2, v_toBind_1289_);
lean_closure_set(v___f_1308_, 3, v___f_1306_);
v___x_1309_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_1285_, v_s_1300_);
v___x_1310_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1310_, 0, v___x_1309_);
v___x_1311_ = l_Lean_MessageData_ofFormat(v___x_1310_);
v___x_1312_ = l_Lean_logError___redArg(v_inst_1290_, v_inst_1291_, v_inst_1292_, v_inst_1293_, v___x_1311_);
v___x_1313_ = lean_apply_4(v_toBind_1289_, lean_box(0), lean_box(0), v___x_1312_, v___f_1308_);
return v___x_1313_;
}
else
{
lean_object* v_pos_1314_; uint8_t v___x_1315_; 
v_pos_1314_ = lean_ctor_get(v_s_1300_, 2);
v___x_1315_ = l_Lean_Parser_InputContext_atEnd(v_ictx_1285_, v_pos_1314_);
if (v___x_1315_ == 0)
{
lean_object* v___f_1316_; lean_object* v___x_1317_; lean_object* v___f_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; 
v___f_1316_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1316_, 0, v___f_1301_);
v___x_1317_ = lean_box(v___x_1288_);
lean_inc(v_toBind_1289_);
v___f_1318_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_1318_, 0, v_toPure_1287_);
lean_closure_set(v___f_1318_, 1, v___x_1317_);
lean_closure_set(v___f_1318_, 2, v_toBind_1289_);
lean_closure_set(v___f_1318_, 3, v___f_1316_);
v___x_1319_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___closed__0));
v___x_1320_ = l_Lean_Parser_ParserState_mkError(v_s_1300_, v___x_1319_);
v___x_1321_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_1285_, v___x_1320_);
v___x_1322_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1322_, 0, v___x_1321_);
v___x_1323_ = l_Lean_MessageData_ofFormat(v___x_1322_);
v___x_1324_ = l_Lean_logError___redArg(v_inst_1290_, v_inst_1291_, v_inst_1292_, v_inst_1293_, v___x_1323_);
v___x_1325_ = lean_apply_4(v_toBind_1289_, lean_box(0), lean_box(0), v___x_1324_, v___f_1318_);
return v___x_1325_;
}
else
{
lean_object* v___f_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; 
lean_dec_ref(v_s_1300_);
lean_dec_ref(v_inst_1293_);
lean_dec(v_inst_1292_);
lean_dec_ref(v_inst_1291_);
lean_dec_ref(v_inst_1290_);
lean_dec_ref(v_ictx_1285_);
v___f_1326_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1326_, 0, v___f_1301_);
v___x_1327_ = lean_box(v___y_1294_);
v___x_1328_ = lean_apply_2(v_toPure_1287_, lean_box(0), v___x_1327_);
v___x_1329_ = lean_apply_4(v_toBind_1289_, lean_box(0), lean_box(0), v___x_1328_, v___f_1326_);
return v___x_1329_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__6___boxed(lean_object* v_env_1330_, lean_object* v_p_1331_, lean_object* v_ictx_1332_, lean_object* v_s_1333_, lean_object* v_toPure_1334_, lean_object* v___x_1335_, lean_object* v_toBind_1336_, lean_object* v_inst_1337_, lean_object* v_inst_1338_, lean_object* v_inst_1339_, lean_object* v_inst_1340_, lean_object* v___y_1341_, lean_object* v_____do__lift_1342_){
_start:
{
uint8_t v___x_814__boxed_1343_; uint8_t v___y_819__boxed_1344_; lean_object* v_res_1345_; 
v___x_814__boxed_1343_ = lean_unbox(v___x_1335_);
v___y_819__boxed_1344_ = lean_unbox(v___y_1341_);
v_res_1345_ = l_Lean_Doc_parseContent_x27___redArg___lam__6(v_env_1330_, v_p_1331_, v_ictx_1332_, v_s_1333_, v_toPure_1334_, v___x_814__boxed_1343_, v_toBind_1336_, v_inst_1337_, v_inst_1338_, v_inst_1339_, v_inst_1340_, v___y_819__boxed_1344_, v_____do__lift_1342_);
return v_res_1345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__3(lean_object* v_source_1346_, uint8_t v___x_1347_, lean_object* v___y_1348_, lean_object* v_inst_1349_, lean_object* v_env_1350_, lean_object* v_p_1351_, lean_object* v_toPure_1352_, lean_object* v_toBind_1353_, lean_object* v_inst_1354_, lean_object* v_inst_1355_, lean_object* v_inst_1356_, uint8_t v___y_1357_, lean_object* v_tok_1358_, lean_object* v___x_1359_, lean_object* v_____do__lift_1360_){
_start:
{
lean_object* v_ictx_1361_; lean_object* v___x_1362_; lean_object* v___y_1364_; lean_object* v___x_1371_; 
lean_inc_ref(v_source_1346_);
v_ictx_1361_ = l_Lean_Parser_mkInputContext___redArg(v_source_1346_, v_____do__lift_1360_, v___x_1347_, v___y_1348_);
v___x_1362_ = l_Lean_Parser_mkParserState(v_source_1346_);
lean_dec_ref(v_source_1346_);
v___x_1371_ = l_Lean_Syntax_getPos_x3f(v_tok_1358_, v___x_1347_);
if (lean_obj_tag(v___x_1371_) == 0)
{
lean_object* v___x_1372_; lean_object* v___x_1373_; 
v___x_1372_ = lean_obj_once(&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3, &l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3_once, _init_l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3);
v___x_1373_ = l_panic___redArg(v___x_1359_, v___x_1372_);
v___y_1364_ = v___x_1373_;
goto v___jp_1363_;
}
else
{
lean_object* v_val_1374_; 
v_val_1374_ = lean_ctor_get(v___x_1371_, 0);
lean_inc(v_val_1374_);
lean_dec_ref_known(v___x_1371_, 1);
v___y_1364_ = v_val_1374_;
goto v___jp_1363_;
}
v___jp_1363_:
{
lean_object* v_getOptions_1365_; lean_object* v_s_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___f_1369_; lean_object* v___x_1370_; 
v_getOptions_1365_ = lean_ctor_get(v_inst_1349_, 0);
lean_inc(v_getOptions_1365_);
v_s_1366_ = l_Lean_Parser_ParserState_setPos(v___x_1362_, v___y_1364_);
v___x_1367_ = lean_box(v___x_1347_);
v___x_1368_ = lean_box(v___y_1357_);
lean_inc(v_toBind_1353_);
v___f_1369_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__6___boxed), 13, 12);
lean_closure_set(v___f_1369_, 0, v_env_1350_);
lean_closure_set(v___f_1369_, 1, v_p_1351_);
lean_closure_set(v___f_1369_, 2, v_ictx_1361_);
lean_closure_set(v___f_1369_, 3, v_s_1366_);
lean_closure_set(v___f_1369_, 4, v_toPure_1352_);
lean_closure_set(v___f_1369_, 5, v___x_1367_);
lean_closure_set(v___f_1369_, 6, v_toBind_1353_);
lean_closure_set(v___f_1369_, 7, v_inst_1354_);
lean_closure_set(v___f_1369_, 8, v_inst_1355_);
lean_closure_set(v___f_1369_, 9, v_inst_1356_);
lean_closure_set(v___f_1369_, 10, v_inst_1349_);
lean_closure_set(v___f_1369_, 11, v___x_1368_);
v___x_1370_ = lean_apply_4(v_toBind_1353_, lean_box(0), lean_box(0), v_getOptions_1365_, v___f_1369_);
return v___x_1370_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__3___boxed(lean_object* v_source_1375_, lean_object* v___x_1376_, lean_object* v___y_1377_, lean_object* v_inst_1378_, lean_object* v_env_1379_, lean_object* v_p_1380_, lean_object* v_toPure_1381_, lean_object* v_toBind_1382_, lean_object* v_inst_1383_, lean_object* v_inst_1384_, lean_object* v_inst_1385_, lean_object* v___y_1386_, lean_object* v_tok_1387_, lean_object* v___x_1388_, lean_object* v_____do__lift_1389_){
_start:
{
uint8_t v___x_908__boxed_1390_; uint8_t v___y_914__boxed_1391_; lean_object* v_res_1392_; 
v___x_908__boxed_1390_ = lean_unbox(v___x_1376_);
v___y_914__boxed_1391_ = lean_unbox(v___y_1386_);
v_res_1392_ = l_Lean_Doc_parseContent_x27___redArg___lam__3(v_source_1375_, v___x_908__boxed_1390_, v___y_1377_, v_inst_1378_, v_env_1379_, v_p_1380_, v_toPure_1381_, v_toBind_1382_, v_inst_1383_, v_inst_1384_, v_inst_1385_, v___y_914__boxed_1391_, v_tok_1387_, v___x_1388_, v_____do__lift_1389_);
lean_dec(v___x_1388_);
lean_dec(v_tok_1387_);
return v_res_1392_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__4(lean_object* v_text_1393_, lean_object* v_inst_1394_, uint8_t v___x_1395_, lean_object* v_inst_1396_, lean_object* v_p_1397_, lean_object* v_toPure_1398_, lean_object* v_toBind_1399_, lean_object* v_inst_1400_, lean_object* v_inst_1401_, uint8_t v___y_1402_, lean_object* v_tok_1403_, lean_object* v___x_1404_, lean_object* v_env_1405_){
_start:
{
lean_object* v___y_1407_; lean_object* v___y_1408_; lean_object* v___y_1415_; lean_object* v___x_1419_; 
v___x_1419_ = l_Lean_Syntax_getTailPos_x3f(v_tok_1403_, v___x_1395_);
if (lean_obj_tag(v___x_1419_) == 0)
{
lean_object* v___x_1420_; lean_object* v___x_1421_; 
v___x_1420_ = lean_obj_once(&l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3, &l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3_once, _init_l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_strLitRange___redArg___closed__3);
v___x_1421_ = l_panic___redArg(v___x_1404_, v___x_1420_);
v___y_1415_ = v___x_1421_;
goto v___jp_1414_;
}
else
{
lean_object* v_val_1422_; 
v_val_1422_ = lean_ctor_get(v___x_1419_, 0);
lean_inc(v_val_1422_);
lean_dec_ref_known(v___x_1419_, 1);
v___y_1415_ = v_val_1422_;
goto v___jp_1414_;
}
v___jp_1406_:
{
lean_object* v_getFileName_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___f_1412_; lean_object* v___x_1413_; 
v_getFileName_1409_ = lean_ctor_get(v_inst_1394_, 2);
lean_inc(v_getFileName_1409_);
v___x_1410_ = lean_box(v___x_1395_);
v___x_1411_ = lean_box(v___y_1402_);
lean_inc(v_toBind_1399_);
v___f_1412_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__3___boxed), 15, 14);
lean_closure_set(v___f_1412_, 0, v___y_1407_);
lean_closure_set(v___f_1412_, 1, v___x_1410_);
lean_closure_set(v___f_1412_, 2, v___y_1408_);
lean_closure_set(v___f_1412_, 3, v_inst_1396_);
lean_closure_set(v___f_1412_, 4, v_env_1405_);
lean_closure_set(v___f_1412_, 5, v_p_1397_);
lean_closure_set(v___f_1412_, 6, v_toPure_1398_);
lean_closure_set(v___f_1412_, 7, v_toBind_1399_);
lean_closure_set(v___f_1412_, 8, v_inst_1400_);
lean_closure_set(v___f_1412_, 9, v_inst_1394_);
lean_closure_set(v___f_1412_, 10, v_inst_1401_);
lean_closure_set(v___f_1412_, 11, v___x_1411_);
lean_closure_set(v___f_1412_, 12, v_tok_1403_);
lean_closure_set(v___f_1412_, 13, v___x_1404_);
v___x_1413_ = lean_apply_4(v_toBind_1399_, lean_box(0), lean_box(0), v_getFileName_1409_, v___f_1412_);
return v___x_1413_;
}
v___jp_1414_:
{
lean_object* v_source_1416_; lean_object* v___x_1417_; uint8_t v___x_1418_; 
v_source_1416_ = lean_ctor_get(v_text_1393_, 0);
lean_inc_ref(v_source_1416_);
lean_dec_ref(v_text_1393_);
v___x_1417_ = lean_string_utf8_byte_size(v_source_1416_);
v___x_1418_ = lean_nat_dec_le(v___y_1415_, v___x_1417_);
if (v___x_1418_ == 0)
{
lean_dec(v___y_1415_);
v___y_1407_ = v_source_1416_;
v___y_1408_ = v___x_1417_;
goto v___jp_1406_;
}
else
{
v___y_1407_ = v_source_1416_;
v___y_1408_ = v___y_1415_;
goto v___jp_1406_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__4___boxed(lean_object* v_text_1423_, lean_object* v_inst_1424_, lean_object* v___x_1425_, lean_object* v_inst_1426_, lean_object* v_p_1427_, lean_object* v_toPure_1428_, lean_object* v_toBind_1429_, lean_object* v_inst_1430_, lean_object* v_inst_1431_, lean_object* v___y_1432_, lean_object* v_tok_1433_, lean_object* v___x_1434_, lean_object* v_env_1435_){
_start:
{
uint8_t v___x_973__boxed_1436_; uint8_t v___y_977__boxed_1437_; lean_object* v_res_1438_; 
v___x_973__boxed_1436_ = lean_unbox(v___x_1425_);
v___y_977__boxed_1437_ = lean_unbox(v___y_1432_);
v_res_1438_ = l_Lean_Doc_parseContent_x27___redArg___lam__4(v_text_1423_, v_inst_1424_, v___x_973__boxed_1436_, v_inst_1426_, v_p_1427_, v_toPure_1428_, v_toBind_1429_, v_inst_1430_, v_inst_1431_, v___y_977__boxed_1437_, v_tok_1433_, v___x_1434_, v_env_1435_);
return v_res_1438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__5(lean_object* v_inst_1439_, lean_object* v_inst_1440_, uint8_t v___x_1441_, lean_object* v_inst_1442_, lean_object* v_p_1443_, lean_object* v_toPure_1444_, lean_object* v_toBind_1445_, lean_object* v_inst_1446_, lean_object* v_inst_1447_, uint8_t v___y_1448_, lean_object* v_tok_1449_, lean_object* v___x_1450_, lean_object* v_text_1451_){
_start:
{
lean_object* v_getEnv_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___f_1455_; lean_object* v___x_1456_; 
v_getEnv_1452_ = lean_ctor_get(v_inst_1439_, 0);
lean_inc(v_getEnv_1452_);
lean_dec_ref(v_inst_1439_);
v___x_1453_ = lean_box(v___x_1441_);
v___x_1454_ = lean_box(v___y_1448_);
lean_inc(v_toBind_1445_);
v___f_1455_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__4___boxed), 13, 12);
lean_closure_set(v___f_1455_, 0, v_text_1451_);
lean_closure_set(v___f_1455_, 1, v_inst_1440_);
lean_closure_set(v___f_1455_, 2, v___x_1453_);
lean_closure_set(v___f_1455_, 3, v_inst_1442_);
lean_closure_set(v___f_1455_, 4, v_p_1443_);
lean_closure_set(v___f_1455_, 5, v_toPure_1444_);
lean_closure_set(v___f_1455_, 6, v_toBind_1445_);
lean_closure_set(v___f_1455_, 7, v_inst_1446_);
lean_closure_set(v___f_1455_, 8, v_inst_1447_);
lean_closure_set(v___f_1455_, 9, v___x_1454_);
lean_closure_set(v___f_1455_, 10, v_tok_1449_);
lean_closure_set(v___f_1455_, 11, v___x_1450_);
v___x_1456_ = lean_apply_4(v_toBind_1445_, lean_box(0), lean_box(0), v_getEnv_1452_, v___f_1455_);
return v___x_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__5___boxed(lean_object* v_inst_1457_, lean_object* v_inst_1458_, lean_object* v___x_1459_, lean_object* v_inst_1460_, lean_object* v_p_1461_, lean_object* v_toPure_1462_, lean_object* v_toBind_1463_, lean_object* v_inst_1464_, lean_object* v_inst_1465_, lean_object* v___y_1466_, lean_object* v_tok_1467_, lean_object* v___x_1468_, lean_object* v_text_1469_){
_start:
{
uint8_t v___x_1030__boxed_1470_; uint8_t v___y_1034__boxed_1471_; lean_object* v_res_1472_; 
v___x_1030__boxed_1470_ = lean_unbox(v___x_1459_);
v___y_1034__boxed_1471_ = lean_unbox(v___y_1466_);
v_res_1472_ = l_Lean_Doc_parseContent_x27___redArg___lam__5(v_inst_1457_, v_inst_1458_, v___x_1030__boxed_1470_, v_inst_1460_, v_p_1461_, v_toPure_1462_, v_toBind_1463_, v_inst_1464_, v_inst_1465_, v___y_1034__boxed_1471_, v_tok_1467_, v___x_1468_, v_text_1469_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__7(lean_object* v_st_1473_, lean_object* v_toPure_1474_, uint8_t v_err_1475_){
_start:
{
lean_object* v_stxStack_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v_stxStack_1476_ = lean_ctor_get(v_st_1473_, 0);
v___x_1477_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_1476_);
v___x_1478_ = lean_box(v_err_1475_);
v___x_1479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1479_, 0, v___x_1477_);
lean_ctor_set(v___x_1479_, 1, v___x_1478_);
v___x_1480_ = lean_apply_2(v_toPure_1474_, lean_box(0), v___x_1479_);
return v___x_1480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__7___boxed(lean_object* v_st_1481_, lean_object* v_toPure_1482_, lean_object* v_err_1483_){
_start:
{
uint8_t v_err_boxed_1484_; lean_object* v_res_1485_; 
v_err_boxed_1484_ = lean_unbox(v_err_1483_);
v_res_1485_ = l_Lean_Doc_parseContent_x27___redArg___lam__7(v_st_1481_, v_toPure_1482_, v_err_boxed_1484_);
lean_dec_ref(v_st_1481_);
return v_res_1485_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__13(lean_object* v_env_1486_, lean_object* v_contents_1487_, lean_object* v_p_1488_, lean_object* v_ictx_1489_, lean_object* v_toPure_1490_, uint8_t v___x_1491_, lean_object* v_toBind_1492_, lean_object* v_inst_1493_, lean_object* v_inst_1494_, lean_object* v_inst_1495_, lean_object* v_inst_1496_, lean_object* v_____do__lift_1497_){
_start:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v_st_1503_; lean_object* v___f_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; uint8_t v___x_1508_; 
v___x_1498_ = lean_box(0);
v___x_1499_ = lean_box(0);
lean_inc_ref(v_env_1486_);
v___x_1500_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1500_, 0, v_env_1486_);
lean_ctor_set(v___x_1500_, 1, v_____do__lift_1497_);
lean_ctor_set(v___x_1500_, 2, v___x_1498_);
lean_ctor_set(v___x_1500_, 3, v___x_1499_);
v___x_1501_ = l_Lean_Parser_getTokenTable(v_env_1486_);
v___x_1502_ = l_Lean_Parser_mkParserState(v_contents_1487_);
lean_inc_ref(v_ictx_1489_);
v_st_1503_ = l_Lean_Parser_ParserFn_run(v_p_1488_, v_ictx_1489_, v___x_1500_, v___x_1501_, v___x_1502_);
lean_inc(v_toPure_1490_);
lean_inc_ref_n(v_st_1503_, 2);
v___f_1504_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__7___boxed), 3, 2);
lean_closure_set(v___f_1504_, 0, v_st_1503_);
lean_closure_set(v___f_1504_, 1, v_toPure_1490_);
v___x_1505_ = l_Lean_Parser_ParserState_allErrors(v_st_1503_);
v___x_1506_ = lean_array_get_size(v___x_1505_);
lean_dec_ref(v___x_1505_);
v___x_1507_ = lean_unsigned_to_nat(0u);
v___x_1508_ = lean_nat_dec_eq(v___x_1506_, v___x_1507_);
if (v___x_1508_ == 0)
{
lean_object* v___f_1509_; lean_object* v___x_1510_; lean_object* v___f_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___f_1509_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1509_, 0, v___f_1504_);
v___x_1510_ = lean_box(v___x_1491_);
lean_inc(v_toBind_1492_);
v___f_1511_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_1511_, 0, v_toPure_1490_);
lean_closure_set(v___f_1511_, 1, v___x_1510_);
lean_closure_set(v___f_1511_, 2, v_toBind_1492_);
lean_closure_set(v___f_1511_, 3, v___f_1509_);
v___x_1512_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_1489_, v_st_1503_);
v___x_1513_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1513_, 0, v___x_1512_);
v___x_1514_ = l_Lean_MessageData_ofFormat(v___x_1513_);
v___x_1515_ = l_Lean_logError___redArg(v_inst_1493_, v_inst_1494_, v_inst_1495_, v_inst_1496_, v___x_1514_);
v___x_1516_ = lean_apply_4(v_toBind_1492_, lean_box(0), lean_box(0), v___x_1515_, v___f_1511_);
return v___x_1516_;
}
else
{
lean_object* v_pos_1517_; uint8_t v___x_1518_; 
v_pos_1517_ = lean_ctor_get(v_st_1503_, 2);
v___x_1518_ = l_Lean_Parser_InputContext_atEnd(v_ictx_1489_, v_pos_1517_);
if (v___x_1518_ == 0)
{
lean_object* v___f_1519_; lean_object* v___x_1520_; lean_object* v___f_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; 
v___f_1519_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1519_, 0, v___f_1504_);
v___x_1520_ = lean_box(v___x_1491_);
lean_inc(v_toBind_1492_);
v___f_1521_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_1521_, 0, v_toPure_1490_);
lean_closure_set(v___f_1521_, 1, v___x_1520_);
lean_closure_set(v___f_1521_, 2, v_toBind_1492_);
lean_closure_set(v___f_1521_, 3, v___f_1519_);
v___x_1522_ = ((lean_object*)(l___private_Lean_Elab_DocString_Builtin_Parsing_0__Lean_Doc_parseFromContents___redArg___lam__0___closed__0));
v___x_1523_ = l_Lean_Parser_ParserState_mkError(v_st_1503_, v___x_1522_);
v___x_1524_ = l_Lean_Parser_ParserState_toErrorMsg(v_ictx_1489_, v___x_1523_);
v___x_1525_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1525_, 0, v___x_1524_);
v___x_1526_ = l_Lean_MessageData_ofFormat(v___x_1525_);
v___x_1527_ = l_Lean_logError___redArg(v_inst_1493_, v_inst_1494_, v_inst_1495_, v_inst_1496_, v___x_1526_);
v___x_1528_ = lean_apply_4(v_toBind_1492_, lean_box(0), lean_box(0), v___x_1527_, v___f_1521_);
return v___x_1528_;
}
else
{
lean_object* v___f_1529_; uint8_t v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; 
lean_dec_ref(v_st_1503_);
lean_dec_ref(v_inst_1496_);
lean_dec(v_inst_1495_);
lean_dec_ref(v_inst_1494_);
lean_dec_ref(v_inst_1493_);
lean_dec_ref(v_ictx_1489_);
v___f_1529_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_1529_, 0, v___f_1504_);
v___x_1530_ = 0;
v___x_1531_ = lean_box(v___x_1530_);
v___x_1532_ = lean_apply_2(v_toPure_1490_, lean_box(0), v___x_1531_);
v___x_1533_ = lean_apply_4(v_toBind_1492_, lean_box(0), lean_box(0), v___x_1532_, v___f_1529_);
return v___x_1533_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__13___boxed(lean_object* v_env_1534_, lean_object* v_contents_1535_, lean_object* v_p_1536_, lean_object* v_ictx_1537_, lean_object* v_toPure_1538_, lean_object* v___x_1539_, lean_object* v_toBind_1540_, lean_object* v_inst_1541_, lean_object* v_inst_1542_, lean_object* v_inst_1543_, lean_object* v_inst_1544_, lean_object* v_____do__lift_1545_){
_start:
{
uint8_t v___x_1069__boxed_1546_; lean_object* v_res_1547_; 
v___x_1069__boxed_1546_ = lean_unbox(v___x_1539_);
v_res_1547_ = l_Lean_Doc_parseContent_x27___redArg___lam__13(v_env_1534_, v_contents_1535_, v_p_1536_, v_ictx_1537_, v_toPure_1538_, v___x_1069__boxed_1546_, v_toBind_1540_, v_inst_1541_, v_inst_1542_, v_inst_1543_, v_inst_1544_, v_____do__lift_1545_);
lean_dec_ref(v_contents_1535_);
return v_res_1547_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__8(lean_object* v_inst_1548_, lean_object* v_contents_1549_, uint8_t v___x_1550_, lean_object* v_env_1551_, lean_object* v_p_1552_, lean_object* v_toPure_1553_, lean_object* v_toBind_1554_, lean_object* v_inst_1555_, lean_object* v_inst_1556_, lean_object* v_inst_1557_, lean_object* v_____do__lift_1558_){
_start:
{
lean_object* v_getOptions_1559_; lean_object* v___x_1560_; lean_object* v_ictx_1561_; lean_object* v___x_1562_; lean_object* v___f_1563_; lean_object* v___x_1564_; 
v_getOptions_1559_ = lean_ctor_get(v_inst_1548_, 0);
lean_inc(v_getOptions_1559_);
v___x_1560_ = lean_string_utf8_byte_size(v_contents_1549_);
lean_inc_ref(v_contents_1549_);
v_ictx_1561_ = l_Lean_Parser_mkInputContext___redArg(v_contents_1549_, v_____do__lift_1558_, v___x_1550_, v___x_1560_);
v___x_1562_ = lean_box(v___x_1550_);
lean_inc(v_toBind_1554_);
v___f_1563_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__13___boxed), 12, 11);
lean_closure_set(v___f_1563_, 0, v_env_1551_);
lean_closure_set(v___f_1563_, 1, v_contents_1549_);
lean_closure_set(v___f_1563_, 2, v_p_1552_);
lean_closure_set(v___f_1563_, 3, v_ictx_1561_);
lean_closure_set(v___f_1563_, 4, v_toPure_1553_);
lean_closure_set(v___f_1563_, 5, v___x_1562_);
lean_closure_set(v___f_1563_, 6, v_toBind_1554_);
lean_closure_set(v___f_1563_, 7, v_inst_1555_);
lean_closure_set(v___f_1563_, 8, v_inst_1556_);
lean_closure_set(v___f_1563_, 9, v_inst_1557_);
lean_closure_set(v___f_1563_, 10, v_inst_1548_);
v___x_1564_ = lean_apply_4(v_toBind_1554_, lean_box(0), lean_box(0), v_getOptions_1559_, v___f_1563_);
return v___x_1564_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__8___boxed(lean_object* v_inst_1565_, lean_object* v_contents_1566_, lean_object* v___x_1567_, lean_object* v_env_1568_, lean_object* v_p_1569_, lean_object* v_toPure_1570_, lean_object* v_toBind_1571_, lean_object* v_inst_1572_, lean_object* v_inst_1573_, lean_object* v_inst_1574_, lean_object* v_____do__lift_1575_){
_start:
{
uint8_t v___x_1156__boxed_1576_; lean_object* v_res_1577_; 
v___x_1156__boxed_1576_ = lean_unbox(v___x_1567_);
v_res_1577_ = l_Lean_Doc_parseContent_x27___redArg___lam__8(v_inst_1565_, v_contents_1566_, v___x_1156__boxed_1576_, v_env_1568_, v_p_1569_, v_toPure_1570_, v_toBind_1571_, v_inst_1572_, v_inst_1573_, v_inst_1574_, v_____do__lift_1575_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__9(lean_object* v_inst_1578_, lean_object* v_inst_1579_, lean_object* v_contents_1580_, uint8_t v___x_1581_, lean_object* v_p_1582_, lean_object* v_toPure_1583_, lean_object* v_toBind_1584_, lean_object* v_inst_1585_, lean_object* v_inst_1586_, lean_object* v_env_1587_){
_start:
{
lean_object* v_getFileName_1588_; lean_object* v___x_1589_; lean_object* v___f_1590_; lean_object* v___x_1591_; 
v_getFileName_1588_ = lean_ctor_get(v_inst_1578_, 2);
lean_inc(v_getFileName_1588_);
v___x_1589_ = lean_box(v___x_1581_);
lean_inc(v_toBind_1584_);
v___f_1590_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__8___boxed), 11, 10);
lean_closure_set(v___f_1590_, 0, v_inst_1579_);
lean_closure_set(v___f_1590_, 1, v_contents_1580_);
lean_closure_set(v___f_1590_, 2, v___x_1589_);
lean_closure_set(v___f_1590_, 3, v_env_1587_);
lean_closure_set(v___f_1590_, 4, v_p_1582_);
lean_closure_set(v___f_1590_, 5, v_toPure_1583_);
lean_closure_set(v___f_1590_, 6, v_toBind_1584_);
lean_closure_set(v___f_1590_, 7, v_inst_1585_);
lean_closure_set(v___f_1590_, 8, v_inst_1578_);
lean_closure_set(v___f_1590_, 9, v_inst_1586_);
v___x_1591_ = lean_apply_4(v_toBind_1584_, lean_box(0), lean_box(0), v_getFileName_1588_, v___f_1590_);
return v___x_1591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg___lam__9___boxed(lean_object* v_inst_1592_, lean_object* v_inst_1593_, lean_object* v_contents_1594_, lean_object* v___x_1595_, lean_object* v_p_1596_, lean_object* v_toPure_1597_, lean_object* v_toBind_1598_, lean_object* v_inst_1599_, lean_object* v_inst_1600_, lean_object* v_env_1601_){
_start:
{
uint8_t v___x_1183__boxed_1602_; lean_object* v_res_1603_; 
v___x_1183__boxed_1602_ = lean_unbox(v___x_1595_);
v_res_1603_ = l_Lean_Doc_parseContent_x27___redArg___lam__9(v_inst_1592_, v_inst_1593_, v_contents_1594_, v___x_1183__boxed_1602_, v_p_1596_, v_toPure_1597_, v_toBind_1598_, v_inst_1599_, v_inst_1600_, v_env_1601_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27___redArg(lean_object* v_inst_1604_, lean_object* v_inst_1605_, lean_object* v_inst_1606_, lean_object* v_inst_1607_, lean_object* v_inst_1608_, lean_object* v_inst_1609_, lean_object* v_p_1610_, lean_object* v_tok_1611_, lean_object* v_contents_1612_){
_start:
{
lean_object* v___x_1613_; uint8_t v___x_1614_; uint8_t v___y_1616_; lean_object* v___x_1631_; 
v___x_1613_ = lean_unsigned_to_nat(0u);
v___x_1614_ = 1;
v___x_1631_ = l_Lean_Syntax_getPos_x3f(v_tok_1611_, v___x_1614_);
if (lean_obj_tag(v___x_1631_) == 0)
{
v___y_1616_ = v___x_1614_;
goto v___jp_1615_;
}
else
{
uint8_t v___x_1632_; 
lean_dec_ref_known(v___x_1631_, 1);
v___x_1632_ = 0;
v___y_1616_ = v___x_1632_;
goto v___jp_1615_;
}
v___jp_1615_:
{
if (v___y_1616_ == 0)
{
lean_object* v_toApplicative_1617_; lean_object* v_toBind_1618_; lean_object* v_toPure_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___f_1622_; lean_object* v___x_1623_; 
v_toApplicative_1617_ = lean_ctor_get(v_inst_1604_, 0);
lean_dec_ref(v_contents_1612_);
v_toBind_1618_ = lean_ctor_get(v_inst_1604_, 1);
lean_inc_n(v_toBind_1618_, 2);
v_toPure_1619_ = lean_ctor_get(v_toApplicative_1617_, 1);
lean_inc(v_toPure_1619_);
v___x_1620_ = lean_box(v___x_1614_);
v___x_1621_ = lean_box(v___y_1616_);
v___f_1622_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__5___boxed), 13, 12);
lean_closure_set(v___f_1622_, 0, v_inst_1606_);
lean_closure_set(v___f_1622_, 1, v_inst_1608_);
lean_closure_set(v___f_1622_, 2, v___x_1620_);
lean_closure_set(v___f_1622_, 3, v_inst_1609_);
lean_closure_set(v___f_1622_, 4, v_p_1610_);
lean_closure_set(v___f_1622_, 5, v_toPure_1619_);
lean_closure_set(v___f_1622_, 6, v_toBind_1618_);
lean_closure_set(v___f_1622_, 7, v_inst_1604_);
lean_closure_set(v___f_1622_, 8, v_inst_1607_);
lean_closure_set(v___f_1622_, 9, v___x_1621_);
lean_closure_set(v___f_1622_, 10, v_tok_1611_);
lean_closure_set(v___f_1622_, 11, v___x_1613_);
v___x_1623_ = lean_apply_4(v_toBind_1618_, lean_box(0), lean_box(0), v_inst_1605_, v___f_1622_);
return v___x_1623_;
}
else
{
lean_object* v_toApplicative_1624_; lean_object* v_toBind_1625_; lean_object* v_toPure_1626_; lean_object* v_getEnv_1627_; lean_object* v___x_1628_; lean_object* v___f_1629_; lean_object* v___x_1630_; 
v_toApplicative_1624_ = lean_ctor_get(v_inst_1604_, 0);
lean_dec(v_tok_1611_);
lean_dec(v_inst_1605_);
v_toBind_1625_ = lean_ctor_get(v_inst_1604_, 1);
lean_inc_n(v_toBind_1625_, 2);
v_toPure_1626_ = lean_ctor_get(v_toApplicative_1624_, 1);
lean_inc(v_toPure_1626_);
v_getEnv_1627_ = lean_ctor_get(v_inst_1606_, 0);
lean_inc(v_getEnv_1627_);
lean_dec_ref(v_inst_1606_);
v___x_1628_ = lean_box(v___x_1614_);
v___f_1629_ = lean_alloc_closure((void*)(l_Lean_Doc_parseContent_x27___redArg___lam__9___boxed), 10, 9);
lean_closure_set(v___f_1629_, 0, v_inst_1608_);
lean_closure_set(v___f_1629_, 1, v_inst_1609_);
lean_closure_set(v___f_1629_, 2, v_contents_1612_);
lean_closure_set(v___f_1629_, 3, v___x_1628_);
lean_closure_set(v___f_1629_, 4, v_p_1610_);
lean_closure_set(v___f_1629_, 5, v_toPure_1626_);
lean_closure_set(v___f_1629_, 6, v_toBind_1625_);
lean_closure_set(v___f_1629_, 7, v_inst_1604_);
lean_closure_set(v___f_1629_, 8, v_inst_1607_);
v___x_1630_ = lean_apply_4(v_toBind_1625_, lean_box(0), lean_box(0), v_getEnv_1627_, v___f_1629_);
return v___x_1630_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseContent_x27(lean_object* v_m_1633_, lean_object* v_inst_1634_, lean_object* v_inst_1635_, lean_object* v_inst_1636_, lean_object* v_inst_1637_, lean_object* v_inst_1638_, lean_object* v_inst_1639_, lean_object* v_p_1640_, lean_object* v_tok_1641_, lean_object* v_contents_1642_){
_start:
{
lean_object* v___x_1643_; 
v___x_1643_ = l_Lean_Doc_parseContent_x27___redArg(v_inst_1634_, v_inst_1635_, v_inst_1636_, v_inst_1637_, v_inst_1638_, v_inst_1639_, v_p_1640_, v_tok_1641_, v_contents_1642_);
return v___x_1643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCode___redArg(lean_object* v_inst_1644_, lean_object* v_inst_1645_, lean_object* v_inst_1646_, lean_object* v_inst_1647_, lean_object* v_inst_1648_, lean_object* v_inst_1649_, lean_object* v_p_1650_, lean_object* v_c_1651_){
_start:
{
lean_object* v___x_1652_; lean_object* v___x_1653_; 
v___x_1652_ = l_Lean_TSyntax_getVersoCode(v_c_1651_);
v___x_1653_ = l_Lean_Doc_parseContent___redArg(v_inst_1644_, v_inst_1645_, v_inst_1646_, v_inst_1647_, v_inst_1648_, v_inst_1649_, v_p_1650_, v_c_1651_, v___x_1652_);
return v___x_1653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCode(lean_object* v_m_1654_, lean_object* v_inst_1655_, lean_object* v_inst_1656_, lean_object* v_inst_1657_, lean_object* v_inst_1658_, lean_object* v_inst_1659_, lean_object* v_inst_1660_, lean_object* v_p_1661_, lean_object* v_c_1662_){
_start:
{
lean_object* v___x_1663_; 
v___x_1663_ = l_Lean_Doc_parseVersoCode___redArg(v_inst_1655_, v_inst_1656_, v_inst_1657_, v_inst_1658_, v_inst_1659_, v_inst_1660_, v_p_1661_, v_c_1662_);
return v___x_1663_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCodeBlock___redArg(lean_object* v_inst_1664_, lean_object* v_inst_1665_, lean_object* v_inst_1666_, lean_object* v_inst_1667_, lean_object* v_inst_1668_, lean_object* v_inst_1669_, lean_object* v_p_1670_, lean_object* v_c_1671_){
_start:
{
lean_object* v___x_1672_; lean_object* v___x_1673_; 
v___x_1672_ = l_Lean_TSyntax_getVersoCodeBlock(v_c_1671_);
v___x_1673_ = l_Lean_Doc_parseContent___redArg(v_inst_1664_, v_inst_1665_, v_inst_1666_, v_inst_1667_, v_inst_1668_, v_inst_1669_, v_p_1670_, v_c_1671_, v___x_1672_);
return v___x_1673_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCodeBlock(lean_object* v_m_1674_, lean_object* v_inst_1675_, lean_object* v_inst_1676_, lean_object* v_inst_1677_, lean_object* v_inst_1678_, lean_object* v_inst_1679_, lean_object* v_inst_1680_, lean_object* v_p_1681_, lean_object* v_c_1682_){
_start:
{
lean_object* v___x_1683_; 
v___x_1683_ = l_Lean_Doc_parseVersoCodeBlock___redArg(v_inst_1675_, v_inst_1676_, v_inst_1677_, v_inst_1678_, v_inst_1679_, v_inst_1680_, v_p_1681_, v_c_1682_);
return v___x_1683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCode_x27___redArg(lean_object* v_inst_1684_, lean_object* v_inst_1685_, lean_object* v_inst_1686_, lean_object* v_inst_1687_, lean_object* v_inst_1688_, lean_object* v_inst_1689_, lean_object* v_p_1690_, lean_object* v_c_1691_){
_start:
{
lean_object* v___x_1692_; lean_object* v___x_1693_; 
v___x_1692_ = l_Lean_TSyntax_getVersoCode(v_c_1691_);
v___x_1693_ = l_Lean_Doc_parseContent_x27___redArg(v_inst_1684_, v_inst_1685_, v_inst_1686_, v_inst_1687_, v_inst_1688_, v_inst_1689_, v_p_1690_, v_c_1691_, v___x_1692_);
return v___x_1693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseVersoCode_x27(lean_object* v_m_1694_, lean_object* v_inst_1695_, lean_object* v_inst_1696_, lean_object* v_inst_1697_, lean_object* v_inst_1698_, lean_object* v_inst_1699_, lean_object* v_inst_1700_, lean_object* v_p_1701_, lean_object* v_c_1702_){
_start:
{
lean_object* v___x_1703_; 
v___x_1703_ = l_Lean_Doc_parseVersoCode_x27___redArg(v_inst_1695_, v_inst_1696_, v_inst_1697_, v_inst_1698_, v_inst_1699_, v_inst_1700_, v_p_1701_, v_c_1702_);
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseStrLit___redArg(lean_object* v_inst_1704_, lean_object* v_inst_1705_, lean_object* v_inst_1706_, lean_object* v_inst_1707_, lean_object* v_inst_1708_, lean_object* v_inst_1709_, lean_object* v_p_1710_, lean_object* v_s_1711_){
_start:
{
lean_object* v___x_1712_; lean_object* v___x_1713_; 
v___x_1712_ = l_Lean_TSyntax_getString(v_s_1711_);
v___x_1713_ = l_Lean_Doc_parseContent___redArg(v_inst_1704_, v_inst_1705_, v_inst_1706_, v_inst_1707_, v_inst_1708_, v_inst_1709_, v_p_1710_, v_s_1711_, v___x_1712_);
return v___x_1713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseStrLit(lean_object* v_m_1714_, lean_object* v_inst_1715_, lean_object* v_inst_1716_, lean_object* v_inst_1717_, lean_object* v_inst_1718_, lean_object* v_inst_1719_, lean_object* v_inst_1720_, lean_object* v_p_1721_, lean_object* v_s_1722_){
_start:
{
lean_object* v___x_1723_; 
v___x_1723_ = l_Lean_Doc_parseStrLit___redArg(v_inst_1715_, v_inst_1716_, v_inst_1717_, v_inst_1718_, v_inst_1719_, v_inst_1720_, v_p_1721_, v_s_1722_);
return v___x_1723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseStrLit_x27___redArg(lean_object* v_inst_1724_, lean_object* v_inst_1725_, lean_object* v_inst_1726_, lean_object* v_inst_1727_, lean_object* v_inst_1728_, lean_object* v_inst_1729_, lean_object* v_p_1730_, lean_object* v_s_1731_){
_start:
{
lean_object* v___x_1732_; lean_object* v___x_1733_; 
v___x_1732_ = l_Lean_TSyntax_getString(v_s_1731_);
v___x_1733_ = l_Lean_Doc_parseContent_x27___redArg(v_inst_1724_, v_inst_1725_, v_inst_1726_, v_inst_1727_, v_inst_1728_, v_inst_1729_, v_p_1730_, v_s_1731_, v___x_1732_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_parseStrLit_x27(lean_object* v_m_1734_, lean_object* v_inst_1735_, lean_object* v_inst_1736_, lean_object* v_inst_1737_, lean_object* v_inst_1738_, lean_object* v_inst_1739_, lean_object* v_inst_1740_, lean_object* v_p_1741_, lean_object* v_s_1742_){
_start:
{
lean_object* v___x_1743_; 
v___x_1743_ = l_Lean_Doc_parseStrLit_x27___redArg(v_inst_1735_, v_inst_1736_, v_inst_1737_, v_inst_1738_, v_inst_1739_, v_inst_1740_, v_p_1741_, v_s_1742_);
return v___x_1743_;
}
}
lean_object* runtime_initialize_Lean_Parser_Extension(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_View(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Attach(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Mem(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_DocString_Builtin_Parsing(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Parser_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_View(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Attach(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Mem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_DocString_Builtin_Parsing(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Extension(uint8_t builtin);
lean_object* initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* initialize_Lean_DocString_View(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Attach(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Mem(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_DocString_Builtin_Parsing(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_View(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Attach(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Mem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_DocString_Builtin_Parsing(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_DocString_Builtin_Parsing(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_DocString_Builtin_Parsing(builtin);
}
#ifdef __cplusplus
}
#endif
