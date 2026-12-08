// Lean compiler output
// Module: Lean.Elab.Import
// Imports: public import Lean.Parser.Module meta import Lean.Parser.Module import Lean.Compiler.ModPkgExt public import Lean.DeprecatedModule import Init.Data.String.Modify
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
typedef struct lean_struct_o_u8_u8_u8 { lean_object* f0; uint8_t f1; uint8_t f2; uint8_t f3; } lean_struct_o_u8_u8_u8;
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lean_instInhabitedImport_default;
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getId(lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Parser_parseHeader(lean_object*, lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleIdx_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getDeprecatedModuleByIdx_x3f(lean_object*, lean_object*);
lean_object* l_Lean_formatDeprecatedModuleWarning(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
extern lean_object* l_Lean_linter_deprecated_module;
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTrailing_x3f(lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* l_Lean_findOLean(lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
extern lean_object* l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_importModules(lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*);
lean_object* l_Lean_mkEmptyEnvironment(uint32_t);
lean_object* lean_io_error_to_string(lean_object*);
extern lean_object* l_Lean_Elab_inServer;
lean_object* l_Lean_getSrcSearchPath();
lean_object* l_Lean_findLean(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_startPos(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_startPos___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_HeaderSyntax_isModule(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_isModule___boxed(lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(lean_object*);
LEAN_EXPORT lean_struct_o_u8_u8_u8 l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1___unboxed___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Module"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__3_value),LEAN_SCALAR_PTR_LITERAL(177, 219, 158, 40, 50, 143, 61, 44)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Elab.Import"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Lean.Elab.HeaderSyntax.imports"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__9_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__9_value),LEAN_SCALAR_PTR_LITERAL(107, 73, 92, 3, 207, 252, 164, 131)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__11 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__11_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__11_value),LEAN_SCALAR_PTR_LITERAL(89, 228, 64, 55, 26, 167, 248, 235)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "public"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__13 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__13_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__13_value),LEAN_SCALAR_PTR_LITERAL(198, 166, 14, 39, 152, 190, 236, 172)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2(lean_object*, uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_HeaderSyntax_imports___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__0 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__0_value;
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__0_value),LEAN_SCALAR_PTR_LITERAL(40, 173, 92, 3, 94, 219, 131, 202)}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__1 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__1_value;
static lean_once_cell_t l_Lean_Elab_HeaderSyntax_imports___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__2;
static const lean_array_object l_Lean_Elab_HeaderSyntax_imports___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__3 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__3_value;
static const lean_string_object l_Lean_Elab_HeaderSyntax_imports___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Init"};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__4 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__4_value;
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__4_value),LEAN_SCALAR_PTR_LITERAL(152, 102, 12, 179, 200, 220, 30, 26)}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__5 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__5_value;
static const lean_string_object l_Lean_Elab_HeaderSyntax_imports___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "prelude"};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__6 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__6_value;
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__7_value_aux_2),((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__6_value),LEAN_SCALAR_PTR_LITERAL(182, 6, 18, 235, 50, 88, 101, 248)}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__7 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__7_value;
static const lean_string_object l_Lean_Elab_HeaderSyntax_imports___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "moduleTk"};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__8 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__8_value;
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(239, 68, 245, 129, 233, 83, 45, 77)}};
static const lean_ctor_object l_Lean_Elab_HeaderSyntax_imports___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__9_value_aux_2),((lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__8_value),LEAN_SCALAR_PTR_LITERAL(198, 239, 28, 252, 21, 233, 71, 221)}};
static const lean_object* l_Lean_Elab_HeaderSyntax_imports___closed__9 = (const lean_object*)&l_Lean_Elab_HeaderSyntax_imports___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_imports___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l_Lean_Elab_HeaderSyntax_toModuleHeader___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_toModuleHeader(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_toModuleHeader___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_headerToImports(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_headerToImports___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "deprecated_module: ignore"};
static const lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__0 = (const lean_object*)&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__0_value;
static const lean_ctor_object l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(25) << 1) | 1))}};
static const lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__1 = (const lean_object*)&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__1_value;
static lean_once_cell_t l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__2;
static lean_once_cell_t l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__3;
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "deprecatedModuleExt"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__2_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__1_value),LEAN_SCALAR_PTR_LITERAL(112, 167, 11, 228, 166, 253, 145, 197)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_checkDeprecatedImports(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_checkDeprecatedImports___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7;
static lean_once_cell_t l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "CON"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__0 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "PRN"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__1 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "AUX"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__2 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "NUL"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__3 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__3_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM1"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__4 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__4_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM2"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__5 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__5_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM3"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__6 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__6_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM4"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__7 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__7_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM5"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__8 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__8_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM6"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__9 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__9_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM7"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__10 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__10_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM8"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__11 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__11_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "COM9"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__12 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__12_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "COM¹"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__13 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__13_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "COM²"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__14 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__14_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "COM³"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__15 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__15_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT1"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__16 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__16_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT2"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__17 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__17_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT3"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__18 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__18_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT4"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__19 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__19_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT5"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__20 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__20_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT6"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__21 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__21_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT7"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__22 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__22_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT8"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__23 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__23_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LPT9"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__24 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__24_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "LPT¹"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__25 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__25_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "LPT²"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__26 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__26_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 4, .m_data = "LPT³"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__27 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__27_value;
static const lean_array_object l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*28, .m_other = 0, .m_tag = 246}, .m_size = 28, .m_capacity = 28, .m_data = {((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__0_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__1_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__2_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__3_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__4_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__5_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__6_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__7_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__8_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__9_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__10_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__11_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__12_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__13_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__14_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__15_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__16_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__17_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__18_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__19_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__20_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__21_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__22_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__23_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__24_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__25_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__26_value),((lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__27_value)}};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__28 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__28_value;
LEAN_EXPORT const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames___closed__28_value;
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "contains character '"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__1 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "' which is forbidden on some operating systems"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__2 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__2_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__3 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__3_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "' is a reserved file name on some operating systems"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__4 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability(lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat(lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "module name '"};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___closed__0 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "' is not portable: "};
static const lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___closed__1 = (const lean_object*)&l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_checkModuleNamePortability(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_checkModuleNamePortability___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_processHeader(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_processHeader___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_parseImports___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<input>"};
static const lean_object* l_Lean_Elab_parseImports___closed__0 = (const lean_object*)&l_Lean_Elab_parseImports___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_parseImports(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_parseImports___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Elab_printImports_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Elab_printImports_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_printImports(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_printImports___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_printImportSrcs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_printImportSrcs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_startPos(lean_object* v_header_1_){
_start:
{
uint8_t v___x_2_; lean_object* v___x_3_; 
v___x_2_ = 0;
v___x_3_ = l_Lean_Syntax_getPos_x3f(v_header_1_, v___x_2_);
if (lean_obj_tag(v___x_3_) == 0)
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(0u);
return v___x_4_;
}
else
{
lean_object* v_val_5_; 
v_val_5_ = lean_ctor_get(v___x_3_, 0);
lean_inc(v_val_5_);
lean_dec_ref_known(v___x_3_, 1);
return v_val_5_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_startPos___boxed(lean_object* v_header_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = l_Lean_Elab_HeaderSyntax_startPos(v_header_6_);
lean_dec(v_header_6_);
return v_res_7_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_HeaderSyntax_isModule(lean_object* v_header_8_){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; uint8_t v___x_11_; 
v___x_9_ = lean_unsigned_to_nat(0u);
v___x_10_ = l_Lean_Syntax_getArg(v_header_8_, v___x_9_);
v___x_11_ = l_Lean_Syntax_isNone(v___x_10_);
lean_dec(v___x_10_);
if (v___x_11_ == 0)
{
uint8_t v___x_12_; 
v___x_12_ = 1;
return v___x_12_;
}
else
{
uint8_t v___x_13_; 
v___x_13_ = 0;
return v___x_13_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_isModule___boxed(lean_object* v_header_14_){
_start:
{
uint8_t v_res_15_; lean_object* v_r_16_; 
v_res_15_ = l_Lean_Elab_HeaderSyntax_isModule(v_header_14_);
lean_dec(v_header_14_);
v_r_16_ = lean_box(v_res_15_);
return v_r_16_;
}
}
static lean_object* _init_l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0(void){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = l_Array_instInhabited___redArg();
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(lean_object* v_msg_18_){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_19_ = lean_obj_once(&l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0, &l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0_once, _init_l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0___closed__0);
v___x_20_ = lean_panic_fn_borrowed(v___x_19_, v_msg_18_);
return v___x_20_;
}
}
LEAN_EXPORT lean_struct_o_u8_u8_u8 l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1___unboxed(lean_object* v_msg_21_){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___f_24_; uint8_t v___f_25_; uint8_t v___f_26_; uint8_t v___f_27_; lean_struct_o_u8_u8_u8 v___s_28_; 
v___x_22_ = l_Lean_instInhabitedImport_default;
v___x_23_ = lean_panic_fn_borrowed(v___x_22_, v_msg_21_);
v___f_24_ = lean_ctor_get(v___x_23_, 0);
lean_inc(v___f_24_);
v___f_25_ = lean_ctor_get_uint8(v___x_23_, sizeof(void*)*1);
v___f_26_ = lean_ctor_get_uint8(v___x_23_, sizeof(void*)*1 + 1);
v___f_27_ = lean_ctor_get_uint8(v___x_23_, sizeof(void*)*1 + 2);
lean_dec(v___x_23_);
v___s_28_.f0 = v___f_24_;
v___s_28_.f1 = v___f_25_;
v___s_28_.f2 = v___f_26_;
v___s_28_.f3 = v___f_27_;
return v___s_28_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(lean_object* v_msg_29_){
_start:
{
lean_struct_o_u8_u8_u8 v___r_30_; lean_object* v___f_31_; uint8_t v___f_32_; uint8_t v___f_33_; uint8_t v___f_34_; lean_object* v___y_35_; 
v___r_30_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1___unboxed(v_msg_29_);
v___f_31_ = v___r_30_.f0;
v___f_32_ = v___r_30_.f1;
v___f_33_ = v___r_30_.f2;
v___f_34_ = v___r_30_.f3;
v___y_35_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___y_35_, 0, v___f_31_);
lean_ctor_set_uint8(v___y_35_, sizeof(void*)*1, v___f_32_);
lean_ctor_set_uint8(v___y_35_, sizeof(void*)*1 + 1, v___f_33_);
lean_ctor_set_uint8(v___y_35_, sizeof(void*)*1 + 2, v___f_34_);
return v___y_35_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1___unboxed___boxed(lean_object* v_msg_36_){
_start:
{
lean_struct_o_u8_u8_u8 v_res_37_; lean_object* v_r_38_; 
v_res_37_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1___unboxed(v_msg_36_);
v_r_38_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_38_, 0, v_res_37_.f0);
lean_ctor_set(v_r_38_, 1, lean_box(v_res_37_.f1));
lean_ctor_set(v_r_38_, 2, lean_box(v_res_37_.f2));
lean_ctor_set(v_r_38_, 3, lean_box(v_res_37_.f3));
return v_r_38_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_51_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7));
v___x_52_ = lean_unsigned_to_nat(13u);
v___x_53_ = lean_unsigned_to_nat(40u);
v___x_54_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6));
v___x_55_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5));
v___x_56_ = l_mkPanicMessageWithDecl(v___x_55_, v___x_54_, v___x_53_, v___x_52_, v___x_51_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2(lean_object* v_moduleTk_75_, uint8_t v___x_76_, size_t v_sz_77_, size_t v_i_78_, lean_object* v_bs_79_){
_start:
{
uint8_t v___x_80_; 
v___x_80_ = lean_usize_dec_lt(v_i_78_, v_sz_77_);
if (v___x_80_ == 0)
{
return v_bs_79_;
}
else
{
lean_object* v___x_81_; lean_object* v_v_82_; lean_object* v___x_83_; lean_object* v_bs_x27_84_; lean_object* v___y_86_; uint8_t v___x_91_; 
v___x_81_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4));
v_v_82_ = lean_array_uget(v_bs_79_, v_i_78_);
v___x_83_ = lean_unsigned_to_nat(0u);
v_bs_x27_84_ = lean_array_uset(v_bs_79_, v_i_78_, v___x_83_);
lean_inc(v_v_82_);
v___x_91_ = l_Lean_Syntax_isOfKind(v_v_82_, v___x_81_);
if (v___x_91_ == 0)
{
lean_object* v___x_92_; lean_object* v___x_93_; 
lean_dec(v_v_82_);
v___x_92_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_93_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_92_);
v___y_86_ = v___x_93_;
goto v___jp_85_;
}
else
{
lean_object* v___y_95_; lean_object* v___y_96_; uint8_t v___y_97_; uint8_t v___y_98_; uint8_t v___y_99_; lean_object* v___y_104_; lean_object* v___y_105_; lean_object* v___y_106_; uint8_t v___y_107_; uint8_t v___y_108_; lean_object* v___y_111_; lean_object* v___y_112_; lean_object* v_allTk_113_; lean_object* v___x_123_; lean_object* v___y_125_; lean_object* v_metaTk_126_; lean_object* v_publicTk_142_; lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_123_ = lean_unsigned_to_nat(1u);
v___x_156_ = l_Lean_Syntax_getArg(v_v_82_, v___x_83_);
v___x_157_ = l_Lean_Syntax_isNone(v___x_156_);
if (v___x_157_ == 0)
{
uint8_t v___x_158_; 
lean_inc(v___x_156_);
v___x_158_ = l_Lean_Syntax_matchesNull(v___x_156_, v___x_123_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; lean_object* v___x_160_; 
lean_dec(v___x_156_);
lean_dec(v_v_82_);
v___x_159_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_160_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_159_);
v___y_86_ = v___x_160_;
goto v___jp_85_;
}
else
{
lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_161_ = l_Lean_Syntax_getArg(v___x_156_, v___x_83_);
lean_dec(v___x_156_);
v___x_162_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14));
lean_inc(v___x_161_);
v___x_163_ = l_Lean_Syntax_isOfKind(v___x_161_, v___x_162_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; lean_object* v___x_165_; 
lean_dec(v___x_161_);
lean_dec(v_v_82_);
v___x_164_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_165_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_164_);
v___y_86_ = v___x_165_;
goto v___jp_85_;
}
else
{
lean_object* v_publicTk_166_; lean_object* v___x_167_; 
v_publicTk_166_ = l_Lean_Syntax_getArg(v___x_161_, v___x_83_);
lean_dec(v___x_161_);
v___x_167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_167_, 0, v_publicTk_166_);
v_publicTk_142_ = v___x_167_;
goto v___jp_141_;
}
}
}
else
{
lean_object* v___x_168_; 
lean_dec(v___x_156_);
v___x_168_ = lean_box(0);
v_publicTk_142_ = v___x_168_;
goto v___jp_141_;
}
v___jp_94_:
{
if (lean_obj_tag(v___y_95_) == 0)
{
uint8_t v___x_100_; lean_object* v___x_101_; 
v___x_100_ = 0;
v___x_101_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_101_, 0, v___y_96_);
lean_ctor_set_uint8(v___x_101_, sizeof(void*)*1, v___y_97_);
lean_ctor_set_uint8(v___x_101_, sizeof(void*)*1 + 1, v___y_99_);
lean_ctor_set_uint8(v___x_101_, sizeof(void*)*1 + 2, v___x_100_);
v___y_86_ = v___x_101_;
goto v___jp_85_;
}
else
{
lean_object* v___x_102_; 
lean_dec_ref_known(v___y_95_, 1);
v___x_102_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_102_, 0, v___y_96_);
lean_ctor_set_uint8(v___x_102_, sizeof(void*)*1, v___y_97_);
lean_ctor_set_uint8(v___x_102_, sizeof(void*)*1 + 1, v___y_99_);
lean_ctor_set_uint8(v___x_102_, sizeof(void*)*1 + 2, v___y_98_);
v___y_86_ = v___x_102_;
goto v___jp_85_;
}
}
v___jp_103_:
{
if (lean_obj_tag(v___y_106_) == 0)
{
if (lean_obj_tag(v_moduleTk_75_) == 0)
{
v___y_95_ = v___y_104_;
v___y_96_ = v___y_105_;
v___y_97_ = v___y_108_;
v___y_98_ = v___y_107_;
v___y_99_ = v___y_107_;
goto v___jp_94_;
}
else
{
uint8_t v___x_109_; 
v___x_109_ = 0;
v___y_95_ = v___y_104_;
v___y_96_ = v___y_105_;
v___y_97_ = v___y_108_;
v___y_98_ = v___y_107_;
v___y_99_ = v___x_109_;
goto v___jp_94_;
}
}
else
{
lean_dec_ref_known(v___y_106_, 1);
v___y_95_ = v___y_104_;
v___y_96_ = v___y_105_;
v___y_97_ = v___y_108_;
v___y_98_ = v___y_107_;
v___y_99_ = v___x_76_;
goto v___jp_94_;
}
}
v___jp_110_:
{
lean_object* v___x_114_; lean_object* v___x_115_; uint8_t v___x_116_; 
v___x_114_ = lean_unsigned_to_nat(5u);
v___x_115_ = l_Lean_Syntax_getArg(v_v_82_, v___x_114_);
v___x_116_ = l_Lean_Syntax_matchesNull(v___x_115_, v___x_83_);
if (v___x_116_ == 0)
{
lean_object* v___x_117_; lean_object* v___x_118_; 
lean_dec(v_allTk_113_);
lean_dec(v___y_112_);
lean_dec(v___y_111_);
lean_dec(v_v_82_);
v___x_117_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_118_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_117_);
v___y_86_ = v___x_118_;
goto v___jp_85_;
}
else
{
lean_object* v___x_119_; lean_object* v_n_120_; lean_object* v___x_121_; 
v___x_119_ = lean_unsigned_to_nat(4u);
v_n_120_ = l_Lean_Syntax_getArg(v_v_82_, v___x_119_);
lean_dec(v_v_82_);
v___x_121_ = l_Lean_TSyntax_getId(v_n_120_);
lean_dec(v_n_120_);
if (lean_obj_tag(v_allTk_113_) == 0)
{
uint8_t v___x_122_; 
v___x_122_ = 0;
v___y_104_ = v___y_111_;
v___y_105_ = v___x_121_;
v___y_106_ = v___y_112_;
v___y_107_ = v___x_116_;
v___y_108_ = v___x_122_;
goto v___jp_103_;
}
else
{
lean_dec_ref_known(v_allTk_113_, 1);
v___y_104_ = v___y_111_;
v___y_105_ = v___x_121_;
v___y_106_ = v___y_112_;
v___y_107_ = v___x_116_;
v___y_108_ = v___x_116_;
goto v___jp_103_;
}
}
}
v___jp_124_:
{
lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_127_ = lean_unsigned_to_nat(3u);
v___x_128_ = l_Lean_Syntax_getArg(v_v_82_, v___x_127_);
v___x_129_ = l_Lean_Syntax_isNone(v___x_128_);
if (v___x_129_ == 0)
{
uint8_t v___x_130_; 
lean_inc(v___x_128_);
v___x_130_ = l_Lean_Syntax_matchesNull(v___x_128_, v___x_123_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; lean_object* v___x_132_; 
lean_dec(v___x_128_);
lean_dec(v_metaTk_126_);
lean_dec(v___y_125_);
lean_dec(v_v_82_);
v___x_131_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_132_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_131_);
v___y_86_ = v___x_132_;
goto v___jp_85_;
}
else
{
lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; 
v___x_133_ = l_Lean_Syntax_getArg(v___x_128_, v___x_83_);
lean_dec(v___x_128_);
v___x_134_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10));
lean_inc(v___x_133_);
v___x_135_ = l_Lean_Syntax_isOfKind(v___x_133_, v___x_134_);
if (v___x_135_ == 0)
{
lean_object* v___x_136_; lean_object* v___x_137_; 
lean_dec(v___x_133_);
lean_dec(v_metaTk_126_);
lean_dec(v___y_125_);
lean_dec(v_v_82_);
v___x_136_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_137_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_136_);
v___y_86_ = v___x_137_;
goto v___jp_85_;
}
else
{
lean_object* v_allTk_138_; lean_object* v___x_139_; 
v_allTk_138_ = l_Lean_Syntax_getArg(v___x_133_, v___x_83_);
lean_dec(v___x_133_);
v___x_139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_139_, 0, v_allTk_138_);
v___y_111_ = v_metaTk_126_;
v___y_112_ = v___y_125_;
v_allTk_113_ = v___x_139_;
goto v___jp_110_;
}
}
}
else
{
lean_object* v___x_140_; 
lean_dec(v___x_128_);
v___x_140_ = lean_box(0);
v___y_111_ = v_metaTk_126_;
v___y_112_ = v___y_125_;
v_allTk_113_ = v___x_140_;
goto v___jp_110_;
}
}
v___jp_141_:
{
lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_143_ = l_Lean_Syntax_getArg(v_v_82_, v___x_123_);
v___x_144_ = l_Lean_Syntax_isNone(v___x_143_);
if (v___x_144_ == 0)
{
uint8_t v___x_145_; 
lean_inc(v___x_143_);
v___x_145_ = l_Lean_Syntax_matchesNull(v___x_143_, v___x_123_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; lean_object* v___x_147_; 
lean_dec(v___x_143_);
lean_dec(v_publicTk_142_);
lean_dec(v_v_82_);
v___x_146_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_147_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_146_);
v___y_86_ = v___x_147_;
goto v___jp_85_;
}
else
{
lean_object* v___x_148_; lean_object* v___x_149_; uint8_t v___x_150_; 
v___x_148_ = l_Lean_Syntax_getArg(v___x_143_, v___x_83_);
lean_dec(v___x_143_);
v___x_149_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12));
lean_inc(v___x_148_);
v___x_150_ = l_Lean_Syntax_isOfKind(v___x_148_, v___x_149_);
if (v___x_150_ == 0)
{
lean_object* v___x_151_; lean_object* v___x_152_; 
lean_dec(v___x_148_);
lean_dec(v_publicTk_142_);
lean_dec(v_v_82_);
v___x_151_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__8);
v___x_152_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__1(v___x_151_);
v___y_86_ = v___x_152_;
goto v___jp_85_;
}
else
{
lean_object* v_metaTk_153_; lean_object* v___x_154_; 
v_metaTk_153_ = l_Lean_Syntax_getArg(v___x_148_, v___x_83_);
lean_dec(v___x_148_);
v___x_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_154_, 0, v_metaTk_153_);
v___y_125_ = v_publicTk_142_;
v_metaTk_126_ = v___x_154_;
goto v___jp_124_;
}
}
}
else
{
lean_object* v___x_155_; 
lean_dec(v___x_143_);
v___x_155_ = lean_box(0);
v___y_125_ = v_publicTk_142_;
v_metaTk_126_ = v___x_155_;
goto v___jp_124_;
}
}
}
v___jp_85_:
{
size_t v___x_87_; size_t v___x_88_; lean_object* v___x_89_; 
v___x_87_ = ((size_t)1ULL);
v___x_88_ = lean_usize_add(v_i_78_, v___x_87_);
v___x_89_ = lean_array_uset(v_bs_x27_84_, v_i_78_, v___y_86_);
v_i_78_ = v___x_88_;
v_bs_79_ = v___x_89_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___boxed(lean_object* v_moduleTk_169_, lean_object* v___x_170_, lean_object* v_sz_171_, lean_object* v_i_172_, lean_object* v_bs_173_){
_start:
{
uint8_t v___x_1479__boxed_174_; size_t v_sz_boxed_175_; size_t v_i_boxed_176_; lean_object* v_res_177_; 
v___x_1479__boxed_174_ = lean_unbox(v___x_170_);
v_sz_boxed_175_ = lean_unbox_usize(v_sz_171_);
lean_dec(v_sz_171_);
v_i_boxed_176_ = lean_unbox_usize(v_i_172_);
lean_dec(v_i_172_);
v_res_177_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2(v_moduleTk_169_, v___x_1479__boxed_174_, v_sz_boxed_175_, v_i_boxed_176_, v_bs_173_);
lean_dec(v_moduleTk_169_);
return v_res_177_;
}
}
static lean_object* _init_l_Lean_Elab_HeaderSyntax_imports___closed__2(void){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_184_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__7));
v___x_185_ = lean_unsigned_to_nat(9u);
v___x_186_ = lean_unsigned_to_nat(41u);
v___x_187_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__6));
v___x_188_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__5));
v___x_189_ = l_mkPanicMessageWithDecl(v___x_188_, v___x_187_, v___x_186_, v___x_185_, v___x_184_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object* v_stx_207_, uint8_t v_includeInit_208_){
_start:
{
lean_object* v___x_209_; uint8_t v___x_210_; 
v___x_209_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__1));
lean_inc(v_stx_207_);
v___x_210_ = l_Lean_Syntax_isOfKind(v_stx_207_, v___x_209_);
if (v___x_210_ == 0)
{
lean_object* v___x_211_; lean_object* v___x_212_; 
lean_dec(v_stx_207_);
v___x_211_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_212_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_211_);
return v___x_212_;
}
else
{
lean_object* v___y_214_; lean_object* v___y_215_; lean_object* v___y_216_; lean_object* v___x_221_; lean_object* v___y_223_; lean_object* v___y_224_; lean_object* v___y_227_; lean_object* v_preludeTk_228_; lean_object* v_moduleTk_240_; lean_object* v___x_255_; uint8_t v___x_256_; 
v___x_221_ = lean_unsigned_to_nat(0u);
v___x_255_ = l_Lean_Syntax_getArg(v_stx_207_, v___x_221_);
v___x_256_ = l_Lean_Syntax_isNone(v___x_255_);
if (v___x_256_ == 0)
{
lean_object* v___x_257_; uint8_t v___x_258_; 
v___x_257_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_255_);
v___x_258_ = l_Lean_Syntax_matchesNull(v___x_255_, v___x_257_);
if (v___x_258_ == 0)
{
lean_object* v___x_259_; lean_object* v___x_260_; 
lean_dec(v___x_255_);
lean_dec(v_stx_207_);
v___x_259_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_260_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_259_);
return v___x_260_;
}
else
{
lean_object* v___x_261_; lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_261_ = l_Lean_Syntax_getArg(v___x_255_, v___x_221_);
lean_dec(v___x_255_);
v___x_262_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__9));
lean_inc(v___x_261_);
v___x_263_ = l_Lean_Syntax_isOfKind(v___x_261_, v___x_262_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; 
lean_dec(v___x_261_);
lean_dec(v_stx_207_);
v___x_264_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_265_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_264_);
return v___x_265_;
}
else
{
lean_object* v_moduleTk_266_; lean_object* v___x_267_; 
v_moduleTk_266_ = l_Lean_Syntax_getArg(v___x_261_, v___x_221_);
lean_dec(v___x_261_);
v___x_267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_267_, 0, v_moduleTk_266_);
v_moduleTk_240_ = v___x_267_;
goto v___jp_239_;
}
}
}
else
{
lean_object* v___x_268_; 
lean_dec(v___x_255_);
v___x_268_ = lean_box(0);
v_moduleTk_240_ = v___x_268_;
goto v___jp_239_;
}
v___jp_213_:
{
size_t v_sz_217_; size_t v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; 
v_sz_217_ = lean_array_size(v___y_214_);
v___x_218_ = ((size_t)0ULL);
v___x_219_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2(v___y_215_, v___x_210_, v_sz_217_, v___x_218_, v___y_214_);
lean_dec(v___y_215_);
v___x_220_ = l_Array_append___redArg(v___y_216_, v___x_219_);
lean_dec_ref(v___x_219_);
return v___x_220_;
}
v___jp_222_:
{
lean_object* v___x_225_; 
v___x_225_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__3));
v___y_214_ = v___y_223_;
v___y_215_ = v___y_224_;
v___y_216_ = v___x_225_;
goto v___jp_213_;
}
v___jp_226_:
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v_importsStx_231_; 
v___x_229_ = lean_unsigned_to_nat(2u);
v___x_230_ = l_Lean_Syntax_getArg(v_stx_207_, v___x_229_);
lean_dec(v_stx_207_);
v_importsStx_231_ = l_Lean_Syntax_getArgs(v___x_230_);
lean_dec(v___x_230_);
if (lean_obj_tag(v_preludeTk_228_) == 0)
{
if (v_includeInit_208_ == 0)
{
v___y_223_ = v_importsStx_231_;
v___y_224_ = v___y_227_;
goto v___jp_222_;
}
else
{
lean_object* v___x_232_; uint8_t v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_232_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__5));
v___x_233_ = 0;
v___x_234_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_234_, 0, v___x_232_);
lean_ctor_set_uint8(v___x_234_, sizeof(void*)*1, v___x_233_);
lean_ctor_set_uint8(v___x_234_, sizeof(void*)*1 + 1, v___x_210_);
lean_ctor_set_uint8(v___x_234_, sizeof(void*)*1 + 2, v___x_233_);
v___x_235_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_235_, 0, v___x_232_);
lean_ctor_set_uint8(v___x_235_, sizeof(void*)*1, v___x_233_);
lean_ctor_set_uint8(v___x_235_, sizeof(void*)*1 + 1, v___x_210_);
lean_ctor_set_uint8(v___x_235_, sizeof(void*)*1 + 2, v___x_210_);
v___x_236_ = lean_mk_empty_array_with_capacity(v___x_229_);
v___x_237_ = lean_array_push(v___x_236_, v___x_234_);
v___x_238_ = lean_array_push(v___x_237_, v___x_235_);
v___y_214_ = v_importsStx_231_;
v___y_215_ = v___y_227_;
v___y_216_ = v___x_238_;
goto v___jp_213_;
}
}
else
{
lean_dec_ref_known(v_preludeTk_228_, 1);
v___y_223_ = v_importsStx_231_;
v___y_224_ = v___y_227_;
goto v___jp_222_;
}
}
v___jp_239_:
{
lean_object* v___x_241_; lean_object* v___x_242_; uint8_t v___x_243_; 
v___x_241_ = lean_unsigned_to_nat(1u);
v___x_242_ = l_Lean_Syntax_getArg(v_stx_207_, v___x_241_);
v___x_243_ = l_Lean_Syntax_isNone(v___x_242_);
if (v___x_243_ == 0)
{
uint8_t v___x_244_; 
lean_inc(v___x_242_);
v___x_244_ = l_Lean_Syntax_matchesNull(v___x_242_, v___x_241_);
if (v___x_244_ == 0)
{
lean_object* v___x_245_; lean_object* v___x_246_; 
lean_dec(v___x_242_);
lean_dec(v_moduleTk_240_);
lean_dec(v_stx_207_);
v___x_245_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_246_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_245_);
return v___x_246_;
}
else
{
lean_object* v___x_247_; lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_247_ = l_Lean_Syntax_getArg(v___x_242_, v___x_221_);
lean_dec(v___x_242_);
v___x_248_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__7));
lean_inc(v___x_247_);
v___x_249_ = l_Lean_Syntax_isOfKind(v___x_247_, v___x_248_);
if (v___x_249_ == 0)
{
lean_object* v___x_250_; lean_object* v___x_251_; 
lean_dec(v___x_247_);
lean_dec(v_moduleTk_240_);
lean_dec(v_stx_207_);
v___x_250_ = lean_obj_once(&l_Lean_Elab_HeaderSyntax_imports___closed__2, &l_Lean_Elab_HeaderSyntax_imports___closed__2_once, _init_l_Lean_Elab_HeaderSyntax_imports___closed__2);
v___x_251_ = l_panic___at___00Lean_Elab_HeaderSyntax_imports_spec__0(v___x_250_);
return v___x_251_;
}
else
{
lean_object* v_preludeTk_252_; lean_object* v___x_253_; 
v_preludeTk_252_ = l_Lean_Syntax_getArg(v___x_247_, v___x_221_);
lean_dec(v___x_247_);
v___x_253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_253_, 0, v_preludeTk_252_);
v___y_227_ = v_moduleTk_240_;
v_preludeTk_228_ = v___x_253_;
goto v___jp_226_;
}
}
}
else
{
lean_object* v___x_254_; 
lean_dec(v___x_242_);
v___x_254_ = lean_box(0);
v___y_227_ = v_moduleTk_240_;
v_preludeTk_228_ = v___x_254_;
goto v___jp_226_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_imports___boxed(lean_object* v_stx_269_, lean_object* v_includeInit_270_){
_start:
{
uint8_t v_includeInit_boxed_271_; lean_object* v_res_272_; 
v_includeInit_boxed_271_ = lean_unbox(v_includeInit_270_);
v_res_272_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_269_, v_includeInit_boxed_271_);
return v_res_272_;
}
}
LEAN_EXPORT lean_struct_o_u8 l_Lean_Elab_HeaderSyntax_toModuleHeader___unboxed(lean_object* v_stx_273_){
_start:
{
uint8_t v___x_274_; lean_object* v___x_275_; uint8_t v___x_276_; lean_struct_o_u8 v___s_277_; 
v___x_274_ = 1;
lean_inc(v_stx_273_);
v___x_275_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_273_, v___x_274_);
v___x_276_ = l_Lean_Elab_HeaderSyntax_isModule(v_stx_273_);
lean_dec(v_stx_273_);
v___s_277_.f0 = v___x_275_;
v___s_277_.f1 = v___x_276_;
return v___s_277_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_toModuleHeader(lean_object* v_stx_278_){
_start:
{
lean_struct_o_u8 v___r_279_; lean_object* v___f_280_; uint8_t v___f_281_; lean_object* v___y_282_; 
v___r_279_ = l_Lean_Elab_HeaderSyntax_toModuleHeader___unboxed(v_stx_278_);
v___f_280_ = v___r_279_.f0;
v___f_281_ = v___r_279_.f1;
v___y_282_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_282_, 0, v___f_280_);
lean_ctor_set_uint8(v___y_282_, sizeof(void*)*1, v___f_281_);
return v___y_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_HeaderSyntax_toModuleHeader___unboxed___boxed(lean_object* v_stx_283_){
_start:
{
lean_struct_o_u8 v_res_284_; lean_object* v_r_285_; 
v_res_284_ = l_Lean_Elab_HeaderSyntax_toModuleHeader___unboxed(v_stx_283_);
v_r_285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_285_, 0, v_res_284_.f0);
lean_ctor_set(v_r_285_, 1, lean_box(v_res_284_.f1));
return v_r_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_headerToImports(lean_object* v_stx_286_, uint8_t v_includeInit_287_){
_start:
{
lean_object* v___x_288_; 
v___x_288_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_286_, v_includeInit_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_headerToImports___boxed(lean_object* v_stx_289_, lean_object* v_includeInit_290_){
_start:
{
uint8_t v_includeInit_boxed_291_; lean_object* v_res_292_; 
v_includeInit_boxed_291_ = lean_unbox(v_includeInit_290_);
v_res_292_ = l_Lean_Elab_headerToImports(v_stx_289_, v_includeInit_boxed_291_);
return v_res_292_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__0(lean_object* v_opts_293_, lean_object* v_opt_294_){
_start:
{
lean_object* v_name_295_; lean_object* v_defValue_296_; lean_object* v_map_297_; lean_object* v___x_298_; 
v_name_295_ = lean_ctor_get(v_opt_294_, 0);
v_defValue_296_ = lean_ctor_get(v_opt_294_, 1);
v_map_297_ = lean_ctor_get(v_opts_293_, 0);
v___x_298_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_297_, v_name_295_);
if (lean_obj_tag(v___x_298_) == 0)
{
uint8_t v___x_299_; 
v___x_299_ = lean_unbox(v_defValue_296_);
return v___x_299_;
}
else
{
lean_object* v_val_300_; 
v_val_300_ = lean_ctor_get(v___x_298_, 0);
lean_inc(v_val_300_);
lean_dec_ref_known(v___x_298_, 1);
if (lean_obj_tag(v_val_300_) == 1)
{
uint8_t v_v_301_; 
v_v_301_ = lean_ctor_get_uint8(v_val_300_, 0);
lean_dec_ref_known(v_val_300_, 0);
return v_v_301_;
}
else
{
uint8_t v___x_302_; 
lean_dec(v_val_300_);
v___x_302_ = lean_unbox(v_defValue_296_);
return v___x_302_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__0___boxed(lean_object* v_opts_303_, lean_object* v_opt_304_){
_start:
{
uint8_t v_res_305_; lean_object* v_r_306_; 
v_res_305_ = l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__0(v_opts_303_, v_opt_304_);
lean_dec_ref(v_opt_304_);
lean_dec_ref(v_opts_303_);
v_r_306_ = lean_box(v_res_305_);
return v_r_306_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___redArg(lean_object* v_s_307_, lean_object* v_a_308_, uint8_t v_b_309_){
_start:
{
uint8_t v___x_310_; 
v___x_310_ = 0;
switch(lean_obj_tag(v_a_308_))
{
case 0:
{
lean_object* v_pos_311_; lean_object* v_startInclusive_312_; lean_object* v_endExclusive_313_; lean_object* v___x_314_; uint8_t v_decide_315_; 
v_pos_311_ = lean_ctor_get(v_a_308_, 0);
lean_inc(v_pos_311_);
lean_dec_ref_known(v_a_308_, 1);
v_startInclusive_312_ = lean_ctor_get(v_s_307_, 1);
v_endExclusive_313_ = lean_ctor_get(v_s_307_, 2);
v___x_314_ = lean_nat_sub(v_endExclusive_313_, v_startInclusive_312_);
v_decide_315_ = lean_nat_dec_eq(v_pos_311_, v___x_314_);
lean_dec(v___x_314_);
lean_dec(v_pos_311_);
if (v_decide_315_ == 0)
{
uint8_t v___x_316_; 
v___x_316_ = 1;
return v___x_316_;
}
else
{
return v_decide_315_;
}
}
case 1:
{
lean_object* v_pos_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_330_; 
v_pos_317_ = lean_ctor_get(v_a_308_, 0);
v_isSharedCheck_330_ = !lean_is_exclusive(v_a_308_);
if (v_isSharedCheck_330_ == 0)
{
v___x_319_ = v_a_308_;
v_isShared_320_ = v_isSharedCheck_330_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_pos_317_);
lean_dec(v_a_308_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_330_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v_str_321_; lean_object* v_startInclusive_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_327_; 
v_str_321_ = lean_ctor_get(v_s_307_, 0);
v_startInclusive_322_ = lean_ctor_get(v_s_307_, 1);
v___x_323_ = lean_nat_add(v_startInclusive_322_, v_pos_317_);
lean_dec(v_pos_317_);
v___x_324_ = lean_string_utf8_next_fast(v_str_321_, v___x_323_);
lean_dec(v___x_323_);
v___x_325_ = lean_nat_sub(v___x_324_, v_startInclusive_322_);
if (v_isShared_320_ == 0)
{
lean_ctor_set_tag(v___x_319_, 0);
lean_ctor_set(v___x_319_, 0, v___x_325_);
v___x_327_ = v___x_319_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_325_);
v___x_327_ = v_reuseFailAlloc_329_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
v_a_308_ = v___x_327_;
v_b_309_ = v___x_310_;
goto _start;
}
}
}
case 2:
{
lean_object* v_needle_331_; lean_object* v_table_332_; lean_object* v_stackPos_333_; lean_object* v_needlePos_334_; lean_object* v___x_336_; uint8_t v_isShared_337_; uint8_t v_isSharedCheck_389_; 
v_needle_331_ = lean_ctor_get(v_a_308_, 0);
v_table_332_ = lean_ctor_get(v_a_308_, 1);
v_stackPos_333_ = lean_ctor_get(v_a_308_, 2);
v_needlePos_334_ = lean_ctor_get(v_a_308_, 3);
v_isSharedCheck_389_ = !lean_is_exclusive(v_a_308_);
if (v_isSharedCheck_389_ == 0)
{
v___x_336_ = v_a_308_;
v_isShared_337_ = v_isSharedCheck_389_;
goto v_resetjp_335_;
}
else
{
lean_inc(v_needlePos_334_);
lean_inc(v_stackPos_333_);
lean_inc(v_table_332_);
lean_inc(v_needle_331_);
lean_dec(v_a_308_);
v___x_336_ = lean_box(0);
v_isShared_337_ = v_isSharedCheck_389_;
goto v_resetjp_335_;
}
v_resetjp_335_:
{
lean_object* v_str_338_; lean_object* v_startInclusive_339_; lean_object* v_endExclusive_340_; lean_object* v_str_341_; lean_object* v_startInclusive_342_; lean_object* v_endExclusive_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; uint8_t v___x_348_; 
v_str_338_ = lean_ctor_get(v_needle_331_, 0);
v_startInclusive_339_ = lean_ctor_get(v_needle_331_, 1);
v_endExclusive_340_ = lean_ctor_get(v_needle_331_, 2);
v_str_341_ = lean_ctor_get(v_s_307_, 0);
v_startInclusive_342_ = lean_ctor_get(v_s_307_, 1);
v_endExclusive_343_ = lean_ctor_get(v_s_307_, 2);
v___x_344_ = lean_nat_sub(v_stackPos_333_, v_needlePos_334_);
v___x_345_ = lean_nat_sub(v_endExclusive_340_, v_startInclusive_339_);
v___x_346_ = lean_nat_add(v___x_344_, v___x_345_);
v___x_347_ = lean_nat_sub(v_endExclusive_343_, v_startInclusive_342_);
v___x_348_ = lean_nat_dec_le(v___x_346_, v___x_347_);
lean_dec(v___x_346_);
if (v___x_348_ == 0)
{
lean_object* v___x_349_; lean_object* v___x_350_; uint8_t v___x_351_; 
lean_dec(v___x_345_);
lean_del_object(v___x_336_);
lean_dec(v_needlePos_334_);
lean_dec(v_stackPos_333_);
lean_dec_ref(v_table_332_);
lean_dec_ref(v_needle_331_);
v___x_349_ = lean_unsigned_to_nat(1u);
v___x_350_ = lean_nat_add(v___x_344_, v___x_349_);
lean_dec(v___x_344_);
v___x_351_ = lean_nat_dec_le(v___x_350_, v___x_347_);
lean_dec(v___x_347_);
lean_dec(v___x_350_);
if (v___x_351_ == 0)
{
return v_b_309_;
}
else
{
lean_object* v___x_352_; 
v___x_352_ = lean_box(3);
v_a_308_ = v___x_352_;
v_b_309_ = v___x_310_;
goto _start;
}
}
else
{
lean_object* v___x_354_; uint8_t v_stackByte_355_; lean_object* v___x_356_; uint8_t v_patByte_357_; uint8_t v___x_358_; 
lean_dec(v___x_347_);
lean_dec(v___x_344_);
v___x_354_ = lean_nat_add(v_startInclusive_342_, v_stackPos_333_);
v_stackByte_355_ = lean_string_get_byte_fast(v_str_341_, v___x_354_);
v___x_356_ = lean_nat_add(v_startInclusive_339_, v_needlePos_334_);
v_patByte_357_ = lean_string_get_byte_fast(v_str_338_, v___x_356_);
v___x_358_ = lean_uint8_dec_eq(v_stackByte_355_, v_patByte_357_);
if (v___x_358_ == 0)
{
lean_object* v___x_359_; uint8_t v_decide_360_; 
lean_dec(v___x_345_);
v___x_359_ = lean_unsigned_to_nat(0u);
v_decide_360_ = lean_nat_dec_eq(v_needlePos_334_, v___x_359_);
if (v_decide_360_ == 0)
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v_newNeedlePos_363_; uint8_t v___x_364_; 
v___x_361_ = lean_unsigned_to_nat(1u);
v___x_362_ = lean_nat_sub(v_needlePos_334_, v___x_361_);
lean_dec(v_needlePos_334_);
v_newNeedlePos_363_ = lean_array_fget_borrowed(v_table_332_, v___x_362_);
lean_dec(v___x_362_);
v___x_364_ = lean_nat_dec_eq(v_newNeedlePos_363_, v___x_359_);
if (v___x_364_ == 0)
{
lean_object* v___x_366_; 
lean_inc(v_newNeedlePos_363_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 3, v_newNeedlePos_363_);
v___x_366_ = v___x_336_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_needle_331_);
lean_ctor_set(v_reuseFailAlloc_368_, 1, v_table_332_);
lean_ctor_set(v_reuseFailAlloc_368_, 2, v_stackPos_333_);
lean_ctor_set(v_reuseFailAlloc_368_, 3, v_newNeedlePos_363_);
v___x_366_ = v_reuseFailAlloc_368_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
v_a_308_ = v___x_366_;
v_b_309_ = v___x_310_;
goto _start;
}
}
else
{
lean_object* v_nextStackPos_369_; lean_object* v___x_371_; 
v_nextStackPos_369_ = l_String_Slice_posGE___redArg(v_s_307_, v_stackPos_333_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 3, v___x_359_);
lean_ctor_set(v___x_336_, 2, v_nextStackPos_369_);
v___x_371_ = v___x_336_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_373_; 
v_reuseFailAlloc_373_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_373_, 0, v_needle_331_);
lean_ctor_set(v_reuseFailAlloc_373_, 1, v_table_332_);
lean_ctor_set(v_reuseFailAlloc_373_, 2, v_nextStackPos_369_);
lean_ctor_set(v_reuseFailAlloc_373_, 3, v___x_359_);
v___x_371_ = v_reuseFailAlloc_373_;
goto v_reusejp_370_;
}
v_reusejp_370_:
{
v_a_308_ = v___x_371_;
v_b_309_ = v___x_310_;
goto _start;
}
}
}
else
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v_nextStackPos_376_; lean_object* v___x_378_; 
lean_dec(v_needlePos_334_);
v___x_374_ = lean_unsigned_to_nat(1u);
v___x_375_ = lean_nat_add(v_stackPos_333_, v___x_374_);
lean_dec(v_stackPos_333_);
v_nextStackPos_376_ = l_String_Slice_posGE___redArg(v_s_307_, v___x_375_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 3, v___x_359_);
lean_ctor_set(v___x_336_, 2, v_nextStackPos_376_);
v___x_378_ = v___x_336_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_380_; 
v_reuseFailAlloc_380_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_380_, 0, v_needle_331_);
lean_ctor_set(v_reuseFailAlloc_380_, 1, v_table_332_);
lean_ctor_set(v_reuseFailAlloc_380_, 2, v_nextStackPos_376_);
lean_ctor_set(v_reuseFailAlloc_380_, 3, v___x_359_);
v___x_378_ = v_reuseFailAlloc_380_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
v_a_308_ = v___x_378_;
v_b_309_ = v___x_310_;
goto _start;
}
}
}
else
{
lean_object* v___x_381_; lean_object* v_nextNeedlePos_382_; uint8_t v_decide_383_; 
v___x_381_ = lean_unsigned_to_nat(1u);
v_nextNeedlePos_382_ = lean_nat_add(v_needlePos_334_, v___x_381_);
lean_dec(v_needlePos_334_);
v_decide_383_ = lean_nat_dec_eq(v_nextNeedlePos_382_, v___x_345_);
lean_dec(v___x_345_);
if (v_decide_383_ == 0)
{
lean_object* v_nextStackPos_384_; lean_object* v___x_386_; 
v_nextStackPos_384_ = lean_nat_add(v_stackPos_333_, v___x_381_);
lean_dec(v_stackPos_333_);
if (v_isShared_337_ == 0)
{
lean_ctor_set(v___x_336_, 3, v_nextNeedlePos_382_);
lean_ctor_set(v___x_336_, 2, v_nextStackPos_384_);
v___x_386_ = v___x_336_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v_needle_331_);
lean_ctor_set(v_reuseFailAlloc_388_, 1, v_table_332_);
lean_ctor_set(v_reuseFailAlloc_388_, 2, v_nextStackPos_384_);
lean_ctor_set(v_reuseFailAlloc_388_, 3, v_nextNeedlePos_382_);
v___x_386_ = v_reuseFailAlloc_388_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
v_a_308_ = v___x_386_;
goto _start;
}
}
else
{
lean_dec(v_nextNeedlePos_382_);
lean_del_object(v___x_336_);
lean_dec(v_stackPos_333_);
lean_dec_ref(v_table_332_);
lean_dec_ref(v_needle_331_);
return v_decide_383_;
}
}
}
}
}
default: 
{
return v_b_309_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___redArg___boxed(lean_object* v_s_390_, lean_object* v_a_391_, lean_object* v_b_392_){
_start:
{
uint8_t v_b_boxed_393_; uint8_t v_res_394_; lean_object* v_r_395_; 
v_b_boxed_393_ = lean_unbox(v_b_392_);
v_res_394_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___redArg(v_s_390_, v_a_391_, v_b_boxed_393_);
lean_dec_ref(v_s_390_);
v_r_395_ = lean_box(v_res_394_);
return v_r_395_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__2(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_401_ = ((lean_object*)(l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__1));
v___x_402_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_401_);
return v___x_402_;
}
}
static lean_object* _init_l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__3(void){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_403_ = lean_unsigned_to_nat(0u);
v___x_404_ = lean_obj_once(&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__2, &l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__2_once, _init_l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__2);
v___x_405_ = ((lean_object*)(l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__1));
v___x_406_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
lean_ctor_set(v___x_406_, 1, v___x_404_);
lean_ctor_set(v___x_406_, 2, v___x_403_);
lean_ctor_set(v___x_406_, 3, v___x_403_);
return v___x_406_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2(lean_object* v_s_407_){
_start:
{
lean_object* v___x_408_; uint8_t v___x_409_; uint8_t v___x_410_; 
v___x_408_ = lean_obj_once(&l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__3, &l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__3_once, _init_l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___closed__3);
v___x_409_ = 0;
v___x_410_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___redArg(v_s_407_, v___x_408_, v___x_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2___boxed(lean_object* v_s_411_){
_start:
{
uint8_t v_res_412_; lean_object* v_r_413_; 
v_res_412_ = l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2(v_s_411_);
lean_dec_ref(v_s_411_);
v_r_413_ = lean_box(v_res_412_);
return v_r_413_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat(lean_object* v_ignoreDeprecatedImports_419_, lean_object* v_env_420_, lean_object* v_inputString_421_, lean_object* v_fileName_422_, lean_object* v_fileMap_423_, lean_object* v_endPos_424_, lean_object* v_importPositions_425_, lean_object* v_startPos_426_, lean_object* v_as_427_, size_t v_i_428_, size_t v_stop_429_, lean_object* v_b_430_){
_start:
{
uint8_t v___x_431_; 
v___x_431_ = lean_usize_dec_eq(v_i_428_, v_stop_429_);
if (v___x_431_ == 0)
{
lean_object* v___x_432_; lean_object* v_module_433_; lean_object* v___y_435_; uint8_t v___x_439_; 
v___x_432_ = lean_array_uget_borrowed(v_as_427_, v_i_428_);
v_module_433_ = lean_ctor_get(v___x_432_, 0);
v___x_439_ = l_Lean_NameSet_contains(v_ignoreDeprecatedImports_419_, v_module_433_);
if (v___x_439_ == 0)
{
lean_object* v___x_440_; 
v___x_440_ = l_Lean_Environment_getModuleIdx_x3f(v_env_420_, v_module_433_);
if (lean_obj_tag(v___x_440_) == 0)
{
v___y_435_ = v_b_430_;
goto v___jp_434_;
}
else
{
lean_object* v_val_441_; lean_object* v___x_442_; 
v_val_441_ = lean_ctor_get(v___x_440_, 0);
lean_inc(v_val_441_);
lean_dec_ref_known(v___x_440_, 1);
v___x_442_ = l_Lean_Environment_getDeprecatedModuleByIdx_x3f(v_env_420_, v_val_441_);
if (lean_obj_tag(v___x_442_) == 0)
{
lean_dec(v_val_441_);
v___y_435_ = v_b_430_;
goto v___jp_434_;
}
else
{
lean_object* v_val_443_; lean_object* v___x_445_; uint8_t v_isShared_446_; uint8_t v_isSharedCheck_464_; 
v_val_443_ = lean_ctor_get(v___x_442_, 0);
v_isSharedCheck_464_ = !lean_is_exclusive(v___x_442_);
if (v_isSharedCheck_464_ == 0)
{
v___x_445_ = v___x_442_;
v_isShared_446_ = v_isSharedCheck_464_;
goto v_resetjp_444_;
}
else
{
lean_inc(v_val_443_);
lean_dec(v___x_442_);
v___x_445_ = lean_box(0);
v_isShared_446_ = v_isSharedCheck_464_;
goto v_resetjp_444_;
}
v_resetjp_444_:
{
lean_object* v___y_448_; lean_object* v___x_462_; 
v___x_462_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_importPositions_425_, v_module_433_);
if (lean_obj_tag(v___x_462_) == 0)
{
lean_inc(v_startPos_426_);
v___y_448_ = v_startPos_426_;
goto v___jp_447_;
}
else
{
lean_object* v_val_463_; 
v_val_463_ = lean_ctor_get(v___x_462_, 0);
lean_inc(v_val_463_);
lean_dec_ref_known(v___x_462_, 1);
v___y_448_ = v_val_463_;
goto v___jp_447_;
}
v___jp_447_:
{
lean_object* v___x_449_; lean_object* v___x_450_; uint8_t v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_456_; 
lean_inc_ref(v_fileMap_423_);
v___x_449_ = l_Lean_FileMap_toPosition(v_fileMap_423_, v___y_448_);
lean_dec(v___y_448_);
v___x_450_ = lean_box(0);
v___x_451_ = 1;
v___x_452_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__0));
v___x_453_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__2));
lean_inc(v_module_433_);
v___x_454_ = l_Lean_formatDeprecatedModuleWarning(v_env_420_, v_val_441_, v_module_433_, v_val_443_);
lean_dec(v_val_441_);
if (v_isShared_446_ == 0)
{
lean_ctor_set_tag(v___x_445_, 3);
lean_ctor_set(v___x_445_, 0, v___x_454_);
v___x_456_ = v___x_445_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v___x_454_);
v___x_456_ = v_reuseFailAlloc_461_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_457_ = l_Lean_MessageData_ofFormat(v___x_456_);
v___x_458_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_453_);
lean_ctor_set(v___x_458_, 1, v___x_457_);
lean_inc_ref(v_fileName_422_);
v___x_459_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_459_, 0, v_fileName_422_);
lean_ctor_set(v___x_459_, 1, v___x_449_);
lean_ctor_set(v___x_459_, 2, v___x_450_);
lean_ctor_set(v___x_459_, 3, v___x_452_);
lean_ctor_set(v___x_459_, 4, v___x_458_);
lean_ctor_set_uint8(v___x_459_, sizeof(void*)*5, v___x_439_);
lean_ctor_set_uint8(v___x_459_, sizeof(void*)*5 + 1, v___x_451_);
lean_ctor_set_uint8(v___x_459_, sizeof(void*)*5 + 2, v___x_439_);
v___x_460_ = l_Lean_MessageLog_add(v___x_459_, v_b_430_);
v___y_435_ = v___x_460_;
goto v___jp_434_;
}
}
}
}
}
}
else
{
v___y_435_ = v_b_430_;
goto v___jp_434_;
}
v___jp_434_:
{
size_t v___x_436_; size_t v___x_437_; 
v___x_436_ = ((size_t)1ULL);
v___x_437_ = lean_usize_add(v_i_428_, v___x_436_);
v_i_428_ = v___x_437_;
v_b_430_ = v___y_435_;
goto _start;
}
}
else
{
lean_dec(v_startPos_426_);
lean_dec_ref(v_fileMap_423_);
lean_dec_ref(v_fileName_422_);
return v_b_430_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___boxed(lean_object* v_ignoreDeprecatedImports_465_, lean_object* v_env_466_, lean_object* v_inputString_467_, lean_object* v_fileName_468_, lean_object* v_fileMap_469_, lean_object* v_endPos_470_, lean_object* v_importPositions_471_, lean_object* v_startPos_472_, lean_object* v_as_473_, lean_object* v_i_474_, lean_object* v_stop_475_, lean_object* v_b_476_){
_start:
{
size_t v_i_boxed_477_; size_t v_stop_boxed_478_; lean_object* v_res_479_; 
v_i_boxed_477_ = lean_unbox_usize(v_i_474_);
lean_dec(v_i_474_);
v_stop_boxed_478_ = lean_unbox_usize(v_stop_475_);
lean_dec(v_stop_475_);
v_res_479_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat(v_ignoreDeprecatedImports_465_, v_env_466_, v_inputString_467_, v_fileName_468_, v_fileMap_469_, v_endPos_470_, v_importPositions_471_, v_startPos_472_, v_as_473_, v_i_boxed_477_, v_stop_boxed_478_, v_b_476_);
lean_dec_ref(v_as_473_);
lean_dec(v_importPositions_471_);
lean_dec(v_endPos_470_);
lean_dec_ref(v_inputString_467_);
lean_dec_ref(v_env_466_);
lean_dec(v_ignoreDeprecatedImports_465_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5(lean_object* v_o_483_, lean_object* v_k_484_, uint8_t v_v_485_){
_start:
{
lean_object* v_map_486_; uint8_t v_hasTrace_487_; lean_object* v___x_489_; uint8_t v_isShared_490_; uint8_t v_isSharedCheck_501_; 
v_map_486_ = lean_ctor_get(v_o_483_, 0);
v_hasTrace_487_ = lean_ctor_get_uint8(v_o_483_, sizeof(void*)*1);
v_isSharedCheck_501_ = !lean_is_exclusive(v_o_483_);
if (v_isSharedCheck_501_ == 0)
{
v___x_489_ = v_o_483_;
v_isShared_490_ = v_isSharedCheck_501_;
goto v_resetjp_488_;
}
else
{
lean_inc(v_map_486_);
lean_dec(v_o_483_);
v___x_489_ = lean_box(0);
v_isShared_490_ = v_isSharedCheck_501_;
goto v_resetjp_488_;
}
v_resetjp_488_:
{
lean_object* v___x_491_; lean_object* v___x_492_; 
v___x_491_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_491_, 0, v_v_485_);
lean_inc(v_k_484_);
v___x_492_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_484_, v___x_491_, v_map_486_);
if (v_hasTrace_487_ == 0)
{
lean_object* v___x_493_; uint8_t v___x_494_; lean_object* v___x_496_; 
v___x_493_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___closed__1));
v___x_494_ = l_Lean_Name_isPrefixOf(v___x_493_, v_k_484_);
lean_dec(v_k_484_);
if (v_isShared_490_ == 0)
{
lean_ctor_set(v___x_489_, 0, v___x_492_);
v___x_496_ = v___x_489_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v___x_492_);
v___x_496_ = v_reuseFailAlloc_497_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
lean_ctor_set_uint8(v___x_496_, sizeof(void*)*1, v___x_494_);
return v___x_496_;
}
}
else
{
lean_object* v___x_499_; 
lean_dec(v_k_484_);
if (v_isShared_490_ == 0)
{
lean_ctor_set(v___x_489_, 0, v___x_492_);
v___x_499_ = v___x_489_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_492_);
lean_ctor_set_uint8(v_reuseFailAlloc_500_, sizeof(void*)*1, v_hasTrace_487_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5___boxed(lean_object* v_o_502_, lean_object* v_k_503_, lean_object* v_v_504_){
_start:
{
uint8_t v_v_boxed_505_; lean_object* v_res_506_; 
v_v_boxed_505_ = lean_unbox(v_v_504_);
v_res_506_ = l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5(v_o_502_, v_k_503_, v_v_boxed_505_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4(lean_object* v_opts_507_, lean_object* v_opt_508_, uint8_t v_val_509_){
_start:
{
lean_object* v_name_510_; lean_object* v___x_511_; 
v_name_510_ = lean_ctor_get(v_opt_508_, 0);
lean_inc(v_name_510_);
lean_dec_ref(v_opt_508_);
v___x_511_ = l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4_spec__5(v_opts_507_, v_name_510_, v_val_509_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4___boxed(lean_object* v_opts_512_, lean_object* v_opt_513_, lean_object* v_val_514_){
_start:
{
uint8_t v_val_boxed_515_; lean_object* v_res_516_; 
v_val_boxed_515_ = lean_unbox(v_val_514_);
v_res_516_ = l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4(v_opts_512_, v_opt_513_, v_val_boxed_515_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___flat(lean_object* v_as_517_, size_t v_sz_518_, size_t v_i_519_, lean_object* v_fst_520_, lean_object* v_snd_521_){
_start:
{
uint8_t v___x_522_; 
v___x_522_ = lean_usize_dec_lt(v_i_519_, v_sz_518_);
if (v___x_522_ == 0)
{
lean_object* v___s_523_; 
v___s_523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_523_, 0, v_fst_520_);
lean_ctor_set(v___s_523_, 1, v_snd_521_);
return v___s_523_;
}
else
{
lean_object* v___f_525_; lean_object* v___f_526_; lean_object* v___x_530_; lean_object* v_a_531_; uint8_t v___x_532_; 
v___x_530_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__4));
v_a_531_ = lean_array_uget_borrowed(v_as_517_, v_i_519_);
lean_inc(v_a_531_);
v___x_532_ = l_Lean_Syntax_isOfKind(v_a_531_, v___x_530_);
if (v___x_532_ == 0)
{
v___f_525_ = v_fst_520_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
else
{
lean_object* v___y_534_; lean_object* v_ignoreDeprecatedImports_535_; lean_object* v___x_541_; lean_object* v___x_565_; lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_541_ = lean_unsigned_to_nat(0u);
v___x_565_ = lean_unsigned_to_nat(1u);
v___x_581_ = l_Lean_Syntax_getArg(v_a_531_, v___x_541_);
v___x_582_ = l_Lean_Syntax_isNone(v___x_581_);
if (v___x_582_ == 0)
{
uint8_t v___x_583_; 
lean_inc(v___x_581_);
v___x_583_ = l_Lean_Syntax_matchesNull(v___x_581_, v___x_565_);
if (v___x_583_ == 0)
{
lean_dec(v___x_581_);
v___f_525_ = v_fst_520_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
else
{
lean_object* v___x_584_; lean_object* v___x_585_; uint8_t v___x_586_; 
v___x_584_ = l_Lean_Syntax_getArg(v___x_581_, v___x_541_);
lean_dec(v___x_581_);
v___x_585_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__14));
v___x_586_ = l_Lean_Syntax_isOfKind(v___x_584_, v___x_585_);
if (v___x_586_ == 0)
{
v___f_525_ = v_fst_520_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
else
{
goto v___jp_574_;
}
}
}
else
{
lean_dec(v___x_581_);
goto v___jp_574_;
}
v___jp_533_:
{
uint8_t v___x_536_; lean_object* v___x_537_; 
v___x_536_ = 0;
v___x_537_ = l_Lean_Syntax_getPos_x3f(v_a_531_, v___x_536_);
if (lean_obj_tag(v___x_537_) == 1)
{
lean_object* v_val_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
v_val_538_ = lean_ctor_get(v___x_537_, 0);
lean_inc(v_val_538_);
lean_dec_ref_known(v___x_537_, 1);
v___x_539_ = l_Lean_TSyntax_getId(v___y_534_);
lean_dec(v___y_534_);
v___x_540_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_539_, v_val_538_, v_snd_521_);
v___f_525_ = v_ignoreDeprecatedImports_535_;
v___f_526_ = v___x_540_;
goto v___jp_524_;
}
else
{
lean_dec(v___x_537_);
lean_dec(v___y_534_);
v___f_525_ = v_ignoreDeprecatedImports_535_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
}
v___jp_542_:
{
lean_object* v___x_543_; lean_object* v___x_544_; uint8_t v___x_545_; 
v___x_543_ = lean_unsigned_to_nat(5u);
v___x_544_ = l_Lean_Syntax_getArg(v_a_531_, v___x_543_);
v___x_545_ = l_Lean_Syntax_matchesNull(v___x_544_, v___x_541_);
if (v___x_545_ == 0)
{
v___f_525_ = v_fst_520_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
else
{
lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_546_ = lean_unsigned_to_nat(4u);
v___x_547_ = l_Lean_Syntax_getArg(v_a_531_, v___x_546_);
v___x_548_ = l_Lean_Syntax_getTrailing_x3f(v_a_531_);
if (lean_obj_tag(v___x_548_) == 0)
{
v___y_534_ = v___x_547_;
v_ignoreDeprecatedImports_535_ = v_fst_520_;
goto v___jp_533_;
}
else
{
lean_object* v_val_549_; lean_object* v_str_550_; lean_object* v_startPos_551_; lean_object* v_stopPos_552_; lean_object* v___x_554_; uint8_t v_isShared_555_; uint8_t v_isSharedCheck_564_; 
v_val_549_ = lean_ctor_get(v___x_548_, 0);
lean_inc(v_val_549_);
lean_dec_ref_known(v___x_548_, 1);
v_str_550_ = lean_ctor_get(v_val_549_, 0);
v_startPos_551_ = lean_ctor_get(v_val_549_, 1);
v_stopPos_552_ = lean_ctor_get(v_val_549_, 2);
v_isSharedCheck_564_ = !lean_is_exclusive(v_val_549_);
if (v_isSharedCheck_564_ == 0)
{
v___x_554_ = v_val_549_;
v_isShared_555_ = v_isSharedCheck_564_;
goto v_resetjp_553_;
}
else
{
lean_inc(v_stopPos_552_);
lean_inc(v_startPos_551_);
lean_inc(v_str_550_);
lean_dec(v_val_549_);
v___x_554_ = lean_box(0);
v_isShared_555_ = v_isSharedCheck_564_;
goto v_resetjp_553_;
}
v_resetjp_553_:
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_559_; 
v___x_556_ = lean_string_utf8_extract(v_str_550_, v_startPos_551_, v_stopPos_552_);
lean_dec(v_stopPos_552_);
lean_dec(v_startPos_551_);
lean_dec_ref(v_str_550_);
v___x_557_ = lean_string_utf8_byte_size(v___x_556_);
if (v_isShared_555_ == 0)
{
lean_ctor_set(v___x_554_, 2, v___x_557_);
lean_ctor_set(v___x_554_, 1, v___x_541_);
lean_ctor_set(v___x_554_, 0, v___x_556_);
v___x_559_ = v___x_554_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_563_; 
v_reuseFailAlloc_563_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_563_, 0, v___x_556_);
lean_ctor_set(v_reuseFailAlloc_563_, 1, v___x_541_);
lean_ctor_set(v_reuseFailAlloc_563_, 2, v___x_557_);
v___x_559_ = v_reuseFailAlloc_563_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
uint8_t v___x_560_; 
v___x_560_ = l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2(v___x_559_);
lean_dec_ref(v___x_559_);
if (v___x_560_ == 0)
{
v___y_534_ = v___x_547_;
v_ignoreDeprecatedImports_535_ = v_fst_520_;
goto v___jp_533_;
}
else
{
lean_object* v___x_561_; lean_object* v___x_562_; 
v___x_561_ = l_Lean_TSyntax_getId(v___x_547_);
v___x_562_ = l_Lean_NameSet_insert(v_fst_520_, v___x_561_);
v___y_534_ = v___x_547_;
v_ignoreDeprecatedImports_535_ = v___x_562_;
goto v___jp_533_;
}
}
}
}
}
}
v___jp_566_:
{
lean_object* v___x_567_; lean_object* v___x_568_; uint8_t v___x_569_; 
v___x_567_ = lean_unsigned_to_nat(3u);
v___x_568_ = l_Lean_Syntax_getArg(v_a_531_, v___x_567_);
v___x_569_ = l_Lean_Syntax_isNone(v___x_568_);
if (v___x_569_ == 0)
{
uint8_t v___x_570_; 
lean_inc(v___x_568_);
v___x_570_ = l_Lean_Syntax_matchesNull(v___x_568_, v___x_565_);
if (v___x_570_ == 0)
{
lean_dec(v___x_568_);
v___f_525_ = v_fst_520_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
else
{
lean_object* v___x_571_; lean_object* v___x_572_; uint8_t v___x_573_; 
v___x_571_ = l_Lean_Syntax_getArg(v___x_568_, v___x_541_);
lean_dec(v___x_568_);
v___x_572_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__10));
v___x_573_ = l_Lean_Syntax_isOfKind(v___x_571_, v___x_572_);
if (v___x_573_ == 0)
{
v___f_525_ = v_fst_520_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
else
{
goto v___jp_542_;
}
}
}
else
{
lean_dec(v___x_568_);
goto v___jp_542_;
}
}
v___jp_574_:
{
lean_object* v___x_575_; uint8_t v___x_576_; 
v___x_575_ = l_Lean_Syntax_getArg(v_a_531_, v___x_565_);
v___x_576_ = l_Lean_Syntax_isNone(v___x_575_);
if (v___x_576_ == 0)
{
uint8_t v___x_577_; 
lean_inc(v___x_575_);
v___x_577_ = l_Lean_Syntax_matchesNull(v___x_575_, v___x_565_);
if (v___x_577_ == 0)
{
lean_dec(v___x_575_);
v___f_525_ = v_fst_520_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
else
{
lean_object* v___x_578_; lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_578_ = l_Lean_Syntax_getArg(v___x_575_, v___x_541_);
lean_dec(v___x_575_);
v___x_579_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__12));
v___x_580_ = l_Lean_Syntax_isOfKind(v___x_578_, v___x_579_);
if (v___x_580_ == 0)
{
v___f_525_ = v_fst_520_;
v___f_526_ = v_snd_521_;
goto v___jp_524_;
}
else
{
goto v___jp_566_;
}
}
}
else
{
lean_dec(v___x_575_);
goto v___jp_566_;
}
}
}
v___jp_524_:
{
size_t v___x_527_; size_t v___x_528_; 
v___x_527_ = ((size_t)1ULL);
v___x_528_ = lean_usize_add(v_i_519_, v___x_527_);
v_i_519_ = v___x_528_;
v_fst_520_ = v___f_525_;
v_snd_521_ = v___f_526_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___flat___boxed(lean_object* v_as_587_, lean_object* v_sz_588_, lean_object* v_i_589_, lean_object* v_fst_590_, lean_object* v_snd_591_){
_start:
{
size_t v_sz_boxed_592_; size_t v_i_boxed_593_; lean_object* v_res_594_; 
v_sz_boxed_592_ = lean_unbox_usize(v_sz_588_);
lean_dec(v_sz_588_);
v_i_boxed_593_ = lean_unbox_usize(v_i_589_);
lean_dec(v_i_589_);
v_res_594_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___flat(v_as_587_, v_sz_boxed_592_, v_i_boxed_593_, v_fst_590_, v_snd_591_);
lean_dec_ref(v_as_587_);
return v_res_594_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_checkDeprecatedImports(lean_object* v_env_595_, lean_object* v_imports_596_, lean_object* v_opts_597_, lean_object* v_inputCtx_598_, lean_object* v_startPos_599_, lean_object* v_messages_600_, lean_object* v_headerStx_x3f_601_, lean_object* v_origHeaderStx_x3f_602_){
_start:
{
lean_object* v_opts_604_; lean_object* v_ignoreDeprecatedImports_605_; lean_object* v_importPositions_606_; lean_object* v_ignoreDeprecatedImports_619_; lean_object* v_importPositions_620_; lean_object* v___y_622_; lean_object* v_opts_623_; lean_object* v___y_630_; lean_object* v___y_631_; lean_object* v___y_632_; lean_object* v___y_656_; lean_object* v___y_657_; lean_object* v___y_658_; lean_object* v___y_659_; lean_object* v___y_660_; lean_object* v_moduleTk_661_; lean_object* v_val_671_; 
v_ignoreDeprecatedImports_619_ = l_Lean_NameSet_empty;
v_importPositions_620_ = lean_box(1);
if (lean_obj_tag(v_origHeaderStx_x3f_602_) == 0)
{
if (lean_obj_tag(v_headerStx_x3f_601_) == 1)
{
lean_object* v_val_688_; 
v_val_688_ = lean_ctor_get(v_headerStx_x3f_601_, 0);
lean_inc(v_val_688_);
lean_dec_ref_known(v_headerStx_x3f_601_, 1);
v_val_671_ = v_val_688_;
goto v___jp_670_;
}
else
{
lean_dec(v_headerStx_x3f_601_);
v_opts_604_ = v_opts_597_;
v_ignoreDeprecatedImports_605_ = v_ignoreDeprecatedImports_619_;
v_importPositions_606_ = v_importPositions_620_;
goto v___jp_603_;
}
}
else
{
lean_object* v_val_689_; 
lean_dec(v_headerStx_x3f_601_);
v_val_689_ = lean_ctor_get(v_origHeaderStx_x3f_602_, 0);
lean_inc(v_val_689_);
lean_dec_ref_known(v_origHeaderStx_x3f_602_, 1);
v_val_671_ = v_val_689_;
goto v___jp_670_;
}
v___jp_603_:
{
lean_object* v___x_607_; uint8_t v___x_608_; 
v___x_607_ = l_Lean_linter_deprecated_module;
v___x_608_ = l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__0(v_opts_604_, v___x_607_);
lean_dec_ref(v_opts_604_);
if (v___x_608_ == 0)
{
lean_dec(v_importPositions_606_);
lean_dec(v_ignoreDeprecatedImports_605_);
lean_dec(v_startPos_599_);
lean_dec_ref(v_inputCtx_598_);
return v_messages_600_;
}
else
{
lean_object* v___x_609_; lean_object* v___x_610_; uint8_t v___x_611_; 
v___x_609_ = lean_unsigned_to_nat(0u);
v___x_610_ = lean_array_get_size(v_imports_596_);
v___x_611_ = lean_nat_dec_lt(v___x_609_, v___x_610_);
if (v___x_611_ == 0)
{
lean_dec(v_importPositions_606_);
lean_dec(v_ignoreDeprecatedImports_605_);
lean_dec(v_startPos_599_);
lean_dec_ref(v_inputCtx_598_);
return v_messages_600_;
}
else
{
lean_object* v___f_612_; lean_object* v___f_613_; lean_object* v___f_614_; lean_object* v___f_615_; size_t v___x_616_; size_t v___x_617_; lean_object* v___x_618_; 
v___f_612_ = lean_ctor_get(v_inputCtx_598_, 0);
lean_inc_ref(v___f_612_);
v___f_613_ = lean_ctor_get(v_inputCtx_598_, 1);
lean_inc_ref(v___f_613_);
v___f_614_ = lean_ctor_get(v_inputCtx_598_, 2);
lean_inc_ref(v___f_614_);
v___f_615_ = lean_ctor_get(v_inputCtx_598_, 3);
lean_inc(v___f_615_);
lean_dec_ref(v_inputCtx_598_);
v___x_616_ = ((size_t)0ULL);
v___x_617_ = lean_usize_of_nat(v___x_610_);
v___x_618_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat(v_ignoreDeprecatedImports_605_, v_env_595_, v___f_612_, v___f_613_, v___f_614_, v___f_615_, v_importPositions_606_, v_startPos_599_, v_imports_596_, v___x_616_, v___x_617_, v_messages_600_);
lean_dec(v_importPositions_606_);
lean_dec(v___f_615_);
lean_dec_ref(v___f_612_);
lean_dec(v_ignoreDeprecatedImports_605_);
return v___x_618_;
}
}
}
v___jp_621_:
{
size_t v_sz_624_; size_t v___x_625_; lean_object* v___x_626_; lean_object* v_fst_627_; lean_object* v_snd_628_; 
v_sz_624_ = lean_array_size(v___y_622_);
v___x_625_ = ((size_t)0ULL);
v___x_626_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___flat(v___y_622_, v_sz_624_, v___x_625_, v_ignoreDeprecatedImports_619_, v_importPositions_620_);
lean_dec_ref(v___y_622_);
v_fst_627_ = lean_ctor_get(v___x_626_, 0);
lean_inc(v_fst_627_);
v_snd_628_ = lean_ctor_get(v___x_626_, 1);
lean_inc(v_snd_628_);
lean_dec_ref(v___x_626_);
v_opts_604_ = v_opts_623_;
v_ignoreDeprecatedImports_605_ = v_fst_627_;
v_importPositions_606_ = v_snd_628_;
goto v___jp_603_;
}
v___jp_629_:
{
lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v_importsStx_635_; 
v___x_633_ = lean_unsigned_to_nat(2u);
v___x_634_ = l_Lean_Syntax_getArg(v___y_630_, v___x_633_);
lean_dec(v___y_630_);
v_importsStx_635_ = l_Lean_Syntax_getArgs(v___x_634_);
lean_dec(v___x_634_);
if (lean_obj_tag(v___y_631_) == 0)
{
lean_dec(v___y_632_);
v___y_622_ = v_importsStx_635_;
v_opts_623_ = v_opts_597_;
goto v___jp_621_;
}
else
{
lean_object* v_val_636_; lean_object* v___x_637_; 
v_val_636_ = lean_ctor_get(v___y_631_, 0);
lean_inc(v_val_636_);
lean_dec_ref_known(v___y_631_, 1);
v___x_637_ = l_Lean_Syntax_getTrailing_x3f(v_val_636_);
lean_dec(v_val_636_);
if (lean_obj_tag(v___x_637_) == 0)
{
lean_dec(v___y_632_);
v___y_622_ = v_importsStx_635_;
v_opts_623_ = v_opts_597_;
goto v___jp_621_;
}
else
{
lean_object* v_val_638_; lean_object* v_str_639_; lean_object* v_startPos_640_; lean_object* v_stopPos_641_; lean_object* v___x_643_; uint8_t v_isShared_644_; uint8_t v_isSharedCheck_654_; 
v_val_638_ = lean_ctor_get(v___x_637_, 0);
lean_inc(v_val_638_);
lean_dec_ref_known(v___x_637_, 1);
v_str_639_ = lean_ctor_get(v_val_638_, 0);
v_startPos_640_ = lean_ctor_get(v_val_638_, 1);
v_stopPos_641_ = lean_ctor_get(v_val_638_, 2);
v_isSharedCheck_654_ = !lean_is_exclusive(v_val_638_);
if (v_isSharedCheck_654_ == 0)
{
v___x_643_ = v_val_638_;
v_isShared_644_ = v_isSharedCheck_654_;
goto v_resetjp_642_;
}
else
{
lean_inc(v_stopPos_641_);
lean_inc(v_startPos_640_);
lean_inc(v_str_639_);
lean_dec(v_val_638_);
v___x_643_ = lean_box(0);
v_isShared_644_ = v_isSharedCheck_654_;
goto v_resetjp_642_;
}
v_resetjp_642_:
{
lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_648_; 
v___x_645_ = lean_string_utf8_extract(v_str_639_, v_startPos_640_, v_stopPos_641_);
lean_dec(v_stopPos_641_);
lean_dec(v_startPos_640_);
lean_dec_ref(v_str_639_);
v___x_646_ = lean_string_utf8_byte_size(v___x_645_);
if (v_isShared_644_ == 0)
{
lean_ctor_set(v___x_643_, 2, v___x_646_);
lean_ctor_set(v___x_643_, 1, v___y_632_);
lean_ctor_set(v___x_643_, 0, v___x_645_);
v___x_648_ = v___x_643_;
goto v_reusejp_647_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v___x_645_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v___y_632_);
lean_ctor_set(v_reuseFailAlloc_653_, 2, v___x_646_);
v___x_648_ = v_reuseFailAlloc_653_;
goto v_reusejp_647_;
}
v_reusejp_647_:
{
uint8_t v___x_649_; 
v___x_649_ = l_String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2(v___x_648_);
lean_dec_ref(v___x_648_);
if (v___x_649_ == 0)
{
v___y_622_ = v_importsStx_635_;
v_opts_623_ = v_opts_597_;
goto v___jp_621_;
}
else
{
lean_object* v___x_650_; uint8_t v___x_651_; lean_object* v_opts_652_; 
v___x_650_ = l_Lean_linter_deprecated_module;
v___x_651_ = 0;
v_opts_652_ = l_Lean_Option_set___at___00Lean_Elab_checkDeprecatedImports_spec__4(v_opts_597_, v___x_650_, v___x_651_);
v___y_622_ = v_importsStx_635_;
v_opts_623_ = v_opts_652_;
goto v___jp_621_;
}
}
}
}
}
}
v___jp_655_:
{
lean_object* v___x_662_; lean_object* v___x_663_; uint8_t v___x_664_; 
v___x_662_ = lean_unsigned_to_nat(1u);
v___x_663_ = l_Lean_Syntax_getArg(v___y_656_, v___x_662_);
v___x_664_ = l_Lean_Syntax_isNone(v___x_663_);
if (v___x_664_ == 0)
{
uint8_t v___x_665_; 
lean_inc(v___x_663_);
v___x_665_ = l_Lean_Syntax_matchesNull(v___x_663_, v___x_662_);
if (v___x_665_ == 0)
{
lean_dec(v___x_663_);
lean_dec(v_moduleTk_661_);
lean_dec(v___y_658_);
lean_dec(v___y_656_);
v_opts_604_ = v_opts_597_;
v_ignoreDeprecatedImports_605_ = v_ignoreDeprecatedImports_619_;
v_importPositions_606_ = v_importPositions_620_;
goto v___jp_603_;
}
else
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; uint8_t v___x_669_; 
v___x_666_ = l_Lean_Syntax_getArg(v___x_663_, v___y_658_);
lean_dec(v___x_663_);
v___x_667_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__6));
lean_inc_ref(v___y_657_);
lean_inc_ref(v___y_660_);
lean_inc_ref(v___y_659_);
v___x_668_ = l_Lean_Name_mkStr4(v___y_659_, v___y_660_, v___y_657_, v___x_667_);
v___x_669_ = l_Lean_Syntax_isOfKind(v___x_666_, v___x_668_);
lean_dec(v___x_668_);
if (v___x_669_ == 0)
{
lean_dec(v_moduleTk_661_);
lean_dec(v___y_658_);
lean_dec(v___y_656_);
v_opts_604_ = v_opts_597_;
v_ignoreDeprecatedImports_605_ = v_ignoreDeprecatedImports_619_;
v_importPositions_606_ = v_importPositions_620_;
goto v___jp_603_;
}
else
{
v___y_630_ = v___y_656_;
v___y_631_ = v_moduleTk_661_;
v___y_632_ = v___y_658_;
goto v___jp_629_;
}
}
}
else
{
lean_dec(v___x_663_);
v___y_630_ = v___y_656_;
v___y_631_ = v_moduleTk_661_;
v___y_632_ = v___y_658_;
goto v___jp_629_;
}
}
v___jp_670_:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; uint8_t v___x_676_; 
v___x_672_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__0));
v___x_673_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__1));
v___x_674_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_HeaderSyntax_imports_spec__2___closed__2));
v___x_675_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__1));
lean_inc(v_val_671_);
v___x_676_ = l_Lean_Syntax_isOfKind(v_val_671_, v___x_675_);
if (v___x_676_ == 0)
{
lean_dec(v_val_671_);
v_opts_604_ = v_opts_597_;
v_ignoreDeprecatedImports_605_ = v_ignoreDeprecatedImports_619_;
v_importPositions_606_ = v_importPositions_620_;
goto v___jp_603_;
}
else
{
lean_object* v___x_677_; lean_object* v___x_678_; uint8_t v___x_679_; 
v___x_677_ = lean_unsigned_to_nat(0u);
v___x_678_ = l_Lean_Syntax_getArg(v_val_671_, v___x_677_);
v___x_679_ = l_Lean_Syntax_isNone(v___x_678_);
if (v___x_679_ == 0)
{
lean_object* v___x_680_; uint8_t v___x_681_; 
v___x_680_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_678_);
v___x_681_ = l_Lean_Syntax_matchesNull(v___x_678_, v___x_680_);
if (v___x_681_ == 0)
{
lean_dec(v___x_678_);
lean_dec(v_val_671_);
v_opts_604_ = v_opts_597_;
v_ignoreDeprecatedImports_605_ = v_ignoreDeprecatedImports_619_;
v_importPositions_606_ = v_importPositions_620_;
goto v___jp_603_;
}
else
{
lean_object* v___x_682_; lean_object* v___x_683_; uint8_t v___x_684_; 
v___x_682_ = l_Lean_Syntax_getArg(v___x_678_, v___x_677_);
lean_dec(v___x_678_);
v___x_683_ = ((lean_object*)(l_Lean_Elab_HeaderSyntax_imports___closed__9));
lean_inc(v___x_682_);
v___x_684_ = l_Lean_Syntax_isOfKind(v___x_682_, v___x_683_);
if (v___x_684_ == 0)
{
lean_dec(v___x_682_);
lean_dec(v_val_671_);
v_opts_604_ = v_opts_597_;
v_ignoreDeprecatedImports_605_ = v_ignoreDeprecatedImports_619_;
v_importPositions_606_ = v_importPositions_620_;
goto v___jp_603_;
}
else
{
lean_object* v_moduleTk_685_; lean_object* v___x_686_; 
v_moduleTk_685_ = l_Lean_Syntax_getArg(v___x_682_, v___x_677_);
lean_dec(v___x_682_);
v___x_686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_686_, 0, v_moduleTk_685_);
v___y_656_ = v_val_671_;
v___y_657_ = v___x_674_;
v___y_658_ = v___x_677_;
v___y_659_ = v___x_672_;
v___y_660_ = v___x_673_;
v_moduleTk_661_ = v___x_686_;
goto v___jp_655_;
}
}
}
else
{
lean_object* v___x_687_; 
lean_dec(v___x_678_);
v___x_687_ = lean_box(0);
v___y_656_ = v_val_671_;
v___y_657_ = v___x_674_;
v___y_658_ = v___x_677_;
v___y_659_ = v___x_672_;
v___y_660_ = v___x_673_;
v_moduleTk_661_ = v___x_687_;
goto v___jp_655_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_checkDeprecatedImports___boxed(lean_object* v_env_690_, lean_object* v_imports_691_, lean_object* v_opts_692_, lean_object* v_inputCtx_693_, lean_object* v_startPos_694_, lean_object* v_messages_695_, lean_object* v_headerStx_x3f_696_, lean_object* v_origHeaderStx_x3f_697_){
_start:
{
lean_object* v_res_698_; 
v_res_698_ = l_Lean_Elab_checkDeprecatedImports(v_env_690_, v_imports_691_, v_opts_692_, v_inputCtx_693_, v_startPos_694_, v_messages_695_, v_headerStx_x3f_696_, v_origHeaderStx_x3f_697_);
lean_dec_ref(v_imports_691_);
lean_dec_ref(v_env_690_);
return v_res_698_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1(lean_object* v_ignoreDeprecatedImports_699_, lean_object* v_env_700_, lean_object* v_inputCtx_701_, lean_object* v_importPositions_702_, lean_object* v_startPos_703_, lean_object* v_as_704_, size_t v_i_705_, size_t v_stop_706_, lean_object* v_b_707_){
_start:
{
lean_object* v___f_708_; lean_object* v___f_709_; lean_object* v___f_710_; lean_object* v___f_711_; lean_object* v___x_712_; 
v___f_708_ = lean_ctor_get(v_inputCtx_701_, 0);
lean_inc_ref(v___f_708_);
v___f_709_ = lean_ctor_get(v_inputCtx_701_, 1);
lean_inc_ref(v___f_709_);
v___f_710_ = lean_ctor_get(v_inputCtx_701_, 2);
lean_inc_ref(v___f_710_);
v___f_711_ = lean_ctor_get(v_inputCtx_701_, 3);
lean_inc(v___f_711_);
lean_dec_ref(v_inputCtx_701_);
v___x_712_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat(v_ignoreDeprecatedImports_699_, v_env_700_, v___f_708_, v___f_709_, v___f_710_, v___f_711_, v_importPositions_702_, v_startPos_703_, v_as_704_, v_i_705_, v_stop_706_, v_b_707_);
lean_dec(v___f_711_);
lean_dec_ref(v___f_708_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___boxed(lean_object* v_ignoreDeprecatedImports_713_, lean_object* v_env_714_, lean_object* v_inputCtx_715_, lean_object* v_importPositions_716_, lean_object* v_startPos_717_, lean_object* v_as_718_, lean_object* v_i_719_, lean_object* v_stop_720_, lean_object* v_b_721_){
_start:
{
size_t v_i_boxed_722_; size_t v_stop_boxed_723_; lean_object* v_res_724_; 
v_i_boxed_722_ = lean_unbox_usize(v_i_719_);
lean_dec(v_i_719_);
v_stop_boxed_723_ = lean_unbox_usize(v_stop_720_);
lean_dec(v_stop_720_);
v_res_724_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1(v_ignoreDeprecatedImports_713_, v_env_714_, v_inputCtx_715_, v_importPositions_716_, v_startPos_717_, v_as_718_, v_i_boxed_722_, v_stop_boxed_723_, v_b_721_);
lean_dec_ref(v_as_718_);
lean_dec(v_importPositions_716_);
lean_dec_ref(v_env_714_);
lean_dec(v_ignoreDeprecatedImports_713_);
return v_res_724_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3(lean_object* v_as_725_, size_t v_sz_726_, size_t v_i_727_, lean_object* v_b_728_){
_start:
{
lean_object* v___f_729_; lean_object* v___f_730_; lean_object* v___x_731_; 
v___f_729_ = lean_ctor_get(v_b_728_, 0);
lean_inc(v___f_729_);
v___f_730_ = lean_ctor_get(v_b_728_, 1);
lean_inc(v___f_730_);
lean_dec_ref(v_b_728_);
v___x_731_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___flat(v_as_725_, v_sz_726_, v_i_727_, v___f_729_, v___f_730_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3___boxed(lean_object* v_as_732_, lean_object* v_sz_733_, lean_object* v_i_734_, lean_object* v_b_735_){
_start:
{
size_t v_sz_boxed_736_; size_t v_i_boxed_737_; lean_object* v_res_738_; 
v_sz_boxed_736_ = lean_unbox_usize(v_sz_733_);
lean_dec(v_sz_733_);
v_i_boxed_737_ = lean_unbox_usize(v_i_734_);
lean_dec(v_i_734_);
v_res_738_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_checkDeprecatedImports_spec__3(v_as_732_, v_sz_boxed_736_, v_i_boxed_737_, v_b_735_);
lean_dec_ref(v_as_732_);
return v_res_738_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2(lean_object* v_s_739_, lean_object* v_inst_740_, lean_object* v_R_741_, lean_object* v_a_742_, uint8_t v_b_743_, lean_object* v_c_744_){
_start:
{
uint8_t v___x_745_; 
v___x_745_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___redArg(v_s_739_, v_a_742_, v_b_743_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2___boxed(lean_object* v_s_746_, lean_object* v_inst_747_, lean_object* v_R_748_, lean_object* v_a_749_, lean_object* v_b_750_, lean_object* v_c_751_){
_start:
{
uint8_t v_b_boxed_752_; uint8_t v_res_753_; lean_object* v_r_754_; 
v_b_boxed_752_ = lean_unbox(v_b_750_);
v_res_753_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lean_Elab_checkDeprecatedImports_spec__2_spec__2(v_s_746_, v_inst_747_, v_R_748_, v_a_749_, v_b_boxed_752_, v_c_751_);
lean_dec_ref(v_s_746_);
v_r_754_ = lean_box(v_res_753_);
return v_r_754_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_755_; lean_object* v___x_756_; 
v___x_755_ = 33;
v___x_756_ = lean_box_uint32(v___x_755_);
return v___x_756_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2(void){
_start:
{
uint32_t v___x_757_; lean_object* v___x_758_; 
v___x_757_ = 42;
v___x_758_ = lean_box_uint32(v___x_757_);
return v___x_758_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3(void){
_start:
{
uint32_t v___x_759_; lean_object* v___x_760_; 
v___x_759_ = 63;
v___x_760_ = lean_box_uint32(v___x_759_);
return v___x_760_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4(void){
_start:
{
uint32_t v___x_761_; lean_object* v___x_762_; 
v___x_761_ = 124;
v___x_762_ = lean_box_uint32(v___x_761_);
return v___x_762_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5(void){
_start:
{
uint32_t v___x_763_; lean_object* v___x_764_; 
v___x_763_ = 34;
v___x_764_ = lean_box_uint32(v___x_763_);
return v___x_764_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6(void){
_start:
{
uint32_t v___x_765_; lean_object* v___x_766_; 
v___x_765_ = 62;
v___x_766_ = lean_box_uint32(v___x_765_);
return v___x_766_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7(void){
_start:
{
uint32_t v___x_767_; lean_object* v___x_768_; 
v___x_767_ = 60;
v___x_768_ = lean_box_uint32(v___x_767_);
return v___x_768_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0(void){
_start:
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_769_ = lean_unsigned_to_nat(7u);
v___x_770_ = lean_mk_empty_array_with_capacity(v___x_769_);
v___x_771_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7;
v___x_772_ = lean_array_push(v___x_770_, v___x_771_);
v___x_773_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6;
v___x_774_ = lean_array_push(v___x_772_, v___x_773_);
v___x_775_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5;
v___x_776_ = lean_array_push(v___x_774_, v___x_775_);
v___x_777_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4;
v___x_778_ = lean_array_push(v___x_776_, v___x_777_);
v___x_779_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3;
v___x_780_ = lean_array_push(v___x_778_, v___x_779_);
v___x_781_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2;
v___x_782_ = lean_array_push(v___x_780_, v___x_781_);
v___x_783_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1;
v___x_784_ = lean_array_push(v___x_782_, v___x_783_);
return v___x_784_;
}
}
static lean_object* _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars(void){
_start:
{
lean_object* v___x_785_; 
v___x_785_ = lean_obj_once(&l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0, &l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0_once, _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0);
return v___x_785_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__0(lean_object* v_s_873_, lean_object* v_p_874_){
_start:
{
lean_object* v___x_875_; uint8_t v_decide_876_; 
v___x_875_ = lean_string_utf8_byte_size(v_s_873_);
v_decide_876_ = lean_nat_dec_eq(v_p_874_, v___x_875_);
if (v_decide_876_ == 0)
{
lean_object* v___y_878_; lean_object* v___y_879_; uint32_t v___y_883_; uint32_t v___x_895_; uint32_t v___x_896_; uint8_t v___x_897_; 
v___x_895_ = lean_string_utf8_get_fast(v_s_873_, v_p_874_);
v___x_896_ = 97;
v___x_897_ = lean_uint32_dec_le(v___x_896_, v___x_895_);
if (v___x_897_ == 0)
{
v___y_883_ = v___x_895_;
goto v___jp_882_;
}
else
{
uint32_t v___x_898_; uint8_t v___x_899_; 
v___x_898_ = 122;
v___x_899_ = lean_uint32_dec_le(v___x_895_, v___x_898_);
if (v___x_899_ == 0)
{
v___y_883_ = v___x_895_;
goto v___jp_882_;
}
else
{
uint32_t v___x_900_; uint32_t v___x_901_; 
v___x_900_ = 4294967264;
v___x_901_ = lean_uint32_add(v___x_895_, v___x_900_);
v___y_883_ = v___x_901_;
goto v___jp_882_;
}
}
v___jp_877_:
{
lean_object* v___x_880_; 
v___x_880_ = lean_nat_add(v_p_874_, v___y_879_);
lean_dec(v_p_874_);
v_s_873_ = v___y_878_;
v_p_874_ = v___x_880_;
goto _start;
}
v___jp_882_:
{
lean_object* v___x_884_; uint32_t v___x_885_; uint8_t v___x_886_; 
lean_inc(v_p_874_);
v___x_884_ = lean_string_utf8_set(v_s_873_, v_p_874_, v___y_883_);
v___x_885_ = 127;
v___x_886_ = lean_uint32_dec_le(v___y_883_, v___x_885_);
if (v___x_886_ == 0)
{
uint32_t v___x_887_; uint8_t v___x_888_; 
v___x_887_ = 2047;
v___x_888_ = lean_uint32_dec_le(v___y_883_, v___x_887_);
if (v___x_888_ == 0)
{
uint32_t v___x_889_; uint8_t v___x_890_; 
v___x_889_ = 65535;
v___x_890_ = lean_uint32_dec_le(v___y_883_, v___x_889_);
if (v___x_890_ == 0)
{
lean_object* v___x_891_; 
v___x_891_ = lean_unsigned_to_nat(4u);
v___y_878_ = v___x_884_;
v___y_879_ = v___x_891_;
goto v___jp_877_;
}
else
{
lean_object* v___x_892_; 
v___x_892_ = lean_unsigned_to_nat(3u);
v___y_878_ = v___x_884_;
v___y_879_ = v___x_892_;
goto v___jp_877_;
}
}
else
{
lean_object* v___x_893_; 
v___x_893_ = lean_unsigned_to_nat(2u);
v___y_878_ = v___x_884_;
v___y_879_ = v___x_893_;
goto v___jp_877_;
}
}
else
{
lean_object* v___x_894_; 
v___x_894_ = lean_unsigned_to_nat(1u);
v___y_878_ = v___x_884_;
v___y_879_ = v___x_894_;
goto v___jp_877_;
}
}
}
else
{
lean_dec(v_p_874_);
return v_s_873_;
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___redArg(lean_object* v_str_902_, lean_object* v_startInclusive_903_, lean_object* v_endExclusive_904_, uint32_t v_a_905_, lean_object* v_a_906_, uint8_t v_b_907_){
_start:
{
lean_object* v___x_908_; uint8_t v_decide_909_; 
v___x_908_ = lean_nat_sub(v_endExclusive_904_, v_startInclusive_903_);
v_decide_909_ = lean_nat_dec_eq(v_a_906_, v___x_908_);
lean_dec(v___x_908_);
if (v_decide_909_ == 0)
{
lean_object* v___x_910_; uint32_t v___x_911_; uint8_t v___x_912_; 
v___x_910_ = lean_nat_add(v_startInclusive_903_, v_a_906_);
lean_dec(v_a_906_);
v___x_911_ = lean_string_utf8_get_fast(v_str_902_, v___x_910_);
v___x_912_ = lean_uint32_dec_eq(v___x_911_, v_a_905_);
if (v___x_912_ == 0)
{
lean_object* v___x_913_; lean_object* v___x_914_; 
v___x_913_ = lean_string_utf8_next_fast(v_str_902_, v___x_910_);
lean_dec(v___x_910_);
v___x_914_ = lean_nat_sub(v___x_913_, v_startInclusive_903_);
v_a_906_ = v___x_914_;
v_b_907_ = v___x_912_;
goto _start;
}
else
{
lean_dec(v___x_910_);
return v___x_912_;
}
}
else
{
lean_dec(v_a_906_);
return v_b_907_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___redArg___boxed(lean_object* v_str_916_, lean_object* v_startInclusive_917_, lean_object* v_endExclusive_918_, lean_object* v_a_919_, lean_object* v_a_920_, lean_object* v_b_921_){
_start:
{
uint32_t v_a_boxed_922_; uint8_t v_b_boxed_923_; uint8_t v_res_924_; lean_object* v_r_925_; 
v_a_boxed_922_ = lean_unbox_uint32(v_a_919_);
lean_dec(v_a_919_);
v_b_boxed_923_ = lean_unbox(v_b_921_);
v_res_924_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___redArg(v_str_916_, v_startInclusive_917_, v_endExclusive_918_, v_a_boxed_922_, v_a_920_, v_b_boxed_923_);
lean_dec(v_endExclusive_918_);
lean_dec(v_startInclusive_917_);
lean_dec_ref(v_str_916_);
v_r_925_ = lean_box(v_res_924_);
return v_r_925_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2(uint32_t v_a_926_, lean_object* v_s_927_){
_start:
{
lean_object* v___f_928_; lean_object* v___f_929_; lean_object* v___f_930_; lean_object* v_searcher_931_; uint8_t v___x_932_; uint8_t v___x_933_; 
v___f_928_ = lean_ctor_get(v_s_927_, 0);
v___f_929_ = lean_ctor_get(v_s_927_, 1);
v___f_930_ = lean_ctor_get(v_s_927_, 2);
v_searcher_931_ = lean_unsigned_to_nat(0u);
v___x_932_ = 0;
v___x_933_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___redArg(v___f_928_, v___f_929_, v___f_930_, v_a_926_, v_searcher_931_, v___x_932_);
return v___x_933_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2___boxed(lean_object* v_a_934_, lean_object* v_s_935_){
_start:
{
uint32_t v_a_boxed_936_; uint8_t v_res_937_; lean_object* v_r_938_; 
v_a_boxed_936_ = lean_unbox_uint32(v_a_934_);
lean_dec(v_a_934_);
v_res_937_ = l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2(v_a_boxed_936_, v_s_935_);
lean_dec_ref(v_s_935_);
v_r_938_ = lean_box(v_res_937_);
return v_r_938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3(lean_object* v_comp_942_, lean_object* v_as_943_, size_t v_sz_944_, size_t v_i_945_, lean_object* v_b_946_){
_start:
{
uint8_t v___x_947_; 
v___x_947_ = lean_usize_dec_lt(v_i_945_, v_sz_944_);
if (v___x_947_ == 0)
{
lean_dec_ref(v_comp_942_);
lean_inc_ref(v_b_946_);
return v_b_946_;
}
else
{
lean_object* v___x_948_; lean_object* v_a_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; uint32_t v___x_953_; uint8_t v___x_954_; 
v___x_948_ = lean_box(0);
v_a_949_ = lean_array_uget_borrowed(v_as_943_, v_i_945_);
v___x_950_ = lean_unsigned_to_nat(0u);
v___x_951_ = lean_string_utf8_byte_size(v_comp_942_);
lean_inc_ref(v_comp_942_);
v___x_952_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_952_, 0, v_comp_942_);
lean_ctor_set(v___x_952_, 1, v___x_950_);
lean_ctor_set(v___x_952_, 2, v___x_951_);
v___x_953_ = lean_unbox_uint32(v_a_949_);
v___x_954_ = l_String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2(v___x_953_, v___x_952_);
lean_dec_ref_known(v___x_952_, 3);
if (v___x_954_ == 0)
{
lean_object* v___x_955_; size_t v___x_956_; size_t v___x_957_; 
v___x_955_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0));
v___x_956_ = ((size_t)1ULL);
v___x_957_ = lean_usize_add(v_i_945_, v___x_956_);
v_i_945_ = v___x_957_;
v_b_946_ = v___x_955_;
goto _start;
}
else
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
lean_dec_ref(v_comp_942_);
lean_inc(v_a_949_);
v___x_959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_959_, 0, v_a_949_);
v___x_960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_960_, 0, v___x_959_);
v___x_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_960_);
lean_ctor_set(v___x_961_, 1, v___x_948_);
return v___x_961_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___boxed(lean_object* v_comp_962_, lean_object* v_as_963_, lean_object* v_sz_964_, lean_object* v_i_965_, lean_object* v_b_966_){
_start:
{
size_t v_sz_boxed_967_; size_t v_i_boxed_968_; lean_object* v_res_969_; 
v_sz_boxed_967_ = lean_unbox_usize(v_sz_964_);
lean_dec(v_sz_964_);
v_i_boxed_968_ = lean_unbox_usize(v_i_965_);
lean_dec(v_i_965_);
v_res_969_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3(v_comp_962_, v_as_963_, v_sz_boxed_967_, v_i_boxed_968_, v_b_966_);
lean_dec_ref(v_b_966_);
lean_dec_ref(v_as_963_);
return v_res_969_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1(lean_object* v_a_970_, lean_object* v_as_971_, size_t v_i_972_, size_t v_stop_973_){
_start:
{
uint8_t v___x_974_; 
v___x_974_ = lean_usize_dec_eq(v_i_972_, v_stop_973_);
if (v___x_974_ == 0)
{
lean_object* v___x_975_; uint8_t v___x_976_; 
v___x_975_ = lean_array_uget_borrowed(v_as_971_, v_i_972_);
v___x_976_ = lean_string_dec_eq(v_a_970_, v___x_975_);
if (v___x_976_ == 0)
{
size_t v___x_977_; size_t v___x_978_; 
v___x_977_ = ((size_t)1ULL);
v___x_978_ = lean_usize_add(v_i_972_, v___x_977_);
v_i_972_ = v___x_978_;
goto _start;
}
else
{
return v___x_976_;
}
}
else
{
uint8_t v___x_980_; 
v___x_980_ = 0;
return v___x_980_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1___boxed(lean_object* v_a_981_, lean_object* v_as_982_, lean_object* v_i_983_, lean_object* v_stop_984_){
_start:
{
size_t v_i_boxed_985_; size_t v_stop_boxed_986_; uint8_t v_res_987_; lean_object* v_r_988_; 
v_i_boxed_985_ = lean_unbox_usize(v_i_983_);
lean_dec(v_i_983_);
v_stop_boxed_986_ = lean_unbox_usize(v_stop_984_);
lean_dec(v_stop_984_);
v_res_987_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1(v_a_981_, v_as_982_, v_i_boxed_985_, v_stop_boxed_986_);
lean_dec_ref(v_as_982_);
lean_dec_ref(v_a_981_);
v_r_988_ = lean_box(v_res_987_);
return v_r_988_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1(lean_object* v_as_989_, lean_object* v_a_990_){
_start:
{
lean_object* v___x_991_; lean_object* v___x_992_; uint8_t v___x_993_; 
v___x_991_ = lean_unsigned_to_nat(0u);
v___x_992_ = lean_array_get_size(v_as_989_);
v___x_993_ = lean_nat_dec_lt(v___x_991_, v___x_992_);
if (v___x_993_ == 0)
{
return v___x_993_;
}
else
{
size_t v___x_994_; size_t v___x_995_; uint8_t v___x_996_; 
v___x_994_ = ((size_t)0ULL);
v___x_995_ = lean_usize_of_nat(v___x_992_);
v___x_996_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1_spec__1(v_a_990_, v_as_989_, v___x_994_, v___x_995_);
return v___x_996_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1___boxed(lean_object* v_as_997_, lean_object* v_a_998_){
_start:
{
uint8_t v_res_999_; lean_object* v_r_1000_; 
v_res_999_ = l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1(v_as_997_, v_a_998_);
lean_dec_ref(v_a_998_);
lean_dec_ref(v_as_997_);
v_r_1000_ = lean_box(v_res_999_);
return v_r_1000_;
}
}
static size_t _init_l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0(void){
_start:
{
lean_object* v___x_1001_; size_t v_sz_1002_; 
v___x_1001_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars;
v_sz_1002_ = lean_array_size(v___x_1001_);
return v_sz_1002_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability(lean_object* v_comp_1007_){
_start:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; uint8_t v___x_1011_; 
v___x_1008_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenNames));
v___x_1009_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_comp_1007_);
v___x_1010_ = l_String_mapAux___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__0(v_comp_1007_, v___x_1009_);
v___x_1011_ = l_Array_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__1(v___x_1008_, v___x_1010_);
lean_dec_ref(v___x_1010_);
if (v___x_1011_ == 0)
{
lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; size_t v_sz_1015_; size_t v___x_1016_; lean_object* v___x_1017_; lean_object* v_fst_1018_; 
v___x_1012_ = l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars;
v___x_1013_ = lean_box(0);
v___x_1014_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3___closed__0));
v_sz_1015_ = lean_usize_once(&l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0, &l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0_once, _init_l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__0);
v___x_1016_ = ((size_t)0ULL);
v___x_1017_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__3(v_comp_1007_, v___x_1012_, v_sz_1015_, v___x_1016_, v___x_1014_);
v_fst_1018_ = lean_ctor_get(v___x_1017_, 0);
lean_inc(v_fst_1018_);
lean_dec_ref(v___x_1017_);
if (lean_obj_tag(v_fst_1018_) == 0)
{
return v___x_1013_;
}
else
{
lean_object* v_val_1019_; 
v_val_1019_ = lean_ctor_get(v_fst_1018_, 0);
lean_inc(v_val_1019_);
lean_dec_ref_known(v_fst_1018_, 1);
if (lean_obj_tag(v_val_1019_) == 1)
{
lean_object* v_val_1020_; lean_object* v___x_1022_; uint8_t v_isShared_1023_; uint8_t v_isSharedCheck_1034_; 
v_val_1020_ = lean_ctor_get(v_val_1019_, 0);
v_isSharedCheck_1034_ = !lean_is_exclusive(v_val_1019_);
if (v_isSharedCheck_1034_ == 0)
{
v___x_1022_ = v_val_1019_;
v_isShared_1023_ = v_isSharedCheck_1034_;
goto v_resetjp_1021_;
}
else
{
lean_inc(v_val_1020_);
lean_dec(v_val_1019_);
v___x_1022_ = lean_box(0);
v_isShared_1023_ = v_isSharedCheck_1034_;
goto v_resetjp_1021_;
}
v_resetjp_1021_:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; uint32_t v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1032_; 
v___x_1024_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__1));
v___x_1025_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__0));
v___x_1026_ = lean_unbox_uint32(v_val_1020_);
lean_dec(v_val_1020_);
v___x_1027_ = lean_string_push(v___x_1025_, v___x_1026_);
v___x_1028_ = lean_string_append(v___x_1024_, v___x_1027_);
lean_dec_ref(v___x_1027_);
v___x_1029_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__2));
v___x_1030_ = lean_string_append(v___x_1028_, v___x_1029_);
if (v_isShared_1023_ == 0)
{
lean_ctor_set(v___x_1022_, 0, v___x_1030_);
v___x_1032_ = v___x_1022_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1033_; 
v_reuseFailAlloc_1033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1033_, 0, v___x_1030_);
v___x_1032_ = v_reuseFailAlloc_1033_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
return v___x_1032_;
}
}
}
else
{
lean_dec(v_val_1019_);
return v___x_1013_;
}
}
}
else
{
lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; 
v___x_1035_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__3));
v___x_1036_ = lean_string_append(v___x_1035_, v_comp_1007_);
lean_dec_ref(v_comp_1007_);
v___x_1037_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability___closed__4));
v___x_1038_ = lean_string_append(v___x_1036_, v___x_1037_);
v___x_1039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1039_, 0, v___x_1038_);
return v___x_1039_;
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat(lean_object* v_str_1040_, lean_object* v_startInclusive_1041_, lean_object* v_endExclusive_1042_, uint32_t v_a_1043_, lean_object* v_inst_1044_, lean_object* v_R_1045_, lean_object* v_a_1046_, uint8_t v_b_1047_, lean_object* v_c_1048_){
_start:
{
uint8_t v___x_1049_; 
v___x_1049_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___redArg(v_str_1040_, v_startInclusive_1041_, v_endExclusive_1042_, v_a_1043_, v_a_1046_, v_b_1047_);
return v___x_1049_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___boxed(lean_object* v_str_1050_, lean_object* v_startInclusive_1051_, lean_object* v_endExclusive_1052_, lean_object* v_a_1053_, lean_object* v_inst_1054_, lean_object* v_R_1055_, lean_object* v_a_1056_, lean_object* v_b_1057_, lean_object* v_c_1058_){
_start:
{
uint32_t v_a_boxed_1059_; uint8_t v_b_boxed_1060_; uint8_t v_res_1061_; lean_object* v_r_1062_; 
v_a_boxed_1059_ = lean_unbox_uint32(v_a_1053_);
lean_dec(v_a_1053_);
v_b_boxed_1060_ = lean_unbox(v_b_1057_);
v_res_1061_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat(v_str_1050_, v_startInclusive_1051_, v_endExclusive_1052_, v_a_boxed_1059_, v_inst_1054_, v_R_1055_, v_a_1056_, v_b_boxed_1060_, v_c_1058_);
lean_dec(v_endExclusive_1052_);
lean_dec(v_startInclusive_1051_);
lean_dec_ref(v_str_1050_);
v_r_1062_ = lean_box(v_res_1061_);
return v_r_1062_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3(lean_object* v_s_1063_, uint32_t v_a_1064_, lean_object* v_inst_1065_, lean_object* v_R_1066_, lean_object* v_a_1067_, uint8_t v_b_1068_, lean_object* v_c_1069_){
_start:
{
lean_object* v___f_1070_; lean_object* v___f_1071_; lean_object* v___f_1072_; uint8_t v___x_1073_; 
v___f_1070_ = lean_ctor_get(v_s_1063_, 0);
v___f_1071_ = lean_ctor_get(v_s_1063_, 1);
v___f_1072_ = lean_ctor_get(v_s_1063_, 2);
v___x_1073_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___flat___redArg(v___f_1070_, v___f_1071_, v___f_1072_, v_a_1064_, v_a_1067_, v_b_1068_);
return v___x_1073_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3___boxed(lean_object* v_s_1074_, lean_object* v_a_1075_, lean_object* v_inst_1076_, lean_object* v_R_1077_, lean_object* v_a_1078_, lean_object* v_b_1079_, lean_object* v_c_1080_){
_start:
{
uint32_t v_a_boxed_1081_; uint8_t v_b_boxed_1082_; uint8_t v_res_1083_; lean_object* v_r_1084_; 
v_a_boxed_1081_ = lean_unbox_uint32(v_a_1075_);
lean_dec(v_a_1075_);
v_b_boxed_1082_ = lean_unbox(v_b_1079_);
v_res_1083_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00__private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability_spec__2_spec__3(v_s_1074_, v_a_boxed_1081_, v_inst_1076_, v_R_1077_, v_a_1078_, v_b_boxed_1082_, v_c_1080_);
lean_dec_ref(v_s_1074_);
v_r_1084_ = lean_box(v_res_1083_);
return v_r_1084_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat(lean_object* v_mainModule_1087_, lean_object* v_inputString_1088_, lean_object* v_fileName_1089_, lean_object* v_fileMap_1090_, lean_object* v_endPos_1091_, lean_object* v_startPos_1092_, lean_object* v_a_1093_, lean_object* v_a_1094_){
_start:
{
switch(lean_obj_tag(v_a_1093_))
{
case 0:
{
lean_dec_ref(v_fileMap_1090_);
lean_dec_ref(v_fileName_1089_);
lean_dec(v_mainModule_1087_);
return v_a_1094_;
}
case 1:
{
lean_object* v_pre_1095_; lean_object* v_str_1096_; lean_object* v___x_1097_; 
v_pre_1095_ = lean_ctor_get(v_a_1093_, 0);
lean_inc(v_pre_1095_);
v_str_1096_ = lean_ctor_get(v_a_1093_, 1);
lean_inc_ref(v_str_1096_);
lean_dec_ref_known(v_a_1093_, 2);
v___x_1097_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkComponentPortability(v_str_1096_);
if (lean_obj_tag(v___x_1097_) == 0)
{
v_a_1093_ = v_pre_1095_;
goto _start;
}
else
{
lean_object* v_val_1099_; lean_object* v___x_1101_; uint8_t v_isShared_1102_; uint8_t v_isSharedCheck_1122_; 
v_val_1099_ = lean_ctor_get(v___x_1097_, 0);
v_isSharedCheck_1122_ = !lean_is_exclusive(v___x_1097_);
if (v_isSharedCheck_1122_ == 0)
{
v___x_1101_ = v___x_1097_;
v_isShared_1102_ = v_isSharedCheck_1122_;
goto v_resetjp_1100_;
}
else
{
lean_inc(v_val_1099_);
lean_dec(v___x_1097_);
v___x_1101_ = lean_box(0);
v_isShared_1102_ = v_isSharedCheck_1122_;
goto v_resetjp_1100_;
}
v_resetjp_1100_:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; uint8_t v___x_1105_; uint8_t v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; uint8_t v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1116_; 
lean_inc_ref(v_fileMap_1090_);
v___x_1103_ = l_Lean_FileMap_toPosition(v_fileMap_1090_, v_startPos_1092_);
v___x_1104_ = lean_box(0);
v___x_1105_ = 0;
v___x_1106_ = 2;
v___x_1107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__0));
v___x_1108_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___closed__0));
v___x_1109_ = 1;
lean_inc(v_mainModule_1087_);
v___x_1110_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mainModule_1087_, v___x_1109_);
v___x_1111_ = lean_string_append(v___x_1108_, v___x_1110_);
lean_dec_ref(v___x_1110_);
v___x_1112_ = ((lean_object*)(l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___closed__1));
v___x_1113_ = lean_string_append(v___x_1111_, v___x_1112_);
v___x_1114_ = lean_string_append(v___x_1113_, v_val_1099_);
lean_dec(v_val_1099_);
if (v_isShared_1102_ == 0)
{
lean_ctor_set_tag(v___x_1101_, 3);
lean_ctor_set(v___x_1101_, 0, v___x_1114_);
v___x_1116_ = v___x_1101_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1121_; 
v_reuseFailAlloc_1121_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1121_, 0, v___x_1114_);
v___x_1116_ = v_reuseFailAlloc_1121_;
goto v_reusejp_1115_;
}
v_reusejp_1115_:
{
lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; 
v___x_1117_ = l_Lean_MessageData_ofFormat(v___x_1116_);
lean_inc_ref(v_fileName_1089_);
v___x_1118_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1118_, 0, v_fileName_1089_);
lean_ctor_set(v___x_1118_, 1, v___x_1103_);
lean_ctor_set(v___x_1118_, 2, v___x_1104_);
lean_ctor_set(v___x_1118_, 3, v___x_1107_);
lean_ctor_set(v___x_1118_, 4, v___x_1117_);
lean_ctor_set_uint8(v___x_1118_, sizeof(void*)*5, v___x_1105_);
lean_ctor_set_uint8(v___x_1118_, sizeof(void*)*5 + 1, v___x_1106_);
lean_ctor_set_uint8(v___x_1118_, sizeof(void*)*5 + 2, v___x_1105_);
v___x_1119_ = l_Lean_MessageLog_add(v___x_1118_, v_a_1094_);
v_a_1093_ = v_pre_1095_;
v_a_1094_ = v___x_1119_;
goto _start;
}
}
}
}
default: 
{
lean_object* v_pre_1123_; 
v_pre_1123_ = lean_ctor_get(v_a_1093_, 0);
lean_inc(v_pre_1123_);
lean_dec_ref_known(v_a_1093_, 2);
v_a_1093_ = v_pre_1123_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat___boxed(lean_object* v_mainModule_1125_, lean_object* v_inputString_1126_, lean_object* v_fileName_1127_, lean_object* v_fileMap_1128_, lean_object* v_endPos_1129_, lean_object* v_startPos_1130_, lean_object* v_a_1131_, lean_object* v_a_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat(v_mainModule_1125_, v_inputString_1126_, v_fileName_1127_, v_fileMap_1128_, v_endPos_1129_, v_startPos_1130_, v_a_1131_, v_a_1132_);
lean_dec(v_startPos_1130_);
lean_dec(v_endPos_1129_);
lean_dec_ref(v_inputString_1126_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go(lean_object* v_mainModule_1134_, lean_object* v_inputCtx_1135_, lean_object* v_startPos_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_){
_start:
{
lean_object* v___f_1139_; lean_object* v___f_1140_; lean_object* v___f_1141_; lean_object* v___f_1142_; lean_object* v___x_1143_; 
v___f_1139_ = lean_ctor_get(v_inputCtx_1135_, 0);
lean_inc_ref(v___f_1139_);
v___f_1140_ = lean_ctor_get(v_inputCtx_1135_, 1);
lean_inc_ref(v___f_1140_);
v___f_1141_ = lean_ctor_get(v_inputCtx_1135_, 2);
lean_inc_ref(v___f_1141_);
v___f_1142_ = lean_ctor_get(v_inputCtx_1135_, 3);
lean_inc(v___f_1142_);
lean_dec_ref(v_inputCtx_1135_);
v___x_1143_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat(v_mainModule_1134_, v___f_1139_, v___f_1140_, v___f_1141_, v___f_1142_, v_startPos_1136_, v_a_1137_, v_a_1138_);
lean_dec(v___f_1142_);
lean_dec_ref(v___f_1139_);
return v___x_1143_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___boxed(lean_object* v_mainModule_1144_, lean_object* v_inputCtx_1145_, lean_object* v_startPos_1146_, lean_object* v_a_1147_, lean_object* v_a_1148_){
_start:
{
lean_object* v_res_1149_; 
v_res_1149_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go(v_mainModule_1144_, v_inputCtx_1145_, v_startPos_1146_, v_a_1147_, v_a_1148_);
lean_dec(v_startPos_1146_);
return v_res_1149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_checkModuleNamePortability(lean_object* v_mainModule_1150_, lean_object* v_inputCtx_1151_, lean_object* v_startPos_1152_, lean_object* v_messages_1153_){
_start:
{
lean_object* v___f_1154_; lean_object* v___f_1155_; lean_object* v___f_1156_; lean_object* v___f_1157_; lean_object* v___x_1158_; 
v___f_1154_ = lean_ctor_get(v_inputCtx_1151_, 0);
lean_inc_ref(v___f_1154_);
v___f_1155_ = lean_ctor_get(v_inputCtx_1151_, 1);
lean_inc_ref(v___f_1155_);
v___f_1156_ = lean_ctor_get(v_inputCtx_1151_, 2);
lean_inc_ref(v___f_1156_);
v___f_1157_ = lean_ctor_get(v_inputCtx_1151_, 3);
lean_inc(v___f_1157_);
lean_dec_ref(v_inputCtx_1151_);
lean_inc(v_mainModule_1150_);
v___x_1158_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat(v_mainModule_1150_, v___f_1154_, v___f_1155_, v___f_1156_, v___f_1157_, v_startPos_1152_, v_mainModule_1150_, v_messages_1153_);
lean_dec(v___f_1157_);
lean_dec_ref(v___f_1154_);
return v___x_1158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_checkModuleNamePortability___boxed(lean_object* v_mainModule_1159_, lean_object* v_inputCtx_1160_, lean_object* v_startPos_1161_, lean_object* v_messages_1162_){
_start:
{
lean_object* v_res_1163_; 
v_res_1163_ = l_Lean_Elab_checkModuleNamePortability(v_mainModule_1159_, v_inputCtx_1160_, v_startPos_1161_, v_messages_1162_);
lean_dec(v_startPos_1161_);
return v_res_1163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore___lam__0(lean_object* v_package_x3f_1164_, lean_object* v_ps_1165_){
_start:
{
lean_object* v_importedEntries_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1173_; 
v_importedEntries_1166_ = lean_ctor_get(v_ps_1165_, 0);
v_isSharedCheck_1173_ = !lean_is_exclusive(v_ps_1165_);
if (v_isSharedCheck_1173_ == 0)
{
lean_object* v_unused_1174_; 
v_unused_1174_ = lean_ctor_get(v_ps_1165_, 1);
lean_dec(v_unused_1174_);
v___x_1168_ = v_ps_1165_;
v_isShared_1169_ = v_isSharedCheck_1173_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_importedEntries_1166_);
lean_dec(v_ps_1165_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1173_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
lean_object* v___x_1171_; 
if (v_isShared_1169_ == 0)
{
lean_ctor_set(v___x_1168_, 1, v_package_x3f_1164_);
v___x_1171_ = v___x_1168_;
goto v_reusejp_1170_;
}
else
{
lean_object* v_reuseFailAlloc_1172_; 
v_reuseFailAlloc_1172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1172_, 0, v_importedEntries_1166_);
lean_ctor_set(v_reuseFailAlloc_1172_, 1, v_package_x3f_1164_);
v___x_1171_ = v_reuseFailAlloc_1172_;
goto v_reusejp_1170_;
}
v_reusejp_1170_:
{
return v___x_1171_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore(lean_object* v_startPos_1175_, lean_object* v_imports_1176_, uint8_t v_isModule_1177_, lean_object* v_opts_1178_, lean_object* v_messages_1179_, lean_object* v_inputCtx_1180_, uint32_t v_trustLevel_1181_, lean_object* v_plugins_1182_, uint8_t v_leakEnv_1183_, lean_object* v_mainModule_1184_, lean_object* v_package_x3f_1185_, lean_object* v_arts_1186_, lean_object* v_headerStx_x3f_1187_, lean_object* v_origHeaderStx_x3f_1188_){
_start:
{
lean_object* v___y_1191_; lean_object* v___y_1192_; lean_object* v___f_1201_; lean_object* v_fst_1203_; lean_object* v_snd_1204_; uint8_t v___x_1215_; uint8_t v___y_1217_; 
v___f_1201_ = lean_alloc_closure((void*)(l_Lean_Elab_processHeaderCore___lam__0), 2, 1);
lean_closure_set(v___f_1201_, 0, v_package_x3f_1185_);
v___x_1215_ = 1;
if (v_isModule_1177_ == 0)
{
uint8_t v___x_1250_; 
v___x_1250_ = 2;
v___y_1217_ = v___x_1250_;
goto v___jp_1216_;
}
else
{
lean_object* v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = l_Lean_Elab_inServer;
v___x_1252_ = l_Lean_Option_get___at___00Lean_Elab_checkDeprecatedImports_spec__0(v_opts_1178_, v___x_1251_);
if (v___x_1252_ == 0)
{
uint8_t v___x_1253_; 
v___x_1253_ = 0;
v___y_1217_ = v___x_1253_;
goto v___jp_1216_;
}
else
{
uint8_t v___x_1254_; 
v___x_1254_ = 1;
v___y_1217_ = v___x_1254_;
goto v___jp_1216_;
}
}
v___jp_1190_:
{
lean_object* v___f_1193_; lean_object* v___f_1194_; lean_object* v___f_1195_; lean_object* v___f_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; 
v___f_1193_ = lean_ctor_get(v_inputCtx_1180_, 0);
lean_inc_ref(v___f_1193_);
v___f_1194_ = lean_ctor_get(v_inputCtx_1180_, 1);
lean_inc_ref(v___f_1194_);
v___f_1195_ = lean_ctor_get(v_inputCtx_1180_, 2);
lean_inc_ref(v___f_1195_);
v___f_1196_ = lean_ctor_get(v_inputCtx_1180_, 3);
lean_inc(v___f_1196_);
lean_inc(v_startPos_1175_);
v___x_1197_ = l_Lean_Elab_checkDeprecatedImports(v___y_1192_, v_imports_1176_, v_opts_1178_, v_inputCtx_1180_, v_startPos_1175_, v___y_1191_, v_headerStx_x3f_1187_, v_origHeaderStx_x3f_1188_);
lean_dec_ref(v_imports_1176_);
lean_inc(v_mainModule_1184_);
v___x_1198_ = l___private_Lean_Elab_Import_0__Lean_Elab_checkModuleNamePortability_go___flat(v_mainModule_1184_, v___f_1193_, v___f_1194_, v___f_1195_, v___f_1196_, v_startPos_1175_, v_mainModule_1184_, v___x_1197_);
lean_dec(v_startPos_1175_);
lean_dec(v___f_1196_);
lean_dec_ref(v___f_1193_);
v___x_1199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1199_, 0, v___y_1192_);
lean_ctor_set(v___x_1199_, 1, v___x_1198_);
v___x_1200_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
return v___x_1200_;
}
v___jp_1202_:
{
lean_object* v___x_1205_; lean_object* v_toEnvExtension_1206_; lean_object* v_asyncMode_1207_; uint8_t v_logWrites_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; 
v___x_1205_ = l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
v_toEnvExtension_1206_ = lean_ctor_get(v___x_1205_, 0);
v_asyncMode_1207_ = lean_ctor_get(v_toEnvExtension_1206_, 2);
v_logWrites_1208_ = lean_ctor_get_uint8(v_toEnvExtension_1206_, sizeof(void*)*6);
lean_inc(v_mainModule_1184_);
v___x_1209_ = l_Lean_Environment_setMainModule(v_fst_1203_, v_mainModule_1184_);
v___x_1210_ = lean_box(0);
v___x_1211_ = 1;
if (v_logWrites_1208_ == 0)
{
lean_object* v___x_1212_; 
lean_inc_ref(v_toEnvExtension_1206_);
v___x_1212_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1206_, v___x_1209_, v___f_1201_, v_asyncMode_1207_, v___x_1210_, v___x_1211_);
v___y_1191_ = v_snd_1204_;
v___y_1192_ = v___x_1212_;
goto v___jp_1190_;
}
else
{
lean_object* v___x_1213_; lean_object* v___x_1214_; 
lean_inc_ref_n(v_toEnvExtension_1206_, 2);
v___x_1213_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_1206_, v___x_1209_);
lean_dec_ref(v___x_1209_);
v___x_1214_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1206_, v___x_1213_, v___f_1201_, v_asyncMode_1207_, v___x_1210_, v___x_1211_);
v___y_1191_ = v_snd_1204_;
v___y_1192_ = v___x_1214_;
goto v___jp_1190_;
}
}
v___jp_1216_:
{
lean_object* v___x_1218_; 
lean_inc_ref(v_opts_1178_);
lean_inc_ref(v_imports_1176_);
v___x_1218_ = l_Lean_importModules(v_imports_1176_, v_opts_1178_, v_trustLevel_1181_, v_plugins_1182_, v_leakEnv_1183_, v___x_1215_, v___y_1217_, v_arts_1186_);
if (lean_obj_tag(v___x_1218_) == 0)
{
lean_object* v_a_1219_; 
v_a_1219_ = lean_ctor_get(v___x_1218_, 0);
lean_inc(v_a_1219_);
lean_dec_ref_known(v___x_1218_, 1);
v_fst_1203_ = v_a_1219_;
v_snd_1204_ = v_messages_1179_;
goto v___jp_1202_;
}
else
{
lean_object* v_a_1220_; lean_object* v___x_1222_; uint8_t v_isShared_1223_; uint8_t v_isSharedCheck_1249_; 
v_a_1220_ = lean_ctor_get(v___x_1218_, 0);
v_isSharedCheck_1249_ = !lean_is_exclusive(v___x_1218_);
if (v_isSharedCheck_1249_ == 0)
{
v___x_1222_ = v___x_1218_;
v_isShared_1223_ = v_isSharedCheck_1249_;
goto v_resetjp_1221_;
}
else
{
lean_inc(v_a_1220_);
lean_dec(v___x_1218_);
v___x_1222_ = lean_box(0);
v_isShared_1223_ = v_isSharedCheck_1249_;
goto v_resetjp_1221_;
}
v_resetjp_1221_:
{
uint32_t v___x_1224_; lean_object* v___x_1225_; 
v___x_1224_ = 0;
v___x_1225_ = l_Lean_mkEmptyEnvironment(v___x_1224_);
if (lean_obj_tag(v___x_1225_) == 0)
{
lean_object* v_a_1226_; lean_object* v_fileName_1227_; lean_object* v_fileMap_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; uint8_t v___x_1231_; uint8_t v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1236_; 
v_a_1226_ = lean_ctor_get(v___x_1225_, 0);
lean_inc(v_a_1226_);
lean_dec_ref_known(v___x_1225_, 1);
v_fileName_1227_ = lean_ctor_get(v_inputCtx_1180_, 1);
v_fileMap_1228_ = lean_ctor_get(v_inputCtx_1180_, 2);
lean_inc_ref(v_fileMap_1228_);
v___x_1229_ = l_Lean_FileMap_toPosition(v_fileMap_1228_, v_startPos_1175_);
v___x_1230_ = lean_box(0);
v___x_1231_ = 0;
v___x_1232_ = 2;
v___x_1233_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_checkDeprecatedImports_spec__1___flat___closed__0));
v___x_1234_ = lean_io_error_to_string(v_a_1220_);
if (v_isShared_1223_ == 0)
{
lean_ctor_set_tag(v___x_1222_, 3);
lean_ctor_set(v___x_1222_, 0, v___x_1234_);
v___x_1236_ = v___x_1222_;
goto v_reusejp_1235_;
}
else
{
lean_object* v_reuseFailAlloc_1240_; 
v_reuseFailAlloc_1240_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1240_, 0, v___x_1234_);
v___x_1236_ = v_reuseFailAlloc_1240_;
goto v_reusejp_1235_;
}
v_reusejp_1235_:
{
lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1237_ = l_Lean_MessageData_ofFormat(v___x_1236_);
lean_inc_ref(v_fileName_1227_);
v___x_1238_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1238_, 0, v_fileName_1227_);
lean_ctor_set(v___x_1238_, 1, v___x_1229_);
lean_ctor_set(v___x_1238_, 2, v___x_1230_);
lean_ctor_set(v___x_1238_, 3, v___x_1233_);
lean_ctor_set(v___x_1238_, 4, v___x_1237_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*5, v___x_1231_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*5 + 1, v___x_1232_);
lean_ctor_set_uint8(v___x_1238_, sizeof(void*)*5 + 2, v___x_1231_);
v___x_1239_ = l_Lean_MessageLog_add(v___x_1238_, v_messages_1179_);
v_fst_1203_ = v_a_1226_;
v_snd_1204_ = v___x_1239_;
goto v___jp_1202_;
}
}
else
{
lean_object* v_a_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1248_; 
lean_del_object(v___x_1222_);
lean_dec(v_a_1220_);
lean_dec_ref(v___f_1201_);
lean_dec(v_origHeaderStx_x3f_1188_);
lean_dec(v_headerStx_x3f_1187_);
lean_dec(v_mainModule_1184_);
lean_dec_ref(v_inputCtx_1180_);
lean_dec_ref(v_messages_1179_);
lean_dec_ref(v_opts_1178_);
lean_dec_ref(v_imports_1176_);
lean_dec(v_startPos_1175_);
v_a_1241_ = lean_ctor_get(v___x_1225_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1225_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1243_ = v___x_1225_;
v_isShared_1244_ = v_isSharedCheck_1248_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_a_1241_);
lean_dec(v___x_1225_);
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
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeaderCore___boxed(lean_object* v_startPos_1255_, lean_object* v_imports_1256_, lean_object* v_isModule_1257_, lean_object* v_opts_1258_, lean_object* v_messages_1259_, lean_object* v_inputCtx_1260_, lean_object* v_trustLevel_1261_, lean_object* v_plugins_1262_, lean_object* v_leakEnv_1263_, lean_object* v_mainModule_1264_, lean_object* v_package_x3f_1265_, lean_object* v_arts_1266_, lean_object* v_headerStx_x3f_1267_, lean_object* v_origHeaderStx_x3f_1268_, lean_object* v_a_1269_){
_start:
{
uint8_t v_isModule_boxed_1270_; uint32_t v_trustLevel_boxed_1271_; uint8_t v_leakEnv_boxed_1272_; lean_object* v_res_1273_; 
v_isModule_boxed_1270_ = lean_unbox(v_isModule_1257_);
v_trustLevel_boxed_1271_ = lean_unbox_uint32(v_trustLevel_1261_);
lean_dec(v_trustLevel_1261_);
v_leakEnv_boxed_1272_ = lean_unbox(v_leakEnv_1263_);
v_res_1273_ = l_Lean_Elab_processHeaderCore(v_startPos_1255_, v_imports_1256_, v_isModule_boxed_1270_, v_opts_1258_, v_messages_1259_, v_inputCtx_1260_, v_trustLevel_boxed_1271_, v_plugins_1262_, v_leakEnv_boxed_1272_, v_mainModule_1264_, v_package_x3f_1265_, v_arts_1266_, v_headerStx_x3f_1267_, v_origHeaderStx_x3f_1268_);
return v_res_1273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeader(lean_object* v_header_1274_, lean_object* v_opts_1275_, lean_object* v_messages_1276_, lean_object* v_inputCtx_1277_, uint32_t v_trustLevel_1278_, lean_object* v_plugins_1279_, uint8_t v_leakEnv_1280_, lean_object* v_mainModule_1281_){
_start:
{
lean_object* v___x_1283_; uint8_t v___x_1284_; lean_object* v___x_1285_; uint8_t v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; 
v___x_1283_ = l_Lean_Elab_HeaderSyntax_startPos(v_header_1274_);
v___x_1284_ = 1;
lean_inc(v_header_1274_);
v___x_1285_ = l_Lean_Elab_HeaderSyntax_imports(v_header_1274_, v___x_1284_);
v___x_1286_ = l_Lean_Elab_HeaderSyntax_isModule(v_header_1274_);
v___x_1287_ = lean_box(0);
v___x_1288_ = lean_box(1);
v___x_1289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1289_, 0, v_header_1274_);
v___x_1290_ = l_Lean_Elab_processHeaderCore(v___x_1283_, v___x_1285_, v___x_1286_, v_opts_1275_, v_messages_1276_, v_inputCtx_1277_, v_trustLevel_1278_, v_plugins_1279_, v_leakEnv_1280_, v_mainModule_1281_, v___x_1287_, v___x_1288_, v___x_1289_, v___x_1287_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_processHeader___boxed(lean_object* v_header_1291_, lean_object* v_opts_1292_, lean_object* v_messages_1293_, lean_object* v_inputCtx_1294_, lean_object* v_trustLevel_1295_, lean_object* v_plugins_1296_, lean_object* v_leakEnv_1297_, lean_object* v_mainModule_1298_, lean_object* v_a_1299_){
_start:
{
uint32_t v_trustLevel_boxed_1300_; uint8_t v_leakEnv_boxed_1301_; lean_object* v_res_1302_; 
v_trustLevel_boxed_1300_ = lean_unbox_uint32(v_trustLevel_1295_);
lean_dec(v_trustLevel_1295_);
v_leakEnv_boxed_1301_ = lean_unbox(v_leakEnv_1297_);
v_res_1302_ = l_Lean_Elab_processHeader(v_header_1291_, v_opts_1292_, v_messages_1293_, v_inputCtx_1294_, v_trustLevel_boxed_1300_, v_plugins_1296_, v_leakEnv_boxed_1301_, v_mainModule_1298_);
return v_res_1302_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_parseImports(lean_object* v_input_1304_, lean_object* v_fileName_1305_){
_start:
{
lean_object* v___y_1308_; 
if (lean_obj_tag(v_fileName_1305_) == 0)
{
lean_object* v___x_1354_; 
v___x_1354_ = ((lean_object*)(l_Lean_Elab_parseImports___closed__0));
v___y_1308_ = v___x_1354_;
goto v___jp_1307_;
}
else
{
lean_object* v_val_1355_; 
v_val_1355_ = lean_ctor_get(v_fileName_1305_, 0);
lean_inc(v_val_1355_);
lean_dec_ref_known(v_fileName_1305_, 1);
v___y_1308_ = v_val_1355_;
goto v___jp_1307_;
}
v___jp_1307_:
{
uint8_t v___x_1309_; lean_object* v___x_1310_; lean_object* v_inputCtx_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___x_1309_ = 1;
v___x_1310_ = lean_string_utf8_byte_size(v_input_1304_);
v_inputCtx_1311_ = l_Lean_Parser_mkInputContext___redArg(v_input_1304_, v___y_1308_, v___x_1309_, v___x_1310_);
v___x_1312_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_inputCtx_1311_);
v___x_1313_ = l_Lean_Parser_parseHeader(v_inputCtx_1311_, v___x_1312_);
if (lean_obj_tag(v___x_1313_) == 0)
{
lean_object* v_a_1314_; lean_object* v___x_1316_; uint8_t v_isShared_1317_; uint8_t v_isSharedCheck_1345_; 
v_a_1314_ = lean_ctor_get(v___x_1313_, 0);
v_isSharedCheck_1345_ = !lean_is_exclusive(v___x_1313_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1316_ = v___x_1313_;
v_isShared_1317_ = v_isSharedCheck_1345_;
goto v_resetjp_1315_;
}
else
{
lean_inc(v_a_1314_);
lean_dec(v___x_1313_);
v___x_1316_ = lean_box(0);
v_isShared_1317_ = v_isSharedCheck_1345_;
goto v_resetjp_1315_;
}
v_resetjp_1315_:
{
lean_object* v_snd_1318_; lean_object* v_fst_1319_; lean_object* v_fst_1320_; lean_object* v___x_1322_; uint8_t v_isShared_1323_; uint8_t v_isSharedCheck_1343_; 
v_snd_1318_ = lean_ctor_get(v_a_1314_, 1);
lean_inc(v_snd_1318_);
v_fst_1319_ = lean_ctor_get(v_snd_1318_, 0);
lean_inc(v_fst_1319_);
v_fst_1320_ = lean_ctor_get(v_a_1314_, 0);
v_isSharedCheck_1343_ = !lean_is_exclusive(v_a_1314_);
if (v_isSharedCheck_1343_ == 0)
{
lean_object* v_unused_1344_; 
v_unused_1344_ = lean_ctor_get(v_a_1314_, 1);
lean_dec(v_unused_1344_);
v___x_1322_ = v_a_1314_;
v_isShared_1323_ = v_isSharedCheck_1343_;
goto v_resetjp_1321_;
}
else
{
lean_inc(v_fst_1320_);
lean_dec(v_a_1314_);
v___x_1322_ = lean_box(0);
v_isShared_1323_ = v_isSharedCheck_1343_;
goto v_resetjp_1321_;
}
v_resetjp_1321_:
{
lean_object* v_snd_1324_; lean_object* v___x_1326_; uint8_t v_isShared_1327_; uint8_t v_isSharedCheck_1341_; 
v_snd_1324_ = lean_ctor_get(v_snd_1318_, 1);
v_isSharedCheck_1341_ = !lean_is_exclusive(v_snd_1318_);
if (v_isSharedCheck_1341_ == 0)
{
lean_object* v_unused_1342_; 
v_unused_1342_ = lean_ctor_get(v_snd_1318_, 0);
lean_dec(v_unused_1342_);
v___x_1326_ = v_snd_1318_;
v_isShared_1327_ = v_isSharedCheck_1341_;
goto v_resetjp_1325_;
}
else
{
lean_inc(v_snd_1324_);
lean_dec(v_snd_1318_);
v___x_1326_ = lean_box(0);
v_isShared_1327_ = v_isSharedCheck_1341_;
goto v_resetjp_1325_;
}
v_resetjp_1325_:
{
lean_object* v_fileMap_1328_; lean_object* v_pos_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1333_; 
v_fileMap_1328_ = lean_ctor_get(v_inputCtx_1311_, 2);
lean_inc_ref(v_fileMap_1328_);
lean_dec_ref(v_inputCtx_1311_);
v_pos_1329_ = lean_ctor_get(v_fst_1319_, 0);
lean_inc(v_pos_1329_);
lean_dec(v_fst_1319_);
v___x_1330_ = l_Lean_Elab_HeaderSyntax_imports(v_fst_1320_, v___x_1309_);
v___x_1331_ = l_Lean_FileMap_toPosition(v_fileMap_1328_, v_pos_1329_);
lean_dec(v_pos_1329_);
if (v_isShared_1327_ == 0)
{
lean_ctor_set(v___x_1326_, 0, v___x_1331_);
v___x_1333_ = v___x_1326_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v___x_1331_);
lean_ctor_set(v_reuseFailAlloc_1340_, 1, v_snd_1324_);
v___x_1333_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
lean_object* v___x_1335_; 
if (v_isShared_1323_ == 0)
{
lean_ctor_set(v___x_1322_, 1, v___x_1333_);
lean_ctor_set(v___x_1322_, 0, v___x_1330_);
v___x_1335_ = v___x_1322_;
goto v_reusejp_1334_;
}
else
{
lean_object* v_reuseFailAlloc_1339_; 
v_reuseFailAlloc_1339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1339_, 0, v___x_1330_);
lean_ctor_set(v_reuseFailAlloc_1339_, 1, v___x_1333_);
v___x_1335_ = v_reuseFailAlloc_1339_;
goto v_reusejp_1334_;
}
v_reusejp_1334_:
{
lean_object* v___x_1337_; 
if (v_isShared_1317_ == 0)
{
lean_ctor_set(v___x_1316_, 0, v___x_1335_);
v___x_1337_ = v___x_1316_;
goto v_reusejp_1336_;
}
else
{
lean_object* v_reuseFailAlloc_1338_; 
v_reuseFailAlloc_1338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1338_, 0, v___x_1335_);
v___x_1337_ = v_reuseFailAlloc_1338_;
goto v_reusejp_1336_;
}
v_reusejp_1336_:
{
return v___x_1337_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_1346_; lean_object* v___x_1348_; uint8_t v_isShared_1349_; uint8_t v_isSharedCheck_1353_; 
lean_dec_ref(v_inputCtx_1311_);
v_a_1346_ = lean_ctor_get(v___x_1313_, 0);
v_isSharedCheck_1353_ = !lean_is_exclusive(v___x_1313_);
if (v_isSharedCheck_1353_ == 0)
{
v___x_1348_ = v___x_1313_;
v_isShared_1349_ = v_isSharedCheck_1353_;
goto v_resetjp_1347_;
}
else
{
lean_inc(v_a_1346_);
lean_dec(v___x_1313_);
v___x_1348_ = lean_box(0);
v_isShared_1349_ = v_isSharedCheck_1353_;
goto v_resetjp_1347_;
}
v_resetjp_1347_:
{
lean_object* v___x_1351_; 
if (v_isShared_1349_ == 0)
{
v___x_1351_ = v___x_1348_;
goto v_reusejp_1350_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v_a_1346_);
v___x_1351_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1350_;
}
v_reusejp_1350_:
{
return v___x_1351_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_parseImports___boxed(lean_object* v_input_1356_, lean_object* v_fileName_1357_, lean_object* v_a_1358_){
_start:
{
lean_object* v_res_1359_; 
v_res_1359_ = l_Lean_Elab_parseImports(v_input_1356_, v_fileName_1357_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0(lean_object* v_s_1360_){
_start:
{
lean_object* v___x_1362_; lean_object* v_putStr_1363_; lean_object* v___x_1364_; 
v___x_1362_ = lean_get_stdout();
v_putStr_1363_ = lean_ctor_get(v___x_1362_, 4);
lean_inc_ref(v_putStr_1363_);
lean_dec_ref(v___x_1362_);
v___x_1364_ = lean_apply_2(v_putStr_1363_, v_s_1360_, lean_box(0));
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0___boxed(lean_object* v_s_1365_, lean_object* v_a_1366_){
_start:
{
lean_object* v_res_1367_; 
v_res_1367_ = l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0(v_s_1365_);
return v_res_1367_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Elab_printImports_spec__0(lean_object* v_s_1368_){
_start:
{
uint32_t v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; 
v___x_1370_ = 10;
v___x_1371_ = lean_string_push(v_s_1368_, v___x_1370_);
v___x_1372_ = l_IO_print___at___00IO_println___at___00Lean_Elab_printImports_spec__0_spec__0(v___x_1371_);
return v___x_1372_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lean_Elab_printImports_spec__0___boxed(lean_object* v_s_1373_, lean_object* v_a_1374_){
_start:
{
lean_object* v_res_1375_; 
v_res_1375_ = l_IO_println___at___00Lean_Elab_printImports_spec__0(v_s_1373_);
return v_res_1375_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1(lean_object* v_as_1376_, size_t v_sz_1377_, size_t v_i_1378_, lean_object* v_b_1379_){
_start:
{
uint8_t v___x_1381_; 
v___x_1381_ = lean_usize_dec_lt(v_i_1378_, v_sz_1377_);
if (v___x_1381_ == 0)
{
lean_object* v___x_1382_; 
v___x_1382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1382_, 0, v_b_1379_);
return v___x_1382_;
}
else
{
lean_object* v_a_1383_; lean_object* v_module_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; 
v_a_1383_ = lean_array_uget_borrowed(v_as_1376_, v_i_1378_);
v_module_1384_ = lean_ctor_get(v_a_1383_, 0);
v___x_1385_ = lean_box(0);
lean_inc(v_module_1384_);
v___x_1386_ = l_Lean_findOLean(v_module_1384_);
if (lean_obj_tag(v___x_1386_) == 0)
{
lean_object* v_a_1387_; lean_object* v___x_1388_; 
v_a_1387_ = lean_ctor_get(v___x_1386_, 0);
lean_inc(v_a_1387_);
lean_dec_ref_known(v___x_1386_, 1);
v___x_1388_ = l_IO_println___at___00Lean_Elab_printImports_spec__0(v_a_1387_);
if (lean_obj_tag(v___x_1388_) == 0)
{
size_t v___x_1389_; size_t v___x_1390_; 
lean_dec_ref_known(v___x_1388_, 1);
v___x_1389_ = ((size_t)1ULL);
v___x_1390_ = lean_usize_add(v_i_1378_, v___x_1389_);
v_i_1378_ = v___x_1390_;
v_b_1379_ = v___x_1385_;
goto _start;
}
else
{
return v___x_1388_;
}
}
else
{
lean_object* v_a_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1399_; 
v_a_1392_ = lean_ctor_get(v___x_1386_, 0);
v_isSharedCheck_1399_ = !lean_is_exclusive(v___x_1386_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1394_ = v___x_1386_;
v_isShared_1395_ = v_isSharedCheck_1399_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_a_1392_);
lean_dec(v___x_1386_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1399_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v___x_1397_; 
if (v_isShared_1395_ == 0)
{
v___x_1397_ = v___x_1394_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1398_; 
v_reuseFailAlloc_1398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1398_, 0, v_a_1392_);
v___x_1397_ = v_reuseFailAlloc_1398_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
return v___x_1397_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1___boxed(lean_object* v_as_1400_, lean_object* v_sz_1401_, lean_object* v_i_1402_, lean_object* v_b_1403_, lean_object* v___y_1404_){
_start:
{
size_t v_sz_boxed_1405_; size_t v_i_boxed_1406_; lean_object* v_res_1407_; 
v_sz_boxed_1405_ = lean_unbox_usize(v_sz_1401_);
lean_dec(v_sz_1401_);
v_i_boxed_1406_ = lean_unbox_usize(v_i_1402_);
lean_dec(v_i_1402_);
v_res_1407_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1(v_as_1400_, v_sz_boxed_1405_, v_i_boxed_1406_, v_b_1403_);
lean_dec_ref(v_as_1400_);
return v_res_1407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_printImports(lean_object* v_input_1408_, lean_object* v_fileName_1409_){
_start:
{
lean_object* v___x_1411_; 
v___x_1411_ = l_Lean_Elab_parseImports(v_input_1408_, v_fileName_1409_);
if (lean_obj_tag(v___x_1411_) == 0)
{
lean_object* v_a_1412_; lean_object* v_fst_1413_; lean_object* v___x_1414_; size_t v_sz_1415_; size_t v___x_1416_; lean_object* v___x_1417_; 
v_a_1412_ = lean_ctor_get(v___x_1411_, 0);
lean_inc(v_a_1412_);
lean_dec_ref_known(v___x_1411_, 1);
v_fst_1413_ = lean_ctor_get(v_a_1412_, 0);
lean_inc(v_fst_1413_);
lean_dec(v_a_1412_);
v___x_1414_ = lean_box(0);
v_sz_1415_ = lean_array_size(v_fst_1413_);
v___x_1416_ = ((size_t)0ULL);
v___x_1417_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImports_spec__1(v_fst_1413_, v_sz_1415_, v___x_1416_, v___x_1414_);
lean_dec(v_fst_1413_);
if (lean_obj_tag(v___x_1417_) == 0)
{
lean_object* v___x_1419_; uint8_t v_isShared_1420_; uint8_t v_isSharedCheck_1424_; 
v_isSharedCheck_1424_ = !lean_is_exclusive(v___x_1417_);
if (v_isSharedCheck_1424_ == 0)
{
lean_object* v_unused_1425_; 
v_unused_1425_ = lean_ctor_get(v___x_1417_, 0);
lean_dec(v_unused_1425_);
v___x_1419_ = v___x_1417_;
v_isShared_1420_ = v_isSharedCheck_1424_;
goto v_resetjp_1418_;
}
else
{
lean_dec(v___x_1417_);
v___x_1419_ = lean_box(0);
v_isShared_1420_ = v_isSharedCheck_1424_;
goto v_resetjp_1418_;
}
v_resetjp_1418_:
{
lean_object* v___x_1422_; 
if (v_isShared_1420_ == 0)
{
lean_ctor_set(v___x_1419_, 0, v___x_1414_);
v___x_1422_ = v___x_1419_;
goto v_reusejp_1421_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v___x_1414_);
v___x_1422_ = v_reuseFailAlloc_1423_;
goto v_reusejp_1421_;
}
v_reusejp_1421_:
{
return v___x_1422_;
}
}
}
else
{
return v___x_1417_;
}
}
else
{
lean_object* v_a_1426_; lean_object* v___x_1428_; uint8_t v_isShared_1429_; uint8_t v_isSharedCheck_1433_; 
v_a_1426_ = lean_ctor_get(v___x_1411_, 0);
v_isSharedCheck_1433_ = !lean_is_exclusive(v___x_1411_);
if (v_isSharedCheck_1433_ == 0)
{
v___x_1428_ = v___x_1411_;
v_isShared_1429_ = v_isSharedCheck_1433_;
goto v_resetjp_1427_;
}
else
{
lean_inc(v_a_1426_);
lean_dec(v___x_1411_);
v___x_1428_ = lean_box(0);
v_isShared_1429_ = v_isSharedCheck_1433_;
goto v_resetjp_1427_;
}
v_resetjp_1427_:
{
lean_object* v___x_1431_; 
if (v_isShared_1429_ == 0)
{
v___x_1431_ = v___x_1428_;
goto v_reusejp_1430_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v_a_1426_);
v___x_1431_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1430_;
}
v_reusejp_1430_:
{
return v___x_1431_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_printImports___boxed(lean_object* v_input_1434_, lean_object* v_fileName_1435_, lean_object* v_a_1436_){
_start:
{
lean_object* v_res_1437_; 
v_res_1437_ = l_Lean_Elab_printImports(v_input_1434_, v_fileName_1435_);
return v_res_1437_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0(lean_object* v_a_1438_, lean_object* v_as_1439_, size_t v_sz_1440_, size_t v_i_1441_, lean_object* v_b_1442_){
_start:
{
uint8_t v___x_1444_; 
v___x_1444_ = lean_usize_dec_lt(v_i_1441_, v_sz_1440_);
if (v___x_1444_ == 0)
{
lean_object* v___x_1445_; 
lean_dec(v_a_1438_);
v___x_1445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1445_, 0, v_b_1442_);
return v___x_1445_;
}
else
{
lean_object* v_a_1446_; lean_object* v_module_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
v_a_1446_ = lean_array_uget_borrowed(v_as_1439_, v_i_1441_);
v_module_1447_ = lean_ctor_get(v_a_1446_, 0);
v___x_1448_ = lean_box(0);
lean_inc(v_module_1447_);
lean_inc(v_a_1438_);
v___x_1449_ = l_Lean_findLean(v_a_1438_, v_module_1447_);
if (lean_obj_tag(v___x_1449_) == 0)
{
lean_object* v_a_1450_; lean_object* v___x_1451_; 
v_a_1450_ = lean_ctor_get(v___x_1449_, 0);
lean_inc(v_a_1450_);
lean_dec_ref_known(v___x_1449_, 1);
v___x_1451_ = l_IO_println___at___00Lean_Elab_printImports_spec__0(v_a_1450_);
if (lean_obj_tag(v___x_1451_) == 0)
{
size_t v___x_1452_; size_t v___x_1453_; 
lean_dec_ref_known(v___x_1451_, 1);
v___x_1452_ = ((size_t)1ULL);
v___x_1453_ = lean_usize_add(v_i_1441_, v___x_1452_);
v_i_1441_ = v___x_1453_;
v_b_1442_ = v___x_1448_;
goto _start;
}
else
{
lean_dec(v_a_1438_);
return v___x_1451_;
}
}
else
{
lean_object* v_a_1455_; lean_object* v___x_1457_; uint8_t v_isShared_1458_; uint8_t v_isSharedCheck_1462_; 
lean_dec(v_a_1438_);
v_a_1455_ = lean_ctor_get(v___x_1449_, 0);
v_isSharedCheck_1462_ = !lean_is_exclusive(v___x_1449_);
if (v_isSharedCheck_1462_ == 0)
{
v___x_1457_ = v___x_1449_;
v_isShared_1458_ = v_isSharedCheck_1462_;
goto v_resetjp_1456_;
}
else
{
lean_inc(v_a_1455_);
lean_dec(v___x_1449_);
v___x_1457_ = lean_box(0);
v_isShared_1458_ = v_isSharedCheck_1462_;
goto v_resetjp_1456_;
}
v_resetjp_1456_:
{
lean_object* v___x_1460_; 
if (v_isShared_1458_ == 0)
{
v___x_1460_ = v___x_1457_;
goto v_reusejp_1459_;
}
else
{
lean_object* v_reuseFailAlloc_1461_; 
v_reuseFailAlloc_1461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1461_, 0, v_a_1455_);
v___x_1460_ = v_reuseFailAlloc_1461_;
goto v_reusejp_1459_;
}
v_reusejp_1459_:
{
return v___x_1460_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0___boxed(lean_object* v_a_1463_, lean_object* v_as_1464_, lean_object* v_sz_1465_, lean_object* v_i_1466_, lean_object* v_b_1467_, lean_object* v___y_1468_){
_start:
{
size_t v_sz_boxed_1469_; size_t v_i_boxed_1470_; lean_object* v_res_1471_; 
v_sz_boxed_1469_ = lean_unbox_usize(v_sz_1465_);
lean_dec(v_sz_1465_);
v_i_boxed_1470_ = lean_unbox_usize(v_i_1466_);
lean_dec(v_i_1466_);
v_res_1471_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0(v_a_1463_, v_as_1464_, v_sz_boxed_1469_, v_i_boxed_1470_, v_b_1467_);
lean_dec_ref(v_as_1464_);
return v_res_1471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_printImportSrcs(lean_object* v_input_1472_, lean_object* v_fileName_1473_){
_start:
{
lean_object* v___x_1475_; 
v___x_1475_ = l_Lean_getSrcSearchPath();
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v_a_1476_; lean_object* v___x_1477_; 
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
lean_inc(v_a_1476_);
lean_dec_ref_known(v___x_1475_, 1);
v___x_1477_ = l_Lean_Elab_parseImports(v_input_1472_, v_fileName_1473_);
if (lean_obj_tag(v___x_1477_) == 0)
{
lean_object* v_a_1478_; lean_object* v_fst_1479_; lean_object* v___x_1480_; size_t v_sz_1481_; size_t v___x_1482_; lean_object* v___x_1483_; 
v_a_1478_ = lean_ctor_get(v___x_1477_, 0);
lean_inc(v_a_1478_);
lean_dec_ref_known(v___x_1477_, 1);
v_fst_1479_ = lean_ctor_get(v_a_1478_, 0);
lean_inc(v_fst_1479_);
lean_dec(v_a_1478_);
v___x_1480_ = lean_box(0);
v_sz_1481_ = lean_array_size(v_fst_1479_);
v___x_1482_ = ((size_t)0ULL);
v___x_1483_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_printImportSrcs_spec__0(v_a_1476_, v_fst_1479_, v_sz_1481_, v___x_1482_, v___x_1480_);
lean_dec(v_fst_1479_);
if (lean_obj_tag(v___x_1483_) == 0)
{
lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1490_; 
v_isSharedCheck_1490_ = !lean_is_exclusive(v___x_1483_);
if (v_isSharedCheck_1490_ == 0)
{
lean_object* v_unused_1491_; 
v_unused_1491_ = lean_ctor_get(v___x_1483_, 0);
lean_dec(v_unused_1491_);
v___x_1485_ = v___x_1483_;
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
else
{
lean_dec(v___x_1483_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1490_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v___x_1488_; 
if (v_isShared_1486_ == 0)
{
lean_ctor_set(v___x_1485_, 0, v___x_1480_);
v___x_1488_ = v___x_1485_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v___x_1480_);
v___x_1488_ = v_reuseFailAlloc_1489_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
return v___x_1488_;
}
}
}
else
{
return v___x_1483_;
}
}
else
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1499_; 
lean_dec(v_a_1476_);
v_a_1492_ = lean_ctor_get(v___x_1477_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1477_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1494_ = v___x_1477_;
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1477_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1497_; 
if (v_isShared_1495_ == 0)
{
v___x_1497_ = v___x_1494_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_a_1492_);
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
lean_object* v_a_1500_; lean_object* v___x_1502_; uint8_t v_isShared_1503_; uint8_t v_isSharedCheck_1507_; 
lean_dec(v_fileName_1473_);
lean_dec_ref(v_input_1472_);
v_a_1500_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1507_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1507_ == 0)
{
v___x_1502_ = v___x_1475_;
v_isShared_1503_ = v_isSharedCheck_1507_;
goto v_resetjp_1501_;
}
else
{
lean_inc(v_a_1500_);
lean_dec(v___x_1475_);
v___x_1502_ = lean_box(0);
v_isShared_1503_ = v_isSharedCheck_1507_;
goto v_resetjp_1501_;
}
v_resetjp_1501_:
{
lean_object* v___x_1505_; 
if (v_isShared_1503_ == 0)
{
v___x_1505_ = v___x_1502_;
goto v_reusejp_1504_;
}
else
{
lean_object* v_reuseFailAlloc_1506_; 
v_reuseFailAlloc_1506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1506_, 0, v_a_1500_);
v___x_1505_ = v_reuseFailAlloc_1506_;
goto v_reusejp_1504_;
}
v_reusejp_1504_:
{
return v___x_1505_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_printImportSrcs___boxed(lean_object* v_input_1508_, lean_object* v_fileName_1509_, lean_object* v_a_1510_){
_start:
{
lean_object* v_res_1511_; 
v_res_1511_ = l_Lean_Elab_printImportSrcs(v_input_1508_, v_fileName_1509_);
return v_res_1511_;
}
}
lean_object* runtime_initialize_Lean_Parser_Module(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_DeprecatedModule(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Import(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DeprecatedModule(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__1);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__2);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__3);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__4);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__5);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__6);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7 = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars___closed__0___boxed__const__7);
l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars = _init_l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars();
lean_mark_persistent(l___private_Lean_Elab_Import_0__Lean_Elab_osForbiddenChars);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_Module(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Import(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Module(uint8_t builtin);
lean_object* initialize_Lean_Parser_Module(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* initialize_Lean_DeprecatedModule(uint8_t builtin);
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Import(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DeprecatedModule(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Import(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Import(builtin);
}
#ifdef __cplusplus
}
#endif
