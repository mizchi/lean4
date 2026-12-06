// Lean compiler output
// Module: Lean.Parser.Module
// Imports: public import Lean.Parser.Module.Syntax meta import Lean.Parser.Module.Syntax import Init.While meta import Lean.Parser.Extra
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
typedef struct lean_struct_o_o_o_u8_u8_u8_o_o { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; uint8_t f4; uint8_t f5; lean_object* f6; lean_object* f7; } lean_struct_o_o_o_u8_u8_u8_o_o;
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
typedef struct lean_struct_o_u8_o_o { lean_object* f0; uint8_t f1; lean_object* f2; lean_object* f3; } lean_struct_o_u8_o_o;
lean_object* l_Lean_Parser_tokenFn(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Parser_InputContext_atEnd(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Parser_categoryParser(lean_object*, lean_object*);
lean_object* l_Lean_Parser_withPosition(lean_object*);
lean_object* l_Lean_Parser_whitespace(lean_object*, lean_object*);
lean_object* l_Lean_Parser_andthenFn(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Parser_getTokenTable(lean_object*);
extern lean_object* l_Lean_Parser_SyntaxStack_empty;
lean_object* l_Lean_Parser_initCacheForInput(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Parser_ParserFn_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Parser_Error_toString(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isMissing(lean_object*);
lean_object* l_Lean_Parser_SyntaxStack_toSubarray(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Subarray_get___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailInfo(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getRange_x3f(lean_object*, uint8_t);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
uint8_t l_Lean_Parser_SyntaxStack_isEmpty(lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isAntiquot(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo_x3f(lean_object*);
lean_object* l_Lean_Syntax_setHeadInfo(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_mkEmptyEnvironment(uint32_t);
extern lean_object* l_Lean_Parser_Module_header;
lean_object* l_Lean_Parser_mkParserState(lean_object*);
lean_object* l_Lean_Parser_addParserTokens(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Data_Trie_empty___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
extern lean_object* l_Lean_Options_empty;
uint8_t l_Lean_Parser_instBEqError_beq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getId(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t l_Lean_Syntax_isNone(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_Parser_ParserState_allErrors(lean_object*);
uint8_t l_Lean_MessageLog_hasUnreported(lean_object*);
lean_object* l_Lean_Message_toString(lean_object*, uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_mkListNode(lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Parser_Module_updateTokens_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Parser_Module_updateTokens_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_Module_updateTokens_spec__0(lean_object*);
static const lean_string_object l_Lean_Parser_Module_updateTokens___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Lean.Parser.Module"};
static const lean_object* l_Lean_Parser_Module_updateTokens___closed__0 = (const lean_object*)&l_Lean_Parser_Module_updateTokens___closed__0_value;
static const lean_string_object l_Lean_Parser_Module_updateTokens___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Parser.Module.updateTokens"};
static const lean_object* l_Lean_Parser_Module_updateTokens___closed__1 = (const lean_object*)&l_Lean_Parser_Module_updateTokens___closed__1_value;
static const lean_string_object l_Lean_Parser_Module_updateTokens___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Parser_Module_updateTokens___closed__2 = (const lean_object*)&l_Lean_Parser_Module_updateTokens___closed__2_value;
static lean_once_cell_t l_Lean_Parser_Module_updateTokens___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_Module_updateTokens___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_Module_updateTokens(lean_object*);
static const lean_ctor_object l_Lean_Parser_instInhabitedModuleParserState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_instInhabitedModuleParserState_default___closed__0 = (const lean_object*)&l_Lean_Parser_instInhabitedModuleParserState_default___closed__0_value;
static const lean_ctor_object l_Lean_Parser_instInhabitedModuleParserState_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_instInhabitedModuleParserState_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Parser_instInhabitedModuleParserState_default___closed__1 = (const lean_object*)&l_Lean_Parser_instInhabitedModuleParserState_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedModuleParserState_default = (const lean_object*)&l_Lean_Parser_instInhabitedModuleParserState_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedModuleParserState = (const lean_object*)&l_Lean_Parser_instInhabitedModuleParserState_default___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__0 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unexpected identifier"};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__1 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unexpected token '"};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__2 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__2_value;
static const lean_string_object l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__3 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__3_value;
static const lean_string_object l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "unexpected token"};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__4 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__4_value;
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Parser_parseHeader_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Parser_parseHeader_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0___unboxed(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Module"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__3_value),LEAN_SCALAR_PTR_LITERAL(177, 219, 158, 40, 50, 143, 61, 44)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "cannot use `import all` without `module`"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__5_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__6_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__7;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "cannot use `meta import` without `module`"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__8_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__8_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__9_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__10;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "cannot use `public import` without `module`"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__11_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__11_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__12 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__12_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__13;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "cannot use `all` with `public import`; consider using separate `public import "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__14 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__14_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "` and `import all "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__15 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__15_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 107, .m_capacity = 107, .m_length = 106, .m_data = "` directives in order to import public data into the public scope and private data into the private scope."};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__16 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__16_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__17 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__17_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__17_value),LEAN_SCALAR_PTR_LITERAL(107, 73, 92, 3, 207, 252, 164, 131)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__19 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__19_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__19_value),LEAN_SCALAR_PTR_LITERAL(89, 228, 64, 55, 26, 167, 248, 235)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "public"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__21 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__21_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__21_value),LEAN_SCALAR_PTR_LITERAL(198, 166, 14, 39, 152, 190, 236, 172)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_parseHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_whitespace, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_parseHeader___closed__0 = (const lean_object*)&l_Lean_Parser_parseHeader___closed__0_value;
static const lean_string_object l_Lean_Parser_parseHeader___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "prelude"};
static const lean_object* l_Lean_Parser_parseHeader___closed__1 = (const lean_object*)&l_Lean_Parser_parseHeader___closed__1_value;
static lean_once_cell_t l_Lean_Parser_parseHeader___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_parseHeader___closed__2;
static lean_once_cell_t l_Lean_Parser_parseHeader___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_parseHeader___closed__3;
static lean_once_cell_t l_Lean_Parser_parseHeader___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_parseHeader___closed__4;
static const lean_string_object l_Lean_Parser_parseHeader___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l_Lean_Parser_parseHeader___closed__5 = (const lean_object*)&l_Lean_Parser_parseHeader___closed__5_value;
static const lean_ctor_object l_Lean_Parser_parseHeader___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_parseHeader___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_parseHeader___closed__6_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_parseHeader___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_parseHeader___closed__6_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Parser_parseHeader___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_parseHeader___closed__6_value_aux_2),((lean_object*)&l_Lean_Parser_parseHeader___closed__5_value),LEAN_SCALAR_PTR_LITERAL(40, 173, 92, 3, 94, 219, 131, 202)}};
static const lean_object* l_Lean_Parser_parseHeader___closed__6 = (const lean_object*)&l_Lean_Parser_parseHeader___closed__6_value;
static const lean_string_object l_Lean_Parser_parseHeader___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "moduleTk"};
static const lean_object* l_Lean_Parser_parseHeader___closed__7 = (const lean_object*)&l_Lean_Parser_parseHeader___closed__7_value;
static const lean_ctor_object l_Lean_Parser_parseHeader___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_parseHeader___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_parseHeader___closed__8_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_parseHeader___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_parseHeader___closed__8_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Parser_parseHeader___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_parseHeader___closed__8_value_aux_2),((lean_object*)&l_Lean_Parser_parseHeader___closed__7_value),LEAN_SCALAR_PTR_LITERAL(198, 239, 28, 252, 21, 233, 71, 221)}};
static const lean_object* l_Lean_Parser_parseHeader___closed__8 = (const lean_object*)&l_Lean_Parser_parseHeader___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Parser_parseHeader(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_parseHeader___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__0 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "eoi"};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__1 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__1_value;
static const lean_ctor_object l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2_value_aux_2),((lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__1_value),LEAN_SCALAR_PTR_LITERAL(26, 206, 8, 118, 9, 188, 233, 7)}};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI(lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_isTerminalCommand___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "exit"};
static const lean_object* l_Lean_Parser_isTerminalCommand___closed__0 = (const lean_object*)&l_Lean_Parser_isTerminalCommand___closed__0_value;
static const lean_ctor_object l_Lean_Parser_isTerminalCommand___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_isTerminalCommand___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_isTerminalCommand___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_isTerminalCommand___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_isTerminalCommand___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Parser_isTerminalCommand___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_isTerminalCommand___closed__1_value_aux_2),((lean_object*)&l_Lean_Parser_isTerminalCommand___closed__0_value),LEAN_SCALAR_PTR_LITERAL(215, 245, 50, 125, 205, 155, 109, 0)}};
static const lean_object* l_Lean_Parser_isTerminalCommand___closed__1 = (const lean_object*)&l_Lean_Parser_isTerminalCommand___closed__1_value;
static const lean_ctor_object l_Lean_Parser_isTerminalCommand___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_isTerminalCommand___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_isTerminalCommand___closed__2_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_isTerminalCommand___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_isTerminalCommand___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Parser_isTerminalCommand___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_isTerminalCommand___closed__2_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__3_value),LEAN_SCALAR_PTR_LITERAL(36, 144, 26, 198, 154, 96, 74, 167)}};
static const lean_object* l_Lean_Parser_isTerminalCommand___closed__2 = (const lean_object*)&l_Lean_Parser_isTerminalCommand___closed__2_value;
LEAN_EXPORT uint8_t l_Lean_Parser_isTerminalCommand(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_isTerminalCommand___boxed(lean_object*);
static const lean_array_object l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__0 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__0_value;
static const lean_closure_object l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_tokenFn, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__1 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_topLevelCommandParserFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "command"};
static const lean_object* l_Lean_Parser_topLevelCommandParserFn___closed__0 = (const lean_object*)&l_Lean_Parser_topLevelCommandParserFn___closed__0_value;
static const lean_ctor_object l_Lean_Parser_topLevelCommandParserFn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_topLevelCommandParserFn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(29, 69, 134, 125, 237, 175, 69, 70)}};
static const lean_object* l_Lean_Parser_topLevelCommandParserFn___closed__1 = (const lean_object*)&l_Lean_Parser_topLevelCommandParserFn___closed__1_value;
static lean_once_cell_t l_Lean_Parser_topLevelCommandParserFn___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_topLevelCommandParserFn___closed__2;
static lean_once_cell_t l_Lean_Parser_topLevelCommandParserFn___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_topLevelCommandParserFn___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_topLevelCommandParserFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseCommand_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseCommand_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___closed__0;
LEAN_EXPORT lean_struct_o_u8_o_o l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_parseCommand(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__0 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "failed to parse file"};
static const lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__1 = (const lean_object*)&l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__1_value;
static lean_once_cell_t l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_testParseModuleAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_testParseModuleAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Parser_testParseModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_testParseModule___closed__0 = (const lean_object*)&l_Lean_Parser_testParseModule___closed__0_value;
static const lean_string_object l_Lean_Parser_testParseModule___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lean_Parser_testParseModule___closed__1 = (const lean_object*)&l_Lean_Parser_testParseModule___closed__1_value;
static const lean_ctor_object l_Lean_Parser_testParseModule___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_testParseModule___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_testParseModule___closed__2_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_testParseModule___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_testParseModule___closed__2_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Parser_testParseModule___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_testParseModule___closed__2_value_aux_2),((lean_object*)&l_Lean_Parser_testParseModule___closed__1_value),LEAN_SCALAR_PTR_LITERAL(59, 203, 142, 146, 93, 76, 229, 9)}};
static const lean_object* l_Lean_Parser_testParseModule___closed__2 = (const lean_object*)&l_Lean_Parser_testParseModule___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_testParseModule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_testParseModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_testParseFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_testParseFile___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_panic___at___00Lean_Parser_Module_updateTokens_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_Data_Trie_empty___redArg();
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_Module_updateTokens_spec__0(lean_object* v_msg_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_obj_once(&l_panic___at___00Lean_Parser_Module_updateTokens_spec__0___closed__0, &l_panic___at___00Lean_Parser_Module_updateTokens_spec__0___closed__0_once, _init_l_panic___at___00Lean_Parser_Module_updateTokens_spec__0___closed__0);
v___x_4_ = lean_panic_fn_borrowed(v___x_3_, v_msg_2_);
return v___x_4_;
}
}
static lean_object* _init_l_Lean_Parser_Module_updateTokens___closed__3(void){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_8_ = ((lean_object*)(l_Lean_Parser_Module_updateTokens___closed__2));
v___x_9_ = lean_unsigned_to_nat(26u);
v___x_10_ = lean_unsigned_to_nat(24u);
v___x_11_ = ((lean_object*)(l_Lean_Parser_Module_updateTokens___closed__1));
v___x_12_ = ((lean_object*)(l_Lean_Parser_Module_updateTokens___closed__0));
v___x_13_ = l_mkPanicMessageWithDecl(v___x_12_, v___x_11_, v___x_10_, v___x_9_, v___x_8_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Module_updateTokens(lean_object* v_tokens_14_){
_start:
{
lean_object* v___x_15_; lean_object* v_info_16_; lean_object* v___x_17_; 
v___x_15_ = l_Lean_Parser_Module_header;
v_info_16_ = lean_ctor_get(v___x_15_, 0);
lean_inc_ref(v_info_16_);
v___x_17_ = l_Lean_Parser_addParserTokens(v_tokens_14_, v_info_16_);
if (lean_obj_tag(v___x_17_) == 0)
{
lean_object* v___x_18_; lean_object* v___x_19_; 
lean_dec_ref_known(v___x_17_, 1);
v___x_18_ = lean_obj_once(&l_Lean_Parser_Module_updateTokens___closed__3, &l_Lean_Parser_Module_updateTokens___closed__3_once, _init_l_Lean_Parser_Module_updateTokens___closed__3);
v___x_19_ = l_panic___at___00Lean_Parser_Module_updateTokens_spec__0(v___x_18_);
return v___x_19_;
}
else
{
lean_object* v_a_20_; 
v_a_20_ = lean_ctor_get(v___x_17_, 0);
lean_inc(v_a_20_);
lean_dec_ref_known(v___x_17_, 1);
return v_a_20_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___redArg(lean_object* v_as_29_, lean_object* v_i_30_){
_start:
{
lean_object* v_zero_31_; uint8_t v_isZero_32_; 
v_zero_31_ = lean_unsigned_to_nat(0u);
v_isZero_32_ = lean_nat_dec_eq(v_i_30_, v_zero_31_);
if (v_isZero_32_ == 1)
{
lean_object* v___x_33_; 
lean_dec(v_i_30_);
v___x_33_ = lean_box(0);
return v___x_33_;
}
else
{
lean_object* v_one_34_; lean_object* v_n_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v_one_34_ = lean_unsigned_to_nat(1u);
v_n_35_ = lean_nat_sub(v_i_30_, v_one_34_);
lean_dec(v_i_30_);
v___x_36_ = l_Subarray_get___redArg(v_as_29_, v_n_35_);
v___x_37_ = l_Lean_Syntax_getTailInfo(v___x_36_);
lean_dec(v___x_36_);
if (lean_obj_tag(v___x_37_) == 0)
{
lean_object* v_trailing_38_; lean_object* v___x_39_; 
lean_dec(v_n_35_);
v_trailing_38_ = lean_ctor_get(v___x_37_, 2);
lean_inc_ref(v_trailing_38_);
lean_dec_ref_known(v___x_37_, 4);
v___x_39_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_39_, 0, v_trailing_38_);
return v___x_39_;
}
else
{
lean_dec(v___x_37_);
v_i_30_ = v_n_35_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___redArg___boxed(lean_object* v_as_41_, lean_object* v_i_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___redArg(v_as_41_, v_i_42_);
lean_dec_ref(v_as_41_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing(lean_object* v_s_44_){
_start:
{
lean_object* v___x_45_; lean_object* v_start_46_; lean_object* v_stop_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_45_ = l_Lean_Parser_SyntaxStack_toSubarray(v_s_44_);
v_start_46_ = lean_ctor_get(v___x_45_, 1);
v_stop_47_ = lean_ctor_get(v___x_45_, 2);
v___x_48_ = lean_nat_sub(v_stop_47_, v_start_46_);
v___x_49_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___redArg(v___x_45_, v___x_48_);
lean_dec_ref(v___x_45_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0(lean_object* v_as_50_, lean_object* v_i_51_, lean_object* v_a_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___redArg(v_as_50_, v_i_51_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0___boxed(lean_object* v_as_54_, lean_object* v_i_55_, lean_object* v_a_56_){
_start:
{
lean_object* v_res_57_; 
v_res_57_ = l___private_Init_Data_Array_Subarray_0__Subarray_findSomeRevM_x3f_find___at___00__private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing_spec__0(v_as_54_, v_i_55_, v_a_56_);
lean_dec_ref(v_as_54_);
return v_res_57_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___unboxed(lean_object* v_c_63_, lean_object* v_pos_64_, lean_object* v_stk_65_, lean_object* v_e_66_){
_start:
{
lean_object* v_unexpectedTk_67_; lean_object* v_expected_68_; lean_object* v___y_70_; lean_object* v___y_71_; lean_object* v___y_72_; lean_object* v___y_73_; lean_object* v_pos_83_; lean_object* v_endPos_x3f_84_; lean_object* v_e_85_; lean_object* v_endPos_x3f_99_; uint8_t v___x_100_; 
v_unexpectedTk_67_ = lean_ctor_get(v_e_66_, 0);
v_expected_68_ = lean_ctor_get(v_e_66_, 2);
v_endPos_x3f_99_ = lean_box(0);
v___x_100_ = l_Lean_Syntax_isMissing(v_unexpectedTk_67_);
if (v___x_100_ == 0)
{
lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_137_; 
lean_inc(v_expected_68_);
lean_inc(v_unexpectedTk_67_);
v_isSharedCheck_137_ = !lean_is_exclusive(v_e_66_);
if (v_isSharedCheck_137_ == 0)
{
lean_object* v_unused_138_; lean_object* v_unused_139_; lean_object* v_unused_140_; 
v_unused_138_ = lean_ctor_get(v_e_66_, 2);
lean_dec(v_unused_138_);
v_unused_139_ = lean_ctor_get(v_e_66_, 1);
lean_dec(v_unused_139_);
v_unused_140_ = lean_ctor_get(v_e_66_, 0);
lean_dec(v_unused_140_);
v___x_102_ = v_e_66_;
v_isShared_103_ = v_isSharedCheck_137_;
goto v_resetjp_101_;
}
else
{
lean_dec(v_e_66_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_137_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v___y_105_; lean_object* v___y_106_; lean_object* v___y_107_; lean_object* v_pos_117_; lean_object* v_endPos_x3f_118_; lean_object* v___x_126_; 
v___x_126_ = l_Lean_Syntax_getRange_x3f(v_unexpectedTk_67_, v___x_100_);
if (lean_obj_tag(v___x_126_) == 1)
{
lean_object* v_val_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_136_; 
lean_dec(v_pos_64_);
v_val_127_ = lean_ctor_get(v___x_126_, 0);
v_isSharedCheck_136_ = !lean_is_exclusive(v___x_126_);
if (v_isSharedCheck_136_ == 0)
{
v___x_129_ = v___x_126_;
v_isShared_130_ = v_isSharedCheck_136_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_val_127_);
lean_dec(v___x_126_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_136_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v_start_131_; lean_object* v_stop_132_; lean_object* v_endPos_x3f_134_; 
v_start_131_ = lean_ctor_get(v_val_127_, 0);
lean_inc(v_start_131_);
v_stop_132_ = lean_ctor_get(v_val_127_, 1);
lean_inc(v_stop_132_);
lean_dec(v_val_127_);
if (v_isShared_130_ == 0)
{
lean_ctor_set(v___x_129_, 0, v_stop_132_);
v_endPos_x3f_134_ = v___x_129_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v_stop_132_);
v_endPos_x3f_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
v_pos_117_ = v_start_131_;
v_endPos_x3f_118_ = v_endPos_x3f_134_;
goto v___jp_116_;
}
}
}
else
{
lean_dec(v___x_126_);
v_pos_117_ = v_pos_64_;
v_endPos_x3f_118_ = v_endPos_x3f_99_;
goto v___jp_116_;
}
v___jp_104_:
{
lean_object* v_e_109_; 
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 1, v___y_107_);
v_e_109_ = v___x_102_;
goto v_reusejp_108_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v_unexpectedTk_67_);
lean_ctor_set(v_reuseFailAlloc_115_, 1, v___y_107_);
lean_ctor_set(v_reuseFailAlloc_115_, 2, v_expected_68_);
v_e_109_ = v_reuseFailAlloc_115_;
goto v_reusejp_108_;
}
v_reusejp_108_:
{
lean_object* v___x_110_; 
v___x_110_ = l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage_lastTrailing(v_stk_65_);
if (lean_obj_tag(v___x_110_) == 1)
{
lean_object* v_val_111_; lean_object* v_startPos_112_; lean_object* v_stopPos_113_; uint8_t v_decide_114_; 
v_val_111_ = lean_ctor_get(v___x_110_, 0);
lean_inc(v_val_111_);
lean_dec_ref_known(v___x_110_, 1);
v_startPos_112_ = lean_ctor_get(v_val_111_, 1);
lean_inc(v_startPos_112_);
v_stopPos_113_ = lean_ctor_get(v_val_111_, 2);
lean_inc(v_stopPos_113_);
lean_dec(v_val_111_);
v_decide_114_ = lean_nat_dec_eq(v_stopPos_113_, v___y_106_);
lean_dec(v_stopPos_113_);
if (v_decide_114_ == 0)
{
lean_dec(v_startPos_112_);
v_pos_83_ = v___y_106_;
v_endPos_x3f_84_ = v___y_105_;
v_e_85_ = v_e_109_;
goto v___jp_82_;
}
else
{
lean_dec(v___y_106_);
v_pos_83_ = v_startPos_112_;
v_endPos_x3f_84_ = v___y_105_;
v_e_85_ = v_e_109_;
goto v___jp_82_;
}
}
else
{
lean_dec(v___x_110_);
v_pos_83_ = v___y_106_;
v_endPos_x3f_84_ = v___y_105_;
v_e_85_ = v_e_109_;
goto v___jp_82_;
}
}
}
v___jp_116_:
{
switch(lean_obj_tag(v_unexpectedTk_67_))
{
case 3:
{
lean_object* v___x_119_; 
v___x_119_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__1));
v___y_105_ = v_endPos_x3f_118_;
v___y_106_ = v_pos_117_;
v___y_107_ = v___x_119_;
goto v___jp_104_;
}
case 2:
{
lean_object* v_val_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v_val_120_ = lean_ctor_get(v_unexpectedTk_67_, 1);
v___x_121_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__2));
v___x_122_ = lean_string_append(v___x_121_, v_val_120_);
v___x_123_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__3));
v___x_124_ = lean_string_append(v___x_122_, v___x_123_);
v___y_105_ = v_endPos_x3f_118_;
v___y_106_ = v_pos_117_;
v___y_107_ = v___x_124_;
goto v___jp_104_;
}
default: 
{
lean_object* v___x_125_; 
v___x_125_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__4));
v___y_105_ = v_endPos_x3f_118_;
v___y_106_ = v_pos_117_;
v___y_107_ = v___x_125_;
goto v___jp_104_;
}
}
}
}
}
else
{
lean_dec_ref(v_stk_65_);
v_pos_83_ = v_pos_64_;
v_endPos_x3f_84_ = v_endPos_x3f_99_;
v_e_85_ = v_e_66_;
goto v___jp_82_;
}
v___jp_69_:
{
uint8_t v___x_74_; uint8_t v___x_75_; uint8_t v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_struct_o_o_o_u8_u8_u8_o_o v___s_81_; 
v___x_74_ = 1;
v___x_75_ = 2;
v___x_76_ = 0;
v___x_77_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__0));
v___x_78_ = l_Lean_Parser_Error_toString(v___y_71_);
v___x_79_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
v___x_80_ = l_Lean_MessageData_ofFormat(v___x_79_);
v___s_81_.f0 = v___y_70_;
v___s_81_.f1 = v___y_72_;
v___s_81_.f2 = v___y_73_;
v___s_81_.f3 = v___x_74_;
v___s_81_.f4 = v___x_75_;
v___s_81_.f5 = v___x_76_;
v___s_81_.f6 = v___x_77_;
v___s_81_.f7 = v___x_80_;
return v___s_81_;
}
v___jp_82_:
{
lean_object* v_fileName_86_; lean_object* v_fileMap_87_; lean_object* v___x_88_; 
v_fileName_86_ = lean_ctor_get(v_c_63_, 1);
lean_inc_ref(v_fileName_86_);
v_fileMap_87_ = lean_ctor_get(v_c_63_, 2);
lean_inc_ref_n(v_fileMap_87_, 2);
lean_dec_ref(v_c_63_);
v___x_88_ = l_Lean_FileMap_toPosition(v_fileMap_87_, v_pos_83_);
lean_dec(v_pos_83_);
if (lean_obj_tag(v_endPos_x3f_84_) == 0)
{
lean_object* v___x_89_; 
lean_dec_ref(v_fileMap_87_);
v___x_89_ = lean_box(0);
v___y_70_ = v_fileName_86_;
v___y_71_ = v_e_85_;
v___y_72_ = v___x_88_;
v___y_73_ = v___x_89_;
goto v___jp_69_;
}
else
{
lean_object* v_val_90_; lean_object* v___x_92_; uint8_t v_isShared_93_; uint8_t v_isSharedCheck_98_; 
v_val_90_ = lean_ctor_get(v_endPos_x3f_84_, 0);
v_isSharedCheck_98_ = !lean_is_exclusive(v_endPos_x3f_84_);
if (v_isSharedCheck_98_ == 0)
{
v___x_92_ = v_endPos_x3f_84_;
v_isShared_93_ = v_isSharedCheck_98_;
goto v_resetjp_91_;
}
else
{
lean_inc(v_val_90_);
lean_dec(v_endPos_x3f_84_);
v___x_92_ = lean_box(0);
v_isShared_93_ = v_isSharedCheck_98_;
goto v_resetjp_91_;
}
v_resetjp_91_:
{
lean_object* v___x_94_; lean_object* v___x_96_; 
v___x_94_ = l_Lean_FileMap_toPosition(v_fileMap_87_, v_val_90_);
lean_dec(v_val_90_);
if (v_isShared_93_ == 0)
{
lean_ctor_set(v___x_92_, 0, v___x_94_);
v___x_96_ = v___x_92_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_97_; 
v_reuseFailAlloc_97_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_97_, 0, v___x_94_);
v___x_96_ = v_reuseFailAlloc_97_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
v___y_70_ = v_fileName_86_;
v___y_71_ = v_e_85_;
v___y_72_ = v___x_88_;
v___y_73_ = v___x_96_;
goto v___jp_69_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage(lean_object* v_c_141_, lean_object* v_pos_142_, lean_object* v_stk_143_, lean_object* v_e_144_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___r_145_; lean_object* v___f_146_; lean_object* v___f_147_; lean_object* v___f_148_; uint8_t v___f_149_; uint8_t v___f_150_; uint8_t v___f_151_; lean_object* v___f_152_; lean_object* v___f_153_; lean_object* v___y_154_; 
v___r_145_ = l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___unboxed(v_c_141_, v_pos_142_, v_stk_143_, v_e_144_);
v___f_146_ = v___r_145_.f0;
v___f_147_ = v___r_145_.f1;
v___f_148_ = v___r_145_.f2;
v___f_149_ = v___r_145_.f3;
v___f_150_ = v___r_145_.f4;
v___f_151_ = v___r_145_.f5;
v___f_152_ = v___r_145_.f6;
v___f_153_ = v___r_145_.f7;
v___y_154_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___y_154_, 0, v___f_146_);
lean_ctor_set(v___y_154_, 1, v___f_147_);
lean_ctor_set(v___y_154_, 2, v___f_148_);
lean_ctor_set(v___y_154_, 3, v___f_152_);
lean_ctor_set(v___y_154_, 4, v___f_153_);
lean_ctor_set_uint8(v___y_154_, sizeof(void*)*5, v___f_149_);
lean_ctor_set_uint8(v___y_154_, sizeof(void*)*5 + 1, v___f_150_);
lean_ctor_set_uint8(v___y_154_, sizeof(void*)*5 + 2, v___f_151_);
return v___y_154_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___unboxed___boxed(lean_object* v_c_155_, lean_object* v_pos_156_, lean_object* v_stk_157_, lean_object* v_e_158_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v_res_159_; lean_object* v_r_160_; 
v_res_159_ = l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___unboxed(v_c_155_, v_pos_156_, v_stk_157_, v_e_158_);
v_r_160_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_160_, 0, v_res_159_.f0);
lean_ctor_set(v_r_160_, 1, v_res_159_.f1);
lean_ctor_set(v_r_160_, 2, v_res_159_.f2);
lean_ctor_set(v_r_160_, 3, lean_box(v_res_159_.f3));
lean_ctor_set(v_r_160_, 4, lean_box(v_res_159_.f4));
lean_ctor_set(v_r_160_, 5, lean_box(v_res_159_.f5));
lean_ctor_set(v_r_160_, 6, v_res_159_.f6);
lean_ctor_set(v_r_160_, 7, v_res_159_.f7);
return v_r_160_;
}
}
LEAN_EXPORT lean_struct_o_u8 l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart___unboxed(lean_object* v_stx_161_, lean_object* v_startPos_162_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = l_Lean_Syntax_getHeadInfo_x3f(v_stx_161_);
if (lean_obj_tag(v___x_166_) == 1)
{
lean_object* v_val_167_; 
v_val_167_ = lean_ctor_get(v___x_166_, 0);
lean_inc(v_val_167_);
lean_dec_ref_known(v___x_166_, 1);
if (lean_obj_tag(v_val_167_) == 0)
{
lean_object* v_leading_168_; lean_object* v_pos_169_; lean_object* v_trailing_170_; lean_object* v_endPos_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_191_; 
v_leading_168_ = lean_ctor_get(v_val_167_, 0);
v_pos_169_ = lean_ctor_get(v_val_167_, 1);
v_trailing_170_ = lean_ctor_get(v_val_167_, 2);
v_endPos_171_ = lean_ctor_get(v_val_167_, 3);
v_isSharedCheck_191_ = !lean_is_exclusive(v_val_167_);
if (v_isSharedCheck_191_ == 0)
{
v___x_173_ = v_val_167_;
v_isShared_174_ = v_isSharedCheck_191_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_endPos_171_);
lean_inc(v_trailing_170_);
lean_inc(v_pos_169_);
lean_inc(v_leading_168_);
lean_dec(v_val_167_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_191_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v_str_175_; lean_object* v_stopPos_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_189_; 
v_str_175_ = lean_ctor_get(v_leading_168_, 0);
v_stopPos_176_ = lean_ctor_get(v_leading_168_, 2);
v_isSharedCheck_189_ = !lean_is_exclusive(v_leading_168_);
if (v_isSharedCheck_189_ == 0)
{
lean_object* v_unused_190_; 
v_unused_190_ = lean_ctor_get(v_leading_168_, 1);
lean_dec(v_unused_190_);
v___x_178_ = v_leading_168_;
v_isShared_179_ = v_isSharedCheck_189_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_stopPos_176_);
lean_inc(v_str_175_);
lean_dec(v_leading_168_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_189_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v___x_181_; 
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 1, v_startPos_162_);
v___x_181_ = v___x_178_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_188_; 
v_reuseFailAlloc_188_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_188_, 0, v_str_175_);
lean_ctor_set(v_reuseFailAlloc_188_, 1, v_startPos_162_);
lean_ctor_set(v_reuseFailAlloc_188_, 2, v_stopPos_176_);
v___x_181_ = v_reuseFailAlloc_188_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
lean_object* v___x_183_; 
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 0, v___x_181_);
v___x_183_ = v___x_173_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v___x_181_);
lean_ctor_set(v_reuseFailAlloc_187_, 1, v_pos_169_);
lean_ctor_set(v_reuseFailAlloc_187_, 2, v_trailing_170_);
lean_ctor_set(v_reuseFailAlloc_187_, 3, v_endPos_171_);
v___x_183_ = v_reuseFailAlloc_187_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
lean_object* v___x_184_; uint8_t v___x_185_; lean_struct_o_u8 v___s_186_; 
v___x_184_ = l_Lean_Syntax_setHeadInfo(v_stx_161_, v___x_183_);
v___x_185_ = 1;
v___s_186_.f0 = v___x_184_;
v___s_186_.f1 = v___x_185_;
return v___s_186_;
}
}
}
}
}
else
{
lean_dec(v_val_167_);
lean_dec(v_startPos_162_);
goto v___jp_163_;
}
}
else
{
lean_dec(v___x_166_);
lean_dec(v_startPos_162_);
goto v___jp_163_;
}
v___jp_163_:
{
uint8_t v___x_164_; lean_struct_o_u8 v___s_165_; 
v___x_164_ = 0;
v___s_165_.f0 = v_stx_161_;
v___s_165_.f1 = v___x_164_;
return v___s_165_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart(lean_object* v_stx_192_, lean_object* v_startPos_193_){
_start:
{
lean_struct_o_u8 v___r_194_; lean_object* v___f_195_; uint8_t v___f_196_; lean_object* v___x_197_; lean_object* v___y_198_; 
v___r_194_ = l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart___unboxed(v_stx_192_, v_startPos_193_);
v___f_195_ = v___r_194_.f0;
v___f_196_ = v___r_194_.f1;
v___x_197_ = lean_box(v___f_196_);
v___y_198_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_198_, 0, v___f_195_);
lean_ctor_set(v___y_198_, 1, v___x_197_);
return v___y_198_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart___unboxed___boxed(lean_object* v_stx_199_, lean_object* v_startPos_200_){
_start:
{
lean_struct_o_u8 v_res_201_; lean_object* v_r_202_; 
v_res_201_ = l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart___unboxed(v_stx_199_, v_startPos_200_);
v_r_202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_202_, 0, v_res_201_.f0);
lean_ctor_set(v_r_202_, 1, lean_box(v_res_201_.f1));
return v_r_202_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Parser_parseHeader_spec__0(lean_object* v_x_203_, lean_object* v_x_204_){
_start:
{
if (lean_obj_tag(v_x_203_) == 0)
{
if (lean_obj_tag(v_x_204_) == 0)
{
uint8_t v___x_205_; 
v___x_205_ = 1;
return v___x_205_;
}
else
{
uint8_t v___x_206_; 
v___x_206_ = 0;
return v___x_206_;
}
}
else
{
if (lean_obj_tag(v_x_204_) == 0)
{
uint8_t v___x_207_; 
v___x_207_ = 0;
return v___x_207_;
}
else
{
lean_object* v_val_208_; lean_object* v_val_209_; uint8_t v___x_210_; 
v_val_208_ = lean_ctor_get(v_x_203_, 0);
v_val_209_ = lean_ctor_get(v_x_204_, 0);
v___x_210_ = l_Lean_Parser_instBEqError_beq(v_val_208_, v_val_209_);
return v___x_210_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Parser_parseHeader_spec__0___boxed(lean_object* v_x_211_, lean_object* v_x_212_){
_start:
{
uint8_t v_res_213_; lean_object* v_r_214_; 
v_res_213_ = l_instBEqOption_beq___at___00Lean_Parser_parseHeader_spec__0(v_x_211_, v_x_212_);
lean_dec(v_x_212_);
lean_dec(v_x_211_);
v_r_214_ = lean_box(v_res_213_);
return v_r_214_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_o_o l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0___unboxed(uint8_t v___x_215_, lean_object* v_fileMap_216_, lean_object* v_fileName_217_, lean_object* v_ref_218_, lean_object* v_msg_219_){
_start:
{
uint8_t v___x_220_; lean_object* v___y_222_; lean_object* v___y_223_; lean_object* v___y_224_; lean_object* v___y_225_; lean_object* v___y_232_; lean_object* v___x_236_; 
v___x_220_ = 0;
v___x_236_ = l_Lean_Syntax_getPos_x3f(v_ref_218_, v___x_220_);
if (lean_obj_tag(v___x_236_) == 0)
{
lean_object* v___x_237_; 
v___x_237_ = lean_unsigned_to_nat(0u);
v___y_232_ = v___x_237_;
goto v___jp_231_;
}
else
{
lean_object* v_val_238_; 
v_val_238_ = lean_ctor_get(v___x_236_, 0);
lean_inc(v_val_238_);
lean_dec_ref_known(v___x_236_, 1);
v___y_232_ = v_val_238_;
goto v___jp_231_;
}
v___jp_221_:
{
lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; lean_object* v___x_229_; lean_struct_o_o_o_u8_u8_u8_o_o v___s_230_; 
v___x_226_ = l_Lean_FileMap_toPosition(v___y_222_, v___y_225_);
lean_dec(v___y_225_);
v___x_227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
v___x_228_ = 2;
v___x_229_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__0));
v___s_230_.f0 = v___y_224_;
v___s_230_.f1 = v___y_223_;
v___s_230_.f2 = v___x_227_;
v___s_230_.f3 = v___x_215_;
v___s_230_.f4 = v___x_228_;
v___s_230_.f5 = v___x_220_;
v___s_230_.f6 = v___x_229_;
v___s_230_.f7 = v_msg_219_;
return v___s_230_;
}
v___jp_231_:
{
lean_object* v___x_233_; lean_object* v___x_234_; 
lean_inc_ref(v_fileMap_216_);
v___x_233_ = l_Lean_FileMap_toPosition(v_fileMap_216_, v___y_232_);
v___x_234_ = l_Lean_Syntax_getTailPos_x3f(v_ref_218_, v___x_220_);
if (lean_obj_tag(v___x_234_) == 0)
{
v___y_222_ = v_fileMap_216_;
v___y_223_ = v___x_233_;
v___y_224_ = v_fileName_217_;
v___y_225_ = v___y_232_;
goto v___jp_221_;
}
else
{
lean_object* v_val_235_; 
lean_dec(v___y_232_);
v_val_235_ = lean_ctor_get(v___x_234_, 0);
lean_inc(v_val_235_);
lean_dec_ref_known(v___x_234_, 1);
v___y_222_ = v_fileMap_216_;
v___y_223_ = v___x_233_;
v___y_224_ = v_fileName_217_;
v___y_225_ = v_val_235_;
goto v___jp_221_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0(uint8_t v___x_239_, lean_object* v_fileMap_240_, lean_object* v_fileName_241_, lean_object* v_ref_242_, lean_object* v_msg_243_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_o_o v___r_244_; lean_object* v___f_245_; lean_object* v___f_246_; lean_object* v___f_247_; uint8_t v___f_248_; uint8_t v___f_249_; uint8_t v___f_250_; lean_object* v___f_251_; lean_object* v___f_252_; lean_object* v___y_253_; 
v___r_244_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0___unboxed(v___x_239_, v_fileMap_240_, v_fileName_241_, v_ref_242_, v_msg_243_);
v___f_245_ = v___r_244_.f0;
v___f_246_ = v___r_244_.f1;
v___f_247_ = v___r_244_.f2;
v___f_248_ = v___r_244_.f3;
v___f_249_ = v___r_244_.f4;
v___f_250_ = v___r_244_.f5;
v___f_251_ = v___r_244_.f6;
v___f_252_ = v___r_244_.f7;
v___y_253_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___y_253_, 0, v___f_245_);
lean_ctor_set(v___y_253_, 1, v___f_246_);
lean_ctor_set(v___y_253_, 2, v___f_247_);
lean_ctor_set(v___y_253_, 3, v___f_251_);
lean_ctor_set(v___y_253_, 4, v___f_252_);
lean_ctor_set_uint8(v___y_253_, sizeof(void*)*5, v___f_248_);
lean_ctor_set_uint8(v___y_253_, sizeof(void*)*5 + 1, v___f_249_);
lean_ctor_set_uint8(v___y_253_, sizeof(void*)*5 + 2, v___f_250_);
return v___y_253_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0___unboxed___boxed(lean_object* v___x_254_, lean_object* v_fileMap_255_, lean_object* v_fileName_256_, lean_object* v_ref_257_, lean_object* v_msg_258_){
_start:
{
uint8_t v___x_3134__boxed_259_; lean_struct_o_o_o_u8_u8_u8_o_o v_res_260_; lean_object* v_r_261_; 
v___x_3134__boxed_259_ = lean_unbox(v___x_254_);
v_res_260_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0___unboxed(v___x_3134__boxed_259_, v_fileMap_255_, v_fileName_256_, v_ref_257_, v_msg_258_);
lean_dec(v_ref_257_);
v_r_261_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_261_, 0, v_res_260_.f0);
lean_ctor_set(v_r_261_, 1, v_res_260_.f1);
lean_ctor_set(v_r_261_, 2, v_res_260_.f2);
lean_ctor_set(v_r_261_, 3, lean_box(v_res_260_.f3));
lean_ctor_set(v_r_261_, 4, lean_box(v_res_260_.f4));
lean_ctor_set(v_r_261_, 5, lean_box(v_res_260_.f5));
lean_ctor_set(v_r_261_, 6, v_res_260_.f6);
lean_ctor_set(v_r_261_, 7, v_res_260_.f7);
return v_r_261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0___boxed(lean_object* v___x_262_, lean_object* v_fileMap_263_, lean_object* v_fileName_264_, lean_object* v_ref_265_, lean_object* v_msg_266_){
_start:
{
uint8_t v___x_3153__boxed_267_; lean_object* v_res_268_; 
v___x_3153__boxed_267_ = lean_unbox(v___x_262_);
v_res_268_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0(v___x_3153__boxed_267_, v_fileMap_263_, v_fileName_264_, v_ref_265_, v_msg_266_);
lean_dec(v_ref_265_);
return v_res_268_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__7(void){
_start:
{
lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_281_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__6));
v___x_282_ = l_Lean_MessageData_ofFormat(v___x_281_);
return v___x_282_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__10(void){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_286_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__9));
v___x_287_ = l_Lean_MessageData_ofFormat(v___x_286_);
return v___x_287_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__13(void){
_start:
{
lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_291_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__12));
v___x_292_ = l_Lean_MessageData_ofFormat(v___x_291_);
return v___x_292_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat(lean_object* v_inputString_314_, lean_object* v_fileName_315_, lean_object* v_fileMap_316_, lean_object* v_endPos_317_, lean_object* v_moduleTk_x3f_318_, lean_object* v_as_319_, size_t v_sz_320_, size_t v_i_321_, lean_object* v_b_322_){
_start:
{
uint8_t v___x_324_; 
v___x_324_ = lean_usize_dec_lt(v_i_321_, v_sz_320_);
if (v___x_324_ == 0)
{
lean_object* v___x_325_; 
lean_dec_ref(v_fileMap_316_);
lean_dec_ref(v_fileName_315_);
v___x_325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_325_, 0, v_b_322_);
return v___x_325_;
}
else
{
lean_object* v_a_327_; lean_object* v___x_331_; lean_object* v_a_332_; uint8_t v___x_333_; 
v___x_331_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__4));
v_a_332_ = lean_array_uget_borrowed(v_as_319_, v_i_321_);
lean_inc(v_a_332_);
v___x_333_ = l_Lean_Syntax_isOfKind(v_a_332_, v___x_331_);
if (v___x_333_ == 0)
{
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
lean_object* v___y_335_; lean_object* v_messages_336_; lean_object* v___y_342_; lean_object* v___y_343_; lean_object* v_messages_344_; lean_object* v___x_349_; lean_object* v___y_351_; lean_object* v___y_352_; lean_object* v_allTk_x3f_353_; lean_object* v___x_384_; lean_object* v___y_386_; lean_object* v_metaTk_x3f_387_; lean_object* v_pubTk_x3f_399_; lean_object* v___x_409_; uint8_t v___x_410_; 
v___x_349_ = lean_unsigned_to_nat(0u);
v___x_384_ = lean_unsigned_to_nat(1u);
v___x_409_ = l_Lean_Syntax_getArg(v_a_332_, v___x_349_);
v___x_410_ = l_Lean_Syntax_isNone(v___x_409_);
if (v___x_410_ == 0)
{
uint8_t v___x_411_; 
lean_inc(v___x_409_);
v___x_411_ = l_Lean_Syntax_matchesNull(v___x_409_, v___x_384_);
if (v___x_411_ == 0)
{
lean_dec(v___x_409_);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
lean_object* v___x_412_; lean_object* v___x_413_; uint8_t v___x_414_; 
v___x_412_ = l_Lean_Syntax_getArg(v___x_409_, v___x_349_);
lean_dec(v___x_409_);
v___x_413_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__22));
lean_inc(v___x_412_);
v___x_414_ = l_Lean_Syntax_isOfKind(v___x_412_, v___x_413_);
if (v___x_414_ == 0)
{
lean_dec(v___x_412_);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_415_ = l_Lean_Syntax_getArg(v___x_412_, v___x_349_);
lean_dec(v___x_412_);
v___x_416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_416_, 0, v___x_415_);
v_pubTk_x3f_399_ = v___x_416_;
goto v___jp_398_;
}
}
}
else
{
lean_object* v___x_417_; 
lean_dec(v___x_409_);
v___x_417_ = lean_box(0);
v_pubTk_x3f_399_ = v___x_417_;
goto v___jp_398_;
}
v___jp_334_:
{
if (lean_obj_tag(v___y_335_) == 1)
{
lean_object* v_val_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v_val_337_ = lean_ctor_get(v___y_335_, 0);
lean_inc(v_val_337_);
lean_dec_ref_known(v___y_335_, 1);
v___x_338_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__7, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__7);
lean_inc_ref(v_fileName_315_);
lean_inc_ref(v_fileMap_316_);
v___x_339_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0(v___x_333_, v_fileMap_316_, v_fileName_315_, v_val_337_, v___x_338_);
lean_dec(v_val_337_);
v___x_340_ = l_Lean_MessageLog_add(v___x_339_, v_messages_336_);
v_a_327_ = v___x_340_;
goto v___jp_326_;
}
else
{
lean_dec(v___y_335_);
v_a_327_ = v_messages_336_;
goto v___jp_326_;
}
}
v___jp_341_:
{
if (lean_obj_tag(v___y_343_) == 1)
{
lean_object* v_val_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; 
v_val_345_ = lean_ctor_get(v___y_343_, 0);
lean_inc(v_val_345_);
lean_dec_ref_known(v___y_343_, 1);
v___x_346_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__10, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__10_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__10);
lean_inc_ref(v_fileName_315_);
lean_inc_ref(v_fileMap_316_);
v___x_347_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0(v___x_333_, v_fileMap_316_, v_fileName_315_, v_val_345_, v___x_346_);
lean_dec(v_val_345_);
v___x_348_ = l_Lean_MessageLog_add(v___x_347_, v_messages_344_);
v___y_335_ = v___y_342_;
v_messages_336_ = v___x_348_;
goto v___jp_334_;
}
else
{
lean_dec(v___y_343_);
v___y_335_ = v___y_342_;
v_messages_336_ = v_messages_344_;
goto v___jp_334_;
}
}
v___jp_350_:
{
lean_object* v___x_354_; lean_object* v___x_355_; uint8_t v___x_356_; 
v___x_354_ = lean_unsigned_to_nat(5u);
v___x_355_ = l_Lean_Syntax_getArg(v_a_332_, v___x_354_);
v___x_356_ = l_Lean_Syntax_matchesNull(v___x_355_, v___x_349_);
if (v___x_356_ == 0)
{
lean_dec(v_allTk_x3f_353_);
lean_dec(v___y_352_);
lean_dec(v___y_351_);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
if (lean_obj_tag(v_moduleTk_x3f_318_) == 0)
{
if (lean_obj_tag(v___y_351_) == 1)
{
lean_object* v_val_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; 
v_val_357_ = lean_ctor_get(v___y_351_, 0);
lean_inc(v_val_357_);
lean_dec_ref_known(v___y_351_, 1);
v___x_358_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__13, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__13_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__13);
lean_inc_ref(v_fileName_315_);
lean_inc_ref(v_fileMap_316_);
v___x_359_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0(v___x_333_, v_fileMap_316_, v_fileName_315_, v_val_357_, v___x_358_);
lean_dec(v_val_357_);
v___x_360_ = l_Lean_MessageLog_add(v___x_359_, v_b_322_);
v___y_342_ = v_allTk_x3f_353_;
v___y_343_ = v___y_352_;
v_messages_344_ = v___x_360_;
goto v___jp_341_;
}
else
{
lean_dec(v___y_351_);
v___y_342_ = v_allTk_x3f_353_;
v___y_343_ = v___y_352_;
v_messages_344_ = v_b_322_;
goto v___jp_341_;
}
}
else
{
lean_dec(v___y_352_);
if (lean_obj_tag(v_allTk_x3f_353_) == 1)
{
if (lean_obj_tag(v___y_351_) == 0)
{
lean_dec_ref_known(v_allTk_x3f_353_, 1);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
lean_object* v_val_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_382_; 
v_val_361_ = lean_ctor_get(v_allTk_x3f_353_, 0);
lean_inc(v_val_361_);
lean_dec_ref_known(v_allTk_x3f_353_, 1);
v_isSharedCheck_382_ = !lean_is_exclusive(v___y_351_);
if (v_isSharedCheck_382_ == 0)
{
lean_object* v_unused_383_; 
v_unused_383_ = lean_ctor_get(v___y_351_, 0);
lean_dec(v_unused_383_);
v___x_363_ = v___y_351_;
v_isShared_364_ = v_isSharedCheck_382_;
goto v_resetjp_362_;
}
else
{
lean_dec(v___y_351_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_382_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_377_; 
v___x_365_ = lean_unsigned_to_nat(4u);
v___x_366_ = l_Lean_Syntax_getArg(v_a_332_, v___x_365_);
v___x_367_ = l_Lean_TSyntax_getId(v___x_366_);
lean_dec(v___x_366_);
v___x_368_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__14));
v___x_369_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_367_, v___x_356_);
v___x_370_ = lean_string_append(v___x_368_, v___x_369_);
v___x_371_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__15));
v___x_372_ = lean_string_append(v___x_370_, v___x_371_);
v___x_373_ = lean_string_append(v___x_372_, v___x_369_);
lean_dec_ref(v___x_369_);
v___x_374_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__16));
v___x_375_ = lean_string_append(v___x_373_, v___x_374_);
if (v_isShared_364_ == 0)
{
lean_ctor_set_tag(v___x_363_, 3);
lean_ctor_set(v___x_363_, 0, v___x_375_);
v___x_377_ = v___x_363_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_381_; 
v_reuseFailAlloc_381_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_381_, 0, v___x_375_);
v___x_377_ = v_reuseFailAlloc_381_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_378_ = l_Lean_MessageData_ofFormat(v___x_377_);
lean_inc_ref(v_fileName_315_);
lean_inc_ref(v_fileMap_316_);
v___x_379_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___lam__0(v___x_333_, v_fileMap_316_, v_fileName_315_, v_val_361_, v___x_378_);
lean_dec(v_val_361_);
v___x_380_ = l_Lean_MessageLog_add(v___x_379_, v_b_322_);
v_a_327_ = v___x_380_;
goto v___jp_326_;
}
}
}
}
else
{
lean_dec(v_allTk_x3f_353_);
lean_dec(v___y_351_);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
}
}
}
v___jp_385_:
{
lean_object* v___x_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_388_ = lean_unsigned_to_nat(3u);
v___x_389_ = l_Lean_Syntax_getArg(v_a_332_, v___x_388_);
v___x_390_ = l_Lean_Syntax_isNone(v___x_389_);
if (v___x_390_ == 0)
{
uint8_t v___x_391_; 
lean_inc(v___x_389_);
v___x_391_ = l_Lean_Syntax_matchesNull(v___x_389_, v___x_384_);
if (v___x_391_ == 0)
{
lean_dec(v___x_389_);
lean_dec(v_metaTk_x3f_387_);
lean_dec(v___y_386_);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; 
v___x_392_ = l_Lean_Syntax_getArg(v___x_389_, v___x_349_);
lean_dec(v___x_389_);
v___x_393_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__18));
lean_inc(v___x_392_);
v___x_394_ = l_Lean_Syntax_isOfKind(v___x_392_, v___x_393_);
if (v___x_394_ == 0)
{
lean_dec(v___x_392_);
lean_dec(v_metaTk_x3f_387_);
lean_dec(v___y_386_);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_395_ = l_Lean_Syntax_getArg(v___x_392_, v___x_349_);
lean_dec(v___x_392_);
v___x_396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_396_, 0, v___x_395_);
v___y_351_ = v___y_386_;
v___y_352_ = v_metaTk_x3f_387_;
v_allTk_x3f_353_ = v___x_396_;
goto v___jp_350_;
}
}
}
else
{
lean_object* v___x_397_; 
lean_dec(v___x_389_);
v___x_397_ = lean_box(0);
v___y_351_ = v___y_386_;
v___y_352_ = v_metaTk_x3f_387_;
v_allTk_x3f_353_ = v___x_397_;
goto v___jp_350_;
}
}
v___jp_398_:
{
lean_object* v___x_400_; uint8_t v___x_401_; 
v___x_400_ = l_Lean_Syntax_getArg(v_a_332_, v___x_384_);
v___x_401_ = l_Lean_Syntax_isNone(v___x_400_);
if (v___x_401_ == 0)
{
uint8_t v___x_402_; 
lean_inc(v___x_400_);
v___x_402_ = l_Lean_Syntax_matchesNull(v___x_400_, v___x_384_);
if (v___x_402_ == 0)
{
lean_dec(v___x_400_);
lean_dec(v_pubTk_x3f_399_);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
lean_object* v___x_403_; lean_object* v___x_404_; uint8_t v___x_405_; 
v___x_403_ = l_Lean_Syntax_getArg(v___x_400_, v___x_349_);
lean_dec(v___x_400_);
v___x_404_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__20));
lean_inc(v___x_403_);
v___x_405_ = l_Lean_Syntax_isOfKind(v___x_403_, v___x_404_);
if (v___x_405_ == 0)
{
lean_dec(v___x_403_);
lean_dec(v_pubTk_x3f_399_);
v_a_327_ = v_b_322_;
goto v___jp_326_;
}
else
{
lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_406_ = l_Lean_Syntax_getArg(v___x_403_, v___x_349_);
lean_dec(v___x_403_);
v___x_407_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_407_, 0, v___x_406_);
v___y_386_ = v_pubTk_x3f_399_;
v_metaTk_x3f_387_ = v___x_407_;
goto v___jp_385_;
}
}
}
else
{
lean_object* v___x_408_; 
lean_dec(v___x_400_);
v___x_408_ = lean_box(0);
v___y_386_ = v_pubTk_x3f_399_;
v_metaTk_x3f_387_ = v___x_408_;
goto v___jp_385_;
}
}
}
v___jp_326_:
{
size_t v___x_328_; size_t v___x_329_; 
v___x_328_ = ((size_t)1ULL);
v___x_329_ = lean_usize_add(v_i_321_, v___x_328_);
v_i_321_ = v___x_329_;
v_b_322_ = v_a_327_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___boxed(lean_object* v_inputString_418_, lean_object* v_fileName_419_, lean_object* v_fileMap_420_, lean_object* v_endPos_421_, lean_object* v_moduleTk_x3f_422_, lean_object* v_as_423_, lean_object* v_sz_424_, lean_object* v_i_425_, lean_object* v_b_426_, lean_object* v___y_427_){
_start:
{
size_t v_sz_boxed_428_; size_t v_i_boxed_429_; lean_object* v_res_430_; 
v_sz_boxed_428_ = lean_unbox_usize(v_sz_424_);
lean_dec(v_sz_424_);
v_i_boxed_429_ = lean_unbox_usize(v_i_425_);
lean_dec(v_i_425_);
v_res_430_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat(v_inputString_418_, v_fileName_419_, v_fileMap_420_, v_endPos_421_, v_moduleTk_x3f_422_, v_as_423_, v_sz_boxed_428_, v_i_boxed_429_, v_b_426_);
lean_dec_ref(v_as_423_);
lean_dec(v_moduleTk_x3f_422_);
lean_dec(v_endPos_421_);
lean_dec_ref(v_inputString_418_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__1(lean_object* v_inputCtx_431_, lean_object* v_as_432_, size_t v_sz_433_, size_t v_i_434_, lean_object* v_b_435_){
_start:
{
uint8_t v___x_437_; 
v___x_437_ = lean_usize_dec_lt(v_i_434_, v_sz_433_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; 
lean_dec_ref(v_inputCtx_431_);
v___x_438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_438_, 0, v_b_435_);
return v___x_438_;
}
else
{
lean_object* v_a_439_; lean_object* v_snd_440_; lean_object* v_fst_441_; lean_object* v_fst_442_; lean_object* v_snd_443_; lean_object* v___x_444_; lean_object* v___x_445_; size_t v___x_446_; size_t v___x_447_; 
v_a_439_ = lean_array_uget_borrowed(v_as_432_, v_i_434_);
v_snd_440_ = lean_ctor_get(v_a_439_, 1);
v_fst_441_ = lean_ctor_get(v_a_439_, 0);
v_fst_442_ = lean_ctor_get(v_snd_440_, 0);
v_snd_443_ = lean_ctor_get(v_snd_440_, 1);
lean_inc(v_snd_443_);
lean_inc(v_fst_442_);
lean_inc(v_fst_441_);
lean_inc_ref(v_inputCtx_431_);
v___x_444_ = l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage(v_inputCtx_431_, v_fst_441_, v_fst_442_, v_snd_443_);
v___x_445_ = l_Lean_MessageLog_add(v___x_444_, v_b_435_);
v___x_446_ = ((size_t)1ULL);
v___x_447_ = lean_usize_add(v_i_434_, v___x_446_);
v_i_434_ = v___x_447_;
v_b_435_ = v___x_445_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__1___boxed(lean_object* v_inputCtx_449_, lean_object* v_as_450_, lean_object* v_sz_451_, lean_object* v_i_452_, lean_object* v_b_453_, lean_object* v___y_454_){
_start:
{
size_t v_sz_boxed_455_; size_t v_i_boxed_456_; lean_object* v_res_457_; 
v_sz_boxed_455_ = lean_unbox_usize(v_sz_451_);
lean_dec(v_sz_451_);
v_i_boxed_456_ = lean_unbox_usize(v_i_452_);
lean_dec(v_i_452_);
v_res_457_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__1(v_inputCtx_449_, v_as_450_, v_sz_boxed_455_, v_i_boxed_456_, v_b_453_);
lean_dec_ref(v_as_450_);
return v_res_457_;
}
}
static lean_object* _init_l_Lean_Parser_parseHeader___closed__2(void){
_start:
{
lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; 
v___x_460_ = lean_unsigned_to_nat(32u);
v___x_461_ = lean_mk_empty_array_with_capacity(v___x_460_);
v___x_462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_462_, 0, v___x_461_);
return v___x_462_;
}
}
static lean_object* _init_l_Lean_Parser_parseHeader___closed__3(void){
_start:
{
size_t v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; 
v___x_463_ = ((size_t)5ULL);
v___x_464_ = lean_unsigned_to_nat(0u);
v___x_465_ = lean_unsigned_to_nat(32u);
v___x_466_ = lean_mk_empty_array_with_capacity(v___x_465_);
v___x_467_ = lean_obj_once(&l_Lean_Parser_parseHeader___closed__2, &l_Lean_Parser_parseHeader___closed__2_once, _init_l_Lean_Parser_parseHeader___closed__2);
v___x_468_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_468_, 0, v___x_467_);
lean_ctor_set(v___x_468_, 1, v___x_466_);
lean_ctor_set(v___x_468_, 2, v___x_464_);
lean_ctor_set(v___x_468_, 3, v___x_464_);
lean_ctor_set_usize(v___x_468_, 4, v___x_463_);
return v___x_468_;
}
}
static lean_object* _init_l_Lean_Parser_parseHeader___closed__4(void){
_start:
{
lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; 
v___x_469_ = l_Lean_NameSet_empty;
v___x_470_ = lean_obj_once(&l_Lean_Parser_parseHeader___closed__3, &l_Lean_Parser_parseHeader___closed__3_once, _init_l_Lean_Parser_parseHeader___closed__3);
v___x_471_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_471_, 0, v___x_470_);
lean_ctor_set(v___x_471_, 1, v___x_470_);
lean_ctor_set(v___x_471_, 2, v___x_469_);
return v___x_471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_parseHeader(lean_object* v_inputCtx_484_, lean_object* v_startPos_485_){
_start:
{
lean_object* v___x_487_; uint32_t v___x_488_; lean_object* v___x_489_; 
v___x_487_ = lean_unsigned_to_nat(0u);
v___x_488_ = 0;
v___x_489_ = l_Lean_mkEmptyEnvironment(v___x_488_);
if (lean_obj_tag(v___x_489_) == 0)
{
lean_object* v_a_490_; lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_623_; 
v_a_490_ = lean_ctor_get(v___x_489_, 0);
v_isSharedCheck_623_ = !lean_is_exclusive(v___x_489_);
if (v_isSharedCheck_623_ == 0)
{
v___x_492_ = v___x_489_;
v_isShared_493_ = v_isSharedCheck_623_;
goto v_resetjp_491_;
}
else
{
lean_inc(v_a_490_);
lean_dec(v___x_489_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_623_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_494_; lean_object* v_fn_495_; lean_object* v_inputString_496_; lean_object* v_fileName_497_; lean_object* v_fileMap_498_; lean_object* v_endPos_499_; lean_object* v___x_500_; lean_object* v_stxStack_501_; lean_object* v_lhsPrec_502_; lean_object* v_cache_503_; lean_object* v_errorMsg_504_; lean_object* v_recoveredErrors_505_; lean_object* v___x_507_; uint8_t v_isShared_508_; uint8_t v_isSharedCheck_621_; 
v___x_494_ = l_Lean_Parser_Module_header;
v_fn_495_ = lean_ctor_get(v___x_494_, 1);
v_inputString_496_ = lean_ctor_get(v_inputCtx_484_, 0);
lean_inc_ref(v_inputString_496_);
v_fileName_497_ = lean_ctor_get(v_inputCtx_484_, 1);
lean_inc_ref(v_fileName_497_);
v_fileMap_498_ = lean_ctor_get(v_inputCtx_484_, 2);
lean_inc_ref(v_fileMap_498_);
v_endPos_499_ = lean_ctor_get(v_inputCtx_484_, 3);
lean_inc(v_endPos_499_);
v___x_500_ = l_Lean_Parser_mkParserState(v_inputString_496_);
v_stxStack_501_ = lean_ctor_get(v___x_500_, 0);
v_lhsPrec_502_ = lean_ctor_get(v___x_500_, 1);
v_cache_503_ = lean_ctor_get(v___x_500_, 3);
v_errorMsg_504_ = lean_ctor_get(v___x_500_, 4);
v_recoveredErrors_505_ = lean_ctor_get(v___x_500_, 5);
v_isSharedCheck_621_ = !lean_is_exclusive(v___x_500_);
if (v_isSharedCheck_621_ == 0)
{
lean_object* v_unused_622_; 
v_unused_622_ = lean_ctor_get(v___x_500_, 2);
lean_dec(v_unused_622_);
v___x_507_ = v___x_500_;
v_isShared_508_ = v_isSharedCheck_621_;
goto v_resetjp_506_;
}
else
{
lean_inc(v_recoveredErrors_505_);
lean_inc(v_errorMsg_504_);
lean_inc(v_cache_503_);
lean_inc(v_lhsPrec_502_);
lean_inc(v_stxStack_501_);
lean_dec(v___x_500_);
v___x_507_ = lean_box(0);
v_isShared_508_ = v_isSharedCheck_621_;
goto v_resetjp_506_;
}
v_resetjp_506_:
{
lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_518_; 
lean_inc(v_a_490_);
v___x_509_ = l_Lean_Parser_getTokenTable(v_a_490_);
v___x_510_ = ((lean_object*)(l_Lean_Parser_parseHeader___closed__0));
lean_inc_ref(v_fn_495_);
v___x_511_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_511_, 0, v___x_510_);
lean_closure_set(v___x_511_, 1, v_fn_495_);
v___x_512_ = l_Lean_Parser_Module_updateTokens(v___x_509_);
v___x_513_ = l_Lean_Options_empty;
v___x_514_ = lean_box(0);
v___x_515_ = lean_box(0);
v___x_516_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_516_, 0, v_a_490_);
lean_ctor_set(v___x_516_, 1, v___x_513_);
lean_ctor_set(v___x_516_, 2, v___x_514_);
lean_ctor_set(v___x_516_, 3, v___x_515_);
lean_inc(v_startPos_485_);
if (v_isShared_508_ == 0)
{
lean_ctor_set(v___x_507_, 2, v_startPos_485_);
v___x_518_ = v___x_507_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v_stxStack_501_);
lean_ctor_set(v_reuseFailAlloc_620_, 1, v_lhsPrec_502_);
lean_ctor_set(v_reuseFailAlloc_620_, 2, v_startPos_485_);
lean_ctor_set(v_reuseFailAlloc_620_, 3, v_cache_503_);
lean_ctor_set(v_reuseFailAlloc_620_, 4, v_errorMsg_504_);
lean_ctor_set(v_reuseFailAlloc_620_, 5, v_recoveredErrors_505_);
v___x_518_ = v_reuseFailAlloc_620_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
lean_object* v___x_519_; lean_object* v_stxStack_520_; lean_object* v_pos_521_; lean_object* v_errorMsg_522_; uint8_t v___y_524_; lean_object* v___y_525_; lean_object* v___y_526_; lean_object* v___y_527_; uint8_t v___y_535_; lean_object* v___y_536_; lean_object* v___y_537_; uint8_t v___y_538_; lean_object* v___y_542_; lean_object* v_messages_543_; lean_object* v___y_552_; lean_object* v___y_553_; size_t v___y_554_; lean_object* v___y_555_; lean_object* v___y_571_; lean_object* v___y_572_; lean_object* v___y_573_; size_t v___y_574_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v_moduleTk_x3f_577_; lean_object* v___y_587_; uint8_t v___x_617_; 
lean_inc_ref(v_inputCtx_484_);
v___x_519_ = l_Lean_Parser_ParserFn_run(v___x_511_, v_inputCtx_484_, v___x_516_, v___x_512_, v___x_518_);
v_stxStack_520_ = lean_ctor_get(v___x_519_, 0);
v_pos_521_ = lean_ctor_get(v___x_519_, 2);
lean_inc(v_pos_521_);
v_errorMsg_522_ = lean_ctor_get(v___x_519_, 4);
lean_inc(v_errorMsg_522_);
v___x_617_ = l_Lean_Parser_SyntaxStack_isEmpty(v_stxStack_520_);
if (v___x_617_ == 0)
{
lean_object* v___x_618_; 
v___x_618_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_520_);
v___y_587_ = v___x_618_;
goto v___jp_586_;
}
else
{
lean_object* v___x_619_; 
v___x_619_ = lean_box(0);
v___y_587_ = v___x_619_;
goto v___jp_586_;
}
v___jp_523_:
{
lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_532_; 
v___x_528_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_528_, 0, v_pos_521_);
lean_ctor_set(v___x_528_, 1, v___y_527_);
lean_ctor_set_uint8(v___x_528_, sizeof(void*)*2, v___y_524_);
v___x_529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_529_, 0, v___x_528_);
lean_ctor_set(v___x_529_, 1, v___y_526_);
v___x_530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_530_, 0, v___y_525_);
lean_ctor_set(v___x_530_, 1, v___x_529_);
if (v_isShared_493_ == 0)
{
lean_ctor_set(v___x_492_, 0, v___x_530_);
v___x_532_ = v___x_492_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v___x_530_);
v___x_532_ = v_reuseFailAlloc_533_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
return v___x_532_;
}
}
v___jp_534_:
{
if (v___y_535_ == 0)
{
lean_object* v___x_539_; 
v___x_539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_539_, 0, v_startPos_485_);
v___y_524_ = v___y_538_;
v___y_525_ = v___y_536_;
v___y_526_ = v___y_537_;
v___y_527_ = v___x_539_;
goto v___jp_523_;
}
else
{
lean_object* v___x_540_; 
lean_dec(v_startPos_485_);
v___x_540_ = lean_box(0);
v___y_524_ = v___y_538_;
v___y_525_ = v___y_536_;
v___y_526_ = v___y_537_;
v___y_527_ = v___x_540_;
goto v___jp_523_;
}
}
v___jp_541_:
{
lean_struct_o_u8 v___x_544_; lean_object* v_fst_545_; uint8_t v_snd_546_; lean_object* v___x_547_; uint8_t v___x_548_; 
lean_inc(v_startPos_485_);
v___x_544_ = l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart___unboxed(v___y_542_, v_startPos_485_);
v_fst_545_ = v___x_544_.f0;
v_snd_546_ = v___x_544_.f1;
v___x_547_ = lean_box(0);
v___x_548_ = l_instBEqOption_beq___at___00Lean_Parser_parseHeader_spec__0(v_errorMsg_522_, v___x_547_);
lean_dec(v_errorMsg_522_);
if (v___x_548_ == 0)
{
uint8_t v___x_549_; 
v___x_549_ = 1;
v___y_535_ = v_snd_546_;
v___y_536_ = v_fst_545_;
v___y_537_ = v_messages_543_;
v___y_538_ = v___x_549_;
goto v___jp_534_;
}
else
{
uint8_t v___x_550_; 
v___x_550_ = 0;
v___y_535_ = v_snd_546_;
v___y_536_ = v_fst_545_;
v___y_537_ = v_messages_543_;
v___y_538_ = v___x_550_;
goto v___jp_534_;
}
}
v___jp_551_:
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; size_t v_sz_559_; lean_object* v___x_560_; 
v___x_556_ = lean_unsigned_to_nat(2u);
v___x_557_ = l_Lean_Syntax_getArg(v___y_555_, v___x_556_);
v___x_558_ = l_Lean_Syntax_getArgs(v___x_557_);
lean_dec(v___x_557_);
v_sz_559_ = lean_array_size(v___x_558_);
v___x_560_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat(v_inputString_496_, v_fileName_497_, v_fileMap_498_, v_endPos_499_, v___y_553_, v___x_558_, v_sz_559_, v___y_554_, v___y_552_);
lean_dec_ref(v___x_558_);
lean_dec(v___y_553_);
lean_dec(v_endPos_499_);
lean_dec_ref(v_inputString_496_);
if (lean_obj_tag(v___x_560_) == 0)
{
lean_object* v_a_561_; 
v_a_561_ = lean_ctor_get(v___x_560_, 0);
lean_inc(v_a_561_);
lean_dec_ref_known(v___x_560_, 1);
v___y_542_ = v___y_555_;
v_messages_543_ = v_a_561_;
goto v___jp_541_;
}
else
{
lean_object* v_a_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_569_; 
lean_dec(v___y_555_);
lean_dec(v_errorMsg_522_);
lean_dec(v_pos_521_);
lean_del_object(v___x_492_);
lean_dec(v_startPos_485_);
v_a_562_ = lean_ctor_get(v___x_560_, 0);
v_isSharedCheck_569_ = !lean_is_exclusive(v___x_560_);
if (v_isSharedCheck_569_ == 0)
{
v___x_564_ = v___x_560_;
v_isShared_565_ = v_isSharedCheck_569_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_a_562_);
lean_dec(v___x_560_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_569_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_567_; 
if (v_isShared_565_ == 0)
{
v___x_567_ = v___x_564_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_568_; 
v_reuseFailAlloc_568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_568_, 0, v_a_562_);
v___x_567_ = v_reuseFailAlloc_568_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
return v___x_567_;
}
}
}
}
v___jp_570_:
{
lean_object* v___x_578_; lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_578_ = lean_unsigned_to_nat(1u);
v___x_579_ = l_Lean_Syntax_getArg(v___y_575_, v___x_578_);
v___x_580_ = l_Lean_Syntax_isNone(v___x_579_);
if (v___x_580_ == 0)
{
uint8_t v___x_581_; 
lean_inc(v___x_579_);
v___x_581_ = l_Lean_Syntax_matchesNull(v___x_579_, v___x_578_);
if (v___x_581_ == 0)
{
lean_dec(v___x_579_);
lean_dec(v_moduleTk_x3f_577_);
lean_dec(v_endPos_499_);
lean_dec_ref(v_fileMap_498_);
lean_dec_ref(v_fileName_497_);
lean_dec_ref(v_inputString_496_);
v___y_542_ = v___y_575_;
v_messages_543_ = v___y_571_;
goto v___jp_541_;
}
else
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; uint8_t v___x_585_; 
v___x_582_ = l_Lean_Syntax_getArg(v___x_579_, v___x_487_);
lean_dec(v___x_579_);
v___x_583_ = ((lean_object*)(l_Lean_Parser_parseHeader___closed__1));
lean_inc_ref(v___y_576_);
lean_inc_ref(v___y_573_);
lean_inc_ref(v___y_572_);
v___x_584_ = l_Lean_Name_mkStr4(v___y_572_, v___y_573_, v___y_576_, v___x_583_);
v___x_585_ = l_Lean_Syntax_isOfKind(v___x_582_, v___x_584_);
lean_dec(v___x_584_);
if (v___x_585_ == 0)
{
lean_dec(v_moduleTk_x3f_577_);
lean_dec(v_endPos_499_);
lean_dec_ref(v_fileMap_498_);
lean_dec_ref(v_fileName_497_);
lean_dec_ref(v_inputString_496_);
v___y_542_ = v___y_575_;
v_messages_543_ = v___y_571_;
goto v___jp_541_;
}
else
{
v___y_552_ = v___y_571_;
v___y_553_ = v_moduleTk_x3f_577_;
v___y_554_ = v___y_574_;
v___y_555_ = v___y_575_;
goto v___jp_551_;
}
}
}
else
{
lean_dec(v___x_579_);
v___y_552_ = v___y_571_;
v___y_553_ = v_moduleTk_x3f_577_;
v___y_554_ = v___y_574_;
v___y_555_ = v___y_575_;
goto v___jp_551_;
}
}
v___jp_586_:
{
lean_object* v___x_588_; lean_object* v___x_589_; size_t v_sz_590_; size_t v___x_591_; lean_object* v___x_592_; 
v___x_588_ = lean_obj_once(&l_Lean_Parser_parseHeader___closed__4, &l_Lean_Parser_parseHeader___closed__4_once, _init_l_Lean_Parser_parseHeader___closed__4);
v___x_589_ = l_Lean_Parser_ParserState_allErrors(v___x_519_);
v_sz_590_ = lean_array_size(v___x_589_);
v___x_591_ = ((size_t)0ULL);
v___x_592_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__1(v_inputCtx_484_, v___x_589_, v_sz_590_, v___x_591_, v___x_588_);
lean_dec_ref(v___x_589_);
if (lean_obj_tag(v___x_592_) == 0)
{
lean_object* v_a_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; uint8_t v___x_598_; 
v_a_593_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_a_593_);
lean_dec_ref_known(v___x_592_, 1);
v___x_594_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__0));
v___x_595_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__1));
v___x_596_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat___closed__2));
v___x_597_ = ((lean_object*)(l_Lean_Parser_parseHeader___closed__6));
lean_inc(v___y_587_);
v___x_598_ = l_Lean_Syntax_isOfKind(v___y_587_, v___x_597_);
if (v___x_598_ == 0)
{
lean_dec(v_endPos_499_);
lean_dec_ref(v_fileMap_498_);
lean_dec_ref(v_fileName_497_);
lean_dec_ref(v_inputString_496_);
v___y_542_ = v___y_587_;
v_messages_543_ = v_a_593_;
goto v___jp_541_;
}
else
{
lean_object* v___x_599_; uint8_t v___x_600_; 
v___x_599_ = l_Lean_Syntax_getArg(v___y_587_, v___x_487_);
v___x_600_ = l_Lean_Syntax_isNone(v___x_599_);
if (v___x_600_ == 0)
{
lean_object* v___x_601_; uint8_t v___x_602_; 
v___x_601_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_599_);
v___x_602_ = l_Lean_Syntax_matchesNull(v___x_599_, v___x_601_);
if (v___x_602_ == 0)
{
lean_dec(v___x_599_);
lean_dec(v_endPos_499_);
lean_dec_ref(v_fileMap_498_);
lean_dec_ref(v_fileName_497_);
lean_dec_ref(v_inputString_496_);
v___y_542_ = v___y_587_;
v_messages_543_ = v_a_593_;
goto v___jp_541_;
}
else
{
lean_object* v___x_603_; lean_object* v___x_604_; uint8_t v___x_605_; 
v___x_603_ = l_Lean_Syntax_getArg(v___x_599_, v___x_487_);
lean_dec(v___x_599_);
v___x_604_ = ((lean_object*)(l_Lean_Parser_parseHeader___closed__8));
lean_inc(v___x_603_);
v___x_605_ = l_Lean_Syntax_isOfKind(v___x_603_, v___x_604_);
if (v___x_605_ == 0)
{
lean_dec(v___x_603_);
lean_dec(v_endPos_499_);
lean_dec_ref(v_fileMap_498_);
lean_dec_ref(v_fileName_497_);
lean_dec_ref(v_inputString_496_);
v___y_542_ = v___y_587_;
v_messages_543_ = v_a_593_;
goto v___jp_541_;
}
else
{
lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_606_ = l_Lean_Syntax_getArg(v___x_603_, v___x_487_);
lean_dec(v___x_603_);
v___x_607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_607_, 0, v___x_606_);
v___y_571_ = v_a_593_;
v___y_572_ = v___x_594_;
v___y_573_ = v___x_595_;
v___y_574_ = v___x_591_;
v___y_575_ = v___y_587_;
v___y_576_ = v___x_596_;
v_moduleTk_x3f_577_ = v___x_607_;
goto v___jp_570_;
}
}
}
else
{
lean_object* v___x_608_; 
lean_dec(v___x_599_);
v___x_608_ = lean_box(0);
v___y_571_ = v_a_593_;
v___y_572_ = v___x_594_;
v___y_573_ = v___x_595_;
v___y_574_ = v___x_591_;
v___y_575_ = v___y_587_;
v___y_576_ = v___x_596_;
v_moduleTk_x3f_577_ = v___x_608_;
goto v___jp_570_;
}
}
}
else
{
lean_object* v_a_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_616_; 
lean_dec(v___y_587_);
lean_dec(v_errorMsg_522_);
lean_dec(v_pos_521_);
lean_dec(v_endPos_499_);
lean_dec_ref(v_fileMap_498_);
lean_dec_ref(v_fileName_497_);
lean_dec_ref(v_inputString_496_);
lean_del_object(v___x_492_);
lean_dec(v_startPos_485_);
v_a_609_ = lean_ctor_get(v___x_592_, 0);
v_isSharedCheck_616_ = !lean_is_exclusive(v___x_592_);
if (v_isSharedCheck_616_ == 0)
{
v___x_611_ = v___x_592_;
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_a_609_);
lean_dec(v___x_592_);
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
}
}
}
}
}
else
{
lean_object* v_a_624_; lean_object* v___x_626_; uint8_t v_isShared_627_; uint8_t v_isSharedCheck_631_; 
lean_dec(v_startPos_485_);
lean_dec_ref(v_inputCtx_484_);
v_a_624_ = lean_ctor_get(v___x_489_, 0);
v_isSharedCheck_631_ = !lean_is_exclusive(v___x_489_);
if (v_isSharedCheck_631_ == 0)
{
v___x_626_ = v___x_489_;
v_isShared_627_ = v_isSharedCheck_631_;
goto v_resetjp_625_;
}
else
{
lean_inc(v_a_624_);
lean_dec(v___x_489_);
v___x_626_ = lean_box(0);
v_isShared_627_ = v_isSharedCheck_631_;
goto v_resetjp_625_;
}
v_resetjp_625_:
{
lean_object* v___x_629_; 
if (v_isShared_627_ == 0)
{
v___x_629_ = v___x_626_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_630_; 
v_reuseFailAlloc_630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_630_, 0, v_a_624_);
v___x_629_ = v_reuseFailAlloc_630_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
return v___x_629_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_parseHeader___boxed(lean_object* v_inputCtx_632_, lean_object* v_startPos_633_, lean_object* v_a_634_){
_start:
{
lean_object* v_res_635_; 
v_res_635_ = l_Lean_Parser_parseHeader(v_inputCtx_632_, v_startPos_633_);
return v_res_635_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2(lean_object* v_inputCtx_636_, lean_object* v_moduleTk_x3f_637_, lean_object* v_as_638_, size_t v_sz_639_, size_t v_i_640_, lean_object* v_b_641_){
_start:
{
lean_object* v___f_643_; lean_object* v___f_644_; lean_object* v___f_645_; lean_object* v___f_646_; lean_object* v___x_647_; 
v___f_643_ = lean_ctor_get(v_inputCtx_636_, 0);
lean_inc_ref(v___f_643_);
v___f_644_ = lean_ctor_get(v_inputCtx_636_, 1);
lean_inc_ref(v___f_644_);
v___f_645_ = lean_ctor_get(v_inputCtx_636_, 2);
lean_inc_ref(v___f_645_);
v___f_646_ = lean_ctor_get(v_inputCtx_636_, 3);
lean_inc(v___f_646_);
lean_dec_ref(v_inputCtx_636_);
v___x_647_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___flat(v___f_643_, v___f_644_, v___f_645_, v___f_646_, v_moduleTk_x3f_637_, v_as_638_, v_sz_639_, v_i_640_, v_b_641_);
lean_dec(v___f_646_);
lean_dec_ref(v___f_643_);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2___boxed(lean_object* v_inputCtx_648_, lean_object* v_moduleTk_x3f_649_, lean_object* v_as_650_, lean_object* v_sz_651_, lean_object* v_i_652_, lean_object* v_b_653_, lean_object* v___y_654_){
_start:
{
size_t v_sz_boxed_655_; size_t v_i_boxed_656_; lean_object* v_res_657_; 
v_sz_boxed_655_ = lean_unbox_usize(v_sz_651_);
lean_dec(v_sz_651_);
v_i_boxed_656_ = lean_unbox_usize(v_i_652_);
lean_dec(v_i_652_);
v_res_657_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseHeader_spec__2(v_inputCtx_648_, v_moduleTk_x3f_649_, v_as_650_, v_sz_boxed_655_, v_i_boxed_656_, v_b_653_);
lean_dec_ref(v_as_650_);
lean_dec(v_moduleTk_x3f_649_);
return v_res_657_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI(lean_object* v_inputCtx_665_, lean_object* v_pos_666_){
_start:
{
lean_object* v_inputString_667_; lean_object* v_endPos_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_688_; 
v_inputString_667_ = lean_ctor_get(v_inputCtx_665_, 0);
v_endPos_668_ = lean_ctor_get(v_inputCtx_665_, 3);
v_isSharedCheck_688_ = !lean_is_exclusive(v_inputCtx_665_);
if (v_isSharedCheck_688_ == 0)
{
lean_object* v_unused_689_; lean_object* v_unused_690_; 
v_unused_689_ = lean_ctor_get(v_inputCtx_665_, 2);
lean_dec(v_unused_689_);
v_unused_690_ = lean_ctor_get(v_inputCtx_665_, 1);
lean_dec(v_unused_690_);
v___x_670_ = v_inputCtx_665_;
v_isShared_671_ = v_isSharedCheck_688_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_endPos_668_);
lean_inc(v_inputString_667_);
lean_dec(v_inputCtx_665_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_688_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___y_673_; uint8_t v___x_685_; 
v___x_685_ = lean_nat_dec_le(v_pos_666_, v_endPos_668_);
if (v___x_685_ == 0)
{
lean_object* v___x_686_; 
lean_inc(v_pos_666_);
v___x_686_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_686_, 0, v_inputString_667_);
lean_ctor_set(v___x_686_, 1, v_pos_666_);
lean_ctor_set(v___x_686_, 2, v_endPos_668_);
v___y_673_ = v___x_686_;
goto v___jp_672_;
}
else
{
lean_object* v___x_687_; 
lean_dec(v_endPos_668_);
lean_inc_n(v_pos_666_, 2);
v___x_687_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_687_, 0, v_inputString_667_);
lean_ctor_set(v___x_687_, 1, v_pos_666_);
lean_ctor_set(v___x_687_, 2, v_pos_666_);
v___y_673_ = v___x_687_;
goto v___jp_672_;
}
v___jp_672_:
{
lean_object* v___x_675_; 
lean_inc(v_pos_666_);
lean_inc_ref(v___y_673_);
if (v_isShared_671_ == 0)
{
lean_ctor_set(v___x_670_, 3, v_pos_666_);
lean_ctor_set(v___x_670_, 2, v___y_673_);
lean_ctor_set(v___x_670_, 1, v_pos_666_);
lean_ctor_set(v___x_670_, 0, v___y_673_);
v___x_675_ = v___x_670_;
goto v_reusejp_674_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v___y_673_);
lean_ctor_set(v_reuseFailAlloc_684_, 1, v_pos_666_);
lean_ctor_set(v_reuseFailAlloc_684_, 2, v___y_673_);
lean_ctor_set(v_reuseFailAlloc_684_, 3, v_pos_666_);
v___x_675_ = v_reuseFailAlloc_684_;
goto v_reusejp_674_;
}
v_reusejp_674_:
{
lean_object* v___x_676_; lean_object* v_atom_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_676_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage___closed__0));
v_atom_677_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_atom_677_, 0, v___x_675_);
lean_ctor_set(v_atom_677_, 1, v___x_676_);
v___x_678_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2));
v___x_679_ = lean_unsigned_to_nat(1u);
v___x_680_ = lean_mk_empty_array_with_capacity(v___x_679_);
v___x_681_ = lean_array_push(v___x_680_, v_atom_677_);
v___x_682_ = lean_box(2);
v___x_683_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_683_, 0, v___x_682_);
lean_ctor_set(v___x_683_, 1, v___x_678_);
lean_ctor_set(v___x_683_, 2, v___x_681_);
return v___x_683_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_isTerminalCommand(lean_object* v_s_702_){
_start:
{
lean_object* v___x_703_; uint8_t v___x_704_; 
v___x_703_ = ((lean_object*)(l_Lean_Parser_isTerminalCommand___closed__1));
lean_inc(v_s_702_);
v___x_704_ = l_Lean_Syntax_isOfKind(v_s_702_, v___x_703_);
if (v___x_704_ == 0)
{
lean_object* v___x_705_; uint8_t v___x_706_; 
v___x_705_ = ((lean_object*)(l_Lean_Parser_isTerminalCommand___closed__2));
lean_inc(v_s_702_);
v___x_706_ = l_Lean_Syntax_isOfKind(v_s_702_, v___x_705_);
if (v___x_706_ == 0)
{
lean_object* v___x_707_; uint8_t v___x_708_; 
v___x_707_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI___closed__2));
v___x_708_ = l_Lean_Syntax_isOfKind(v_s_702_, v___x_707_);
return v___x_708_;
}
else
{
lean_dec(v_s_702_);
return v___x_706_;
}
}
else
{
lean_dec(v_s_702_);
return v___x_704_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_isTerminalCommand___boxed(lean_object* v_s_709_){
_start:
{
uint8_t v_res_710_; lean_object* v_r_711_; 
v_res_710_ = l_Lean_Parser_isTerminalCommand(v_s_709_);
v_r_711_ = lean_box(v_res_710_);
return v_r_711_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput(lean_object* v_inputCtx_716_, lean_object* v_pmctx_717_, lean_object* v_pos_718_){
_start:
{
lean_object* v_inputString_719_; lean_object* v_env_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v_s_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v_s_729_; lean_object* v_errorMsg_730_; 
v_inputString_719_ = lean_ctor_get(v_inputCtx_716_, 0);
v_env_720_ = lean_ctor_get(v_pmctx_717_, 0);
v___x_721_ = lean_unsigned_to_nat(0u);
v___x_722_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__0));
v___x_723_ = l_Lean_Parser_SyntaxStack_empty;
v___x_724_ = l_Lean_Parser_initCacheForInput(v_inputString_719_);
v___x_725_ = lean_box(0);
lean_inc(v_pos_718_);
v_s_726_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_s_726_, 0, v___x_723_);
lean_ctor_set(v_s_726_, 1, v___x_721_);
lean_ctor_set(v_s_726_, 2, v_pos_718_);
lean_ctor_set(v_s_726_, 3, v___x_724_);
lean_ctor_set(v_s_726_, 4, v___x_725_);
lean_ctor_set(v_s_726_, 5, v___x_722_);
v___x_727_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__1));
lean_inc_ref(v_env_720_);
v___x_728_ = l_Lean_Parser_getTokenTable(v_env_720_);
v_s_729_ = l_Lean_Parser_ParserFn_run(v___x_727_, v_inputCtx_716_, v_pmctx_717_, v___x_728_, v_s_726_);
v_errorMsg_730_ = lean_ctor_get(v_s_729_, 4);
if (lean_obj_tag(v_errorMsg_730_) == 0)
{
lean_object* v_pos_731_; 
lean_dec(v_pos_718_);
v_pos_731_ = lean_ctor_get(v_s_729_, 2);
lean_inc(v_pos_731_);
lean_dec_ref(v_s_729_);
return v_pos_731_;
}
else
{
lean_object* v___x_732_; lean_object* v___x_733_; 
lean_dec_ref(v_s_729_);
v___x_732_ = lean_unsigned_to_nat(1u);
v___x_733_ = lean_nat_add(v_pos_718_, v___x_732_);
lean_dec(v_pos_718_);
return v___x_733_;
}
}
}
static lean_object* _init_l_Lean_Parser_topLevelCommandParserFn___closed__2(void){
_start:
{
lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = ((lean_object*)(l_Lean_Parser_topLevelCommandParserFn___closed__1));
v___x_739_ = l_Lean_Parser_categoryParser(v___x_738_, v___x_737_);
return v___x_739_;
}
}
static lean_object* _init_l_Lean_Parser_topLevelCommandParserFn___closed__3(void){
_start:
{
lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_740_ = lean_obj_once(&l_Lean_Parser_topLevelCommandParserFn___closed__2, &l_Lean_Parser_topLevelCommandParserFn___closed__2_once, _init_l_Lean_Parser_topLevelCommandParserFn___closed__2);
v___x_741_ = l_Lean_Parser_withPosition(v___x_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_topLevelCommandParserFn(lean_object* v_a_742_, lean_object* v_a_743_){
_start:
{
lean_object* v___x_744_; lean_object* v_fn_745_; lean_object* v___x_746_; 
v___x_744_ = lean_obj_once(&l_Lean_Parser_topLevelCommandParserFn___closed__3, &l_Lean_Parser_topLevelCommandParserFn___closed__3_once, _init_l_Lean_Parser_topLevelCommandParserFn___closed__3);
v_fn_745_ = lean_ctor_get(v___x_744_, 1);
lean_inc_ref(v_fn_745_);
v___x_746_ = lean_apply_2(v_fn_745_, v_a_742_, v_a_743_);
return v___x_746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseCommand_spec__0(lean_object* v_inputCtx_747_, lean_object* v_as_748_, size_t v_sz_749_, size_t v_i_750_, lean_object* v_b_751_){
_start:
{
uint8_t v___x_752_; 
v___x_752_ = lean_usize_dec_lt(v_i_750_, v_sz_749_);
if (v___x_752_ == 0)
{
lean_dec_ref(v_inputCtx_747_);
return v_b_751_;
}
else
{
lean_object* v_a_753_; lean_object* v_snd_754_; lean_object* v_fst_755_; lean_object* v_fst_756_; lean_object* v_snd_757_; lean_object* v___x_758_; lean_object* v___x_759_; size_t v___x_760_; size_t v___x_761_; 
v_a_753_ = lean_array_uget_borrowed(v_as_748_, v_i_750_);
v_snd_754_ = lean_ctor_get(v_a_753_, 1);
v_fst_755_ = lean_ctor_get(v_a_753_, 0);
v_fst_756_ = lean_ctor_get(v_snd_754_, 0);
v_snd_757_ = lean_ctor_get(v_snd_754_, 1);
lean_inc(v_snd_757_);
lean_inc(v_fst_756_);
lean_inc(v_fst_755_);
lean_inc_ref(v_inputCtx_747_);
v___x_758_ = l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage(v_inputCtx_747_, v_fst_755_, v_fst_756_, v_snd_757_);
v___x_759_ = l_Lean_MessageLog_add(v___x_758_, v_b_751_);
v___x_760_ = ((size_t)1ULL);
v___x_761_ = lean_usize_add(v_i_750_, v___x_760_);
v_i_750_ = v___x_761_;
v_b_751_ = v___x_759_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseCommand_spec__0___boxed(lean_object* v_inputCtx_763_, lean_object* v_as_764_, lean_object* v_sz_765_, lean_object* v_i_766_, lean_object* v_b_767_){
_start:
{
size_t v_sz_boxed_768_; size_t v_i_boxed_769_; lean_object* v_res_770_; 
v_sz_boxed_768_ = lean_unbox_usize(v_sz_765_);
lean_dec(v_sz_765_);
v_i_boxed_769_ = lean_unbox_usize(v_i_766_);
lean_dec(v_i_766_);
v_res_770_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseCommand_spec__0(v_inputCtx_763_, v_as_764_, v_sz_boxed_768_, v_i_boxed_769_, v_b_767_);
lean_dec_ref(v_as_764_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___lam__0(lean_object* v_snd_771_, uint8_t v___x_772_, lean_object* v_inputCtx_773_, lean_object* v_pos_774_, lean_object* v_stxStack_775_, lean_object* v_val_776_, lean_object* v___x_777_, uint8_t v_fst_778_, uint8_t v___y_779_, lean_object* v_____r_780_, lean_object* v_pos_781_){
_start:
{
lean_object* v_messages_783_; uint8_t v___y_790_; uint8_t v___y_800_; uint8_t v___x_801_; 
v___x_801_ = l_Lean_Parser_SyntaxStack_isEmpty(v_stxStack_775_);
if (v___x_801_ == 0)
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_775_);
v___x_803_ = l_Lean_Syntax_getPos_x3f(v___x_802_, v___y_779_);
lean_dec(v___x_802_);
if (lean_obj_tag(v___x_803_) == 0)
{
v___y_800_ = v___x_772_;
goto v___jp_799_;
}
else
{
lean_dec_ref_known(v___x_803_, 1);
v___y_800_ = v___y_779_;
goto v___jp_799_;
}
}
else
{
v___y_800_ = v___x_772_;
goto v___jp_799_;
}
v___jp_782_:
{
lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
v___x_784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_784_, 0, v_messages_783_);
lean_ctor_set(v___x_784_, 1, v_snd_771_);
v___x_785_ = lean_box(v___x_772_);
v___x_786_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_786_, 0, v___x_785_);
lean_ctor_set(v___x_786_, 1, v___x_784_);
v___x_787_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_787_, 0, v_pos_781_);
lean_ctor_set(v___x_787_, 1, v___x_786_);
v___x_788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_788_, 0, v___x_787_);
return v___x_788_;
}
v___jp_789_:
{
lean_object* v___x_791_; lean_object* v___x_792_; 
lean_inc_ref(v_stxStack_775_);
v___x_791_ = l___private_Lean_Parser_Module_0__Lean_Parser_mkErrorMessage(v_inputCtx_773_, v_pos_774_, v_stxStack_775_, v_val_776_);
v___x_792_ = l_Lean_MessageLog_add(v___x_791_, v___x_777_);
if (v___y_790_ == 0)
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
lean_dec(v_snd_771_);
v___x_793_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_775_);
lean_dec_ref(v_stxStack_775_);
v___x_794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_794_, 0, v___x_792_);
lean_ctor_set(v___x_794_, 1, v___x_793_);
v___x_795_ = lean_box(v___x_772_);
v___x_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_796_, 0, v___x_795_);
lean_ctor_set(v___x_796_, 1, v___x_794_);
v___x_797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_797_, 0, v_pos_781_);
lean_ctor_set(v___x_797_, 1, v___x_796_);
v___x_798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_798_, 0, v___x_797_);
return v___x_798_;
}
else
{
lean_dec_ref(v_stxStack_775_);
v_messages_783_ = v___x_792_;
goto v___jp_782_;
}
}
v___jp_799_:
{
if (v_fst_778_ == 0)
{
v___y_790_ = v___y_800_;
goto v___jp_789_;
}
else
{
if (v___y_800_ == 0)
{
v___y_790_ = v___y_800_;
goto v___jp_789_;
}
else
{
lean_dec_ref(v_val_776_);
lean_dec_ref(v_stxStack_775_);
lean_dec(v_pos_774_);
lean_dec_ref(v_inputCtx_773_);
v_messages_783_ = v___x_777_;
goto v___jp_782_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___lam__0___boxed(lean_object* v_snd_804_, lean_object* v___x_805_, lean_object* v_inputCtx_806_, lean_object* v_pos_807_, lean_object* v_stxStack_808_, lean_object* v_val_809_, lean_object* v___x_810_, lean_object* v_fst_811_, lean_object* v___y_812_, lean_object* v_____r_813_, lean_object* v_pos_814_){
_start:
{
uint8_t v___x_1868__boxed_815_; uint8_t v_fst_boxed_816_; uint8_t v___y_1871__boxed_817_; lean_object* v_res_818_; 
v___x_1868__boxed_815_ = lean_unbox(v___x_805_);
v_fst_boxed_816_ = lean_unbox(v_fst_811_);
v___y_1871__boxed_817_ = lean_unbox(v___y_812_);
v_res_818_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___lam__0(v_snd_804_, v___x_1868__boxed_815_, v_inputCtx_806_, v_pos_807_, v_stxStack_808_, v_val_809_, v___x_810_, v_fst_boxed_816_, v___y_1871__boxed_817_, v_____r_813_, v_pos_814_);
return v_res_818_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___closed__0(void){
_start:
{
lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_819_ = lean_alloc_closure((void*)(l_Lean_Parser_topLevelCommandParserFn), 2, 0);
v___x_820_ = ((lean_object*)(l_Lean_Parser_parseHeader___closed__0));
v___x_821_ = lean_alloc_closure((void*)(l_Lean_Parser_andthenFn), 4, 2);
lean_closure_set(v___x_821_, 0, v___x_820_);
lean_closure_set(v___x_821_, 1, v___x_819_);
return v___x_821_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_o l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___unboxed(lean_object* v_inputCtx_822_, lean_object* v_pmctx_823_, lean_object* v_fst_824_, uint8_t v_fst_825_, lean_object* v_fst_826_, lean_object* v_snd_827_){
_start:
{
uint8_t v___x_828_; 
v___x_828_ = l_Lean_Parser_InputContext_atEnd(v_inputCtx_822_, v_fst_824_);
if (v___x_828_ == 0)
{
lean_object* v_env_829_; lean_object* v_inputString_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v_stxStack_840_; lean_object* v_pos_841_; lean_object* v_errorMsg_842_; lean_object* v_recoveredErrors_843_; lean_object* v___y_845_; uint8_t v___x_864_; size_t v_sz_865_; size_t v___x_866_; lean_object* v___x_867_; uint8_t v___y_869_; 
v_env_829_ = lean_ctor_get(v_pmctx_823_, 0);
v_inputString_830_ = lean_ctor_get(v_inputCtx_822_, 0);
v___x_831_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___closed__0);
lean_inc_ref(v_env_829_);
v___x_832_ = l_Lean_Parser_getTokenTable(v_env_829_);
v___x_833_ = l_Lean_Parser_SyntaxStack_empty;
v___x_834_ = lean_unsigned_to_nat(0u);
v___x_835_ = l_Lean_Parser_initCacheForInput(v_inputString_830_);
v___x_836_ = lean_box(0);
v___x_837_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput___closed__0));
lean_inc(v_fst_824_);
v___x_838_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_838_, 0, v___x_833_);
lean_ctor_set(v___x_838_, 1, v___x_834_);
lean_ctor_set(v___x_838_, 2, v_fst_824_);
lean_ctor_set(v___x_838_, 3, v___x_835_);
lean_ctor_set(v___x_838_, 4, v___x_836_);
lean_ctor_set(v___x_838_, 5, v___x_837_);
lean_inc_ref(v_pmctx_823_);
lean_inc_ref_n(v_inputCtx_822_, 2);
v___x_839_ = l_Lean_Parser_ParserFn_run(v___x_831_, v_inputCtx_822_, v_pmctx_823_, v___x_832_, v___x_838_);
v_stxStack_840_ = lean_ctor_get(v___x_839_, 0);
lean_inc_ref(v_stxStack_840_);
v_pos_841_ = lean_ctor_get(v___x_839_, 2);
lean_inc(v_pos_841_);
v_errorMsg_842_ = lean_ctor_get(v___x_839_, 4);
lean_inc(v_errorMsg_842_);
v_recoveredErrors_843_ = lean_ctor_get(v___x_839_, 5);
lean_inc_ref(v_recoveredErrors_843_);
lean_dec_ref(v___x_839_);
v___x_864_ = 1;
v_sz_865_ = lean_array_size(v_recoveredErrors_843_);
v___x_866_ = ((size_t)0ULL);
v___x_867_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_parseCommand_spec__0(v_inputCtx_822_, v_recoveredErrors_843_, v_sz_865_, v___x_866_, v_fst_826_);
lean_dec_ref(v_recoveredErrors_843_);
if (v_fst_825_ == 0)
{
v___y_869_ = v___x_828_;
goto v___jp_868_;
}
else
{
uint8_t v___x_879_; 
v___x_879_ = l_Lean_Parser_SyntaxStack_isEmpty(v_stxStack_840_);
if (v___x_879_ == 0)
{
lean_object* v___x_880_; uint8_t v___x_881_; 
v___x_880_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_840_);
v___x_881_ = l_Lean_Syntax_isAntiquot(v___x_880_);
lean_dec(v___x_880_);
if (v___x_881_ == 0)
{
v___y_869_ = v___x_881_;
goto v___jp_868_;
}
else
{
lean_dec(v_errorMsg_842_);
lean_dec_ref(v_stxStack_840_);
lean_dec(v_fst_824_);
v_fst_824_ = v_pos_841_;
v_fst_826_ = v___x_867_;
goto _start;
}
}
else
{
v___y_869_ = v___x_828_;
goto v___jp_868_;
}
}
v___jp_844_:
{
if (lean_obj_tag(v___y_845_) == 0)
{
lean_object* v_a_846_; lean_object* v___f_847_; lean_object* v___n_848_; lean_object* v___f_849_; lean_object* v___n_850_; lean_object* v___f_851_; lean_object* v___f_852_; uint8_t v___x_853_; lean_struct_o_u8_o_o v___s_854_; 
lean_dec_ref(v_pmctx_823_);
lean_dec_ref(v_inputCtx_822_);
v_a_846_ = lean_ctor_get(v___y_845_, 0);
lean_inc(v_a_846_);
lean_dec_ref_known(v___y_845_, 1);
v___f_847_ = lean_ctor_get(v_a_846_, 0);
lean_inc(v___f_847_);
v___n_848_ = lean_ctor_get(v_a_846_, 1);
lean_inc(v___n_848_);
lean_dec(v_a_846_);
v___f_849_ = lean_ctor_get(v___n_848_, 0);
lean_inc(v___f_849_);
v___n_850_ = lean_ctor_get(v___n_848_, 1);
lean_inc(v___n_850_);
lean_dec(v___n_848_);
v___f_851_ = lean_ctor_get(v___n_850_, 0);
lean_inc(v___f_851_);
v___f_852_ = lean_ctor_get(v___n_850_, 1);
lean_inc(v___f_852_);
lean_dec(v___n_850_);
v___x_853_ = lean_unbox(v___f_849_);
lean_dec(v___f_849_);
v___s_854_.f0 = v___f_847_;
v___s_854_.f1 = v___x_853_;
v___s_854_.f2 = v___f_851_;
v___s_854_.f3 = v___f_852_;
return v___s_854_;
}
else
{
lean_object* v_a_855_; lean_object* v___f_856_; lean_object* v___f_857_; lean_object* v___f_858_; lean_object* v___f_859_; lean_object* v___f_860_; lean_object* v___f_861_; uint8_t v___x_862_; 
v_a_855_ = lean_ctor_get(v___y_845_, 0);
lean_inc(v_a_855_);
lean_dec_ref_known(v___y_845_, 1);
v___f_856_ = lean_ctor_get(v_a_855_, 1);
lean_inc(v___f_856_);
v___f_857_ = lean_ctor_get(v___f_856_, 1);
lean_inc(v___f_857_);
v___f_858_ = lean_ctor_get(v_a_855_, 0);
lean_inc(v___f_858_);
lean_dec(v_a_855_);
v___f_859_ = lean_ctor_get(v___f_856_, 0);
lean_inc(v___f_859_);
lean_dec(v___f_856_);
v___f_860_ = lean_ctor_get(v___f_857_, 0);
lean_inc(v___f_860_);
v___f_861_ = lean_ctor_get(v___f_857_, 1);
lean_inc(v___f_861_);
lean_dec(v___f_857_);
v___x_862_ = lean_unbox(v___f_859_);
lean_dec(v___f_859_);
v_fst_824_ = v___f_858_;
v_fst_825_ = v___x_862_;
v_fst_826_ = v___f_860_;
v_snd_827_ = v___f_861_;
goto _start;
}
}
v___jp_868_:
{
if (lean_obj_tag(v_errorMsg_842_) == 0)
{
lean_object* v___x_870_; lean_struct_o_u8_o_o v___s_871_; 
lean_dec(v_snd_827_);
lean_dec(v_fst_824_);
lean_dec_ref(v_pmctx_823_);
lean_dec_ref(v_inputCtx_822_);
v___x_870_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_840_);
lean_dec_ref(v_stxStack_840_);
v___s_871_.f0 = v_pos_841_;
v___s_871_.f1 = v___y_869_;
v___s_871_.f2 = v___x_867_;
v___s_871_.f3 = v___x_870_;
return v___s_871_;
}
else
{
lean_object* v_val_872_; uint8_t v_decide_873_; 
v_val_872_ = lean_ctor_get(v_errorMsg_842_, 0);
lean_inc(v_val_872_);
lean_dec_ref_known(v_errorMsg_842_, 1);
v_decide_873_ = lean_nat_dec_eq(v_pos_841_, v_fst_824_);
lean_dec(v_fst_824_);
if (v_decide_873_ == 0)
{
lean_object* v___x_874_; lean_object* v___x_875_; 
v___x_874_ = lean_box(0);
lean_inc(v_pos_841_);
lean_inc_ref(v_inputCtx_822_);
v___x_875_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___lam__0(v_snd_827_, v___x_864_, v_inputCtx_822_, v_pos_841_, v_stxStack_840_, v_val_872_, v___x_867_, v_fst_825_, v___y_869_, v___x_874_, v_pos_841_);
v___y_845_ = v___x_875_;
goto v___jp_844_;
}
else
{
lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; 
lean_inc(v_pos_841_);
lean_inc_ref(v_pmctx_823_);
lean_inc_ref_n(v_inputCtx_822_, 2);
v___x_876_ = l___private_Lean_Parser_Module_0__Lean_Parser_consumeInput(v_inputCtx_822_, v_pmctx_823_, v_pos_841_);
v___x_877_ = lean_box(0);
v___x_878_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___lam__0(v_snd_827_, v___x_864_, v_inputCtx_822_, v_pos_841_, v_stxStack_840_, v_val_872_, v___x_867_, v_fst_825_, v___y_869_, v___x_877_, v___x_876_);
v___y_845_ = v___x_878_;
goto v___jp_844_;
}
}
}
}
else
{
lean_object* v___x_883_; lean_struct_o_u8_o_o v___s_884_; 
lean_dec(v_snd_827_);
lean_dec_ref(v_pmctx_823_);
lean_inc(v_fst_824_);
v___x_883_ = l___private_Lean_Parser_Module_0__Lean_Parser_mkEOI(v_inputCtx_822_, v_fst_824_);
v___s_884_.f0 = v_fst_824_;
v___s_884_.f1 = v_fst_825_;
v___s_884_.f2 = v_fst_826_;
v___s_884_.f3 = v___x_883_;
return v___s_884_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg(lean_object* v_inputCtx_885_, lean_object* v_pmctx_886_, lean_object* v_fst_887_, uint8_t v_fst_888_, lean_object* v_fst_889_, lean_object* v_snd_890_){
_start:
{
lean_struct_o_u8_o_o v___r_891_; lean_object* v___f_892_; uint8_t v___f_893_; lean_object* v___f_894_; lean_object* v___f_895_; lean_object* v___y_896_; lean_object* v___x_897_; lean_object* v___y_898_; lean_object* v___y_899_; 
v___r_891_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___unboxed(v_inputCtx_885_, v_pmctx_886_, v_fst_887_, v_fst_888_, v_fst_889_, v_snd_890_);
v___f_892_ = v___r_891_.f0;
v___f_893_ = v___r_891_.f1;
v___f_894_ = v___r_891_.f2;
v___f_895_ = v___r_891_.f3;
v___y_896_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_896_, 0, v___f_894_);
lean_ctor_set(v___y_896_, 1, v___f_895_);
v___x_897_ = lean_box(v___f_893_);
v___y_898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_898_, 0, v___x_897_);
lean_ctor_set(v___y_898_, 1, v___y_896_);
v___y_899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_899_, 0, v___f_892_);
lean_ctor_set(v___y_899_, 1, v___y_898_);
return v___y_899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___unboxed___boxed(lean_object* v_inputCtx_900_, lean_object* v_pmctx_901_, lean_object* v_fst_902_, lean_object* v_fst_903_, lean_object* v_fst_904_, lean_object* v_snd_905_){
_start:
{
uint8_t v_fst_boxed_906_; lean_struct_o_u8_o_o v_res_907_; lean_object* v_r_908_; 
v_fst_boxed_906_ = lean_unbox(v_fst_903_);
v_res_907_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___unboxed(v_inputCtx_900_, v_pmctx_901_, v_fst_902_, v_fst_boxed_906_, v_fst_904_, v_snd_905_);
v_r_908_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_908_, 0, v_res_907_.f0);
lean_ctor_set(v_r_908_, 1, lean_box(v_res_907_.f1));
lean_ctor_set(v_r_908_, 2, v_res_907_.f2);
lean_ctor_set(v_r_908_, 3, v_res_907_.f3);
return v_r_908_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___boxed(lean_object* v_inputCtx_909_, lean_object* v_pmctx_910_, lean_object* v_fst_911_, lean_object* v_fst_912_, lean_object* v_fst_913_, lean_object* v_snd_914_){
_start:
{
uint8_t v_fst_boxed_915_; lean_object* v_res_916_; 
v_fst_boxed_915_ = lean_unbox(v_fst_912_);
v_res_916_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg(v_inputCtx_909_, v_pmctx_910_, v_fst_911_, v_fst_boxed_915_, v_fst_913_, v_snd_914_);
return v_res_916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_parseCommand(lean_object* v_inputCtx_917_, lean_object* v_pmctx_918_, lean_object* v_mps_919_, lean_object* v_messages_920_){
_start:
{
lean_object* v_pos_921_; uint8_t v_recovering_922_; lean_object* v_leadingStartPos_x3f_923_; lean_object* v___x_925_; uint8_t v_isShared_926_; uint8_t v_isSharedCheck_944_; 
v_pos_921_ = lean_ctor_get(v_mps_919_, 0);
v_recovering_922_ = lean_ctor_get_uint8(v_mps_919_, sizeof(void*)*2);
v_leadingStartPos_x3f_923_ = lean_ctor_get(v_mps_919_, 1);
v_isSharedCheck_944_ = !lean_is_exclusive(v_mps_919_);
if (v_isSharedCheck_944_ == 0)
{
v___x_925_ = v_mps_919_;
v_isShared_926_ = v_isSharedCheck_944_;
goto v_resetjp_924_;
}
else
{
lean_inc(v_leadingStartPos_x3f_923_);
lean_inc(v_pos_921_);
lean_dec(v_mps_919_);
v___x_925_ = lean_box(0);
v_isShared_926_ = v_isSharedCheck_944_;
goto v_resetjp_924_;
}
v_resetjp_924_:
{
lean_object* v_stx_927_; lean_struct_o_u8_o_o v___x_928_; lean_object* v_fst_929_; uint8_t v_fst_930_; lean_object* v_fst_931_; lean_object* v_snd_932_; lean_object* v_stx_934_; 
v_stx_927_ = lean_box(0);
v___x_928_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg___unboxed(v_inputCtx_917_, v_pmctx_918_, v_pos_921_, v_recovering_922_, v_messages_920_, v_stx_927_);
v_fst_929_ = v___x_928_.f0;
v_fst_930_ = v___x_928_.f1;
v_fst_931_ = v___x_928_.f2;
v_snd_932_ = v___x_928_.f3;
if (lean_obj_tag(v_leadingStartPos_x3f_923_) == 1)
{
lean_object* v_val_941_; lean_struct_o_u8 v___x_942_; lean_object* v_fst_943_; 
v_val_941_ = lean_ctor_get(v_leadingStartPos_x3f_923_, 0);
lean_inc(v_val_941_);
lean_dec_ref_known(v_leadingStartPos_x3f_923_, 1);
v___x_942_ = l___private_Lean_Parser_Module_0__Lean_Parser_setLeadingStart___unboxed(v_snd_932_, v_val_941_);
v_fst_943_ = v___x_942_.f0;
v_stx_934_ = v_fst_943_;
goto v___jp_933_;
}
else
{
lean_dec(v_leadingStartPos_x3f_923_);
v_stx_934_ = v_snd_932_;
goto v___jp_933_;
}
v___jp_933_:
{
lean_object* v___x_935_; lean_object* v___x_937_; 
v___x_935_ = lean_box(0);
if (v_isShared_926_ == 0)
{
lean_ctor_set(v___x_925_, 1, v___x_935_);
lean_ctor_set(v___x_925_, 0, v_fst_929_);
v___x_937_ = v___x_925_;
goto v_reusejp_936_;
}
else
{
lean_object* v_reuseFailAlloc_940_; 
v_reuseFailAlloc_940_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_940_, 0, v_fst_929_);
lean_ctor_set(v_reuseFailAlloc_940_, 1, v___x_935_);
v___x_937_ = v_reuseFailAlloc_940_;
goto v_reusejp_936_;
}
v_reusejp_936_:
{
lean_object* v___x_938_; lean_object* v___x_939_; 
lean_ctor_set_uint8(v___x_937_, sizeof(void*)*2, v_fst_930_);
v___x_938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_938_, 0, v___x_937_);
lean_ctor_set(v___x_938_, 1, v_fst_931_);
v___x_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_939_, 0, v_stx_934_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
return v___x_939_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat(lean_object* v_inputCtx_945_, lean_object* v_pmctx_946_, lean_object* v_inst_947_, lean_object* v_fst_948_, uint8_t v_fst_949_, lean_object* v_fst_950_, lean_object* v_snd_951_){
_start:
{
lean_object* v___x_952_; 
v___x_952_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg(v_inputCtx_945_, v_pmctx_946_, v_fst_948_, v_fst_949_, v_fst_950_, v_snd_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___boxed(lean_object* v_inputCtx_953_, lean_object* v_pmctx_954_, lean_object* v_inst_955_, lean_object* v_fst_956_, lean_object* v_fst_957_, lean_object* v_fst_958_, lean_object* v_snd_959_){
_start:
{
uint8_t v_fst_boxed_960_; lean_object* v_res_961_; 
v_fst_boxed_960_ = lean_unbox(v_fst_957_);
v_res_961_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat(v_inputCtx_953_, v_pmctx_954_, v_inst_955_, v_fst_956_, v_fst_boxed_960_, v_fst_958_, v_snd_959_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1(lean_object* v_inputCtx_962_, lean_object* v_pmctx_963_, lean_object* v_inst_964_, lean_object* v_a_965_){
_start:
{
lean_object* v___f_966_; lean_object* v___f_967_; lean_object* v___f_968_; lean_object* v___f_969_; lean_object* v___f_970_; lean_object* v___f_971_; uint8_t v___x_972_; lean_object* v___x_973_; 
v___f_966_ = lean_ctor_get(v_a_965_, 1);
lean_inc(v___f_966_);
v___f_967_ = lean_ctor_get(v___f_966_, 1);
lean_inc(v___f_967_);
v___f_968_ = lean_ctor_get(v_a_965_, 0);
lean_inc(v___f_968_);
lean_dec_ref(v_a_965_);
v___f_969_ = lean_ctor_get(v___f_966_, 0);
lean_inc(v___f_969_);
lean_dec(v___f_966_);
v___f_970_ = lean_ctor_get(v___f_967_, 0);
lean_inc(v___f_970_);
v___f_971_ = lean_ctor_get(v___f_967_, 1);
lean_inc(v___f_971_);
lean_dec(v___f_967_);
v___x_972_ = lean_unbox(v___f_969_);
lean_dec(v___f_969_);
v___x_973_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Parser_parseCommand_spec__1___flat___redArg(v_inputCtx_962_, v_pmctx_963_, v___f_968_, v___x_972_, v___f_970_, v___f_971_);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0_spec__0(lean_object* v_s_974_){
_start:
{
lean_object* v___x_976_; lean_object* v_putStr_977_; lean_object* v___x_978_; 
v___x_976_ = lean_get_stdout();
v_putStr_977_ = lean_ctor_get(v___x_976_, 4);
lean_inc_ref(v_putStr_977_);
lean_dec_ref(v___x_976_);
v___x_978_ = lean_apply_2(v_putStr_977_, v_s_974_, lean_box(0));
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0_spec__0___boxed(lean_object* v_s_979_, lean_object* v_a_980_){
_start:
{
lean_object* v_res_981_; 
v_res_981_ = l_IO_print___at___00IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0_spec__0(v_s_979_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0(lean_object* v_s_982_){
_start:
{
uint32_t v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; 
v___x_984_ = 10;
v___x_985_ = lean_string_push(v_s_982_, v___x_984_);
v___x_986_ = l_IO_print___at___00IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0_spec__0(v___x_985_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0___boxed(lean_object* v_s_987_, lean_object* v_a_988_){
_start:
{
lean_object* v_res_989_; 
v_res_989_ = l_IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0(v_s_987_);
return v_res_989_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___lam__0(uint8_t v___x_990_, lean_object* v_msg_991_){
_start:
{
lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_993_ = l_Lean_Message_toString(v_msg_991_, v___x_990_);
v___x_994_ = l_IO_println___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__0(v___x_993_);
return v___x_994_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___lam__0___boxed(lean_object* v___x_995_, lean_object* v_msg_996_, lean_object* v___y_997_){
_start:
{
uint8_t v___x_1261__boxed_998_; lean_object* v_res_999_; 
v___x_1261__boxed_998_ = lean_unbox(v___x_995_);
v_res_999_ = l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___lam__0(v___x_1261__boxed_998_, v_msg_996_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4(lean_object* v_f_1000_, lean_object* v_as_1001_, size_t v_i_1002_, size_t v_stop_1003_, lean_object* v_b_1004_){
_start:
{
uint8_t v___x_1006_; 
v___x_1006_ = lean_usize_dec_eq(v_i_1002_, v_stop_1003_);
if (v___x_1006_ == 0)
{
lean_object* v___x_1007_; lean_object* v___x_1008_; 
v___x_1007_ = lean_array_uget_borrowed(v_as_1001_, v_i_1002_);
lean_inc_ref(v_f_1000_);
lean_inc(v___x_1007_);
v___x_1008_ = lean_apply_2(v_f_1000_, v___x_1007_, lean_box(0));
if (lean_obj_tag(v___x_1008_) == 0)
{
lean_object* v_a_1009_; size_t v___x_1010_; size_t v___x_1011_; 
v_a_1009_ = lean_ctor_get(v___x_1008_, 0);
lean_inc(v_a_1009_);
lean_dec_ref_known(v___x_1008_, 1);
v___x_1010_ = ((size_t)1ULL);
v___x_1011_ = lean_usize_add(v_i_1002_, v___x_1010_);
v_i_1002_ = v___x_1011_;
v_b_1004_ = v_a_1009_;
goto _start;
}
else
{
lean_dec_ref(v_f_1000_);
return v___x_1008_;
}
}
else
{
lean_object* v___x_1013_; 
lean_dec_ref(v_f_1000_);
v___x_1013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1013_, 0, v_b_1004_);
return v___x_1013_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4___boxed(lean_object* v_f_1014_, lean_object* v_as_1015_, lean_object* v_i_1016_, lean_object* v_stop_1017_, lean_object* v_b_1018_, lean_object* v___y_1019_){
_start:
{
size_t v_i_boxed_1020_; size_t v_stop_boxed_1021_; lean_object* v_res_1022_; 
v_i_boxed_1020_ = lean_unbox_usize(v_i_1016_);
lean_dec(v_i_1016_);
v_stop_boxed_1021_ = lean_unbox_usize(v_stop_1017_);
lean_dec(v_stop_1017_);
v_res_1022_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4(v_f_1014_, v_as_1015_, v_i_boxed_1020_, v_stop_boxed_1021_, v_b_1018_);
lean_dec_ref(v_as_1015_);
return v_res_1022_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__4(lean_object* v_f_1023_, lean_object* v_x_1024_){
_start:
{
if (lean_obj_tag(v_x_1024_) == 0)
{
lean_object* v_cs_1026_; lean_object* v___x_1028_; uint8_t v_isShared_1029_; uint8_t v_isSharedCheck_1040_; 
v_cs_1026_ = lean_ctor_get(v_x_1024_, 0);
v_isSharedCheck_1040_ = !lean_is_exclusive(v_x_1024_);
if (v_isSharedCheck_1040_ == 0)
{
v___x_1028_ = v_x_1024_;
v_isShared_1029_ = v_isSharedCheck_1040_;
goto v_resetjp_1027_;
}
else
{
lean_inc(v_cs_1026_);
lean_dec(v_x_1024_);
v___x_1028_ = lean_box(0);
v_isShared_1029_ = v_isSharedCheck_1040_;
goto v_resetjp_1027_;
}
v_resetjp_1027_:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; uint8_t v___x_1033_; 
v___x_1030_ = lean_unsigned_to_nat(0u);
v___x_1031_ = lean_array_get_size(v_cs_1026_);
v___x_1032_ = lean_box(0);
v___x_1033_ = lean_nat_dec_lt(v___x_1030_, v___x_1031_);
if (v___x_1033_ == 0)
{
lean_object* v___x_1035_; 
lean_dec_ref(v_cs_1026_);
lean_dec_ref(v_f_1023_);
if (v_isShared_1029_ == 0)
{
lean_ctor_set(v___x_1028_, 0, v___x_1032_);
v___x_1035_ = v___x_1028_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1036_; 
v_reuseFailAlloc_1036_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1036_, 0, v___x_1032_);
v___x_1035_ = v_reuseFailAlloc_1036_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
return v___x_1035_;
}
}
else
{
size_t v___x_1037_; size_t v___x_1038_; lean_object* v___x_1039_; 
lean_del_object(v___x_1028_);
v___x_1037_ = ((size_t)0ULL);
v___x_1038_ = lean_usize_of_nat(v___x_1031_);
v___x_1039_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__5(v_f_1023_, v_cs_1026_, v___x_1037_, v___x_1038_, v___x_1032_);
lean_dec_ref(v_cs_1026_);
return v___x_1039_;
}
}
}
else
{
lean_object* v_vs_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1055_; 
v_vs_1041_ = lean_ctor_get(v_x_1024_, 0);
v_isSharedCheck_1055_ = !lean_is_exclusive(v_x_1024_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1043_ = v_x_1024_;
v_isShared_1044_ = v_isSharedCheck_1055_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_vs_1041_);
lean_dec(v_x_1024_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1055_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; uint8_t v___x_1048_; 
v___x_1045_ = lean_unsigned_to_nat(0u);
v___x_1046_ = lean_array_get_size(v_vs_1041_);
v___x_1047_ = lean_box(0);
v___x_1048_ = lean_nat_dec_lt(v___x_1045_, v___x_1046_);
if (v___x_1048_ == 0)
{
lean_object* v___x_1050_; 
lean_dec_ref(v_vs_1041_);
lean_dec_ref(v_f_1023_);
if (v_isShared_1044_ == 0)
{
lean_ctor_set_tag(v___x_1043_, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1047_);
v___x_1050_ = v___x_1043_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v___x_1047_);
v___x_1050_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
return v___x_1050_;
}
}
else
{
size_t v___x_1052_; size_t v___x_1053_; lean_object* v___x_1054_; 
lean_del_object(v___x_1043_);
v___x_1052_ = ((size_t)0ULL);
v___x_1053_ = lean_usize_of_nat(v___x_1046_);
v___x_1054_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4(v_f_1023_, v_vs_1041_, v___x_1052_, v___x_1053_, v___x_1047_);
lean_dec_ref(v_vs_1041_);
return v___x_1054_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__5(lean_object* v_f_1056_, lean_object* v_as_1057_, size_t v_i_1058_, size_t v_stop_1059_, lean_object* v_b_1060_){
_start:
{
uint8_t v___x_1062_; 
v___x_1062_ = lean_usize_dec_eq(v_i_1058_, v_stop_1059_);
if (v___x_1062_ == 0)
{
lean_object* v___x_1063_; lean_object* v___x_1064_; 
v___x_1063_ = lean_array_uget_borrowed(v_as_1057_, v_i_1058_);
lean_inc(v___x_1063_);
lean_inc_ref(v_f_1056_);
v___x_1064_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__4(v_f_1056_, v___x_1063_);
if (lean_obj_tag(v___x_1064_) == 0)
{
lean_object* v_a_1065_; size_t v___x_1066_; size_t v___x_1067_; 
v_a_1065_ = lean_ctor_get(v___x_1064_, 0);
lean_inc(v_a_1065_);
lean_dec_ref_known(v___x_1064_, 1);
v___x_1066_ = ((size_t)1ULL);
v___x_1067_ = lean_usize_add(v_i_1058_, v___x_1066_);
v_i_1058_ = v___x_1067_;
v_b_1060_ = v_a_1065_;
goto _start;
}
else
{
lean_dec_ref(v_f_1056_);
return v___x_1064_;
}
}
else
{
lean_object* v___x_1069_; 
lean_dec_ref(v_f_1056_);
v___x_1069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1069_, 0, v_b_1060_);
return v___x_1069_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__5___boxed(lean_object* v_f_1070_, lean_object* v_as_1071_, lean_object* v_i_1072_, lean_object* v_stop_1073_, lean_object* v_b_1074_, lean_object* v___y_1075_){
_start:
{
size_t v_i_boxed_1076_; size_t v_stop_boxed_1077_; lean_object* v_res_1078_; 
v_i_boxed_1076_ = lean_unbox_usize(v_i_1072_);
lean_dec(v_i_1072_);
v_stop_boxed_1077_ = lean_unbox_usize(v_stop_1073_);
lean_dec(v_stop_1073_);
v_res_1078_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__5(v_f_1070_, v_as_1071_, v_i_boxed_1076_, v_stop_boxed_1077_, v_b_1074_);
lean_dec_ref(v_as_1071_);
return v_res_1078_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__4___boxed(lean_object* v_f_1079_, lean_object* v_x_1080_, lean_object* v___y_1081_){
_start:
{
lean_object* v_res_1082_; 
v_res_1082_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__4(v_f_1079_, v_x_1080_);
return v_res_1082_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__5(lean_object* v_f_1083_, lean_object* v_t_1084_){
_start:
{
lean_object* v_root_1086_; lean_object* v_tail_1087_; lean_object* v___x_1088_; 
v_root_1086_ = lean_ctor_get(v_t_1084_, 0);
lean_inc_ref(v_root_1086_);
v_tail_1087_ = lean_ctor_get(v_t_1084_, 1);
lean_inc_ref(v_tail_1087_);
lean_dec_ref(v_t_1084_);
lean_inc_ref(v_f_1083_);
v___x_1088_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__4(v_f_1083_, v_root_1086_);
if (lean_obj_tag(v___x_1088_) == 0)
{
lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1102_; 
v_isSharedCheck_1102_ = !lean_is_exclusive(v___x_1088_);
if (v_isSharedCheck_1102_ == 0)
{
lean_object* v_unused_1103_; 
v_unused_1103_ = lean_ctor_get(v___x_1088_, 0);
lean_dec(v_unused_1103_);
v___x_1090_ = v___x_1088_;
v_isShared_1091_ = v_isSharedCheck_1102_;
goto v_resetjp_1089_;
}
else
{
lean_dec(v___x_1088_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1102_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; uint8_t v___x_1095_; 
v___x_1092_ = lean_unsigned_to_nat(0u);
v___x_1093_ = lean_array_get_size(v_tail_1087_);
v___x_1094_ = lean_box(0);
v___x_1095_ = lean_nat_dec_lt(v___x_1092_, v___x_1093_);
if (v___x_1095_ == 0)
{
lean_object* v___x_1097_; 
lean_dec_ref(v_tail_1087_);
lean_dec_ref(v_f_1083_);
if (v_isShared_1091_ == 0)
{
lean_ctor_set(v___x_1090_, 0, v___x_1094_);
v___x_1097_ = v___x_1090_;
goto v_reusejp_1096_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v___x_1094_);
v___x_1097_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1096_;
}
v_reusejp_1096_:
{
return v___x_1097_;
}
}
else
{
size_t v___x_1099_; size_t v___x_1100_; lean_object* v___x_1101_; 
lean_del_object(v___x_1090_);
v___x_1099_ = ((size_t)0ULL);
v___x_1100_ = lean_usize_of_nat(v___x_1093_);
v___x_1101_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4(v_f_1083_, v_tail_1087_, v___x_1099_, v___x_1100_, v___x_1094_);
lean_dec_ref(v_tail_1087_);
return v___x_1101_;
}
}
}
else
{
lean_dec_ref(v_tail_1087_);
lean_dec_ref(v_f_1083_);
return v___x_1088_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__5___boxed(lean_object* v_f_1104_, lean_object* v_t_1105_, lean_object* v___y_1106_){
_start:
{
lean_object* v_res_1107_; 
v_res_1107_ = l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__5(v_f_1104_, v_t_1105_);
return v_res_1107_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3___closed__0(void){
_start:
{
lean_object* v___x_1108_; 
v___x_1108_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3(lean_object* v_f_1109_, lean_object* v_x_1110_, size_t v_x_1111_, size_t v_x_1112_){
_start:
{
if (lean_obj_tag(v_x_1110_) == 0)
{
lean_object* v_cs_1114_; size_t v___x_1115_; lean_object* v_j_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; uint8_t v___x_1120_; 
v_cs_1114_ = lean_ctor_get(v_x_1110_, 0);
lean_inc_ref(v_cs_1114_);
lean_dec_ref_known(v_x_1110_, 1);
v___x_1115_ = lean_usize_shift_right(v_x_1111_, v_x_1112_);
v_j_1116_ = lean_usize_to_nat(v___x_1115_);
v___x_1117_ = lean_unsigned_to_nat(1u);
v___x_1118_ = lean_nat_add(v_j_1116_, v___x_1117_);
v___x_1119_ = lean_array_get_size(v_cs_1114_);
v___x_1120_ = lean_nat_dec_lt(v___x_1118_, v___x_1119_);
lean_dec(v___x_1118_);
if (v___x_1120_ == 0)
{
lean_object* v___x_1121_; lean_object* v___x_1122_; size_t v___x_1123_; size_t v___x_1124_; size_t v___x_1125_; size_t v___x_1126_; size_t v___x_1127_; size_t v___x_1128_; lean_object* v___x_1129_; 
v___x_1121_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3___closed__0);
v___x_1122_ = lean_array_get_borrowed(v___x_1121_, v_cs_1114_, v_j_1116_);
lean_dec(v_j_1116_);
v___x_1123_ = ((size_t)1ULL);
v___x_1124_ = lean_usize_shift_left(v___x_1123_, v_x_1112_);
v___x_1125_ = lean_usize_sub(v___x_1124_, v___x_1123_);
v___x_1126_ = lean_usize_land(v_x_1111_, v___x_1125_);
v___x_1127_ = ((size_t)5ULL);
v___x_1128_ = lean_usize_sub(v_x_1112_, v___x_1127_);
lean_inc(v___x_1122_);
lean_inc_ref(v_f_1109_);
v___x_1129_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3(v_f_1109_, v___x_1122_, v___x_1126_, v___x_1128_);
if (lean_obj_tag(v___x_1129_) == 0)
{
lean_object* v___x_1131_; uint8_t v_isShared_1132_; uint8_t v_isSharedCheck_1140_; 
v_isSharedCheck_1140_ = !lean_is_exclusive(v___x_1129_);
if (v_isSharedCheck_1140_ == 0)
{
lean_object* v_unused_1141_; 
v_unused_1141_ = lean_ctor_get(v___x_1129_, 0);
lean_dec(v_unused_1141_);
v___x_1131_ = v___x_1129_;
v_isShared_1132_ = v_isSharedCheck_1140_;
goto v_resetjp_1130_;
}
else
{
lean_dec(v___x_1129_);
v___x_1131_ = lean_box(0);
v_isShared_1132_ = v_isSharedCheck_1140_;
goto v_resetjp_1130_;
}
v_resetjp_1130_:
{
lean_object* v___x_1133_; 
v___x_1133_ = lean_box(0);
if (v___x_1120_ == 0)
{
lean_object* v___x_1135_; 
lean_dec_ref(v_cs_1114_);
lean_dec_ref(v_f_1109_);
if (v_isShared_1132_ == 0)
{
lean_ctor_set(v___x_1131_, 0, v___x_1133_);
v___x_1135_ = v___x_1131_;
goto v_reusejp_1134_;
}
else
{
lean_object* v_reuseFailAlloc_1136_; 
v_reuseFailAlloc_1136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1136_, 0, v___x_1133_);
v___x_1135_ = v_reuseFailAlloc_1136_;
goto v_reusejp_1134_;
}
v_reusejp_1134_:
{
return v___x_1135_;
}
}
else
{
size_t v___x_1137_; size_t v___x_1138_; lean_object* v___x_1139_; 
lean_del_object(v___x_1131_);
v___x_1137_ = lean_usize_add(v___x_1115_, v___x_1123_);
v___x_1138_ = lean_usize_of_nat(v___x_1119_);
v___x_1139_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__5(v_f_1109_, v_cs_1114_, v___x_1137_, v___x_1138_, v___x_1133_);
lean_dec_ref(v_cs_1114_);
return v___x_1139_;
}
}
}
else
{
lean_dec_ref(v_cs_1114_);
lean_dec_ref(v_f_1109_);
return v___x_1129_;
}
}
else
{
lean_object* v___x_1142_; size_t v___x_1143_; size_t v___x_1144_; size_t v___x_1145_; size_t v___x_1146_; size_t v___x_1147_; size_t v___x_1148_; lean_object* v___x_1149_; 
lean_dec(v_j_1116_);
v___x_1142_ = lean_array_uget_borrowed(v_cs_1114_, v___x_1115_);
v___x_1143_ = ((size_t)1ULL);
v___x_1144_ = lean_usize_shift_left(v___x_1143_, v_x_1112_);
v___x_1145_ = lean_usize_sub(v___x_1144_, v___x_1143_);
v___x_1146_ = lean_usize_land(v_x_1111_, v___x_1145_);
v___x_1147_ = ((size_t)5ULL);
v___x_1148_ = lean_usize_sub(v_x_1112_, v___x_1147_);
lean_inc(v___x_1142_);
lean_inc_ref(v_f_1109_);
v___x_1149_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3(v_f_1109_, v___x_1142_, v___x_1146_, v___x_1148_);
if (lean_obj_tag(v___x_1149_) == 0)
{
lean_object* v___x_1150_; size_t v___x_1151_; size_t v___x_1152_; lean_object* v___x_1153_; 
lean_dec_ref_known(v___x_1149_, 1);
v___x_1150_ = lean_box(0);
v___x_1151_ = lean_usize_add(v___x_1115_, v___x_1143_);
v___x_1152_ = lean_usize_of_nat(v___x_1119_);
v___x_1153_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3_spec__5(v_f_1109_, v_cs_1114_, v___x_1151_, v___x_1152_, v___x_1150_);
lean_dec_ref(v_cs_1114_);
return v___x_1153_;
}
else
{
lean_dec_ref(v_cs_1114_);
lean_dec_ref(v_f_1109_);
return v___x_1149_;
}
}
}
else
{
lean_object* v_vs_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1167_; 
v_vs_1154_ = lean_ctor_get(v_x_1110_, 0);
v_isSharedCheck_1167_ = !lean_is_exclusive(v_x_1110_);
if (v_isSharedCheck_1167_ == 0)
{
v___x_1156_ = v_x_1110_;
v_isShared_1157_ = v_isSharedCheck_1167_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_vs_1154_);
lean_dec(v_x_1110_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1167_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; uint8_t v___x_1161_; 
v___x_1158_ = lean_usize_to_nat(v_x_1111_);
v___x_1159_ = lean_array_get_size(v_vs_1154_);
v___x_1160_ = lean_box(0);
v___x_1161_ = lean_nat_dec_lt(v___x_1158_, v___x_1159_);
lean_dec(v___x_1158_);
if (v___x_1161_ == 0)
{
lean_object* v___x_1163_; 
lean_dec_ref(v_vs_1154_);
lean_dec_ref(v_f_1109_);
if (v_isShared_1157_ == 0)
{
lean_ctor_set_tag(v___x_1156_, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1160_);
v___x_1163_ = v___x_1156_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v___x_1160_);
v___x_1163_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
return v___x_1163_;
}
}
else
{
size_t v___x_1165_; lean_object* v___x_1166_; 
lean_del_object(v___x_1156_);
v___x_1165_ = lean_usize_of_nat(v___x_1159_);
v___x_1166_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4(v_f_1109_, v_vs_1154_, v_x_1111_, v___x_1165_, v___x_1160_);
lean_dec_ref(v_vs_1154_);
return v___x_1166_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3___boxed(lean_object* v_f_1168_, lean_object* v_x_1169_, lean_object* v_x_1170_, lean_object* v_x_1171_, lean_object* v___y_1172_){
_start:
{
size_t v_x_1417__boxed_1173_; size_t v_x_1418__boxed_1174_; lean_object* v_res_1175_; 
v_x_1417__boxed_1173_ = lean_unbox_usize(v_x_1170_);
lean_dec(v_x_1170_);
v_x_1418__boxed_1174_ = lean_unbox_usize(v_x_1171_);
lean_dec(v_x_1171_);
v_res_1175_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3(v_f_1168_, v_x_1169_, v_x_1417__boxed_1173_, v_x_1418__boxed_1174_);
return v_res_1175_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2(lean_object* v_f_1176_, lean_object* v_t_1177_, lean_object* v_start_1178_){
_start:
{
lean_object* v___x_1180_; uint8_t v___x_1181_; 
v___x_1180_ = lean_unsigned_to_nat(0u);
v___x_1181_ = lean_nat_dec_eq(v_start_1178_, v___x_1180_);
if (v___x_1181_ == 0)
{
lean_object* v_root_1182_; lean_object* v_tail_1183_; size_t v_shift_1184_; lean_object* v_tailOff_1185_; uint8_t v___x_1186_; 
v_root_1182_ = lean_ctor_get(v_t_1177_, 0);
lean_inc_ref(v_root_1182_);
v_tail_1183_ = lean_ctor_get(v_t_1177_, 1);
lean_inc_ref(v_tail_1183_);
v_shift_1184_ = lean_ctor_get_usize(v_t_1177_, 4);
v_tailOff_1185_ = lean_ctor_get(v_t_1177_, 3);
lean_inc(v_tailOff_1185_);
lean_dec_ref(v_t_1177_);
v___x_1186_ = lean_nat_dec_le(v_tailOff_1185_, v_start_1178_);
if (v___x_1186_ == 0)
{
size_t v___x_1187_; lean_object* v___x_1188_; 
lean_dec(v_tailOff_1185_);
v___x_1187_ = lean_usize_of_nat(v_start_1178_);
lean_inc_ref(v_f_1176_);
v___x_1188_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__3(v_f_1176_, v_root_1182_, v___x_1187_, v_shift_1184_);
if (lean_obj_tag(v___x_1188_) == 0)
{
lean_object* v___x_1190_; uint8_t v_isShared_1191_; uint8_t v_isSharedCheck_1201_; 
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1188_);
if (v_isSharedCheck_1201_ == 0)
{
lean_object* v_unused_1202_; 
v_unused_1202_ = lean_ctor_get(v___x_1188_, 0);
lean_dec(v_unused_1202_);
v___x_1190_ = v___x_1188_;
v_isShared_1191_ = v_isSharedCheck_1201_;
goto v_resetjp_1189_;
}
else
{
lean_dec(v___x_1188_);
v___x_1190_ = lean_box(0);
v_isShared_1191_ = v_isSharedCheck_1201_;
goto v_resetjp_1189_;
}
v_resetjp_1189_:
{
lean_object* v___x_1192_; lean_object* v___x_1193_; uint8_t v___x_1194_; 
v___x_1192_ = lean_array_get_size(v_tail_1183_);
v___x_1193_ = lean_box(0);
v___x_1194_ = lean_nat_dec_lt(v___x_1180_, v___x_1192_);
if (v___x_1194_ == 0)
{
lean_object* v___x_1196_; 
lean_dec_ref(v_tail_1183_);
lean_dec_ref(v_f_1176_);
if (v_isShared_1191_ == 0)
{
lean_ctor_set(v___x_1190_, 0, v___x_1193_);
v___x_1196_ = v___x_1190_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1197_; 
v_reuseFailAlloc_1197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1197_, 0, v___x_1193_);
v___x_1196_ = v_reuseFailAlloc_1197_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
return v___x_1196_;
}
}
else
{
size_t v___x_1198_; size_t v___x_1199_; lean_object* v___x_1200_; 
lean_del_object(v___x_1190_);
v___x_1198_ = ((size_t)0ULL);
v___x_1199_ = lean_usize_of_nat(v___x_1192_);
v___x_1200_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4(v_f_1176_, v_tail_1183_, v___x_1198_, v___x_1199_, v___x_1193_);
lean_dec_ref(v_tail_1183_);
return v___x_1200_;
}
}
}
else
{
lean_dec_ref(v_tail_1183_);
lean_dec_ref(v_f_1176_);
return v___x_1188_;
}
}
else
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; uint8_t v___x_1206_; 
lean_dec_ref(v_root_1182_);
v___x_1203_ = lean_nat_sub(v_start_1178_, v_tailOff_1185_);
lean_dec(v_tailOff_1185_);
v___x_1204_ = lean_array_get_size(v_tail_1183_);
v___x_1205_ = lean_box(0);
v___x_1206_ = lean_nat_dec_lt(v___x_1203_, v___x_1204_);
if (v___x_1206_ == 0)
{
lean_object* v___x_1207_; 
lean_dec(v___x_1203_);
lean_dec_ref(v_tail_1183_);
lean_dec_ref(v_f_1176_);
v___x_1207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1207_, 0, v___x_1205_);
return v___x_1207_;
}
else
{
size_t v___x_1208_; size_t v___x_1209_; lean_object* v___x_1210_; 
v___x_1208_ = lean_usize_of_nat(v___x_1203_);
lean_dec(v___x_1203_);
v___x_1209_ = lean_usize_of_nat(v___x_1204_);
v___x_1210_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__4(v_f_1176_, v_tail_1183_, v___x_1208_, v___x_1209_, v___x_1205_);
lean_dec_ref(v_tail_1183_);
return v___x_1210_;
}
}
}
else
{
lean_object* v___x_1211_; 
v___x_1211_ = l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2_spec__5(v_f_1176_, v_t_1177_);
return v___x_1211_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2___boxed(lean_object* v_f_1212_, lean_object* v_t_1213_, lean_object* v_start_1214_, lean_object* v___y_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2(v_f_1212_, v_t_1213_, v_start_1214_);
lean_dec(v_start_1214_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1(lean_object* v_log_1217_, lean_object* v_f_1218_){
_start:
{
lean_object* v_unreported_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; 
v_unreported_1220_ = lean_ctor_get(v_log_1217_, 1);
lean_inc_ref(v_unreported_1220_);
lean_dec_ref(v_log_1217_);
v___x_1221_ = lean_unsigned_to_nat(0u);
v___x_1222_ = l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1_spec__2(v_f_1218_, v_unreported_1220_, v___x_1221_);
return v___x_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1___boxed(lean_object* v_log_1223_, lean_object* v_f_1224_, lean_object* v___y_1225_){
_start:
{
lean_object* v_res_1226_; 
v_res_1226_ = l_Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1(v_log_1223_, v_f_1224_);
return v_res_1226_;
}
}
static lean_object* _init_l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__2(void){
_start:
{
lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1231_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__1));
v___x_1232_ = lean_mk_io_user_error(v___x_1231_);
return v___x_1232_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse(lean_object* v_env_1233_, lean_object* v_inputCtx_1234_, lean_object* v_state_1235_, lean_object* v_msgs_1236_, lean_object* v_stxs_1237_){
_start:
{
lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v_snd_1244_; lean_object* v_fst_1245_; lean_object* v_fst_1246_; lean_object* v_snd_1247_; uint8_t v___x_1248_; 
v___x_1239_ = l_Lean_Options_empty;
v___x_1240_ = lean_box(0);
v___x_1241_ = lean_box(0);
lean_inc_ref(v_env_1233_);
v___x_1242_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1242_, 0, v_env_1233_);
lean_ctor_set(v___x_1242_, 1, v___x_1239_);
lean_ctor_set(v___x_1242_, 2, v___x_1240_);
lean_ctor_set(v___x_1242_, 3, v___x_1241_);
lean_inc_ref(v_inputCtx_1234_);
v___x_1243_ = l_Lean_Parser_parseCommand(v_inputCtx_1234_, v___x_1242_, v_state_1235_, v_msgs_1236_);
v_snd_1244_ = lean_ctor_get(v___x_1243_, 1);
lean_inc(v_snd_1244_);
v_fst_1245_ = lean_ctor_get(v___x_1243_, 0);
lean_inc_n(v_fst_1245_, 2);
lean_dec_ref(v___x_1243_);
v_fst_1246_ = lean_ctor_get(v_snd_1244_, 0);
lean_inc(v_fst_1246_);
v_snd_1247_ = lean_ctor_get(v_snd_1244_, 1);
lean_inc(v_snd_1247_);
lean_dec(v_snd_1244_);
v___x_1248_ = l_Lean_Parser_isTerminalCommand(v_fst_1245_);
if (v___x_1248_ == 0)
{
lean_object* v___x_1249_; 
v___x_1249_ = lean_array_push(v_stxs_1237_, v_fst_1245_);
v_state_1235_ = v_fst_1246_;
v_msgs_1236_ = v_snd_1247_;
v_stxs_1237_ = v___x_1249_;
goto _start;
}
else
{
uint8_t v___x_1251_; 
lean_dec(v_fst_1246_);
lean_dec_ref(v_inputCtx_1234_);
lean_dec_ref(v_env_1233_);
v___x_1251_ = l_Lean_MessageLog_hasUnreported(v_snd_1247_);
if (v___x_1251_ == 0)
{
lean_object* v___x_1252_; lean_object* v___x_1253_; 
lean_dec(v_snd_1247_);
v___x_1252_ = lean_array_push(v_stxs_1237_, v_fst_1245_);
v___x_1253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1253_, 0, v___x_1252_);
return v___x_1253_;
}
else
{
lean_object* v___f_1254_; lean_object* v___x_1255_; 
lean_dec(v_fst_1245_);
lean_dec_ref(v_stxs_1237_);
v___f_1254_ = ((lean_object*)(l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__0));
v___x_1255_ = l_Lean_MessageLog_forM___at___00__private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse_spec__1(v_snd_1247_, v___f_1254_);
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1263_; 
v_isSharedCheck_1263_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1263_ == 0)
{
lean_object* v_unused_1264_; 
v_unused_1264_ = lean_ctor_get(v___x_1255_, 0);
lean_dec(v_unused_1264_);
v___x_1257_ = v___x_1255_;
v_isShared_1258_ = v_isSharedCheck_1263_;
goto v_resetjp_1256_;
}
else
{
lean_dec(v___x_1255_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1263_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
lean_object* v___x_1259_; lean_object* v___x_1261_; 
v___x_1259_ = lean_obj_once(&l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__2, &l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__2_once, _init_l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___closed__2);
if (v_isShared_1258_ == 0)
{
lean_ctor_set_tag(v___x_1257_, 1);
lean_ctor_set(v___x_1257_, 0, v___x_1259_);
v___x_1261_ = v___x_1257_;
goto v_reusejp_1260_;
}
else
{
lean_object* v_reuseFailAlloc_1262_; 
v_reuseFailAlloc_1262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1262_, 0, v___x_1259_);
v___x_1261_ = v_reuseFailAlloc_1262_;
goto v_reusejp_1260_;
}
v_reusejp_1260_:
{
return v___x_1261_;
}
}
}
else
{
lean_object* v_a_1265_; lean_object* v___x_1267_; uint8_t v_isShared_1268_; uint8_t v_isSharedCheck_1272_; 
v_a_1265_ = lean_ctor_get(v___x_1255_, 0);
v_isSharedCheck_1272_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1272_ == 0)
{
v___x_1267_ = v___x_1255_;
v_isShared_1268_ = v_isSharedCheck_1272_;
goto v_resetjp_1266_;
}
else
{
lean_inc(v_a_1265_);
lean_dec(v___x_1255_);
v___x_1267_ = lean_box(0);
v_isShared_1268_ = v_isSharedCheck_1272_;
goto v_resetjp_1266_;
}
v_resetjp_1266_:
{
lean_object* v___x_1270_; 
if (v_isShared_1268_ == 0)
{
v___x_1270_ = v___x_1267_;
goto v_reusejp_1269_;
}
else
{
lean_object* v_reuseFailAlloc_1271_; 
v_reuseFailAlloc_1271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1271_, 0, v_a_1265_);
v___x_1270_ = v_reuseFailAlloc_1271_;
goto v_reusejp_1269_;
}
v_reusejp_1269_:
{
return v___x_1270_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse___boxed(lean_object* v_env_1273_, lean_object* v_inputCtx_1274_, lean_object* v_state_1275_, lean_object* v_msgs_1276_, lean_object* v_stxs_1277_, lean_object* v_a_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse(v_env_1273_, v_inputCtx_1274_, v_state_1275_, v_msgs_1276_, v_stxs_1277_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_testParseModuleAux(lean_object* v_env_1280_, lean_object* v_inputCtx_1281_, lean_object* v_s_1282_, lean_object* v_msgs_1283_, lean_object* v_stxs_1284_){
_start:
{
lean_object* v___x_1286_; 
v___x_1286_ = l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse(v_env_1280_, v_inputCtx_1281_, v_s_1282_, v_msgs_1283_, v_stxs_1284_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_testParseModuleAux___boxed(lean_object* v_env_1287_, lean_object* v_inputCtx_1288_, lean_object* v_s_1289_, lean_object* v_msgs_1290_, lean_object* v_stxs_1291_, lean_object* v_a_1292_){
_start:
{
lean_object* v_res_1293_; 
v_res_1293_ = l_Lean_Parser_testParseModuleAux(v_env_1287_, v_inputCtx_1288_, v_s_1289_, v_msgs_1290_, v_stxs_1291_);
return v_res_1293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_testParseModule(lean_object* v_env_1302_, lean_object* v_fname_1303_, lean_object* v_contents_1304_){
_start:
{
uint8_t v___x_1306_; lean_object* v___x_1307_; lean_object* v_inputCtx_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; 
v___x_1306_ = 1;
v___x_1307_ = lean_string_utf8_byte_size(v_contents_1304_);
v_inputCtx_1308_ = l_Lean_Parser_mkInputContext___redArg(v_contents_1304_, v_fname_1303_, v___x_1306_, v___x_1307_);
v___x_1309_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_inputCtx_1308_);
v___x_1310_ = l_Lean_Parser_parseHeader(v_inputCtx_1308_, v___x_1309_);
if (lean_obj_tag(v___x_1310_) == 0)
{
lean_object* v_a_1311_; lean_object* v_snd_1312_; lean_object* v_fst_1313_; lean_object* v_fst_1314_; lean_object* v_snd_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; 
v_a_1311_ = lean_ctor_get(v___x_1310_, 0);
lean_inc(v_a_1311_);
lean_dec_ref_known(v___x_1310_, 1);
v_snd_1312_ = lean_ctor_get(v_a_1311_, 1);
lean_inc(v_snd_1312_);
v_fst_1313_ = lean_ctor_get(v_a_1311_, 0);
lean_inc(v_fst_1313_);
lean_dec(v_a_1311_);
v_fst_1314_ = lean_ctor_get(v_snd_1312_, 0);
lean_inc(v_fst_1314_);
v_snd_1315_ = lean_ctor_get(v_snd_1312_, 1);
lean_inc(v_snd_1315_);
lean_dec(v_snd_1312_);
v___x_1316_ = ((lean_object*)(l_Lean_Parser_testParseModule___closed__0));
v___x_1317_ = l___private_Lean_Parser_Module_0__Lean_Parser_testParseModuleAux_parse(v_env_1302_, v_inputCtx_1308_, v_fst_1314_, v_snd_1315_, v___x_1316_);
if (lean_obj_tag(v___x_1317_) == 0)
{
lean_object* v_a_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1333_; 
v_a_1318_ = lean_ctor_get(v___x_1317_, 0);
v_isSharedCheck_1333_ = !lean_is_exclusive(v___x_1317_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1320_ = v___x_1317_;
v_isShared_1321_ = v_isSharedCheck_1333_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_a_1318_);
lean_dec(v___x_1317_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1333_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1331_; 
v___x_1322_ = ((lean_object*)(l_Lean_Parser_testParseModule___closed__2));
v___x_1323_ = l_Lean_mkListNode(v_a_1318_);
v___x_1324_ = lean_unsigned_to_nat(2u);
v___x_1325_ = lean_mk_empty_array_with_capacity(v___x_1324_);
v___x_1326_ = lean_array_push(v___x_1325_, v_fst_1313_);
v___x_1327_ = lean_array_push(v___x_1326_, v___x_1323_);
v___x_1328_ = lean_box(2);
v___x_1329_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1329_, 0, v___x_1328_);
lean_ctor_set(v___x_1329_, 1, v___x_1322_);
lean_ctor_set(v___x_1329_, 2, v___x_1327_);
if (v_isShared_1321_ == 0)
{
lean_ctor_set(v___x_1320_, 0, v___x_1329_);
v___x_1331_ = v___x_1320_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v___x_1329_);
v___x_1331_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
return v___x_1331_;
}
}
}
else
{
lean_object* v_a_1334_; lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1341_; 
lean_dec(v_fst_1313_);
v_a_1334_ = lean_ctor_get(v___x_1317_, 0);
v_isSharedCheck_1341_ = !lean_is_exclusive(v___x_1317_);
if (v_isSharedCheck_1341_ == 0)
{
v___x_1336_ = v___x_1317_;
v_isShared_1337_ = v_isSharedCheck_1341_;
goto v_resetjp_1335_;
}
else
{
lean_inc(v_a_1334_);
lean_dec(v___x_1317_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1341_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
lean_object* v___x_1339_; 
if (v_isShared_1337_ == 0)
{
v___x_1339_ = v___x_1336_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v_a_1334_);
v___x_1339_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
return v___x_1339_;
}
}
}
}
else
{
lean_object* v_a_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1349_; 
lean_dec_ref(v_inputCtx_1308_);
lean_dec_ref(v_env_1302_);
v_a_1342_ = lean_ctor_get(v___x_1310_, 0);
v_isSharedCheck_1349_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1344_ = v___x_1310_;
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_a_1342_);
lean_dec(v___x_1310_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
lean_object* v___x_1347_; 
if (v_isShared_1345_ == 0)
{
v___x_1347_ = v___x_1344_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v_a_1342_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_testParseModule___boxed(lean_object* v_env_1350_, lean_object* v_fname_1351_, lean_object* v_contents_1352_, lean_object* v_a_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = l_Lean_Parser_testParseModule(v_env_1350_, v_fname_1351_, v_contents_1352_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_testParseFile(lean_object* v_env_1355_, lean_object* v_fname_1356_){
_start:
{
lean_object* v___x_1358_; 
v___x_1358_ = l_IO_FS_readFile(v_fname_1356_);
if (lean_obj_tag(v___x_1358_) == 0)
{
lean_object* v_a_1359_; lean_object* v___x_1360_; 
v_a_1359_ = lean_ctor_get(v___x_1358_, 0);
lean_inc(v_a_1359_);
lean_dec_ref_known(v___x_1358_, 1);
v___x_1360_ = l_Lean_Parser_testParseModule(v_env_1355_, v_fname_1356_, v_a_1359_);
return v___x_1360_;
}
else
{
lean_object* v_a_1361_; lean_object* v___x_1363_; uint8_t v_isShared_1364_; uint8_t v_isSharedCheck_1368_; 
lean_dec_ref(v_fname_1356_);
lean_dec_ref(v_env_1355_);
v_a_1361_ = lean_ctor_get(v___x_1358_, 0);
v_isSharedCheck_1368_ = !lean_is_exclusive(v___x_1358_);
if (v_isSharedCheck_1368_ == 0)
{
v___x_1363_ = v___x_1358_;
v_isShared_1364_ = v_isSharedCheck_1368_;
goto v_resetjp_1362_;
}
else
{
lean_inc(v_a_1361_);
lean_dec(v___x_1358_);
v___x_1363_ = lean_box(0);
v_isShared_1364_ = v_isSharedCheck_1368_;
goto v_resetjp_1362_;
}
v_resetjp_1362_:
{
lean_object* v___x_1366_; 
if (v_isShared_1364_ == 0)
{
v___x_1366_ = v___x_1363_;
goto v_reusejp_1365_;
}
else
{
lean_object* v_reuseFailAlloc_1367_; 
v_reuseFailAlloc_1367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1367_, 0, v_a_1361_);
v___x_1366_ = v_reuseFailAlloc_1367_;
goto v_reusejp_1365_;
}
v_reusejp_1365_:
{
return v___x_1366_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_testParseFile___boxed(lean_object* v_env_1369_, lean_object* v_fname_1370_, lean_object* v_a_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l_Lean_Parser_testParseFile(v_env_1369_, v_fname_1370_);
return v_res_1372_;
}
}
lean_object* runtime_initialize_Lean_Parser_Module_Syntax(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Parser_Module(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Parser_Module_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_Module_Syntax(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser_Extra(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Parser_Module(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_Module_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Module_Syntax(uint8_t builtin);
lean_object* initialize_Lean_Parser_Module_Syntax(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Lean_Parser_Extra(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Parser_Module(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Module_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Module_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Parser_Module(builtin);
}
#ifdef __cplusplus
}
#endif
