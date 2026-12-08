// Lean compiler output
// Module: Lean.Elab.ParseImportsFast
// Imports: public import Lean.Parser.Module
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
typedef struct lean_struct_o_o_u8_o_u8_u8_u8_u8 { lean_object* f0; lean_object* f1; uint8_t f2; lean_object* f3; uint8_t f4; uint8_t f5; uint8_t f6; uint8_t f7; } lean_struct_o_o_u8_o_u8_u8_u8_u8;
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
extern uint32_t l_Lean_idBeginEscape;
uint8_t l_Lean_isLetterLike(uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t l_Lean_isSubScriptAlnum(uint32_t);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
extern uint32_t l_Lean_idEndEscape;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_instToJsonModuleHeader_toJson(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* l_Lean_String_toFileMap(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
static const lean_array_object l_Lean_ParseImports_instInhabitedState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ParseImports_instInhabitedState_default___closed__0 = (const lean_object*)&l_Lean_ParseImports_instInhabitedState_default___closed__0_value;
static const lean_ctor_object l_Lean_ParseImports_instInhabitedState_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ParseImports_instInhabitedState_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_ParseImports_instInhabitedState_default___closed__1 = (const lean_object*)&l_Lean_ParseImports_instInhabitedState_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ParseImports_instInhabitedState_default = (const lean_object*)&l_Lean_ParseImports_instInhabitedState_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_ParseImports_instInhabitedState = (const lean_object*)&l_Lean_ParseImports_instInhabitedState_default___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ParseImports_skip___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_skip___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_skip(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_skip___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ParseImports_instInhabitedParser_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ParseImports_skip___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
LEAN_EXPORT const lean_object* l_Lean_ParseImports_instInhabitedParser = (const lean_object*)&l_Lean_ParseImports_instInhabitedParser_value;
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_setPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_mkError(lean_object*, lean_object*);
static const lean_string_object l_Lean_ParseImports_State_mkEOIError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unexpected end of input"};
static const lean_object* l_Lean_ParseImports_State_mkEOIError___closed__0 = (const lean_object*)&l_Lean_ParseImports_State_mkEOIError___closed__0_value;
static const lean_ctor_object l_Lean_ParseImports_State_mkEOIError___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ParseImports_State_mkEOIError___closed__0_value)}};
static const lean_object* l_Lean_ParseImports_State_mkEOIError___closed__1 = (const lean_object*)&l_Lean_ParseImports_State_mkEOIError___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_mkEOIError(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_clearError(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unterminated comment"};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi___closed__0 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi___closed__0_value)}};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi___closed__1 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_finishCommentBlock(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_finishCommentBlock___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_takeUntil___flat___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ParseImports_takeWhile___lam__0(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeWhile___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeWhile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_andthen(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_instAndThenParser___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ParseImports_instAndThenParser___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ParseImports_instAndThenParser___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParseImports_instAndThenParser___closed__0 = (const lean_object*)&l_Lean_ParseImports_instAndThenParser___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ParseImports_instAndThenParser = (const lean_object*)&l_Lean_ParseImports_instAndThenParser___closed__0_value;
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___unboxed(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ParseImports_whitespace___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "tabs are not allowed; please configure your editor to expand them"};
static const lean_object* l_Lean_ParseImports_whitespace___flat___closed__0 = (const lean_object*)&l_Lean_ParseImports_whitespace___flat___closed__0_value;
static const lean_ctor_object l_Lean_ParseImports_whitespace___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ParseImports_whitespace___flat___closed__0_value)}};
static const lean_object* l_Lean_ParseImports_whitespace___flat___closed__1 = (const lean_object*)&l_Lean_ParseImports_whitespace___flat___closed__1_value;
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_whitespace___flat___unboxed(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace___flat(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_keywordCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_keywordCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ParseImports_keyword___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_ParseImports_keyword___lam__0___closed__0 = (const lean_object*)&l_Lean_ParseImports_keyword___lam__0___closed__0_value;
static const lean_string_object l_Lean_ParseImports_keyword___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "` expected"};
static const lean_object* l_Lean_ParseImports_keyword___lam__0___closed__1 = (const lean_object*)&l_Lean_ParseImports_keyword___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ParseImports_keyword___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_keyword___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_keyword(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ParseImports_isIdCont(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_isIdCont___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_pushImport(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ParseImports_isIdRestCold(uint32_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_isIdRestCold___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ParseImports_isIdRestFast(uint32_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_isIdRestFast___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___unboxed(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat___unboxed(uint8_t, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat(uint8_t, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "expected identifier"};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__0 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__0_value)}};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__1 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__1_value;
static const lean_string_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "unterminated identifier escape"};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__2 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__2_value)}};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__3 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0(uint8_t, uint32_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_moduleIdent___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_moduleIdent___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ParseImports_moduleIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ParseImports_moduleIdent___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ParseImports_moduleIdent___closed__0 = (const lean_object*)&l_Lean_ParseImports_moduleIdent___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ParseImports_moduleIdent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_atomic(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ParseImports_manyImports___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "cannot use 'public', 'meta', or 'all' without 'module'"};
static const lean_object* l_Lean_ParseImports_manyImports___closed__0 = (const lean_object*)&l_Lean_ParseImports_manyImports___closed__0_value;
static const lean_ctor_object l_Lean_ParseImports_manyImports___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_ParseImports_manyImports___closed__0_value)}};
static const lean_object* l_Lean_ParseImports_manyImports___closed__1 = (const lean_object*)&l_Lean_ParseImports_manyImports___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ParseImports_manyImports(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setIsModule___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setIsModule___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setIsModule(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setIsModule___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setMeta___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setMeta(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setMeta___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setExported___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setExported(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setExported___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setImportAll___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setImportAll(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_setImportAll___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Init"};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 102, 12, 179, 200, 220, 30, 26)}};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "`import` expected"};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___closed__0 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___closed__0_value)}};
static const lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___closed__1 = (const lean_object*)&l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "public"};
static const lean_object* l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__0 = (const lean_object*)&l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__0_value;
static const lean_string_object l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__1 = (const lean_object*)&l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__1_value;
static const lean_string_object l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__2 = (const lean_object*)&l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__2_value;
static const lean_string_object l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__3 = (const lean_object*)&l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_ParseImports_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "module"};
static const lean_object* l_Lean_ParseImports_main___closed__0 = (const lean_object*)&l_Lean_ParseImports_main___closed__0_value;
static const lean_string_object l_Lean_ParseImports_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "prelude"};
static const lean_object* l_Lean_ParseImports_main___closed__1 = (const lean_object*)&l_Lean_ParseImports_main___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ParseImports_main(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_parseImports_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_parseImports_x27___closed__0 = (const lean_object*)&l_Lean_parseImports_x27___closed__0_value;
static const lean_string_object l_Lean_parseImports_x27___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_parseImports_x27___closed__1 = (const lean_object*)&l_Lean_parseImports_x27___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_parseImports_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_parseImports_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonPrintImportResult_toJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonPrintImportResult_toJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1(lean_object*);
static const lean_string_object l_Lean_instToJsonPrintImportResult_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "result"};
static const lean_object* l_Lean_instToJsonPrintImportResult_toJson___closed__0 = (const lean_object*)&l_Lean_instToJsonPrintImportResult_toJson___closed__0_value;
static const lean_string_object l_Lean_instToJsonPrintImportResult_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "errors"};
static const lean_object* l_Lean_instToJsonPrintImportResult_toJson___closed__1 = (const lean_object*)&l_Lean_instToJsonPrintImportResult_toJson___closed__1_value;
static const lean_array_object l_Lean_instToJsonPrintImportResult_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instToJsonPrintImportResult_toJson___closed__2 = (const lean_object*)&l_Lean_instToJsonPrintImportResult_toJson___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonPrintImportResult_toJson(lean_object*);
static const lean_closure_object l_Lean_instToJsonPrintImportResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonPrintImportResult_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonPrintImportResult___closed__0 = (const lean_object*)&l_Lean_instToJsonPrintImportResult___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonPrintImportResult = (const lean_object*)&l_Lean_instToJsonPrintImportResult___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0(lean_object*);
static const lean_string_object l_Lean_instToJsonPrintImportsResult_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "imports"};
static const lean_object* l_Lean_instToJsonPrintImportsResult_toJson___closed__0 = (const lean_object*)&l_Lean_instToJsonPrintImportsResult_toJson___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonPrintImportsResult_toJson(lean_object*);
static const lean_closure_object l_Lean_instToJsonPrintImportsResult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonPrintImportsResult_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonPrintImportsResult___closed__0 = (const lean_object*)&l_Lean_instToJsonPrintImportsResult___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonPrintImportsResult = (const lean_object*)&l_Lean_instToJsonPrintImportsResult___closed__0_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_printImportsJson_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_printImportsJson_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_printImportsJson_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_printImportsJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_printImportsJson(lean_object*);
LEAN_EXPORT lean_object* l_Lean_printImportsJson___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ParseImports_skip___redArg(lean_object* v_s_10_){
_start:
{
lean_inc_ref(v_s_10_);
return v_s_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_skip___redArg___boxed(lean_object* v_s_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_ParseImports_skip___redArg(v_s_11_);
lean_dec_ref(v_s_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_skip(lean_object* v_x_13_, lean_object* v_s_14_){
_start:
{
lean_inc_ref(v_s_14_);
return v_s_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_skip___boxed(lean_object* v_x_15_, lean_object* v_s_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = l_Lean_ParseImports_skip(v_x_15_, v_s_16_);
lean_dec_ref(v_s_16_);
lean_dec_ref(v_x_15_);
return v_res_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_setPos(lean_object* v_s_19_, lean_object* v_pos_20_){
_start:
{
lean_object* v_imports_21_; uint8_t v_badModifier_22_; lean_object* v_error_x3f_23_; uint8_t v_isModule_24_; uint8_t v_isMeta_25_; uint8_t v_isExported_26_; uint8_t v_importAll_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_34_; 
v_imports_21_ = lean_ctor_get(v_s_19_, 0);
v_badModifier_22_ = lean_ctor_get_uint8(v_s_19_, sizeof(void*)*3);
v_error_x3f_23_ = lean_ctor_get(v_s_19_, 2);
v_isModule_24_ = lean_ctor_get_uint8(v_s_19_, sizeof(void*)*3 + 1);
v_isMeta_25_ = lean_ctor_get_uint8(v_s_19_, sizeof(void*)*3 + 2);
v_isExported_26_ = lean_ctor_get_uint8(v_s_19_, sizeof(void*)*3 + 3);
v_importAll_27_ = lean_ctor_get_uint8(v_s_19_, sizeof(void*)*3 + 4);
v_isSharedCheck_34_ = !lean_is_exclusive(v_s_19_);
if (v_isSharedCheck_34_ == 0)
{
lean_object* v_unused_35_; 
v_unused_35_ = lean_ctor_get(v_s_19_, 1);
lean_dec(v_unused_35_);
v___x_29_ = v_s_19_;
v_isShared_30_ = v_isSharedCheck_34_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_error_x3f_23_);
lean_inc(v_imports_21_);
lean_dec(v_s_19_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_34_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
lean_object* v___x_32_; 
if (v_isShared_30_ == 0)
{
lean_ctor_set(v___x_29_, 1, v_pos_20_);
v___x_32_ = v___x_29_;
goto v_reusejp_31_;
}
else
{
lean_object* v_reuseFailAlloc_33_; 
v_reuseFailAlloc_33_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_33_, 0, v_imports_21_);
lean_ctor_set(v_reuseFailAlloc_33_, 1, v_pos_20_);
lean_ctor_set(v_reuseFailAlloc_33_, 2, v_error_x3f_23_);
lean_ctor_set_uint8(v_reuseFailAlloc_33_, sizeof(void*)*3, v_badModifier_22_);
lean_ctor_set_uint8(v_reuseFailAlloc_33_, sizeof(void*)*3 + 1, v_isModule_24_);
lean_ctor_set_uint8(v_reuseFailAlloc_33_, sizeof(void*)*3 + 2, v_isMeta_25_);
lean_ctor_set_uint8(v_reuseFailAlloc_33_, sizeof(void*)*3 + 3, v_isExported_26_);
lean_ctor_set_uint8(v_reuseFailAlloc_33_, sizeof(void*)*3 + 4, v_importAll_27_);
v___x_32_ = v_reuseFailAlloc_33_;
goto v_reusejp_31_;
}
v_reusejp_31_:
{
return v___x_32_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_mkError(lean_object* v_s_36_, lean_object* v_msg_37_){
_start:
{
lean_object* v_imports_38_; lean_object* v_pos_39_; uint8_t v_badModifier_40_; uint8_t v_isModule_41_; uint8_t v_isMeta_42_; uint8_t v_isExported_43_; uint8_t v_importAll_44_; lean_object* v___x_46_; uint8_t v_isShared_47_; uint8_t v_isSharedCheck_52_; 
v_imports_38_ = lean_ctor_get(v_s_36_, 0);
v_pos_39_ = lean_ctor_get(v_s_36_, 1);
v_badModifier_40_ = lean_ctor_get_uint8(v_s_36_, sizeof(void*)*3);
v_isModule_41_ = lean_ctor_get_uint8(v_s_36_, sizeof(void*)*3 + 1);
v_isMeta_42_ = lean_ctor_get_uint8(v_s_36_, sizeof(void*)*3 + 2);
v_isExported_43_ = lean_ctor_get_uint8(v_s_36_, sizeof(void*)*3 + 3);
v_importAll_44_ = lean_ctor_get_uint8(v_s_36_, sizeof(void*)*3 + 4);
v_isSharedCheck_52_ = !lean_is_exclusive(v_s_36_);
if (v_isSharedCheck_52_ == 0)
{
lean_object* v_unused_53_; 
v_unused_53_ = lean_ctor_get(v_s_36_, 2);
lean_dec(v_unused_53_);
v___x_46_ = v_s_36_;
v_isShared_47_ = v_isSharedCheck_52_;
goto v_resetjp_45_;
}
else
{
lean_inc(v_pos_39_);
lean_inc(v_imports_38_);
lean_dec(v_s_36_);
v___x_46_ = lean_box(0);
v_isShared_47_ = v_isSharedCheck_52_;
goto v_resetjp_45_;
}
v_resetjp_45_:
{
lean_object* v___x_48_; lean_object* v___x_50_; 
v___x_48_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_48_, 0, v_msg_37_);
if (v_isShared_47_ == 0)
{
lean_ctor_set(v___x_46_, 2, v___x_48_);
v___x_50_ = v___x_46_;
goto v_reusejp_49_;
}
else
{
lean_object* v_reuseFailAlloc_51_; 
v_reuseFailAlloc_51_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_51_, 0, v_imports_38_);
lean_ctor_set(v_reuseFailAlloc_51_, 1, v_pos_39_);
lean_ctor_set(v_reuseFailAlloc_51_, 2, v___x_48_);
lean_ctor_set_uint8(v_reuseFailAlloc_51_, sizeof(void*)*3, v_badModifier_40_);
lean_ctor_set_uint8(v_reuseFailAlloc_51_, sizeof(void*)*3 + 1, v_isModule_41_);
lean_ctor_set_uint8(v_reuseFailAlloc_51_, sizeof(void*)*3 + 2, v_isMeta_42_);
lean_ctor_set_uint8(v_reuseFailAlloc_51_, sizeof(void*)*3 + 3, v_isExported_43_);
lean_ctor_set_uint8(v_reuseFailAlloc_51_, sizeof(void*)*3 + 4, v_importAll_44_);
v___x_50_ = v_reuseFailAlloc_51_;
goto v_reusejp_49_;
}
v_reusejp_49_:
{
return v___x_50_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_mkEOIError(lean_object* v_s_57_){
_start:
{
lean_object* v_imports_58_; lean_object* v_pos_59_; uint8_t v_badModifier_60_; uint8_t v_isModule_61_; uint8_t v_isMeta_62_; uint8_t v_isExported_63_; uint8_t v_importAll_64_; lean_object* v___x_66_; uint8_t v_isShared_67_; uint8_t v_isSharedCheck_72_; 
v_imports_58_ = lean_ctor_get(v_s_57_, 0);
v_pos_59_ = lean_ctor_get(v_s_57_, 1);
v_badModifier_60_ = lean_ctor_get_uint8(v_s_57_, sizeof(void*)*3);
v_isModule_61_ = lean_ctor_get_uint8(v_s_57_, sizeof(void*)*3 + 1);
v_isMeta_62_ = lean_ctor_get_uint8(v_s_57_, sizeof(void*)*3 + 2);
v_isExported_63_ = lean_ctor_get_uint8(v_s_57_, sizeof(void*)*3 + 3);
v_importAll_64_ = lean_ctor_get_uint8(v_s_57_, sizeof(void*)*3 + 4);
v_isSharedCheck_72_ = !lean_is_exclusive(v_s_57_);
if (v_isSharedCheck_72_ == 0)
{
lean_object* v_unused_73_; 
v_unused_73_ = lean_ctor_get(v_s_57_, 2);
lean_dec(v_unused_73_);
v___x_66_ = v_s_57_;
v_isShared_67_ = v_isSharedCheck_72_;
goto v_resetjp_65_;
}
else
{
lean_inc(v_pos_59_);
lean_inc(v_imports_58_);
lean_dec(v_s_57_);
v___x_66_ = lean_box(0);
v_isShared_67_ = v_isSharedCheck_72_;
goto v_resetjp_65_;
}
v_resetjp_65_:
{
lean_object* v___x_68_; lean_object* v___x_70_; 
v___x_68_ = ((lean_object*)(l_Lean_ParseImports_State_mkEOIError___closed__1));
if (v_isShared_67_ == 0)
{
lean_ctor_set(v___x_66_, 2, v___x_68_);
v___x_70_ = v___x_66_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v_imports_58_);
lean_ctor_set(v_reuseFailAlloc_71_, 1, v_pos_59_);
lean_ctor_set(v_reuseFailAlloc_71_, 2, v___x_68_);
lean_ctor_set_uint8(v_reuseFailAlloc_71_, sizeof(void*)*3, v_badModifier_60_);
lean_ctor_set_uint8(v_reuseFailAlloc_71_, sizeof(void*)*3 + 1, v_isModule_61_);
lean_ctor_set_uint8(v_reuseFailAlloc_71_, sizeof(void*)*3 + 2, v_isMeta_62_);
lean_ctor_set_uint8(v_reuseFailAlloc_71_, sizeof(void*)*3 + 3, v_isExported_63_);
lean_ctor_set_uint8(v_reuseFailAlloc_71_, sizeof(void*)*3 + 4, v_importAll_64_);
v___x_70_ = v_reuseFailAlloc_71_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
return v___x_70_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_clearError(lean_object* v_s_74_){
_start:
{
lean_object* v_imports_75_; lean_object* v_pos_76_; uint8_t v_isModule_77_; uint8_t v_isMeta_78_; uint8_t v_isExported_79_; uint8_t v_importAll_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_89_; 
v_imports_75_ = lean_ctor_get(v_s_74_, 0);
v_pos_76_ = lean_ctor_get(v_s_74_, 1);
v_isModule_77_ = lean_ctor_get_uint8(v_s_74_, sizeof(void*)*3 + 1);
v_isMeta_78_ = lean_ctor_get_uint8(v_s_74_, sizeof(void*)*3 + 2);
v_isExported_79_ = lean_ctor_get_uint8(v_s_74_, sizeof(void*)*3 + 3);
v_importAll_80_ = lean_ctor_get_uint8(v_s_74_, sizeof(void*)*3 + 4);
v_isSharedCheck_89_ = !lean_is_exclusive(v_s_74_);
if (v_isSharedCheck_89_ == 0)
{
lean_object* v_unused_90_; 
v_unused_90_ = lean_ctor_get(v_s_74_, 2);
lean_dec(v_unused_90_);
v___x_82_ = v_s_74_;
v_isShared_83_ = v_isSharedCheck_89_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_pos_76_);
lean_inc(v_imports_75_);
lean_dec(v_s_74_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_89_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
uint8_t v___x_84_; lean_object* v___x_85_; lean_object* v___x_87_; 
v___x_84_ = 0;
v___x_85_ = lean_box(0);
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 2, v___x_85_);
v___x_87_ = v___x_82_;
goto v_reusejp_86_;
}
else
{
lean_object* v_reuseFailAlloc_88_; 
v_reuseFailAlloc_88_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_88_, 0, v_imports_75_);
lean_ctor_set(v_reuseFailAlloc_88_, 1, v_pos_76_);
lean_ctor_set(v_reuseFailAlloc_88_, 2, v___x_85_);
lean_ctor_set_uint8(v_reuseFailAlloc_88_, sizeof(void*)*3 + 1, v_isModule_77_);
lean_ctor_set_uint8(v_reuseFailAlloc_88_, sizeof(void*)*3 + 2, v_isMeta_78_);
lean_ctor_set_uint8(v_reuseFailAlloc_88_, sizeof(void*)*3 + 3, v_isExported_79_);
lean_ctor_set_uint8(v_reuseFailAlloc_88_, sizeof(void*)*3 + 4, v_importAll_80_);
v___x_87_ = v_reuseFailAlloc_88_;
goto v_reusejp_86_;
}
v_reusejp_86_:
{
lean_ctor_set_uint8(v___x_87_, sizeof(void*)*3, v___x_84_);
return v___x_87_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next(lean_object* v_s_91_, lean_object* v_input_92_, lean_object* v_pos_93_){
_start:
{
lean_object* v_imports_94_; uint8_t v_badModifier_95_; lean_object* v_error_x3f_96_; uint8_t v_isModule_97_; uint8_t v_isMeta_98_; uint8_t v_isExported_99_; uint8_t v_importAll_100_; lean_object* v___x_102_; uint8_t v_isShared_103_; uint8_t v_isSharedCheck_108_; 
v_imports_94_ = lean_ctor_get(v_s_91_, 0);
v_badModifier_95_ = lean_ctor_get_uint8(v_s_91_, sizeof(void*)*3);
v_error_x3f_96_ = lean_ctor_get(v_s_91_, 2);
v_isModule_97_ = lean_ctor_get_uint8(v_s_91_, sizeof(void*)*3 + 1);
v_isMeta_98_ = lean_ctor_get_uint8(v_s_91_, sizeof(void*)*3 + 2);
v_isExported_99_ = lean_ctor_get_uint8(v_s_91_, sizeof(void*)*3 + 3);
v_importAll_100_ = lean_ctor_get_uint8(v_s_91_, sizeof(void*)*3 + 4);
v_isSharedCheck_108_ = !lean_is_exclusive(v_s_91_);
if (v_isSharedCheck_108_ == 0)
{
lean_object* v_unused_109_; 
v_unused_109_ = lean_ctor_get(v_s_91_, 1);
lean_dec(v_unused_109_);
v___x_102_ = v_s_91_;
v_isShared_103_ = v_isSharedCheck_108_;
goto v_resetjp_101_;
}
else
{
lean_inc(v_error_x3f_96_);
lean_inc(v_imports_94_);
lean_dec(v_s_91_);
v___x_102_ = lean_box(0);
v_isShared_103_ = v_isSharedCheck_108_;
goto v_resetjp_101_;
}
v_resetjp_101_:
{
lean_object* v___x_104_; lean_object* v___x_106_; 
v___x_104_ = lean_string_utf8_next(v_input_92_, v_pos_93_);
if (v_isShared_103_ == 0)
{
lean_ctor_set(v___x_102_, 1, v___x_104_);
v___x_106_ = v___x_102_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v_imports_94_);
lean_ctor_set(v_reuseFailAlloc_107_, 1, v___x_104_);
lean_ctor_set(v_reuseFailAlloc_107_, 2, v_error_x3f_96_);
lean_ctor_set_uint8(v_reuseFailAlloc_107_, sizeof(void*)*3, v_badModifier_95_);
lean_ctor_set_uint8(v_reuseFailAlloc_107_, sizeof(void*)*3 + 1, v_isModule_97_);
lean_ctor_set_uint8(v_reuseFailAlloc_107_, sizeof(void*)*3 + 2, v_isMeta_98_);
lean_ctor_set_uint8(v_reuseFailAlloc_107_, sizeof(void*)*3 + 3, v_isExported_99_);
lean_ctor_set_uint8(v_reuseFailAlloc_107_, sizeof(void*)*3 + 4, v_importAll_100_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next___boxed(lean_object* v_s_110_, lean_object* v_input_111_, lean_object* v_pos_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Lean_ParseImports_State_next(v_s_110_, v_input_111_, v_pos_112_);
lean_dec(v_pos_112_);
lean_dec_ref(v_input_111_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next_x27___redArg(lean_object* v_s_114_, lean_object* v_input_115_, lean_object* v_pos_116_){
_start:
{
lean_object* v_imports_117_; uint8_t v_badModifier_118_; lean_object* v_error_x3f_119_; uint8_t v_isModule_120_; uint8_t v_isMeta_121_; uint8_t v_isExported_122_; uint8_t v_importAll_123_; lean_object* v___x_125_; uint8_t v_isShared_126_; uint8_t v_isSharedCheck_131_; 
v_imports_117_ = lean_ctor_get(v_s_114_, 0);
v_badModifier_118_ = lean_ctor_get_uint8(v_s_114_, sizeof(void*)*3);
v_error_x3f_119_ = lean_ctor_get(v_s_114_, 2);
v_isModule_120_ = lean_ctor_get_uint8(v_s_114_, sizeof(void*)*3 + 1);
v_isMeta_121_ = lean_ctor_get_uint8(v_s_114_, sizeof(void*)*3 + 2);
v_isExported_122_ = lean_ctor_get_uint8(v_s_114_, sizeof(void*)*3 + 3);
v_importAll_123_ = lean_ctor_get_uint8(v_s_114_, sizeof(void*)*3 + 4);
v_isSharedCheck_131_ = !lean_is_exclusive(v_s_114_);
if (v_isSharedCheck_131_ == 0)
{
lean_object* v_unused_132_; 
v_unused_132_ = lean_ctor_get(v_s_114_, 1);
lean_dec(v_unused_132_);
v___x_125_ = v_s_114_;
v_isShared_126_ = v_isSharedCheck_131_;
goto v_resetjp_124_;
}
else
{
lean_inc(v_error_x3f_119_);
lean_inc(v_imports_117_);
lean_dec(v_s_114_);
v___x_125_ = lean_box(0);
v_isShared_126_ = v_isSharedCheck_131_;
goto v_resetjp_124_;
}
v_resetjp_124_:
{
lean_object* v___x_127_; lean_object* v___x_129_; 
v___x_127_ = lean_string_utf8_next_fast(v_input_115_, v_pos_116_);
if (v_isShared_126_ == 0)
{
lean_ctor_set(v___x_125_, 1, v___x_127_);
v___x_129_ = v___x_125_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v_imports_117_);
lean_ctor_set(v_reuseFailAlloc_130_, 1, v___x_127_);
lean_ctor_set(v_reuseFailAlloc_130_, 2, v_error_x3f_119_);
lean_ctor_set_uint8(v_reuseFailAlloc_130_, sizeof(void*)*3, v_badModifier_118_);
lean_ctor_set_uint8(v_reuseFailAlloc_130_, sizeof(void*)*3 + 1, v_isModule_120_);
lean_ctor_set_uint8(v_reuseFailAlloc_130_, sizeof(void*)*3 + 2, v_isMeta_121_);
lean_ctor_set_uint8(v_reuseFailAlloc_130_, sizeof(void*)*3 + 3, v_isExported_122_);
lean_ctor_set_uint8(v_reuseFailAlloc_130_, sizeof(void*)*3 + 4, v_importAll_123_);
v___x_129_ = v_reuseFailAlloc_130_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
return v___x_129_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next_x27___redArg___boxed(lean_object* v_s_133_, lean_object* v_input_134_, lean_object* v_pos_135_){
_start:
{
lean_object* v_res_136_; 
v_res_136_ = l_Lean_ParseImports_State_next_x27___redArg(v_s_133_, v_input_134_, v_pos_135_);
lean_dec(v_pos_135_);
lean_dec_ref(v_input_134_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next_x27(lean_object* v_s_137_, lean_object* v_input_138_, lean_object* v_pos_139_, lean_object* v_h_140_){
_start:
{
lean_object* v_imports_141_; uint8_t v_badModifier_142_; lean_object* v_error_x3f_143_; uint8_t v_isModule_144_; uint8_t v_isMeta_145_; uint8_t v_isExported_146_; uint8_t v_importAll_147_; lean_object* v___x_149_; uint8_t v_isShared_150_; uint8_t v_isSharedCheck_155_; 
v_imports_141_ = lean_ctor_get(v_s_137_, 0);
v_badModifier_142_ = lean_ctor_get_uint8(v_s_137_, sizeof(void*)*3);
v_error_x3f_143_ = lean_ctor_get(v_s_137_, 2);
v_isModule_144_ = lean_ctor_get_uint8(v_s_137_, sizeof(void*)*3 + 1);
v_isMeta_145_ = lean_ctor_get_uint8(v_s_137_, sizeof(void*)*3 + 2);
v_isExported_146_ = lean_ctor_get_uint8(v_s_137_, sizeof(void*)*3 + 3);
v_importAll_147_ = lean_ctor_get_uint8(v_s_137_, sizeof(void*)*3 + 4);
v_isSharedCheck_155_ = !lean_is_exclusive(v_s_137_);
if (v_isSharedCheck_155_ == 0)
{
lean_object* v_unused_156_; 
v_unused_156_ = lean_ctor_get(v_s_137_, 1);
lean_dec(v_unused_156_);
v___x_149_ = v_s_137_;
v_isShared_150_ = v_isSharedCheck_155_;
goto v_resetjp_148_;
}
else
{
lean_inc(v_error_x3f_143_);
lean_inc(v_imports_141_);
lean_dec(v_s_137_);
v___x_149_ = lean_box(0);
v_isShared_150_ = v_isSharedCheck_155_;
goto v_resetjp_148_;
}
v_resetjp_148_:
{
lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_151_ = lean_string_utf8_next_fast(v_input_138_, v_pos_139_);
if (v_isShared_150_ == 0)
{
lean_ctor_set(v___x_149_, 1, v___x_151_);
v___x_153_ = v___x_149_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_imports_141_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v___x_151_);
lean_ctor_set(v_reuseFailAlloc_154_, 2, v_error_x3f_143_);
lean_ctor_set_uint8(v_reuseFailAlloc_154_, sizeof(void*)*3, v_badModifier_142_);
lean_ctor_set_uint8(v_reuseFailAlloc_154_, sizeof(void*)*3 + 1, v_isModule_144_);
lean_ctor_set_uint8(v_reuseFailAlloc_154_, sizeof(void*)*3 + 2, v_isMeta_145_);
lean_ctor_set_uint8(v_reuseFailAlloc_154_, sizeof(void*)*3 + 3, v_isExported_146_);
lean_ctor_set_uint8(v_reuseFailAlloc_154_, sizeof(void*)*3 + 4, v_importAll_147_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_next_x27___boxed(lean_object* v_s_157_, lean_object* v_input_158_, lean_object* v_pos_159_, lean_object* v_h_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_Lean_ParseImports_State_next_x27(v_s_157_, v_input_158_, v_pos_159_, v_h_160_);
lean_dec(v_pos_159_);
lean_dec_ref(v_input_158_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi(lean_object* v_s_165_){
_start:
{
lean_object* v_imports_166_; lean_object* v_pos_167_; uint8_t v_badModifier_168_; uint8_t v_isModule_169_; uint8_t v_isMeta_170_; uint8_t v_isExported_171_; uint8_t v_importAll_172_; lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_180_; 
v_imports_166_ = lean_ctor_get(v_s_165_, 0);
v_pos_167_ = lean_ctor_get(v_s_165_, 1);
v_badModifier_168_ = lean_ctor_get_uint8(v_s_165_, sizeof(void*)*3);
v_isModule_169_ = lean_ctor_get_uint8(v_s_165_, sizeof(void*)*3 + 1);
v_isMeta_170_ = lean_ctor_get_uint8(v_s_165_, sizeof(void*)*3 + 2);
v_isExported_171_ = lean_ctor_get_uint8(v_s_165_, sizeof(void*)*3 + 3);
v_importAll_172_ = lean_ctor_get_uint8(v_s_165_, sizeof(void*)*3 + 4);
v_isSharedCheck_180_ = !lean_is_exclusive(v_s_165_);
if (v_isSharedCheck_180_ == 0)
{
lean_object* v_unused_181_; 
v_unused_181_ = lean_ctor_get(v_s_165_, 2);
lean_dec(v_unused_181_);
v___x_174_ = v_s_165_;
v_isShared_175_ = v_isSharedCheck_180_;
goto v_resetjp_173_;
}
else
{
lean_inc(v_pos_167_);
lean_inc(v_imports_166_);
lean_dec(v_s_165_);
v___x_174_ = lean_box(0);
v_isShared_175_ = v_isSharedCheck_180_;
goto v_resetjp_173_;
}
v_resetjp_173_:
{
lean_object* v___x_176_; lean_object* v___x_178_; 
v___x_176_ = ((lean_object*)(l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi___closed__1));
if (v_isShared_175_ == 0)
{
lean_ctor_set(v___x_174_, 2, v___x_176_);
v___x_178_ = v___x_174_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_imports_166_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v_pos_167_);
lean_ctor_set(v_reuseFailAlloc_179_, 2, v___x_176_);
lean_ctor_set_uint8(v_reuseFailAlloc_179_, sizeof(void*)*3, v_badModifier_168_);
lean_ctor_set_uint8(v_reuseFailAlloc_179_, sizeof(void*)*3 + 1, v_isModule_169_);
lean_ctor_set_uint8(v_reuseFailAlloc_179_, sizeof(void*)*3 + 2, v_isMeta_170_);
lean_ctor_set_uint8(v_reuseFailAlloc_179_, sizeof(void*)*3 + 3, v_isExported_171_);
lean_ctor_set_uint8(v_reuseFailAlloc_179_, sizeof(void*)*3 + 4, v_importAll_172_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_finishCommentBlock(lean_object* v_nesting_182_, lean_object* v_input_183_, lean_object* v_s_184_){
_start:
{
lean_object* v_imports_185_; lean_object* v_pos_186_; uint8_t v_badModifier_187_; lean_object* v_error_x3f_188_; uint8_t v_isModule_189_; uint8_t v_isMeta_190_; uint8_t v_isExported_191_; uint8_t v_importAll_192_; uint8_t v___x_193_; 
v_imports_185_ = lean_ctor_get(v_s_184_, 0);
v_pos_186_ = lean_ctor_get(v_s_184_, 1);
v_badModifier_187_ = lean_ctor_get_uint8(v_s_184_, sizeof(void*)*3);
v_error_x3f_188_ = lean_ctor_get(v_s_184_, 2);
v_isModule_189_ = lean_ctor_get_uint8(v_s_184_, sizeof(void*)*3 + 1);
v_isMeta_190_ = lean_ctor_get_uint8(v_s_184_, sizeof(void*)*3 + 2);
v_isExported_191_ = lean_ctor_get_uint8(v_s_184_, sizeof(void*)*3 + 3);
v_importAll_192_ = lean_ctor_get_uint8(v_s_184_, sizeof(void*)*3 + 4);
v___x_193_ = lean_string_utf8_at_end(v_input_183_, v_pos_186_);
if (v___x_193_ == 0)
{
uint32_t v_curr_194_; lean_object* v_i_195_; uint32_t v___x_196_; uint8_t v___x_197_; 
v_curr_194_ = lean_string_utf8_get_fast(v_input_183_, v_pos_186_);
v_i_195_ = lean_string_utf8_next_fast(v_input_183_, v_pos_186_);
v___x_196_ = 45;
v___x_197_ = lean_uint32_dec_eq(v_curr_194_, v___x_196_);
if (v___x_197_ == 0)
{
uint32_t v___x_198_; uint8_t v___x_199_; 
v___x_198_ = 47;
v___x_199_ = lean_uint32_dec_eq(v_curr_194_, v___x_198_);
if (v___x_199_ == 0)
{
lean_object* v___x_201_; uint8_t v_isShared_202_; uint8_t v_isSharedCheck_207_; 
lean_inc(v_error_x3f_188_);
lean_inc_ref(v_imports_185_);
v_isSharedCheck_207_ = !lean_is_exclusive(v_s_184_);
if (v_isSharedCheck_207_ == 0)
{
lean_object* v_unused_208_; lean_object* v_unused_209_; lean_object* v_unused_210_; 
v_unused_208_ = lean_ctor_get(v_s_184_, 2);
lean_dec(v_unused_208_);
v_unused_209_ = lean_ctor_get(v_s_184_, 1);
lean_dec(v_unused_209_);
v_unused_210_ = lean_ctor_get(v_s_184_, 0);
lean_dec(v_unused_210_);
v___x_201_ = v_s_184_;
v_isShared_202_ = v_isSharedCheck_207_;
goto v_resetjp_200_;
}
else
{
lean_dec(v_s_184_);
v___x_201_ = lean_box(0);
v_isShared_202_ = v_isSharedCheck_207_;
goto v_resetjp_200_;
}
v_resetjp_200_:
{
lean_object* v___x_204_; 
if (v_isShared_202_ == 0)
{
lean_ctor_set(v___x_201_, 1, v_i_195_);
v___x_204_ = v___x_201_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_206_; 
v_reuseFailAlloc_206_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_206_, 0, v_imports_185_);
lean_ctor_set(v_reuseFailAlloc_206_, 1, v_i_195_);
lean_ctor_set(v_reuseFailAlloc_206_, 2, v_error_x3f_188_);
lean_ctor_set_uint8(v_reuseFailAlloc_206_, sizeof(void*)*3, v_badModifier_187_);
lean_ctor_set_uint8(v_reuseFailAlloc_206_, sizeof(void*)*3 + 1, v_isModule_189_);
lean_ctor_set_uint8(v_reuseFailAlloc_206_, sizeof(void*)*3 + 2, v_isMeta_190_);
lean_ctor_set_uint8(v_reuseFailAlloc_206_, sizeof(void*)*3 + 3, v_isExported_191_);
lean_ctor_set_uint8(v_reuseFailAlloc_206_, sizeof(void*)*3 + 4, v_importAll_192_);
v___x_204_ = v_reuseFailAlloc_206_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
v_s_184_ = v___x_204_;
goto _start;
}
}
}
else
{
uint8_t v___x_211_; 
v___x_211_ = lean_string_utf8_at_end(v_input_183_, v_i_195_);
if (v___x_211_ == 0)
{
lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_228_; 
lean_inc(v_error_x3f_188_);
lean_inc_ref(v_imports_185_);
v_isSharedCheck_228_ = !lean_is_exclusive(v_s_184_);
if (v_isSharedCheck_228_ == 0)
{
lean_object* v_unused_229_; lean_object* v_unused_230_; lean_object* v_unused_231_; 
v_unused_229_ = lean_ctor_get(v_s_184_, 2);
lean_dec(v_unused_229_);
v_unused_230_ = lean_ctor_get(v_s_184_, 1);
lean_dec(v_unused_230_);
v_unused_231_ = lean_ctor_get(v_s_184_, 0);
lean_dec(v_unused_231_);
v___x_213_ = v_s_184_;
v_isShared_214_ = v_isSharedCheck_228_;
goto v_resetjp_212_;
}
else
{
lean_dec(v_s_184_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_228_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
uint32_t v_curr_215_; uint8_t v___x_216_; 
v_curr_215_ = lean_string_utf8_get_fast(v_input_183_, v_i_195_);
v___x_216_ = lean_uint32_dec_eq(v_curr_215_, v___x_196_);
if (v___x_216_ == 0)
{
lean_object* v___x_218_; 
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 1, v_i_195_);
v___x_218_ = v___x_213_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v_imports_185_);
lean_ctor_set(v_reuseFailAlloc_220_, 1, v_i_195_);
lean_ctor_set(v_reuseFailAlloc_220_, 2, v_error_x3f_188_);
lean_ctor_set_uint8(v_reuseFailAlloc_220_, sizeof(void*)*3, v_badModifier_187_);
lean_ctor_set_uint8(v_reuseFailAlloc_220_, sizeof(void*)*3 + 1, v_isModule_189_);
lean_ctor_set_uint8(v_reuseFailAlloc_220_, sizeof(void*)*3 + 2, v_isMeta_190_);
lean_ctor_set_uint8(v_reuseFailAlloc_220_, sizeof(void*)*3 + 3, v_isExported_191_);
lean_ctor_set_uint8(v_reuseFailAlloc_220_, sizeof(void*)*3 + 4, v_importAll_192_);
v___x_218_ = v_reuseFailAlloc_220_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
v_s_184_ = v___x_218_;
goto _start;
}
}
else
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_225_; 
v___x_221_ = lean_unsigned_to_nat(1u);
v___x_222_ = lean_nat_add(v_nesting_182_, v___x_221_);
lean_dec(v_nesting_182_);
v___x_223_ = lean_string_utf8_next_fast(v_input_183_, v_i_195_);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 1, v___x_223_);
v___x_225_ = v___x_213_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v_imports_185_);
lean_ctor_set(v_reuseFailAlloc_227_, 1, v___x_223_);
lean_ctor_set(v_reuseFailAlloc_227_, 2, v_error_x3f_188_);
lean_ctor_set_uint8(v_reuseFailAlloc_227_, sizeof(void*)*3, v_badModifier_187_);
lean_ctor_set_uint8(v_reuseFailAlloc_227_, sizeof(void*)*3 + 1, v_isModule_189_);
lean_ctor_set_uint8(v_reuseFailAlloc_227_, sizeof(void*)*3 + 2, v_isMeta_190_);
lean_ctor_set_uint8(v_reuseFailAlloc_227_, sizeof(void*)*3 + 3, v_isExported_191_);
lean_ctor_set_uint8(v_reuseFailAlloc_227_, sizeof(void*)*3 + 4, v_importAll_192_);
v___x_225_ = v_reuseFailAlloc_227_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
v_nesting_182_ = v___x_222_;
v_s_184_ = v___x_225_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_232_; 
lean_dec(v_nesting_182_);
v___x_232_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi(v_s_184_);
return v___x_232_;
}
}
}
else
{
uint8_t v___x_233_; 
v___x_233_ = lean_string_utf8_at_end(v_input_183_, v_i_195_);
if (v___x_233_ == 0)
{
lean_object* v___x_235_; uint8_t v_isShared_236_; uint8_t v_isSharedCheck_256_; 
lean_inc(v_error_x3f_188_);
lean_inc_ref(v_imports_185_);
v_isSharedCheck_256_ = !lean_is_exclusive(v_s_184_);
if (v_isSharedCheck_256_ == 0)
{
lean_object* v_unused_257_; lean_object* v_unused_258_; lean_object* v_unused_259_; 
v_unused_257_ = lean_ctor_get(v_s_184_, 2);
lean_dec(v_unused_257_);
v_unused_258_ = lean_ctor_get(v_s_184_, 1);
lean_dec(v_unused_258_);
v_unused_259_ = lean_ctor_get(v_s_184_, 0);
lean_dec(v_unused_259_);
v___x_235_ = v_s_184_;
v_isShared_236_ = v_isSharedCheck_256_;
goto v_resetjp_234_;
}
else
{
lean_dec(v_s_184_);
v___x_235_ = lean_box(0);
v_isShared_236_ = v_isSharedCheck_256_;
goto v_resetjp_234_;
}
v_resetjp_234_:
{
uint32_t v_curr_237_; uint32_t v___x_238_; uint8_t v___x_239_; 
v_curr_237_ = lean_string_utf8_get_fast(v_input_183_, v_i_195_);
v___x_238_ = 47;
v___x_239_ = lean_uint32_dec_eq(v_curr_237_, v___x_238_);
if (v___x_239_ == 0)
{
lean_object* v___x_241_; 
if (v_isShared_236_ == 0)
{
lean_ctor_set(v___x_235_, 1, v_i_195_);
v___x_241_ = v___x_235_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_imports_185_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_i_195_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_error_x3f_188_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*3, v_badModifier_187_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*3 + 1, v_isModule_189_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*3 + 2, v_isMeta_190_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*3 + 3, v_isExported_191_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*3 + 4, v_importAll_192_);
v___x_241_ = v_reuseFailAlloc_243_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
v_s_184_ = v___x_241_;
goto _start;
}
}
else
{
lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_244_ = lean_unsigned_to_nat(1u);
v___x_245_ = lean_nat_dec_eq(v_nesting_182_, v___x_244_);
if (v___x_245_ == 0)
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_249_; 
v___x_246_ = lean_nat_sub(v_nesting_182_, v___x_244_);
lean_dec(v_nesting_182_);
v___x_247_ = lean_string_utf8_next_fast(v_input_183_, v_i_195_);
if (v_isShared_236_ == 0)
{
lean_ctor_set(v___x_235_, 1, v___x_247_);
v___x_249_ = v___x_235_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v_imports_185_);
lean_ctor_set(v_reuseFailAlloc_251_, 1, v___x_247_);
lean_ctor_set(v_reuseFailAlloc_251_, 2, v_error_x3f_188_);
lean_ctor_set_uint8(v_reuseFailAlloc_251_, sizeof(void*)*3, v_badModifier_187_);
lean_ctor_set_uint8(v_reuseFailAlloc_251_, sizeof(void*)*3 + 1, v_isModule_189_);
lean_ctor_set_uint8(v_reuseFailAlloc_251_, sizeof(void*)*3 + 2, v_isMeta_190_);
lean_ctor_set_uint8(v_reuseFailAlloc_251_, sizeof(void*)*3 + 3, v_isExported_191_);
lean_ctor_set_uint8(v_reuseFailAlloc_251_, sizeof(void*)*3 + 4, v_importAll_192_);
v___x_249_ = v_reuseFailAlloc_251_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
v_nesting_182_ = v___x_246_;
v_s_184_ = v___x_249_;
goto _start;
}
}
else
{
lean_object* v___x_252_; lean_object* v___x_254_; 
lean_dec(v_nesting_182_);
v___x_252_ = lean_string_utf8_next(v_input_183_, v_i_195_);
if (v_isShared_236_ == 0)
{
lean_ctor_set(v___x_235_, 1, v___x_252_);
v___x_254_ = v___x_235_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_imports_185_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v___x_252_);
lean_ctor_set(v_reuseFailAlloc_255_, 2, v_error_x3f_188_);
lean_ctor_set_uint8(v_reuseFailAlloc_255_, sizeof(void*)*3, v_badModifier_187_);
lean_ctor_set_uint8(v_reuseFailAlloc_255_, sizeof(void*)*3 + 1, v_isModule_189_);
lean_ctor_set_uint8(v_reuseFailAlloc_255_, sizeof(void*)*3 + 2, v_isMeta_190_);
lean_ctor_set_uint8(v_reuseFailAlloc_255_, sizeof(void*)*3 + 3, v_isExported_191_);
lean_ctor_set_uint8(v_reuseFailAlloc_255_, sizeof(void*)*3 + 4, v_importAll_192_);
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
}
else
{
lean_object* v___x_260_; 
lean_dec(v_nesting_182_);
v___x_260_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi(v_s_184_);
return v___x_260_;
}
}
}
else
{
lean_object* v___x_261_; 
lean_dec(v_nesting_182_);
v___x_261_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_finishCommentBlock_eoi(v_s_184_);
return v___x_261_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_finishCommentBlock___boxed(lean_object* v_nesting_262_, lean_object* v_input_263_, lean_object* v_s_264_){
_start:
{
lean_object* v_res_265_; 
v_res_265_ = l_Lean_ParseImports_finishCommentBlock(v_nesting_262_, v_input_263_, v_s_264_);
lean_dec_ref(v_input_263_);
return v_res_265_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_takeUntil___flat___unboxed(lean_object* v_p_266_, lean_object* v_input_267_, lean_object* v_imports_268_, lean_object* v_pos_269_, uint8_t v_badModifier_270_, lean_object* v_error_x3f_271_, uint8_t v_isModule_272_, uint8_t v_isMeta_273_, uint8_t v_isExported_274_, uint8_t v_importAll_275_){
_start:
{
uint8_t v___x_276_; 
v___x_276_ = lean_string_utf8_at_end(v_input_267_, v_pos_269_);
if (v___x_276_ == 0)
{
uint32_t v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; uint8_t v___x_280_; 
v___x_277_ = lean_string_utf8_get_fast(v_input_267_, v_pos_269_);
v___x_278_ = lean_box_uint32(v___x_277_);
lean_inc_ref(v_p_266_);
v___x_279_ = lean_apply_1(v_p_266_, v___x_278_);
v___x_280_ = lean_unbox(v___x_279_);
if (v___x_280_ == 0)
{
lean_object* v___x_281_; 
v___x_281_ = lean_string_utf8_next_fast(v_input_267_, v_pos_269_);
lean_dec(v_pos_269_);
v_pos_269_ = v___x_281_;
goto _start;
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_283_; 
lean_dec_ref(v_p_266_);
v___s_283_.f0 = v_imports_268_;
v___s_283_.f1 = v_pos_269_;
v___s_283_.f2 = v_badModifier_270_;
v___s_283_.f3 = v_error_x3f_271_;
v___s_283_.f4 = v_isModule_272_;
v___s_283_.f5 = v_isMeta_273_;
v___s_283_.f6 = v_isExported_274_;
v___s_283_.f7 = v_importAll_275_;
return v___s_283_;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_284_; 
lean_dec_ref(v_p_266_);
v___s_284_.f0 = v_imports_268_;
v___s_284_.f1 = v_pos_269_;
v___s_284_.f2 = v_badModifier_270_;
v___s_284_.f3 = v_error_x3f_271_;
v___s_284_.f4 = v_isModule_272_;
v___s_284_.f5 = v_isMeta_273_;
v___s_284_.f6 = v_isExported_274_;
v___s_284_.f7 = v_importAll_275_;
return v___s_284_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___flat(lean_object* v_p_285_, lean_object* v_input_286_, lean_object* v_imports_287_, lean_object* v_pos_288_, uint8_t v_badModifier_289_, lean_object* v_error_x3f_290_, uint8_t v_isModule_291_, uint8_t v_isMeta_292_, uint8_t v_isExported_293_, uint8_t v_importAll_294_){
_start:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___r_295_; lean_object* v___f_296_; lean_object* v___f_297_; uint8_t v___f_298_; lean_object* v___f_299_; uint8_t v___f_300_; uint8_t v___f_301_; uint8_t v___f_302_; uint8_t v___f_303_; lean_object* v___y_304_; 
v___r_295_ = l_Lean_ParseImports_takeUntil___flat___unboxed(v_p_285_, v_input_286_, v_imports_287_, v_pos_288_, v_badModifier_289_, v_error_x3f_290_, v_isModule_291_, v_isMeta_292_, v_isExported_293_, v_importAll_294_);
v___f_296_ = v___r_295_.f0;
v___f_297_ = v___r_295_.f1;
v___f_298_ = v___r_295_.f2;
v___f_299_ = v___r_295_.f3;
v___f_300_ = v___r_295_.f4;
v___f_301_ = v___r_295_.f5;
v___f_302_ = v___r_295_.f6;
v___f_303_ = v___r_295_.f7;
v___y_304_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_304_, 0, v___f_296_);
lean_ctor_set(v___y_304_, 1, v___f_297_);
lean_ctor_set(v___y_304_, 2, v___f_299_);
lean_ctor_set_uint8(v___y_304_, sizeof(void*)*3, v___f_298_);
lean_ctor_set_uint8(v___y_304_, sizeof(void*)*3 + 1, v___f_300_);
lean_ctor_set_uint8(v___y_304_, sizeof(void*)*3 + 2, v___f_301_);
lean_ctor_set_uint8(v___y_304_, sizeof(void*)*3 + 3, v___f_302_);
lean_ctor_set_uint8(v___y_304_, sizeof(void*)*3 + 4, v___f_303_);
return v___y_304_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___flat___unboxed___boxed(lean_object* v_p_305_, lean_object* v_input_306_, lean_object* v_imports_307_, lean_object* v_pos_308_, lean_object* v_badModifier_309_, lean_object* v_error_x3f_310_, lean_object* v_isModule_311_, lean_object* v_isMeta_312_, lean_object* v_isExported_313_, lean_object* v_importAll_314_){
_start:
{
uint8_t v_badModifier_boxed_315_; uint8_t v_isModule_boxed_316_; uint8_t v_isMeta_boxed_317_; uint8_t v_isExported_boxed_318_; uint8_t v_importAll_boxed_319_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_res_320_; lean_object* v_r_321_; 
v_badModifier_boxed_315_ = lean_unbox(v_badModifier_309_);
v_isModule_boxed_316_ = lean_unbox(v_isModule_311_);
v_isMeta_boxed_317_ = lean_unbox(v_isMeta_312_);
v_isExported_boxed_318_ = lean_unbox(v_isExported_313_);
v_importAll_boxed_319_ = lean_unbox(v_importAll_314_);
v_res_320_ = l_Lean_ParseImports_takeUntil___flat___unboxed(v_p_305_, v_input_306_, v_imports_307_, v_pos_308_, v_badModifier_boxed_315_, v_error_x3f_310_, v_isModule_boxed_316_, v_isMeta_boxed_317_, v_isExported_boxed_318_, v_importAll_boxed_319_);
lean_dec_ref(v_input_306_);
v_r_321_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_321_, 0, v_res_320_.f0);
lean_ctor_set(v_r_321_, 1, v_res_320_.f1);
lean_ctor_set(v_r_321_, 2, lean_box(v_res_320_.f2));
lean_ctor_set(v_r_321_, 3, v_res_320_.f3);
lean_ctor_set(v_r_321_, 4, lean_box(v_res_320_.f4));
lean_ctor_set(v_r_321_, 5, lean_box(v_res_320_.f5));
lean_ctor_set(v_r_321_, 6, lean_box(v_res_320_.f6));
lean_ctor_set(v_r_321_, 7, lean_box(v_res_320_.f7));
return v_r_321_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___flat___boxed(lean_object* v_p_322_, lean_object* v_input_323_, lean_object* v_imports_324_, lean_object* v_pos_325_, lean_object* v_badModifier_326_, lean_object* v_error_x3f_327_, lean_object* v_isModule_328_, lean_object* v_isMeta_329_, lean_object* v_isExported_330_, lean_object* v_importAll_331_){
_start:
{
uint8_t v_badModifier_boxed_332_; uint8_t v_isModule_boxed_333_; uint8_t v_isMeta_boxed_334_; uint8_t v_isExported_boxed_335_; uint8_t v_importAll_boxed_336_; lean_object* v_res_337_; 
v_badModifier_boxed_332_ = lean_unbox(v_badModifier_326_);
v_isModule_boxed_333_ = lean_unbox(v_isModule_328_);
v_isMeta_boxed_334_ = lean_unbox(v_isMeta_329_);
v_isExported_boxed_335_ = lean_unbox(v_isExported_330_);
v_importAll_boxed_336_ = lean_unbox(v_importAll_331_);
v_res_337_ = l_Lean_ParseImports_takeUntil___flat(v_p_322_, v_input_323_, v_imports_324_, v_pos_325_, v_badModifier_boxed_332_, v_error_x3f_327_, v_isModule_boxed_333_, v_isMeta_boxed_334_, v_isExported_boxed_335_, v_importAll_boxed_336_);
lean_dec_ref(v_input_323_);
return v_res_337_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil(lean_object* v_p_338_, lean_object* v_input_339_, lean_object* v_s_340_){
_start:
{
lean_object* v___f_341_; lean_object* v___f_342_; uint8_t v___f_343_; lean_object* v___f_344_; uint8_t v___f_345_; uint8_t v___f_346_; uint8_t v___f_347_; uint8_t v___f_348_; lean_object* v___x_349_; 
v___f_341_ = lean_ctor_get(v_s_340_, 0);
lean_inc_ref(v___f_341_);
v___f_342_ = lean_ctor_get(v_s_340_, 1);
lean_inc(v___f_342_);
v___f_343_ = lean_ctor_get_uint8(v_s_340_, sizeof(void*)*3);
v___f_344_ = lean_ctor_get(v_s_340_, 2);
lean_inc(v___f_344_);
v___f_345_ = lean_ctor_get_uint8(v_s_340_, sizeof(void*)*3 + 1);
v___f_346_ = lean_ctor_get_uint8(v_s_340_, sizeof(void*)*3 + 2);
v___f_347_ = lean_ctor_get_uint8(v_s_340_, sizeof(void*)*3 + 3);
v___f_348_ = lean_ctor_get_uint8(v_s_340_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_340_);
v___x_349_ = l_Lean_ParseImports_takeUntil___flat(v_p_338_, v_input_339_, v___f_341_, v___f_342_, v___f_343_, v___f_344_, v___f_345_, v___f_346_, v___f_347_, v___f_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___boxed(lean_object* v_p_350_, lean_object* v_input_351_, lean_object* v_s_352_){
_start:
{
lean_object* v_res_353_; 
v_res_353_ = l_Lean_ParseImports_takeUntil(v_p_350_, v_input_351_, v_s_352_);
lean_dec_ref(v_input_351_);
return v_res_353_;
}
}
LEAN_EXPORT uint8_t l_Lean_ParseImports_takeWhile___lam__0(lean_object* v_p_354_, uint32_t v_c_355_){
_start:
{
lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; 
v___x_356_ = lean_box_uint32(v_c_355_);
v___x_357_ = lean_apply_1(v_p_354_, v___x_356_);
v___x_358_ = lean_unbox(v___x_357_);
if (v___x_358_ == 0)
{
uint8_t v___x_359_; 
v___x_359_ = 1;
return v___x_359_;
}
else
{
uint8_t v___x_360_; 
v___x_360_ = 0;
return v___x_360_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeWhile___lam__0___boxed(lean_object* v_p_361_, lean_object* v_c_362_){
_start:
{
uint32_t v_c_boxed_363_; uint8_t v_res_364_; lean_object* v_r_365_; 
v_c_boxed_363_ = lean_unbox_uint32(v_c_362_);
lean_dec(v_c_362_);
v_res_364_ = l_Lean_ParseImports_takeWhile___lam__0(v_p_361_, v_c_boxed_363_);
v_r_365_ = lean_box(v_res_364_);
return v_r_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeWhile(lean_object* v_p_366_, lean_object* v_a_367_, lean_object* v_a_368_){
_start:
{
lean_object* v___f_369_; lean_object* v___f_370_; uint8_t v___f_371_; lean_object* v___f_372_; uint8_t v___f_373_; uint8_t v___f_374_; uint8_t v___f_375_; uint8_t v___f_376_; lean_object* v___f_377_; lean_object* v___x_378_; 
v___f_369_ = lean_ctor_get(v_a_368_, 0);
lean_inc_ref(v___f_369_);
v___f_370_ = lean_ctor_get(v_a_368_, 1);
lean_inc(v___f_370_);
v___f_371_ = lean_ctor_get_uint8(v_a_368_, sizeof(void*)*3);
v___f_372_ = lean_ctor_get(v_a_368_, 2);
lean_inc(v___f_372_);
v___f_373_ = lean_ctor_get_uint8(v_a_368_, sizeof(void*)*3 + 1);
v___f_374_ = lean_ctor_get_uint8(v_a_368_, sizeof(void*)*3 + 2);
v___f_375_ = lean_ctor_get_uint8(v_a_368_, sizeof(void*)*3 + 3);
v___f_376_ = lean_ctor_get_uint8(v_a_368_, sizeof(void*)*3 + 4);
lean_dec_ref(v_a_368_);
v___f_377_ = lean_alloc_closure((void*)(l_Lean_ParseImports_takeWhile___lam__0___boxed), 2, 1);
lean_closure_set(v___f_377_, 0, v_p_366_);
v___x_378_ = l_Lean_ParseImports_takeUntil___flat(v___f_377_, v_a_367_, v___f_369_, v___f_370_, v___f_371_, v___f_372_, v___f_373_, v___f_374_, v___f_375_, v___f_376_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeWhile___boxed(lean_object* v_p_379_, lean_object* v_a_380_, lean_object* v_a_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l_Lean_ParseImports_takeWhile(v_p_379_, v_a_380_, v_a_381_);
lean_dec_ref(v_a_380_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_andthen(lean_object* v_p_383_, lean_object* v_q_384_, lean_object* v_input_385_, lean_object* v_s_386_){
_start:
{
lean_object* v_s_387_; lean_object* v_error_x3f_388_; 
lean_inc_ref(v_input_385_);
v_s_387_ = lean_apply_2(v_p_383_, v_input_385_, v_s_386_);
v_error_x3f_388_ = lean_ctor_get(v_s_387_, 2);
lean_inc(v_error_x3f_388_);
if (lean_obj_tag(v_error_x3f_388_) == 1)
{
lean_dec_ref_known(v_error_x3f_388_, 1);
lean_dec_ref(v_input_385_);
lean_dec_ref(v_q_384_);
return v_s_387_;
}
else
{
lean_object* v___x_389_; 
lean_dec(v_error_x3f_388_);
v___x_389_ = lean_apply_2(v_q_384_, v_input_385_, v_s_387_);
return v___x_389_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_instAndThenParser___lam__0(lean_object* v_p_390_, lean_object* v_q_391_, lean_object* v___y_392_, lean_object* v___y_393_){
_start:
{
lean_object* v_s_394_; lean_object* v_error_x3f_395_; 
lean_inc_ref(v___y_392_);
v_s_394_ = lean_apply_2(v_p_390_, v___y_392_, v___y_393_);
v_error_x3f_395_ = lean_ctor_get(v_s_394_, 2);
lean_inc(v_error_x3f_395_);
if (lean_obj_tag(v_error_x3f_395_) == 1)
{
lean_dec_ref_known(v_error_x3f_395_, 1);
lean_dec_ref(v___y_392_);
lean_dec_ref(v_q_391_);
return v_s_394_;
}
else
{
lean_object* v___x_396_; lean_object* v___x_397_; 
lean_dec(v_error_x3f_395_);
v___x_396_ = lean_box(0);
v___x_397_ = lean_apply_3(v_q_391_, v___x_396_, v___y_392_, v_s_394_);
return v___x_397_;
}
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___unboxed(lean_object* v_input_400_, lean_object* v_imports_401_, lean_object* v_pos_402_, uint8_t v_badModifier_403_, lean_object* v_error_x3f_404_, uint8_t v_isModule_405_, uint8_t v_isMeta_406_, uint8_t v_isExported_407_, uint8_t v_importAll_408_){
_start:
{
uint8_t v___x_409_; 
v___x_409_ = lean_string_utf8_at_end(v_input_400_, v_pos_402_);
if (v___x_409_ == 0)
{
uint32_t v___x_410_; uint32_t v___x_411_; uint8_t v___x_412_; 
v___x_410_ = lean_string_utf8_get_fast(v_input_400_, v_pos_402_);
v___x_411_ = 10;
v___x_412_ = lean_uint32_dec_eq(v___x_410_, v___x_411_);
if (v___x_412_ == 0)
{
lean_object* v___x_413_; 
v___x_413_ = lean_string_utf8_next_fast(v_input_400_, v_pos_402_);
lean_dec(v_pos_402_);
v_pos_402_ = v___x_413_;
goto _start;
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_415_; 
v___s_415_.f0 = v_imports_401_;
v___s_415_.f1 = v_pos_402_;
v___s_415_.f2 = v_badModifier_403_;
v___s_415_.f3 = v_error_x3f_404_;
v___s_415_.f4 = v_isModule_405_;
v___s_415_.f5 = v_isMeta_406_;
v___s_415_.f6 = v_isExported_407_;
v___s_415_.f7 = v_importAll_408_;
return v___s_415_;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_416_; 
v___s_416_.f0 = v_imports_401_;
v___s_416_.f1 = v_pos_402_;
v___s_416_.f2 = v_badModifier_403_;
v___s_416_.f3 = v_error_x3f_404_;
v___s_416_.f4 = v_isModule_405_;
v___s_416_.f5 = v_isMeta_406_;
v___s_416_.f6 = v_isExported_407_;
v___s_416_.f7 = v_importAll_408_;
return v___s_416_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat(lean_object* v_input_417_, lean_object* v_imports_418_, lean_object* v_pos_419_, uint8_t v_badModifier_420_, lean_object* v_error_x3f_421_, uint8_t v_isModule_422_, uint8_t v_isMeta_423_, uint8_t v_isExported_424_, uint8_t v_importAll_425_){
_start:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___r_426_; lean_object* v___f_427_; lean_object* v___f_428_; uint8_t v___f_429_; lean_object* v___f_430_; uint8_t v___f_431_; uint8_t v___f_432_; uint8_t v___f_433_; uint8_t v___f_434_; lean_object* v___y_435_; 
v___r_426_ = l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___unboxed(v_input_417_, v_imports_418_, v_pos_419_, v_badModifier_420_, v_error_x3f_421_, v_isModule_422_, v_isMeta_423_, v_isExported_424_, v_importAll_425_);
v___f_427_ = v___r_426_.f0;
v___f_428_ = v___r_426_.f1;
v___f_429_ = v___r_426_.f2;
v___f_430_ = v___r_426_.f3;
v___f_431_ = v___r_426_.f4;
v___f_432_ = v___r_426_.f5;
v___f_433_ = v___r_426_.f6;
v___f_434_ = v___r_426_.f7;
v___y_435_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_435_, 0, v___f_427_);
lean_ctor_set(v___y_435_, 1, v___f_428_);
lean_ctor_set(v___y_435_, 2, v___f_430_);
lean_ctor_set_uint8(v___y_435_, sizeof(void*)*3, v___f_429_);
lean_ctor_set_uint8(v___y_435_, sizeof(void*)*3 + 1, v___f_431_);
lean_ctor_set_uint8(v___y_435_, sizeof(void*)*3 + 2, v___f_432_);
lean_ctor_set_uint8(v___y_435_, sizeof(void*)*3 + 3, v___f_433_);
lean_ctor_set_uint8(v___y_435_, sizeof(void*)*3 + 4, v___f_434_);
return v___y_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___unboxed___boxed(lean_object* v_input_436_, lean_object* v_imports_437_, lean_object* v_pos_438_, lean_object* v_badModifier_439_, lean_object* v_error_x3f_440_, lean_object* v_isModule_441_, lean_object* v_isMeta_442_, lean_object* v_isExported_443_, lean_object* v_importAll_444_){
_start:
{
uint8_t v_badModifier_boxed_445_; uint8_t v_isModule_boxed_446_; uint8_t v_isMeta_boxed_447_; uint8_t v_isExported_boxed_448_; uint8_t v_importAll_boxed_449_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_res_450_; lean_object* v_r_451_; 
v_badModifier_boxed_445_ = lean_unbox(v_badModifier_439_);
v_isModule_boxed_446_ = lean_unbox(v_isModule_441_);
v_isMeta_boxed_447_ = lean_unbox(v_isMeta_442_);
v_isExported_boxed_448_ = lean_unbox(v_isExported_443_);
v_importAll_boxed_449_ = lean_unbox(v_importAll_444_);
v_res_450_ = l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___unboxed(v_input_436_, v_imports_437_, v_pos_438_, v_badModifier_boxed_445_, v_error_x3f_440_, v_isModule_boxed_446_, v_isMeta_boxed_447_, v_isExported_boxed_448_, v_importAll_boxed_449_);
lean_dec_ref(v_input_436_);
v_r_451_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_451_, 0, v_res_450_.f0);
lean_ctor_set(v_r_451_, 1, v_res_450_.f1);
lean_ctor_set(v_r_451_, 2, lean_box(v_res_450_.f2));
lean_ctor_set(v_r_451_, 3, v_res_450_.f3);
lean_ctor_set(v_r_451_, 4, lean_box(v_res_450_.f4));
lean_ctor_set(v_r_451_, 5, lean_box(v_res_450_.f5));
lean_ctor_set(v_r_451_, 6, lean_box(v_res_450_.f6));
lean_ctor_set(v_r_451_, 7, lean_box(v_res_450_.f7));
return v_r_451_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___boxed(lean_object* v_input_452_, lean_object* v_imports_453_, lean_object* v_pos_454_, lean_object* v_badModifier_455_, lean_object* v_error_x3f_456_, lean_object* v_isModule_457_, lean_object* v_isMeta_458_, lean_object* v_isExported_459_, lean_object* v_importAll_460_){
_start:
{
uint8_t v_badModifier_boxed_461_; uint8_t v_isModule_boxed_462_; uint8_t v_isMeta_boxed_463_; uint8_t v_isExported_boxed_464_; uint8_t v_importAll_boxed_465_; lean_object* v_res_466_; 
v_badModifier_boxed_461_ = lean_unbox(v_badModifier_455_);
v_isModule_boxed_462_ = lean_unbox(v_isModule_457_);
v_isMeta_boxed_463_ = lean_unbox(v_isMeta_458_);
v_isExported_boxed_464_ = lean_unbox(v_isExported_459_);
v_importAll_boxed_465_ = lean_unbox(v_importAll_460_);
v_res_466_ = l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat(v_input_452_, v_imports_453_, v_pos_454_, v_badModifier_boxed_461_, v_error_x3f_456_, v_isModule_boxed_462_, v_isMeta_boxed_463_, v_isExported_boxed_464_, v_importAll_boxed_465_);
lean_dec_ref(v_input_452_);
return v_res_466_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_whitespace___flat___unboxed(lean_object* v_input_470_, lean_object* v_imports_471_, lean_object* v_pos_472_, uint8_t v_badModifier_473_, lean_object* v_error_x3f_474_, uint8_t v_isModule_475_, uint8_t v_isMeta_476_, uint8_t v_isExported_477_, uint8_t v_importAll_478_){
_start:
{
uint8_t v___x_479_; 
v___x_479_ = lean_string_utf8_at_end(v_input_470_, v_pos_472_);
if (v___x_479_ == 0)
{
uint32_t v_curr_480_; uint32_t v___x_481_; uint8_t v___x_482_; 
v_curr_480_ = lean_string_utf8_get_fast(v_input_470_, v_pos_472_);
v___x_481_ = 9;
v___x_482_ = lean_uint32_dec_eq(v_curr_480_, v___x_481_);
if (v___x_482_ == 0)
{
uint32_t v___x_486_; uint8_t v___x_487_; 
v___x_486_ = 32;
v___x_487_ = lean_uint32_dec_eq(v_curr_480_, v___x_486_);
if (v___x_487_ == 0)
{
uint32_t v___x_488_; uint8_t v___x_489_; 
v___x_488_ = 13;
v___x_489_ = lean_uint32_dec_eq(v_curr_480_, v___x_488_);
if (v___x_489_ == 0)
{
uint32_t v___x_490_; uint8_t v___x_491_; 
v___x_490_ = 10;
v___x_491_ = lean_uint32_dec_eq(v_curr_480_, v___x_490_);
if (v___x_491_ == 0)
{
uint32_t v___x_492_; uint8_t v___x_493_; 
v___x_492_ = 45;
v___x_493_ = lean_uint32_dec_eq(v_curr_480_, v___x_492_);
if (v___x_493_ == 0)
{
uint32_t v___x_494_; uint8_t v___x_495_; 
v___x_494_ = 47;
v___x_495_ = lean_uint32_dec_eq(v_curr_480_, v___x_494_);
if (v___x_495_ == 0)
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_496_; 
v___s_496_.f0 = v_imports_471_;
v___s_496_.f1 = v_pos_472_;
v___s_496_.f2 = v_badModifier_473_;
v___s_496_.f3 = v_error_x3f_474_;
v___s_496_.f4 = v_isModule_475_;
v___s_496_.f5 = v_isMeta_476_;
v___s_496_.f6 = v_isExported_477_;
v___s_496_.f7 = v_importAll_478_;
return v___s_496_;
}
else
{
lean_object* v_i_497_; uint32_t v_curr_498_; uint8_t v___x_499_; 
v_i_497_ = lean_string_utf8_next_fast(v_input_470_, v_pos_472_);
v_curr_498_ = lean_string_utf8_get(v_input_470_, v_i_497_);
v___x_499_ = lean_uint32_dec_eq(v_curr_498_, v___x_492_);
if (v___x_499_ == 0)
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_500_; 
v___s_500_.f0 = v_imports_471_;
v___s_500_.f1 = v_pos_472_;
v___s_500_.f2 = v_badModifier_473_;
v___s_500_.f3 = v_error_x3f_474_;
v___s_500_.f4 = v_isModule_475_;
v___s_500_.f5 = v_isMeta_476_;
v___s_500_.f6 = v_isExported_477_;
v___s_500_.f7 = v_importAll_478_;
return v___s_500_;
}
else
{
lean_object* v_i_501_; uint32_t v_curr_502_; uint8_t v___x_503_; 
v_i_501_ = lean_string_utf8_next(v_input_470_, v_i_497_);
v_curr_502_ = lean_string_utf8_get(v_input_470_, v_i_501_);
v___x_503_ = lean_uint32_dec_eq(v_curr_502_, v___x_492_);
if (v___x_503_ == 0)
{
uint32_t v___x_504_; uint8_t v___x_505_; 
v___x_504_ = 33;
v___x_505_ = lean_uint32_dec_eq(v_curr_502_, v___x_504_);
if (v___x_505_ == 0)
{
lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v_s_509_; lean_object* v_error_x3f_510_; 
lean_dec(v_pos_472_);
v___x_506_ = lean_unsigned_to_nat(1u);
v___x_507_ = lean_string_utf8_next(v_input_470_, v_i_501_);
lean_dec(v_i_501_);
v___x_508_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_508_, 0, v_imports_471_);
lean_ctor_set(v___x_508_, 1, v___x_507_);
lean_ctor_set(v___x_508_, 2, v_error_x3f_474_);
lean_ctor_set_uint8(v___x_508_, sizeof(void*)*3, v_badModifier_473_);
lean_ctor_set_uint8(v___x_508_, sizeof(void*)*3 + 1, v_isModule_475_);
lean_ctor_set_uint8(v___x_508_, sizeof(void*)*3 + 2, v_isMeta_476_);
lean_ctor_set_uint8(v___x_508_, sizeof(void*)*3 + 3, v_isExported_477_);
lean_ctor_set_uint8(v___x_508_, sizeof(void*)*3 + 4, v_importAll_478_);
v_s_509_ = l_Lean_ParseImports_finishCommentBlock(v___x_506_, v_input_470_, v___x_508_);
v_error_x3f_510_ = lean_ctor_get(v_s_509_, 2);
if (lean_obj_tag(v_error_x3f_510_) == 1)
{
lean_object* v___f_511_; lean_object* v___f_512_; uint8_t v___f_513_; lean_object* v___f_514_; uint8_t v___f_515_; uint8_t v___f_516_; uint8_t v___f_517_; uint8_t v___f_518_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_519_; 
v___f_511_ = lean_ctor_get(v_s_509_, 0);
lean_inc_ref(v___f_511_);
v___f_512_ = lean_ctor_get(v_s_509_, 1);
lean_inc(v___f_512_);
v___f_513_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3);
v___f_514_ = lean_ctor_get(v_s_509_, 2);
lean_inc(v___f_514_);
v___f_515_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3 + 1);
v___f_516_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3 + 2);
v___f_517_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3 + 3);
v___f_518_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_509_);
v___s_519_.f0 = v___f_511_;
v___s_519_.f1 = v___f_512_;
v___s_519_.f2 = v___f_513_;
v___s_519_.f3 = v___f_514_;
v___s_519_.f4 = v___f_515_;
v___s_519_.f5 = v___f_516_;
v___s_519_.f6 = v___f_517_;
v___s_519_.f7 = v___f_518_;
return v___s_519_;
}
else
{
lean_object* v_imports_520_; lean_object* v_pos_521_; uint8_t v_badModifier_522_; uint8_t v_isModule_523_; uint8_t v_isMeta_524_; uint8_t v_isExported_525_; uint8_t v_importAll_526_; 
lean_inc(v_error_x3f_510_);
v_imports_520_ = lean_ctor_get(v_s_509_, 0);
lean_inc_ref(v_imports_520_);
v_pos_521_ = lean_ctor_get(v_s_509_, 1);
lean_inc(v_pos_521_);
v_badModifier_522_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3);
v_isModule_523_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3 + 1);
v_isMeta_524_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3 + 2);
v_isExported_525_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3 + 3);
v_importAll_526_ = lean_ctor_get_uint8(v_s_509_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_509_);
v_imports_471_ = v_imports_520_;
v_pos_472_ = v_pos_521_;
v_badModifier_473_ = v_badModifier_522_;
v_error_x3f_474_ = v_error_x3f_510_;
v_isModule_475_ = v_isModule_523_;
v_isMeta_476_ = v_isMeta_524_;
v_isExported_477_ = v_isExported_525_;
v_importAll_478_ = v_importAll_526_;
goto _start;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_528_; 
lean_dec(v_i_501_);
v___s_528_.f0 = v_imports_471_;
v___s_528_.f1 = v_pos_472_;
v___s_528_.f2 = v_badModifier_473_;
v___s_528_.f3 = v_error_x3f_474_;
v___s_528_.f4 = v_isModule_475_;
v___s_528_.f5 = v_isMeta_476_;
v___s_528_.f6 = v_isExported_477_;
v___s_528_.f7 = v_importAll_478_;
return v___s_528_;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_529_; 
lean_dec(v_i_501_);
v___s_529_.f0 = v_imports_471_;
v___s_529_.f1 = v_pos_472_;
v___s_529_.f2 = v_badModifier_473_;
v___s_529_.f3 = v_error_x3f_474_;
v___s_529_.f4 = v_isModule_475_;
v___s_529_.f5 = v_isMeta_476_;
v___s_529_.f6 = v_isExported_477_;
v___s_529_.f7 = v_importAll_478_;
return v___s_529_;
}
}
}
}
else
{
lean_object* v_i_530_; uint32_t v_curr_531_; uint8_t v___x_532_; 
v_i_530_ = lean_string_utf8_next_fast(v_input_470_, v_pos_472_);
v_curr_531_ = lean_string_utf8_get(v_input_470_, v_i_530_);
v___x_532_ = lean_uint32_dec_eq(v_curr_531_, v___x_492_);
if (v___x_532_ == 0)
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_533_; 
v___s_533_.f0 = v_imports_471_;
v___s_533_.f1 = v_pos_472_;
v___s_533_.f2 = v_badModifier_473_;
v___s_533_.f3 = v_error_x3f_474_;
v___s_533_.f4 = v_isModule_475_;
v___s_533_.f5 = v_isMeta_476_;
v___s_533_.f6 = v_isExported_477_;
v___s_533_.f7 = v_importAll_478_;
return v___s_533_;
}
else
{
lean_object* v___x_534_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_s_535_; lean_object* v_error_x3f_536_; 
lean_dec(v_pos_472_);
v___x_534_ = lean_string_utf8_next(v_input_470_, v_i_530_);
v_s_535_ = l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat___unboxed(v_input_470_, v_imports_471_, v___x_534_, v_badModifier_473_, v_error_x3f_474_, v_isModule_475_, v_isMeta_476_, v_isExported_477_, v_importAll_478_);
v_error_x3f_536_ = v_s_535_.f3;
if (lean_obj_tag(v_error_x3f_536_) == 1)
{
return v_s_535_;
}
else
{
lean_object* v_imports_537_; lean_object* v_pos_538_; uint8_t v_badModifier_539_; uint8_t v_isModule_540_; uint8_t v_isMeta_541_; uint8_t v_isExported_542_; uint8_t v_importAll_543_; 
v_imports_537_ = v_s_535_.f0;
v_pos_538_ = v_s_535_.f1;
v_badModifier_539_ = v_s_535_.f2;
v_isModule_540_ = v_s_535_.f4;
v_isMeta_541_ = v_s_535_.f5;
v_isExported_542_ = v_s_535_.f6;
v_importAll_543_ = v_s_535_.f7;
v_imports_471_ = v_imports_537_;
v_pos_472_ = v_pos_538_;
v_badModifier_473_ = v_badModifier_539_;
v_error_x3f_474_ = v_error_x3f_536_;
v_isModule_475_ = v_isModule_540_;
v_isMeta_476_ = v_isMeta_541_;
v_isExported_477_ = v_isExported_542_;
v_importAll_478_ = v_importAll_543_;
goto _start;
}
}
}
}
else
{
goto v___jp_483_;
}
}
else
{
goto v___jp_483_;
}
}
else
{
goto v___jp_483_;
}
v___jp_483_:
{
lean_object* v___x_484_; 
v___x_484_ = lean_string_utf8_next(v_input_470_, v_pos_472_);
lean_dec(v_pos_472_);
v_pos_472_ = v___x_484_;
goto _start;
}
}
else
{
lean_object* v___x_545_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_546_; 
lean_dec(v_error_x3f_474_);
v___x_545_ = ((lean_object*)(l_Lean_ParseImports_whitespace___flat___closed__1));
v___s_546_.f0 = v_imports_471_;
v___s_546_.f1 = v_pos_472_;
v___s_546_.f2 = v_badModifier_473_;
v___s_546_.f3 = v___x_545_;
v___s_546_.f4 = v_isModule_475_;
v___s_546_.f5 = v_isMeta_476_;
v___s_546_.f6 = v_isExported_477_;
v___s_546_.f7 = v_importAll_478_;
return v___s_546_;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_547_; 
v___s_547_.f0 = v_imports_471_;
v___s_547_.f1 = v_pos_472_;
v___s_547_.f2 = v_badModifier_473_;
v___s_547_.f3 = v_error_x3f_474_;
v___s_547_.f4 = v_isModule_475_;
v___s_547_.f5 = v_isMeta_476_;
v___s_547_.f6 = v_isExported_477_;
v___s_547_.f7 = v_importAll_478_;
return v___s_547_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace___flat(lean_object* v_input_548_, lean_object* v_imports_549_, lean_object* v_pos_550_, uint8_t v_badModifier_551_, lean_object* v_error_x3f_552_, uint8_t v_isModule_553_, uint8_t v_isMeta_554_, uint8_t v_isExported_555_, uint8_t v_importAll_556_){
_start:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___r_557_; lean_object* v___f_558_; lean_object* v___f_559_; uint8_t v___f_560_; lean_object* v___f_561_; uint8_t v___f_562_; uint8_t v___f_563_; uint8_t v___f_564_; uint8_t v___f_565_; lean_object* v___y_566_; 
v___r_557_ = l_Lean_ParseImports_whitespace___flat___unboxed(v_input_548_, v_imports_549_, v_pos_550_, v_badModifier_551_, v_error_x3f_552_, v_isModule_553_, v_isMeta_554_, v_isExported_555_, v_importAll_556_);
v___f_558_ = v___r_557_.f0;
v___f_559_ = v___r_557_.f1;
v___f_560_ = v___r_557_.f2;
v___f_561_ = v___r_557_.f3;
v___f_562_ = v___r_557_.f4;
v___f_563_ = v___r_557_.f5;
v___f_564_ = v___r_557_.f6;
v___f_565_ = v___r_557_.f7;
v___y_566_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_566_, 0, v___f_558_);
lean_ctor_set(v___y_566_, 1, v___f_559_);
lean_ctor_set(v___y_566_, 2, v___f_561_);
lean_ctor_set_uint8(v___y_566_, sizeof(void*)*3, v___f_560_);
lean_ctor_set_uint8(v___y_566_, sizeof(void*)*3 + 1, v___f_562_);
lean_ctor_set_uint8(v___y_566_, sizeof(void*)*3 + 2, v___f_563_);
lean_ctor_set_uint8(v___y_566_, sizeof(void*)*3 + 3, v___f_564_);
lean_ctor_set_uint8(v___y_566_, sizeof(void*)*3 + 4, v___f_565_);
return v___y_566_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace___flat___unboxed___boxed(lean_object* v_input_567_, lean_object* v_imports_568_, lean_object* v_pos_569_, lean_object* v_badModifier_570_, lean_object* v_error_x3f_571_, lean_object* v_isModule_572_, lean_object* v_isMeta_573_, lean_object* v_isExported_574_, lean_object* v_importAll_575_){
_start:
{
uint8_t v_badModifier_boxed_576_; uint8_t v_isModule_boxed_577_; uint8_t v_isMeta_boxed_578_; uint8_t v_isExported_boxed_579_; uint8_t v_importAll_boxed_580_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_res_581_; lean_object* v_r_582_; 
v_badModifier_boxed_576_ = lean_unbox(v_badModifier_570_);
v_isModule_boxed_577_ = lean_unbox(v_isModule_572_);
v_isMeta_boxed_578_ = lean_unbox(v_isMeta_573_);
v_isExported_boxed_579_ = lean_unbox(v_isExported_574_);
v_importAll_boxed_580_ = lean_unbox(v_importAll_575_);
v_res_581_ = l_Lean_ParseImports_whitespace___flat___unboxed(v_input_567_, v_imports_568_, v_pos_569_, v_badModifier_boxed_576_, v_error_x3f_571_, v_isModule_boxed_577_, v_isMeta_boxed_578_, v_isExported_boxed_579_, v_importAll_boxed_580_);
lean_dec_ref(v_input_567_);
v_r_582_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_582_, 0, v_res_581_.f0);
lean_ctor_set(v_r_582_, 1, v_res_581_.f1);
lean_ctor_set(v_r_582_, 2, lean_box(v_res_581_.f2));
lean_ctor_set(v_r_582_, 3, v_res_581_.f3);
lean_ctor_set(v_r_582_, 4, lean_box(v_res_581_.f4));
lean_ctor_set(v_r_582_, 5, lean_box(v_res_581_.f5));
lean_ctor_set(v_r_582_, 6, lean_box(v_res_581_.f6));
lean_ctor_set(v_r_582_, 7, lean_box(v_res_581_.f7));
return v_r_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace___flat___boxed(lean_object* v_input_583_, lean_object* v_imports_584_, lean_object* v_pos_585_, lean_object* v_badModifier_586_, lean_object* v_error_x3f_587_, lean_object* v_isModule_588_, lean_object* v_isMeta_589_, lean_object* v_isExported_590_, lean_object* v_importAll_591_){
_start:
{
uint8_t v_badModifier_boxed_592_; uint8_t v_isModule_boxed_593_; uint8_t v_isMeta_boxed_594_; uint8_t v_isExported_boxed_595_; uint8_t v_importAll_boxed_596_; lean_object* v_res_597_; 
v_badModifier_boxed_592_ = lean_unbox(v_badModifier_586_);
v_isModule_boxed_593_ = lean_unbox(v_isModule_588_);
v_isMeta_boxed_594_ = lean_unbox(v_isMeta_589_);
v_isExported_boxed_595_ = lean_unbox(v_isExported_590_);
v_importAll_boxed_596_ = lean_unbox(v_importAll_591_);
v_res_597_ = l_Lean_ParseImports_whitespace___flat(v_input_583_, v_imports_584_, v_pos_585_, v_badModifier_boxed_592_, v_error_x3f_587_, v_isModule_boxed_593_, v_isMeta_boxed_594_, v_isExported_boxed_595_, v_importAll_boxed_596_);
lean_dec_ref(v_input_583_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace(lean_object* v_input_598_, lean_object* v_s_599_){
_start:
{
lean_object* v___f_600_; lean_object* v___f_601_; uint8_t v___f_602_; lean_object* v___f_603_; uint8_t v___f_604_; uint8_t v___f_605_; uint8_t v___f_606_; uint8_t v___f_607_; lean_object* v___x_608_; 
v___f_600_ = lean_ctor_get(v_s_599_, 0);
lean_inc_ref(v___f_600_);
v___f_601_ = lean_ctor_get(v_s_599_, 1);
lean_inc(v___f_601_);
v___f_602_ = lean_ctor_get_uint8(v_s_599_, sizeof(void*)*3);
v___f_603_ = lean_ctor_get(v_s_599_, 2);
lean_inc(v___f_603_);
v___f_604_ = lean_ctor_get_uint8(v_s_599_, sizeof(void*)*3 + 1);
v___f_605_ = lean_ctor_get_uint8(v_s_599_, sizeof(void*)*3 + 2);
v___f_606_ = lean_ctor_get_uint8(v_s_599_, sizeof(void*)*3 + 3);
v___f_607_ = lean_ctor_get_uint8(v_s_599_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_599_);
v___x_608_ = l_Lean_ParseImports_whitespace___flat(v_input_598_, v___f_600_, v___f_601_, v___f_602_, v___f_603_, v___f_604_, v___f_605_, v___f_606_, v___f_607_);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_whitespace___boxed(lean_object* v_input_609_, lean_object* v_s_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_Lean_ParseImports_whitespace(v_input_609_, v_s_610_);
lean_dec_ref(v_input_609_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0(lean_object* v_input_612_, lean_object* v_s_613_){
_start:
{
lean_object* v___f_614_; lean_object* v___f_615_; uint8_t v___f_616_; lean_object* v___f_617_; uint8_t v___f_618_; uint8_t v___f_619_; uint8_t v___f_620_; uint8_t v___f_621_; lean_object* v___x_622_; 
v___f_614_ = lean_ctor_get(v_s_613_, 0);
lean_inc_ref(v___f_614_);
v___f_615_ = lean_ctor_get(v_s_613_, 1);
lean_inc(v___f_615_);
v___f_616_ = lean_ctor_get_uint8(v_s_613_, sizeof(void*)*3);
v___f_617_ = lean_ctor_get(v_s_613_, 2);
lean_inc(v___f_617_);
v___f_618_ = lean_ctor_get_uint8(v_s_613_, sizeof(void*)*3 + 1);
v___f_619_ = lean_ctor_get_uint8(v_s_613_, sizeof(void*)*3 + 2);
v___f_620_ = lean_ctor_get_uint8(v_s_613_, sizeof(void*)*3 + 3);
v___f_621_ = lean_ctor_get_uint8(v_s_613_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_613_);
v___x_622_ = l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___flat(v_input_612_, v___f_614_, v___f_615_, v___f_616_, v___f_617_, v___f_618_, v___f_619_, v___f_620_, v___f_621_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0___boxed(lean_object* v_input_623_, lean_object* v_s_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_Lean_ParseImports_takeUntil___at___00Lean_ParseImports_whitespace_spec__0(v_input_623_, v_s_624_);
lean_dec_ref(v_input_623_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go(lean_object* v_k_626_, lean_object* v_failure_627_, lean_object* v_success_628_, lean_object* v_input_629_, lean_object* v_s_630_, lean_object* v_i_631_, lean_object* v_j_632_){
_start:
{
uint8_t v___x_633_; 
v___x_633_ = lean_string_utf8_at_end(v_k_626_, v_i_631_);
if (v___x_633_ == 0)
{
uint8_t v___x_634_; 
v___x_634_ = lean_string_utf8_at_end(v_input_629_, v_j_632_);
if (v___x_634_ == 0)
{
uint32_t v_curr_u2081_635_; uint32_t v_curr_u2082_636_; uint8_t v___x_637_; 
v_curr_u2081_635_ = lean_string_utf8_get_fast(v_k_626_, v_i_631_);
v_curr_u2082_636_ = lean_string_utf8_get_fast(v_input_629_, v_j_632_);
v___x_637_ = lean_uint32_dec_eq(v_curr_u2081_635_, v_curr_u2082_636_);
if (v___x_637_ == 0)
{
lean_object* v___x_638_; 
lean_dec(v_j_632_);
lean_dec(v_i_631_);
lean_dec_ref(v_success_628_);
v___x_638_ = lean_apply_2(v_failure_627_, v_input_629_, v_s_630_);
return v___x_638_;
}
else
{
lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_639_ = lean_string_utf8_next_fast(v_k_626_, v_i_631_);
lean_dec(v_i_631_);
v___x_640_ = lean_string_utf8_next_fast(v_input_629_, v_j_632_);
lean_dec(v_j_632_);
v_i_631_ = v___x_639_;
v_j_632_ = v___x_640_;
goto _start;
}
}
else
{
lean_object* v___x_642_; 
lean_dec(v_j_632_);
lean_dec(v_i_631_);
lean_dec_ref(v_success_628_);
v___x_642_ = lean_apply_2(v_failure_627_, v_input_629_, v_s_630_);
return v___x_642_;
}
}
else
{
lean_object* v_imports_643_; uint8_t v_badModifier_644_; lean_object* v_error_x3f_645_; uint8_t v_isModule_646_; uint8_t v_isMeta_647_; uint8_t v_isExported_648_; uint8_t v_importAll_649_; lean_object* v___x_650_; lean_object* v___x_651_; 
lean_dec(v_i_631_);
lean_dec_ref(v_failure_627_);
v_imports_643_ = lean_ctor_get(v_s_630_, 0);
lean_inc_ref(v_imports_643_);
v_badModifier_644_ = lean_ctor_get_uint8(v_s_630_, sizeof(void*)*3);
v_error_x3f_645_ = lean_ctor_get(v_s_630_, 2);
lean_inc(v_error_x3f_645_);
v_isModule_646_ = lean_ctor_get_uint8(v_s_630_, sizeof(void*)*3 + 1);
v_isMeta_647_ = lean_ctor_get_uint8(v_s_630_, sizeof(void*)*3 + 2);
v_isExported_648_ = lean_ctor_get_uint8(v_s_630_, sizeof(void*)*3 + 3);
v_importAll_649_ = lean_ctor_get_uint8(v_s_630_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_630_);
v___x_650_ = l_Lean_ParseImports_whitespace___flat(v_input_629_, v_imports_643_, v_j_632_, v_badModifier_644_, v_error_x3f_645_, v_isModule_646_, v_isMeta_647_, v_isExported_648_, v_importAll_649_);
v___x_651_ = lean_apply_2(v_success_628_, v_input_629_, v___x_650_);
return v___x_651_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___boxed(lean_object* v_k_652_, lean_object* v_failure_653_, lean_object* v_success_654_, lean_object* v_input_655_, lean_object* v_s_656_, lean_object* v_i_657_, lean_object* v_j_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go(v_k_652_, v_failure_653_, v_success_654_, v_input_655_, v_s_656_, v_i_657_, v_j_658_);
lean_dec_ref(v_k_652_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_keywordCore(lean_object* v_k_660_, lean_object* v_failure_661_, lean_object* v_success_662_, lean_object* v_input_663_, lean_object* v_s_664_){
_start:
{
lean_object* v_pos_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v_pos_665_ = lean_ctor_get(v_s_664_, 1);
lean_inc(v_pos_665_);
v___x_666_ = lean_unsigned_to_nat(0u);
v___x_667_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go(v_k_660_, v_failure_661_, v_success_662_, v_input_663_, v_s_664_, v___x_666_, v_pos_665_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_keywordCore___boxed(lean_object* v_k_668_, lean_object* v_failure_669_, lean_object* v_success_670_, lean_object* v_input_671_, lean_object* v_s_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l_Lean_ParseImports_keywordCore(v_k_668_, v_failure_669_, v_success_670_, v_input_671_, v_s_672_);
lean_dec_ref(v_k_668_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_keyword___lam__0(lean_object* v_k_676_, lean_object* v_x_677_, lean_object* v_s_678_){
_start:
{
lean_object* v_imports_679_; lean_object* v_pos_680_; uint8_t v_badModifier_681_; uint8_t v_isModule_682_; uint8_t v_isMeta_683_; uint8_t v_isExported_684_; uint8_t v_importAll_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_697_; 
v_imports_679_ = lean_ctor_get(v_s_678_, 0);
v_pos_680_ = lean_ctor_get(v_s_678_, 1);
v_badModifier_681_ = lean_ctor_get_uint8(v_s_678_, sizeof(void*)*3);
v_isModule_682_ = lean_ctor_get_uint8(v_s_678_, sizeof(void*)*3 + 1);
v_isMeta_683_ = lean_ctor_get_uint8(v_s_678_, sizeof(void*)*3 + 2);
v_isExported_684_ = lean_ctor_get_uint8(v_s_678_, sizeof(void*)*3 + 3);
v_importAll_685_ = lean_ctor_get_uint8(v_s_678_, sizeof(void*)*3 + 4);
v_isSharedCheck_697_ = !lean_is_exclusive(v_s_678_);
if (v_isSharedCheck_697_ == 0)
{
lean_object* v_unused_698_; 
v_unused_698_ = lean_ctor_get(v_s_678_, 2);
lean_dec(v_unused_698_);
v___x_687_ = v_s_678_;
v_isShared_688_ = v_isSharedCheck_697_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_pos_680_);
lean_inc(v_imports_679_);
lean_dec(v_s_678_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_697_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_695_; 
v___x_689_ = ((lean_object*)(l_Lean_ParseImports_keyword___lam__0___closed__0));
v___x_690_ = lean_string_append(v___x_689_, v_k_676_);
v___x_691_ = ((lean_object*)(l_Lean_ParseImports_keyword___lam__0___closed__1));
v___x_692_ = lean_string_append(v___x_690_, v___x_691_);
v___x_693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_693_, 0, v___x_692_);
if (v_isShared_688_ == 0)
{
lean_ctor_set(v___x_687_, 2, v___x_693_);
v___x_695_ = v___x_687_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v_imports_679_);
lean_ctor_set(v_reuseFailAlloc_696_, 1, v_pos_680_);
lean_ctor_set(v_reuseFailAlloc_696_, 2, v___x_693_);
lean_ctor_set_uint8(v_reuseFailAlloc_696_, sizeof(void*)*3, v_badModifier_681_);
lean_ctor_set_uint8(v_reuseFailAlloc_696_, sizeof(void*)*3 + 1, v_isModule_682_);
lean_ctor_set_uint8(v_reuseFailAlloc_696_, sizeof(void*)*3 + 2, v_isMeta_683_);
lean_ctor_set_uint8(v_reuseFailAlloc_696_, sizeof(void*)*3 + 3, v_isExported_684_);
lean_ctor_set_uint8(v_reuseFailAlloc_696_, sizeof(void*)*3 + 4, v_importAll_685_);
v___x_695_ = v_reuseFailAlloc_696_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
return v___x_695_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_keyword___lam__0___boxed(lean_object* v_k_699_, lean_object* v_x_700_, lean_object* v_s_701_){
_start:
{
lean_object* v_res_702_; 
v_res_702_ = l_Lean_ParseImports_keyword___lam__0(v_k_699_, v_x_700_, v_s_701_);
lean_dec_ref(v_x_700_);
lean_dec_ref(v_k_699_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_keyword(lean_object* v_k_703_, lean_object* v_a_704_, lean_object* v_a_705_){
_start:
{
lean_object* v_pos_706_; lean_object* v___f_707_; lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; 
v_pos_706_ = lean_ctor_get(v_a_705_, 1);
lean_inc(v_pos_706_);
lean_inc_ref(v_k_703_);
v___f_707_ = lean_alloc_closure((void*)(l_Lean_ParseImports_keyword___lam__0___boxed), 3, 1);
lean_closure_set(v___f_707_, 0, v_k_703_);
v___x_708_ = lean_alloc_closure((void*)(l_Lean_ParseImports_skip___boxed), 2, 0);
v___x_709_ = lean_unsigned_to_nat(0u);
v___x_710_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go(v_k_703_, v___f_707_, v___x_708_, v_a_704_, v_a_705_, v___x_709_, v_pos_706_);
lean_dec_ref(v_k_703_);
return v___x_710_;
}
}
LEAN_EXPORT uint8_t l_Lean_ParseImports_isIdCont(lean_object* v_input_711_, lean_object* v_s_712_){
_start:
{
lean_object* v_pos_713_; uint32_t v_curr_714_; uint32_t v___x_715_; uint8_t v___x_716_; 
v_pos_713_ = lean_ctor_get(v_s_712_, 1);
v_curr_714_ = lean_string_utf8_get(v_input_711_, v_pos_713_);
v___x_715_ = 46;
v___x_716_ = lean_uint32_dec_eq(v_curr_714_, v___x_715_);
if (v___x_716_ == 0)
{
return v___x_716_;
}
else
{
lean_object* v_i_717_; uint8_t v___x_718_; 
v_i_717_ = lean_string_utf8_next(v_input_711_, v_pos_713_);
v___x_718_ = lean_string_utf8_at_end(v_input_711_, v_i_717_);
if (v___x_718_ == 0)
{
uint32_t v_curr_719_; uint32_t v___x_731_; uint8_t v___x_732_; 
v_curr_719_ = lean_string_utf8_get_fast(v_input_711_, v_i_717_);
lean_dec(v_i_717_);
v___x_731_ = 65;
v___x_732_ = lean_uint32_dec_le(v___x_731_, v_curr_719_);
if (v___x_732_ == 0)
{
goto v___jp_726_;
}
else
{
uint32_t v___x_733_; uint8_t v___x_734_; 
v___x_733_ = 90;
v___x_734_ = lean_uint32_dec_le(v_curr_719_, v___x_733_);
if (v___x_734_ == 0)
{
goto v___jp_726_;
}
else
{
return v___x_716_;
}
}
v___jp_720_:
{
uint32_t v___x_721_; uint8_t v___x_722_; 
v___x_721_ = 95;
v___x_722_ = lean_uint32_dec_eq(v_curr_719_, v___x_721_);
if (v___x_722_ == 0)
{
uint8_t v___x_723_; 
v___x_723_ = l_Lean_isLetterLike(v_curr_719_);
if (v___x_723_ == 0)
{
uint32_t v___x_724_; uint8_t v___x_725_; 
v___x_724_ = l_Lean_idBeginEscape;
v___x_725_ = lean_uint32_dec_eq(v_curr_719_, v___x_724_);
return v___x_725_;
}
else
{
return v___x_716_;
}
}
else
{
return v___x_716_;
}
}
v___jp_726_:
{
uint32_t v___x_727_; uint8_t v___x_728_; 
v___x_727_ = 97;
v___x_728_ = lean_uint32_dec_le(v___x_727_, v_curr_719_);
if (v___x_728_ == 0)
{
goto v___jp_720_;
}
else
{
uint32_t v___x_729_; uint8_t v___x_730_; 
v___x_729_ = 122;
v___x_730_ = lean_uint32_dec_le(v_curr_719_, v___x_729_);
if (v___x_730_ == 0)
{
goto v___jp_720_;
}
else
{
return v___x_716_;
}
}
}
}
else
{
uint8_t v___x_735_; 
lean_dec(v_i_717_);
v___x_735_ = 0;
return v___x_735_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_isIdCont___boxed(lean_object* v_input_736_, lean_object* v_s_737_){
_start:
{
uint8_t v_res_738_; lean_object* v_r_739_; 
v_res_738_ = l_Lean_ParseImports_isIdCont(v_input_736_, v_s_737_);
lean_dec_ref(v_s_737_);
lean_dec_ref(v_input_736_);
v_r_739_ = lean_box(v_res_738_);
return v_r_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_State_pushImport(lean_object* v_i_740_, lean_object* v_s_741_){
_start:
{
lean_object* v_imports_742_; lean_object* v_pos_743_; uint8_t v_badModifier_744_; lean_object* v_error_x3f_745_; uint8_t v_isModule_746_; uint8_t v_isMeta_747_; uint8_t v_isExported_748_; uint8_t v_importAll_749_; lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_757_; 
v_imports_742_ = lean_ctor_get(v_s_741_, 0);
v_pos_743_ = lean_ctor_get(v_s_741_, 1);
v_badModifier_744_ = lean_ctor_get_uint8(v_s_741_, sizeof(void*)*3);
v_error_x3f_745_ = lean_ctor_get(v_s_741_, 2);
v_isModule_746_ = lean_ctor_get_uint8(v_s_741_, sizeof(void*)*3 + 1);
v_isMeta_747_ = lean_ctor_get_uint8(v_s_741_, sizeof(void*)*3 + 2);
v_isExported_748_ = lean_ctor_get_uint8(v_s_741_, sizeof(void*)*3 + 3);
v_importAll_749_ = lean_ctor_get_uint8(v_s_741_, sizeof(void*)*3 + 4);
v_isSharedCheck_757_ = !lean_is_exclusive(v_s_741_);
if (v_isSharedCheck_757_ == 0)
{
v___x_751_ = v_s_741_;
v_isShared_752_ = v_isSharedCheck_757_;
goto v_resetjp_750_;
}
else
{
lean_inc(v_error_x3f_745_);
lean_inc(v_pos_743_);
lean_inc(v_imports_742_);
lean_dec(v_s_741_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_757_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
lean_object* v___x_753_; lean_object* v___x_755_; 
v___x_753_ = lean_array_push(v_imports_742_, v_i_740_);
if (v_isShared_752_ == 0)
{
lean_ctor_set(v___x_751_, 0, v___x_753_);
v___x_755_ = v___x_751_;
goto v_reusejp_754_;
}
else
{
lean_object* v_reuseFailAlloc_756_; 
v_reuseFailAlloc_756_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_756_, 0, v___x_753_);
lean_ctor_set(v_reuseFailAlloc_756_, 1, v_pos_743_);
lean_ctor_set(v_reuseFailAlloc_756_, 2, v_error_x3f_745_);
lean_ctor_set_uint8(v_reuseFailAlloc_756_, sizeof(void*)*3, v_badModifier_744_);
lean_ctor_set_uint8(v_reuseFailAlloc_756_, sizeof(void*)*3 + 1, v_isModule_746_);
lean_ctor_set_uint8(v_reuseFailAlloc_756_, sizeof(void*)*3 + 2, v_isMeta_747_);
lean_ctor_set_uint8(v_reuseFailAlloc_756_, sizeof(void*)*3 + 3, v_isExported_748_);
lean_ctor_set_uint8(v_reuseFailAlloc_756_, sizeof(void*)*3 + 4, v_importAll_749_);
v___x_755_ = v_reuseFailAlloc_756_;
goto v_reusejp_754_;
}
v_reusejp_754_:
{
return v___x_755_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_ParseImports_isIdRestCold(uint32_t v_c_758_){
_start:
{
uint32_t v___x_759_; uint8_t v___x_760_; 
v___x_759_ = 95;
v___x_760_ = lean_uint32_dec_eq(v_c_758_, v___x_759_);
if (v___x_760_ == 0)
{
uint32_t v___x_761_; uint8_t v___x_762_; 
v___x_761_ = 39;
v___x_762_ = lean_uint32_dec_eq(v_c_758_, v___x_761_);
if (v___x_762_ == 0)
{
uint32_t v___x_763_; uint8_t v___x_764_; 
v___x_763_ = 33;
v___x_764_ = lean_uint32_dec_eq(v_c_758_, v___x_763_);
if (v___x_764_ == 0)
{
uint32_t v___x_765_; uint8_t v___x_766_; 
v___x_765_ = 63;
v___x_766_ = lean_uint32_dec_eq(v_c_758_, v___x_765_);
if (v___x_766_ == 0)
{
uint8_t v___x_767_; 
v___x_767_ = l_Lean_isLetterLike(v_c_758_);
if (v___x_767_ == 0)
{
uint8_t v___x_768_; 
v___x_768_ = l_Lean_isSubScriptAlnum(v_c_758_);
return v___x_768_;
}
else
{
return v___x_767_;
}
}
else
{
return v___x_766_;
}
}
else
{
return v___x_764_;
}
}
else
{
return v___x_762_;
}
}
else
{
return v___x_760_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_isIdRestCold___boxed(lean_object* v_c_769_){
_start:
{
uint32_t v_c_boxed_770_; uint8_t v_res_771_; lean_object* v_r_772_; 
v_c_boxed_770_ = lean_unbox_uint32(v_c_769_);
lean_dec(v_c_769_);
v_res_771_ = l_Lean_ParseImports_isIdRestCold(v_c_boxed_770_);
v_r_772_ = lean_box(v_res_771_);
return v_r_772_;
}
}
LEAN_EXPORT uint8_t l_Lean_ParseImports_isIdRestFast(uint32_t v_c_773_){
_start:
{
uint32_t v___x_802_; uint8_t v___x_803_; 
v___x_802_ = 65;
v___x_803_ = lean_uint32_dec_le(v___x_802_, v_c_773_);
if (v___x_803_ == 0)
{
goto v___jp_797_;
}
else
{
uint32_t v___x_804_; uint8_t v___x_805_; 
v___x_804_ = 90;
v___x_805_ = lean_uint32_dec_le(v_c_773_, v___x_804_);
if (v___x_805_ == 0)
{
goto v___jp_797_;
}
else
{
return v___x_805_;
}
}
v___jp_774_:
{
uint32_t v___x_775_; uint8_t v___x_776_; 
v___x_775_ = 46;
v___x_776_ = lean_uint32_dec_eq(v_c_773_, v___x_775_);
if (v___x_776_ == 0)
{
uint32_t v___x_777_; uint8_t v___x_778_; 
v___x_777_ = 10;
v___x_778_ = lean_uint32_dec_eq(v_c_773_, v___x_777_);
if (v___x_778_ == 0)
{
uint32_t v___x_779_; uint8_t v___x_780_; 
v___x_779_ = 32;
v___x_780_ = lean_uint32_dec_eq(v_c_773_, v___x_779_);
if (v___x_780_ == 0)
{
uint32_t v___x_781_; uint8_t v___x_782_; 
v___x_781_ = 95;
v___x_782_ = lean_uint32_dec_eq(v_c_773_, v___x_781_);
if (v___x_782_ == 0)
{
uint32_t v___x_783_; uint8_t v___x_784_; 
v___x_783_ = 39;
v___x_784_ = lean_uint32_dec_eq(v_c_773_, v___x_783_);
if (v___x_784_ == 0)
{
uint32_t v___x_785_; uint8_t v___x_786_; 
v___x_785_ = 33;
v___x_786_ = lean_uint32_dec_eq(v_c_773_, v___x_785_);
if (v___x_786_ == 0)
{
uint32_t v___x_787_; uint8_t v___x_788_; 
v___x_787_ = 63;
v___x_788_ = lean_uint32_dec_eq(v_c_773_, v___x_787_);
if (v___x_788_ == 0)
{
uint8_t v___x_789_; 
v___x_789_ = l_Lean_isLetterLike(v_c_773_);
if (v___x_789_ == 0)
{
uint8_t v___x_790_; 
v___x_790_ = l_Lean_isSubScriptAlnum(v_c_773_);
return v___x_790_;
}
else
{
return v___x_789_;
}
}
else
{
return v___x_788_;
}
}
else
{
return v___x_786_;
}
}
else
{
return v___x_784_;
}
}
else
{
return v___x_782_;
}
}
else
{
return v___x_778_;
}
}
else
{
return v___x_776_;
}
}
else
{
uint8_t v___x_791_; 
v___x_791_ = 0;
return v___x_791_;
}
}
v___jp_792_:
{
uint32_t v___x_793_; uint8_t v___x_794_; 
v___x_793_ = 48;
v___x_794_ = lean_uint32_dec_le(v___x_793_, v_c_773_);
if (v___x_794_ == 0)
{
goto v___jp_774_;
}
else
{
uint32_t v___x_795_; uint8_t v___x_796_; 
v___x_795_ = 57;
v___x_796_ = lean_uint32_dec_le(v_c_773_, v___x_795_);
if (v___x_796_ == 0)
{
goto v___jp_774_;
}
else
{
return v___x_796_;
}
}
}
v___jp_797_:
{
uint32_t v___x_798_; uint8_t v___x_799_; 
v___x_798_ = 97;
v___x_799_ = lean_uint32_dec_le(v___x_798_, v_c_773_);
if (v___x_799_ == 0)
{
goto v___jp_792_;
}
else
{
uint32_t v___x_800_; uint8_t v___x_801_; 
v___x_800_ = 122;
v___x_801_ = lean_uint32_dec_le(v_c_773_, v___x_800_);
if (v___x_801_ == 0)
{
goto v___jp_792_;
}
else
{
return v___x_801_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_isIdRestFast___boxed(lean_object* v_c_806_){
_start:
{
uint32_t v_c_boxed_807_; uint8_t v_res_808_; lean_object* v_r_809_; 
v_c_boxed_807_ = lean_unbox_uint32(v_c_806_);
lean_dec(v_c_806_);
v_res_808_ = l_Lean_ParseImports_isIdRestFast(v_c_boxed_807_);
v_r_809_ = lean_box(v_res_808_);
return v_r_809_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___unboxed(lean_object* v_input_810_, lean_object* v_imports_811_, lean_object* v_pos_812_, uint8_t v_badModifier_813_, lean_object* v_error_x3f_814_, uint8_t v_isModule_815_, uint8_t v_isMeta_816_, uint8_t v_isExported_817_, uint8_t v_importAll_818_){
_start:
{
uint8_t v___x_819_; 
v___x_819_ = lean_string_utf8_at_end(v_input_810_, v_pos_812_);
if (v___x_819_ == 0)
{
uint32_t v___x_820_; uint32_t v___x_821_; uint8_t v___x_822_; 
v___x_820_ = lean_string_utf8_get_fast(v_input_810_, v_pos_812_);
v___x_821_ = l_Lean_idEndEscape;
v___x_822_ = lean_uint32_dec_eq(v___x_820_, v___x_821_);
if (v___x_822_ == 0)
{
lean_object* v___x_823_; 
v___x_823_ = lean_string_utf8_next_fast(v_input_810_, v_pos_812_);
lean_dec(v_pos_812_);
v_pos_812_ = v___x_823_;
goto _start;
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_825_; 
v___s_825_.f0 = v_imports_811_;
v___s_825_.f1 = v_pos_812_;
v___s_825_.f2 = v_badModifier_813_;
v___s_825_.f3 = v_error_x3f_814_;
v___s_825_.f4 = v_isModule_815_;
v___s_825_.f5 = v_isMeta_816_;
v___s_825_.f6 = v_isExported_817_;
v___s_825_.f7 = v_importAll_818_;
return v___s_825_;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_826_; 
v___s_826_.f0 = v_imports_811_;
v___s_826_.f1 = v_pos_812_;
v___s_826_.f2 = v_badModifier_813_;
v___s_826_.f3 = v_error_x3f_814_;
v___s_826_.f4 = v_isModule_815_;
v___s_826_.f5 = v_isMeta_816_;
v___s_826_.f6 = v_isExported_817_;
v___s_826_.f7 = v_importAll_818_;
return v___s_826_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat(lean_object* v_input_827_, lean_object* v_imports_828_, lean_object* v_pos_829_, uint8_t v_badModifier_830_, lean_object* v_error_x3f_831_, uint8_t v_isModule_832_, uint8_t v_isMeta_833_, uint8_t v_isExported_834_, uint8_t v_importAll_835_){
_start:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___r_836_; lean_object* v___f_837_; lean_object* v___f_838_; uint8_t v___f_839_; lean_object* v___f_840_; uint8_t v___f_841_; uint8_t v___f_842_; uint8_t v___f_843_; uint8_t v___f_844_; lean_object* v___y_845_; 
v___r_836_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___unboxed(v_input_827_, v_imports_828_, v_pos_829_, v_badModifier_830_, v_error_x3f_831_, v_isModule_832_, v_isMeta_833_, v_isExported_834_, v_importAll_835_);
v___f_837_ = v___r_836_.f0;
v___f_838_ = v___r_836_.f1;
v___f_839_ = v___r_836_.f2;
v___f_840_ = v___r_836_.f3;
v___f_841_ = v___r_836_.f4;
v___f_842_ = v___r_836_.f5;
v___f_843_ = v___r_836_.f6;
v___f_844_ = v___r_836_.f7;
v___y_845_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_845_, 0, v___f_837_);
lean_ctor_set(v___y_845_, 1, v___f_838_);
lean_ctor_set(v___y_845_, 2, v___f_840_);
lean_ctor_set_uint8(v___y_845_, sizeof(void*)*3, v___f_839_);
lean_ctor_set_uint8(v___y_845_, sizeof(void*)*3 + 1, v___f_841_);
lean_ctor_set_uint8(v___y_845_, sizeof(void*)*3 + 2, v___f_842_);
lean_ctor_set_uint8(v___y_845_, sizeof(void*)*3 + 3, v___f_843_);
lean_ctor_set_uint8(v___y_845_, sizeof(void*)*3 + 4, v___f_844_);
return v___y_845_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___unboxed___boxed(lean_object* v_input_846_, lean_object* v_imports_847_, lean_object* v_pos_848_, lean_object* v_badModifier_849_, lean_object* v_error_x3f_850_, lean_object* v_isModule_851_, lean_object* v_isMeta_852_, lean_object* v_isExported_853_, lean_object* v_importAll_854_){
_start:
{
uint8_t v_badModifier_boxed_855_; uint8_t v_isModule_boxed_856_; uint8_t v_isMeta_boxed_857_; uint8_t v_isExported_boxed_858_; uint8_t v_importAll_boxed_859_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_res_860_; lean_object* v_r_861_; 
v_badModifier_boxed_855_ = lean_unbox(v_badModifier_849_);
v_isModule_boxed_856_ = lean_unbox(v_isModule_851_);
v_isMeta_boxed_857_ = lean_unbox(v_isMeta_852_);
v_isExported_boxed_858_ = lean_unbox(v_isExported_853_);
v_importAll_boxed_859_ = lean_unbox(v_importAll_854_);
v_res_860_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___unboxed(v_input_846_, v_imports_847_, v_pos_848_, v_badModifier_boxed_855_, v_error_x3f_850_, v_isModule_boxed_856_, v_isMeta_boxed_857_, v_isExported_boxed_858_, v_importAll_boxed_859_);
lean_dec_ref(v_input_846_);
v_r_861_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_861_, 0, v_res_860_.f0);
lean_ctor_set(v_r_861_, 1, v_res_860_.f1);
lean_ctor_set(v_r_861_, 2, lean_box(v_res_860_.f2));
lean_ctor_set(v_r_861_, 3, v_res_860_.f3);
lean_ctor_set(v_r_861_, 4, lean_box(v_res_860_.f4));
lean_ctor_set(v_r_861_, 5, lean_box(v_res_860_.f5));
lean_ctor_set(v_r_861_, 6, lean_box(v_res_860_.f6));
lean_ctor_set(v_r_861_, 7, lean_box(v_res_860_.f7));
return v_r_861_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___boxed(lean_object* v_input_862_, lean_object* v_imports_863_, lean_object* v_pos_864_, lean_object* v_badModifier_865_, lean_object* v_error_x3f_866_, lean_object* v_isModule_867_, lean_object* v_isMeta_868_, lean_object* v_isExported_869_, lean_object* v_importAll_870_){
_start:
{
uint8_t v_badModifier_boxed_871_; uint8_t v_isModule_boxed_872_; uint8_t v_isMeta_boxed_873_; uint8_t v_isExported_boxed_874_; uint8_t v_importAll_boxed_875_; lean_object* v_res_876_; 
v_badModifier_boxed_871_ = lean_unbox(v_badModifier_865_);
v_isModule_boxed_872_ = lean_unbox(v_isModule_867_);
v_isMeta_boxed_873_ = lean_unbox(v_isMeta_868_);
v_isExported_boxed_874_ = lean_unbox(v_isExported_869_);
v_importAll_boxed_875_ = lean_unbox(v_importAll_870_);
v_res_876_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat(v_input_862_, v_imports_863_, v_pos_864_, v_badModifier_boxed_871_, v_error_x3f_866_, v_isModule_boxed_872_, v_isMeta_boxed_873_, v_isExported_boxed_874_, v_importAll_boxed_875_);
lean_dec_ref(v_input_862_);
return v_res_876_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat___unboxed(uint8_t v___y_877_, uint32_t v___x_878_, lean_object* v_input_879_, lean_object* v_imports_880_, lean_object* v_pos_881_, uint8_t v_badModifier_882_, lean_object* v_error_x3f_883_, uint8_t v_isModule_884_, uint8_t v_isMeta_885_, uint8_t v_isExported_886_, uint8_t v_importAll_887_){
_start:
{
uint8_t v___x_888_; 
v___x_888_ = lean_string_utf8_at_end(v_input_879_, v_pos_881_);
if (v___x_888_ == 0)
{
uint8_t v___y_890_; uint32_t v___x_894_; uint8_t v___x_895_; uint32_t v___x_896_; uint32_t v___x_924_; uint8_t v___x_925_; 
v___x_894_ = l_Lean_idBeginEscape;
v___x_895_ = lean_uint32_dec_eq(v___x_878_, v___x_894_);
v___x_896_ = lean_string_utf8_get_fast(v_input_879_, v_pos_881_);
v___x_924_ = 65;
v___x_925_ = lean_uint32_dec_le(v___x_924_, v___x_896_);
if (v___x_925_ == 0)
{
goto v___jp_919_;
}
else
{
uint32_t v___x_926_; uint8_t v___x_927_; 
v___x_926_ = 90;
v___x_927_ = lean_uint32_dec_le(v___x_896_, v___x_926_);
if (v___x_927_ == 0)
{
goto v___jp_919_;
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
v___jp_889_:
{
if (v___y_890_ == 0)
{
lean_object* v___x_891_; 
v___x_891_ = lean_string_utf8_next_fast(v_input_879_, v_pos_881_);
lean_dec(v_pos_881_);
v_pos_881_ = v___x_891_;
goto _start;
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_893_; 
v___s_893_.f0 = v_imports_880_;
v___s_893_.f1 = v_pos_881_;
v___s_893_.f2 = v_badModifier_882_;
v___s_893_.f3 = v_error_x3f_883_;
v___s_893_.f4 = v_isModule_884_;
v___s_893_.f5 = v_isMeta_885_;
v___s_893_.f6 = v_isExported_886_;
v___s_893_.f7 = v_importAll_887_;
return v___s_893_;
}
}
v___jp_897_:
{
uint32_t v___x_898_; uint8_t v___x_899_; 
v___x_898_ = 46;
v___x_899_ = lean_uint32_dec_eq(v___x_896_, v___x_898_);
if (v___x_899_ == 0)
{
uint32_t v___x_900_; uint8_t v___x_901_; 
v___x_900_ = 10;
v___x_901_ = lean_uint32_dec_eq(v___x_896_, v___x_900_);
if (v___x_901_ == 0)
{
uint32_t v___x_902_; uint8_t v___x_903_; 
v___x_902_ = 32;
v___x_903_ = lean_uint32_dec_eq(v___x_896_, v___x_902_);
if (v___x_903_ == 0)
{
uint32_t v___x_904_; uint8_t v___x_905_; 
v___x_904_ = 95;
v___x_905_ = lean_uint32_dec_eq(v___x_896_, v___x_904_);
if (v___x_905_ == 0)
{
uint32_t v___x_906_; uint8_t v___x_907_; 
v___x_906_ = 39;
v___x_907_ = lean_uint32_dec_eq(v___x_896_, v___x_906_);
if (v___x_907_ == 0)
{
uint32_t v___x_908_; uint8_t v___x_909_; 
v___x_908_ = 33;
v___x_909_ = lean_uint32_dec_eq(v___x_896_, v___x_908_);
if (v___x_909_ == 0)
{
uint32_t v___x_910_; uint8_t v___x_911_; 
v___x_910_ = 63;
v___x_911_ = lean_uint32_dec_eq(v___x_896_, v___x_910_);
if (v___x_911_ == 0)
{
uint8_t v___x_912_; 
v___x_912_ = l_Lean_isLetterLike(v___x_896_);
if (v___x_912_ == 0)
{
uint8_t v___x_913_; 
v___x_913_ = l_Lean_isSubScriptAlnum(v___x_896_);
if (v___x_913_ == 0)
{
v___y_890_ = v___y_877_;
goto v___jp_889_;
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
else
{
v___y_890_ = v___y_877_;
goto v___jp_889_;
}
}
else
{
v___y_890_ = v___y_877_;
goto v___jp_889_;
}
}
else
{
v___y_890_ = v___y_877_;
goto v___jp_889_;
}
}
v___jp_914_:
{
uint32_t v___x_915_; uint8_t v___x_916_; 
v___x_915_ = 48;
v___x_916_ = lean_uint32_dec_le(v___x_915_, v___x_896_);
if (v___x_916_ == 0)
{
goto v___jp_897_;
}
else
{
uint32_t v___x_917_; uint8_t v___x_918_; 
v___x_917_ = 57;
v___x_918_ = lean_uint32_dec_le(v___x_896_, v___x_917_);
if (v___x_918_ == 0)
{
goto v___jp_897_;
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
}
v___jp_919_:
{
uint32_t v___x_920_; uint8_t v___x_921_; 
v___x_920_ = 97;
v___x_921_ = lean_uint32_dec_le(v___x_920_, v___x_896_);
if (v___x_921_ == 0)
{
goto v___jp_914_;
}
else
{
uint32_t v___x_922_; uint8_t v___x_923_; 
v___x_922_ = 122;
v___x_923_ = lean_uint32_dec_le(v___x_896_, v___x_922_);
if (v___x_923_ == 0)
{
goto v___jp_914_;
}
else
{
v___y_890_ = v___x_895_;
goto v___jp_889_;
}
}
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_928_; 
v___s_928_.f0 = v_imports_880_;
v___s_928_.f1 = v_pos_881_;
v___s_928_.f2 = v_badModifier_882_;
v___s_928_.f3 = v_error_x3f_883_;
v___s_928_.f4 = v_isModule_884_;
v___s_928_.f5 = v_isMeta_885_;
v___s_928_.f6 = v_isExported_886_;
v___s_928_.f7 = v_importAll_887_;
return v___s_928_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat(uint8_t v___y_929_, uint32_t v___x_930_, lean_object* v_input_931_, lean_object* v_imports_932_, lean_object* v_pos_933_, uint8_t v_badModifier_934_, lean_object* v_error_x3f_935_, uint8_t v_isModule_936_, uint8_t v_isMeta_937_, uint8_t v_isExported_938_, uint8_t v_importAll_939_){
_start:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___r_940_; lean_object* v___f_941_; lean_object* v___f_942_; uint8_t v___f_943_; lean_object* v___f_944_; uint8_t v___f_945_; uint8_t v___f_946_; uint8_t v___f_947_; uint8_t v___f_948_; lean_object* v___y_949_; 
v___r_940_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat___unboxed(v___y_929_, v___x_930_, v_input_931_, v_imports_932_, v_pos_933_, v_badModifier_934_, v_error_x3f_935_, v_isModule_936_, v_isMeta_937_, v_isExported_938_, v_importAll_939_);
v___f_941_ = v___r_940_.f0;
v___f_942_ = v___r_940_.f1;
v___f_943_ = v___r_940_.f2;
v___f_944_ = v___r_940_.f3;
v___f_945_ = v___r_940_.f4;
v___f_946_ = v___r_940_.f5;
v___f_947_ = v___r_940_.f6;
v___f_948_ = v___r_940_.f7;
v___y_949_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_949_, 0, v___f_941_);
lean_ctor_set(v___y_949_, 1, v___f_942_);
lean_ctor_set(v___y_949_, 2, v___f_944_);
lean_ctor_set_uint8(v___y_949_, sizeof(void*)*3, v___f_943_);
lean_ctor_set_uint8(v___y_949_, sizeof(void*)*3 + 1, v___f_945_);
lean_ctor_set_uint8(v___y_949_, sizeof(void*)*3 + 2, v___f_946_);
lean_ctor_set_uint8(v___y_949_, sizeof(void*)*3 + 3, v___f_947_);
lean_ctor_set_uint8(v___y_949_, sizeof(void*)*3 + 4, v___f_948_);
return v___y_949_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat___unboxed___boxed(lean_object* v___y_950_, lean_object* v___x_951_, lean_object* v_input_952_, lean_object* v_imports_953_, lean_object* v_pos_954_, lean_object* v_badModifier_955_, lean_object* v_error_x3f_956_, lean_object* v_isModule_957_, lean_object* v_isMeta_958_, lean_object* v_isExported_959_, lean_object* v_importAll_960_){
_start:
{
uint8_t v___y_1002__boxed_961_; uint32_t v___x_1003__boxed_962_; uint8_t v_badModifier_boxed_963_; uint8_t v_isModule_boxed_964_; uint8_t v_isMeta_boxed_965_; uint8_t v_isExported_boxed_966_; uint8_t v_importAll_boxed_967_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_res_968_; lean_object* v_r_969_; 
v___y_1002__boxed_961_ = lean_unbox(v___y_950_);
v___x_1003__boxed_962_ = lean_unbox_uint32(v___x_951_);
lean_dec(v___x_951_);
v_badModifier_boxed_963_ = lean_unbox(v_badModifier_955_);
v_isModule_boxed_964_ = lean_unbox(v_isModule_957_);
v_isMeta_boxed_965_ = lean_unbox(v_isMeta_958_);
v_isExported_boxed_966_ = lean_unbox(v_isExported_959_);
v_importAll_boxed_967_ = lean_unbox(v_importAll_960_);
v_res_968_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat___unboxed(v___y_1002__boxed_961_, v___x_1003__boxed_962_, v_input_952_, v_imports_953_, v_pos_954_, v_badModifier_boxed_963_, v_error_x3f_956_, v_isModule_boxed_964_, v_isMeta_boxed_965_, v_isExported_boxed_966_, v_importAll_boxed_967_);
lean_dec_ref(v_input_952_);
v_r_969_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_969_, 0, v_res_968_.f0);
lean_ctor_set(v_r_969_, 1, v_res_968_.f1);
lean_ctor_set(v_r_969_, 2, lean_box(v_res_968_.f2));
lean_ctor_set(v_r_969_, 3, v_res_968_.f3);
lean_ctor_set(v_r_969_, 4, lean_box(v_res_968_.f4));
lean_ctor_set(v_r_969_, 5, lean_box(v_res_968_.f5));
lean_ctor_set(v_r_969_, 6, lean_box(v_res_968_.f6));
lean_ctor_set(v_r_969_, 7, lean_box(v_res_968_.f7));
return v_r_969_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat___boxed(lean_object* v___y_970_, lean_object* v___x_971_, lean_object* v_input_972_, lean_object* v_imports_973_, lean_object* v_pos_974_, lean_object* v_badModifier_975_, lean_object* v_error_x3f_976_, lean_object* v_isModule_977_, lean_object* v_isMeta_978_, lean_object* v_isExported_979_, lean_object* v_importAll_980_){
_start:
{
uint8_t v___y_1043__boxed_981_; uint32_t v___x_1044__boxed_982_; uint8_t v_badModifier_boxed_983_; uint8_t v_isModule_boxed_984_; uint8_t v_isMeta_boxed_985_; uint8_t v_isExported_boxed_986_; uint8_t v_importAll_boxed_987_; lean_object* v_res_988_; 
v___y_1043__boxed_981_ = lean_unbox(v___y_970_);
v___x_1044__boxed_982_ = lean_unbox_uint32(v___x_971_);
lean_dec(v___x_971_);
v_badModifier_boxed_983_ = lean_unbox(v_badModifier_975_);
v_isModule_boxed_984_ = lean_unbox(v_isModule_977_);
v_isMeta_boxed_985_ = lean_unbox(v_isMeta_978_);
v_isExported_boxed_986_ = lean_unbox(v_isExported_979_);
v_importAll_boxed_987_ = lean_unbox(v_importAll_980_);
v_res_988_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat(v___y_1043__boxed_981_, v___x_1044__boxed_982_, v_input_972_, v_imports_973_, v_pos_974_, v_badModifier_boxed_983_, v_error_x3f_976_, v_isModule_boxed_984_, v_isMeta_boxed_985_, v_isExported_boxed_986_, v_importAll_boxed_987_);
lean_dec_ref(v_input_972_);
return v_res_988_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse(lean_object* v_input_995_, lean_object* v_finalize_996_, lean_object* v_module_997_, lean_object* v_s_998_){
_start:
{
lean_object* v_imports_999_; lean_object* v_pos_1000_; uint8_t v_badModifier_1001_; lean_object* v_error_x3f_1002_; uint8_t v_isModule_1003_; uint8_t v_isMeta_1004_; uint8_t v_isExported_1005_; uint8_t v_importAll_1006_; uint8_t v___x_1007_; 
v_imports_999_ = lean_ctor_get(v_s_998_, 0);
v_pos_1000_ = lean_ctor_get(v_s_998_, 1);
v_badModifier_1001_ = lean_ctor_get_uint8(v_s_998_, sizeof(void*)*3);
v_error_x3f_1002_ = lean_ctor_get(v_s_998_, 2);
v_isModule_1003_ = lean_ctor_get_uint8(v_s_998_, sizeof(void*)*3 + 1);
v_isMeta_1004_ = lean_ctor_get_uint8(v_s_998_, sizeof(void*)*3 + 2);
v_isExported_1005_ = lean_ctor_get_uint8(v_s_998_, sizeof(void*)*3 + 3);
v_importAll_1006_ = lean_ctor_get_uint8(v_s_998_, sizeof(void*)*3 + 4);
v___x_1007_ = lean_string_utf8_at_end(v_input_995_, v_pos_1000_);
if (v___x_1007_ == 0)
{
lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1150_; 
lean_inc(v_error_x3f_1002_);
lean_inc(v_pos_1000_);
lean_inc_ref(v_imports_999_);
v_isSharedCheck_1150_ = !lean_is_exclusive(v_s_998_);
if (v_isSharedCheck_1150_ == 0)
{
lean_object* v_unused_1151_; lean_object* v_unused_1152_; lean_object* v_unused_1153_; 
v_unused_1151_ = lean_ctor_get(v_s_998_, 2);
lean_dec(v_unused_1151_);
v_unused_1152_ = lean_ctor_get(v_s_998_, 1);
lean_dec(v_unused_1152_);
v_unused_1153_ = lean_ctor_get(v_s_998_, 0);
lean_dec(v_unused_1153_);
v___x_1009_ = v_s_998_;
v_isShared_1010_ = v_isSharedCheck_1150_;
goto v_resetjp_1008_;
}
else
{
lean_dec(v_s_998_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1150_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
uint32_t v_curr_1011_; uint32_t v___x_1012_; uint8_t v___x_1013_; 
v_curr_1011_ = lean_string_utf8_get_fast(v_input_995_, v_pos_1000_);
v___x_1012_ = l_Lean_idBeginEscape;
v___x_1013_ = lean_uint32_dec_eq(v_curr_1011_, v___x_1012_);
if (v___x_1013_ == 0)
{
uint8_t v___y_1015_; lean_object* v___y_1016_; uint8_t v___y_1017_; uint8_t v___y_1018_; uint8_t v___y_1019_; lean_object* v___y_1020_; uint8_t v___y_1021_; lean_object* v___y_1022_; lean_object* v___y_1023_; lean_object* v___y_1030_; uint8_t v___y_1031_; uint8_t v___y_1032_; uint8_t v___y_1033_; lean_object* v___y_1034_; uint8_t v___y_1035_; lean_object* v___y_1036_; uint8_t v___y_1037_; uint32_t v___y_1038_; lean_object* v___y_1039_; lean_object* v___y_1040_; uint8_t v___y_1047_; lean_object* v___y_1048_; lean_object* v___y_1049_; uint8_t v___y_1050_; uint8_t v___y_1051_; uint8_t v___y_1052_; lean_object* v___y_1053_; uint8_t v___y_1054_; uint32_t v___y_1055_; lean_object* v___y_1056_; lean_object* v___y_1057_; uint8_t v___y_1063_; uint32_t v___x_1099_; uint8_t v___x_1100_; 
v___x_1099_ = 65;
v___x_1100_ = lean_uint32_dec_le(v___x_1099_, v_curr_1011_);
if (v___x_1100_ == 0)
{
goto v___jp_1094_;
}
else
{
uint32_t v___x_1101_; uint8_t v___x_1102_; 
v___x_1101_ = 90;
v___x_1102_ = lean_uint32_dec_le(v_curr_1011_, v___x_1101_);
if (v___x_1102_ == 0)
{
goto v___jp_1094_;
}
else
{
v___y_1063_ = v___x_1102_;
goto v___jp_1062_;
}
}
v___jp_1014_:
{
lean_object* v___x_1024_; lean_object* v_s_1026_; 
v___x_1024_ = lean_string_utf8_next(v_input_995_, v___y_1020_);
lean_dec(v___y_1020_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 2, v___y_1016_);
lean_ctor_set(v___x_1009_, 1, v___x_1024_);
lean_ctor_set(v___x_1009_, 0, v___y_1022_);
v_s_1026_ = v___x_1009_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1028_; 
v_reuseFailAlloc_1028_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1028_, 0, v___y_1022_);
lean_ctor_set(v_reuseFailAlloc_1028_, 1, v___x_1024_);
lean_ctor_set(v_reuseFailAlloc_1028_, 2, v___y_1016_);
v_s_1026_ = v_reuseFailAlloc_1028_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
lean_ctor_set_uint8(v_s_1026_, sizeof(void*)*3, v___y_1019_);
lean_ctor_set_uint8(v_s_1026_, sizeof(void*)*3 + 1, v___y_1015_);
lean_ctor_set_uint8(v_s_1026_, sizeof(void*)*3 + 2, v___y_1021_);
lean_ctor_set_uint8(v_s_1026_, sizeof(void*)*3 + 3, v___y_1018_);
lean_ctor_set_uint8(v_s_1026_, sizeof(void*)*3 + 4, v___y_1017_);
v_module_997_ = v___y_1023_;
v_s_998_ = v_s_1026_;
goto _start;
}
}
v___jp_1029_:
{
uint32_t v___x_1041_; uint8_t v___x_1042_; 
v___x_1041_ = 95;
v___x_1042_ = lean_uint32_dec_eq(v___y_1038_, v___x_1041_);
if (v___x_1042_ == 0)
{
uint8_t v___x_1043_; 
v___x_1043_ = l_Lean_isLetterLike(v___y_1038_);
if (v___x_1043_ == 0)
{
uint8_t v___x_1044_; 
v___x_1044_ = lean_uint32_dec_eq(v___y_1038_, v___x_1012_);
if (v___x_1044_ == 0)
{
lean_object* v___x_1045_; 
lean_dec_ref(v___y_1039_);
lean_dec(v___y_1036_);
lean_dec(v___y_1030_);
lean_del_object(v___x_1009_);
v___x_1045_ = lean_apply_3(v_finalize_996_, v___y_1040_, v_input_995_, v___y_1034_);
return v___x_1045_;
}
else
{
lean_dec_ref(v___y_1034_);
v___y_1015_ = v___y_1031_;
v___y_1016_ = v___y_1030_;
v___y_1017_ = v___y_1033_;
v___y_1018_ = v___y_1032_;
v___y_1019_ = v___y_1035_;
v___y_1020_ = v___y_1036_;
v___y_1021_ = v___y_1037_;
v___y_1022_ = v___y_1039_;
v___y_1023_ = v___y_1040_;
goto v___jp_1014_;
}
}
else
{
lean_dec_ref(v___y_1034_);
v___y_1015_ = v___y_1031_;
v___y_1016_ = v___y_1030_;
v___y_1017_ = v___y_1033_;
v___y_1018_ = v___y_1032_;
v___y_1019_ = v___y_1035_;
v___y_1020_ = v___y_1036_;
v___y_1021_ = v___y_1037_;
v___y_1022_ = v___y_1039_;
v___y_1023_ = v___y_1040_;
goto v___jp_1014_;
}
}
else
{
lean_dec_ref(v___y_1034_);
v___y_1015_ = v___y_1031_;
v___y_1016_ = v___y_1030_;
v___y_1017_ = v___y_1033_;
v___y_1018_ = v___y_1032_;
v___y_1019_ = v___y_1035_;
v___y_1020_ = v___y_1036_;
v___y_1021_ = v___y_1037_;
v___y_1022_ = v___y_1039_;
v___y_1023_ = v___y_1040_;
goto v___jp_1014_;
}
}
v___jp_1046_:
{
uint32_t v___x_1058_; uint8_t v___x_1059_; 
v___x_1058_ = 97;
v___x_1059_ = lean_uint32_dec_le(v___x_1058_, v___y_1055_);
if (v___x_1059_ == 0)
{
v___y_1030_ = v___y_1048_;
v___y_1031_ = v___y_1047_;
v___y_1032_ = v___y_1051_;
v___y_1033_ = v___y_1050_;
v___y_1034_ = v___y_1049_;
v___y_1035_ = v___y_1052_;
v___y_1036_ = v___y_1053_;
v___y_1037_ = v___y_1054_;
v___y_1038_ = v___y_1055_;
v___y_1039_ = v___y_1056_;
v___y_1040_ = v___y_1057_;
goto v___jp_1029_;
}
else
{
uint32_t v___x_1060_; uint8_t v___x_1061_; 
v___x_1060_ = 122;
v___x_1061_ = lean_uint32_dec_le(v___y_1055_, v___x_1060_);
if (v___x_1061_ == 0)
{
v___y_1030_ = v___y_1048_;
v___y_1031_ = v___y_1047_;
v___y_1032_ = v___y_1051_;
v___y_1033_ = v___y_1050_;
v___y_1034_ = v___y_1049_;
v___y_1035_ = v___y_1052_;
v___y_1036_ = v___y_1053_;
v___y_1037_ = v___y_1054_;
v___y_1038_ = v___y_1055_;
v___y_1039_ = v___y_1056_;
v___y_1040_ = v___y_1057_;
goto v___jp_1029_;
}
else
{
lean_dec_ref(v___y_1049_);
v___y_1015_ = v___y_1047_;
v___y_1016_ = v___y_1048_;
v___y_1017_ = v___y_1050_;
v___y_1018_ = v___y_1051_;
v___y_1019_ = v___y_1052_;
v___y_1020_ = v___y_1053_;
v___y_1021_ = v___y_1054_;
v___y_1022_ = v___y_1056_;
v___y_1023_ = v___y_1057_;
goto v___jp_1014_;
}
}
}
v___jp_1062_:
{
lean_object* v___x_1064_; lean_object* v_s_1065_; lean_object* v_imports_1066_; lean_object* v_pos_1067_; uint8_t v_badModifier_1068_; lean_object* v_error_x3f_1069_; uint8_t v_isModule_1070_; uint8_t v_isMeta_1071_; uint8_t v_isExported_1072_; uint8_t v_importAll_1073_; lean_object* v___x_1074_; lean_object* v_module_1075_; uint32_t v_curr_1076_; uint32_t v___x_1077_; uint8_t v___x_1078_; 
v___x_1064_ = lean_string_utf8_next_fast(v_input_995_, v_pos_1000_);
v_s_1065_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat(v___y_1063_, v_curr_1011_, v_input_995_, v_imports_999_, v___x_1064_, v_badModifier_1001_, v_error_x3f_1002_, v_isModule_1003_, v_isMeta_1004_, v_isExported_1005_, v_importAll_1006_);
v_imports_1066_ = lean_ctor_get(v_s_1065_, 0);
v_pos_1067_ = lean_ctor_get(v_s_1065_, 1);
v_badModifier_1068_ = lean_ctor_get_uint8(v_s_1065_, sizeof(void*)*3);
v_error_x3f_1069_ = lean_ctor_get(v_s_1065_, 2);
v_isModule_1070_ = lean_ctor_get_uint8(v_s_1065_, sizeof(void*)*3 + 1);
v_isMeta_1071_ = lean_ctor_get_uint8(v_s_1065_, sizeof(void*)*3 + 2);
v_isExported_1072_ = lean_ctor_get_uint8(v_s_1065_, sizeof(void*)*3 + 3);
v_importAll_1073_ = lean_ctor_get_uint8(v_s_1065_, sizeof(void*)*3 + 4);
v___x_1074_ = lean_string_utf8_extract(v_input_995_, v_pos_1000_, v_pos_1067_);
lean_dec(v_pos_1000_);
v_module_1075_ = l_Lean_Name_str___override(v_module_997_, v___x_1074_);
v_curr_1076_ = lean_string_utf8_get(v_input_995_, v_pos_1067_);
v___x_1077_ = 46;
v___x_1078_ = lean_uint32_dec_eq(v_curr_1076_, v___x_1077_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1079_; 
lean_del_object(v___x_1009_);
v___x_1079_ = lean_apply_3(v_finalize_996_, v_module_1075_, v_input_995_, v_s_1065_);
return v___x_1079_;
}
else
{
lean_object* v_i_1080_; uint8_t v___x_1081_; 
v_i_1080_ = lean_string_utf8_next(v_input_995_, v_pos_1067_);
v___x_1081_ = lean_string_utf8_at_end(v_input_995_, v_i_1080_);
if (v___x_1081_ == 0)
{
uint32_t v_curr_1082_; uint32_t v___x_1083_; uint8_t v___x_1084_; 
lean_inc(v_error_x3f_1069_);
lean_inc(v_pos_1067_);
lean_inc_ref(v_imports_1066_);
v_curr_1082_ = lean_string_utf8_get_fast(v_input_995_, v_i_1080_);
lean_dec(v_i_1080_);
v___x_1083_ = 65;
v___x_1084_ = lean_uint32_dec_le(v___x_1083_, v_curr_1082_);
if (v___x_1084_ == 0)
{
v___y_1047_ = v_isModule_1070_;
v___y_1048_ = v_error_x3f_1069_;
v___y_1049_ = v_s_1065_;
v___y_1050_ = v_importAll_1073_;
v___y_1051_ = v_isExported_1072_;
v___y_1052_ = v_badModifier_1068_;
v___y_1053_ = v_pos_1067_;
v___y_1054_ = v_isMeta_1071_;
v___y_1055_ = v_curr_1082_;
v___y_1056_ = v_imports_1066_;
v___y_1057_ = v_module_1075_;
goto v___jp_1046_;
}
else
{
uint32_t v___x_1085_; uint8_t v___x_1086_; 
v___x_1085_ = 90;
v___x_1086_ = lean_uint32_dec_le(v_curr_1082_, v___x_1085_);
if (v___x_1086_ == 0)
{
v___y_1047_ = v_isModule_1070_;
v___y_1048_ = v_error_x3f_1069_;
v___y_1049_ = v_s_1065_;
v___y_1050_ = v_importAll_1073_;
v___y_1051_ = v_isExported_1072_;
v___y_1052_ = v_badModifier_1068_;
v___y_1053_ = v_pos_1067_;
v___y_1054_ = v_isMeta_1071_;
v___y_1055_ = v_curr_1082_;
v___y_1056_ = v_imports_1066_;
v___y_1057_ = v_module_1075_;
goto v___jp_1046_;
}
else
{
lean_dec_ref(v_s_1065_);
v___y_1015_ = v_isModule_1070_;
v___y_1016_ = v_error_x3f_1069_;
v___y_1017_ = v_importAll_1073_;
v___y_1018_ = v_isExported_1072_;
v___y_1019_ = v_badModifier_1068_;
v___y_1020_ = v_pos_1067_;
v___y_1021_ = v_isMeta_1071_;
v___y_1022_ = v_imports_1066_;
v___y_1023_ = v_module_1075_;
goto v___jp_1014_;
}
}
}
else
{
lean_object* v___x_1087_; 
lean_dec(v_i_1080_);
lean_del_object(v___x_1009_);
v___x_1087_ = lean_apply_3(v_finalize_996_, v_module_1075_, v_input_995_, v_s_1065_);
return v___x_1087_;
}
}
}
v___jp_1088_:
{
uint32_t v___x_1089_; uint8_t v___x_1090_; 
v___x_1089_ = 95;
v___x_1090_ = lean_uint32_dec_eq(v_curr_1011_, v___x_1089_);
if (v___x_1090_ == 0)
{
uint8_t v___x_1091_; 
v___x_1091_ = l_Lean_isLetterLike(v_curr_1011_);
if (v___x_1091_ == 0)
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
lean_del_object(v___x_1009_);
lean_dec(v_error_x3f_1002_);
lean_dec(v_module_997_);
lean_dec_ref(v_finalize_996_);
lean_dec_ref(v_input_995_);
v___x_1092_ = ((lean_object*)(l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__1));
v___x_1093_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1093_, 0, v_imports_999_);
lean_ctor_set(v___x_1093_, 1, v_pos_1000_);
lean_ctor_set(v___x_1093_, 2, v___x_1092_);
lean_ctor_set_uint8(v___x_1093_, sizeof(void*)*3, v_badModifier_1001_);
lean_ctor_set_uint8(v___x_1093_, sizeof(void*)*3 + 1, v_isModule_1003_);
lean_ctor_set_uint8(v___x_1093_, sizeof(void*)*3 + 2, v_isMeta_1004_);
lean_ctor_set_uint8(v___x_1093_, sizeof(void*)*3 + 3, v_isExported_1005_);
lean_ctor_set_uint8(v___x_1093_, sizeof(void*)*3 + 4, v_importAll_1006_);
return v___x_1093_;
}
else
{
v___y_1063_ = v___x_1091_;
goto v___jp_1062_;
}
}
else
{
v___y_1063_ = v___x_1090_;
goto v___jp_1062_;
}
}
v___jp_1094_:
{
uint32_t v___x_1095_; uint8_t v___x_1096_; 
v___x_1095_ = 97;
v___x_1096_ = lean_uint32_dec_le(v___x_1095_, v_curr_1011_);
if (v___x_1096_ == 0)
{
goto v___jp_1088_;
}
else
{
uint32_t v___x_1097_; uint8_t v___x_1098_; 
v___x_1097_ = 122;
v___x_1098_ = lean_uint32_dec_le(v_curr_1011_, v___x_1097_);
if (v___x_1098_ == 0)
{
goto v___jp_1088_;
}
else
{
v___y_1063_ = v___x_1098_;
goto v___jp_1062_;
}
}
}
}
else
{
lean_object* v_startPart_1103_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_s_1104_; lean_object* v_imports_1105_; lean_object* v_pos_1106_; uint8_t v_badModifier_1107_; lean_object* v_error_x3f_1108_; uint8_t v_isModule_1109_; uint8_t v_isMeta_1110_; uint8_t v_isExported_1111_; uint8_t v_importAll_1112_; uint8_t v___x_1113_; 
v_startPart_1103_ = lean_string_utf8_next_fast(v_input_995_, v_pos_1000_);
lean_dec(v_pos_1000_);
v_s_1104_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat___unboxed(v_input_995_, v_imports_999_, v_startPart_1103_, v_badModifier_1001_, v_error_x3f_1002_, v_isModule_1003_, v_isMeta_1004_, v_isExported_1005_, v_importAll_1006_);
v_imports_1105_ = v_s_1104_.f0;
v_pos_1106_ = v_s_1104_.f1;
v_badModifier_1107_ = v_s_1104_.f2;
v_error_x3f_1108_ = v_s_1104_.f3;
v_isModule_1109_ = v_s_1104_.f4;
v_isMeta_1110_ = v_s_1104_.f5;
v_isExported_1111_ = v_s_1104_.f6;
v_importAll_1112_ = v_s_1104_.f7;
v___x_1113_ = lean_string_utf8_at_end(v_input_995_, v_pos_1106_);
if (v___x_1113_ == 0)
{
lean_object* v_i_1114_; lean_object* v_s_1116_; 
v_i_1114_ = lean_string_utf8_next_fast(v_input_995_, v_pos_1106_);
lean_inc(v_error_x3f_1108_);
lean_inc_ref(v_imports_1105_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 2, v_error_x3f_1108_);
lean_ctor_set(v___x_1009_, 1, v_i_1114_);
lean_ctor_set(v___x_1009_, 0, v_imports_1105_);
v_s_1116_ = v___x_1009_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v_imports_1105_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v_i_1114_);
lean_ctor_set(v_reuseFailAlloc_1145_, 2, v_error_x3f_1108_);
v_s_1116_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
lean_object* v___x_1117_; lean_object* v_module_1118_; uint32_t v_curr_1119_; uint32_t v___x_1120_; uint8_t v___x_1121_; 
lean_ctor_set_uint8(v_s_1116_, sizeof(void*)*3, v_badModifier_1107_);
lean_ctor_set_uint8(v_s_1116_, sizeof(void*)*3 + 1, v_isModule_1109_);
lean_ctor_set_uint8(v_s_1116_, sizeof(void*)*3 + 2, v_isMeta_1110_);
lean_ctor_set_uint8(v_s_1116_, sizeof(void*)*3 + 3, v_isExported_1111_);
lean_ctor_set_uint8(v_s_1116_, sizeof(void*)*3 + 4, v_importAll_1112_);
v___x_1117_ = lean_string_utf8_extract(v_input_995_, v_startPart_1103_, v_pos_1106_);
lean_dec(v_pos_1106_);
v_module_1118_ = l_Lean_Name_str___override(v_module_997_, v___x_1117_);
v_curr_1119_ = lean_string_utf8_get(v_input_995_, v_i_1114_);
v___x_1120_ = 46;
v___x_1121_ = lean_uint32_dec_eq(v_curr_1119_, v___x_1120_);
if (v___x_1121_ == 0)
{
lean_object* v___x_1122_; 
lean_dec(v_error_x3f_1108_);
lean_dec_ref(v_imports_1105_);
v___x_1122_ = lean_apply_3(v_finalize_996_, v_module_1118_, v_input_995_, v_s_1116_);
return v___x_1122_;
}
else
{
lean_object* v_i_1123_; uint8_t v___x_1124_; 
v_i_1123_ = lean_string_utf8_next(v_input_995_, v_i_1114_);
v___x_1124_ = lean_string_utf8_at_end(v_input_995_, v_i_1123_);
if (v___x_1124_ == 0)
{
uint32_t v_curr_1128_; uint32_t v___x_1140_; uint8_t v___x_1141_; 
v_curr_1128_ = lean_string_utf8_get_fast(v_input_995_, v_i_1123_);
v___x_1140_ = 65;
v___x_1141_ = lean_uint32_dec_le(v___x_1140_, v_curr_1128_);
if (v___x_1141_ == 0)
{
goto v___jp_1135_;
}
else
{
uint32_t v___x_1142_; uint8_t v___x_1143_; 
v___x_1142_ = 90;
v___x_1143_ = lean_uint32_dec_le(v_curr_1128_, v___x_1142_);
if (v___x_1143_ == 0)
{
goto v___jp_1135_;
}
else
{
lean_dec_ref(v_s_1116_);
goto v___jp_1125_;
}
}
v___jp_1125_:
{
lean_object* v_s_1126_; 
v_s_1126_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_s_1126_, 0, v_imports_1105_);
lean_ctor_set(v_s_1126_, 1, v_i_1123_);
lean_ctor_set(v_s_1126_, 2, v_error_x3f_1108_);
lean_ctor_set_uint8(v_s_1126_, sizeof(void*)*3, v_badModifier_1107_);
lean_ctor_set_uint8(v_s_1126_, sizeof(void*)*3 + 1, v_isModule_1109_);
lean_ctor_set_uint8(v_s_1126_, sizeof(void*)*3 + 2, v_isMeta_1110_);
lean_ctor_set_uint8(v_s_1126_, sizeof(void*)*3 + 3, v_isExported_1111_);
lean_ctor_set_uint8(v_s_1126_, sizeof(void*)*3 + 4, v_importAll_1112_);
v_module_997_ = v_module_1118_;
v_s_998_ = v_s_1126_;
goto _start;
}
v___jp_1129_:
{
uint32_t v___x_1130_; uint8_t v___x_1131_; 
v___x_1130_ = 95;
v___x_1131_ = lean_uint32_dec_eq(v_curr_1128_, v___x_1130_);
if (v___x_1131_ == 0)
{
uint8_t v___x_1132_; 
v___x_1132_ = l_Lean_isLetterLike(v_curr_1128_);
if (v___x_1132_ == 0)
{
uint8_t v___x_1133_; 
v___x_1133_ = lean_uint32_dec_eq(v_curr_1128_, v___x_1012_);
if (v___x_1133_ == 0)
{
lean_object* v___x_1134_; 
lean_dec(v_i_1123_);
lean_dec(v_error_x3f_1108_);
lean_dec_ref(v_imports_1105_);
v___x_1134_ = lean_apply_3(v_finalize_996_, v_module_1118_, v_input_995_, v_s_1116_);
return v___x_1134_;
}
else
{
lean_dec_ref(v_s_1116_);
goto v___jp_1125_;
}
}
else
{
lean_dec_ref(v_s_1116_);
goto v___jp_1125_;
}
}
else
{
lean_dec_ref(v_s_1116_);
goto v___jp_1125_;
}
}
v___jp_1135_:
{
uint32_t v___x_1136_; uint8_t v___x_1137_; 
v___x_1136_ = 97;
v___x_1137_ = lean_uint32_dec_le(v___x_1136_, v_curr_1128_);
if (v___x_1137_ == 0)
{
goto v___jp_1129_;
}
else
{
uint32_t v___x_1138_; uint8_t v___x_1139_; 
v___x_1138_ = 122;
v___x_1139_ = lean_uint32_dec_le(v_curr_1128_, v___x_1138_);
if (v___x_1139_ == 0)
{
goto v___jp_1129_;
}
else
{
lean_dec_ref(v_s_1116_);
goto v___jp_1125_;
}
}
}
}
else
{
lean_object* v___x_1144_; 
lean_dec(v_i_1123_);
lean_dec(v_error_x3f_1108_);
lean_dec_ref(v_imports_1105_);
v___x_1144_ = lean_apply_3(v_finalize_996_, v_module_1118_, v_input_995_, v_s_1116_);
return v___x_1144_;
}
}
}
}
else
{
lean_object* v___x_1146_; lean_object* v___x_1148_; 
lean_dec(v_error_x3f_1108_);
lean_dec(v_module_997_);
lean_dec_ref(v_finalize_996_);
lean_dec_ref(v_input_995_);
v___x_1146_ = ((lean_object*)(l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse___closed__3));
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 2, v___x_1146_);
lean_ctor_set(v___x_1009_, 1, v_pos_1106_);
lean_ctor_set(v___x_1009_, 0, v_imports_1105_);
v___x_1148_ = v___x_1009_;
goto v_reusejp_1147_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v_imports_1105_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v_pos_1106_);
lean_ctor_set(v_reuseFailAlloc_1149_, 2, v___x_1146_);
v___x_1148_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1147_;
}
v_reusejp_1147_:
{
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*3, v_badModifier_1107_);
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*3 + 1, v_isModule_1109_);
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*3 + 2, v_isMeta_1110_);
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*3 + 3, v_isExported_1111_);
lean_ctor_set_uint8(v___x_1148_, sizeof(void*)*3 + 4, v_importAll_1112_);
return v___x_1148_;
}
}
}
}
}
else
{
lean_object* v___x_1154_; 
lean_dec(v_module_997_);
lean_dec_ref(v_finalize_996_);
lean_dec_ref(v_input_995_);
v___x_1154_ = l_Lean_ParseImports_State_mkEOIError(v_s_998_);
return v___x_1154_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0(uint8_t v___y_1155_, uint32_t v___x_1156_, lean_object* v_input_1157_, lean_object* v_s_1158_){
_start:
{
lean_object* v___f_1159_; lean_object* v___f_1160_; uint8_t v___f_1161_; lean_object* v___f_1162_; uint8_t v___f_1163_; uint8_t v___f_1164_; uint8_t v___f_1165_; uint8_t v___f_1166_; lean_object* v___x_1167_; 
v___f_1159_ = lean_ctor_get(v_s_1158_, 0);
lean_inc_ref(v___f_1159_);
v___f_1160_ = lean_ctor_get(v_s_1158_, 1);
lean_inc(v___f_1160_);
v___f_1161_ = lean_ctor_get_uint8(v_s_1158_, sizeof(void*)*3);
v___f_1162_ = lean_ctor_get(v_s_1158_, 2);
lean_inc(v___f_1162_);
v___f_1163_ = lean_ctor_get_uint8(v_s_1158_, sizeof(void*)*3 + 1);
v___f_1164_ = lean_ctor_get_uint8(v_s_1158_, sizeof(void*)*3 + 2);
v___f_1165_ = lean_ctor_get_uint8(v_s_1158_, sizeof(void*)*3 + 3);
v___f_1166_ = lean_ctor_get_uint8(v_s_1158_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_1158_);
v___x_1167_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___flat(v___y_1155_, v___x_1156_, v_input_1157_, v___f_1159_, v___f_1160_, v___f_1161_, v___f_1162_, v___f_1163_, v___f_1164_, v___f_1165_, v___f_1166_);
return v___x_1167_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0___boxed(lean_object* v___y_1168_, lean_object* v___x_1169_, lean_object* v_input_1170_, lean_object* v_s_1171_){
_start:
{
uint8_t v___y_1342__boxed_1172_; uint32_t v___x_1343__boxed_1173_; lean_object* v_res_1174_; 
v___y_1342__boxed_1172_ = lean_unbox(v___y_1168_);
v___x_1343__boxed_1173_ = lean_unbox_uint32(v___x_1169_);
lean_dec(v___x_1169_);
v_res_1174_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__0(v___y_1342__boxed_1172_, v___x_1343__boxed_1173_, v_input_1170_, v_s_1171_);
lean_dec_ref(v_input_1170_);
return v_res_1174_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1(lean_object* v_input_1175_, lean_object* v_s_1176_){
_start:
{
lean_object* v___f_1177_; lean_object* v___f_1178_; uint8_t v___f_1179_; lean_object* v___f_1180_; uint8_t v___f_1181_; uint8_t v___f_1182_; uint8_t v___f_1183_; uint8_t v___f_1184_; lean_object* v___x_1185_; 
v___f_1177_ = lean_ctor_get(v_s_1176_, 0);
lean_inc_ref(v___f_1177_);
v___f_1178_ = lean_ctor_get(v_s_1176_, 1);
lean_inc(v___f_1178_);
v___f_1179_ = lean_ctor_get_uint8(v_s_1176_, sizeof(void*)*3);
v___f_1180_ = lean_ctor_get(v_s_1176_, 2);
lean_inc(v___f_1180_);
v___f_1181_ = lean_ctor_get_uint8(v_s_1176_, sizeof(void*)*3 + 1);
v___f_1182_ = lean_ctor_get_uint8(v_s_1176_, sizeof(void*)*3 + 2);
v___f_1183_ = lean_ctor_get_uint8(v_s_1176_, sizeof(void*)*3 + 3);
v___f_1184_ = lean_ctor_get_uint8(v_s_1176_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_1176_);
v___x_1185_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___flat(v_input_1175_, v___f_1177_, v___f_1178_, v___f_1179_, v___f_1180_, v___f_1181_, v___f_1182_, v___f_1183_, v___f_1184_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1___boxed(lean_object* v_input_1186_, lean_object* v_s_1187_){
_start:
{
lean_object* v_res_1188_; 
v_res_1188_ = l_Lean_ParseImports_takeUntil___at___00__private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse_spec__1(v_input_1186_, v_s_1187_);
lean_dec_ref(v_input_1186_);
return v_res_1188_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_moduleIdent___lam__0(lean_object* v_module_1189_, lean_object* v_input_1190_, lean_object* v_s_1191_){
_start:
{
uint8_t v_isMeta_1192_; uint8_t v_isExported_1193_; uint8_t v_importAll_1194_; lean_object* v_imp_1195_; lean_object* v___x_1196_; lean_object* v___f_1197_; lean_object* v___f_1198_; uint8_t v___f_1199_; lean_object* v___f_1200_; uint8_t v___f_1201_; uint8_t v___f_1202_; uint8_t v___f_1203_; uint8_t v___f_1204_; lean_object* v___x_1206_; uint8_t v_isShared_1207_; uint8_t v_isSharedCheck_1222_; 
v_isMeta_1192_ = lean_ctor_get_uint8(v_s_1191_, sizeof(void*)*3 + 2);
v_isExported_1193_ = lean_ctor_get_uint8(v_s_1191_, sizeof(void*)*3 + 3);
v_importAll_1194_ = lean_ctor_get_uint8(v_s_1191_, sizeof(void*)*3 + 4);
v_imp_1195_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_imp_1195_, 0, v_module_1189_);
lean_ctor_set_uint8(v_imp_1195_, sizeof(void*)*1, v_importAll_1194_);
lean_ctor_set_uint8(v_imp_1195_, sizeof(void*)*1 + 1, v_isExported_1193_);
lean_ctor_set_uint8(v_imp_1195_, sizeof(void*)*1 + 2, v_isMeta_1192_);
v___x_1196_ = l_Lean_ParseImports_State_pushImport(v_imp_1195_, v_s_1191_);
v___f_1197_ = lean_ctor_get(v___x_1196_, 0);
v___f_1198_ = lean_ctor_get(v___x_1196_, 1);
v___f_1199_ = lean_ctor_get_uint8(v___x_1196_, sizeof(void*)*3);
v___f_1200_ = lean_ctor_get(v___x_1196_, 2);
v___f_1201_ = lean_ctor_get_uint8(v___x_1196_, sizeof(void*)*3 + 1);
v___f_1202_ = lean_ctor_get_uint8(v___x_1196_, sizeof(void*)*3 + 2);
v___f_1203_ = lean_ctor_get_uint8(v___x_1196_, sizeof(void*)*3 + 3);
v___f_1204_ = lean_ctor_get_uint8(v___x_1196_, sizeof(void*)*3 + 4);
v_isSharedCheck_1222_ = !lean_is_exclusive(v___x_1196_);
if (v_isSharedCheck_1222_ == 0)
{
v___x_1206_ = v___x_1196_;
v_isShared_1207_ = v_isSharedCheck_1222_;
goto v_resetjp_1205_;
}
else
{
lean_inc(v___f_1200_);
lean_inc(v___f_1198_);
lean_inc(v___f_1197_);
lean_dec(v___x_1196_);
v___x_1206_ = lean_box(0);
v_isShared_1207_ = v_isSharedCheck_1222_;
goto v_resetjp_1205_;
}
v_resetjp_1205_:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v_s_1208_; lean_object* v_imports_1209_; lean_object* v_pos_1210_; uint8_t v_badModifier_1211_; lean_object* v_error_x3f_1212_; uint8_t v_isModule_1213_; uint8_t v___x_1214_; 
v_s_1208_ = l_Lean_ParseImports_whitespace___flat___unboxed(v_input_1190_, v___f_1197_, v___f_1198_, v___f_1199_, v___f_1200_, v___f_1201_, v___f_1202_, v___f_1203_, v___f_1204_);
v_imports_1209_ = v_s_1208_.f0;
v_pos_1210_ = v_s_1208_.f1;
v_badModifier_1211_ = v_s_1208_.f2;
v_error_x3f_1212_ = v_s_1208_.f3;
v_isModule_1213_ = v_s_1208_.f4;
v___x_1214_ = 0;
if (v_isModule_1213_ == 0)
{
uint8_t v___x_1215_; lean_object* v___x_1217_; 
v___x_1215_ = 1;
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 2, v_error_x3f_1212_);
lean_ctor_set(v___x_1206_, 1, v_pos_1210_);
lean_ctor_set(v___x_1206_, 0, v_imports_1209_);
v___x_1217_ = v___x_1206_;
goto v_reusejp_1216_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v_imports_1209_);
lean_ctor_set(v_reuseFailAlloc_1218_, 1, v_pos_1210_);
lean_ctor_set(v_reuseFailAlloc_1218_, 2, v_error_x3f_1212_);
v___x_1217_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1216_;
}
v_reusejp_1216_:
{
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*3, v_badModifier_1211_);
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*3 + 1, v_isModule_1213_);
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*3 + 2, v___x_1214_);
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*3 + 3, v___x_1215_);
lean_ctor_set_uint8(v___x_1217_, sizeof(void*)*3 + 4, v___x_1214_);
return v___x_1217_;
}
}
else
{
lean_object* v___x_1220_; 
if (v_isShared_1207_ == 0)
{
lean_ctor_set(v___x_1206_, 2, v_error_x3f_1212_);
lean_ctor_set(v___x_1206_, 1, v_pos_1210_);
lean_ctor_set(v___x_1206_, 0, v_imports_1209_);
v___x_1220_ = v___x_1206_;
goto v_reusejp_1219_;
}
else
{
lean_object* v_reuseFailAlloc_1221_; 
v_reuseFailAlloc_1221_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1221_, 0, v_imports_1209_);
lean_ctor_set(v_reuseFailAlloc_1221_, 1, v_pos_1210_);
lean_ctor_set(v_reuseFailAlloc_1221_, 2, v_error_x3f_1212_);
v___x_1220_ = v_reuseFailAlloc_1221_;
goto v_reusejp_1219_;
}
v_reusejp_1219_:
{
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*3, v_badModifier_1211_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*3 + 1, v_isModule_1213_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*3 + 2, v___x_1214_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*3 + 3, v___x_1214_);
lean_ctor_set_uint8(v___x_1220_, sizeof(void*)*3 + 4, v___x_1214_);
return v___x_1220_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_moduleIdent___lam__0___boxed(lean_object* v_module_1223_, lean_object* v_input_1224_, lean_object* v_s_1225_){
_start:
{
lean_object* v_res_1226_; 
v_res_1226_ = l_Lean_ParseImports_moduleIdent___lam__0(v_module_1223_, v_input_1224_, v_s_1225_);
lean_dec_ref(v_input_1224_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_moduleIdent(lean_object* v_input_1228_, lean_object* v_s_1229_){
_start:
{
lean_object* v_finalize_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v_finalize_1230_ = ((lean_object*)(l_Lean_ParseImports_moduleIdent___closed__0));
v___x_1231_ = lean_box(0);
v___x_1232_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_moduleIdent_parse(v_input_1228_, v_finalize_1230_, v___x_1231_, v_s_1229_);
return v___x_1232_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_atomic(lean_object* v_p_1233_, lean_object* v_input_1234_, lean_object* v_s_1235_){
_start:
{
lean_object* v_pos_1236_; lean_object* v_s_1237_; lean_object* v_error_x3f_1238_; 
v_pos_1236_ = lean_ctor_get(v_s_1235_, 1);
lean_inc(v_pos_1236_);
v_s_1237_ = lean_apply_2(v_p_1233_, v_input_1234_, v_s_1235_);
v_error_x3f_1238_ = lean_ctor_get(v_s_1237_, 2);
lean_inc(v_error_x3f_1238_);
if (lean_obj_tag(v_error_x3f_1238_) == 1)
{
lean_object* v_imports_1239_; uint8_t v_badModifier_1240_; uint8_t v_isModule_1241_; uint8_t v_isMeta_1242_; uint8_t v_isExported_1243_; uint8_t v_importAll_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1251_; 
v_imports_1239_ = lean_ctor_get(v_s_1237_, 0);
v_badModifier_1240_ = lean_ctor_get_uint8(v_s_1237_, sizeof(void*)*3);
v_isModule_1241_ = lean_ctor_get_uint8(v_s_1237_, sizeof(void*)*3 + 1);
v_isMeta_1242_ = lean_ctor_get_uint8(v_s_1237_, sizeof(void*)*3 + 2);
v_isExported_1243_ = lean_ctor_get_uint8(v_s_1237_, sizeof(void*)*3 + 3);
v_importAll_1244_ = lean_ctor_get_uint8(v_s_1237_, sizeof(void*)*3 + 4);
v_isSharedCheck_1251_ = !lean_is_exclusive(v_s_1237_);
if (v_isSharedCheck_1251_ == 0)
{
lean_object* v_unused_1252_; lean_object* v_unused_1253_; 
v_unused_1252_ = lean_ctor_get(v_s_1237_, 2);
lean_dec(v_unused_1252_);
v_unused_1253_ = lean_ctor_get(v_s_1237_, 1);
lean_dec(v_unused_1253_);
v___x_1246_ = v_s_1237_;
v_isShared_1247_ = v_isSharedCheck_1251_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_imports_1239_);
lean_dec(v_s_1237_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1251_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v___x_1249_; 
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 1, v_pos_1236_);
v___x_1249_ = v___x_1246_;
goto v_reusejp_1248_;
}
else
{
lean_object* v_reuseFailAlloc_1250_; 
v_reuseFailAlloc_1250_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1250_, 0, v_imports_1239_);
lean_ctor_set(v_reuseFailAlloc_1250_, 1, v_pos_1236_);
lean_ctor_set(v_reuseFailAlloc_1250_, 2, v_error_x3f_1238_);
lean_ctor_set_uint8(v_reuseFailAlloc_1250_, sizeof(void*)*3, v_badModifier_1240_);
lean_ctor_set_uint8(v_reuseFailAlloc_1250_, sizeof(void*)*3 + 1, v_isModule_1241_);
lean_ctor_set_uint8(v_reuseFailAlloc_1250_, sizeof(void*)*3 + 2, v_isMeta_1242_);
lean_ctor_set_uint8(v_reuseFailAlloc_1250_, sizeof(void*)*3 + 3, v_isExported_1243_);
lean_ctor_set_uint8(v_reuseFailAlloc_1250_, sizeof(void*)*3 + 4, v_importAll_1244_);
v___x_1249_ = v_reuseFailAlloc_1250_;
goto v_reusejp_1248_;
}
v_reusejp_1248_:
{
return v___x_1249_;
}
}
}
else
{
lean_dec(v_error_x3f_1238_);
lean_dec(v_pos_1236_);
return v_s_1237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_manyImports(lean_object* v_p_1257_, lean_object* v_input_1258_, lean_object* v_s_1259_){
_start:
{
lean_object* v_pos_1260_; lean_object* v_s_1261_; lean_object* v_error_x3f_1262_; 
v_pos_1260_ = lean_ctor_get(v_s_1259_, 1);
lean_inc(v_pos_1260_);
lean_inc_ref(v_p_1257_);
lean_inc_ref(v_input_1258_);
v_s_1261_ = lean_apply_2(v_p_1257_, v_input_1258_, v_s_1259_);
v_error_x3f_1262_ = lean_ctor_get(v_s_1261_, 2);
lean_inc(v_error_x3f_1262_);
if (lean_obj_tag(v_error_x3f_1262_) == 1)
{
lean_object* v_imports_1263_; lean_object* v_pos_1264_; uint8_t v_isModule_1265_; uint8_t v_isMeta_1266_; uint8_t v_isExported_1267_; uint8_t v_importAll_1268_; uint8_t v_decide_1269_; 
lean_dec_ref_known(v_error_x3f_1262_, 1);
lean_dec_ref(v_input_1258_);
lean_dec_ref(v_p_1257_);
v_imports_1263_ = lean_ctor_get(v_s_1261_, 0);
lean_inc_ref(v_imports_1263_);
v_pos_1264_ = lean_ctor_get(v_s_1261_, 1);
lean_inc(v_pos_1264_);
v_isModule_1265_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3 + 1);
v_isMeta_1266_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3 + 2);
v_isExported_1267_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3 + 3);
v_importAll_1268_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3 + 4);
v_decide_1269_ = lean_nat_dec_eq(v_pos_1264_, v_pos_1260_);
lean_dec(v_pos_1260_);
if (v_decide_1269_ == 0)
{
lean_dec(v_pos_1264_);
lean_dec_ref(v_imports_1263_);
return v_s_1261_;
}
else
{
lean_object* v___x_1271_; uint8_t v_isShared_1272_; uint8_t v_isSharedCheck_1278_; 
v_isSharedCheck_1278_ = !lean_is_exclusive(v_s_1261_);
if (v_isSharedCheck_1278_ == 0)
{
lean_object* v_unused_1279_; lean_object* v_unused_1280_; lean_object* v_unused_1281_; 
v_unused_1279_ = lean_ctor_get(v_s_1261_, 2);
lean_dec(v_unused_1279_);
v_unused_1280_ = lean_ctor_get(v_s_1261_, 1);
lean_dec(v_unused_1280_);
v_unused_1281_ = lean_ctor_get(v_s_1261_, 0);
lean_dec(v_unused_1281_);
v___x_1271_ = v_s_1261_;
v_isShared_1272_ = v_isSharedCheck_1278_;
goto v_resetjp_1270_;
}
else
{
lean_dec(v_s_1261_);
v___x_1271_ = lean_box(0);
v_isShared_1272_ = v_isSharedCheck_1278_;
goto v_resetjp_1270_;
}
v_resetjp_1270_:
{
uint8_t v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1276_; 
v___x_1273_ = 0;
v___x_1274_ = lean_box(0);
if (v_isShared_1272_ == 0)
{
lean_ctor_set(v___x_1271_, 2, v___x_1274_);
v___x_1276_ = v___x_1271_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_imports_1263_);
lean_ctor_set(v_reuseFailAlloc_1277_, 1, v_pos_1264_);
lean_ctor_set(v_reuseFailAlloc_1277_, 2, v___x_1274_);
lean_ctor_set_uint8(v_reuseFailAlloc_1277_, sizeof(void*)*3 + 1, v_isModule_1265_);
lean_ctor_set_uint8(v_reuseFailAlloc_1277_, sizeof(void*)*3 + 2, v_isMeta_1266_);
lean_ctor_set_uint8(v_reuseFailAlloc_1277_, sizeof(void*)*3 + 3, v_isExported_1267_);
lean_ctor_set_uint8(v_reuseFailAlloc_1277_, sizeof(void*)*3 + 4, v_importAll_1268_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
lean_ctor_set_uint8(v___x_1276_, sizeof(void*)*3, v___x_1273_);
return v___x_1276_;
}
}
}
}
else
{
uint8_t v_badModifier_1282_; 
lean_dec(v_error_x3f_1262_);
v_badModifier_1282_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3);
if (v_badModifier_1282_ == 0)
{
lean_dec(v_pos_1260_);
v_s_1259_ = v_s_1261_;
goto _start;
}
else
{
lean_object* v_imports_1284_; uint8_t v_isModule_1285_; uint8_t v_isMeta_1286_; uint8_t v_isExported_1287_; uint8_t v_importAll_1288_; lean_object* v___x_1290_; uint8_t v_isShared_1291_; uint8_t v_isSharedCheck_1297_; 
lean_dec_ref(v_input_1258_);
lean_dec_ref(v_p_1257_);
v_imports_1284_ = lean_ctor_get(v_s_1261_, 0);
v_isModule_1285_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3 + 1);
v_isMeta_1286_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3 + 2);
v_isExported_1287_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3 + 3);
v_importAll_1288_ = lean_ctor_get_uint8(v_s_1261_, sizeof(void*)*3 + 4);
v_isSharedCheck_1297_ = !lean_is_exclusive(v_s_1261_);
if (v_isSharedCheck_1297_ == 0)
{
lean_object* v_unused_1298_; lean_object* v_unused_1299_; 
v_unused_1298_ = lean_ctor_get(v_s_1261_, 2);
lean_dec(v_unused_1298_);
v_unused_1299_ = lean_ctor_get(v_s_1261_, 1);
lean_dec(v_unused_1299_);
v___x_1290_ = v_s_1261_;
v_isShared_1291_ = v_isSharedCheck_1297_;
goto v_resetjp_1289_;
}
else
{
lean_inc(v_imports_1284_);
lean_dec(v_s_1261_);
v___x_1290_ = lean_box(0);
v_isShared_1291_ = v_isSharedCheck_1297_;
goto v_resetjp_1289_;
}
v_resetjp_1289_:
{
uint8_t v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1295_; 
v___x_1292_ = 0;
v___x_1293_ = ((lean_object*)(l_Lean_ParseImports_manyImports___closed__1));
if (v_isShared_1291_ == 0)
{
lean_ctor_set(v___x_1290_, 2, v___x_1293_);
lean_ctor_set(v___x_1290_, 1, v_pos_1260_);
v___x_1295_ = v___x_1290_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v_imports_1284_);
lean_ctor_set(v_reuseFailAlloc_1296_, 1, v_pos_1260_);
lean_ctor_set(v_reuseFailAlloc_1296_, 2, v___x_1293_);
lean_ctor_set_uint8(v_reuseFailAlloc_1296_, sizeof(void*)*3 + 1, v_isModule_1285_);
lean_ctor_set_uint8(v_reuseFailAlloc_1296_, sizeof(void*)*3 + 2, v_isMeta_1286_);
lean_ctor_set_uint8(v_reuseFailAlloc_1296_, sizeof(void*)*3 + 3, v_isExported_1287_);
lean_ctor_set_uint8(v_reuseFailAlloc_1296_, sizeof(void*)*3 + 4, v_importAll_1288_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
lean_ctor_set_uint8(v___x_1295_, sizeof(void*)*3, v___x_1292_);
return v___x_1295_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setIsModule___redArg(uint8_t v_isModule_1300_, lean_object* v_s_1301_){
_start:
{
if (v_isModule_1300_ == 0)
{
lean_object* v_imports_1302_; lean_object* v_pos_1303_; uint8_t v_badModifier_1304_; lean_object* v_error_x3f_1305_; uint8_t v_isMeta_1306_; uint8_t v_importAll_1307_; lean_object* v___x_1309_; uint8_t v_isShared_1310_; uint8_t v_isSharedCheck_1315_; 
v_imports_1302_ = lean_ctor_get(v_s_1301_, 0);
v_pos_1303_ = lean_ctor_get(v_s_1301_, 1);
v_badModifier_1304_ = lean_ctor_get_uint8(v_s_1301_, sizeof(void*)*3);
v_error_x3f_1305_ = lean_ctor_get(v_s_1301_, 2);
v_isMeta_1306_ = lean_ctor_get_uint8(v_s_1301_, sizeof(void*)*3 + 2);
v_importAll_1307_ = lean_ctor_get_uint8(v_s_1301_, sizeof(void*)*3 + 4);
v_isSharedCheck_1315_ = !lean_is_exclusive(v_s_1301_);
if (v_isSharedCheck_1315_ == 0)
{
v___x_1309_ = v_s_1301_;
v_isShared_1310_ = v_isSharedCheck_1315_;
goto v_resetjp_1308_;
}
else
{
lean_inc(v_error_x3f_1305_);
lean_inc(v_pos_1303_);
lean_inc(v_imports_1302_);
lean_dec(v_s_1301_);
v___x_1309_ = lean_box(0);
v_isShared_1310_ = v_isSharedCheck_1315_;
goto v_resetjp_1308_;
}
v_resetjp_1308_:
{
uint8_t v___x_1311_; lean_object* v___x_1313_; 
v___x_1311_ = 1;
if (v_isShared_1310_ == 0)
{
v___x_1313_ = v___x_1309_;
goto v_reusejp_1312_;
}
else
{
lean_object* v_reuseFailAlloc_1314_; 
v_reuseFailAlloc_1314_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1314_, 0, v_imports_1302_);
lean_ctor_set(v_reuseFailAlloc_1314_, 1, v_pos_1303_);
lean_ctor_set(v_reuseFailAlloc_1314_, 2, v_error_x3f_1305_);
lean_ctor_set_uint8(v_reuseFailAlloc_1314_, sizeof(void*)*3, v_badModifier_1304_);
lean_ctor_set_uint8(v_reuseFailAlloc_1314_, sizeof(void*)*3 + 2, v_isMeta_1306_);
lean_ctor_set_uint8(v_reuseFailAlloc_1314_, sizeof(void*)*3 + 4, v_importAll_1307_);
v___x_1313_ = v_reuseFailAlloc_1314_;
goto v_reusejp_1312_;
}
v_reusejp_1312_:
{
lean_ctor_set_uint8(v___x_1313_, sizeof(void*)*3 + 1, v_isModule_1300_);
lean_ctor_set_uint8(v___x_1313_, sizeof(void*)*3 + 3, v___x_1311_);
return v___x_1313_;
}
}
}
else
{
lean_object* v_imports_1316_; lean_object* v_pos_1317_; uint8_t v_badModifier_1318_; lean_object* v_error_x3f_1319_; uint8_t v_isMeta_1320_; uint8_t v_importAll_1321_; lean_object* v___x_1323_; uint8_t v_isShared_1324_; uint8_t v_isSharedCheck_1329_; 
v_imports_1316_ = lean_ctor_get(v_s_1301_, 0);
v_pos_1317_ = lean_ctor_get(v_s_1301_, 1);
v_badModifier_1318_ = lean_ctor_get_uint8(v_s_1301_, sizeof(void*)*3);
v_error_x3f_1319_ = lean_ctor_get(v_s_1301_, 2);
v_isMeta_1320_ = lean_ctor_get_uint8(v_s_1301_, sizeof(void*)*3 + 2);
v_importAll_1321_ = lean_ctor_get_uint8(v_s_1301_, sizeof(void*)*3 + 4);
v_isSharedCheck_1329_ = !lean_is_exclusive(v_s_1301_);
if (v_isSharedCheck_1329_ == 0)
{
v___x_1323_ = v_s_1301_;
v_isShared_1324_ = v_isSharedCheck_1329_;
goto v_resetjp_1322_;
}
else
{
lean_inc(v_error_x3f_1319_);
lean_inc(v_pos_1317_);
lean_inc(v_imports_1316_);
lean_dec(v_s_1301_);
v___x_1323_ = lean_box(0);
v_isShared_1324_ = v_isSharedCheck_1329_;
goto v_resetjp_1322_;
}
v_resetjp_1322_:
{
uint8_t v___x_1325_; lean_object* v___x_1327_; 
v___x_1325_ = 0;
if (v_isShared_1324_ == 0)
{
v___x_1327_ = v___x_1323_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v_imports_1316_);
lean_ctor_set(v_reuseFailAlloc_1328_, 1, v_pos_1317_);
lean_ctor_set(v_reuseFailAlloc_1328_, 2, v_error_x3f_1319_);
lean_ctor_set_uint8(v_reuseFailAlloc_1328_, sizeof(void*)*3, v_badModifier_1318_);
lean_ctor_set_uint8(v_reuseFailAlloc_1328_, sizeof(void*)*3 + 2, v_isMeta_1320_);
lean_ctor_set_uint8(v_reuseFailAlloc_1328_, sizeof(void*)*3 + 4, v_importAll_1321_);
v___x_1327_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1326_;
}
v_reusejp_1326_:
{
lean_ctor_set_uint8(v___x_1327_, sizeof(void*)*3 + 1, v_isModule_1300_);
lean_ctor_set_uint8(v___x_1327_, sizeof(void*)*3 + 3, v___x_1325_);
return v___x_1327_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setIsModule___redArg___boxed(lean_object* v_isModule_1330_, lean_object* v_s_1331_){
_start:
{
uint8_t v_isModule_boxed_1332_; lean_object* v_res_1333_; 
v_isModule_boxed_1332_ = lean_unbox(v_isModule_1330_);
v_res_1333_ = l_Lean_ParseImports_setIsModule___redArg(v_isModule_boxed_1332_, v_s_1331_);
return v_res_1333_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setIsModule(uint8_t v_isModule_1334_, lean_object* v_x_1335_, lean_object* v_s_1336_){
_start:
{
lean_object* v___x_1337_; 
v___x_1337_ = l_Lean_ParseImports_setIsModule___redArg(v_isModule_1334_, v_s_1336_);
return v___x_1337_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setIsModule___boxed(lean_object* v_isModule_1338_, lean_object* v_x_1339_, lean_object* v_s_1340_){
_start:
{
uint8_t v_isModule_boxed_1341_; lean_object* v_res_1342_; 
v_isModule_boxed_1341_ = lean_unbox(v_isModule_1338_);
v_res_1342_ = l_Lean_ParseImports_setIsModule(v_isModule_boxed_1341_, v_x_1339_, v_s_1340_);
lean_dec_ref(v_x_1339_);
return v_res_1342_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setMeta___redArg(lean_object* v_s_1343_){
_start:
{
lean_object* v_imports_1344_; lean_object* v_pos_1345_; uint8_t v_badModifier_1346_; lean_object* v_error_x3f_1347_; uint8_t v_isModule_1348_; uint8_t v_isMeta_1349_; uint8_t v_isExported_1350_; uint8_t v_importAll_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1362_; 
v_imports_1344_ = lean_ctor_get(v_s_1343_, 0);
v_pos_1345_ = lean_ctor_get(v_s_1343_, 1);
v_badModifier_1346_ = lean_ctor_get_uint8(v_s_1343_, sizeof(void*)*3);
v_error_x3f_1347_ = lean_ctor_get(v_s_1343_, 2);
v_isModule_1348_ = lean_ctor_get_uint8(v_s_1343_, sizeof(void*)*3 + 1);
v_isMeta_1349_ = lean_ctor_get_uint8(v_s_1343_, sizeof(void*)*3 + 2);
v_isExported_1350_ = lean_ctor_get_uint8(v_s_1343_, sizeof(void*)*3 + 3);
v_importAll_1351_ = lean_ctor_get_uint8(v_s_1343_, sizeof(void*)*3 + 4);
v_isSharedCheck_1362_ = !lean_is_exclusive(v_s_1343_);
if (v_isSharedCheck_1362_ == 0)
{
v___x_1353_ = v_s_1343_;
v_isShared_1354_ = v_isSharedCheck_1362_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_error_x3f_1347_);
lean_inc(v_pos_1345_);
lean_inc(v_imports_1344_);
lean_dec(v_s_1343_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1362_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
uint8_t v___x_1355_; 
v___x_1355_ = 1;
if (v_isModule_1348_ == 0)
{
lean_object* v___x_1357_; 
if (v_isShared_1354_ == 0)
{
v___x_1357_ = v___x_1353_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_imports_1344_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v_pos_1345_);
lean_ctor_set(v_reuseFailAlloc_1358_, 2, v_error_x3f_1347_);
lean_ctor_set_uint8(v_reuseFailAlloc_1358_, sizeof(void*)*3 + 1, v_isModule_1348_);
lean_ctor_set_uint8(v_reuseFailAlloc_1358_, sizeof(void*)*3 + 2, v_isMeta_1349_);
lean_ctor_set_uint8(v_reuseFailAlloc_1358_, sizeof(void*)*3 + 3, v_isExported_1350_);
lean_ctor_set_uint8(v_reuseFailAlloc_1358_, sizeof(void*)*3 + 4, v_importAll_1351_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
lean_ctor_set_uint8(v___x_1357_, sizeof(void*)*3, v___x_1355_);
return v___x_1357_;
}
}
else
{
lean_object* v___x_1360_; 
if (v_isShared_1354_ == 0)
{
v___x_1360_ = v___x_1353_;
goto v_reusejp_1359_;
}
else
{
lean_object* v_reuseFailAlloc_1361_; 
v_reuseFailAlloc_1361_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1361_, 0, v_imports_1344_);
lean_ctor_set(v_reuseFailAlloc_1361_, 1, v_pos_1345_);
lean_ctor_set(v_reuseFailAlloc_1361_, 2, v_error_x3f_1347_);
lean_ctor_set_uint8(v_reuseFailAlloc_1361_, sizeof(void*)*3, v_badModifier_1346_);
lean_ctor_set_uint8(v_reuseFailAlloc_1361_, sizeof(void*)*3 + 1, v_isModule_1348_);
lean_ctor_set_uint8(v_reuseFailAlloc_1361_, sizeof(void*)*3 + 3, v_isExported_1350_);
lean_ctor_set_uint8(v_reuseFailAlloc_1361_, sizeof(void*)*3 + 4, v_importAll_1351_);
v___x_1360_ = v_reuseFailAlloc_1361_;
goto v_reusejp_1359_;
}
v_reusejp_1359_:
{
lean_ctor_set_uint8(v___x_1360_, sizeof(void*)*3 + 2, v___x_1355_);
return v___x_1360_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setMeta(lean_object* v_x_1363_, lean_object* v_s_1364_){
_start:
{
lean_object* v___x_1365_; 
v___x_1365_ = l_Lean_ParseImports_setMeta___redArg(v_s_1364_);
return v___x_1365_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setMeta___boxed(lean_object* v_x_1366_, lean_object* v_s_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l_Lean_ParseImports_setMeta(v_x_1366_, v_s_1367_);
lean_dec_ref(v_x_1366_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setExported___redArg(lean_object* v_s_1369_){
_start:
{
lean_object* v_imports_1370_; lean_object* v_pos_1371_; uint8_t v_badModifier_1372_; lean_object* v_error_x3f_1373_; uint8_t v_isModule_1374_; uint8_t v_isMeta_1375_; uint8_t v_isExported_1376_; uint8_t v_importAll_1377_; lean_object* v___x_1379_; uint8_t v_isShared_1380_; uint8_t v_isSharedCheck_1388_; 
v_imports_1370_ = lean_ctor_get(v_s_1369_, 0);
v_pos_1371_ = lean_ctor_get(v_s_1369_, 1);
v_badModifier_1372_ = lean_ctor_get_uint8(v_s_1369_, sizeof(void*)*3);
v_error_x3f_1373_ = lean_ctor_get(v_s_1369_, 2);
v_isModule_1374_ = lean_ctor_get_uint8(v_s_1369_, sizeof(void*)*3 + 1);
v_isMeta_1375_ = lean_ctor_get_uint8(v_s_1369_, sizeof(void*)*3 + 2);
v_isExported_1376_ = lean_ctor_get_uint8(v_s_1369_, sizeof(void*)*3 + 3);
v_importAll_1377_ = lean_ctor_get_uint8(v_s_1369_, sizeof(void*)*3 + 4);
v_isSharedCheck_1388_ = !lean_is_exclusive(v_s_1369_);
if (v_isSharedCheck_1388_ == 0)
{
v___x_1379_ = v_s_1369_;
v_isShared_1380_ = v_isSharedCheck_1388_;
goto v_resetjp_1378_;
}
else
{
lean_inc(v_error_x3f_1373_);
lean_inc(v_pos_1371_);
lean_inc(v_imports_1370_);
lean_dec(v_s_1369_);
v___x_1379_ = lean_box(0);
v_isShared_1380_ = v_isSharedCheck_1388_;
goto v_resetjp_1378_;
}
v_resetjp_1378_:
{
uint8_t v___x_1381_; 
v___x_1381_ = 1;
if (v_isModule_1374_ == 0)
{
lean_object* v___x_1383_; 
if (v_isShared_1380_ == 0)
{
v___x_1383_ = v___x_1379_;
goto v_reusejp_1382_;
}
else
{
lean_object* v_reuseFailAlloc_1384_; 
v_reuseFailAlloc_1384_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1384_, 0, v_imports_1370_);
lean_ctor_set(v_reuseFailAlloc_1384_, 1, v_pos_1371_);
lean_ctor_set(v_reuseFailAlloc_1384_, 2, v_error_x3f_1373_);
lean_ctor_set_uint8(v_reuseFailAlloc_1384_, sizeof(void*)*3 + 1, v_isModule_1374_);
lean_ctor_set_uint8(v_reuseFailAlloc_1384_, sizeof(void*)*3 + 2, v_isMeta_1375_);
lean_ctor_set_uint8(v_reuseFailAlloc_1384_, sizeof(void*)*3 + 3, v_isExported_1376_);
lean_ctor_set_uint8(v_reuseFailAlloc_1384_, sizeof(void*)*3 + 4, v_importAll_1377_);
v___x_1383_ = v_reuseFailAlloc_1384_;
goto v_reusejp_1382_;
}
v_reusejp_1382_:
{
lean_ctor_set_uint8(v___x_1383_, sizeof(void*)*3, v___x_1381_);
return v___x_1383_;
}
}
else
{
lean_object* v___x_1386_; 
if (v_isShared_1380_ == 0)
{
v___x_1386_ = v___x_1379_;
goto v_reusejp_1385_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v_imports_1370_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v_pos_1371_);
lean_ctor_set(v_reuseFailAlloc_1387_, 2, v_error_x3f_1373_);
lean_ctor_set_uint8(v_reuseFailAlloc_1387_, sizeof(void*)*3, v_badModifier_1372_);
lean_ctor_set_uint8(v_reuseFailAlloc_1387_, sizeof(void*)*3 + 1, v_isModule_1374_);
lean_ctor_set_uint8(v_reuseFailAlloc_1387_, sizeof(void*)*3 + 2, v_isMeta_1375_);
lean_ctor_set_uint8(v_reuseFailAlloc_1387_, sizeof(void*)*3 + 4, v_importAll_1377_);
v___x_1386_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1385_;
}
v_reusejp_1385_:
{
lean_ctor_set_uint8(v___x_1386_, sizeof(void*)*3 + 3, v___x_1381_);
return v___x_1386_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setExported(lean_object* v_x_1389_, lean_object* v_s_1390_){
_start:
{
lean_object* v___x_1391_; 
v___x_1391_ = l_Lean_ParseImports_setExported___redArg(v_s_1390_);
return v___x_1391_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setExported___boxed(lean_object* v_x_1392_, lean_object* v_s_1393_){
_start:
{
lean_object* v_res_1394_; 
v_res_1394_ = l_Lean_ParseImports_setExported(v_x_1392_, v_s_1393_);
lean_dec_ref(v_x_1392_);
return v_res_1394_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setImportAll___redArg(lean_object* v_s_1395_){
_start:
{
lean_object* v_imports_1396_; lean_object* v_pos_1397_; uint8_t v_badModifier_1398_; lean_object* v_error_x3f_1399_; uint8_t v_isModule_1400_; uint8_t v_isMeta_1401_; uint8_t v_isExported_1402_; uint8_t v_importAll_1403_; lean_object* v___x_1405_; uint8_t v_isShared_1406_; uint8_t v_isSharedCheck_1414_; 
v_imports_1396_ = lean_ctor_get(v_s_1395_, 0);
v_pos_1397_ = lean_ctor_get(v_s_1395_, 1);
v_badModifier_1398_ = lean_ctor_get_uint8(v_s_1395_, sizeof(void*)*3);
v_error_x3f_1399_ = lean_ctor_get(v_s_1395_, 2);
v_isModule_1400_ = lean_ctor_get_uint8(v_s_1395_, sizeof(void*)*3 + 1);
v_isMeta_1401_ = lean_ctor_get_uint8(v_s_1395_, sizeof(void*)*3 + 2);
v_isExported_1402_ = lean_ctor_get_uint8(v_s_1395_, sizeof(void*)*3 + 3);
v_importAll_1403_ = lean_ctor_get_uint8(v_s_1395_, sizeof(void*)*3 + 4);
v_isSharedCheck_1414_ = !lean_is_exclusive(v_s_1395_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1405_ = v_s_1395_;
v_isShared_1406_ = v_isSharedCheck_1414_;
goto v_resetjp_1404_;
}
else
{
lean_inc(v_error_x3f_1399_);
lean_inc(v_pos_1397_);
lean_inc(v_imports_1396_);
lean_dec(v_s_1395_);
v___x_1405_ = lean_box(0);
v_isShared_1406_ = v_isSharedCheck_1414_;
goto v_resetjp_1404_;
}
v_resetjp_1404_:
{
uint8_t v___x_1407_; 
v___x_1407_ = 1;
if (v_isModule_1400_ == 0)
{
lean_object* v___x_1409_; 
if (v_isShared_1406_ == 0)
{
v___x_1409_ = v___x_1405_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v_imports_1396_);
lean_ctor_set(v_reuseFailAlloc_1410_, 1, v_pos_1397_);
lean_ctor_set(v_reuseFailAlloc_1410_, 2, v_error_x3f_1399_);
lean_ctor_set_uint8(v_reuseFailAlloc_1410_, sizeof(void*)*3 + 1, v_isModule_1400_);
lean_ctor_set_uint8(v_reuseFailAlloc_1410_, sizeof(void*)*3 + 2, v_isMeta_1401_);
lean_ctor_set_uint8(v_reuseFailAlloc_1410_, sizeof(void*)*3 + 3, v_isExported_1402_);
lean_ctor_set_uint8(v_reuseFailAlloc_1410_, sizeof(void*)*3 + 4, v_importAll_1403_);
v___x_1409_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
lean_ctor_set_uint8(v___x_1409_, sizeof(void*)*3, v___x_1407_);
return v___x_1409_;
}
}
else
{
lean_object* v___x_1412_; 
if (v_isShared_1406_ == 0)
{
v___x_1412_ = v___x_1405_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v_imports_1396_);
lean_ctor_set(v_reuseFailAlloc_1413_, 1, v_pos_1397_);
lean_ctor_set(v_reuseFailAlloc_1413_, 2, v_error_x3f_1399_);
lean_ctor_set_uint8(v_reuseFailAlloc_1413_, sizeof(void*)*3, v_badModifier_1398_);
lean_ctor_set_uint8(v_reuseFailAlloc_1413_, sizeof(void*)*3 + 1, v_isModule_1400_);
lean_ctor_set_uint8(v_reuseFailAlloc_1413_, sizeof(void*)*3 + 2, v_isMeta_1401_);
lean_ctor_set_uint8(v_reuseFailAlloc_1413_, sizeof(void*)*3 + 3, v_isExported_1402_);
v___x_1412_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
lean_ctor_set_uint8(v___x_1412_, sizeof(void*)*3 + 4, v___x_1407_);
return v___x_1412_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setImportAll(lean_object* v_x_1415_, lean_object* v_s_1416_){
_start:
{
lean_object* v___x_1417_; 
v___x_1417_ = l_Lean_ParseImports_setImportAll___redArg(v_s_1416_);
return v___x_1417_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_setImportAll___boxed(lean_object* v_x_1418_, lean_object* v_s_1419_){
_start:
{
lean_object* v_res_1420_; 
v_res_1420_ = l_Lean_ParseImports_setImportAll(v_x_1418_, v_s_1419_);
lean_dec_ref(v_x_1418_);
return v_res_1420_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1(lean_object* v_k_1424_, lean_object* v_input_1425_, lean_object* v_s_1426_, lean_object* v_i_1427_, lean_object* v_j_1428_){
_start:
{
uint8_t v___x_1429_; 
v___x_1429_ = lean_string_utf8_at_end(v_k_1424_, v_i_1427_);
if (v___x_1429_ == 0)
{
uint8_t v___x_1430_; lean_object* v_s_1432_; uint8_t v___x_1438_; 
v___x_1430_ = 1;
v___x_1438_ = lean_string_utf8_at_end(v_input_1425_, v_j_1428_);
if (v___x_1438_ == 0)
{
uint32_t v_curr_u2081_1439_; uint32_t v_curr_u2082_1440_; uint8_t v___x_1441_; 
v_curr_u2081_1439_ = lean_string_utf8_get_fast(v_k_1424_, v_i_1427_);
v_curr_u2082_1440_ = lean_string_utf8_get_fast(v_input_1425_, v_j_1428_);
v___x_1441_ = lean_uint32_dec_eq(v_curr_u2081_1439_, v_curr_u2082_1440_);
if (v___x_1441_ == 0)
{
lean_dec(v_j_1428_);
lean_dec(v_i_1427_);
v_s_1432_ = v_s_1426_;
goto v___jp_1431_;
}
else
{
lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___x_1442_ = lean_string_utf8_next_fast(v_k_1424_, v_i_1427_);
lean_dec(v_i_1427_);
v___x_1443_ = lean_string_utf8_next_fast(v_input_1425_, v_j_1428_);
lean_dec(v_j_1428_);
v_i_1427_ = v___x_1442_;
v_j_1428_ = v___x_1443_;
goto _start;
}
}
else
{
lean_dec(v_j_1428_);
lean_dec(v_i_1427_);
v_s_1432_ = v_s_1426_;
goto v___jp_1431_;
}
v___jp_1431_:
{
lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; 
v___x_1433_ = ((lean_object*)(l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___closed__1));
v___x_1434_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_1434_, 0, v___x_1433_);
lean_ctor_set_uint8(v___x_1434_, sizeof(void*)*1, v___x_1429_);
lean_ctor_set_uint8(v___x_1434_, sizeof(void*)*1 + 1, v___x_1430_);
lean_ctor_set_uint8(v___x_1434_, sizeof(void*)*1 + 2, v___x_1430_);
v___x_1435_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_1435_, 0, v___x_1433_);
lean_ctor_set_uint8(v___x_1435_, sizeof(void*)*1, v___x_1429_);
lean_ctor_set_uint8(v___x_1435_, sizeof(void*)*1 + 1, v___x_1430_);
lean_ctor_set_uint8(v___x_1435_, sizeof(void*)*1 + 2, v___x_1429_);
v___x_1436_ = l_Lean_ParseImports_State_pushImport(v___x_1435_, v_s_1432_);
v___x_1437_ = l_Lean_ParseImports_State_pushImport(v___x_1434_, v___x_1436_);
return v___x_1437_;
}
}
else
{
lean_object* v_imports_1445_; uint8_t v_badModifier_1446_; lean_object* v_error_x3f_1447_; uint8_t v_isModule_1448_; uint8_t v_isMeta_1449_; uint8_t v_isExported_1450_; uint8_t v_importAll_1451_; lean_object* v___x_1452_; 
lean_dec(v_i_1427_);
v_imports_1445_ = lean_ctor_get(v_s_1426_, 0);
lean_inc_ref(v_imports_1445_);
v_badModifier_1446_ = lean_ctor_get_uint8(v_s_1426_, sizeof(void*)*3);
v_error_x3f_1447_ = lean_ctor_get(v_s_1426_, 2);
lean_inc(v_error_x3f_1447_);
v_isModule_1448_ = lean_ctor_get_uint8(v_s_1426_, sizeof(void*)*3 + 1);
v_isMeta_1449_ = lean_ctor_get_uint8(v_s_1426_, sizeof(void*)*3 + 2);
v_isExported_1450_ = lean_ctor_get_uint8(v_s_1426_, sizeof(void*)*3 + 3);
v_importAll_1451_ = lean_ctor_get_uint8(v_s_1426_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_1426_);
v___x_1452_ = l_Lean_ParseImports_whitespace___flat(v_input_1425_, v_imports_1445_, v_j_1428_, v_badModifier_1446_, v_error_x3f_1447_, v_isModule_1448_, v_isMeta_1449_, v_isExported_1450_, v_importAll_1451_);
return v___x_1452_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1___boxed(lean_object* v_k_1453_, lean_object* v_input_1454_, lean_object* v_s_1455_, lean_object* v_i_1456_, lean_object* v_j_1457_){
_start:
{
lean_object* v_res_1458_; 
v_res_1458_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1(v_k_1453_, v_input_1454_, v_s_1455_, v_i_1456_, v_j_1457_);
lean_dec_ref(v_input_1454_);
lean_dec_ref(v_k_1453_);
return v_res_1458_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat___unboxed(lean_object* v_k_1459_, lean_object* v_input_1460_, lean_object* v_imports_1461_, lean_object* v_pos_1462_, uint8_t v_badModifier_1463_, lean_object* v_error_x3f_1464_, uint8_t v_isModule_1465_, uint8_t v_isMeta_1466_, uint8_t v_isExported_1467_, uint8_t v_importAll_1468_, lean_object* v_i_1469_, lean_object* v_j_1470_){
_start:
{
uint8_t v___x_1471_; 
v___x_1471_ = lean_string_utf8_at_end(v_k_1459_, v_i_1469_);
if (v___x_1471_ == 0)
{
uint8_t v___x_1472_; 
v___x_1472_ = lean_string_utf8_at_end(v_input_1460_, v_j_1470_);
if (v___x_1472_ == 0)
{
uint32_t v_curr_u2081_1473_; uint32_t v_curr_u2082_1474_; uint8_t v___x_1475_; 
v_curr_u2081_1473_ = lean_string_utf8_get_fast(v_k_1459_, v_i_1469_);
v_curr_u2082_1474_ = lean_string_utf8_get_fast(v_input_1460_, v_j_1470_);
v___x_1475_ = lean_uint32_dec_eq(v_curr_u2081_1473_, v_curr_u2082_1474_);
if (v___x_1475_ == 0)
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1476_; 
lean_dec(v_j_1470_);
lean_dec(v_i_1469_);
v___s_1476_.f0 = v_imports_1461_;
v___s_1476_.f1 = v_pos_1462_;
v___s_1476_.f2 = v_badModifier_1463_;
v___s_1476_.f3 = v_error_x3f_1464_;
v___s_1476_.f4 = v_isModule_1465_;
v___s_1476_.f5 = v_isMeta_1466_;
v___s_1476_.f6 = v_isExported_1467_;
v___s_1476_.f7 = v_importAll_1468_;
return v___s_1476_;
}
else
{
lean_object* v___x_1477_; lean_object* v___x_1478_; 
v___x_1477_ = lean_string_utf8_next_fast(v_k_1459_, v_i_1469_);
lean_dec(v_i_1469_);
v___x_1478_ = lean_string_utf8_next_fast(v_input_1460_, v_j_1470_);
lean_dec(v_j_1470_);
v_i_1469_ = v___x_1477_;
v_j_1470_ = v___x_1478_;
goto _start;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1480_; 
lean_dec(v_j_1470_);
lean_dec(v_i_1469_);
v___s_1480_.f0 = v_imports_1461_;
v___s_1480_.f1 = v_pos_1462_;
v___s_1480_.f2 = v_badModifier_1463_;
v___s_1480_.f3 = v_error_x3f_1464_;
v___s_1480_.f4 = v_isModule_1465_;
v___s_1480_.f5 = v_isMeta_1466_;
v___s_1480_.f6 = v_isExported_1467_;
v___s_1480_.f7 = v_importAll_1468_;
return v___s_1480_;
}
}
else
{
lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___f_1483_; lean_object* v___f_1484_; uint8_t v___f_1485_; lean_object* v___f_1486_; uint8_t v___f_1487_; uint8_t v___f_1488_; uint8_t v___f_1489_; uint8_t v___f_1490_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1491_; 
lean_dec(v_i_1469_);
lean_dec(v_pos_1462_);
v___x_1481_ = l_Lean_ParseImports_whitespace___flat(v_input_1460_, v_imports_1461_, v_j_1470_, v_badModifier_1463_, v_error_x3f_1464_, v_isModule_1465_, v_isMeta_1466_, v_isExported_1467_, v_importAll_1468_);
v___x_1482_ = l_Lean_ParseImports_setMeta___redArg(v___x_1481_);
v___f_1483_ = lean_ctor_get(v___x_1482_, 0);
lean_inc_ref(v___f_1483_);
v___f_1484_ = lean_ctor_get(v___x_1482_, 1);
lean_inc(v___f_1484_);
v___f_1485_ = lean_ctor_get_uint8(v___x_1482_, sizeof(void*)*3);
v___f_1486_ = lean_ctor_get(v___x_1482_, 2);
lean_inc(v___f_1486_);
v___f_1487_ = lean_ctor_get_uint8(v___x_1482_, sizeof(void*)*3 + 1);
v___f_1488_ = lean_ctor_get_uint8(v___x_1482_, sizeof(void*)*3 + 2);
v___f_1489_ = lean_ctor_get_uint8(v___x_1482_, sizeof(void*)*3 + 3);
v___f_1490_ = lean_ctor_get_uint8(v___x_1482_, sizeof(void*)*3 + 4);
lean_dec_ref(v___x_1482_);
v___s_1491_.f0 = v___f_1483_;
v___s_1491_.f1 = v___f_1484_;
v___s_1491_.f2 = v___f_1485_;
v___s_1491_.f3 = v___f_1486_;
v___s_1491_.f4 = v___f_1487_;
v___s_1491_.f5 = v___f_1488_;
v___s_1491_.f6 = v___f_1489_;
v___s_1491_.f7 = v___f_1490_;
return v___s_1491_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat(lean_object* v_k_1492_, lean_object* v_input_1493_, lean_object* v_imports_1494_, lean_object* v_pos_1495_, uint8_t v_badModifier_1496_, lean_object* v_error_x3f_1497_, uint8_t v_isModule_1498_, uint8_t v_isMeta_1499_, uint8_t v_isExported_1500_, uint8_t v_importAll_1501_, lean_object* v_i_1502_, lean_object* v_j_1503_){
_start:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___r_1504_; lean_object* v___f_1505_; lean_object* v___f_1506_; uint8_t v___f_1507_; lean_object* v___f_1508_; uint8_t v___f_1509_; uint8_t v___f_1510_; uint8_t v___f_1511_; uint8_t v___f_1512_; lean_object* v___y_1513_; 
v___r_1504_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat___unboxed(v_k_1492_, v_input_1493_, v_imports_1494_, v_pos_1495_, v_badModifier_1496_, v_error_x3f_1497_, v_isModule_1498_, v_isMeta_1499_, v_isExported_1500_, v_importAll_1501_, v_i_1502_, v_j_1503_);
v___f_1505_ = v___r_1504_.f0;
v___f_1506_ = v___r_1504_.f1;
v___f_1507_ = v___r_1504_.f2;
v___f_1508_ = v___r_1504_.f3;
v___f_1509_ = v___r_1504_.f4;
v___f_1510_ = v___r_1504_.f5;
v___f_1511_ = v___r_1504_.f6;
v___f_1512_ = v___r_1504_.f7;
v___y_1513_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_1513_, 0, v___f_1505_);
lean_ctor_set(v___y_1513_, 1, v___f_1506_);
lean_ctor_set(v___y_1513_, 2, v___f_1508_);
lean_ctor_set_uint8(v___y_1513_, sizeof(void*)*3, v___f_1507_);
lean_ctor_set_uint8(v___y_1513_, sizeof(void*)*3 + 1, v___f_1509_);
lean_ctor_set_uint8(v___y_1513_, sizeof(void*)*3 + 2, v___f_1510_);
lean_ctor_set_uint8(v___y_1513_, sizeof(void*)*3 + 3, v___f_1511_);
lean_ctor_set_uint8(v___y_1513_, sizeof(void*)*3 + 4, v___f_1512_);
return v___y_1513_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat___unboxed___boxed(lean_object* v_k_1514_, lean_object* v_input_1515_, lean_object* v_imports_1516_, lean_object* v_pos_1517_, lean_object* v_badModifier_1518_, lean_object* v_error_x3f_1519_, lean_object* v_isModule_1520_, lean_object* v_isMeta_1521_, lean_object* v_isExported_1522_, lean_object* v_importAll_1523_, lean_object* v_i_1524_, lean_object* v_j_1525_){
_start:
{
uint8_t v_badModifier_boxed_1526_; uint8_t v_isModule_boxed_1527_; uint8_t v_isMeta_boxed_1528_; uint8_t v_isExported_boxed_1529_; uint8_t v_importAll_boxed_1530_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_res_1531_; lean_object* v_r_1532_; 
v_badModifier_boxed_1526_ = lean_unbox(v_badModifier_1518_);
v_isModule_boxed_1527_ = lean_unbox(v_isModule_1520_);
v_isMeta_boxed_1528_ = lean_unbox(v_isMeta_1521_);
v_isExported_boxed_1529_ = lean_unbox(v_isExported_1522_);
v_importAll_boxed_1530_ = lean_unbox(v_importAll_1523_);
v_res_1531_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat___unboxed(v_k_1514_, v_input_1515_, v_imports_1516_, v_pos_1517_, v_badModifier_boxed_1526_, v_error_x3f_1519_, v_isModule_boxed_1527_, v_isMeta_boxed_1528_, v_isExported_boxed_1529_, v_importAll_boxed_1530_, v_i_1524_, v_j_1525_);
lean_dec_ref(v_input_1515_);
lean_dec_ref(v_k_1514_);
v_r_1532_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_1532_, 0, v_res_1531_.f0);
lean_ctor_set(v_r_1532_, 1, v_res_1531_.f1);
lean_ctor_set(v_r_1532_, 2, lean_box(v_res_1531_.f2));
lean_ctor_set(v_r_1532_, 3, v_res_1531_.f3);
lean_ctor_set(v_r_1532_, 4, lean_box(v_res_1531_.f4));
lean_ctor_set(v_r_1532_, 5, lean_box(v_res_1531_.f5));
lean_ctor_set(v_r_1532_, 6, lean_box(v_res_1531_.f6));
lean_ctor_set(v_r_1532_, 7, lean_box(v_res_1531_.f7));
return v_r_1532_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat___boxed(lean_object* v_k_1533_, lean_object* v_input_1534_, lean_object* v_imports_1535_, lean_object* v_pos_1536_, lean_object* v_badModifier_1537_, lean_object* v_error_x3f_1538_, lean_object* v_isModule_1539_, lean_object* v_isMeta_1540_, lean_object* v_isExported_1541_, lean_object* v_importAll_1542_, lean_object* v_i_1543_, lean_object* v_j_1544_){
_start:
{
uint8_t v_badModifier_boxed_1545_; uint8_t v_isModule_boxed_1546_; uint8_t v_isMeta_boxed_1547_; uint8_t v_isExported_boxed_1548_; uint8_t v_importAll_boxed_1549_; lean_object* v_res_1550_; 
v_badModifier_boxed_1545_ = lean_unbox(v_badModifier_1537_);
v_isModule_boxed_1546_ = lean_unbox(v_isModule_1539_);
v_isMeta_boxed_1547_ = lean_unbox(v_isMeta_1540_);
v_isExported_boxed_1548_ = lean_unbox(v_isExported_1541_);
v_importAll_boxed_1549_ = lean_unbox(v_importAll_1542_);
v_res_1550_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat(v_k_1533_, v_input_1534_, v_imports_1535_, v_pos_1536_, v_badModifier_boxed_1545_, v_error_x3f_1538_, v_isModule_boxed_1546_, v_isMeta_boxed_1547_, v_isExported_boxed_1548_, v_importAll_boxed_1549_, v_i_1543_, v_j_1544_);
lean_dec_ref(v_input_1534_);
lean_dec_ref(v_k_1533_);
return v_res_1550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5(lean_object* v_k_1554_, lean_object* v_input_1555_, lean_object* v_s_1556_, lean_object* v_i_1557_, lean_object* v_j_1558_){
_start:
{
uint8_t v___x_1559_; 
v___x_1559_ = lean_string_utf8_at_end(v_k_1554_, v_i_1557_);
if (v___x_1559_ == 0)
{
lean_object* v_s_1561_; uint8_t v___x_1578_; 
v___x_1578_ = lean_string_utf8_at_end(v_input_1555_, v_j_1558_);
if (v___x_1578_ == 0)
{
uint32_t v_curr_u2081_1579_; uint32_t v_curr_u2082_1580_; uint8_t v___x_1581_; 
v_curr_u2081_1579_ = lean_string_utf8_get_fast(v_k_1554_, v_i_1557_);
v_curr_u2082_1580_ = lean_string_utf8_get_fast(v_input_1555_, v_j_1558_);
v___x_1581_ = lean_uint32_dec_eq(v_curr_u2081_1579_, v_curr_u2082_1580_);
if (v___x_1581_ == 0)
{
lean_dec(v_j_1558_);
lean_dec(v_i_1557_);
v_s_1561_ = v_s_1556_;
goto v___jp_1560_;
}
else
{
lean_object* v___x_1582_; lean_object* v___x_1583_; 
v___x_1582_ = lean_string_utf8_next_fast(v_k_1554_, v_i_1557_);
lean_dec(v_i_1557_);
v___x_1583_ = lean_string_utf8_next_fast(v_input_1555_, v_j_1558_);
lean_dec(v_j_1558_);
v_i_1557_ = v___x_1582_;
v_j_1558_ = v___x_1583_;
goto _start;
}
}
else
{
lean_dec(v_j_1558_);
lean_dec(v_i_1557_);
v_s_1561_ = v_s_1556_;
goto v___jp_1560_;
}
v___jp_1560_:
{
lean_object* v_imports_1562_; lean_object* v_pos_1563_; uint8_t v_badModifier_1564_; uint8_t v_isModule_1565_; uint8_t v_isMeta_1566_; uint8_t v_isExported_1567_; uint8_t v_importAll_1568_; lean_object* v___x_1570_; uint8_t v_isShared_1571_; uint8_t v_isSharedCheck_1576_; 
v_imports_1562_ = lean_ctor_get(v_s_1561_, 0);
v_pos_1563_ = lean_ctor_get(v_s_1561_, 1);
v_badModifier_1564_ = lean_ctor_get_uint8(v_s_1561_, sizeof(void*)*3);
v_isModule_1565_ = lean_ctor_get_uint8(v_s_1561_, sizeof(void*)*3 + 1);
v_isMeta_1566_ = lean_ctor_get_uint8(v_s_1561_, sizeof(void*)*3 + 2);
v_isExported_1567_ = lean_ctor_get_uint8(v_s_1561_, sizeof(void*)*3 + 3);
v_importAll_1568_ = lean_ctor_get_uint8(v_s_1561_, sizeof(void*)*3 + 4);
v_isSharedCheck_1576_ = !lean_is_exclusive(v_s_1561_);
if (v_isSharedCheck_1576_ == 0)
{
lean_object* v_unused_1577_; 
v_unused_1577_ = lean_ctor_get(v_s_1561_, 2);
lean_dec(v_unused_1577_);
v___x_1570_ = v_s_1561_;
v_isShared_1571_ = v_isSharedCheck_1576_;
goto v_resetjp_1569_;
}
else
{
lean_inc(v_pos_1563_);
lean_inc(v_imports_1562_);
lean_dec(v_s_1561_);
v___x_1570_ = lean_box(0);
v_isShared_1571_ = v_isSharedCheck_1576_;
goto v_resetjp_1569_;
}
v_resetjp_1569_:
{
lean_object* v___x_1572_; lean_object* v___x_1574_; 
v___x_1572_ = ((lean_object*)(l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___closed__1));
if (v_isShared_1571_ == 0)
{
lean_ctor_set(v___x_1570_, 2, v___x_1572_);
v___x_1574_ = v___x_1570_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v_imports_1562_);
lean_ctor_set(v_reuseFailAlloc_1575_, 1, v_pos_1563_);
lean_ctor_set(v_reuseFailAlloc_1575_, 2, v___x_1572_);
lean_ctor_set_uint8(v_reuseFailAlloc_1575_, sizeof(void*)*3, v_badModifier_1564_);
lean_ctor_set_uint8(v_reuseFailAlloc_1575_, sizeof(void*)*3 + 1, v_isModule_1565_);
lean_ctor_set_uint8(v_reuseFailAlloc_1575_, sizeof(void*)*3 + 2, v_isMeta_1566_);
lean_ctor_set_uint8(v_reuseFailAlloc_1575_, sizeof(void*)*3 + 3, v_isExported_1567_);
lean_ctor_set_uint8(v_reuseFailAlloc_1575_, sizeof(void*)*3 + 4, v_importAll_1568_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
return v___x_1574_;
}
}
}
}
else
{
lean_object* v_imports_1585_; uint8_t v_badModifier_1586_; lean_object* v_error_x3f_1587_; uint8_t v_isModule_1588_; uint8_t v_isMeta_1589_; uint8_t v_isExported_1590_; uint8_t v_importAll_1591_; lean_object* v___x_1592_; 
lean_dec(v_i_1557_);
v_imports_1585_ = lean_ctor_get(v_s_1556_, 0);
lean_inc_ref(v_imports_1585_);
v_badModifier_1586_ = lean_ctor_get_uint8(v_s_1556_, sizeof(void*)*3);
v_error_x3f_1587_ = lean_ctor_get(v_s_1556_, 2);
lean_inc(v_error_x3f_1587_);
v_isModule_1588_ = lean_ctor_get_uint8(v_s_1556_, sizeof(void*)*3 + 1);
v_isMeta_1589_ = lean_ctor_get_uint8(v_s_1556_, sizeof(void*)*3 + 2);
v_isExported_1590_ = lean_ctor_get_uint8(v_s_1556_, sizeof(void*)*3 + 3);
v_importAll_1591_ = lean_ctor_get_uint8(v_s_1556_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_1556_);
v___x_1592_ = l_Lean_ParseImports_whitespace___flat(v_input_1555_, v_imports_1585_, v_j_1558_, v_badModifier_1586_, v_error_x3f_1587_, v_isModule_1588_, v_isMeta_1589_, v_isExported_1590_, v_importAll_1591_);
return v___x_1592_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5___boxed(lean_object* v_k_1593_, lean_object* v_input_1594_, lean_object* v_s_1595_, lean_object* v_i_1596_, lean_object* v_j_1597_){
_start:
{
lean_object* v_res_1598_; 
v_res_1598_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5(v_k_1593_, v_input_1594_, v_s_1595_, v_i_1596_, v_j_1597_);
lean_dec_ref(v_input_1594_);
lean_dec_ref(v_k_1593_);
return v_res_1598_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___unboxed(lean_object* v_k_1599_, lean_object* v_input_1600_, lean_object* v_imports_1601_, lean_object* v_pos_1602_, uint8_t v_badModifier_1603_, lean_object* v_error_x3f_1604_, uint8_t v_isModule_1605_, uint8_t v_isMeta_1606_, uint8_t v_isExported_1607_, uint8_t v_importAll_1608_, lean_object* v_i_1609_, lean_object* v_j_1610_){
_start:
{
uint8_t v___x_1611_; 
v___x_1611_ = lean_string_utf8_at_end(v_k_1599_, v_i_1609_);
if (v___x_1611_ == 0)
{
uint8_t v___x_1612_; 
v___x_1612_ = lean_string_utf8_at_end(v_input_1600_, v_j_1610_);
if (v___x_1612_ == 0)
{
uint32_t v_curr_u2081_1613_; uint32_t v_curr_u2082_1614_; uint8_t v___x_1615_; 
v_curr_u2081_1613_ = lean_string_utf8_get_fast(v_k_1599_, v_i_1609_);
v_curr_u2082_1614_ = lean_string_utf8_get_fast(v_input_1600_, v_j_1610_);
v___x_1615_ = lean_uint32_dec_eq(v_curr_u2081_1613_, v_curr_u2082_1614_);
if (v___x_1615_ == 0)
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1616_; 
lean_dec(v_j_1610_);
lean_dec(v_i_1609_);
v___s_1616_.f0 = v_imports_1601_;
v___s_1616_.f1 = v_pos_1602_;
v___s_1616_.f2 = v_badModifier_1603_;
v___s_1616_.f3 = v_error_x3f_1604_;
v___s_1616_.f4 = v_isModule_1605_;
v___s_1616_.f5 = v_isMeta_1606_;
v___s_1616_.f6 = v_isExported_1607_;
v___s_1616_.f7 = v_importAll_1608_;
return v___s_1616_;
}
else
{
lean_object* v___x_1617_; lean_object* v___x_1618_; 
v___x_1617_ = lean_string_utf8_next_fast(v_k_1599_, v_i_1609_);
lean_dec(v_i_1609_);
v___x_1618_ = lean_string_utf8_next_fast(v_input_1600_, v_j_1610_);
lean_dec(v_j_1610_);
v_i_1609_ = v___x_1617_;
v_j_1610_ = v___x_1618_;
goto _start;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1620_; 
lean_dec(v_j_1610_);
lean_dec(v_i_1609_);
v___s_1620_.f0 = v_imports_1601_;
v___s_1620_.f1 = v_pos_1602_;
v___s_1620_.f2 = v_badModifier_1603_;
v___s_1620_.f3 = v_error_x3f_1604_;
v___s_1620_.f4 = v_isModule_1605_;
v___s_1620_.f5 = v_isMeta_1606_;
v___s_1620_.f6 = v_isExported_1607_;
v___s_1620_.f7 = v_importAll_1608_;
return v___s_1620_;
}
}
else
{
lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___f_1623_; lean_object* v___f_1624_; uint8_t v___f_1625_; lean_object* v___f_1626_; uint8_t v___f_1627_; uint8_t v___f_1628_; uint8_t v___f_1629_; uint8_t v___f_1630_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1631_; 
lean_dec(v_i_1609_);
lean_dec(v_pos_1602_);
v___x_1621_ = l_Lean_ParseImports_whitespace___flat(v_input_1600_, v_imports_1601_, v_j_1610_, v_badModifier_1603_, v_error_x3f_1604_, v_isModule_1605_, v_isMeta_1606_, v_isExported_1607_, v_importAll_1608_);
v___x_1622_ = l_Lean_ParseImports_setExported___redArg(v___x_1621_);
v___f_1623_ = lean_ctor_get(v___x_1622_, 0);
lean_inc_ref(v___f_1623_);
v___f_1624_ = lean_ctor_get(v___x_1622_, 1);
lean_inc(v___f_1624_);
v___f_1625_ = lean_ctor_get_uint8(v___x_1622_, sizeof(void*)*3);
v___f_1626_ = lean_ctor_get(v___x_1622_, 2);
lean_inc(v___f_1626_);
v___f_1627_ = lean_ctor_get_uint8(v___x_1622_, sizeof(void*)*3 + 1);
v___f_1628_ = lean_ctor_get_uint8(v___x_1622_, sizeof(void*)*3 + 2);
v___f_1629_ = lean_ctor_get_uint8(v___x_1622_, sizeof(void*)*3 + 3);
v___f_1630_ = lean_ctor_get_uint8(v___x_1622_, sizeof(void*)*3 + 4);
lean_dec_ref(v___x_1622_);
v___s_1631_.f0 = v___f_1623_;
v___s_1631_.f1 = v___f_1624_;
v___s_1631_.f2 = v___f_1625_;
v___s_1631_.f3 = v___f_1626_;
v___s_1631_.f4 = v___f_1627_;
v___s_1631_.f5 = v___f_1628_;
v___s_1631_.f6 = v___f_1629_;
v___s_1631_.f7 = v___f_1630_;
return v___s_1631_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat(lean_object* v_k_1632_, lean_object* v_input_1633_, lean_object* v_imports_1634_, lean_object* v_pos_1635_, uint8_t v_badModifier_1636_, lean_object* v_error_x3f_1637_, uint8_t v_isModule_1638_, uint8_t v_isMeta_1639_, uint8_t v_isExported_1640_, uint8_t v_importAll_1641_, lean_object* v_i_1642_, lean_object* v_j_1643_){
_start:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___r_1644_; lean_object* v___f_1645_; lean_object* v___f_1646_; uint8_t v___f_1647_; lean_object* v___f_1648_; uint8_t v___f_1649_; uint8_t v___f_1650_; uint8_t v___f_1651_; uint8_t v___f_1652_; lean_object* v___y_1653_; 
v___r_1644_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___unboxed(v_k_1632_, v_input_1633_, v_imports_1634_, v_pos_1635_, v_badModifier_1636_, v_error_x3f_1637_, v_isModule_1638_, v_isMeta_1639_, v_isExported_1640_, v_importAll_1641_, v_i_1642_, v_j_1643_);
v___f_1645_ = v___r_1644_.f0;
v___f_1646_ = v___r_1644_.f1;
v___f_1647_ = v___r_1644_.f2;
v___f_1648_ = v___r_1644_.f3;
v___f_1649_ = v___r_1644_.f4;
v___f_1650_ = v___r_1644_.f5;
v___f_1651_ = v___r_1644_.f6;
v___f_1652_ = v___r_1644_.f7;
v___y_1653_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_1653_, 0, v___f_1645_);
lean_ctor_set(v___y_1653_, 1, v___f_1646_);
lean_ctor_set(v___y_1653_, 2, v___f_1648_);
lean_ctor_set_uint8(v___y_1653_, sizeof(void*)*3, v___f_1647_);
lean_ctor_set_uint8(v___y_1653_, sizeof(void*)*3 + 1, v___f_1649_);
lean_ctor_set_uint8(v___y_1653_, sizeof(void*)*3 + 2, v___f_1650_);
lean_ctor_set_uint8(v___y_1653_, sizeof(void*)*3 + 3, v___f_1651_);
lean_ctor_set_uint8(v___y_1653_, sizeof(void*)*3 + 4, v___f_1652_);
return v___y_1653_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___unboxed___boxed(lean_object* v_k_1654_, lean_object* v_input_1655_, lean_object* v_imports_1656_, lean_object* v_pos_1657_, lean_object* v_badModifier_1658_, lean_object* v_error_x3f_1659_, lean_object* v_isModule_1660_, lean_object* v_isMeta_1661_, lean_object* v_isExported_1662_, lean_object* v_importAll_1663_, lean_object* v_i_1664_, lean_object* v_j_1665_){
_start:
{
uint8_t v_badModifier_boxed_1666_; uint8_t v_isModule_boxed_1667_; uint8_t v_isMeta_boxed_1668_; uint8_t v_isExported_boxed_1669_; uint8_t v_importAll_boxed_1670_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_res_1671_; lean_object* v_r_1672_; 
v_badModifier_boxed_1666_ = lean_unbox(v_badModifier_1658_);
v_isModule_boxed_1667_ = lean_unbox(v_isModule_1660_);
v_isMeta_boxed_1668_ = lean_unbox(v_isMeta_1661_);
v_isExported_boxed_1669_ = lean_unbox(v_isExported_1662_);
v_importAll_boxed_1670_ = lean_unbox(v_importAll_1663_);
v_res_1671_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___unboxed(v_k_1654_, v_input_1655_, v_imports_1656_, v_pos_1657_, v_badModifier_boxed_1666_, v_error_x3f_1659_, v_isModule_boxed_1667_, v_isMeta_boxed_1668_, v_isExported_boxed_1669_, v_importAll_boxed_1670_, v_i_1664_, v_j_1665_);
lean_dec_ref(v_input_1655_);
lean_dec_ref(v_k_1654_);
v_r_1672_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_1672_, 0, v_res_1671_.f0);
lean_ctor_set(v_r_1672_, 1, v_res_1671_.f1);
lean_ctor_set(v_r_1672_, 2, lean_box(v_res_1671_.f2));
lean_ctor_set(v_r_1672_, 3, v_res_1671_.f3);
lean_ctor_set(v_r_1672_, 4, lean_box(v_res_1671_.f4));
lean_ctor_set(v_r_1672_, 5, lean_box(v_res_1671_.f5));
lean_ctor_set(v_r_1672_, 6, lean_box(v_res_1671_.f6));
lean_ctor_set(v_r_1672_, 7, lean_box(v_res_1671_.f7));
return v_r_1672_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___boxed(lean_object* v_k_1673_, lean_object* v_input_1674_, lean_object* v_imports_1675_, lean_object* v_pos_1676_, lean_object* v_badModifier_1677_, lean_object* v_error_x3f_1678_, lean_object* v_isModule_1679_, lean_object* v_isMeta_1680_, lean_object* v_isExported_1681_, lean_object* v_importAll_1682_, lean_object* v_i_1683_, lean_object* v_j_1684_){
_start:
{
uint8_t v_badModifier_boxed_1685_; uint8_t v_isModule_boxed_1686_; uint8_t v_isMeta_boxed_1687_; uint8_t v_isExported_boxed_1688_; uint8_t v_importAll_boxed_1689_; lean_object* v_res_1690_; 
v_badModifier_boxed_1685_ = lean_unbox(v_badModifier_1677_);
v_isModule_boxed_1686_ = lean_unbox(v_isModule_1679_);
v_isMeta_boxed_1687_ = lean_unbox(v_isMeta_1680_);
v_isExported_boxed_1688_ = lean_unbox(v_isExported_1681_);
v_importAll_boxed_1689_ = lean_unbox(v_importAll_1682_);
v_res_1690_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat(v_k_1673_, v_input_1674_, v_imports_1675_, v_pos_1676_, v_badModifier_boxed_1685_, v_error_x3f_1678_, v_isModule_boxed_1686_, v_isMeta_boxed_1687_, v_isExported_boxed_1688_, v_importAll_boxed_1689_, v_i_1683_, v_j_1684_);
lean_dec_ref(v_input_1674_);
lean_dec_ref(v_k_1673_);
return v_res_1690_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8_u8_u8_u8 l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat___unboxed(lean_object* v_k_1691_, lean_object* v_input_1692_, lean_object* v_imports_1693_, lean_object* v_pos_1694_, uint8_t v_badModifier_1695_, lean_object* v_error_x3f_1696_, uint8_t v_isModule_1697_, uint8_t v_isMeta_1698_, uint8_t v_isExported_1699_, uint8_t v_importAll_1700_, lean_object* v_i_1701_, lean_object* v_j_1702_){
_start:
{
uint8_t v___x_1703_; 
v___x_1703_ = lean_string_utf8_at_end(v_k_1691_, v_i_1701_);
if (v___x_1703_ == 0)
{
uint8_t v___x_1704_; 
v___x_1704_ = lean_string_utf8_at_end(v_input_1692_, v_j_1702_);
if (v___x_1704_ == 0)
{
uint32_t v_curr_u2081_1705_; uint32_t v_curr_u2082_1706_; uint8_t v___x_1707_; 
v_curr_u2081_1705_ = lean_string_utf8_get_fast(v_k_1691_, v_i_1701_);
v_curr_u2082_1706_ = lean_string_utf8_get_fast(v_input_1692_, v_j_1702_);
v___x_1707_ = lean_uint32_dec_eq(v_curr_u2081_1705_, v_curr_u2082_1706_);
if (v___x_1707_ == 0)
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1708_; 
lean_dec(v_j_1702_);
lean_dec(v_i_1701_);
v___s_1708_.f0 = v_imports_1693_;
v___s_1708_.f1 = v_pos_1694_;
v___s_1708_.f2 = v_badModifier_1695_;
v___s_1708_.f3 = v_error_x3f_1696_;
v___s_1708_.f4 = v_isModule_1697_;
v___s_1708_.f5 = v_isMeta_1698_;
v___s_1708_.f6 = v_isExported_1699_;
v___s_1708_.f7 = v_importAll_1700_;
return v___s_1708_;
}
else
{
lean_object* v___x_1709_; lean_object* v___x_1710_; 
v___x_1709_ = lean_string_utf8_next_fast(v_k_1691_, v_i_1701_);
lean_dec(v_i_1701_);
v___x_1710_ = lean_string_utf8_next_fast(v_input_1692_, v_j_1702_);
lean_dec(v_j_1702_);
v_i_1701_ = v___x_1709_;
v_j_1702_ = v___x_1710_;
goto _start;
}
}
else
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1712_; 
lean_dec(v_j_1702_);
lean_dec(v_i_1701_);
v___s_1712_.f0 = v_imports_1693_;
v___s_1712_.f1 = v_pos_1694_;
v___s_1712_.f2 = v_badModifier_1695_;
v___s_1712_.f3 = v_error_x3f_1696_;
v___s_1712_.f4 = v_isModule_1697_;
v___s_1712_.f5 = v_isMeta_1698_;
v___s_1712_.f6 = v_isExported_1699_;
v___s_1712_.f7 = v_importAll_1700_;
return v___s_1712_;
}
}
else
{
lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___f_1715_; lean_object* v___f_1716_; uint8_t v___f_1717_; lean_object* v___f_1718_; uint8_t v___f_1719_; uint8_t v___f_1720_; uint8_t v___f_1721_; uint8_t v___f_1722_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v___s_1723_; 
lean_dec(v_i_1701_);
lean_dec(v_pos_1694_);
v___x_1713_ = l_Lean_ParseImports_whitespace___flat(v_input_1692_, v_imports_1693_, v_j_1702_, v_badModifier_1695_, v_error_x3f_1696_, v_isModule_1697_, v_isMeta_1698_, v_isExported_1699_, v_importAll_1700_);
v___x_1714_ = l_Lean_ParseImports_setImportAll___redArg(v___x_1713_);
v___f_1715_ = lean_ctor_get(v___x_1714_, 0);
lean_inc_ref(v___f_1715_);
v___f_1716_ = lean_ctor_get(v___x_1714_, 1);
lean_inc(v___f_1716_);
v___f_1717_ = lean_ctor_get_uint8(v___x_1714_, sizeof(void*)*3);
v___f_1718_ = lean_ctor_get(v___x_1714_, 2);
lean_inc(v___f_1718_);
v___f_1719_ = lean_ctor_get_uint8(v___x_1714_, sizeof(void*)*3 + 1);
v___f_1720_ = lean_ctor_get_uint8(v___x_1714_, sizeof(void*)*3 + 2);
v___f_1721_ = lean_ctor_get_uint8(v___x_1714_, sizeof(void*)*3 + 3);
v___f_1722_ = lean_ctor_get_uint8(v___x_1714_, sizeof(void*)*3 + 4);
lean_dec_ref(v___x_1714_);
v___s_1723_.f0 = v___f_1715_;
v___s_1723_.f1 = v___f_1716_;
v___s_1723_.f2 = v___f_1717_;
v___s_1723_.f3 = v___f_1718_;
v___s_1723_.f4 = v___f_1719_;
v___s_1723_.f5 = v___f_1720_;
v___s_1723_.f6 = v___f_1721_;
v___s_1723_.f7 = v___f_1722_;
return v___s_1723_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat(lean_object* v_k_1724_, lean_object* v_input_1725_, lean_object* v_imports_1726_, lean_object* v_pos_1727_, uint8_t v_badModifier_1728_, lean_object* v_error_x3f_1729_, uint8_t v_isModule_1730_, uint8_t v_isMeta_1731_, uint8_t v_isExported_1732_, uint8_t v_importAll_1733_, lean_object* v_i_1734_, lean_object* v_j_1735_){
_start:
{
lean_struct_o_o_u8_o_u8_u8_u8_u8 v___r_1736_; lean_object* v___f_1737_; lean_object* v___f_1738_; uint8_t v___f_1739_; lean_object* v___f_1740_; uint8_t v___f_1741_; uint8_t v___f_1742_; uint8_t v___f_1743_; uint8_t v___f_1744_; lean_object* v___y_1745_; 
v___r_1736_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat___unboxed(v_k_1724_, v_input_1725_, v_imports_1726_, v_pos_1727_, v_badModifier_1728_, v_error_x3f_1729_, v_isModule_1730_, v_isMeta_1731_, v_isExported_1732_, v_importAll_1733_, v_i_1734_, v_j_1735_);
v___f_1737_ = v___r_1736_.f0;
v___f_1738_ = v___r_1736_.f1;
v___f_1739_ = v___r_1736_.f2;
v___f_1740_ = v___r_1736_.f3;
v___f_1741_ = v___r_1736_.f4;
v___f_1742_ = v___r_1736_.f5;
v___f_1743_ = v___r_1736_.f6;
v___f_1744_ = v___r_1736_.f7;
v___y_1745_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_1745_, 0, v___f_1737_);
lean_ctor_set(v___y_1745_, 1, v___f_1738_);
lean_ctor_set(v___y_1745_, 2, v___f_1740_);
lean_ctor_set_uint8(v___y_1745_, sizeof(void*)*3, v___f_1739_);
lean_ctor_set_uint8(v___y_1745_, sizeof(void*)*3 + 1, v___f_1741_);
lean_ctor_set_uint8(v___y_1745_, sizeof(void*)*3 + 2, v___f_1742_);
lean_ctor_set_uint8(v___y_1745_, sizeof(void*)*3 + 3, v___f_1743_);
lean_ctor_set_uint8(v___y_1745_, sizeof(void*)*3 + 4, v___f_1744_);
return v___y_1745_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat___unboxed___boxed(lean_object* v_k_1746_, lean_object* v_input_1747_, lean_object* v_imports_1748_, lean_object* v_pos_1749_, lean_object* v_badModifier_1750_, lean_object* v_error_x3f_1751_, lean_object* v_isModule_1752_, lean_object* v_isMeta_1753_, lean_object* v_isExported_1754_, lean_object* v_importAll_1755_, lean_object* v_i_1756_, lean_object* v_j_1757_){
_start:
{
uint8_t v_badModifier_boxed_1758_; uint8_t v_isModule_boxed_1759_; uint8_t v_isMeta_boxed_1760_; uint8_t v_isExported_boxed_1761_; uint8_t v_importAll_boxed_1762_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v_res_1763_; lean_object* v_r_1764_; 
v_badModifier_boxed_1758_ = lean_unbox(v_badModifier_1750_);
v_isModule_boxed_1759_ = lean_unbox(v_isModule_1752_);
v_isMeta_boxed_1760_ = lean_unbox(v_isMeta_1753_);
v_isExported_boxed_1761_ = lean_unbox(v_isExported_1754_);
v_importAll_boxed_1762_ = lean_unbox(v_importAll_1755_);
v_res_1763_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat___unboxed(v_k_1746_, v_input_1747_, v_imports_1748_, v_pos_1749_, v_badModifier_boxed_1758_, v_error_x3f_1751_, v_isModule_boxed_1759_, v_isMeta_boxed_1760_, v_isExported_boxed_1761_, v_importAll_boxed_1762_, v_i_1756_, v_j_1757_);
lean_dec_ref(v_input_1747_);
lean_dec_ref(v_k_1746_);
v_r_1764_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_1764_, 0, v_res_1763_.f0);
lean_ctor_set(v_r_1764_, 1, v_res_1763_.f1);
lean_ctor_set(v_r_1764_, 2, lean_box(v_res_1763_.f2));
lean_ctor_set(v_r_1764_, 3, v_res_1763_.f3);
lean_ctor_set(v_r_1764_, 4, lean_box(v_res_1763_.f4));
lean_ctor_set(v_r_1764_, 5, lean_box(v_res_1763_.f5));
lean_ctor_set(v_r_1764_, 6, lean_box(v_res_1763_.f6));
lean_ctor_set(v_r_1764_, 7, lean_box(v_res_1763_.f7));
return v_r_1764_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat___boxed(lean_object* v_k_1765_, lean_object* v_input_1766_, lean_object* v_imports_1767_, lean_object* v_pos_1768_, lean_object* v_badModifier_1769_, lean_object* v_error_x3f_1770_, lean_object* v_isModule_1771_, lean_object* v_isMeta_1772_, lean_object* v_isExported_1773_, lean_object* v_importAll_1774_, lean_object* v_i_1775_, lean_object* v_j_1776_){
_start:
{
uint8_t v_badModifier_boxed_1777_; uint8_t v_isModule_boxed_1778_; uint8_t v_isMeta_boxed_1779_; uint8_t v_isExported_boxed_1780_; uint8_t v_importAll_boxed_1781_; lean_object* v_res_1782_; 
v_badModifier_boxed_1777_ = lean_unbox(v_badModifier_1769_);
v_isModule_boxed_1778_ = lean_unbox(v_isModule_1771_);
v_isMeta_boxed_1779_ = lean_unbox(v_isMeta_1772_);
v_isExported_boxed_1780_ = lean_unbox(v_isExported_1773_);
v_importAll_boxed_1781_ = lean_unbox(v_importAll_1774_);
v_res_1782_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat(v_k_1765_, v_input_1766_, v_imports_1767_, v_pos_1768_, v_badModifier_boxed_1777_, v_error_x3f_1770_, v_isModule_boxed_1778_, v_isMeta_boxed_1779_, v_isExported_boxed_1780_, v_importAll_boxed_1781_, v_i_1775_, v_j_1776_);
lean_dec_ref(v_input_1766_);
lean_dec_ref(v_k_1765_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6(lean_object* v_input_1787_, lean_object* v_s_1788_){
_start:
{
lean_object* v_imports_1789_; lean_object* v_pos_1790_; uint8_t v_badModifier_1791_; lean_object* v_error_x3f_1792_; uint8_t v_isModule_1793_; uint8_t v_isMeta_1794_; uint8_t v_isExported_1795_; uint8_t v_importAll_1796_; lean_object* v___x_1798_; uint8_t v_isShared_1799_; uint8_t v_isSharedCheck_1901_; 
v_imports_1789_ = lean_ctor_get(v_s_1788_, 0);
v_pos_1790_ = lean_ctor_get(v_s_1788_, 1);
v_badModifier_1791_ = lean_ctor_get_uint8(v_s_1788_, sizeof(void*)*3);
v_error_x3f_1792_ = lean_ctor_get(v_s_1788_, 2);
v_isModule_1793_ = lean_ctor_get_uint8(v_s_1788_, sizeof(void*)*3 + 1);
v_isMeta_1794_ = lean_ctor_get_uint8(v_s_1788_, sizeof(void*)*3 + 2);
v_isExported_1795_ = lean_ctor_get_uint8(v_s_1788_, sizeof(void*)*3 + 3);
v_importAll_1796_ = lean_ctor_get_uint8(v_s_1788_, sizeof(void*)*3 + 4);
v_isSharedCheck_1901_ = !lean_is_exclusive(v_s_1788_);
if (v_isSharedCheck_1901_ == 0)
{
v___x_1798_ = v_s_1788_;
v_isShared_1799_ = v_isSharedCheck_1901_;
goto v_resetjp_1797_;
}
else
{
lean_inc(v_error_x3f_1792_);
lean_inc(v_pos_1790_);
lean_inc(v_imports_1789_);
lean_dec(v_s_1788_);
v___x_1798_ = lean_box(0);
v_isShared_1799_ = v_isSharedCheck_1901_;
goto v_resetjp_1797_;
}
v_resetjp_1797_:
{
lean_object* v___x_1800_; lean_object* v___x_1801_; lean_struct_o_o_u8_o_u8_u8_u8_u8 v___x_1802_; lean_object* v_imports_1803_; lean_object* v_pos_1804_; uint8_t v_badModifier_1805_; lean_object* v_error_x3f_1806_; uint8_t v_isModule_1807_; uint8_t v_isMeta_1808_; uint8_t v_isExported_1809_; uint8_t v_importAll_1810_; lean_object* v___y_1812_; lean_object* v_imports_1813_; lean_object* v_pos_1814_; uint8_t v_isModule_1815_; uint8_t v_isMeta_1816_; uint8_t v_isExported_1817_; uint8_t v_importAll_1818_; lean_object* v_imports_1826_; uint8_t v_badModifier_1827_; lean_object* v_error_x3f_1828_; uint8_t v_isModule_1829_; uint8_t v_isMeta_1830_; uint8_t v_isExported_1831_; uint8_t v_importAll_1832_; 
v___x_1800_ = ((lean_object*)(l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__0));
v___x_1801_ = lean_unsigned_to_nat(0u);
lean_inc_n(v_pos_1790_, 2);
v___x_1802_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat___unboxed(v___x_1800_, v_input_1787_, v_imports_1789_, v_pos_1790_, v_badModifier_1791_, v_error_x3f_1792_, v_isModule_1793_, v_isMeta_1794_, v_isExported_1795_, v_importAll_1796_, v___x_1801_, v_pos_1790_);
v_imports_1803_ = v___x_1802_.f0;
v_pos_1804_ = v___x_1802_.f1;
v_badModifier_1805_ = v___x_1802_.f2;
v_error_x3f_1806_ = v___x_1802_.f3;
v_isModule_1807_ = v___x_1802_.f4;
v_isMeta_1808_ = v___x_1802_.f5;
v_isExported_1809_ = v___x_1802_.f6;
v_importAll_1810_ = v___x_1802_.f7;
if (lean_obj_tag(v_error_x3f_1806_) == 1)
{
lean_dec(v_pos_1804_);
lean_dec_ref(v_input_1787_);
v_imports_1826_ = v_imports_1803_;
v_badModifier_1827_ = v_badModifier_1805_;
v_error_x3f_1828_ = v_error_x3f_1806_;
v_isModule_1829_ = v_isModule_1807_;
v_isMeta_1830_ = v_isMeta_1808_;
v_isExported_1831_ = v_isExported_1809_;
v_importAll_1832_ = v_importAll_1810_;
goto v___jp_1825_;
}
else
{
lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v_error_x3f_1836_; 
v___x_1834_ = ((lean_object*)(l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__1));
lean_inc(v_pos_1804_);
v___x_1835_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat(v___x_1834_, v_input_1787_, v_imports_1803_, v_pos_1804_, v_badModifier_1805_, v_error_x3f_1806_, v_isModule_1807_, v_isMeta_1808_, v_isExported_1809_, v_importAll_1810_, v___x_1801_, v_pos_1804_);
v_error_x3f_1836_ = lean_ctor_get(v___x_1835_, 2);
if (lean_obj_tag(v_error_x3f_1836_) == 1)
{
lean_object* v_imports_1837_; uint8_t v_badModifier_1838_; uint8_t v_isModule_1839_; uint8_t v_isMeta_1840_; uint8_t v_isExported_1841_; uint8_t v_importAll_1842_; 
lean_inc_ref(v_error_x3f_1836_);
lean_dec_ref(v_input_1787_);
v_imports_1837_ = lean_ctor_get(v___x_1835_, 0);
lean_inc_ref(v_imports_1837_);
v_badModifier_1838_ = lean_ctor_get_uint8(v___x_1835_, sizeof(void*)*3);
v_isModule_1839_ = lean_ctor_get_uint8(v___x_1835_, sizeof(void*)*3 + 1);
v_isMeta_1840_ = lean_ctor_get_uint8(v___x_1835_, sizeof(void*)*3 + 2);
v_isExported_1841_ = lean_ctor_get_uint8(v___x_1835_, sizeof(void*)*3 + 3);
v_importAll_1842_ = lean_ctor_get_uint8(v___x_1835_, sizeof(void*)*3 + 4);
lean_dec_ref(v___x_1835_);
v_imports_1826_ = v_imports_1837_;
v_badModifier_1827_ = v_badModifier_1838_;
v_error_x3f_1828_ = v_error_x3f_1836_;
v_isModule_1829_ = v_isModule_1839_;
v_isMeta_1830_ = v_isMeta_1840_;
v_isExported_1831_ = v_isExported_1841_;
v_importAll_1832_ = v_importAll_1842_;
goto v___jp_1825_;
}
else
{
lean_object* v_pos_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v_error_x3f_1846_; 
v_pos_1843_ = lean_ctor_get(v___x_1835_, 1);
lean_inc(v_pos_1843_);
v___x_1844_ = ((lean_object*)(l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__2));
v___x_1845_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__5(v___x_1844_, v_input_1787_, v___x_1835_, v___x_1801_, v_pos_1843_);
v_error_x3f_1846_ = lean_ctor_get(v___x_1845_, 2);
if (lean_obj_tag(v_error_x3f_1846_) == 1)
{
lean_object* v_imports_1847_; uint8_t v_badModifier_1848_; uint8_t v_isModule_1849_; uint8_t v_isMeta_1850_; uint8_t v_isExported_1851_; uint8_t v_importAll_1852_; 
lean_inc_ref(v_error_x3f_1846_);
lean_dec_ref(v_input_1787_);
v_imports_1847_ = lean_ctor_get(v___x_1845_, 0);
lean_inc_ref(v_imports_1847_);
v_badModifier_1848_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3);
v_isModule_1849_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 1);
v_isMeta_1850_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 2);
v_isExported_1851_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 3);
v_importAll_1852_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 4);
lean_dec_ref(v___x_1845_);
v_imports_1826_ = v_imports_1847_;
v_badModifier_1827_ = v_badModifier_1848_;
v_error_x3f_1828_ = v_error_x3f_1846_;
v_isModule_1829_ = v_isModule_1849_;
v_isMeta_1830_ = v_isMeta_1850_;
v_isExported_1831_ = v_isExported_1851_;
v_importAll_1832_ = v_importAll_1852_;
goto v___jp_1825_;
}
else
{
if (lean_obj_tag(v_error_x3f_1846_) == 1)
{
lean_object* v_imports_1853_; lean_object* v_pos_1854_; uint8_t v_isModule_1855_; uint8_t v_isMeta_1856_; uint8_t v_isExported_1857_; uint8_t v_importAll_1858_; 
lean_dec_ref(v_input_1787_);
v_imports_1853_ = lean_ctor_get(v___x_1845_, 0);
lean_inc_ref(v_imports_1853_);
v_pos_1854_ = lean_ctor_get(v___x_1845_, 1);
lean_inc(v_pos_1854_);
v_isModule_1855_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 1);
v_isMeta_1856_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 2);
v_isExported_1857_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 3);
v_importAll_1858_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 4);
v___y_1812_ = v___x_1845_;
v_imports_1813_ = v_imports_1853_;
v_pos_1814_ = v_pos_1854_;
v_isModule_1815_ = v_isModule_1855_;
v_isMeta_1816_ = v_isMeta_1856_;
v_isExported_1817_ = v_isExported_1857_;
v_importAll_1818_ = v_importAll_1858_;
goto v___jp_1811_;
}
else
{
lean_object* v_imports_1859_; lean_object* v_pos_1860_; uint8_t v_badModifier_1861_; uint8_t v_isModule_1862_; uint8_t v_isMeta_1863_; uint8_t v_isExported_1864_; uint8_t v_importAll_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v_error_x3f_1868_; 
lean_inc(v_error_x3f_1846_);
v_imports_1859_ = lean_ctor_get(v___x_1845_, 0);
lean_inc_ref(v_imports_1859_);
v_pos_1860_ = lean_ctor_get(v___x_1845_, 1);
lean_inc_n(v_pos_1860_, 2);
v_badModifier_1861_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3);
v_isModule_1862_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 1);
v_isMeta_1863_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 2);
v_isExported_1864_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 3);
v_importAll_1865_ = lean_ctor_get_uint8(v___x_1845_, sizeof(void*)*3 + 4);
lean_dec_ref(v___x_1845_);
v___x_1866_ = ((lean_object*)(l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6___closed__3));
v___x_1867_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat(v___x_1866_, v_input_1787_, v_imports_1859_, v_pos_1860_, v_badModifier_1861_, v_error_x3f_1846_, v_isModule_1862_, v_isMeta_1863_, v_isExported_1864_, v_importAll_1865_, v___x_1801_, v_pos_1860_);
v_error_x3f_1868_ = lean_ctor_get(v___x_1867_, 2);
if (lean_obj_tag(v_error_x3f_1868_) == 1)
{
lean_object* v_imports_1869_; lean_object* v_pos_1870_; uint8_t v_isModule_1871_; uint8_t v_isMeta_1872_; uint8_t v_isExported_1873_; uint8_t v_importAll_1874_; 
lean_dec_ref(v_input_1787_);
v_imports_1869_ = lean_ctor_get(v___x_1867_, 0);
lean_inc_ref(v_imports_1869_);
v_pos_1870_ = lean_ctor_get(v___x_1867_, 1);
lean_inc(v_pos_1870_);
v_isModule_1871_ = lean_ctor_get_uint8(v___x_1867_, sizeof(void*)*3 + 1);
v_isMeta_1872_ = lean_ctor_get_uint8(v___x_1867_, sizeof(void*)*3 + 2);
v_isExported_1873_ = lean_ctor_get_uint8(v___x_1867_, sizeof(void*)*3 + 3);
v_importAll_1874_ = lean_ctor_get_uint8(v___x_1867_, sizeof(void*)*3 + 4);
v___y_1812_ = v___x_1867_;
v_imports_1813_ = v_imports_1869_;
v_pos_1814_ = v_pos_1870_;
v_isModule_1815_ = v_isModule_1871_;
v_isMeta_1816_ = v_isMeta_1872_;
v_isExported_1817_ = v_isExported_1873_;
v_importAll_1818_ = v_importAll_1874_;
goto v___jp_1811_;
}
else
{
lean_object* v___x_1875_; lean_object* v_error_x3f_1876_; 
lean_inc_ref(v_input_1787_);
v___x_1875_ = l_Lean_ParseImports_moduleIdent(v_input_1787_, v___x_1867_);
v_error_x3f_1876_ = lean_ctor_get(v___x_1875_, 2);
if (lean_obj_tag(v_error_x3f_1876_) == 1)
{
lean_object* v_imports_1877_; lean_object* v_pos_1878_; uint8_t v_isModule_1879_; uint8_t v_isMeta_1880_; uint8_t v_isExported_1881_; uint8_t v_importAll_1882_; 
lean_dec_ref(v_input_1787_);
v_imports_1877_ = lean_ctor_get(v___x_1875_, 0);
lean_inc_ref(v_imports_1877_);
v_pos_1878_ = lean_ctor_get(v___x_1875_, 1);
lean_inc(v_pos_1878_);
v_isModule_1879_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3 + 1);
v_isMeta_1880_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3 + 2);
v_isExported_1881_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3 + 3);
v_importAll_1882_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3 + 4);
v___y_1812_ = v___x_1875_;
v_imports_1813_ = v_imports_1877_;
v_pos_1814_ = v_pos_1878_;
v_isModule_1815_ = v_isModule_1879_;
v_isMeta_1816_ = v_isMeta_1880_;
v_isExported_1817_ = v_isExported_1881_;
v_importAll_1818_ = v_importAll_1882_;
goto v___jp_1811_;
}
else
{
uint8_t v_badModifier_1883_; 
lean_del_object(v___x_1798_);
v_badModifier_1883_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3);
if (v_badModifier_1883_ == 0)
{
lean_dec(v_pos_1790_);
v_s_1788_ = v___x_1875_;
goto _start;
}
else
{
lean_object* v_imports_1885_; uint8_t v_isModule_1886_; uint8_t v_isMeta_1887_; uint8_t v_isExported_1888_; uint8_t v_importAll_1889_; lean_object* v___x_1891_; uint8_t v_isShared_1892_; uint8_t v_isSharedCheck_1898_; 
lean_dec_ref(v_input_1787_);
v_imports_1885_ = lean_ctor_get(v___x_1875_, 0);
v_isModule_1886_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3 + 1);
v_isMeta_1887_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3 + 2);
v_isExported_1888_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3 + 3);
v_importAll_1889_ = lean_ctor_get_uint8(v___x_1875_, sizeof(void*)*3 + 4);
v_isSharedCheck_1898_ = !lean_is_exclusive(v___x_1875_);
if (v_isSharedCheck_1898_ == 0)
{
lean_object* v_unused_1899_; lean_object* v_unused_1900_; 
v_unused_1899_ = lean_ctor_get(v___x_1875_, 2);
lean_dec(v_unused_1899_);
v_unused_1900_ = lean_ctor_get(v___x_1875_, 1);
lean_dec(v_unused_1900_);
v___x_1891_ = v___x_1875_;
v_isShared_1892_ = v_isSharedCheck_1898_;
goto v_resetjp_1890_;
}
else
{
lean_inc(v_imports_1885_);
lean_dec(v___x_1875_);
v___x_1891_ = lean_box(0);
v_isShared_1892_ = v_isSharedCheck_1898_;
goto v_resetjp_1890_;
}
v_resetjp_1890_:
{
uint8_t v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1896_; 
v___x_1893_ = 0;
v___x_1894_ = ((lean_object*)(l_Lean_ParseImports_manyImports___closed__1));
if (v_isShared_1892_ == 0)
{
lean_ctor_set(v___x_1891_, 2, v___x_1894_);
lean_ctor_set(v___x_1891_, 1, v_pos_1790_);
v___x_1896_ = v___x_1891_;
goto v_reusejp_1895_;
}
else
{
lean_object* v_reuseFailAlloc_1897_; 
v_reuseFailAlloc_1897_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1897_, 0, v_imports_1885_);
lean_ctor_set(v_reuseFailAlloc_1897_, 1, v_pos_1790_);
lean_ctor_set(v_reuseFailAlloc_1897_, 2, v___x_1894_);
lean_ctor_set_uint8(v_reuseFailAlloc_1897_, sizeof(void*)*3 + 1, v_isModule_1886_);
lean_ctor_set_uint8(v_reuseFailAlloc_1897_, sizeof(void*)*3 + 2, v_isMeta_1887_);
lean_ctor_set_uint8(v_reuseFailAlloc_1897_, sizeof(void*)*3 + 3, v_isExported_1888_);
lean_ctor_set_uint8(v_reuseFailAlloc_1897_, sizeof(void*)*3 + 4, v_importAll_1889_);
v___x_1896_ = v_reuseFailAlloc_1897_;
goto v_reusejp_1895_;
}
v_reusejp_1895_:
{
lean_ctor_set_uint8(v___x_1896_, sizeof(void*)*3, v___x_1893_);
return v___x_1896_;
}
}
}
}
}
}
}
}
}
v___jp_1811_:
{
uint8_t v_decide_1819_; 
v_decide_1819_ = lean_nat_dec_eq(v_pos_1814_, v_pos_1790_);
lean_dec(v_pos_1790_);
if (v_decide_1819_ == 0)
{
lean_dec(v_pos_1814_);
lean_dec_ref(v_imports_1813_);
lean_del_object(v___x_1798_);
return v___y_1812_;
}
else
{
uint8_t v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1823_; 
lean_dec_ref(v___y_1812_);
v___x_1820_ = 0;
v___x_1821_ = lean_box(0);
if (v_isShared_1799_ == 0)
{
lean_ctor_set(v___x_1798_, 2, v___x_1821_);
lean_ctor_set(v___x_1798_, 1, v_pos_1814_);
lean_ctor_set(v___x_1798_, 0, v_imports_1813_);
v___x_1823_ = v___x_1798_;
goto v_reusejp_1822_;
}
else
{
lean_object* v_reuseFailAlloc_1824_; 
v_reuseFailAlloc_1824_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_1824_, 0, v_imports_1813_);
lean_ctor_set(v_reuseFailAlloc_1824_, 1, v_pos_1814_);
lean_ctor_set(v_reuseFailAlloc_1824_, 2, v___x_1821_);
v___x_1823_ = v_reuseFailAlloc_1824_;
goto v_reusejp_1822_;
}
v_reusejp_1822_:
{
lean_ctor_set_uint8(v___x_1823_, sizeof(void*)*3, v___x_1820_);
lean_ctor_set_uint8(v___x_1823_, sizeof(void*)*3 + 1, v_isModule_1815_);
lean_ctor_set_uint8(v___x_1823_, sizeof(void*)*3 + 2, v_isMeta_1816_);
lean_ctor_set_uint8(v___x_1823_, sizeof(void*)*3 + 3, v_isExported_1817_);
lean_ctor_set_uint8(v___x_1823_, sizeof(void*)*3 + 4, v_importAll_1818_);
return v___x_1823_;
}
}
}
v___jp_1825_:
{
lean_object* v___x_1833_; 
lean_inc_n(v_pos_1790_, 2);
lean_inc_ref(v_imports_1826_);
v___x_1833_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1833_, 0, v_imports_1826_);
lean_ctor_set(v___x_1833_, 1, v_pos_1790_);
lean_ctor_set(v___x_1833_, 2, v_error_x3f_1828_);
lean_ctor_set_uint8(v___x_1833_, sizeof(void*)*3, v_badModifier_1827_);
lean_ctor_set_uint8(v___x_1833_, sizeof(void*)*3 + 1, v_isModule_1829_);
lean_ctor_set_uint8(v___x_1833_, sizeof(void*)*3 + 2, v_isMeta_1830_);
lean_ctor_set_uint8(v___x_1833_, sizeof(void*)*3 + 3, v_isExported_1831_);
lean_ctor_set_uint8(v___x_1833_, sizeof(void*)*3 + 4, v_importAll_1832_);
v___y_1812_ = v___x_1833_;
v_imports_1813_ = v_imports_1826_;
v_pos_1814_ = v_pos_1790_;
v_isModule_1815_ = v_isModule_1829_;
v_isMeta_1816_ = v_isMeta_1830_;
v_isExported_1817_ = v_isExported_1831_;
v_importAll_1818_ = v_importAll_1832_;
goto v___jp_1811_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__0(lean_object* v_k_1902_, lean_object* v_input_1903_, lean_object* v_s_1904_, lean_object* v_i_1905_, lean_object* v_j_1906_){
_start:
{
uint8_t v___x_1907_; 
v___x_1907_ = lean_string_utf8_at_end(v_k_1902_, v_i_1905_);
if (v___x_1907_ == 0)
{
uint8_t v___x_1908_; 
v___x_1908_ = lean_string_utf8_at_end(v_input_1903_, v_j_1906_);
if (v___x_1908_ == 0)
{
uint32_t v_curr_u2081_1909_; uint32_t v_curr_u2082_1910_; uint8_t v___x_1911_; 
v_curr_u2081_1909_ = lean_string_utf8_get_fast(v_k_1902_, v_i_1905_);
v_curr_u2082_1910_ = lean_string_utf8_get_fast(v_input_1903_, v_j_1906_);
v___x_1911_ = lean_uint32_dec_eq(v_curr_u2081_1909_, v_curr_u2082_1910_);
if (v___x_1911_ == 0)
{
lean_object* v___x_1912_; 
lean_dec(v_j_1906_);
lean_dec(v_i_1905_);
v___x_1912_ = l_Lean_ParseImports_setIsModule___redArg(v___x_1907_, v_s_1904_);
return v___x_1912_;
}
else
{
lean_object* v___x_1913_; lean_object* v___x_1914_; 
v___x_1913_ = lean_string_utf8_next_fast(v_k_1902_, v_i_1905_);
lean_dec(v_i_1905_);
v___x_1914_ = lean_string_utf8_next_fast(v_input_1903_, v_j_1906_);
lean_dec(v_j_1906_);
v_i_1905_ = v___x_1913_;
v_j_1906_ = v___x_1914_;
goto _start;
}
}
else
{
lean_object* v___x_1916_; 
lean_dec(v_j_1906_);
lean_dec(v_i_1905_);
v___x_1916_ = l_Lean_ParseImports_setIsModule___redArg(v___x_1907_, v_s_1904_);
return v___x_1916_;
}
}
else
{
lean_object* v_imports_1917_; uint8_t v_badModifier_1918_; lean_object* v_error_x3f_1919_; uint8_t v_isModule_1920_; uint8_t v_isMeta_1921_; uint8_t v_isExported_1922_; uint8_t v_importAll_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; 
lean_dec(v_i_1905_);
v_imports_1917_ = lean_ctor_get(v_s_1904_, 0);
lean_inc_ref(v_imports_1917_);
v_badModifier_1918_ = lean_ctor_get_uint8(v_s_1904_, sizeof(void*)*3);
v_error_x3f_1919_ = lean_ctor_get(v_s_1904_, 2);
lean_inc(v_error_x3f_1919_);
v_isModule_1920_ = lean_ctor_get_uint8(v_s_1904_, sizeof(void*)*3 + 1);
v_isMeta_1921_ = lean_ctor_get_uint8(v_s_1904_, sizeof(void*)*3 + 2);
v_isExported_1922_ = lean_ctor_get_uint8(v_s_1904_, sizeof(void*)*3 + 3);
v_importAll_1923_ = lean_ctor_get_uint8(v_s_1904_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_1904_);
v___x_1924_ = l_Lean_ParseImports_whitespace___flat(v_input_1903_, v_imports_1917_, v_j_1906_, v_badModifier_1918_, v_error_x3f_1919_, v_isModule_1920_, v_isMeta_1921_, v_isExported_1922_, v_importAll_1923_);
v___x_1925_ = l_Lean_ParseImports_setIsModule___redArg(v___x_1907_, v___x_1924_);
return v___x_1925_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__0___boxed(lean_object* v_k_1926_, lean_object* v_input_1927_, lean_object* v_s_1928_, lean_object* v_i_1929_, lean_object* v_j_1930_){
_start:
{
lean_object* v_res_1931_; 
v_res_1931_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__0(v_k_1926_, v_input_1927_, v_s_1928_, v_i_1929_, v_j_1930_);
lean_dec_ref(v_input_1927_);
lean_dec_ref(v_k_1926_);
return v_res_1931_;
}
}
LEAN_EXPORT lean_object* l_Lean_ParseImports_main(lean_object* v_a_1934_, lean_object* v_a_1935_){
_start:
{
lean_object* v_pos_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v_s_1939_; lean_object* v_error_x3f_1940_; 
v_pos_1936_ = lean_ctor_get(v_a_1935_, 1);
lean_inc(v_pos_1936_);
v___x_1937_ = ((lean_object*)(l_Lean_ParseImports_main___closed__0));
v___x_1938_ = lean_unsigned_to_nat(0u);
v_s_1939_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__0(v___x_1937_, v_a_1934_, v_a_1935_, v___x_1938_, v_pos_1936_);
v_error_x3f_1940_ = lean_ctor_get(v_s_1939_, 2);
if (lean_obj_tag(v_error_x3f_1940_) == 1)
{
lean_dec_ref(v_a_1934_);
return v_s_1939_;
}
else
{
lean_object* v_pos_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v_error_x3f_1944_; 
v_pos_1941_ = lean_ctor_get(v_s_1939_, 1);
lean_inc(v_pos_1941_);
v___x_1942_ = ((lean_object*)(l_Lean_ParseImports_main___closed__1));
v___x_1943_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__1(v___x_1942_, v_a_1934_, v_s_1939_, v___x_1938_, v_pos_1941_);
v_error_x3f_1944_ = lean_ctor_get(v___x_1943_, 2);
if (lean_obj_tag(v_error_x3f_1944_) == 1)
{
lean_dec_ref(v_a_1934_);
return v___x_1943_;
}
else
{
lean_object* v___x_1945_; 
v___x_1945_ = l_Lean_ParseImports_manyImports___at___00Lean_ParseImports_main_spec__6(v_a_1934_, v___x_1943_);
return v___x_1945_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2(lean_object* v_k_1946_, lean_object* v_input_1947_, lean_object* v_s_1948_, lean_object* v_i_1949_, lean_object* v_j_1950_){
_start:
{
lean_object* v___f_1951_; lean_object* v___f_1952_; uint8_t v___f_1953_; lean_object* v___f_1954_; uint8_t v___f_1955_; uint8_t v___f_1956_; uint8_t v___f_1957_; uint8_t v___f_1958_; lean_object* v___x_1959_; 
v___f_1951_ = lean_ctor_get(v_s_1948_, 0);
lean_inc_ref(v___f_1951_);
v___f_1952_ = lean_ctor_get(v_s_1948_, 1);
lean_inc(v___f_1952_);
v___f_1953_ = lean_ctor_get_uint8(v_s_1948_, sizeof(void*)*3);
v___f_1954_ = lean_ctor_get(v_s_1948_, 2);
lean_inc(v___f_1954_);
v___f_1955_ = lean_ctor_get_uint8(v_s_1948_, sizeof(void*)*3 + 1);
v___f_1956_ = lean_ctor_get_uint8(v_s_1948_, sizeof(void*)*3 + 2);
v___f_1957_ = lean_ctor_get_uint8(v_s_1948_, sizeof(void*)*3 + 3);
v___f_1958_ = lean_ctor_get_uint8(v_s_1948_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_1948_);
v___x_1959_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___flat(v_k_1946_, v_input_1947_, v___f_1951_, v___f_1952_, v___f_1953_, v___f_1954_, v___f_1955_, v___f_1956_, v___f_1957_, v___f_1958_, v_i_1949_, v_j_1950_);
return v___x_1959_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2___boxed(lean_object* v_k_1960_, lean_object* v_input_1961_, lean_object* v_s_1962_, lean_object* v_i_1963_, lean_object* v_j_1964_){
_start:
{
lean_object* v_res_1965_; 
v_res_1965_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__2(v_k_1960_, v_input_1961_, v_s_1962_, v_i_1963_, v_j_1964_);
lean_dec_ref(v_input_1961_);
lean_dec_ref(v_k_1960_);
return v_res_1965_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3(lean_object* v_k_1966_, lean_object* v_input_1967_, lean_object* v_s_1968_, lean_object* v_i_1969_, lean_object* v_j_1970_){
_start:
{
lean_object* v___f_1971_; lean_object* v___f_1972_; uint8_t v___f_1973_; lean_object* v___f_1974_; uint8_t v___f_1975_; uint8_t v___f_1976_; uint8_t v___f_1977_; uint8_t v___f_1978_; lean_object* v___x_1979_; 
v___f_1971_ = lean_ctor_get(v_s_1968_, 0);
lean_inc_ref(v___f_1971_);
v___f_1972_ = lean_ctor_get(v_s_1968_, 1);
lean_inc(v___f_1972_);
v___f_1973_ = lean_ctor_get_uint8(v_s_1968_, sizeof(void*)*3);
v___f_1974_ = lean_ctor_get(v_s_1968_, 2);
lean_inc(v___f_1974_);
v___f_1975_ = lean_ctor_get_uint8(v_s_1968_, sizeof(void*)*3 + 1);
v___f_1976_ = lean_ctor_get_uint8(v_s_1968_, sizeof(void*)*3 + 2);
v___f_1977_ = lean_ctor_get_uint8(v_s_1968_, sizeof(void*)*3 + 3);
v___f_1978_ = lean_ctor_get_uint8(v_s_1968_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_1968_);
v___x_1979_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___flat(v_k_1966_, v_input_1967_, v___f_1971_, v___f_1972_, v___f_1973_, v___f_1974_, v___f_1975_, v___f_1976_, v___f_1977_, v___f_1978_, v_i_1969_, v_j_1970_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3___boxed(lean_object* v_k_1980_, lean_object* v_input_1981_, lean_object* v_s_1982_, lean_object* v_i_1983_, lean_object* v_j_1984_){
_start:
{
lean_object* v_res_1985_; 
v_res_1985_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__3(v_k_1980_, v_input_1981_, v_s_1982_, v_i_1983_, v_j_1984_);
lean_dec_ref(v_input_1981_);
lean_dec_ref(v_k_1980_);
return v_res_1985_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4(lean_object* v_k_1986_, lean_object* v_input_1987_, lean_object* v_s_1988_, lean_object* v_i_1989_, lean_object* v_j_1990_){
_start:
{
lean_object* v___f_1991_; lean_object* v___f_1992_; uint8_t v___f_1993_; lean_object* v___f_1994_; uint8_t v___f_1995_; uint8_t v___f_1996_; uint8_t v___f_1997_; uint8_t v___f_1998_; lean_object* v___x_1999_; 
v___f_1991_ = lean_ctor_get(v_s_1988_, 0);
lean_inc_ref(v___f_1991_);
v___f_1992_ = lean_ctor_get(v_s_1988_, 1);
lean_inc(v___f_1992_);
v___f_1993_ = lean_ctor_get_uint8(v_s_1988_, sizeof(void*)*3);
v___f_1994_ = lean_ctor_get(v_s_1988_, 2);
lean_inc(v___f_1994_);
v___f_1995_ = lean_ctor_get_uint8(v_s_1988_, sizeof(void*)*3 + 1);
v___f_1996_ = lean_ctor_get_uint8(v_s_1988_, sizeof(void*)*3 + 2);
v___f_1997_ = lean_ctor_get_uint8(v_s_1988_, sizeof(void*)*3 + 3);
v___f_1998_ = lean_ctor_get_uint8(v_s_1988_, sizeof(void*)*3 + 4);
lean_dec_ref(v_s_1988_);
v___x_1999_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___flat(v_k_1986_, v_input_1987_, v___f_1991_, v___f_1992_, v___f_1993_, v___f_1994_, v___f_1995_, v___f_1996_, v___f_1997_, v___f_1998_, v_i_1989_, v_j_1990_);
return v___x_1999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4___boxed(lean_object* v_k_2000_, lean_object* v_input_2001_, lean_object* v_s_2002_, lean_object* v_i_2003_, lean_object* v_j_2004_){
_start:
{
lean_object* v_res_2005_; 
v_res_2005_ = l___private_Lean_Elab_ParseImportsFast_0__Lean_ParseImports_keywordCore_go___at___00Lean_ParseImports_main_spec__4(v_k_2000_, v_input_2001_, v_s_2002_, v_i_2003_, v_j_2004_);
lean_dec_ref(v_input_2001_);
lean_dec_ref(v_k_2000_);
return v_res_2005_;
}
}
LEAN_EXPORT lean_object* l_Lean_parseImports_x27(lean_object* v_input_2008_, lean_object* v_fileName_2009_){
_start:
{
lean_object* v___x_2011_; lean_object* v___x_2012_; uint8_t v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v_s_2016_; lean_object* v_error_x3f_2017_; 
v___x_2011_ = lean_unsigned_to_nat(0u);
v___x_2012_ = ((lean_object*)(l_Lean_ParseImports_instInhabitedState_default___closed__0));
v___x_2013_ = 0;
v___x_2014_ = lean_box(0);
v___x_2015_ = l_Lean_ParseImports_whitespace___flat(v_input_2008_, v___x_2012_, v___x_2011_, v___x_2013_, v___x_2014_, v___x_2013_, v___x_2013_, v___x_2013_, v___x_2013_);
lean_inc_ref(v_input_2008_);
v_s_2016_ = l_Lean_ParseImports_main(v_input_2008_, v___x_2015_);
v_error_x3f_2017_ = lean_ctor_get(v_s_2016_, 2);
lean_inc(v_error_x3f_2017_);
if (lean_obj_tag(v_error_x3f_2017_) == 1)
{
lean_object* v_pos_2018_; lean_object* v_val_2019_; lean_object* v___x_2021_; uint8_t v_isShared_2022_; uint8_t v_isSharedCheck_2041_; 
v_pos_2018_ = lean_ctor_get(v_s_2016_, 1);
lean_inc(v_pos_2018_);
lean_dec_ref(v_s_2016_);
v_val_2019_ = lean_ctor_get(v_error_x3f_2017_, 0);
v_isSharedCheck_2041_ = !lean_is_exclusive(v_error_x3f_2017_);
if (v_isSharedCheck_2041_ == 0)
{
v___x_2021_ = v_error_x3f_2017_;
v_isShared_2022_ = v_isSharedCheck_2041_;
goto v_resetjp_2020_;
}
else
{
lean_inc(v_val_2019_);
lean_dec(v_error_x3f_2017_);
v___x_2021_ = lean_box(0);
v_isShared_2022_ = v_isSharedCheck_2041_;
goto v_resetjp_2020_;
}
v_resetjp_2020_:
{
lean_object* v_fileMap_2023_; lean_object* v_pos_2024_; lean_object* v_line_2025_; lean_object* v_column_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2038_; 
v_fileMap_2023_ = l_Lean_String_toFileMap(v_input_2008_);
v_pos_2024_ = l_Lean_FileMap_toPosition(v_fileMap_2023_, v_pos_2018_);
lean_dec(v_pos_2018_);
v_line_2025_ = lean_ctor_get(v_pos_2024_, 0);
lean_inc(v_line_2025_);
v_column_2026_ = lean_ctor_get(v_pos_2024_, 1);
lean_inc(v_column_2026_);
lean_dec_ref(v_pos_2024_);
v___x_2027_ = ((lean_object*)(l_Lean_parseImports_x27___closed__0));
v___x_2028_ = lean_string_append(v_fileName_2009_, v___x_2027_);
v___x_2029_ = l_Nat_reprFast(v_line_2025_);
v___x_2030_ = lean_string_append(v___x_2028_, v___x_2029_);
lean_dec_ref(v___x_2029_);
v___x_2031_ = lean_string_append(v___x_2030_, v___x_2027_);
v___x_2032_ = l_Nat_reprFast(v_column_2026_);
v___x_2033_ = lean_string_append(v___x_2031_, v___x_2032_);
lean_dec_ref(v___x_2032_);
v___x_2034_ = ((lean_object*)(l_Lean_parseImports_x27___closed__1));
v___x_2035_ = lean_string_append(v___x_2033_, v___x_2034_);
v___x_2036_ = lean_string_append(v___x_2035_, v_val_2019_);
lean_dec(v_val_2019_);
if (v_isShared_2022_ == 0)
{
lean_ctor_set_tag(v___x_2021_, 18);
lean_ctor_set(v___x_2021_, 0, v___x_2036_);
v___x_2038_ = v___x_2021_;
goto v_reusejp_2037_;
}
else
{
lean_object* v_reuseFailAlloc_2040_; 
v_reuseFailAlloc_2040_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2040_, 0, v___x_2036_);
v___x_2038_ = v_reuseFailAlloc_2040_;
goto v_reusejp_2037_;
}
v_reusejp_2037_:
{
lean_object* v___x_2039_; 
v___x_2039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2039_, 0, v___x_2038_);
return v___x_2039_;
}
}
}
else
{
lean_object* v_imports_2042_; uint8_t v_isModule_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; 
lean_dec(v_error_x3f_2017_);
lean_dec_ref(v_fileName_2009_);
lean_dec_ref(v_input_2008_);
v_imports_2042_ = lean_ctor_get(v_s_2016_, 0);
lean_inc_ref(v_imports_2042_);
v_isModule_2043_ = lean_ctor_get_uint8(v_s_2016_, sizeof(void*)*3 + 1);
lean_dec_ref(v_s_2016_);
v___x_2044_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2044_, 0, v_imports_2042_);
lean_ctor_set_uint8(v___x_2044_, sizeof(void*)*1, v_isModule_2043_);
v___x_2045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2045_, 0, v___x_2044_);
return v___x_2045_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_parseImports_x27___boxed(lean_object* v_input_2046_, lean_object* v_fileName_2047_, lean_object* v_a_2048_){
_start:
{
lean_object* v_res_2049_; 
v_res_2049_ = l_Lean_parseImports_x27(v_input_2046_, v_fileName_2047_);
return v_res_2049_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_opt___at___00Lean_instToJsonPrintImportResult_toJson_spec__0(lean_object* v_k_2050_, lean_object* v_x_2051_){
_start:
{
if (lean_obj_tag(v_x_2051_) == 0)
{
lean_object* v___x_2052_; 
lean_dec_ref(v_k_2050_);
v___x_2052_ = lean_box(0);
return v___x_2052_;
}
else
{
lean_object* v_val_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; 
v_val_2053_ = lean_ctor_get(v_x_2051_, 0);
lean_inc(v_val_2053_);
lean_dec_ref_known(v_x_2051_, 1);
v___x_2054_ = l_Lean_instToJsonModuleHeader_toJson(v_val_2053_);
v___x_2055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2055_, 0, v_k_2050_);
lean_ctor_set(v___x_2055_, 1, v___x_2054_);
v___x_2056_ = lean_box(0);
v___x_2057_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2057_, 0, v___x_2055_);
lean_ctor_set(v___x_2057_, 1, v___x_2056_);
return v___x_2057_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonPrintImportResult_toJson_spec__2(lean_object* v_a_2058_, lean_object* v_a_2059_){
_start:
{
if (lean_obj_tag(v_a_2058_) == 0)
{
lean_object* v___x_2060_; 
v___x_2060_ = lean_array_to_list(v_a_2059_);
return v___x_2060_;
}
else
{
lean_object* v_head_2061_; lean_object* v_tail_2062_; lean_object* v___x_2063_; 
v_head_2061_ = lean_ctor_get(v_a_2058_, 0);
lean_inc(v_head_2061_);
v_tail_2062_ = lean_ctor_get(v_a_2058_, 1);
lean_inc(v_tail_2062_);
lean_dec_ref_known(v_a_2058_, 2);
v___x_2063_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_2059_, v_head_2061_);
v_a_2058_ = v_tail_2062_;
v_a_2059_ = v___x_2063_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1_spec__1(size_t v_sz_2065_, size_t v_i_2066_, lean_object* v_bs_2067_){
_start:
{
uint8_t v___x_2068_; 
v___x_2068_ = lean_usize_dec_lt(v_i_2066_, v_sz_2065_);
if (v___x_2068_ == 0)
{
return v_bs_2067_;
}
else
{
lean_object* v_v_2069_; lean_object* v___x_2070_; lean_object* v_bs_x27_2071_; lean_object* v___x_2072_; size_t v___x_2073_; size_t v___x_2074_; lean_object* v___x_2075_; 
v_v_2069_ = lean_array_uget(v_bs_2067_, v_i_2066_);
v___x_2070_ = lean_unsigned_to_nat(0u);
v_bs_x27_2071_ = lean_array_uset(v_bs_2067_, v_i_2066_, v___x_2070_);
v___x_2072_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2072_, 0, v_v_2069_);
v___x_2073_ = ((size_t)1ULL);
v___x_2074_ = lean_usize_add(v_i_2066_, v___x_2073_);
v___x_2075_ = lean_array_uset(v_bs_x27_2071_, v_i_2066_, v___x_2072_);
v_i_2066_ = v___x_2074_;
v_bs_2067_ = v___x_2075_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1_spec__1___boxed(lean_object* v_sz_2077_, lean_object* v_i_2078_, lean_object* v_bs_2079_){
_start:
{
size_t v_sz_boxed_2080_; size_t v_i_boxed_2081_; lean_object* v_res_2082_; 
v_sz_boxed_2080_ = lean_unbox_usize(v_sz_2077_);
lean_dec(v_sz_2077_);
v_i_boxed_2081_ = lean_unbox_usize(v_i_2078_);
lean_dec(v_i_2078_);
v_res_2082_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1_spec__1(v_sz_boxed_2080_, v_i_boxed_2081_, v_bs_2079_);
return v_res_2082_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1(lean_object* v_a_2083_){
_start:
{
size_t v_sz_2084_; size_t v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; 
v_sz_2084_ = lean_array_size(v_a_2083_);
v___x_2085_ = ((size_t)0ULL);
v___x_2086_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1_spec__1(v_sz_2084_, v___x_2085_, v_a_2083_);
v___x_2087_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2087_, 0, v___x_2086_);
return v___x_2087_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonPrintImportResult_toJson(lean_object* v_x_2092_){
_start:
{
lean_object* v_result_x3f_2093_; lean_object* v_errors_2094_; lean_object* v___x_2096_; uint8_t v_isShared_2097_; uint8_t v_isSharedCheck_2112_; 
v_result_x3f_2093_ = lean_ctor_get(v_x_2092_, 0);
v_errors_2094_ = lean_ctor_get(v_x_2092_, 1);
v_isSharedCheck_2112_ = !lean_is_exclusive(v_x_2092_);
if (v_isSharedCheck_2112_ == 0)
{
v___x_2096_ = v_x_2092_;
v_isShared_2097_ = v_isSharedCheck_2112_;
goto v_resetjp_2095_;
}
else
{
lean_inc(v_errors_2094_);
lean_inc(v_result_x3f_2093_);
lean_dec(v_x_2092_);
v___x_2096_ = lean_box(0);
v_isShared_2097_ = v_isSharedCheck_2112_;
goto v_resetjp_2095_;
}
v_resetjp_2095_:
{
lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2103_; 
v___x_2098_ = ((lean_object*)(l_Lean_instToJsonPrintImportResult_toJson___closed__0));
v___x_2099_ = l_Lean_Json_opt___at___00Lean_instToJsonPrintImportResult_toJson_spec__0(v___x_2098_, v_result_x3f_2093_);
v___x_2100_ = ((lean_object*)(l_Lean_instToJsonPrintImportResult_toJson___closed__1));
v___x_2101_ = l_Lean_Array_toJson___at___00Lean_instToJsonPrintImportResult_toJson_spec__1(v_errors_2094_);
if (v_isShared_2097_ == 0)
{
lean_ctor_set(v___x_2096_, 1, v___x_2101_);
lean_ctor_set(v___x_2096_, 0, v___x_2100_);
v___x_2103_ = v___x_2096_;
goto v_reusejp_2102_;
}
else
{
lean_object* v_reuseFailAlloc_2111_; 
v_reuseFailAlloc_2111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2111_, 0, v___x_2100_);
lean_ctor_set(v_reuseFailAlloc_2111_, 1, v___x_2101_);
v___x_2103_ = v_reuseFailAlloc_2111_;
goto v_reusejp_2102_;
}
v_reusejp_2102_:
{
lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; 
v___x_2104_ = lean_box(0);
v___x_2105_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2105_, 0, v___x_2103_);
lean_ctor_set(v___x_2105_, 1, v___x_2104_);
v___x_2106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2106_, 0, v___x_2105_);
lean_ctor_set(v___x_2106_, 1, v___x_2104_);
v___x_2107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2107_, 0, v___x_2099_);
lean_ctor_set(v___x_2107_, 1, v___x_2106_);
v___x_2108_ = ((lean_object*)(l_Lean_instToJsonPrintImportResult_toJson___closed__2));
v___x_2109_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonPrintImportResult_toJson_spec__2(v___x_2107_, v___x_2108_);
v___x_2110_ = l_Lean_Json_mkObj(v___x_2109_);
lean_dec(v___x_2109_);
return v___x_2110_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0_spec__0(size_t v_sz_2115_, size_t v_i_2116_, lean_object* v_bs_2117_){
_start:
{
uint8_t v___x_2118_; 
v___x_2118_ = lean_usize_dec_lt(v_i_2116_, v_sz_2115_);
if (v___x_2118_ == 0)
{
return v_bs_2117_;
}
else
{
lean_object* v_v_2119_; lean_object* v___x_2120_; lean_object* v_bs_x27_2121_; lean_object* v___x_2122_; size_t v___x_2123_; size_t v___x_2124_; lean_object* v___x_2125_; 
v_v_2119_ = lean_array_uget(v_bs_2117_, v_i_2116_);
v___x_2120_ = lean_unsigned_to_nat(0u);
v_bs_x27_2121_ = lean_array_uset(v_bs_2117_, v_i_2116_, v___x_2120_);
v___x_2122_ = l_Lean_instToJsonPrintImportResult_toJson(v_v_2119_);
v___x_2123_ = ((size_t)1ULL);
v___x_2124_ = lean_usize_add(v_i_2116_, v___x_2123_);
v___x_2125_ = lean_array_uset(v_bs_x27_2121_, v_i_2116_, v___x_2122_);
v_i_2116_ = v___x_2124_;
v_bs_2117_ = v___x_2125_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0_spec__0___boxed(lean_object* v_sz_2127_, lean_object* v_i_2128_, lean_object* v_bs_2129_){
_start:
{
size_t v_sz_boxed_2130_; size_t v_i_boxed_2131_; lean_object* v_res_2132_; 
v_sz_boxed_2130_ = lean_unbox_usize(v_sz_2127_);
lean_dec(v_sz_2127_);
v_i_boxed_2131_ = lean_unbox_usize(v_i_2128_);
lean_dec(v_i_2128_);
v_res_2132_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0_spec__0(v_sz_boxed_2130_, v_i_boxed_2131_, v_bs_2129_);
return v_res_2132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0(lean_object* v_a_2133_){
_start:
{
size_t v_sz_2134_; size_t v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; 
v_sz_2134_ = lean_array_size(v_a_2133_);
v___x_2135_ = ((size_t)0ULL);
v___x_2136_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0_spec__0(v_sz_2134_, v___x_2135_, v_a_2133_);
v___x_2137_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2137_, 0, v___x_2136_);
return v___x_2137_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonPrintImportsResult_toJson(lean_object* v_x_2139_){
_start:
{
lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; 
v___x_2140_ = ((lean_object*)(l_Lean_instToJsonPrintImportsResult_toJson___closed__0));
v___x_2141_ = l_Lean_Array_toJson___at___00Lean_instToJsonPrintImportsResult_toJson_spec__0(v_x_2139_);
v___x_2142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2140_);
lean_ctor_set(v___x_2142_, 1, v___x_2141_);
v___x_2143_ = lean_box(0);
v___x_2144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2144_, 0, v___x_2142_);
lean_ctor_set(v___x_2144_, 1, v___x_2143_);
v___x_2145_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2145_, 0, v___x_2144_);
lean_ctor_set(v___x_2145_, 1, v___x_2143_);
v___x_2146_ = ((lean_object*)(l_Lean_instToJsonPrintImportResult_toJson___closed__2));
v___x_2147_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_instToJsonPrintImportResult_toJson_spec__2(v___x_2145_, v___x_2146_);
v___x_2148_ = l_Lean_Json_mkObj(v___x_2147_);
lean_dec(v___x_2147_);
return v___x_2148_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0(size_t v_sz_2153_, size_t v_i_2154_, lean_object* v_bs_2155_){
_start:
{
uint8_t v___x_2157_; 
v___x_2157_ = lean_usize_dec_lt(v_i_2154_, v_sz_2153_);
if (v___x_2157_ == 0)
{
lean_object* v___x_2158_; 
v___x_2158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2158_, 0, v_bs_2155_);
return v___x_2158_;
}
else
{
lean_object* v_v_2159_; lean_object* v___x_2160_; lean_object* v_bs_x27_2161_; lean_object* v_a_2163_; lean_object* v_a_2169_; lean_object* v___x_2176_; 
v_v_2159_ = lean_array_uget(v_bs_2155_, v_i_2154_);
v___x_2160_ = lean_unsigned_to_nat(0u);
v_bs_x27_2161_ = lean_array_uset(v_bs_2155_, v_i_2154_, v___x_2160_);
v___x_2176_ = l_IO_FS_readFile(v_v_2159_);
if (lean_obj_tag(v___x_2176_) == 0)
{
lean_object* v_a_2177_; lean_object* v___x_2178_; 
v_a_2177_ = lean_ctor_get(v___x_2176_, 0);
lean_inc(v_a_2177_);
lean_dec_ref_known(v___x_2176_, 1);
v___x_2178_ = l_Lean_parseImports_x27(v_a_2177_, v_v_2159_);
if (lean_obj_tag(v___x_2178_) == 0)
{
lean_object* v_a_2179_; lean_object* v___x_2181_; uint8_t v_isShared_2182_; uint8_t v_isSharedCheck_2188_; 
v_a_2179_ = lean_ctor_get(v___x_2178_, 0);
v_isSharedCheck_2188_ = !lean_is_exclusive(v___x_2178_);
if (v_isSharedCheck_2188_ == 0)
{
v___x_2181_ = v___x_2178_;
v_isShared_2182_ = v_isSharedCheck_2188_;
goto v_resetjp_2180_;
}
else
{
lean_inc(v_a_2179_);
lean_dec(v___x_2178_);
v___x_2181_ = lean_box(0);
v_isShared_2182_ = v_isSharedCheck_2188_;
goto v_resetjp_2180_;
}
v_resetjp_2180_:
{
lean_object* v___x_2184_; 
if (v_isShared_2182_ == 0)
{
lean_ctor_set_tag(v___x_2181_, 1);
v___x_2184_ = v___x_2181_;
goto v_reusejp_2183_;
}
else
{
lean_object* v_reuseFailAlloc_2187_; 
v_reuseFailAlloc_2187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2187_, 0, v_a_2179_);
v___x_2184_ = v_reuseFailAlloc_2187_;
goto v_reusejp_2183_;
}
v_reusejp_2183_:
{
lean_object* v___x_2185_; lean_object* v___x_2186_; 
v___x_2185_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0___closed__0));
v___x_2186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2186_, 0, v___x_2184_);
lean_ctor_set(v___x_2186_, 1, v___x_2185_);
v_a_2163_ = v___x_2186_;
goto v___jp_2162_;
}
}
}
else
{
lean_object* v_a_2189_; 
v_a_2189_ = lean_ctor_get(v___x_2178_, 0);
lean_inc(v_a_2189_);
lean_dec_ref_known(v___x_2178_, 1);
v_a_2169_ = v_a_2189_;
goto v___jp_2168_;
}
}
else
{
lean_object* v_a_2190_; 
lean_dec(v_v_2159_);
v_a_2190_ = lean_ctor_get(v___x_2176_, 0);
lean_inc(v_a_2190_);
lean_dec_ref_known(v___x_2176_, 1);
v_a_2169_ = v_a_2190_;
goto v___jp_2168_;
}
v___jp_2162_:
{
size_t v___x_2164_; size_t v___x_2165_; lean_object* v___x_2166_; 
v___x_2164_ = ((size_t)1ULL);
v___x_2165_ = lean_usize_add(v_i_2154_, v___x_2164_);
v___x_2166_ = lean_array_uset(v_bs_x27_2161_, v_i_2154_, v_a_2163_);
v_i_2154_ = v___x_2165_;
v_bs_2155_ = v___x_2166_;
goto _start;
}
v___jp_2168_:
{
lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; 
v___x_2170_ = lean_box(0);
v___x_2171_ = lean_io_error_to_string(v_a_2169_);
v___x_2172_ = lean_unsigned_to_nat(1u);
v___x_2173_ = lean_mk_empty_array_with_capacity(v___x_2172_);
v___x_2174_ = lean_array_push(v___x_2173_, v___x_2171_);
v___x_2175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2175_, 0, v___x_2170_);
lean_ctor_set(v___x_2175_, 1, v___x_2174_);
v_a_2163_ = v___x_2175_;
goto v___jp_2162_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0___boxed(lean_object* v_sz_2191_, lean_object* v_i_2192_, lean_object* v_bs_2193_, lean_object* v___y_2194_){
_start:
{
size_t v_sz_boxed_2195_; size_t v_i_boxed_2196_; lean_object* v_res_2197_; 
v_sz_boxed_2195_ = lean_unbox_usize(v_sz_2191_);
lean_dec(v_sz_2191_);
v_i_boxed_2196_ = lean_unbox_usize(v_i_2192_);
lean_dec(v_i_2192_);
v_res_2197_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0(v_sz_boxed_2195_, v_i_boxed_2196_, v_bs_2193_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_printImportsJson_spec__1_spec__1(lean_object* v_s_2198_){
_start:
{
lean_object* v___x_2200_; lean_object* v_putStr_2201_; lean_object* v___x_2202_; 
v___x_2200_ = lean_get_stdout();
v_putStr_2201_ = lean_ctor_get(v___x_2200_, 4);
lean_inc_ref(v_putStr_2201_);
lean_dec_ref(v___x_2200_);
v___x_2202_ = lean_apply_2(v_putStr_2201_, v_s_2198_, lean_box(0));
return v___x_2202_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_printImportsJson_spec__1_spec__1___boxed(lean_object* v_s_2203_, lean_object* v_a_2204_){
_start:
{
lean_object* v_res_2205_; 
v_res_2205_ = l_IO_print___at___00IO_println___at___00Lean_printImportsJson_spec__1_spec__1(v_s_2203_);
return v_res_2205_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_printImportsJson_spec__1(lean_object* v_s_2206_){
_start:
{
uint32_t v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; 
v___x_2208_ = 10;
v___x_2209_ = lean_string_push(v_s_2206_, v___x_2208_);
v___x_2210_ = l_IO_print___at___00IO_println___at___00Lean_printImportsJson_spec__1_spec__1(v___x_2209_);
return v___x_2210_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_printImportsJson_spec__1___boxed(lean_object* v_s_2211_, lean_object* v_a_2212_){
_start:
{
lean_object* v_res_2213_; 
v_res_2213_ = l_IO_println___at___00Lean_printImportsJson_spec__1(v_s_2211_);
return v_res_2213_;
}
}
LEAN_EXPORT lean_object* l_Lean_printImportsJson(lean_object* v_fileNames_2214_){
_start:
{
size_t v_sz_2216_; size_t v___x_2217_; lean_object* v___x_2218_; 
v_sz_2216_ = lean_array_size(v_fileNames_2214_);
v___x_2217_ = ((size_t)0ULL);
v___x_2218_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_printImportsJson_spec__0(v_sz_2216_, v___x_2217_, v_fileNames_2214_);
if (lean_obj_tag(v___x_2218_) == 0)
{
lean_object* v_a_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; 
v_a_2219_ = lean_ctor_get(v___x_2218_, 0);
lean_inc(v_a_2219_);
lean_dec_ref_known(v___x_2218_, 1);
v___x_2220_ = l_Lean_instToJsonPrintImportsResult_toJson(v_a_2219_);
v___x_2221_ = l_Lean_Json_compress(v___x_2220_);
v___x_2222_ = l_IO_println___at___00Lean_printImportsJson_spec__1(v___x_2221_);
return v___x_2222_;
}
else
{
lean_object* v_a_2223_; lean_object* v___x_2225_; uint8_t v_isShared_2226_; uint8_t v_isSharedCheck_2230_; 
v_a_2223_ = lean_ctor_get(v___x_2218_, 0);
v_isSharedCheck_2230_ = !lean_is_exclusive(v___x_2218_);
if (v_isSharedCheck_2230_ == 0)
{
v___x_2225_ = v___x_2218_;
v_isShared_2226_ = v_isSharedCheck_2230_;
goto v_resetjp_2224_;
}
else
{
lean_inc(v_a_2223_);
lean_dec(v___x_2218_);
v___x_2225_ = lean_box(0);
v_isShared_2226_ = v_isSharedCheck_2230_;
goto v_resetjp_2224_;
}
v_resetjp_2224_:
{
lean_object* v___x_2228_; 
if (v_isShared_2226_ == 0)
{
v___x_2228_ = v___x_2225_;
goto v_reusejp_2227_;
}
else
{
lean_object* v_reuseFailAlloc_2229_; 
v_reuseFailAlloc_2229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2229_, 0, v_a_2223_);
v___x_2228_ = v_reuseFailAlloc_2229_;
goto v_reusejp_2227_;
}
v_reusejp_2227_:
{
return v___x_2228_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_printImportsJson___boxed(lean_object* v_fileNames_2231_, lean_object* v_a_2232_){
_start:
{
lean_object* v_res_2233_; 
v_res_2233_ = l_Lean_printImportsJson(v_fileNames_2231_);
return v_res_2233_;
}
}
lean_object* runtime_initialize_Lean_Parser_Module(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_ParseImportsFast(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_ParseImportsFast(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Module(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_ParseImportsFast(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_ParseImportsFast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_ParseImportsFast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_ParseImportsFast(builtin);
}
#ifdef __cplusplus
}
#endif
