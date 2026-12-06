// Lean compiler output
// Module: Lean.Elab.Attributes
// Imports: public import Lean.Elab.Util public import Lean.Compiler.InitAttr import Lean.Parser.Term public import Init.Data.Format.Macro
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
extern lean_object* l_Lean_regularInitAttr;
lean_object* l_Lean_ParametricAttribute_getParam_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_recordExtraModUseFromDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedEffectiveImport_default;
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* l_Lean_Macro_getCurrNamespace(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Elab_liftMacroM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getAttributeImpl(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* l_Lean_expandMacros(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_withoutExporting___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Elab_logException___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Syntax_getSepArgs(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_formatStx(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
static const lean_ctor_object l_Lean_Elab_instInhabitedAttribute_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Elab_instInhabitedAttribute_default___closed__0 = (const lean_object*)&l_Lean_Elab_instInhabitedAttribute_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instInhabitedAttribute_default = (const lean_object*)&l_Lean_Elab_instInhabitedAttribute_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instInhabitedAttribute = (const lean_object*)&l_Lean_Elab_instInhabitedAttribute_default___closed__0_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "@["};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__0_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_Elab_instToFormatAttribute___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__2;
static lean_once_cell_t l_Lean_Elab_instToFormatAttribute___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__3;
static const lean_ctor_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__4 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__4_value;
static const lean_ctor_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__1_value)}};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__5 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__5_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__6 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__6_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "local "};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__7 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__7_value;
static const lean_string_object l_Lean_Elab_instToFormatAttribute___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "scoped "};
static const lean_object* l_Lean_Elab_instToFormatAttribute___lam__0___closed__8 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___lam__0___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Elab_instToFormatAttribute___lam__0(lean_object*);
static const lean_closure_object l_Lean_Elab_instToFormatAttribute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_instToFormatAttribute___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_instToFormatAttribute___closed__0 = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instToFormatAttribute = (const lean_object*)&l_Lean_Elab_instToFormatAttribute___closed__0_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__0 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__1 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__2 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__2_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "scoped"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__3 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__3_value;
static const lean_ctor_object l_Lean_Elab_toAttributeKind___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_toAttributeKind___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_toAttributeKind___closed__4_value_aux_0),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_toAttributeKind___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_toAttributeKind___closed__4_value_aux_1),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_toAttributeKind___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_toAttributeKind___closed__4_value_aux_2),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__3_value),LEAN_SCALAR_PTR_LITERAL(199, 36, 31, 135, 78, 131, 139, 152)}};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__4 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__4_value;
static const lean_string_object l_Lean_Elab_toAttributeKind___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Scoped attributes must be used inside namespaces"};
static const lean_object* l_Lean_Elab_toAttributeKind___closed__5 = (const lean_object*)&l_Lean_Elab_toAttributeKind___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Elab_toAttributeKind(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_toAttributeKind___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_mkAttrKindGlobal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "attrKind"};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__0 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__0_value;
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__0_value),LEAN_SCALAR_PTR_LITERAL(32, 164, 20, 104, 12, 221, 204, 110)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__1 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value;
static const lean_array_object l_Lean_Elab_mkAttrKindGlobal___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__2 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__2_value;
static const lean_string_object l_Lean_Elab_mkAttrKindGlobal___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__3 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__3_value;
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__3_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__4 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__4_value;
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__4_value),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__2_value)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__5 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__5_value;
static const lean_array_object l_Lean_Elab_mkAttrKindGlobal___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__5_value)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__6 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__6_value;
static const lean_ctor_object l_Lean_Elab_mkAttrKindGlobal___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__1_value),((lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__6_value)}};
static const lean_object* l_Lean_Elab_mkAttrKindGlobal___closed__7 = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__7_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_mkAttrKindGlobal = (const lean_object*)&l_Lean_Elab_mkAttrKindGlobal___closed__7_value;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__0___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Elab_elabAttr___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Cannot use attribute `["};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__5___closed__0_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__1;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "]`: module `"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__2 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__5___closed__2_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__3;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__5___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 85, .m_capacity = 85, .m_length = 84, .m_data = "` is loaded for IR only (reached as a private `meta` dependency). Add an import of `"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__4 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__5___closed__4_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__5___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__5;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__5___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__6 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__5___closed__6_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__5___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___closed__7;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Unknown attribute `["};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__8___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__8___closed__0_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__8___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__8___closed__1;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]`"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__8___closed__2 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__8___closed__2_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__8___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__8___closed__3;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__9(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__10(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Attr"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__0_value;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "simple"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__1 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__1_value;
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_0),((lean_object*)&l_Lean_Elab_toAttributeKind___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_1),((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__0_value),LEAN_SCALAR_PTR_LITERAL(7, 175, 252, 195, 22, 42, 161, 63)}};
static const lean_ctor_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value_aux_2),((lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__1_value),LEAN_SCALAR_PTR_LITERAL(107, 67, 254, 234, 65, 174, 209, 53)}};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__2 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__2_value;
static const lean_string_object l_Lean_Elab_elabAttr___redArg___lam__13___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Unknown attribute"};
static const lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__3 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___lam__13___closed__3_value;
static lean_once_cell_t l_Lean_Elab_elabAttr___redArg___lam__13___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___closed__4;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__13(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__11___boxed(lean_object**);
static const lean_closure_object l_Lean_Elab_elabAttr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_elabAttr___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabAttr___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttr___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__6(lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_elabAttrs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_elabAttrs___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_elabAttrs___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__0_value;
static const lean_closure_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__1_value;
static const lean_closure_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__2_value;
static const lean_closure_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__3 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__3_value;
static const lean_closure_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__4 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__4_value;
static const lean_closure_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__5 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__5_value;
static const lean_closure_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__6 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__6_value;
static const lean_ctor_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__0_value),((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__1_value)}};
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__7 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__7_value;
static const lean_ctor_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__7_value),((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__2_value),((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__3_value),((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__4_value),((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__5_value)}};
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__8 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__8_value;
static const lean_ctor_object l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__8_value),((lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__6_value)}};
static const lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__9 = (const lean_object*)&l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Elab_instToFormatAttribute___lam__0___closed__2(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__0));
v___x_11_ = lean_string_length(v___x_10_);
return v___x_11_;
}
}
static lean_object* _init_l_Lean_Elab_instToFormatAttribute___lam__0___closed__3(void){
_start:
{
lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_12_ = lean_obj_once(&l_Lean_Elab_instToFormatAttribute___lam__0___closed__2, &l_Lean_Elab_instToFormatAttribute___lam__0___closed__2_once, _init_l_Lean_Elab_instToFormatAttribute___lam__0___closed__2);
v___x_13_ = lean_nat_to_int(v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_instToFormatAttribute___lam__0(lean_object* v_attr_21_){
_start:
{
uint8_t v_kind_22_; lean_object* v_name_23_; lean_object* v_stx_24_; lean_object* v___y_26_; 
v_kind_22_ = lean_ctor_get_uint8(v_attr_21_, sizeof(void*)*3);
v_name_23_ = lean_ctor_get(v_attr_21_, 0);
lean_inc(v_name_23_);
v_stx_24_ = lean_ctor_get(v_attr_21_, 1);
lean_inc(v_stx_24_);
lean_dec_ref(v_attr_21_);
switch(v_kind_22_)
{
case 0:
{
lean_object* v___x_48_; 
v___x_48_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__6));
v___y_26_ = v___x_48_;
goto v___jp_25_;
}
case 1:
{
lean_object* v___x_49_; 
v___x_49_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__7));
v___y_26_ = v___x_49_;
goto v___jp_25_;
}
default: 
{
lean_object* v___x_50_; 
v___x_50_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__8));
v___y_26_ = v___x_50_;
goto v___jp_25_;
}
}
v___jp_25_:
{
lean_object* v___x_27_; uint8_t v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; uint8_t v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; uint8_t v___x_46_; lean_object* v___x_47_; 
lean_inc_ref(v___y_26_);
v___x_27_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_27_, 0, v___y_26_);
v___x_28_ = 1;
v___x_29_ = l_Lean_Name_toString(v_name_23_, v___x_28_);
v___x_30_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_30_, 0, v___x_29_);
v___x_31_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_31_, 0, v___x_27_);
lean_ctor_set(v___x_31_, 1, v___x_30_);
v___x_32_ = lean_box(0);
v___x_33_ = 0;
v___x_34_ = l_Lean_Syntax_formatStx(v_stx_24_, v___x_32_, v___x_33_);
v___x_35_ = l_Std_Format_defWidth;
v___x_36_ = lean_unsigned_to_nat(0u);
v___x_37_ = l_Std_Format_pretty(v___x_34_, v___x_35_, v___x_36_, v___x_36_);
v___x_38_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_38_, 0, v___x_37_);
v___x_39_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_39_, 0, v___x_31_);
lean_ctor_set(v___x_39_, 1, v___x_38_);
v___x_40_ = lean_obj_once(&l_Lean_Elab_instToFormatAttribute___lam__0___closed__3, &l_Lean_Elab_instToFormatAttribute___lam__0___closed__3_once, _init_l_Lean_Elab_instToFormatAttribute___lam__0___closed__3);
v___x_41_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__4));
v___x_42_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_42_, 0, v___x_41_);
lean_ctor_set(v___x_42_, 1, v___x_39_);
v___x_43_ = ((lean_object*)(l_Lean_Elab_instToFormatAttribute___lam__0___closed__5));
v___x_44_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_42_);
lean_ctor_set(v___x_44_, 1, v___x_43_);
v___x_45_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_45_, 0, v___x_40_);
lean_ctor_set(v___x_45_, 1, v___x_44_);
v___x_46_ = 0;
v___x_47_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_47_, 0, v___x_45_);
lean_ctor_set_uint8(v___x_47_, sizeof(void*)*1, v___x_46_);
return v___x_47_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_toAttributeKind(lean_object* v_attrKindStx_63_, lean_object* v_a_64_, lean_object* v_a_65_){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; uint8_t v___x_68_; 
v___x_66_ = lean_unsigned_to_nat(0u);
v___x_67_ = l_Lean_Syntax_getArg(v_attrKindStx_63_, v___x_66_);
v___x_68_ = l_Lean_Syntax_isNone(v___x_67_);
if (v___x_68_ == 0)
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; 
v___x_69_ = l_Lean_Syntax_getArg(v___x_67_, v___x_66_);
lean_dec(v___x_67_);
v___x_70_ = l_Lean_Syntax_getKind(v___x_69_);
v___x_71_ = ((lean_object*)(l_Lean_Elab_toAttributeKind___closed__4));
v___x_72_ = lean_name_eq(v___x_70_, v___x_71_);
lean_dec(v___x_70_);
if (v___x_72_ == 0)
{
uint8_t v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_73_ = 1;
v___x_74_ = lean_box(v___x_73_);
v___x_75_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_75_, 0, v___x_74_);
lean_ctor_set(v___x_75_, 1, v_a_65_);
return v___x_75_;
}
else
{
lean_object* v___x_76_; 
v___x_76_ = l_Lean_Macro_getCurrNamespace(v_a_64_, v_a_65_);
if (lean_obj_tag(v___x_76_) == 0)
{
lean_object* v_a_77_; lean_object* v_a_78_; lean_object* v___x_80_; uint8_t v_isShared_81_; uint8_t v_isSharedCheck_94_; 
v_a_77_ = lean_ctor_get(v___x_76_, 0);
v_a_78_ = lean_ctor_get(v___x_76_, 1);
v_isSharedCheck_94_ = !lean_is_exclusive(v___x_76_);
if (v_isSharedCheck_94_ == 0)
{
v___x_80_ = v___x_76_;
v_isShared_81_ = v_isSharedCheck_94_;
goto v_resetjp_79_;
}
else
{
lean_inc(v_a_78_);
lean_inc(v_a_77_);
lean_dec(v___x_76_);
v___x_80_ = lean_box(0);
v_isShared_81_ = v_isSharedCheck_94_;
goto v_resetjp_79_;
}
v_resetjp_79_:
{
uint8_t v___x_82_; 
v___x_82_ = l_Lean_Name_isAnonymous(v_a_77_);
lean_dec(v_a_77_);
if (v___x_82_ == 0)
{
uint8_t v___x_83_; lean_object* v___x_84_; lean_object* v___x_86_; 
v___x_83_ = 2;
v___x_84_ = lean_box(v___x_83_);
if (v_isShared_81_ == 0)
{
lean_ctor_set(v___x_80_, 0, v___x_84_);
v___x_86_ = v___x_80_;
goto v_reusejp_85_;
}
else
{
lean_object* v_reuseFailAlloc_87_; 
v_reuseFailAlloc_87_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_87_, 0, v___x_84_);
lean_ctor_set(v_reuseFailAlloc_87_, 1, v_a_78_);
v___x_86_ = v_reuseFailAlloc_87_;
goto v_reusejp_85_;
}
v_reusejp_85_:
{
return v___x_86_;
}
}
else
{
lean_object* v_ref_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_92_; 
v_ref_88_ = lean_ctor_get(v_a_64_, 5);
v___x_89_ = ((lean_object*)(l_Lean_Elab_toAttributeKind___closed__5));
lean_inc(v_ref_88_);
v___x_90_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_90_, 0, v_ref_88_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
if (v_isShared_81_ == 0)
{
lean_ctor_set_tag(v___x_80_, 1);
lean_ctor_set(v___x_80_, 0, v___x_90_);
v___x_92_ = v___x_80_;
goto v_reusejp_91_;
}
else
{
lean_object* v_reuseFailAlloc_93_; 
v_reuseFailAlloc_93_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_93_, 0, v___x_90_);
lean_ctor_set(v_reuseFailAlloc_93_, 1, v_a_78_);
v___x_92_ = v_reuseFailAlloc_93_;
goto v_reusejp_91_;
}
v_reusejp_91_:
{
return v___x_92_;
}
}
}
}
else
{
lean_object* v_a_95_; lean_object* v_a_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_103_; 
v_a_95_ = lean_ctor_get(v___x_76_, 0);
v_a_96_ = lean_ctor_get(v___x_76_, 1);
v_isSharedCheck_103_ = !lean_is_exclusive(v___x_76_);
if (v_isSharedCheck_103_ == 0)
{
v___x_98_ = v___x_76_;
v_isShared_99_ = v_isSharedCheck_103_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_a_96_);
lean_inc(v_a_95_);
lean_dec(v___x_76_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_103_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v___x_101_; 
if (v_isShared_99_ == 0)
{
v___x_101_ = v___x_98_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v_a_95_);
lean_ctor_set(v_reuseFailAlloc_102_, 1, v_a_96_);
v___x_101_ = v_reuseFailAlloc_102_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
return v___x_101_;
}
}
}
}
}
else
{
uint8_t v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
lean_dec(v___x_67_);
v___x_104_ = 0;
v___x_105_ = lean_box(v___x_104_);
v___x_106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
lean_ctor_set(v___x_106_, 1, v_a_65_);
return v___x_106_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_toAttributeKind___boxed(lean_object* v_attrKindStx_107_, lean_object* v_a_108_, lean_object* v_a_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lean_Elab_toAttributeKind(v_attrKindStx_107_, v_a_108_, v_a_109_);
lean_dec_ref(v_a_108_);
lean_dec(v_attrKindStx_107_);
return v_res_110_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_elabAttr___redArg___lam__0(lean_object* v_k_141_){
_start:
{
lean_object* v___x_142_; uint8_t v___x_143_; 
v___x_142_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__0___closed__1));
v___x_143_ = lean_name_eq(v_k_141_, v___x_142_);
if (v___x_143_ == 0)
{
uint8_t v___x_144_; 
v___x_144_ = 1;
return v___x_144_;
}
else
{
uint8_t v___x_145_; 
v___x_145_ = 0;
return v___x_145_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__0___boxed(lean_object* v_k_146_){
_start:
{
uint8_t v_res_147_; lean_object* v_r_148_; 
v_res_147_ = l_Lean_Elab_elabAttr___redArg___lam__0(v_k_146_);
lean_dec(v_k_146_);
v_r_148_ = lean_box(v_res_147_);
return v_r_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__1(uint8_t v_attrKind_149_, lean_object* v_attrName_150_, lean_object* v_attr_151_, lean_object* v_toPure_152_, lean_object* v_____r_153_){
_start:
{
lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_154_ = lean_box(0);
v___x_155_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_155_, 0, v_attrName_150_);
lean_ctor_set(v___x_155_, 1, v_attr_151_);
lean_ctor_set(v___x_155_, 2, v___x_154_);
lean_ctor_set_uint8(v___x_155_, sizeof(void*)*3, v_attrKind_149_);
v___x_156_ = lean_apply_2(v_toPure_152_, lean_box(0), v___x_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__1___boxed(lean_object* v_attrKind_157_, lean_object* v_attrName_158_, lean_object* v_attr_159_, lean_object* v_toPure_160_, lean_object* v_____r_161_){
_start:
{
uint8_t v_attrKind_boxed_162_; lean_object* v_res_163_; 
v_attrKind_boxed_162_ = lean_unbox(v_attrKind_157_);
v_res_163_ = l_Lean_Elab_elabAttr___redArg___lam__1(v_attrKind_boxed_162_, v_attrName_158_, v_attr_159_, v_toPure_160_, v_____r_161_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__2(lean_object* v___f_164_, lean_object* v_____r_165_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = lean_apply_1(v___f_164_, v_____r_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__3(lean_object* v_inst_167_, lean_object* v_inst_168_, lean_object* v_inst_169_, lean_object* v_inst_170_, lean_object* v_toMonadRef_171_, lean_object* v_inst_172_, lean_object* v_ref_173_, uint8_t v___x_174_, lean_object* v_toBind_175_, lean_object* v___f_176_, lean_object* v_____r_177_){
_start:
{
lean_object* v___x_178_; lean_object* v___x_179_; 
v___x_178_ = l_Lean_recordExtraModUseFromDecl___redArg(v_inst_167_, v_inst_168_, v_inst_169_, v_inst_170_, v_toMonadRef_171_, v_inst_172_, v_ref_173_, v___x_174_);
v___x_179_ = lean_apply_4(v_toBind_175_, lean_box(0), lean_box(0), v___x_178_, v___f_176_);
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__3___boxed(lean_object* v_inst_180_, lean_object* v_inst_181_, lean_object* v_inst_182_, lean_object* v_inst_183_, lean_object* v_toMonadRef_184_, lean_object* v_inst_185_, lean_object* v_ref_186_, lean_object* v___x_187_, lean_object* v_toBind_188_, lean_object* v___f_189_, lean_object* v_____r_190_){
_start:
{
uint8_t v___x_1230__boxed_191_; lean_object* v_res_192_; 
v___x_1230__boxed_191_ = lean_unbox(v___x_187_);
v_res_192_ = l_Lean_Elab_elabAttr___redArg___lam__3(v_inst_180_, v_inst_181_, v_inst_182_, v_inst_183_, v_toMonadRef_184_, v_inst_185_, v_ref_186_, v___x_1230__boxed_191_, v_toBind_188_, v___f_189_, v_____r_190_);
return v_res_192_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__1(void){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__5___closed__0));
v___x_195_ = l_Lean_stringToMessageData(v___x_194_);
return v___x_195_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__3(void){
_start:
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__5___closed__2));
v___x_198_ = l_Lean_stringToMessageData(v___x_197_);
return v___x_198_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__5(void){
_start:
{
lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_200_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__5___closed__4));
v___x_201_ = l_Lean_stringToMessageData(v___x_200_);
return v___x_201_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__7(void){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_203_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__5___closed__6));
v___x_204_ = l_Lean_stringToMessageData(v___x_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__5(lean_object* v___f_205_, lean_object* v_val_206_, lean_object* v___x_207_, lean_object* v_attrName_208_, lean_object* v_inst_209_, lean_object* v_inst_210_, lean_object* v_toBind_211_, lean_object* v___f_212_, lean_object* v_env_213_){
_start:
{
lean_object* v___x_214_; lean_object* v_modules_215_; lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_214_ = l_Lean_Environment_header(v_env_213_);
v_modules_215_ = lean_ctor_get(v___x_214_, 3);
lean_inc_ref(v_modules_215_);
lean_dec_ref(v___x_214_);
v___x_219_ = lean_array_get_size(v_modules_215_);
v___x_220_ = lean_nat_dec_lt(v_val_206_, v___x_219_);
if (v___x_220_ == 0)
{
if (v___x_220_ == 0)
{
lean_dec_ref(v_modules_215_);
lean_dec(v___f_212_);
lean_dec(v_toBind_211_);
lean_dec_ref(v_inst_210_);
lean_dec_ref(v_inst_209_);
lean_dec(v_attrName_208_);
goto v___jp_216_;
}
else
{
lean_object* v___x_221_; uint8_t v_hasData_222_; 
v___x_221_ = lean_array_fget_borrowed(v_modules_215_, v_val_206_);
v_hasData_222_ = lean_ctor_get_uint8(v___x_221_, sizeof(void*)*1 + 1);
if (v_hasData_222_ == 0)
{
lean_object* v___x_223_; lean_object* v_toImport_224_; lean_object* v_module_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
lean_dec(v___f_205_);
v___x_223_ = lean_array_get(v___x_207_, v_modules_215_, v_val_206_);
lean_dec_ref(v_modules_215_);
v_toImport_224_ = lean_ctor_get(v___x_223_, 0);
lean_inc_ref(v_toImport_224_);
lean_dec(v___x_223_);
v_module_225_ = lean_ctor_get(v_toImport_224_, 0);
lean_inc(v_module_225_);
lean_dec_ref(v_toImport_224_);
v___x_226_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__1, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__1_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__1);
v___x_227_ = l_Lean_MessageData_ofName(v_attrName_208_);
v___x_228_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_228_, 0, v___x_226_);
lean_ctor_set(v___x_228_, 1, v___x_227_);
v___x_229_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__3, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__3_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__3);
v___x_230_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_230_, 0, v___x_228_);
lean_ctor_set(v___x_230_, 1, v___x_229_);
v___x_231_ = l_Lean_MessageData_ofName(v_module_225_);
lean_inc_ref(v___x_231_);
v___x_232_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_230_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___x_233_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__5, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__5_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__5);
v___x_234_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_234_, 0, v___x_232_);
lean_ctor_set(v___x_234_, 1, v___x_233_);
v___x_235_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_235_, 0, v___x_234_);
lean_ctor_set(v___x_235_, 1, v___x_231_);
v___x_236_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__7, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__7_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__7);
v___x_237_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_237_, 0, v___x_235_);
lean_ctor_set(v___x_237_, 1, v___x_236_);
v___x_238_ = l_Lean_throwError___redArg(v_inst_209_, v_inst_210_, v___x_237_);
v___x_239_ = lean_apply_4(v_toBind_211_, lean_box(0), lean_box(0), v___x_238_, v___f_212_);
return v___x_239_;
}
else
{
lean_dec_ref(v_modules_215_);
lean_dec(v___f_212_);
lean_dec(v_toBind_211_);
lean_dec_ref(v_inst_210_);
lean_dec_ref(v_inst_209_);
lean_dec(v_attrName_208_);
goto v___jp_216_;
}
}
}
else
{
lean_object* v___x_240_; uint8_t v_hasData_241_; 
v___x_240_ = lean_array_fget(v_modules_215_, v_val_206_);
lean_dec_ref(v_modules_215_);
v_hasData_241_ = lean_ctor_get_uint8(v___x_240_, sizeof(void*)*1 + 1);
if (v_hasData_241_ == 0)
{
lean_object* v_toImport_242_; lean_object* v_module_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
lean_dec(v___f_205_);
v_toImport_242_ = lean_ctor_get(v___x_240_, 0);
lean_inc_ref(v_toImport_242_);
lean_dec(v___x_240_);
v_module_243_ = lean_ctor_get(v_toImport_242_, 0);
lean_inc(v_module_243_);
lean_dec_ref(v_toImport_242_);
v___x_244_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__1, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__1_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__1);
v___x_245_ = l_Lean_MessageData_ofName(v_attrName_208_);
v___x_246_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_246_, 0, v___x_244_);
lean_ctor_set(v___x_246_, 1, v___x_245_);
v___x_247_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__3, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__3_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__3);
v___x_248_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_248_, 0, v___x_246_);
lean_ctor_set(v___x_248_, 1, v___x_247_);
v___x_249_ = l_Lean_MessageData_ofName(v_module_243_);
lean_inc_ref(v___x_249_);
v___x_250_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_250_, 0, v___x_248_);
lean_ctor_set(v___x_250_, 1, v___x_249_);
v___x_251_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__5, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__5_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__5);
v___x_252_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_252_, 0, v___x_250_);
lean_ctor_set(v___x_252_, 1, v___x_251_);
v___x_253_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_252_);
lean_ctor_set(v___x_253_, 1, v___x_249_);
v___x_254_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__5___closed__7, &l_Lean_Elab_elabAttr___redArg___lam__5___closed__7_once, _init_l_Lean_Elab_elabAttr___redArg___lam__5___closed__7);
v___x_255_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_255_, 0, v___x_253_);
lean_ctor_set(v___x_255_, 1, v___x_254_);
v___x_256_ = l_Lean_throwError___redArg(v_inst_209_, v_inst_210_, v___x_255_);
v___x_257_ = lean_apply_4(v_toBind_211_, lean_box(0), lean_box(0), v___x_256_, v___f_212_);
return v___x_257_;
}
else
{
lean_dec(v___x_240_);
lean_dec(v___f_212_);
lean_dec(v_toBind_211_);
lean_dec_ref(v_inst_210_);
lean_dec_ref(v_inst_209_);
lean_dec(v_attrName_208_);
goto v___jp_216_;
}
}
v___jp_216_:
{
lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_217_ = lean_box(0);
v___x_218_ = lean_apply_1(v___f_205_, v___x_217_);
return v___x_218_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__5___boxed(lean_object* v___f_258_, lean_object* v_val_259_, lean_object* v___x_260_, lean_object* v_attrName_261_, lean_object* v_inst_262_, lean_object* v_inst_263_, lean_object* v_toBind_264_, lean_object* v___f_265_, lean_object* v_env_266_){
_start:
{
lean_object* v_res_267_; 
v_res_267_ = l_Lean_Elab_elabAttr___redArg___lam__5(v___f_258_, v_val_259_, v___x_260_, v_attrName_261_, v_inst_262_, v_inst_263_, v_toBind_264_, v___f_265_, v_env_266_);
lean_dec_ref(v_env_266_);
lean_dec_ref(v___x_260_);
lean_dec(v_val_259_);
return v_res_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__4(lean_object* v_ref_268_, lean_object* v___f_269_, lean_object* v___x_270_, lean_object* v_attrName_271_, lean_object* v_inst_272_, lean_object* v_inst_273_, lean_object* v_toBind_274_, lean_object* v___f_275_, lean_object* v_getEnv_276_, lean_object* v_____do__lift_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l_Lean_Environment_getModuleIdxFor_x3f(v_____do__lift_277_, v_ref_268_);
if (lean_obj_tag(v___x_278_) == 1)
{
lean_object* v_val_279_; lean_object* v___f_280_; lean_object* v___x_281_; 
v_val_279_ = lean_ctor_get(v___x_278_, 0);
lean_inc(v_val_279_);
lean_dec_ref_known(v___x_278_, 1);
lean_inc(v_toBind_274_);
v___f_280_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__5___boxed), 9, 8);
lean_closure_set(v___f_280_, 0, v___f_269_);
lean_closure_set(v___f_280_, 1, v_val_279_);
lean_closure_set(v___f_280_, 2, v___x_270_);
lean_closure_set(v___f_280_, 3, v_attrName_271_);
lean_closure_set(v___f_280_, 4, v_inst_272_);
lean_closure_set(v___f_280_, 5, v_inst_273_);
lean_closure_set(v___f_280_, 6, v_toBind_274_);
lean_closure_set(v___f_280_, 7, v___f_275_);
v___x_281_ = lean_apply_4(v_toBind_274_, lean_box(0), lean_box(0), v_getEnv_276_, v___f_280_);
return v___x_281_;
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; 
lean_dec(v___x_278_);
lean_dec(v_getEnv_276_);
lean_dec(v___f_275_);
lean_dec(v_toBind_274_);
lean_dec_ref(v_inst_273_);
lean_dec_ref(v_inst_272_);
lean_dec(v_attrName_271_);
lean_dec_ref(v___x_270_);
v___x_282_ = lean_box(0);
v___x_283_ = lean_apply_1(v___f_269_, v___x_282_);
return v___x_283_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__4___boxed(lean_object* v_ref_284_, lean_object* v___f_285_, lean_object* v___x_286_, lean_object* v_attrName_287_, lean_object* v_inst_288_, lean_object* v_inst_289_, lean_object* v_toBind_290_, lean_object* v___f_291_, lean_object* v_getEnv_292_, lean_object* v_____do__lift_293_){
_start:
{
lean_object* v_res_294_; 
v_res_294_ = l_Lean_Elab_elabAttr___redArg___lam__4(v_ref_284_, v___f_285_, v___x_286_, v_attrName_287_, v_inst_288_, v_inst_289_, v_toBind_290_, v___f_291_, v_getEnv_292_, v_____do__lift_293_);
lean_dec_ref(v_____do__lift_293_);
lean_dec(v_ref_284_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__6(lean_object* v_a_295_, lean_object* v___x_296_, lean_object* v___f_297_, lean_object* v_inst_298_, lean_object* v_inst_299_, lean_object* v_inst_300_, lean_object* v_inst_301_, lean_object* v_toMonadRef_302_, lean_object* v_inst_303_, lean_object* v_toBind_304_, lean_object* v___f_305_, lean_object* v___x_306_, lean_object* v_attrName_307_, lean_object* v_inst_308_, lean_object* v_getEnv_309_, lean_object* v_____do__lift_310_){
_start:
{
lean_object* v_toAttributeImplCore_311_; lean_object* v_ref_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v_toAttributeImplCore_311_ = lean_ctor_get(v_a_295_, 0);
lean_inc_ref(v_toAttributeImplCore_311_);
lean_dec_ref(v_a_295_);
v_ref_312_ = lean_ctor_get(v_toAttributeImplCore_311_, 0);
lean_inc_n(v_ref_312_, 2);
lean_dec_ref(v_toAttributeImplCore_311_);
v___x_313_ = l_Lean_regularInitAttr;
v___x_314_ = l_Lean_ParametricAttribute_getParam_x3f___redArg(v___x_296_, v___x_313_, v_____do__lift_310_, v_ref_312_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v___x_315_; lean_object* v___x_316_; 
lean_dec(v_ref_312_);
lean_dec(v_getEnv_309_);
lean_dec_ref(v_inst_308_);
lean_dec(v_attrName_307_);
lean_dec_ref(v___x_306_);
lean_dec(v___f_305_);
lean_dec(v_toBind_304_);
lean_dec(v_inst_303_);
lean_dec_ref(v_toMonadRef_302_);
lean_dec_ref(v_inst_301_);
lean_dec_ref(v_inst_300_);
lean_dec_ref(v_inst_299_);
lean_dec_ref(v_inst_298_);
v___x_315_ = lean_box(0);
v___x_316_ = lean_apply_1(v___f_297_, v___x_315_);
return v___x_316_;
}
else
{
uint8_t v___x_317_; lean_object* v___x_318_; lean_object* v___f_319_; lean_object* v___f_320_; lean_object* v___f_321_; lean_object* v___x_322_; 
lean_dec_ref_known(v___x_314_, 1);
lean_dec(v___f_297_);
v___x_317_ = 1;
v___x_318_ = lean_box(v___x_317_);
lean_inc_n(v_toBind_304_, 2);
lean_inc(v_ref_312_);
lean_inc_ref(v_inst_298_);
v___f_319_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__3___boxed), 11, 10);
lean_closure_set(v___f_319_, 0, v_inst_298_);
lean_closure_set(v___f_319_, 1, v_inst_299_);
lean_closure_set(v___f_319_, 2, v_inst_300_);
lean_closure_set(v___f_319_, 3, v_inst_301_);
lean_closure_set(v___f_319_, 4, v_toMonadRef_302_);
lean_closure_set(v___f_319_, 5, v_inst_303_);
lean_closure_set(v___f_319_, 6, v_ref_312_);
lean_closure_set(v___f_319_, 7, v___x_318_);
lean_closure_set(v___f_319_, 8, v_toBind_304_);
lean_closure_set(v___f_319_, 9, v___f_305_);
lean_inc_ref(v___f_319_);
v___f_320_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__2), 2, 1);
lean_closure_set(v___f_320_, 0, v___f_319_);
lean_inc(v_getEnv_309_);
v___f_321_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__4___boxed), 10, 9);
lean_closure_set(v___f_321_, 0, v_ref_312_);
lean_closure_set(v___f_321_, 1, v___f_319_);
lean_closure_set(v___f_321_, 2, v___x_306_);
lean_closure_set(v___f_321_, 3, v_attrName_307_);
lean_closure_set(v___f_321_, 4, v_inst_298_);
lean_closure_set(v___f_321_, 5, v_inst_308_);
lean_closure_set(v___f_321_, 6, v_toBind_304_);
lean_closure_set(v___f_321_, 7, v___f_320_);
lean_closure_set(v___f_321_, 8, v_getEnv_309_);
v___x_322_ = lean_apply_4(v_toBind_304_, lean_box(0), lean_box(0), v_getEnv_309_, v___f_321_);
return v___x_322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__7(lean_object* v_attrName_323_, lean_object* v___x_324_, lean_object* v___f_325_, lean_object* v_inst_326_, lean_object* v_inst_327_, lean_object* v_inst_328_, lean_object* v_inst_329_, lean_object* v_toMonadRef_330_, lean_object* v_inst_331_, lean_object* v_toBind_332_, lean_object* v___f_333_, lean_object* v___x_334_, lean_object* v_inst_335_, lean_object* v_getEnv_336_, lean_object* v_____do__lift_337_){
_start:
{
lean_object* v___x_338_; 
lean_inc(v_attrName_323_);
v___x_338_ = l_Lean_getAttributeImpl(v_____do__lift_337_, v_attrName_323_);
if (lean_obj_tag(v___x_338_) == 1)
{
lean_object* v_a_339_; lean_object* v___f_340_; lean_object* v___x_341_; 
v_a_339_ = lean_ctor_get(v___x_338_, 0);
lean_inc(v_a_339_);
lean_dec_ref_known(v___x_338_, 1);
lean_inc(v_getEnv_336_);
lean_inc(v_toBind_332_);
v___f_340_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__6), 16, 15);
lean_closure_set(v___f_340_, 0, v_a_339_);
lean_closure_set(v___f_340_, 1, v___x_324_);
lean_closure_set(v___f_340_, 2, v___f_325_);
lean_closure_set(v___f_340_, 3, v_inst_326_);
lean_closure_set(v___f_340_, 4, v_inst_327_);
lean_closure_set(v___f_340_, 5, v_inst_328_);
lean_closure_set(v___f_340_, 6, v_inst_329_);
lean_closure_set(v___f_340_, 7, v_toMonadRef_330_);
lean_closure_set(v___f_340_, 8, v_inst_331_);
lean_closure_set(v___f_340_, 9, v_toBind_332_);
lean_closure_set(v___f_340_, 10, v___f_333_);
lean_closure_set(v___f_340_, 11, v___x_334_);
lean_closure_set(v___f_340_, 12, v_attrName_323_);
lean_closure_set(v___f_340_, 13, v_inst_335_);
lean_closure_set(v___f_340_, 14, v_getEnv_336_);
v___x_341_ = lean_apply_4(v_toBind_332_, lean_box(0), lean_box(0), v_getEnv_336_, v___f_340_);
return v___x_341_;
}
else
{
lean_object* v___x_342_; lean_object* v___x_343_; 
lean_dec_ref(v___x_338_);
lean_dec(v_getEnv_336_);
lean_dec_ref(v_inst_335_);
lean_dec_ref(v___x_334_);
lean_dec(v___f_333_);
lean_dec(v_toBind_332_);
lean_dec(v_inst_331_);
lean_dec_ref(v_toMonadRef_330_);
lean_dec_ref(v_inst_329_);
lean_dec_ref(v_inst_328_);
lean_dec_ref(v_inst_327_);
lean_dec_ref(v_inst_326_);
lean_dec(v___x_324_);
lean_dec(v_attrName_323_);
v___x_342_ = lean_box(0);
v___x_343_ = lean_apply_1(v___f_325_, v___x_342_);
return v___x_343_;
}
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__8___closed__1(void){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_345_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__8___closed__0));
v___x_346_ = l_Lean_stringToMessageData(v___x_345_);
return v___x_346_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__8___closed__3(void){
_start:
{
lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_348_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__8___closed__2));
v___x_349_ = l_Lean_stringToMessageData(v___x_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__8(lean_object* v_attrName_350_, lean_object* v_toBind_351_, lean_object* v_getEnv_352_, lean_object* v___f_353_, lean_object* v_inst_354_, lean_object* v_inst_355_, lean_object* v_____do__lift_356_){
_start:
{
lean_object* v___x_357_; 
lean_inc(v_attrName_350_);
v___x_357_ = l_Lean_getAttributeImpl(v_____do__lift_356_, v_attrName_350_);
if (lean_obj_tag(v___x_357_) == 1)
{
lean_object* v___x_358_; 
lean_dec_ref_known(v___x_357_, 1);
lean_dec_ref(v_inst_355_);
lean_dec_ref(v_inst_354_);
lean_dec(v_attrName_350_);
v___x_358_ = lean_apply_4(v_toBind_351_, lean_box(0), lean_box(0), v_getEnv_352_, v___f_353_);
return v___x_358_;
}
else
{
lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
lean_dec_ref(v___x_357_);
lean_dec(v___f_353_);
lean_dec(v_getEnv_352_);
lean_dec(v_toBind_351_);
v___x_359_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__8___closed__1, &l_Lean_Elab_elabAttr___redArg___lam__8___closed__1_once, _init_l_Lean_Elab_elabAttr___redArg___lam__8___closed__1);
v___x_360_ = l_Lean_MessageData_ofName(v_attrName_350_);
v___x_361_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_361_, 0, v___x_359_);
lean_ctor_set(v___x_361_, 1, v___x_360_);
v___x_362_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__8___closed__3, &l_Lean_Elab_elabAttr___redArg___lam__8___closed__3_once, _init_l_Lean_Elab_elabAttr___redArg___lam__8___closed__3);
v___x_363_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_363_, 0, v___x_361_);
lean_ctor_set(v___x_363_, 1, v___x_362_);
v___x_364_ = l_Lean_throwError___redArg(v_inst_354_, v_inst_355_, v___x_363_);
return v___x_364_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__9(lean_object* v_inst_365_, uint8_t v_attrKind_366_, lean_object* v_attr_367_, lean_object* v_toPure_368_, lean_object* v___x_369_, lean_object* v_inst_370_, lean_object* v_inst_371_, lean_object* v_inst_372_, lean_object* v_toMonadRef_373_, lean_object* v_inst_374_, lean_object* v_toBind_375_, lean_object* v___x_376_, lean_object* v_inst_377_, lean_object* v_attrName_378_){
_start:
{
lean_object* v_getEnv_379_; lean_object* v___x_380_; lean_object* v___f_381_; lean_object* v___f_382_; lean_object* v___f_383_; lean_object* v___f_384_; lean_object* v___x_385_; 
v_getEnv_379_ = lean_ctor_get(v_inst_365_, 0);
lean_inc_n(v_getEnv_379_, 3);
v___x_380_ = lean_box(v_attrKind_366_);
lean_inc_n(v_attrName_378_, 2);
v___f_381_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_381_, 0, v___x_380_);
lean_closure_set(v___f_381_, 1, v_attrName_378_);
lean_closure_set(v___f_381_, 2, v_attr_367_);
lean_closure_set(v___f_381_, 3, v_toPure_368_);
lean_inc_ref(v___f_381_);
v___f_382_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__2), 2, 1);
lean_closure_set(v___f_382_, 0, v___f_381_);
lean_inc_ref(v_inst_377_);
lean_inc_n(v_toBind_375_, 2);
lean_inc_ref(v_inst_370_);
v___f_383_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__7), 15, 14);
lean_closure_set(v___f_383_, 0, v_attrName_378_);
lean_closure_set(v___f_383_, 1, v___x_369_);
lean_closure_set(v___f_383_, 2, v___f_381_);
lean_closure_set(v___f_383_, 3, v_inst_370_);
lean_closure_set(v___f_383_, 4, v_inst_365_);
lean_closure_set(v___f_383_, 5, v_inst_371_);
lean_closure_set(v___f_383_, 6, v_inst_372_);
lean_closure_set(v___f_383_, 7, v_toMonadRef_373_);
lean_closure_set(v___f_383_, 8, v_inst_374_);
lean_closure_set(v___f_383_, 9, v_toBind_375_);
lean_closure_set(v___f_383_, 10, v___f_382_);
lean_closure_set(v___f_383_, 11, v___x_376_);
lean_closure_set(v___f_383_, 12, v_inst_377_);
lean_closure_set(v___f_383_, 13, v_getEnv_379_);
v___f_384_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__8), 7, 6);
lean_closure_set(v___f_384_, 0, v_attrName_378_);
lean_closure_set(v___f_384_, 1, v_toBind_375_);
lean_closure_set(v___f_384_, 2, v_getEnv_379_);
lean_closure_set(v___f_384_, 3, v___f_383_);
lean_closure_set(v___f_384_, 4, v_inst_370_);
lean_closure_set(v___f_384_, 5, v_inst_377_);
v___x_385_ = lean_apply_4(v_toBind_375_, lean_box(0), lean_box(0), v_getEnv_379_, v___f_384_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__9___boxed(lean_object* v_inst_386_, lean_object* v_attrKind_387_, lean_object* v_attr_388_, lean_object* v_toPure_389_, lean_object* v___x_390_, lean_object* v_inst_391_, lean_object* v_inst_392_, lean_object* v_inst_393_, lean_object* v_toMonadRef_394_, lean_object* v_inst_395_, lean_object* v_toBind_396_, lean_object* v___x_397_, lean_object* v_inst_398_, lean_object* v_attrName_399_){
_start:
{
uint8_t v_attrKind_boxed_400_; lean_object* v_res_401_; 
v_attrKind_boxed_400_ = lean_unbox(v_attrKind_387_);
v_res_401_ = l_Lean_Elab_elabAttr___redArg___lam__9(v_inst_386_, v_attrKind_boxed_400_, v_attr_388_, v_toPure_389_, v___x_390_, v_inst_391_, v_inst_392_, v_inst_393_, v_toMonadRef_394_, v_inst_395_, v_toBind_396_, v___x_397_, v_inst_398_, v_attrName_399_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__10(lean_object* v___f_402_, lean_object* v_attrName_403_){
_start:
{
lean_object* v___x_404_; 
v___x_404_ = lean_apply_1(v___f_402_, v_attrName_403_);
return v___x_404_;
}
}
static lean_object* _init_l_Lean_Elab_elabAttr___redArg___lam__13___closed__4(void){
_start:
{
lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_413_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__13___closed__3));
v___x_414_ = l_Lean_stringToMessageData(v___x_413_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__13(lean_object* v_inst_415_, uint8_t v_attrKind_416_, lean_object* v_toPure_417_, lean_object* v___x_418_, lean_object* v_inst_419_, lean_object* v_inst_420_, lean_object* v_inst_421_, lean_object* v_toMonadRef_422_, lean_object* v_inst_423_, lean_object* v_toBind_424_, lean_object* v___x_425_, lean_object* v_inst_426_, lean_object* v___x_427_, lean_object* v_attr_428_){
_start:
{
lean_object* v___x_429_; lean_object* v___f_430_; lean_object* v___x_431_; lean_object* v___x_432_; uint8_t v___x_433_; 
v___x_429_ = lean_box(v_attrKind_416_);
lean_inc_ref(v_inst_426_);
lean_inc(v_toBind_424_);
lean_inc_ref(v_inst_419_);
lean_inc(v_toPure_417_);
lean_inc_n(v_attr_428_, 2);
v___f_430_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__9___boxed), 14, 13);
lean_closure_set(v___f_430_, 0, v_inst_415_);
lean_closure_set(v___f_430_, 1, v___x_429_);
lean_closure_set(v___f_430_, 2, v_attr_428_);
lean_closure_set(v___f_430_, 3, v_toPure_417_);
lean_closure_set(v___f_430_, 4, v___x_418_);
lean_closure_set(v___f_430_, 5, v_inst_419_);
lean_closure_set(v___f_430_, 6, v_inst_420_);
lean_closure_set(v___f_430_, 7, v_inst_421_);
lean_closure_set(v___f_430_, 8, v_toMonadRef_422_);
lean_closure_set(v___f_430_, 9, v_inst_423_);
lean_closure_set(v___f_430_, 10, v_toBind_424_);
lean_closure_set(v___f_430_, 11, v___x_425_);
lean_closure_set(v___f_430_, 12, v_inst_426_);
v___x_431_ = l_Lean_Syntax_getKind(v_attr_428_);
v___x_432_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___lam__13___closed__2));
v___x_433_ = lean_name_eq(v___x_431_, v___x_432_);
if (v___x_433_ == 0)
{
if (lean_obj_tag(v___x_431_) == 1)
{
lean_object* v_str_434_; lean_object* v___f_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; 
lean_dec(v_attr_428_);
lean_dec_ref(v_inst_426_);
lean_dec_ref(v_inst_419_);
v_str_434_ = lean_ctor_get(v___x_431_, 1);
lean_inc_ref(v_str_434_);
lean_dec_ref_known(v___x_431_, 2);
v___f_435_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__10), 2, 1);
lean_closure_set(v___f_435_, 0, v___f_430_);
v___x_436_ = lean_box(0);
v___x_437_ = l_Lean_Name_str___override(v___x_436_, v_str_434_);
v___x_438_ = lean_apply_2(v_toPure_417_, lean_box(0), v___x_437_);
v___x_439_ = lean_apply_4(v_toBind_424_, lean_box(0), lean_box(0), v___x_438_, v___f_435_);
return v___x_439_;
}
else
{
lean_object* v___f_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
lean_dec(v___x_431_);
lean_dec(v_toPure_417_);
v___f_440_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__10), 2, 1);
lean_closure_set(v___f_440_, 0, v___f_430_);
v___x_441_ = lean_obj_once(&l_Lean_Elab_elabAttr___redArg___lam__13___closed__4, &l_Lean_Elab_elabAttr___redArg___lam__13___closed__4_once, _init_l_Lean_Elab_elabAttr___redArg___lam__13___closed__4);
v___x_442_ = l_Lean_throwErrorAt___redArg(v_inst_419_, v_inst_426_, v_attr_428_, v___x_441_);
v___x_443_ = lean_apply_4(v_toBind_424_, lean_box(0), lean_box(0), v___x_442_, v___f_440_);
return v___x_443_;
}
}
else
{
lean_object* v___f_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; 
lean_dec(v___x_431_);
lean_dec_ref(v_inst_426_);
lean_dec_ref(v_inst_419_);
v___f_444_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__10), 2, 1);
lean_closure_set(v___f_444_, 0, v___f_430_);
v___x_445_ = l_Lean_Syntax_getArg(v_attr_428_, v___x_427_);
lean_dec(v_attr_428_);
v___x_446_ = l_Lean_Syntax_getId(v___x_445_);
lean_dec(v___x_445_);
v___x_447_ = l_Lean_Name_eraseMacroScopes(v___x_446_);
lean_dec(v___x_446_);
v___x_448_ = lean_apply_2(v_toPure_417_, lean_box(0), v___x_447_);
v___x_449_ = lean_apply_4(v_toBind_424_, lean_box(0), lean_box(0), v___x_448_, v___f_444_);
return v___x_449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__13___boxed(lean_object* v_inst_450_, lean_object* v_attrKind_451_, lean_object* v_toPure_452_, lean_object* v___x_453_, lean_object* v_inst_454_, lean_object* v_inst_455_, lean_object* v_inst_456_, lean_object* v_toMonadRef_457_, lean_object* v_inst_458_, lean_object* v_toBind_459_, lean_object* v___x_460_, lean_object* v_inst_461_, lean_object* v___x_462_, lean_object* v_attr_463_){
_start:
{
uint8_t v_attrKind_boxed_464_; lean_object* v_res_465_; 
v_attrKind_boxed_464_ = lean_unbox(v_attrKind_451_);
v_res_465_ = l_Lean_Elab_elabAttr___redArg___lam__13(v_inst_450_, v_attrKind_boxed_464_, v_toPure_452_, v___x_453_, v_inst_454_, v_inst_455_, v_inst_456_, v_toMonadRef_457_, v_inst_458_, v_toBind_459_, v___x_460_, v_inst_461_, v___x_462_, v_attr_463_);
lean_dec(v___x_462_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__11(lean_object* v_inst_466_, lean_object* v_toPure_467_, lean_object* v___x_468_, lean_object* v_inst_469_, lean_object* v_inst_470_, lean_object* v_inst_471_, lean_object* v_toMonadRef_472_, lean_object* v_inst_473_, lean_object* v_toBind_474_, lean_object* v___x_475_, lean_object* v_inst_476_, lean_object* v___x_477_, lean_object* v_attrInstance_478_, lean_object* v___f_479_, lean_object* v_inst_480_, lean_object* v_inst_481_, lean_object* v_inst_482_, uint8_t v_attrKind_483_){
_start:
{
lean_object* v___x_484_; lean_object* v___f_485_; lean_object* v___x_486_; lean_object* v_attr_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_484_ = lean_box(v_attrKind_483_);
lean_inc_ref(v_inst_476_);
lean_inc(v_toBind_474_);
lean_inc(v_inst_473_);
lean_inc_ref(v_inst_471_);
lean_inc_ref(v_inst_470_);
lean_inc_ref(v_inst_469_);
lean_inc_ref(v_inst_466_);
v___f_485_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__13___boxed), 14, 13);
lean_closure_set(v___f_485_, 0, v_inst_466_);
lean_closure_set(v___f_485_, 1, v___x_484_);
lean_closure_set(v___f_485_, 2, v_toPure_467_);
lean_closure_set(v___f_485_, 3, v___x_468_);
lean_closure_set(v___f_485_, 4, v_inst_469_);
lean_closure_set(v___f_485_, 5, v_inst_470_);
lean_closure_set(v___f_485_, 6, v_inst_471_);
lean_closure_set(v___f_485_, 7, v_toMonadRef_472_);
lean_closure_set(v___f_485_, 8, v_inst_473_);
lean_closure_set(v___f_485_, 9, v_toBind_474_);
lean_closure_set(v___f_485_, 10, v___x_475_);
lean_closure_set(v___f_485_, 11, v_inst_476_);
lean_closure_set(v___f_485_, 12, v___x_477_);
v___x_486_ = lean_unsigned_to_nat(1u);
v_attr_487_ = l_Lean_Syntax_getArg(v_attrInstance_478_, v___x_486_);
v___x_488_ = lean_alloc_closure((void*)(l_Lean_expandMacros), 4, 2);
lean_closure_set(v___x_488_, 0, v_attr_487_);
lean_closure_set(v___x_488_, 1, v___f_479_);
v___x_489_ = l_Lean_Elab_liftMacroM___redArg(v_inst_469_, v_inst_480_, v_inst_466_, v_inst_481_, v_inst_476_, v_inst_482_, v_inst_470_, v_inst_471_, v_inst_473_, v___x_488_);
v___x_490_ = lean_apply_4(v_toBind_474_, lean_box(0), lean_box(0), v___x_489_, v___f_485_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg___lam__11___boxed(lean_object** _args){
lean_object* v_inst_491_ = _args[0];
lean_object* v_toPure_492_ = _args[1];
lean_object* v___x_493_ = _args[2];
lean_object* v_inst_494_ = _args[3];
lean_object* v_inst_495_ = _args[4];
lean_object* v_inst_496_ = _args[5];
lean_object* v_toMonadRef_497_ = _args[6];
lean_object* v_inst_498_ = _args[7];
lean_object* v_toBind_499_ = _args[8];
lean_object* v___x_500_ = _args[9];
lean_object* v_inst_501_ = _args[10];
lean_object* v___x_502_ = _args[11];
lean_object* v_attrInstance_503_ = _args[12];
lean_object* v___f_504_ = _args[13];
lean_object* v_inst_505_ = _args[14];
lean_object* v_inst_506_ = _args[15];
lean_object* v_inst_507_ = _args[16];
lean_object* v_attrKind_508_ = _args[17];
_start:
{
uint8_t v_attrKind_boxed_509_; lean_object* v_res_510_; 
v_attrKind_boxed_509_ = lean_unbox(v_attrKind_508_);
v_res_510_ = l_Lean_Elab_elabAttr___redArg___lam__11(v_inst_491_, v_toPure_492_, v___x_493_, v_inst_494_, v_inst_495_, v_inst_496_, v_toMonadRef_497_, v_inst_498_, v_toBind_499_, v___x_500_, v_inst_501_, v___x_502_, v_attrInstance_503_, v___f_504_, v_inst_505_, v_inst_506_, v_inst_507_, v_attrKind_boxed_509_);
lean_dec(v_attrInstance_503_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___redArg(lean_object* v_inst_512_, lean_object* v_inst_513_, lean_object* v_inst_514_, lean_object* v_inst_515_, lean_object* v_inst_516_, lean_object* v_inst_517_, lean_object* v_inst_518_, lean_object* v_inst_519_, lean_object* v_inst_520_, lean_object* v_inst_521_, lean_object* v_attrInstance_522_){
_start:
{
lean_object* v_toApplicative_523_; lean_object* v_toBind_524_; lean_object* v_toPure_525_; lean_object* v_toMonadRef_526_; lean_object* v___f_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___f_534_; lean_object* v___x_535_; uint8_t v___x_536_; lean_object* v___x_537_; 
v_toApplicative_523_ = lean_ctor_get(v_inst_512_, 0);
v_toBind_524_ = lean_ctor_get(v_inst_512_, 1);
v_toPure_525_ = lean_ctor_get(v_toApplicative_523_, 1);
v_toMonadRef_526_ = lean_ctor_get(v_inst_515_, 1);
lean_inc_ref(v_toMonadRef_526_);
v___f_527_ = ((lean_object*)(l_Lean_Elab_elabAttr___redArg___closed__0));
v___x_528_ = lean_box(0);
v___x_529_ = l_Lean_instInhabitedEffectiveImport_default;
v___x_530_ = lean_unsigned_to_nat(0u);
v___x_531_ = l_Lean_Syntax_getArg(v_attrInstance_522_, v___x_530_);
v___x_532_ = lean_alloc_closure((void*)(l_Lean_Elab_toAttributeKind___boxed), 3, 1);
lean_closure_set(v___x_532_, 0, v___x_531_);
lean_inc(v_inst_520_);
lean_inc_ref(v_inst_519_);
lean_inc_ref(v_inst_518_);
lean_inc_ref(v_inst_514_);
lean_inc_ref(v_inst_515_);
lean_inc_ref(v_inst_517_);
lean_inc_ref_n(v_inst_513_, 2);
lean_inc_ref(v_inst_516_);
lean_inc_ref_n(v_inst_512_, 2);
v___x_533_ = l_Lean_Elab_liftMacroM___redArg(v_inst_512_, v_inst_516_, v_inst_513_, v_inst_517_, v_inst_515_, v_inst_514_, v_inst_518_, v_inst_519_, v_inst_520_, v___x_532_);
lean_inc_n(v_toBind_524_, 2);
lean_inc(v_toPure_525_);
v___f_534_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttr___redArg___lam__11___boxed), 18, 17);
lean_closure_set(v___f_534_, 0, v_inst_513_);
lean_closure_set(v___f_534_, 1, v_toPure_525_);
lean_closure_set(v___f_534_, 2, v___x_528_);
lean_closure_set(v___f_534_, 3, v_inst_512_);
lean_closure_set(v___f_534_, 4, v_inst_518_);
lean_closure_set(v___f_534_, 5, v_inst_519_);
lean_closure_set(v___f_534_, 6, v_toMonadRef_526_);
lean_closure_set(v___f_534_, 7, v_inst_520_);
lean_closure_set(v___f_534_, 8, v_toBind_524_);
lean_closure_set(v___f_534_, 9, v___x_529_);
lean_closure_set(v___f_534_, 10, v_inst_515_);
lean_closure_set(v___f_534_, 11, v___x_530_);
lean_closure_set(v___f_534_, 12, v_attrInstance_522_);
lean_closure_set(v___f_534_, 13, v___f_527_);
lean_closure_set(v___f_534_, 14, v_inst_516_);
lean_closure_set(v___f_534_, 15, v_inst_517_);
lean_closure_set(v___f_534_, 16, v_inst_514_);
v___x_535_ = lean_apply_4(v_toBind_524_, lean_box(0), lean_box(0), v___x_533_, v___f_534_);
v___x_536_ = 1;
v___x_537_ = l_Lean_withoutExporting___redArg(v_inst_512_, v_inst_513_, v_inst_521_, v___x_535_, v___x_536_);
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr(lean_object* v_m_538_, lean_object* v_inst_539_, lean_object* v_inst_540_, lean_object* v_inst_541_, lean_object* v_inst_542_, lean_object* v_inst_543_, lean_object* v_inst_544_, lean_object* v_inst_545_, lean_object* v_inst_546_, lean_object* v_inst_547_, lean_object* v_inst_548_, lean_object* v_inst_549_, lean_object* v_attrInstance_550_){
_start:
{
lean_object* v___x_551_; 
v___x_551_ = l_Lean_Elab_elabAttr___redArg(v_inst_539_, v_inst_540_, v_inst_541_, v_inst_542_, v_inst_543_, v_inst_544_, v_inst_545_, v_inst_546_, v_inst_547_, v_inst_549_, v_attrInstance_550_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttr___boxed(lean_object* v_m_552_, lean_object* v_inst_553_, lean_object* v_inst_554_, lean_object* v_inst_555_, lean_object* v_inst_556_, lean_object* v_inst_557_, lean_object* v_inst_558_, lean_object* v_inst_559_, lean_object* v_inst_560_, lean_object* v_inst_561_, lean_object* v_inst_562_, lean_object* v_inst_563_, lean_object* v_attrInstance_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = l_Lean_Elab_elabAttr(v_m_552_, v_inst_553_, v_inst_554_, v_inst_555_, v_inst_556_, v_inst_557_, v_inst_558_, v_inst_559_, v_inst_560_, v_inst_561_, v_inst_562_, v_inst_563_, v_attrInstance_564_);
lean_dec(v_inst_562_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__0(lean_object* v_toPure_566_, lean_object* v_p_567_){
_start:
{
lean_object* v_snd_568_; lean_object* v___x_569_; lean_object* v___x_570_; 
v_snd_568_ = lean_ctor_get(v_p_567_, 1);
lean_inc(v_snd_568_);
v___x_569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_569_, 0, v_snd_568_);
v___x_570_ = lean_apply_2(v_toPure_566_, lean_box(0), v___x_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__0___boxed(lean_object* v_toPure_571_, lean_object* v_p_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = l_Lean_Elab_elabAttrs___redArg___lam__0(v_toPure_571_, v_p_572_);
lean_dec_ref(v_p_572_);
return v_res_573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__1(lean_object* v_a_574_, lean_object* v_withRef_575_, lean_object* v___x_576_, lean_object* v_oldRef_577_){
_start:
{
lean_object* v_ref_578_; lean_object* v___x_579_; 
v_ref_578_ = l_Lean_replaceRef(v_a_574_, v_oldRef_577_);
v___x_579_ = lean_apply_3(v_withRef_575_, lean_box(0), v_ref_578_, v___x_576_);
return v___x_579_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__1___boxed(lean_object* v_a_580_, lean_object* v_withRef_581_, lean_object* v___x_582_, lean_object* v_oldRef_583_){
_start:
{
lean_object* v_res_584_; 
v_res_584_ = l_Lean_Elab_elabAttrs___redArg___lam__1(v_a_580_, v_withRef_581_, v___x_582_, v_oldRef_583_);
lean_dec(v_oldRef_583_);
lean_dec(v_a_580_);
return v_res_584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__2(lean_object* v___y_585_, lean_object* v_toPure_586_, lean_object* v_____do__lift_587_){
_start:
{
lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; 
v___x_588_ = lean_array_push(v___y_585_, v_____do__lift_587_);
v___x_589_ = lean_box(0);
v___x_590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_590_, 0, v___x_589_);
lean_ctor_set(v___x_590_, 1, v___x_588_);
v___x_591_ = lean_apply_2(v_toPure_586_, lean_box(0), v___x_590_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__3(lean_object* v___y_592_, lean_object* v_toPure_593_, lean_object* v_____r_594_){
_start:
{
lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_595_, 0, v_____r_594_);
lean_ctor_set(v___x_595_, 1, v___y_592_);
v___x_596_ = lean_apply_2(v_toPure_593_, lean_box(0), v___x_595_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__4(lean_object* v_inst_597_, lean_object* v_inst_598_, lean_object* v_inst_599_, lean_object* v_inst_600_, lean_object* v_inst_601_, lean_object* v_toBind_602_, lean_object* v___f_603_, lean_object* v_ex_604_){
_start:
{
lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_605_ = l_Lean_Elab_logException___redArg(v_inst_597_, v_inst_598_, v_inst_599_, v_inst_600_, v_inst_601_, v_ex_604_);
v___x_606_ = lean_apply_4(v_toBind_602_, lean_box(0), lean_box(0), v___x_605_, v___f_603_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__5(lean_object* v_toMonadRef_607_, lean_object* v_toMonadExceptOf_608_, lean_object* v_inst_609_, lean_object* v_inst_610_, lean_object* v_inst_611_, lean_object* v_inst_612_, lean_object* v_inst_613_, lean_object* v_inst_614_, lean_object* v_inst_615_, lean_object* v_inst_616_, lean_object* v_inst_617_, lean_object* v_inst_618_, lean_object* v_toBind_619_, lean_object* v_toPure_620_, lean_object* v_inst_621_, lean_object* v_inst_622_, lean_object* v___f_623_, lean_object* v_a_624_, lean_object* v_x_625_, lean_object* v___y_626_){
_start:
{
lean_object* v_getRef_627_; lean_object* v_withRef_628_; lean_object* v_tryCatch_629_; lean_object* v___x_630_; lean_object* v___f_631_; lean_object* v___x_632_; lean_object* v___f_633_; lean_object* v___f_634_; lean_object* v___f_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
v_getRef_627_ = lean_ctor_get(v_toMonadRef_607_, 0);
lean_inc(v_getRef_627_);
v_withRef_628_ = lean_ctor_get(v_toMonadRef_607_, 1);
lean_inc(v_withRef_628_);
lean_dec_ref(v_toMonadRef_607_);
v_tryCatch_629_ = lean_ctor_get(v_toMonadExceptOf_608_, 1);
lean_inc(v_tryCatch_629_);
lean_dec_ref(v_toMonadExceptOf_608_);
lean_inc(v_a_624_);
lean_inc(v_inst_617_);
lean_inc_ref(v_inst_616_);
lean_inc_ref(v_inst_609_);
v___x_630_ = l_Lean_Elab_elabAttr___redArg(v_inst_609_, v_inst_610_, v_inst_611_, v_inst_612_, v_inst_613_, v_inst_614_, v_inst_615_, v_inst_616_, v_inst_617_, v_inst_618_, v_a_624_);
v___f_631_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_631_, 0, v_a_624_);
lean_closure_set(v___f_631_, 1, v_withRef_628_);
lean_closure_set(v___f_631_, 2, v___x_630_);
lean_inc_n(v_toBind_619_, 3);
v___x_632_ = lean_apply_4(v_toBind_619_, lean_box(0), lean_box(0), v_getRef_627_, v___f_631_);
lean_inc(v_toPure_620_);
lean_inc_ref(v___y_626_);
v___f_633_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__2), 3, 2);
lean_closure_set(v___f_633_, 0, v___y_626_);
lean_closure_set(v___f_633_, 1, v_toPure_620_);
v___f_634_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__3), 3, 2);
lean_closure_set(v___f_634_, 0, v___y_626_);
lean_closure_set(v___f_634_, 1, v_toPure_620_);
v___f_635_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__4), 8, 7);
lean_closure_set(v___f_635_, 0, v_inst_609_);
lean_closure_set(v___f_635_, 1, v_inst_621_);
lean_closure_set(v___f_635_, 2, v_inst_617_);
lean_closure_set(v___f_635_, 3, v_inst_616_);
lean_closure_set(v___f_635_, 4, v_inst_622_);
lean_closure_set(v___f_635_, 5, v_toBind_619_);
lean_closure_set(v___f_635_, 6, v___f_634_);
v___x_636_ = lean_apply_4(v_toBind_619_, lean_box(0), lean_box(0), v___x_632_, v___f_633_);
v___x_637_ = lean_apply_3(v_tryCatch_629_, lean_box(0), v___x_636_, v___f_635_);
v___x_638_ = lean_apply_4(v_toBind_619_, lean_box(0), lean_box(0), v___x_637_, v___f_623_);
return v___x_638_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__5___boxed(lean_object** _args){
lean_object* v_toMonadRef_639_ = _args[0];
lean_object* v_toMonadExceptOf_640_ = _args[1];
lean_object* v_inst_641_ = _args[2];
lean_object* v_inst_642_ = _args[3];
lean_object* v_inst_643_ = _args[4];
lean_object* v_inst_644_ = _args[5];
lean_object* v_inst_645_ = _args[6];
lean_object* v_inst_646_ = _args[7];
lean_object* v_inst_647_ = _args[8];
lean_object* v_inst_648_ = _args[9];
lean_object* v_inst_649_ = _args[10];
lean_object* v_inst_650_ = _args[11];
lean_object* v_toBind_651_ = _args[12];
lean_object* v_toPure_652_ = _args[13];
lean_object* v_inst_653_ = _args[14];
lean_object* v_inst_654_ = _args[15];
lean_object* v___f_655_ = _args[16];
lean_object* v_a_656_ = _args[17];
lean_object* v_x_657_ = _args[18];
lean_object* v___y_658_ = _args[19];
_start:
{
lean_object* v_res_659_; 
v_res_659_ = l_Lean_Elab_elabAttrs___redArg___lam__5(v_toMonadRef_639_, v_toMonadExceptOf_640_, v_inst_641_, v_inst_642_, v_inst_643_, v_inst_644_, v_inst_645_, v_inst_646_, v_inst_647_, v_inst_648_, v_inst_649_, v_inst_650_, v_toBind_651_, v_toPure_652_, v_inst_653_, v_inst_654_, v___f_655_, v_a_656_, v_x_657_, v___y_658_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg___lam__6(lean_object* v_toPure_660_, lean_object* v_____s_661_){
_start:
{
lean_object* v___x_662_; 
v___x_662_ = lean_apply_2(v_toPure_660_, lean_box(0), v_____s_661_);
return v___x_662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs___redArg(lean_object* v_inst_665_, lean_object* v_inst_666_, lean_object* v_inst_667_, lean_object* v_inst_668_, lean_object* v_inst_669_, lean_object* v_inst_670_, lean_object* v_inst_671_, lean_object* v_inst_672_, lean_object* v_inst_673_, lean_object* v_inst_674_, lean_object* v_inst_675_, lean_object* v_inst_676_, lean_object* v_attrInstances_677_){
_start:
{
lean_object* v_toApplicative_678_; lean_object* v_toBind_679_; lean_object* v_toMonadExceptOf_680_; lean_object* v_toMonadRef_681_; lean_object* v_toPure_682_; lean_object* v_attrs_683_; lean_object* v___f_684_; lean_object* v___f_685_; lean_object* v___f_686_; size_t v_sz_687_; size_t v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; 
v_toApplicative_678_ = lean_ctor_get(v_inst_665_, 0);
v_toBind_679_ = lean_ctor_get(v_inst_665_, 1);
lean_inc_n(v_toBind_679_, 2);
v_toMonadExceptOf_680_ = lean_ctor_get(v_inst_668_, 0);
lean_inc_ref(v_toMonadExceptOf_680_);
v_toMonadRef_681_ = lean_ctor_get(v_inst_668_, 1);
lean_inc_ref(v_toMonadRef_681_);
v_toPure_682_ = lean_ctor_get(v_toApplicative_678_, 1);
v_attrs_683_ = ((lean_object*)(l_Lean_Elab_elabAttrs___redArg___closed__0));
lean_inc_n(v_toPure_682_, 3);
v___f_684_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_684_, 0, v_toPure_682_);
lean_inc_ref(v_inst_665_);
v___f_685_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__5___boxed), 20, 17);
lean_closure_set(v___f_685_, 0, v_toMonadRef_681_);
lean_closure_set(v___f_685_, 1, v_toMonadExceptOf_680_);
lean_closure_set(v___f_685_, 2, v_inst_665_);
lean_closure_set(v___f_685_, 3, v_inst_666_);
lean_closure_set(v___f_685_, 4, v_inst_667_);
lean_closure_set(v___f_685_, 5, v_inst_668_);
lean_closure_set(v___f_685_, 6, v_inst_669_);
lean_closure_set(v___f_685_, 7, v_inst_670_);
lean_closure_set(v___f_685_, 8, v_inst_671_);
lean_closure_set(v___f_685_, 9, v_inst_672_);
lean_closure_set(v___f_685_, 10, v_inst_673_);
lean_closure_set(v___f_685_, 11, v_inst_676_);
lean_closure_set(v___f_685_, 12, v_toBind_679_);
lean_closure_set(v___f_685_, 13, v_toPure_682_);
lean_closure_set(v___f_685_, 14, v_inst_674_);
lean_closure_set(v___f_685_, 15, v_inst_675_);
lean_closure_set(v___f_685_, 16, v___f_684_);
v___f_686_ = lean_alloc_closure((void*)(l_Lean_Elab_elabAttrs___redArg___lam__6), 2, 1);
lean_closure_set(v___f_686_, 0, v_toPure_682_);
v_sz_687_ = lean_array_size(v_attrInstances_677_);
v___x_688_ = ((size_t)0ULL);
v___x_689_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_665_, v_attrInstances_677_, v___f_685_, v_sz_687_, v___x_688_, v_attrs_683_);
v___x_690_ = lean_apply_4(v_toBind_679_, lean_box(0), lean_box(0), v___x_689_, v___f_686_);
return v___x_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabAttrs(lean_object* v_m_691_, lean_object* v_inst_692_, lean_object* v_inst_693_, lean_object* v_inst_694_, lean_object* v_inst_695_, lean_object* v_inst_696_, lean_object* v_inst_697_, lean_object* v_inst_698_, lean_object* v_inst_699_, lean_object* v_inst_700_, lean_object* v_inst_701_, lean_object* v_inst_702_, lean_object* v_inst_703_, lean_object* v_attrInstances_704_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Lean_Elab_elabAttrs___redArg(v_inst_692_, v_inst_693_, v_inst_694_, v_inst_695_, v_inst_696_, v_inst_697_, v_inst_698_, v_inst_699_, v_inst_700_, v_inst_701_, v_inst_702_, v_inst_703_, v_attrInstances_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__0(lean_object* v_stx_706_, lean_object* v_x_707_){
_start:
{
uint8_t v_kind_708_; lean_object* v_name_709_; lean_object* v_stx_710_; lean_object* v___x_712_; uint8_t v_isShared_713_; uint8_t v_isSharedCheck_718_; 
v_kind_708_ = lean_ctor_get_uint8(v_x_707_, sizeof(void*)*3);
v_name_709_ = lean_ctor_get(v_x_707_, 0);
v_stx_710_ = lean_ctor_get(v_x_707_, 1);
v_isSharedCheck_718_ = !lean_is_exclusive(v_x_707_);
if (v_isSharedCheck_718_ == 0)
{
lean_object* v_unused_719_; 
v_unused_719_ = lean_ctor_get(v_x_707_, 2);
lean_dec(v_unused_719_);
v___x_712_ = v_x_707_;
v_isShared_713_ = v_isSharedCheck_718_;
goto v_resetjp_711_;
}
else
{
lean_inc(v_stx_710_);
lean_inc(v_name_709_);
lean_dec(v_x_707_);
v___x_712_ = lean_box(0);
v_isShared_713_ = v_isSharedCheck_718_;
goto v_resetjp_711_;
}
v_resetjp_711_:
{
lean_object* v___x_714_; lean_object* v___x_716_; 
v___x_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_714_, 0, v_stx_706_);
if (v_isShared_713_ == 0)
{
lean_ctor_set(v___x_712_, 2, v___x_714_);
v___x_716_ = v___x_712_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v_name_709_);
lean_ctor_set(v_reuseFailAlloc_717_, 1, v_stx_710_);
lean_ctor_set(v_reuseFailAlloc_717_, 2, v___x_714_);
lean_ctor_set_uint8(v_reuseFailAlloc_717_, sizeof(void*)*3, v_kind_708_);
v___x_716_ = v_reuseFailAlloc_717_;
goto v_reusejp_715_;
}
v_reusejp_715_:
{
return v___x_716_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg___lam__1(lean_object* v___f_739_, lean_object* v_toPure_740_, lean_object* v_____do__lift_741_){
_start:
{
lean_object* v___x_742_; size_t v_sz_743_; size_t v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_742_ = ((lean_object*)(l_Lean_Elab_elabDeclAttrs___redArg___lam__1___closed__9));
v_sz_743_ = lean_array_size(v_____do__lift_741_);
v___x_744_ = ((size_t)0ULL);
v___x_745_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_742_, v___f_739_, v_sz_743_, v___x_744_, v_____do__lift_741_);
v___x_746_ = lean_apply_2(v_toPure_740_, lean_box(0), v___x_745_);
return v___x_746_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs___redArg(lean_object* v_inst_747_, lean_object* v_inst_748_, lean_object* v_inst_749_, lean_object* v_inst_750_, lean_object* v_inst_751_, lean_object* v_inst_752_, lean_object* v_inst_753_, lean_object* v_inst_754_, lean_object* v_inst_755_, lean_object* v_inst_756_, lean_object* v_inst_757_, lean_object* v_inst_758_, lean_object* v_stx_759_){
_start:
{
lean_object* v_toApplicative_760_; lean_object* v_toBind_761_; lean_object* v_toPure_762_; lean_object* v___f_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___f_768_; lean_object* v___x_769_; 
v_toApplicative_760_ = lean_ctor_get(v_inst_747_, 0);
v_toBind_761_ = lean_ctor_get(v_inst_747_, 1);
lean_inc(v_toBind_761_);
v_toPure_762_ = lean_ctor_get(v_toApplicative_760_, 1);
lean_inc(v_toPure_762_);
lean_inc(v_stx_759_);
v___f_763_ = lean_alloc_closure((void*)(l_Lean_Elab_elabDeclAttrs___redArg___lam__0), 2, 1);
lean_closure_set(v___f_763_, 0, v_stx_759_);
v___x_764_ = lean_unsigned_to_nat(1u);
v___x_765_ = l_Lean_Syntax_getArg(v_stx_759_, v___x_764_);
lean_dec(v_stx_759_);
v___x_766_ = l_Lean_Syntax_getSepArgs(v___x_765_);
lean_dec(v___x_765_);
v___x_767_ = l_Lean_Elab_elabAttrs___redArg(v_inst_747_, v_inst_748_, v_inst_749_, v_inst_750_, v_inst_751_, v_inst_752_, v_inst_753_, v_inst_754_, v_inst_755_, v_inst_756_, v_inst_757_, v_inst_758_, v___x_766_);
v___f_768_ = lean_alloc_closure((void*)(l_Lean_Elab_elabDeclAttrs___redArg___lam__1), 3, 2);
lean_closure_set(v___f_768_, 0, v___f_763_);
lean_closure_set(v___f_768_, 1, v_toPure_762_);
v___x_769_ = lean_apply_4(v_toBind_761_, lean_box(0), lean_box(0), v___x_767_, v___f_768_);
return v___x_769_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_elabDeclAttrs(lean_object* v_m_770_, lean_object* v_inst_771_, lean_object* v_inst_772_, lean_object* v_inst_773_, lean_object* v_inst_774_, lean_object* v_inst_775_, lean_object* v_inst_776_, lean_object* v_inst_777_, lean_object* v_inst_778_, lean_object* v_inst_779_, lean_object* v_inst_780_, lean_object* v_inst_781_, lean_object* v_inst_782_, lean_object* v_stx_783_){
_start:
{
lean_object* v___x_784_; 
v___x_784_ = l_Lean_Elab_elabDeclAttrs___redArg(v_inst_771_, v_inst_772_, v_inst_773_, v_inst_774_, v_inst_775_, v_inst_776_, v_inst_777_, v_inst_778_, v_inst_779_, v_inst_780_, v_inst_781_, v_inst_782_, v_stx_783_);
return v___x_784_;
}
}
lean_object* runtime_initialize_Lean_Elab_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser_Term(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Format_Macro(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Util(uint8_t builtin);
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Parser_Term(uint8_t builtin);
lean_object* initialize_Init_Data_Format_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Attributes(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Format_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Attributes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Attributes(builtin);
}
#ifdef __cplusplus
}
#endif
