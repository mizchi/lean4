// Lean compiler output
// Module: Lean.Elab.BindersUtil
// Imports: public import Lean.Parser.Term meta import Lean.Parser.Term meta import Lean.Parser.Do import Init.Syntax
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Syntax_getSepArgs(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Syntax_setArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l_Lean_mkHole(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray1___redArg(lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Array_mkArray0___redArg();
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandOptType(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandOptType___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_getMatchAltsNumPatterns(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_getMatchAltsNumPatterns___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandMatchAlt(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___unboxed(uint8_t, lean_object*, size_t, size_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat(uint8_t, lean_object*, size_t, size_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Elab_Term_shouldExpandMatchAlt___closed__0 = (const lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__0_value;
static const lean_string_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Elab_Term_shouldExpandMatchAlt___closed__1 = (const lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__1_value;
static const lean_string_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Elab_Term_shouldExpandMatchAlt___closed__2 = (const lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__2_value;
static const lean_string_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "matchAlt"};
static const lean_object* l_Lean_Elab_Term_shouldExpandMatchAlt___closed__3 = (const lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__3_value;
static const lean_ctor_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4_value_aux_0),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4_value_aux_1),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4_value_aux_2),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__3_value),LEAN_SCALAR_PTR_LITERAL(178, 0, 203, 112, 215, 49, 100, 229)}};
static const lean_object* l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4 = (const lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4_value;
static const lean_array_object l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5 = (const lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5_value;
LEAN_EXPORT uint8_t l_Lean_Elab_Term_shouldExpandMatchAlt(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_shouldExpandMatchAlt___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___closed__0 = (const lean_object*)&l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "match"};
static const lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___closed__0 = (const lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 208, 235, 82, 91, 230, 203, 159)}};
static const lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1 = (const lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1_value;
static const lean_string_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "doMatch"};
static const lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___closed__2 = (const lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__2_value;
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3_value_aux_0),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3_value_aux_1),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3_value_aux_2),((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__2_value),LEAN_SCALAR_PTR_LITERAL(29, 50, 175, 23, 122, 111, 148, 60)}};
static const lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3 = (const lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3_value;
static const lean_string_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "with"};
static const lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___closed__4 = (const lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5;
static const lean_string_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "matchAlts"};
static const lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___closed__6 = (const lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__6_value;
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7_value_aux_0),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7_value_aux_1),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7_value_aux_2),((lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__6_value),LEAN_SCALAR_PTR_LITERAL(193, 186, 26, 109, 82, 172, 197, 183)}};
static const lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7 = (const lean_object*)&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "clear"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1_value_aux_0),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1_value_aux_1),((lean_object*)&l_Lean_Elab_Term_shouldExpandMatchAlt___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(135, 189, 43, 31, 203, 133, 30, 26)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "clear%"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ";"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_Term_clearInMatchAlt___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Term_clearInMatchAlt___closed__0;
static lean_once_cell_t l_Lean_Elab_Term_clearInMatchAlt___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Term_clearInMatchAlt___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_Term_clearInMatchAlt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_clearInMatchAlt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_clearInMatch_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_clearInMatch_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_clearInMatch(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_clearInMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandOptType(lean_object* v_ref_1_, lean_object* v_optType_2_){
_start:
{
uint8_t v___x_3_; 
v___x_3_ = l_Lean_Syntax_isNone(v_optType_2_);
if (v___x_3_ == 0)
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_4_ = lean_unsigned_to_nat(0u);
v___x_5_ = l_Lean_Syntax_getArg(v_optType_2_, v___x_4_);
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = l_Lean_Syntax_getArg(v___x_5_, v___x_6_);
lean_dec(v___x_5_);
return v___x_7_;
}
else
{
uint8_t v___x_8_; lean_object* v___x_9_; 
v___x_8_ = 0;
v___x_9_ = l_Lean_mkHole(v_ref_1_, v___x_8_);
return v___x_9_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandOptType___boxed(lean_object* v_ref_10_, lean_object* v_optType_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_Elab_Term_expandOptType(v_ref_10_, v_optType_11_);
lean_dec(v_optType_11_);
lean_dec(v_ref_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_getMatchAltsNumPatterns(lean_object* v_matchAlts_13_){
_start:
{
lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v_alt0_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v_pats_20_; lean_object* v___x_21_; 
v___x_14_ = lean_unsigned_to_nat(0u);
v___x_15_ = l_Lean_Syntax_getArg(v_matchAlts_13_, v___x_14_);
v_alt0_16_ = l_Lean_Syntax_getArg(v___x_15_, v___x_14_);
lean_dec(v___x_15_);
v___x_17_ = lean_unsigned_to_nat(1u);
v___x_18_ = l_Lean_Syntax_getArg(v_alt0_16_, v___x_17_);
lean_dec(v_alt0_16_);
v___x_19_ = l_Lean_Syntax_getArg(v___x_18_, v___x_14_);
lean_dec(v___x_18_);
v_pats_20_ = l_Lean_Syntax_getSepArgs(v___x_19_);
lean_dec(v___x_19_);
v___x_21_ = lean_array_get_size(v_pats_20_);
lean_dec_ref(v_pats_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_getMatchAltsNumPatterns___boxed(lean_object* v_matchAlts_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_Elab_Term_getMatchAltsNumPatterns(v_matchAlts_22_);
lean_dec(v_matchAlts_22_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0(lean_object* v___x_27_, size_t v_sz_28_, size_t v_i_29_, lean_object* v_bs_30_){
_start:
{
uint8_t v___x_31_; 
v___x_31_ = lean_usize_dec_lt(v_i_29_, v_sz_28_);
if (v___x_31_ == 0)
{
lean_dec(v___x_27_);
return v_bs_30_;
}
else
{
lean_object* v___x_32_; lean_object* v_v_33_; lean_object* v___x_34_; lean_object* v_bs_x27_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; size_t v___x_42_; size_t v___x_43_; lean_object* v___x_44_; 
v___x_32_ = lean_unsigned_to_nat(1u);
v_v_33_ = lean_array_uget(v_bs_30_, v_i_29_);
v___x_34_ = lean_unsigned_to_nat(0u);
v_bs_x27_35_ = lean_array_uset(v_bs_30_, v_i_29_, v___x_34_);
v___x_36_ = lean_mk_empty_array_with_capacity(v___x_32_);
v___x_37_ = lean_array_push(v___x_36_, v_v_33_);
v___x_38_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__1));
v___x_39_ = lean_box(2);
v___x_40_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_40_, 0, v___x_39_);
lean_ctor_set(v___x_40_, 1, v___x_38_);
lean_ctor_set(v___x_40_, 2, v___x_37_);
lean_inc(v___x_27_);
v___x_41_ = l_Lean_Syntax_setArg(v___x_27_, v___x_32_, v___x_40_);
v___x_42_ = ((size_t)1ULL);
v___x_43_ = lean_usize_add(v_i_29_, v___x_42_);
v___x_44_ = lean_array_uset(v_bs_x27_35_, v_i_29_, v___x_41_);
v_i_29_ = v___x_43_;
v_bs_30_ = v___x_44_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___boxed(lean_object* v___x_46_, lean_object* v_sz_47_, lean_object* v_i_48_, lean_object* v_bs_49_){
_start:
{
size_t v_sz_boxed_50_; size_t v_i_boxed_51_; lean_object* v_res_52_; 
v_sz_boxed_50_ = lean_unbox_usize(v_sz_47_);
lean_dec(v_sz_47_);
v_i_boxed_51_ = lean_unbox_usize(v_i_48_);
lean_dec(v_i_48_);
v_res_52_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0(v___x_46_, v_sz_boxed_50_, v_i_boxed_51_, v_bs_49_);
return v_res_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandMatchAlt(lean_object* v_stx_53_){
_start:
{
lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v_patss_56_; lean_object* v___x_57_; uint8_t v___x_58_; 
v___x_54_ = lean_unsigned_to_nat(1u);
v___x_55_ = l_Lean_Syntax_getArg(v_stx_53_, v___x_54_);
v_patss_56_ = l_Lean_Syntax_getSepArgs(v___x_55_);
lean_dec(v___x_55_);
v___x_57_ = lean_array_get_size(v_patss_56_);
v___x_58_ = lean_nat_dec_le(v___x_57_, v___x_54_);
if (v___x_58_ == 0)
{
size_t v_sz_59_; size_t v___x_60_; lean_object* v___x_61_; 
v_sz_59_ = lean_array_size(v_patss_56_);
v___x_60_ = ((size_t)0ULL);
v___x_61_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0(v_stx_53_, v_sz_59_, v___x_60_, v_patss_56_);
return v___x_61_;
}
else
{
lean_object* v___x_62_; lean_object* v___x_63_; 
lean_dec_ref(v_patss_56_);
v___x_62_ = lean_mk_empty_array_with_capacity(v___x_54_);
v___x_63_ = lean_array_push(v___x_62_, v_stx_53_);
return v___x_63_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__0(size_t v_sz_64_, size_t v_i_65_, lean_object* v_bs_66_){
_start:
{
uint8_t v___x_67_; 
v___x_67_ = lean_usize_dec_lt(v_i_65_, v_sz_64_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; 
v___x_68_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_68_, 0, v_bs_66_);
return v___x_68_;
}
else
{
lean_object* v_v_69_; lean_object* v___x_70_; lean_object* v_bs_x27_71_; lean_object* v_patss_72_; size_t v___x_73_; size_t v___x_74_; lean_object* v___x_75_; 
v_v_69_ = lean_array_uget(v_bs_66_, v_i_65_);
v___x_70_ = lean_unsigned_to_nat(0u);
v_bs_x27_71_ = lean_array_uset(v_bs_66_, v_i_65_, v___x_70_);
v_patss_72_ = l_Lean_Syntax_getArgs(v_v_69_);
lean_dec(v_v_69_);
v___x_73_ = ((size_t)1ULL);
v___x_74_ = lean_usize_add(v_i_65_, v___x_73_);
v___x_75_ = lean_array_uset(v_bs_x27_71_, v_i_65_, v_patss_72_);
v_i_65_ = v___x_74_;
v_bs_66_ = v___x_75_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__0___boxed(lean_object* v_sz_77_, lean_object* v_i_78_, lean_object* v_bs_79_){
_start:
{
size_t v_sz_boxed_80_; size_t v_i_boxed_81_; lean_object* v_res_82_; 
v_sz_boxed_80_ = lean_unbox_usize(v_sz_77_);
lean_dec(v_sz_77_);
v_i_boxed_81_ = lean_unbox_usize(v_i_78_);
lean_dec(v_i_78_);
v_res_82_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__0(v_sz_boxed_80_, v_i_boxed_81_, v_bs_79_);
return v_res_82_;
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___unboxed(uint8_t v___x_83_, lean_object* v_as_84_, size_t v_i_85_, size_t v_stop_86_, uint8_t v_fst_87_, lean_object* v_snd_88_){
_start:
{
uint8_t v___x_89_; 
v___x_89_ = lean_usize_dec_eq(v_i_85_, v_stop_86_);
if (v___x_89_ == 0)
{
uint8_t v___f_91_; lean_object* v___f_92_; 
if (v_fst_87_ == 0)
{
v___f_91_ = v___x_83_;
v___f_92_ = v_snd_88_;
goto v___jp_90_;
}
else
{
lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_96_ = lean_array_uget_borrowed(v_as_84_, v_i_85_);
lean_inc(v___x_96_);
v___x_97_ = lean_array_push(v_snd_88_, v___x_96_);
v___f_91_ = v___x_89_;
v___f_92_ = v___x_97_;
goto v___jp_90_;
}
v___jp_90_:
{
size_t v___x_93_; size_t v___x_94_; 
v___x_93_ = ((size_t)1ULL);
v___x_94_ = lean_usize_add(v_i_85_, v___x_93_);
v_i_85_ = v___x_94_;
v_fst_87_ = v___f_91_;
v_snd_88_ = v___f_92_;
goto _start;
}
}
else
{
lean_struct_u8_o v___s_98_; 
v___s_98_.f0 = v_fst_87_;
v___s_98_.f1 = v_snd_88_;
return v___s_98_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat(uint8_t v___x_99_, lean_object* v_as_100_, size_t v_i_101_, size_t v_stop_102_, uint8_t v_fst_103_, lean_object* v_snd_104_){
_start:
{
lean_struct_u8_o v___r_105_; uint8_t v___f_106_; lean_object* v___f_107_; lean_object* v___x_108_; lean_object* v___y_109_; 
v___r_105_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___unboxed(v___x_99_, v_as_100_, v_i_101_, v_stop_102_, v_fst_103_, v_snd_104_);
v___f_106_ = v___r_105_.f0;
v___f_107_ = v___r_105_.f1;
v___x_108_ = lean_box(v___f_106_);
v___y_109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_109_, 0, v___x_108_);
lean_ctor_set(v___y_109_, 1, v___f_107_);
return v___y_109_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___unboxed___boxed(lean_object* v___x_110_, lean_object* v_as_111_, lean_object* v_i_112_, lean_object* v_stop_113_, lean_object* v_fst_114_, lean_object* v_snd_115_){
_start:
{
uint8_t v___x_412__boxed_116_; size_t v_i_boxed_117_; size_t v_stop_boxed_118_; uint8_t v_fst_413__boxed_119_; lean_struct_u8_o v_res_120_; lean_object* v_r_121_; 
v___x_412__boxed_116_ = lean_unbox(v___x_110_);
v_i_boxed_117_ = lean_unbox_usize(v_i_112_);
lean_dec(v_i_112_);
v_stop_boxed_118_ = lean_unbox_usize(v_stop_113_);
lean_dec(v_stop_113_);
v_fst_413__boxed_119_ = lean_unbox(v_fst_114_);
v_res_120_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___unboxed(v___x_412__boxed_116_, v_as_111_, v_i_boxed_117_, v_stop_boxed_118_, v_fst_413__boxed_119_, v_snd_115_);
lean_dec_ref(v_as_111_);
v_r_121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_121_, 0, lean_box(v_res_120_.f0));
lean_ctor_set(v_r_121_, 1, v_res_120_.f1);
return v_r_121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___boxed(lean_object* v___x_122_, lean_object* v_as_123_, lean_object* v_i_124_, lean_object* v_stop_125_, lean_object* v_fst_126_, lean_object* v_snd_127_){
_start:
{
uint8_t v___x_422__boxed_128_; size_t v_i_boxed_129_; size_t v_stop_boxed_130_; uint8_t v_fst_423__boxed_131_; lean_object* v_res_132_; 
v___x_422__boxed_128_ = lean_unbox(v___x_122_);
v_i_boxed_129_ = lean_unbox_usize(v_i_124_);
lean_dec(v_i_124_);
v_stop_boxed_130_ = lean_unbox_usize(v_stop_125_);
lean_dec(v_stop_125_);
v_fst_423__boxed_131_ = lean_unbox(v_fst_126_);
v_res_132_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat(v___x_422__boxed_128_, v_as_123_, v_i_boxed_129_, v_stop_boxed_130_, v_fst_423__boxed_131_, v_snd_127_);
lean_dec_ref(v_as_123_);
return v_res_132_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Term_shouldExpandMatchAlt(lean_object* v_x_144_){
_start:
{
lean_object* v___x_145_; uint8_t v___x_146_; 
v___x_145_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__4));
lean_inc(v_x_144_);
v___x_146_ = l_Lean_Syntax_isOfKind(v_x_144_, v___x_145_);
if (v___x_146_ == 0)
{
lean_dec(v_x_144_);
return v___x_146_;
}
else
{
lean_object* v___x_147_; lean_object* v___y_149_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; uint8_t v___x_162_; 
v___x_147_ = lean_unsigned_to_nat(1u);
v___x_157_ = l_Lean_Syntax_getArg(v_x_144_, v___x_147_);
lean_dec(v_x_144_);
v___x_158_ = l_Lean_Syntax_getArgs(v___x_157_);
lean_dec(v___x_157_);
v___x_159_ = lean_unsigned_to_nat(0u);
v___x_160_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5));
v___x_161_ = lean_array_get_size(v___x_158_);
v___x_162_ = lean_nat_dec_lt(v___x_159_, v___x_161_);
if (v___x_162_ == 0)
{
lean_dec_ref(v___x_158_);
v___y_149_ = v___x_160_;
goto v___jp_148_;
}
else
{
size_t v___x_163_; size_t v___x_164_; lean_struct_u8_o v___x_165_; lean_object* v_snd_166_; 
v___x_163_ = ((size_t)0ULL);
v___x_164_ = lean_usize_of_nat(v___x_161_);
v___x_165_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat___unboxed(v___x_146_, v___x_158_, v___x_163_, v___x_164_, v___x_162_, v___x_160_);
lean_dec_ref(v___x_158_);
v_snd_166_ = v___x_165_.f1;
v___y_149_ = v_snd_166_;
goto v___jp_148_;
}
v___jp_148_:
{
size_t v_sz_150_; size_t v___x_151_; lean_object* v___x_152_; 
v_sz_150_ = lean_array_size(v___y_149_);
v___x_151_ = ((size_t)0ULL);
v___x_152_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__0(v_sz_150_, v___x_151_, v___y_149_);
if (lean_obj_tag(v___x_152_) == 0)
{
uint8_t v___x_153_; 
v___x_153_ = 0;
return v___x_153_;
}
else
{
lean_object* v_val_154_; lean_object* v___x_155_; uint8_t v___x_156_; 
v_val_154_ = lean_ctor_get(v___x_152_, 0);
lean_inc(v_val_154_);
lean_dec_ref_known(v___x_152_, 1);
v___x_155_ = lean_array_get_size(v_val_154_);
lean_dec(v_val_154_);
v___x_156_ = lean_nat_dec_lt(v___x_147_, v___x_155_);
return v___x_156_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_shouldExpandMatchAlt___boxed(lean_object* v_x_167_){
_start:
{
uint8_t v_res_168_; lean_object* v_r_169_; 
v_res_168_ = l_Lean_Elab_Term_shouldExpandMatchAlt(v_x_167_);
v_r_169_ = lean_box(v_res_168_);
return v_r_169_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1(uint8_t v___x_170_, lean_object* v_as_171_, size_t v_i_172_, size_t v_stop_173_, lean_object* v_b_174_){
_start:
{
lean_object* v___f_175_; lean_object* v___f_176_; uint8_t v___x_177_; lean_object* v___x_178_; 
v___f_175_ = lean_ctor_get(v_b_174_, 0);
lean_inc(v___f_175_);
v___f_176_ = lean_ctor_get(v_b_174_, 1);
lean_inc(v___f_176_);
lean_dec_ref(v_b_174_);
v___x_177_ = lean_unbox(v___f_175_);
lean_dec(v___f_175_);
v___x_178_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___flat(v___x_170_, v_as_171_, v_i_172_, v_stop_173_, v___x_177_, v___f_176_);
return v___x_178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1___boxed(lean_object* v___x_179_, lean_object* v_as_180_, lean_object* v_i_181_, lean_object* v_stop_182_, lean_object* v_b_183_){
_start:
{
uint8_t v___x_522__boxed_184_; size_t v_i_boxed_185_; size_t v_stop_boxed_186_; lean_object* v_res_187_; 
v___x_522__boxed_184_ = lean_unbox(v___x_179_);
v_i_boxed_185_ = lean_unbox_usize(v_i_181_);
lean_dec(v_i_181_);
v_stop_boxed_186_ = lean_unbox_usize(v_stop_182_);
lean_dec(v_stop_182_);
v_res_187_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Term_shouldExpandMatchAlt_spec__1(v___x_522__boxed_184_, v_as_180_, v_i_boxed_185_, v_stop_boxed_186_, v_b_183_);
lean_dec_ref(v_as_180_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg(lean_object* v_as_188_, size_t v_i_189_, size_t v_stop_190_, lean_object* v_b_191_, lean_object* v___y_192_){
_start:
{
uint8_t v___x_193_; 
v___x_193_ = lean_usize_dec_eq(v_i_189_, v_stop_190_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; size_t v___x_197_; size_t v___x_198_; 
v___x_194_ = lean_array_uget_borrowed(v_as_188_, v_i_189_);
lean_inc(v___x_194_);
v___x_195_ = l_Lean_Elab_Term_expandMatchAlt(v___x_194_);
v___x_196_ = l_Array_append___redArg(v_b_191_, v___x_195_);
lean_dec_ref(v___x_195_);
v___x_197_ = ((size_t)1ULL);
v___x_198_ = lean_usize_add(v_i_189_, v___x_197_);
v_i_189_ = v___x_198_;
v_b_191_ = v___x_196_;
goto _start;
}
else
{
lean_object* v___x_200_; 
v___x_200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_200_, 0, v_b_191_);
lean_ctor_set(v___x_200_, 1, v___y_192_);
return v___x_200_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg___boxed(lean_object* v_as_201_, lean_object* v_i_202_, lean_object* v_stop_203_, lean_object* v_b_204_, lean_object* v___y_205_){
_start:
{
size_t v_i_boxed_206_; size_t v_stop_boxed_207_; lean_object* v_res_208_; 
v_i_boxed_206_ = lean_unbox_usize(v_i_202_);
lean_dec(v_i_202_);
v_stop_boxed_207_ = lean_unbox_usize(v_stop_203_);
lean_dec(v_stop_203_);
v_res_208_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg(v_as_201_, v_i_boxed_206_, v_stop_boxed_207_, v_b_204_, v___y_205_);
lean_dec_ref(v_as_201_);
return v_res_208_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0(lean_object* v_as_209_, size_t v_i_210_, size_t v_stop_211_){
_start:
{
uint8_t v___x_212_; 
v___x_212_ = lean_usize_dec_eq(v_i_210_, v_stop_211_);
if (v___x_212_ == 0)
{
lean_object* v___x_213_; uint8_t v___x_214_; 
v___x_213_ = lean_array_uget_borrowed(v_as_209_, v_i_210_);
lean_inc(v___x_213_);
v___x_214_ = l_Lean_Elab_Term_shouldExpandMatchAlt(v___x_213_);
if (v___x_214_ == 0)
{
size_t v___x_215_; size_t v___x_216_; 
v___x_215_ = ((size_t)1ULL);
v___x_216_ = lean_usize_add(v_i_210_, v___x_215_);
v_i_210_ = v___x_216_;
goto _start;
}
else
{
return v___x_214_;
}
}
else
{
uint8_t v___x_218_; 
v___x_218_ = 0;
return v___x_218_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0___boxed(lean_object* v_as_219_, lean_object* v_i_220_, lean_object* v_stop_221_){
_start:
{
size_t v_i_boxed_222_; size_t v_stop_boxed_223_; uint8_t v_res_224_; lean_object* v_r_225_; 
v_i_boxed_222_ = lean_unbox_usize(v_i_220_);
lean_dec(v_i_220_);
v_stop_boxed_223_ = lean_unbox_usize(v_stop_221_);
lean_dec(v_stop_221_);
v_res_224_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0(v_as_219_, v_i_boxed_222_, v_stop_boxed_223_);
lean_dec_ref(v_as_219_);
v_r_225_ = lean_box(v_res_224_);
return v_r_225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold(lean_object* v_alts_228_, lean_object* v_a_229_, lean_object* v_a_230_){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; uint8_t v___x_236_; 
v___x_234_ = lean_unsigned_to_nat(0u);
v___x_235_ = lean_array_get_size(v_alts_228_);
v___x_236_ = lean_nat_dec_lt(v___x_234_, v___x_235_);
if (v___x_236_ == 0)
{
goto v___jp_231_;
}
else
{
if (v___x_236_ == 0)
{
goto v___jp_231_;
}
else
{
size_t v___x_237_; size_t v___x_238_; uint8_t v___x_239_; 
v___x_237_ = ((size_t)0ULL);
v___x_238_ = lean_usize_of_nat(v___x_235_);
v___x_239_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0(v_alts_228_, v___x_237_, v___x_238_);
if (v___x_239_ == 0)
{
goto v___jp_231_;
}
else
{
lean_object* v_a_241_; lean_object* v_a_242_; lean_object* v___x_245_; 
v___x_245_ = ((lean_object*)(l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___closed__0));
if (v___x_236_ == 0)
{
v_a_241_ = v___x_245_;
v_a_242_ = v_a_230_;
goto v___jp_240_;
}
else
{
lean_object* v___x_246_; 
v___x_246_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg(v_alts_228_, v___x_237_, v___x_238_, v___x_245_, v_a_230_);
if (lean_obj_tag(v___x_246_) == 0)
{
lean_object* v_a_247_; lean_object* v_a_248_; 
v_a_247_ = lean_ctor_get(v___x_246_, 0);
lean_inc(v_a_247_);
v_a_248_ = lean_ctor_get(v___x_246_, 1);
lean_inc(v_a_248_);
lean_dec_ref_known(v___x_246_, 2);
v_a_241_ = v_a_247_;
v_a_242_ = v_a_248_;
goto v___jp_240_;
}
else
{
lean_object* v_a_249_; lean_object* v_a_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_257_; 
v_a_249_ = lean_ctor_get(v___x_246_, 0);
v_a_250_ = lean_ctor_get(v___x_246_, 1);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_246_);
if (v_isSharedCheck_257_ == 0)
{
v___x_252_ = v___x_246_;
v_isShared_253_ = v_isSharedCheck_257_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_a_250_);
lean_inc(v_a_249_);
lean_dec(v___x_246_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_257_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___x_255_; 
if (v_isShared_253_ == 0)
{
v___x_255_ = v___x_252_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_a_249_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v_a_250_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
}
}
v___jp_240_:
{
lean_object* v___x_243_; lean_object* v___x_244_; 
v___x_243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_243_, 0, v_a_241_);
v___x_244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
lean_ctor_set(v___x_244_, 1, v_a_242_);
return v___x_244_;
}
}
}
}
v___jp_231_:
{
lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_232_ = lean_box(0);
v___x_233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set(v___x_233_, 1, v_a_230_);
return v___x_233_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___boxed(lean_object* v_alts_258_, lean_object* v_a_259_, lean_object* v_a_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold(v_alts_258_, v_a_259_, v_a_260_);
lean_dec_ref(v_a_259_);
lean_dec_ref(v_alts_258_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand(lean_object* v_alts_262_, lean_object* v_a_263_, lean_object* v_a_264_){
_start:
{
lean_object* v___x_265_; lean_object* v___x_266_; uint8_t v___x_267_; 
v___x_265_ = lean_unsigned_to_nat(0u);
v___x_266_ = lean_array_get_size(v_alts_262_);
v___x_267_ = lean_nat_dec_lt(v___x_265_, v___x_266_);
if (v___x_267_ == 0)
{
lean_object* v___x_268_; 
v___x_268_ = l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold(v_alts_262_, v_a_263_, v_a_264_);
return v___x_268_;
}
else
{
size_t v___x_269_; size_t v___x_270_; uint8_t v___x_271_; 
v___x_269_ = ((size_t)0ULL);
v___x_270_ = lean_usize_of_nat(v___x_266_);
v___x_271_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0(v_alts_262_, v___x_269_, v___x_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; lean_object* v___x_273_; 
v___x_272_ = lean_box(0);
v___x_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_273_, 0, v___x_272_);
lean_ctor_set(v___x_273_, 1, v_a_264_);
return v___x_273_;
}
else
{
lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_274_ = ((lean_object*)(l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___closed__0));
v___x_275_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg(v_alts_262_, v___x_269_, v___x_270_, v___x_274_, v_a_264_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v_a_276_; lean_object* v_a_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_285_; 
v_a_276_ = lean_ctor_get(v___x_275_, 0);
v_a_277_ = lean_ctor_get(v___x_275_, 1);
v_isSharedCheck_285_ = !lean_is_exclusive(v___x_275_);
if (v_isSharedCheck_285_ == 0)
{
v___x_279_ = v___x_275_;
v_isShared_280_ = v_isSharedCheck_285_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_a_277_);
lean_inc(v_a_276_);
lean_dec(v___x_275_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_285_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v___x_281_; lean_object* v___x_283_; 
v___x_281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_281_, 0, v_a_276_);
if (v_isShared_280_ == 0)
{
lean_ctor_set(v___x_279_, 0, v___x_281_);
v___x_283_ = v___x_279_;
goto v_reusejp_282_;
}
else
{
lean_object* v_reuseFailAlloc_284_; 
v_reuseFailAlloc_284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_284_, 0, v___x_281_);
lean_ctor_set(v_reuseFailAlloc_284_, 1, v_a_277_);
v___x_283_ = v_reuseFailAlloc_284_;
goto v_reusejp_282_;
}
v_reusejp_282_:
{
return v___x_283_;
}
}
}
else
{
lean_object* v_a_286_; lean_object* v_a_287_; lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_294_; 
v_a_286_ = lean_ctor_get(v___x_275_, 0);
v_a_287_ = lean_ctor_get(v___x_275_, 1);
v_isSharedCheck_294_ = !lean_is_exclusive(v___x_275_);
if (v_isSharedCheck_294_ == 0)
{
v___x_289_ = v___x_275_;
v_isShared_290_ = v_isSharedCheck_294_;
goto v_resetjp_288_;
}
else
{
lean_inc(v_a_287_);
lean_inc(v_a_286_);
lean_dec(v___x_275_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_294_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v___x_292_; 
if (v_isShared_290_ == 0)
{
v___x_292_ = v___x_289_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v_a_286_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v_a_287_);
v___x_292_ = v_reuseFailAlloc_293_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
return v___x_292_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___boxed(lean_object* v_alts_295_, lean_object* v_a_296_, lean_object* v_a_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand(v_alts_295_, v_a_296_, v_a_297_);
lean_dec_ref(v_a_296_);
lean_dec_ref(v_alts_295_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1(lean_object* v_as_299_, size_t v_i_300_, size_t v_stop_301_, lean_object* v_b_302_, lean_object* v___y_303_, lean_object* v___y_304_){
_start:
{
lean_object* v___x_305_; 
v___x_305_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg(v_as_299_, v_i_300_, v_stop_301_, v_b_302_, v___y_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___boxed(lean_object* v_as_306_, lean_object* v_i_307_, lean_object* v_stop_308_, lean_object* v_b_309_, lean_object* v___y_310_, lean_object* v___y_311_){
_start:
{
size_t v_i_boxed_312_; size_t v_stop_boxed_313_; lean_object* v_res_314_; 
v_i_boxed_312_ = lean_unbox_usize(v_i_307_);
lean_dec(v_i_307_);
v_stop_boxed_313_ = lean_unbox_usize(v_stop_308_);
lean_dec(v_stop_308_);
v_res_314_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1(v_as_306_, v_i_boxed_312_, v_stop_boxed_313_, v_b_309_, v___y_310_, v___y_311_);
lean_dec_ref(v___y_310_);
lean_dec_ref(v_as_306_);
return v_res_314_;
}
}
static lean_object* _init_l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5(void){
_start:
{
lean_object* v___x_328_; 
v___x_328_ = l_Array_mkArray0___redArg();
return v___x_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f(lean_object* v_stx_335_, lean_object* v_a_336_, lean_object* v_a_337_){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; uint8_t v___x_340_; 
v___x_338_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__0));
v___x_339_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1));
lean_inc(v_stx_335_);
v___x_340_ = l_Lean_Syntax_isOfKind(v_stx_335_, v___x_339_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; uint8_t v___x_342_; 
v___x_341_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__3));
lean_inc(v_stx_335_);
v___x_342_ = l_Lean_Syntax_isOfKind(v_stx_335_, v___x_341_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; lean_object* v___x_344_; 
lean_dec(v_stx_335_);
v___x_343_ = lean_box(0);
v___x_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
lean_ctor_set(v___x_344_, 1, v_a_337_);
return v___x_344_;
}
else
{
lean_object* v_a_346_; lean_object* v___y_350_; lean_object* v___y_351_; lean_object* v___y_352_; lean_object* v___y_353_; lean_object* v___y_354_; lean_object* v___y_355_; lean_object* v___y_356_; lean_object* v___y_357_; lean_object* v___y_358_; lean_object* v___y_359_; lean_object* v___y_360_; lean_object* v___x_373_; lean_object* v___y_375_; lean_object* v___y_376_; lean_object* v___y_377_; lean_object* v___y_378_; lean_object* v___y_379_; lean_object* v___y_380_; lean_object* v___y_381_; lean_object* v___y_382_; lean_object* v___y_383_; lean_object* v___y_384_; lean_object* v___y_385_; lean_object* v___y_392_; lean_object* v___y_393_; lean_object* v___y_394_; lean_object* v___y_395_; lean_object* v___y_396_; lean_object* v___y_397_; lean_object* v___y_398_; lean_object* v___y_399_; lean_object* v___y_400_; lean_object* v___y_401_; lean_object* v___y_402_; lean_object* v___y_409_; lean_object* v___y_410_; lean_object* v___y_411_; lean_object* v___y_412_; lean_object* v___y_413_; lean_object* v_val_414_; lean_object* v_a_415_; lean_object* v___y_428_; lean_object* v___y_429_; lean_object* v_motive_430_; lean_object* v___y_431_; lean_object* v___y_432_; lean_object* v___x_473_; lean_object* v___y_475_; lean_object* v_gen_476_; lean_object* v___y_477_; lean_object* v___y_478_; lean_object* v_dep_x3f_489_; lean_object* v___y_490_; lean_object* v___y_491_; lean_object* v___x_501_; uint8_t v___x_502_; 
v___x_373_ = lean_unsigned_to_nat(0u);
v___x_473_ = lean_unsigned_to_nat(1u);
v___x_501_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_473_);
v___x_502_ = l_Lean_Syntax_isNone(v___x_501_);
if (v___x_502_ == 0)
{
uint8_t v___x_503_; 
lean_inc(v___x_501_);
v___x_503_ = l_Lean_Syntax_matchesNull(v___x_501_, v___x_473_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; lean_object* v___x_505_; 
lean_dec(v___x_501_);
lean_dec(v_stx_335_);
v___x_504_ = lean_box(0);
v___x_505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
lean_ctor_set(v___x_505_, 1, v_a_337_);
return v___x_505_;
}
else
{
lean_object* v_dep_x3f_506_; lean_object* v___x_507_; 
v_dep_x3f_506_ = l_Lean_Syntax_getArg(v___x_501_, v___x_373_);
lean_dec(v___x_501_);
v___x_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_507_, 0, v_dep_x3f_506_);
v_dep_x3f_489_ = v___x_507_;
v___y_490_ = v_a_336_;
v___y_491_ = v_a_337_;
goto v___jp_488_;
}
}
else
{
lean_object* v___x_508_; 
lean_dec(v___x_501_);
v___x_508_ = lean_box(0);
v_dep_x3f_489_ = v___x_508_;
v___y_490_ = v_a_336_;
v___y_491_ = v_a_337_;
goto v___jp_488_;
}
v___jp_345_:
{
lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_347_ = lean_box(0);
v___x_348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
lean_ctor_set(v___x_348_, 1, v_a_346_);
return v___x_348_;
}
v___jp_349_:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
lean_inc_ref_n(v___y_350_, 3);
v___x_361_ = l_Array_append___redArg(v___y_350_, v___y_360_);
lean_dec_ref(v___y_360_);
lean_inc_n(v___y_354_, 3);
lean_inc_n(v___y_352_, 5);
v___x_362_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_362_, 0, v___y_352_);
lean_ctor_set(v___x_362_, 1, v___y_354_);
lean_ctor_set(v___x_362_, 2, v___x_361_);
v___x_363_ = l_Array_append___redArg(v___y_350_, v___y_358_);
lean_dec_ref(v___y_358_);
v___x_364_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_364_, 0, v___y_352_);
lean_ctor_set(v___x_364_, 1, v___y_354_);
lean_ctor_set(v___x_364_, 2, v___x_363_);
v___x_365_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__4));
v___x_366_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_366_, 0, v___y_352_);
lean_ctor_set(v___x_366_, 1, v___x_365_);
v___x_367_ = l_Array_append___redArg(v___y_350_, v___y_355_);
lean_dec_ref(v___y_355_);
v___x_368_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_368_, 0, v___y_352_);
lean_ctor_set(v___x_368_, 1, v___y_354_);
lean_ctor_set(v___x_368_, 2, v___x_367_);
lean_inc(v___y_357_);
v___x_369_ = l_Lean_Syntax_node1(v___y_352_, v___y_357_, v___x_368_);
v___x_370_ = l_Lean_Syntax_node7(v___y_352_, v___x_341_, v___y_356_, v___y_359_, v___y_353_, v___x_362_, v___x_364_, v___x_366_, v___x_369_);
v___x_371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_371_, 0, v___x_370_);
v___x_372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_372_, 0, v___x_371_);
lean_ctor_set(v___x_372_, 1, v___y_351_);
return v___x_372_;
}
v___jp_374_:
{
lean_object* v___x_386_; lean_object* v___x_387_; 
lean_inc_ref(v___y_375_);
v___x_386_ = l_Array_append___redArg(v___y_375_, v___y_385_);
lean_dec_ref(v___y_385_);
lean_inc(v___y_379_);
lean_inc(v___y_378_);
v___x_387_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_387_, 0, v___y_378_);
lean_ctor_set(v___x_387_, 1, v___y_379_);
lean_ctor_set(v___x_387_, 2, v___x_386_);
if (lean_obj_tag(v___y_376_) == 1)
{
lean_object* v_val_388_; lean_object* v___x_389_; 
v_val_388_ = lean_ctor_get(v___y_376_, 0);
lean_inc(v_val_388_);
lean_dec_ref_known(v___y_376_, 1);
v___x_389_ = l_Array_mkArray1___redArg(v_val_388_);
v___y_350_ = v___y_375_;
v___y_351_ = v___y_377_;
v___y_352_ = v___y_378_;
v___y_353_ = v___x_387_;
v___y_354_ = v___y_379_;
v___y_355_ = v___y_380_;
v___y_356_ = v___y_382_;
v___y_357_ = v___y_381_;
v___y_358_ = v___y_383_;
v___y_359_ = v___y_384_;
v___y_360_ = v___x_389_;
goto v___jp_349_;
}
else
{
lean_object* v___x_390_; 
lean_dec(v___y_376_);
v___x_390_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5));
v___y_350_ = v___y_375_;
v___y_351_ = v___y_377_;
v___y_352_ = v___y_378_;
v___y_353_ = v___x_387_;
v___y_354_ = v___y_379_;
v___y_355_ = v___y_380_;
v___y_356_ = v___y_382_;
v___y_357_ = v___y_381_;
v___y_358_ = v___y_383_;
v___y_359_ = v___y_384_;
v___y_360_ = v___x_390_;
goto v___jp_349_;
}
}
v___jp_391_:
{
lean_object* v___x_403_; lean_object* v___x_404_; 
lean_inc_ref(v___y_393_);
v___x_403_ = l_Array_append___redArg(v___y_393_, v___y_402_);
lean_dec_ref(v___y_402_);
lean_inc(v___y_397_);
lean_inc(v___y_396_);
v___x_404_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_404_, 0, v___y_396_);
lean_ctor_set(v___x_404_, 1, v___y_397_);
lean_ctor_set(v___x_404_, 2, v___x_403_);
if (lean_obj_tag(v___y_392_) == 1)
{
lean_object* v_val_405_; lean_object* v___x_406_; 
v_val_405_ = lean_ctor_get(v___y_392_, 0);
lean_inc(v_val_405_);
lean_dec_ref_known(v___y_392_, 1);
v___x_406_ = l_Array_mkArray1___redArg(v_val_405_);
v___y_375_ = v___y_393_;
v___y_376_ = v___y_395_;
v___y_377_ = v___y_394_;
v___y_378_ = v___y_396_;
v___y_379_ = v___y_397_;
v___y_380_ = v___y_398_;
v___y_381_ = v___y_400_;
v___y_382_ = v___y_399_;
v___y_383_ = v___y_401_;
v___y_384_ = v___x_404_;
v___y_385_ = v___x_406_;
goto v___jp_374_;
}
else
{
lean_object* v___x_407_; 
lean_dec(v___y_392_);
v___x_407_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5));
v___y_375_ = v___y_393_;
v___y_376_ = v___y_395_;
v___y_377_ = v___y_394_;
v___y_378_ = v___y_396_;
v___y_379_ = v___y_397_;
v___y_380_ = v___y_398_;
v___y_381_ = v___y_400_;
v___y_382_ = v___y_399_;
v___y_383_ = v___y_401_;
v___y_384_ = v___x_404_;
v___y_385_ = v___x_407_;
goto v___jp_374_;
}
}
v___jp_408_:
{
lean_object* v_ref_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v_ref_416_ = lean_ctor_get(v___y_410_, 5);
v___x_417_ = lean_unsigned_to_nat(4u);
v___x_418_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_417_);
lean_dec(v_stx_335_);
v___x_419_ = l_Lean_Syntax_getArgs(v___x_418_);
lean_dec(v___x_418_);
v___x_420_ = l_Lean_SourceInfo_fromRef(v_ref_416_, v___x_340_);
lean_inc(v___x_420_);
v___x_421_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_421_, 0, v___x_420_);
lean_ctor_set(v___x_421_, 1, v___x_338_);
v___x_422_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__1));
v___x_423_ = lean_obj_once(&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5, &l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5_once, _init_l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5);
if (lean_obj_tag(v___y_413_) == 1)
{
lean_object* v_val_424_; lean_object* v___x_425_; 
v_val_424_ = lean_ctor_get(v___y_413_, 0);
lean_inc(v_val_424_);
lean_dec_ref_known(v___y_413_, 1);
v___x_425_ = l_Array_mkArray1___redArg(v_val_424_);
v___y_392_ = v___y_409_;
v___y_393_ = v___x_423_;
v___y_394_ = v_a_415_;
v___y_395_ = v___y_411_;
v___y_396_ = v___x_420_;
v___y_397_ = v___x_422_;
v___y_398_ = v_val_414_;
v___y_399_ = v___x_421_;
v___y_400_ = v___y_412_;
v___y_401_ = v___x_419_;
v___y_402_ = v___x_425_;
goto v___jp_391_;
}
else
{
lean_object* v___x_426_; 
lean_dec(v___y_413_);
v___x_426_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5));
v___y_392_ = v___y_409_;
v___y_393_ = v___x_423_;
v___y_394_ = v_a_415_;
v___y_395_ = v___y_411_;
v___y_396_ = v___x_420_;
v___y_397_ = v___x_422_;
v___y_398_ = v_val_414_;
v___y_399_ = v___x_421_;
v___y_400_ = v___y_412_;
v___y_401_ = v___x_419_;
v___y_402_ = v___x_426_;
goto v___jp_391_;
}
}
v___jp_427_:
{
lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; uint8_t v___x_436_; 
v___x_433_ = lean_unsigned_to_nat(6u);
v___x_434_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_433_);
v___x_435_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7));
lean_inc(v___x_434_);
v___x_436_ = l_Lean_Syntax_isOfKind(v___x_434_, v___x_435_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; lean_object* v___x_438_; 
lean_dec(v___x_434_);
lean_dec(v_motive_430_);
lean_dec(v___y_429_);
lean_dec(v___y_428_);
lean_dec(v_stx_335_);
v___x_437_ = lean_box(0);
v___x_438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_438_, 0, v___x_437_);
lean_ctor_set(v___x_438_, 1, v___y_432_);
return v___x_438_;
}
else
{
lean_object* v___x_439_; lean_object* v_alts_440_; lean_object* v___x_441_; uint8_t v___x_442_; 
v___x_439_ = l_Lean_Syntax_getArg(v___x_434_, v___x_373_);
lean_dec(v___x_434_);
v_alts_440_ = l_Lean_Syntax_getArgs(v___x_439_);
lean_dec(v___x_439_);
v___x_441_ = lean_array_get_size(v_alts_440_);
v___x_442_ = lean_nat_dec_lt(v___x_373_, v___x_441_);
if (v___x_442_ == 0)
{
lean_object* v___x_443_; 
v___x_443_ = l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold(v_alts_440_, v___y_431_, v___y_432_);
lean_dec_ref(v_alts_440_);
if (lean_obj_tag(v___x_443_) == 0)
{
lean_object* v_a_444_; 
v_a_444_ = lean_ctor_get(v___x_443_, 0);
if (lean_obj_tag(v_a_444_) == 0)
{
lean_object* v_a_445_; 
lean_dec(v_motive_430_);
lean_dec(v___y_429_);
lean_dec(v___y_428_);
lean_dec(v_stx_335_);
v_a_445_ = lean_ctor_get(v___x_443_, 1);
lean_inc(v_a_445_);
lean_dec_ref_known(v___x_443_, 2);
v_a_346_ = v_a_445_;
goto v___jp_345_;
}
else
{
lean_object* v_a_446_; lean_object* v_val_447_; 
lean_inc_ref(v_a_444_);
v_a_446_ = lean_ctor_get(v___x_443_, 1);
lean_inc(v_a_446_);
lean_dec_ref_known(v___x_443_, 2);
v_val_447_ = lean_ctor_get(v_a_444_, 0);
lean_inc(v_val_447_);
lean_dec_ref_known(v_a_444_, 1);
v___y_409_ = v___y_428_;
v___y_410_ = v___y_431_;
v___y_411_ = v_motive_430_;
v___y_412_ = v___x_435_;
v___y_413_ = v___y_429_;
v_val_414_ = v_val_447_;
v_a_415_ = v_a_446_;
goto v___jp_408_;
}
}
else
{
lean_object* v_a_448_; lean_object* v_a_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_456_; 
lean_dec(v_motive_430_);
lean_dec(v___y_429_);
lean_dec(v___y_428_);
lean_dec(v_stx_335_);
v_a_448_ = lean_ctor_get(v___x_443_, 0);
v_a_449_ = lean_ctor_get(v___x_443_, 1);
v_isSharedCheck_456_ = !lean_is_exclusive(v___x_443_);
if (v_isSharedCheck_456_ == 0)
{
v___x_451_ = v___x_443_;
v_isShared_452_ = v_isSharedCheck_456_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_a_449_);
lean_inc(v_a_448_);
lean_dec(v___x_443_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_456_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v___x_454_; 
if (v_isShared_452_ == 0)
{
v___x_454_ = v___x_451_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_a_448_);
lean_ctor_set(v_reuseFailAlloc_455_, 1, v_a_449_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
}
}
else
{
size_t v___x_457_; size_t v___x_458_; uint8_t v___x_459_; 
v___x_457_ = ((size_t)0ULL);
v___x_458_ = lean_usize_of_nat(v___x_441_);
v___x_459_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0(v_alts_440_, v___x_457_, v___x_458_);
if (v___x_459_ == 0)
{
lean_dec_ref(v_alts_440_);
lean_dec(v_motive_430_);
lean_dec(v___y_429_);
lean_dec(v___y_428_);
lean_dec(v_stx_335_);
v_a_346_ = v___y_432_;
goto v___jp_345_;
}
else
{
lean_object* v___x_460_; lean_object* v___x_461_; 
v___x_460_ = ((lean_object*)(l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___closed__0));
v___x_461_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg(v_alts_440_, v___x_457_, v___x_458_, v___x_460_, v___y_432_);
lean_dec_ref(v_alts_440_);
if (lean_obj_tag(v___x_461_) == 0)
{
lean_object* v_a_462_; lean_object* v_a_463_; 
v_a_462_ = lean_ctor_get(v___x_461_, 0);
lean_inc(v_a_462_);
v_a_463_ = lean_ctor_get(v___x_461_, 1);
lean_inc(v_a_463_);
lean_dec_ref_known(v___x_461_, 2);
v___y_409_ = v___y_428_;
v___y_410_ = v___y_431_;
v___y_411_ = v_motive_430_;
v___y_412_ = v___x_435_;
v___y_413_ = v___y_429_;
v_val_414_ = v_a_462_;
v_a_415_ = v_a_463_;
goto v___jp_408_;
}
else
{
lean_object* v_a_464_; lean_object* v_a_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_472_; 
lean_dec(v_motive_430_);
lean_dec(v___y_429_);
lean_dec(v___y_428_);
lean_dec(v_stx_335_);
v_a_464_ = lean_ctor_get(v___x_461_, 0);
v_a_465_ = lean_ctor_get(v___x_461_, 1);
v_isSharedCheck_472_ = !lean_is_exclusive(v___x_461_);
if (v_isSharedCheck_472_ == 0)
{
v___x_467_ = v___x_461_;
v_isShared_468_ = v_isSharedCheck_472_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_a_465_);
lean_inc(v_a_464_);
lean_dec(v___x_461_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_472_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v___x_470_; 
if (v_isShared_468_ == 0)
{
v___x_470_ = v___x_467_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_471_; 
v_reuseFailAlloc_471_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_471_, 0, v_a_464_);
lean_ctor_set(v_reuseFailAlloc_471_, 1, v_a_465_);
v___x_470_ = v_reuseFailAlloc_471_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
return v___x_470_;
}
}
}
}
}
}
}
v___jp_474_:
{
lean_object* v___x_479_; lean_object* v___x_480_; uint8_t v___x_481_; 
v___x_479_ = lean_unsigned_to_nat(3u);
v___x_480_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_479_);
v___x_481_ = l_Lean_Syntax_isNone(v___x_480_);
if (v___x_481_ == 0)
{
uint8_t v___x_482_; 
lean_inc(v___x_480_);
v___x_482_ = l_Lean_Syntax_matchesNull(v___x_480_, v___x_473_);
if (v___x_482_ == 0)
{
lean_object* v___x_483_; lean_object* v___x_484_; 
lean_dec(v___x_480_);
lean_dec(v_gen_476_);
lean_dec(v___y_475_);
lean_dec(v_stx_335_);
v___x_483_ = lean_box(0);
v___x_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_484_, 0, v___x_483_);
lean_ctor_set(v___x_484_, 1, v___y_478_);
return v___x_484_;
}
else
{
lean_object* v_motive_485_; lean_object* v___x_486_; 
v_motive_485_ = l_Lean_Syntax_getArg(v___x_480_, v___x_373_);
lean_dec(v___x_480_);
v___x_486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_486_, 0, v_motive_485_);
v___y_428_ = v_gen_476_;
v___y_429_ = v___y_475_;
v_motive_430_ = v___x_486_;
v___y_431_ = v___y_477_;
v___y_432_ = v___y_478_;
goto v___jp_427_;
}
}
else
{
lean_object* v___x_487_; 
lean_dec(v___x_480_);
v___x_487_ = lean_box(0);
v___y_428_ = v_gen_476_;
v___y_429_ = v___y_475_;
v_motive_430_ = v___x_487_;
v___y_431_ = v___y_477_;
v___y_432_ = v___y_478_;
goto v___jp_427_;
}
}
v___jp_488_:
{
lean_object* v___x_492_; lean_object* v___x_493_; uint8_t v___x_494_; 
v___x_492_ = lean_unsigned_to_nat(2u);
v___x_493_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_492_);
v___x_494_ = l_Lean_Syntax_isNone(v___x_493_);
if (v___x_494_ == 0)
{
uint8_t v___x_495_; 
lean_inc(v___x_493_);
v___x_495_ = l_Lean_Syntax_matchesNull(v___x_493_, v___x_473_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; lean_object* v___x_497_; 
lean_dec(v___x_493_);
lean_dec(v_dep_x3f_489_);
lean_dec(v_stx_335_);
v___x_496_ = lean_box(0);
v___x_497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
lean_ctor_set(v___x_497_, 1, v___y_491_);
return v___x_497_;
}
else
{
lean_object* v_gen_498_; lean_object* v___x_499_; 
v_gen_498_ = l_Lean_Syntax_getArg(v___x_493_, v___x_373_);
lean_dec(v___x_493_);
v___x_499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_499_, 0, v_gen_498_);
v___y_475_ = v_dep_x3f_489_;
v_gen_476_ = v___x_499_;
v___y_477_ = v___y_490_;
v___y_478_ = v___y_491_;
goto v___jp_474_;
}
}
else
{
lean_object* v___x_500_; 
lean_dec(v___x_493_);
v___x_500_ = lean_box(0);
v___y_475_ = v_dep_x3f_489_;
v_gen_476_ = v___x_500_;
v___y_477_ = v___y_490_;
v___y_478_ = v___y_491_;
goto v___jp_474_;
}
}
}
}
else
{
lean_object* v_a_510_; lean_object* v___y_514_; lean_object* v___y_515_; lean_object* v___y_516_; lean_object* v___y_517_; lean_object* v___y_518_; lean_object* v___y_519_; lean_object* v___y_520_; lean_object* v___y_521_; lean_object* v___y_522_; lean_object* v___y_523_; lean_object* v___x_536_; lean_object* v___y_538_; lean_object* v___y_539_; lean_object* v___y_540_; lean_object* v___y_541_; lean_object* v___y_542_; lean_object* v___y_543_; lean_object* v___y_544_; lean_object* v___y_545_; lean_object* v___y_546_; lean_object* v___y_547_; lean_object* v___y_554_; lean_object* v___y_555_; lean_object* v___y_556_; lean_object* v___y_557_; lean_object* v_val_558_; lean_object* v_a_559_; lean_object* v___y_573_; lean_object* v_motive_574_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v___x_617_; lean_object* v_gen_619_; lean_object* v___y_620_; lean_object* v___y_621_; lean_object* v___x_631_; uint8_t v___x_632_; 
v___x_536_ = lean_unsigned_to_nat(0u);
v___x_617_ = lean_unsigned_to_nat(1u);
v___x_631_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_617_);
v___x_632_ = l_Lean_Syntax_isNone(v___x_631_);
if (v___x_632_ == 0)
{
uint8_t v___x_633_; 
lean_inc(v___x_631_);
v___x_633_ = l_Lean_Syntax_matchesNull(v___x_631_, v___x_617_);
if (v___x_633_ == 0)
{
lean_object* v___x_634_; lean_object* v___x_635_; 
lean_dec(v___x_631_);
lean_dec(v_stx_335_);
v___x_634_ = lean_box(0);
v___x_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_635_, 0, v___x_634_);
lean_ctor_set(v___x_635_, 1, v_a_337_);
return v___x_635_;
}
else
{
lean_object* v_gen_636_; lean_object* v___x_637_; 
v_gen_636_ = l_Lean_Syntax_getArg(v___x_631_, v___x_536_);
lean_dec(v___x_631_);
v___x_637_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_637_, 0, v_gen_636_);
v_gen_619_ = v___x_637_;
v___y_620_ = v_a_336_;
v___y_621_ = v_a_337_;
goto v___jp_618_;
}
}
else
{
lean_object* v___x_638_; 
lean_dec(v___x_631_);
v___x_638_ = lean_box(0);
v_gen_619_ = v___x_638_;
v___y_620_ = v_a_336_;
v___y_621_ = v_a_337_;
goto v___jp_618_;
}
v___jp_509_:
{
lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_511_ = lean_box(0);
v___x_512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_512_, 0, v___x_511_);
lean_ctor_set(v___x_512_, 1, v_a_510_);
return v___x_512_;
}
v___jp_513_:
{
lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
lean_inc_ref_n(v___y_516_, 3);
v___x_524_ = l_Array_append___redArg(v___y_516_, v___y_523_);
lean_dec_ref(v___y_523_);
lean_inc_n(v___y_515_, 3);
lean_inc_n(v___y_518_, 5);
v___x_525_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_525_, 0, v___y_518_);
lean_ctor_set(v___x_525_, 1, v___y_515_);
lean_ctor_set(v___x_525_, 2, v___x_524_);
v___x_526_ = l_Array_append___redArg(v___y_516_, v___y_520_);
lean_dec_ref(v___y_520_);
v___x_527_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_527_, 0, v___y_518_);
lean_ctor_set(v___x_527_, 1, v___y_515_);
lean_ctor_set(v___x_527_, 2, v___x_526_);
v___x_528_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__4));
v___x_529_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_529_, 0, v___y_518_);
lean_ctor_set(v___x_529_, 1, v___x_528_);
v___x_530_ = l_Array_append___redArg(v___y_516_, v___y_522_);
lean_dec_ref(v___y_522_);
v___x_531_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_531_, 0, v___y_518_);
lean_ctor_set(v___x_531_, 1, v___y_515_);
lean_ctor_set(v___x_531_, 2, v___x_530_);
lean_inc(v___y_521_);
v___x_532_ = l_Lean_Syntax_node1(v___y_518_, v___y_521_, v___x_531_);
v___x_533_ = l_Lean_Syntax_node6(v___y_518_, v___x_339_, v___y_514_, v___y_519_, v___x_525_, v___x_527_, v___x_529_, v___x_532_);
v___x_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
v___x_535_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
lean_ctor_set(v___x_535_, 1, v___y_517_);
return v___x_535_;
}
v___jp_537_:
{
lean_object* v___x_548_; lean_object* v___x_549_; 
lean_inc_ref(v___y_540_);
v___x_548_ = l_Array_append___redArg(v___y_540_, v___y_547_);
lean_dec_ref(v___y_547_);
lean_inc(v___y_539_);
lean_inc(v___y_542_);
v___x_549_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_549_, 0, v___y_542_);
lean_ctor_set(v___x_549_, 1, v___y_539_);
lean_ctor_set(v___x_549_, 2, v___x_548_);
if (lean_obj_tag(v___y_543_) == 1)
{
lean_object* v_val_550_; lean_object* v___x_551_; 
v_val_550_ = lean_ctor_get(v___y_543_, 0);
lean_inc(v_val_550_);
lean_dec_ref_known(v___y_543_, 1);
v___x_551_ = l_Array_mkArray1___redArg(v_val_550_);
v___y_514_ = v___y_538_;
v___y_515_ = v___y_539_;
v___y_516_ = v___y_540_;
v___y_517_ = v___y_541_;
v___y_518_ = v___y_542_;
v___y_519_ = v___x_549_;
v___y_520_ = v___y_544_;
v___y_521_ = v___y_545_;
v___y_522_ = v___y_546_;
v___y_523_ = v___x_551_;
goto v___jp_513_;
}
else
{
lean_object* v___x_552_; 
lean_dec(v___y_543_);
v___x_552_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5));
v___y_514_ = v___y_538_;
v___y_515_ = v___y_539_;
v___y_516_ = v___y_540_;
v___y_517_ = v___y_541_;
v___y_518_ = v___y_542_;
v___y_519_ = v___x_549_;
v___y_520_ = v___y_544_;
v___y_521_ = v___y_545_;
v___y_522_ = v___y_546_;
v___y_523_ = v___x_552_;
goto v___jp_513_;
}
}
v___jp_553_:
{
lean_object* v_ref_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; uint8_t v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; 
v_ref_560_ = lean_ctor_get(v___y_557_, 5);
v___x_561_ = lean_unsigned_to_nat(3u);
v___x_562_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_561_);
lean_dec(v_stx_335_);
v___x_563_ = l_Lean_Syntax_getArgs(v___x_562_);
lean_dec(v___x_562_);
v___x_564_ = 0;
v___x_565_ = l_Lean_SourceInfo_fromRef(v_ref_560_, v___x_564_);
lean_inc(v___x_565_);
v___x_566_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
lean_ctor_set(v___x_566_, 1, v___x_338_);
v___x_567_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__1));
v___x_568_ = lean_obj_once(&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5, &l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5_once, _init_l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5);
if (lean_obj_tag(v___y_554_) == 1)
{
lean_object* v_val_569_; lean_object* v___x_570_; 
v_val_569_ = lean_ctor_get(v___y_554_, 0);
lean_inc(v_val_569_);
lean_dec_ref_known(v___y_554_, 1);
v___x_570_ = l_Array_mkArray1___redArg(v_val_569_);
v___y_538_ = v___x_566_;
v___y_539_ = v___x_567_;
v___y_540_ = v___x_568_;
v___y_541_ = v_a_559_;
v___y_542_ = v___x_565_;
v___y_543_ = v___y_555_;
v___y_544_ = v___x_563_;
v___y_545_ = v___y_556_;
v___y_546_ = v_val_558_;
v___y_547_ = v___x_570_;
goto v___jp_537_;
}
else
{
lean_object* v___x_571_; 
lean_dec(v___y_554_);
v___x_571_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5));
v___y_538_ = v___x_566_;
v___y_539_ = v___x_567_;
v___y_540_ = v___x_568_;
v___y_541_ = v_a_559_;
v___y_542_ = v___x_565_;
v___y_543_ = v___y_555_;
v___y_544_ = v___x_563_;
v___y_545_ = v___y_556_;
v___y_546_ = v_val_558_;
v___y_547_ = v___x_571_;
goto v___jp_537_;
}
}
v___jp_572_:
{
lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_577_ = lean_unsigned_to_nat(5u);
v___x_578_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_577_);
v___x_579_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7));
lean_inc(v___x_578_);
v___x_580_ = l_Lean_Syntax_isOfKind(v___x_578_, v___x_579_);
if (v___x_580_ == 0)
{
lean_object* v___x_581_; lean_object* v___x_582_; 
lean_dec(v___x_578_);
lean_dec(v_motive_574_);
lean_dec(v___y_573_);
lean_dec(v_stx_335_);
v___x_581_ = lean_box(0);
v___x_582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_582_, 0, v___x_581_);
lean_ctor_set(v___x_582_, 1, v___y_576_);
return v___x_582_;
}
else
{
lean_object* v___x_583_; lean_object* v_alts_584_; lean_object* v___x_585_; uint8_t v___x_586_; 
v___x_583_ = l_Lean_Syntax_getArg(v___x_578_, v___x_536_);
lean_dec(v___x_578_);
v_alts_584_ = l_Lean_Syntax_getArgs(v___x_583_);
lean_dec(v___x_583_);
v___x_585_ = lean_array_get_size(v_alts_584_);
v___x_586_ = lean_nat_dec_lt(v___x_536_, v___x_585_);
if (v___x_586_ == 0)
{
lean_object* v___x_587_; 
v___x_587_ = l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold(v_alts_584_, v___y_575_, v___y_576_);
lean_dec_ref(v_alts_584_);
if (lean_obj_tag(v___x_587_) == 0)
{
lean_object* v_a_588_; 
v_a_588_ = lean_ctor_get(v___x_587_, 0);
if (lean_obj_tag(v_a_588_) == 0)
{
lean_object* v_a_589_; 
lean_dec(v_motive_574_);
lean_dec(v___y_573_);
lean_dec(v_stx_335_);
v_a_589_ = lean_ctor_get(v___x_587_, 1);
lean_inc(v_a_589_);
lean_dec_ref_known(v___x_587_, 2);
v_a_510_ = v_a_589_;
goto v___jp_509_;
}
else
{
lean_object* v_a_590_; lean_object* v_val_591_; 
lean_inc_ref(v_a_588_);
v_a_590_ = lean_ctor_get(v___x_587_, 1);
lean_inc(v_a_590_);
lean_dec_ref_known(v___x_587_, 2);
v_val_591_ = lean_ctor_get(v_a_588_, 0);
lean_inc(v_val_591_);
lean_dec_ref_known(v_a_588_, 1);
v___y_554_ = v___y_573_;
v___y_555_ = v_motive_574_;
v___y_556_ = v___x_579_;
v___y_557_ = v___y_575_;
v_val_558_ = v_val_591_;
v_a_559_ = v_a_590_;
goto v___jp_553_;
}
}
else
{
lean_object* v_a_592_; lean_object* v_a_593_; lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_600_; 
lean_dec(v_motive_574_);
lean_dec(v___y_573_);
lean_dec(v_stx_335_);
v_a_592_ = lean_ctor_get(v___x_587_, 0);
v_a_593_ = lean_ctor_get(v___x_587_, 1);
v_isSharedCheck_600_ = !lean_is_exclusive(v___x_587_);
if (v_isSharedCheck_600_ == 0)
{
v___x_595_ = v___x_587_;
v_isShared_596_ = v_isSharedCheck_600_;
goto v_resetjp_594_;
}
else
{
lean_inc(v_a_593_);
lean_inc(v_a_592_);
lean_dec(v___x_587_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_600_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v___x_598_; 
if (v_isShared_596_ == 0)
{
v___x_598_ = v___x_595_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v_a_592_);
lean_ctor_set(v_reuseFailAlloc_599_, 1, v_a_593_);
v___x_598_ = v_reuseFailAlloc_599_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
return v___x_598_;
}
}
}
}
else
{
size_t v___x_601_; size_t v___x_602_; uint8_t v___x_603_; 
v___x_601_ = ((size_t)0ULL);
v___x_602_ = lean_usize_of_nat(v___x_585_);
v___x_603_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__0(v_alts_584_, v___x_601_, v___x_602_);
if (v___x_603_ == 0)
{
lean_dec_ref(v_alts_584_);
lean_dec(v_motive_574_);
lean_dec(v___y_573_);
lean_dec(v_stx_335_);
v_a_510_ = v___y_576_;
goto v___jp_509_;
}
else
{
lean_object* v___x_604_; lean_object* v___x_605_; 
v___x_604_ = ((lean_object*)(l___private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand___cold___closed__0));
v___x_605_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_BindersUtil_0__Lean_Elab_Term_expandMatchAlts_x3f_expand_spec__1___redArg(v_alts_584_, v___x_601_, v___x_602_, v___x_604_, v___y_576_);
lean_dec_ref(v_alts_584_);
if (lean_obj_tag(v___x_605_) == 0)
{
lean_object* v_a_606_; lean_object* v_a_607_; 
v_a_606_ = lean_ctor_get(v___x_605_, 0);
lean_inc(v_a_606_);
v_a_607_ = lean_ctor_get(v___x_605_, 1);
lean_inc(v_a_607_);
lean_dec_ref_known(v___x_605_, 2);
v___y_554_ = v___y_573_;
v___y_555_ = v_motive_574_;
v___y_556_ = v___x_579_;
v___y_557_ = v___y_575_;
v_val_558_ = v_a_606_;
v_a_559_ = v_a_607_;
goto v___jp_553_;
}
else
{
lean_object* v_a_608_; lean_object* v_a_609_; lean_object* v___x_611_; uint8_t v_isShared_612_; uint8_t v_isSharedCheck_616_; 
lean_dec(v_motive_574_);
lean_dec(v___y_573_);
lean_dec(v_stx_335_);
v_a_608_ = lean_ctor_get(v___x_605_, 0);
v_a_609_ = lean_ctor_get(v___x_605_, 1);
v_isSharedCheck_616_ = !lean_is_exclusive(v___x_605_);
if (v_isSharedCheck_616_ == 0)
{
v___x_611_ = v___x_605_;
v_isShared_612_ = v_isSharedCheck_616_;
goto v_resetjp_610_;
}
else
{
lean_inc(v_a_609_);
lean_inc(v_a_608_);
lean_dec(v___x_605_);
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
v_reuseFailAlloc_615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_a_608_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v_a_609_);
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
v___jp_618_:
{
lean_object* v___x_622_; lean_object* v___x_623_; uint8_t v___x_624_; 
v___x_622_ = lean_unsigned_to_nat(2u);
v___x_623_ = l_Lean_Syntax_getArg(v_stx_335_, v___x_622_);
v___x_624_ = l_Lean_Syntax_isNone(v___x_623_);
if (v___x_624_ == 0)
{
uint8_t v___x_625_; 
lean_inc(v___x_623_);
v___x_625_ = l_Lean_Syntax_matchesNull(v___x_623_, v___x_617_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; lean_object* v___x_627_; 
lean_dec(v___x_623_);
lean_dec(v_gen_619_);
lean_dec(v_stx_335_);
v___x_626_ = lean_box(0);
v___x_627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_627_, 0, v___x_626_);
lean_ctor_set(v___x_627_, 1, v___y_621_);
return v___x_627_;
}
else
{
lean_object* v_motive_628_; lean_object* v___x_629_; 
v_motive_628_ = l_Lean_Syntax_getArg(v___x_623_, v___x_536_);
lean_dec(v___x_623_);
v___x_629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_629_, 0, v_motive_628_);
v___y_573_ = v_gen_619_;
v_motive_574_ = v___x_629_;
v___y_575_ = v___y_620_;
v___y_576_ = v___y_621_;
goto v___jp_572_;
}
}
else
{
lean_object* v___x_630_; 
lean_dec(v___x_623_);
v___x_630_ = lean_box(0);
v___y_573_ = v_gen_619_;
v_motive_574_ = v___x_630_;
v___y_575_ = v___y_620_;
v___y_576_ = v___y_621_;
goto v___jp_572_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_expandMatchAlts_x3f___boxed(lean_object* v_stx_639_, lean_object* v_a_640_, lean_object* v_a_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l_Lean_Elab_Term_expandMatchAlts_x3f(v_stx_639_, v_a_640_, v_a_641_);
lean_dec_ref(v_a_640_);
return v_res_642_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0(lean_object* v_as_651_, size_t v_sz_652_, size_t v_i_653_, lean_object* v_b_654_, lean_object* v___y_655_, lean_object* v___y_656_){
_start:
{
uint8_t v___x_657_; 
v___x_657_ = lean_usize_dec_lt(v_i_653_, v_sz_652_);
if (v___x_657_ == 0)
{
lean_object* v___x_658_; 
v___x_658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_658_, 0, v_b_654_);
lean_ctor_set(v___x_658_, 1, v___y_656_);
return v___x_658_;
}
else
{
lean_object* v_ref_659_; lean_object* v_a_660_; uint8_t v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; size_t v___x_669_; size_t v___x_670_; 
v_ref_659_ = lean_ctor_get(v___y_655_, 0);
v_a_660_ = lean_array_uget_borrowed(v_as_651_, v_i_653_);
v___x_661_ = 0;
v___x_662_ = l_Lean_SourceInfo_fromRef(v_ref_659_, v___x_661_);
v___x_663_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__1));
v___x_664_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__2));
lean_inc_n(v___x_662_, 2);
v___x_665_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_665_, 0, v___x_662_);
lean_ctor_set(v___x_665_, 1, v___x_664_);
v___x_666_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___closed__3));
v___x_667_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_667_, 0, v___x_662_);
lean_ctor_set(v___x_667_, 1, v___x_666_);
lean_inc(v_a_660_);
v___x_668_ = l_Lean_Syntax_node4(v___x_662_, v___x_663_, v___x_665_, v_a_660_, v___x_667_, v_b_654_);
v___x_669_ = ((size_t)1ULL);
v___x_670_ = lean_usize_add(v_i_653_, v___x_669_);
v_i_653_ = v___x_670_;
v_b_654_ = v___x_668_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0___boxed(lean_object* v_as_672_, lean_object* v_sz_673_, lean_object* v_i_674_, lean_object* v_b_675_, lean_object* v___y_676_, lean_object* v___y_677_){
_start:
{
size_t v_sz_boxed_678_; size_t v_i_boxed_679_; lean_object* v_res_680_; 
v_sz_boxed_678_ = lean_unbox_usize(v_sz_673_);
lean_dec(v_sz_673_);
v_i_boxed_679_ = lean_unbox_usize(v_i_674_);
lean_dec(v_i_674_);
v_res_680_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0(v_as_672_, v_sz_boxed_678_, v_i_boxed_679_, v_b_675_, v___y_676_, v___y_677_);
lean_dec_ref(v___y_676_);
lean_dec_ref(v_as_672_);
return v_res_680_;
}
}
static lean_object* _init_l_Lean_Elab_Term_clearInMatchAlt___closed__0(void){
_start:
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_681_ = l_Lean_firstFrontendMacroScope;
v___x_682_ = lean_box(0);
v___x_683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_683_, 0, v___x_682_);
lean_ctor_set(v___x_683_, 1, v___x_681_);
return v___x_683_;
}
}
static lean_object* _init_l_Lean_Elab_Term_clearInMatchAlt___closed__1(void){
_start:
{
lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_684_ = lean_unsigned_to_nat(1u);
v___x_685_ = l_Lean_firstFrontendMacroScope;
v___x_686_ = lean_nat_add(v___x_685_, v___x_684_);
return v___x_686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_clearInMatchAlt(lean_object* v_stx_687_, lean_object* v_vars_688_){
_start:
{
if (lean_obj_tag(v_stx_687_) == 1)
{
lean_object* v_info_689_; lean_object* v_kind_690_; lean_object* v_args_691_; lean_object* v___x_692_; lean_object* v___x_693_; uint8_t v___x_694_; 
v_info_689_ = lean_ctor_get(v_stx_687_, 0);
v_kind_690_ = lean_ctor_get(v_stx_687_, 1);
v_args_691_ = lean_ctor_get(v_stx_687_, 2);
v___x_692_ = lean_unsigned_to_nat(3u);
v___x_693_ = lean_array_get_size(v_args_691_);
v___x_694_ = lean_nat_dec_lt(v___x_692_, v___x_693_);
if (v___x_694_ == 0)
{
return v_stx_687_;
}
else
{
lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_711_; 
lean_inc_ref(v_args_691_);
lean_inc(v_kind_690_);
lean_inc(v_info_689_);
v_isSharedCheck_711_ = !lean_is_exclusive(v_stx_687_);
if (v_isSharedCheck_711_ == 0)
{
lean_object* v_unused_712_; lean_object* v_unused_713_; lean_object* v_unused_714_; 
v_unused_712_ = lean_ctor_get(v_stx_687_, 2);
lean_dec(v_unused_712_);
v_unused_713_ = lean_ctor_get(v_stx_687_, 1);
lean_dec(v_unused_713_);
v_unused_714_ = lean_ctor_get(v_stx_687_, 0);
lean_dec(v_unused_714_);
v___x_696_ = v_stx_687_;
v_isShared_697_ = v_isSharedCheck_711_;
goto v_resetjp_695_;
}
else
{
lean_dec(v_stx_687_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_711_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v_v_698_; size_t v_sz_699_; size_t v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v_fst_704_; lean_object* v___x_705_; lean_object* v_xs_x27_706_; lean_object* v___x_707_; lean_object* v___x_709_; 
v_v_698_ = lean_array_fget_borrowed(v_args_691_, v___x_692_);
v_sz_699_ = lean_array_size(v_vars_688_);
v___x_700_ = ((size_t)0ULL);
v___x_701_ = lean_obj_once(&l_Lean_Elab_Term_clearInMatchAlt___closed__0, &l_Lean_Elab_Term_clearInMatchAlt___closed__0_once, _init_l_Lean_Elab_Term_clearInMatchAlt___closed__0);
v___x_702_ = lean_obj_once(&l_Lean_Elab_Term_clearInMatchAlt___closed__1, &l_Lean_Elab_Term_clearInMatchAlt___closed__1_once, _init_l_Lean_Elab_Term_clearInMatchAlt___closed__1);
lean_inc(v_v_698_);
v___x_703_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Term_clearInMatchAlt_spec__0(v_vars_688_, v_sz_699_, v___x_700_, v_v_698_, v___x_701_, v___x_702_);
v_fst_704_ = lean_ctor_get(v___x_703_, 0);
lean_inc(v_fst_704_);
lean_dec_ref(v___x_703_);
v___x_705_ = lean_box(0);
v_xs_x27_706_ = lean_array_fset(v_args_691_, v___x_692_, v___x_705_);
v___x_707_ = lean_array_fset(v_xs_x27_706_, v___x_692_, v_fst_704_);
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 2, v___x_707_);
v___x_709_ = v___x_696_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_info_689_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_kind_690_);
lean_ctor_set(v_reuseFailAlloc_710_, 2, v___x_707_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
else
{
return v_stx_687_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_clearInMatchAlt___boxed(lean_object* v_stx_715_, lean_object* v_vars_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l_Lean_Elab_Term_clearInMatchAlt(v_stx_715_, v_vars_716_);
lean_dec_ref(v_vars_716_);
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_clearInMatch_spec__0(lean_object* v_vars_718_, size_t v_sz_719_, size_t v_i_720_, lean_object* v_bs_721_){
_start:
{
uint8_t v___x_722_; 
v___x_722_ = lean_usize_dec_lt(v_i_720_, v_sz_719_);
if (v___x_722_ == 0)
{
return v_bs_721_;
}
else
{
lean_object* v_v_723_; lean_object* v___x_724_; lean_object* v_bs_x27_725_; lean_object* v___x_726_; size_t v___x_727_; size_t v___x_728_; lean_object* v___x_729_; 
v_v_723_ = lean_array_uget(v_bs_721_, v_i_720_);
v___x_724_ = lean_unsigned_to_nat(0u);
v_bs_x27_725_ = lean_array_uset(v_bs_721_, v_i_720_, v___x_724_);
v___x_726_ = l_Lean_Elab_Term_clearInMatchAlt(v_v_723_, v_vars_718_);
v___x_727_ = ((size_t)1ULL);
v___x_728_ = lean_usize_add(v_i_720_, v___x_727_);
v___x_729_ = lean_array_uset(v_bs_x27_725_, v_i_720_, v___x_726_);
v_i_720_ = v___x_728_;
v_bs_721_ = v___x_729_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_clearInMatch_spec__0___boxed(lean_object* v_vars_731_, lean_object* v_sz_732_, lean_object* v_i_733_, lean_object* v_bs_734_){
_start:
{
size_t v_sz_boxed_735_; size_t v_i_boxed_736_; lean_object* v_res_737_; 
v_sz_boxed_735_ = lean_unbox_usize(v_sz_732_);
lean_dec(v_sz_732_);
v_i_boxed_736_ = lean_unbox_usize(v_i_733_);
lean_dec(v_i_733_);
v_res_737_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_clearInMatch_spec__0(v_vars_731_, v_sz_boxed_735_, v_i_boxed_736_, v_bs_734_);
lean_dec_ref(v_vars_731_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_clearInMatch(lean_object* v_stx_738_, lean_object* v_vars_739_, lean_object* v_a_740_, lean_object* v_a_741_){
_start:
{
lean_object* v___x_742_; lean_object* v___x_743_; uint8_t v___x_744_; 
v___x_742_ = lean_array_get_size(v_vars_739_);
v___x_743_ = lean_unsigned_to_nat(0u);
v___x_744_ = lean_nat_dec_eq(v___x_742_, v___x_743_);
if (v___x_744_ == 0)
{
lean_object* v___x_745_; lean_object* v___x_746_; uint8_t v___x_747_; 
v___x_745_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__0));
v___x_746_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__1));
lean_inc(v_stx_738_);
v___x_747_ = l_Lean_Syntax_isOfKind(v_stx_738_, v___x_746_);
if (v___x_747_ == 0)
{
lean_object* v___x_748_; 
v___x_748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_748_, 0, v_stx_738_);
lean_ctor_set(v___x_748_, 1, v_a_741_);
return v___x_748_;
}
else
{
lean_object* v___y_750_; lean_object* v___y_751_; lean_object* v___y_752_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; lean_object* v___y_756_; lean_object* v___y_757_; lean_object* v___y_758_; lean_object* v___y_759_; lean_object* v___y_772_; lean_object* v___y_773_; lean_object* v___y_774_; lean_object* v___y_775_; lean_object* v___y_776_; lean_object* v___y_777_; lean_object* v___y_778_; lean_object* v___y_779_; lean_object* v___y_780_; lean_object* v___y_781_; lean_object* v___y_788_; lean_object* v_motive_789_; lean_object* v___y_790_; lean_object* v___y_791_; lean_object* v___x_813_; lean_object* v_gen_815_; lean_object* v___y_816_; lean_object* v___y_817_; lean_object* v___x_826_; uint8_t v___x_827_; 
v___x_813_ = lean_unsigned_to_nat(1u);
v___x_826_ = l_Lean_Syntax_getArg(v_stx_738_, v___x_813_);
v___x_827_ = l_Lean_Syntax_isNone(v___x_826_);
if (v___x_827_ == 0)
{
uint8_t v___x_828_; 
lean_inc(v___x_826_);
v___x_828_ = l_Lean_Syntax_matchesNull(v___x_826_, v___x_813_);
if (v___x_828_ == 0)
{
lean_object* v___x_829_; 
lean_dec(v___x_826_);
v___x_829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_829_, 0, v_stx_738_);
lean_ctor_set(v___x_829_, 1, v_a_741_);
return v___x_829_;
}
else
{
lean_object* v_gen_830_; lean_object* v___x_831_; 
v_gen_830_ = l_Lean_Syntax_getArg(v___x_826_, v___x_743_);
lean_dec(v___x_826_);
v___x_831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_831_, 0, v_gen_830_);
v_gen_815_ = v___x_831_;
v___y_816_ = v_a_740_;
v___y_817_ = v_a_741_;
goto v___jp_814_;
}
}
else
{
lean_object* v___x_832_; 
lean_dec(v___x_826_);
v___x_832_ = lean_box(0);
v_gen_815_ = v___x_832_;
v___y_816_ = v_a_740_;
v___y_817_ = v_a_741_;
goto v___jp_814_;
}
v___jp_749_:
{
lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; 
lean_inc_ref_n(v___y_757_, 3);
v___x_760_ = l_Array_append___redArg(v___y_757_, v___y_759_);
lean_dec_ref(v___y_759_);
lean_inc_n(v___y_758_, 3);
lean_inc_n(v___y_756_, 5);
v___x_761_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_761_, 0, v___y_756_);
lean_ctor_set(v___x_761_, 1, v___y_758_);
lean_ctor_set(v___x_761_, 2, v___x_760_);
v___x_762_ = l_Array_append___redArg(v___y_757_, v___y_751_);
lean_dec_ref(v___y_751_);
v___x_763_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_763_, 0, v___y_756_);
lean_ctor_set(v___x_763_, 1, v___y_758_);
lean_ctor_set(v___x_763_, 2, v___x_762_);
v___x_764_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__4));
v___x_765_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_765_, 0, v___y_756_);
lean_ctor_set(v___x_765_, 1, v___x_764_);
v___x_766_ = l_Array_append___redArg(v___y_757_, v___y_752_);
lean_dec_ref(v___y_752_);
v___x_767_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_767_, 0, v___y_756_);
lean_ctor_set(v___x_767_, 1, v___y_758_);
lean_ctor_set(v___x_767_, 2, v___x_766_);
lean_inc(v___y_755_);
v___x_768_ = l_Lean_Syntax_node1(v___y_756_, v___y_755_, v___x_767_);
v___x_769_ = l_Lean_Syntax_node6(v___y_756_, v___x_746_, v___y_753_, v___y_754_, v___x_761_, v___x_763_, v___x_765_, v___x_768_);
v___x_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_770_, 0, v___x_769_);
lean_ctor_set(v___x_770_, 1, v___y_750_);
return v___x_770_;
}
v___jp_771_:
{
lean_object* v___x_782_; lean_object* v___x_783_; 
lean_inc_ref(v___y_779_);
v___x_782_ = l_Array_append___redArg(v___y_779_, v___y_781_);
lean_dec_ref(v___y_781_);
lean_inc(v___y_780_);
lean_inc(v___y_778_);
v___x_783_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_783_, 0, v___y_778_);
lean_ctor_set(v___x_783_, 1, v___y_780_);
lean_ctor_set(v___x_783_, 2, v___x_782_);
if (lean_obj_tag(v___y_776_) == 1)
{
lean_object* v_val_784_; lean_object* v___x_785_; 
v_val_784_ = lean_ctor_get(v___y_776_, 0);
lean_inc(v_val_784_);
lean_dec_ref_known(v___y_776_, 1);
v___x_785_ = l_Array_mkArray1___redArg(v_val_784_);
v___y_750_ = v___y_772_;
v___y_751_ = v___y_773_;
v___y_752_ = v___y_774_;
v___y_753_ = v___y_775_;
v___y_754_ = v___x_783_;
v___y_755_ = v___y_777_;
v___y_756_ = v___y_778_;
v___y_757_ = v___y_779_;
v___y_758_ = v___y_780_;
v___y_759_ = v___x_785_;
goto v___jp_749_;
}
else
{
lean_object* v___x_786_; 
lean_dec(v___y_776_);
v___x_786_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5));
v___y_750_ = v___y_772_;
v___y_751_ = v___y_773_;
v___y_752_ = v___y_774_;
v___y_753_ = v___y_775_;
v___y_754_ = v___x_783_;
v___y_755_ = v___y_777_;
v___y_756_ = v___y_778_;
v___y_757_ = v___y_779_;
v___y_758_ = v___y_780_;
v___y_759_ = v___x_786_;
goto v___jp_749_;
}
}
v___jp_787_:
{
lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; uint8_t v___x_795_; 
v___x_792_ = lean_unsigned_to_nat(5u);
v___x_793_ = l_Lean_Syntax_getArg(v_stx_738_, v___x_792_);
v___x_794_ = ((lean_object*)(l_Lean_Elab_Term_expandMatchAlts_x3f___closed__7));
lean_inc(v___x_793_);
v___x_795_ = l_Lean_Syntax_isOfKind(v___x_793_, v___x_794_);
if (v___x_795_ == 0)
{
lean_object* v___x_796_; 
lean_dec(v___x_793_);
lean_dec(v_motive_789_);
lean_dec(v___y_788_);
v___x_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_796_, 0, v_stx_738_);
lean_ctor_set(v___x_796_, 1, v___y_791_);
return v___x_796_;
}
else
{
lean_object* v_ref_797_; lean_object* v___x_798_; lean_object* v_alts_799_; size_t v_sz_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; size_t v___x_804_; lean_object* v_alts_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; 
v_ref_797_ = lean_ctor_get(v___y_790_, 5);
v___x_798_ = l_Lean_Syntax_getArg(v___x_793_, v___x_743_);
lean_dec(v___x_793_);
v_alts_799_ = l_Lean_Syntax_getArgs(v___x_798_);
lean_dec(v___x_798_);
v_sz_800_ = lean_array_size(v_alts_799_);
v___x_801_ = lean_unsigned_to_nat(3u);
v___x_802_ = l_Lean_Syntax_getArg(v_stx_738_, v___x_801_);
lean_dec(v_stx_738_);
v___x_803_ = l_Lean_Syntax_getArgs(v___x_802_);
lean_dec(v___x_802_);
v___x_804_ = ((size_t)0ULL);
v_alts_805_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_clearInMatch_spec__0(v_vars_739_, v_sz_800_, v___x_804_, v_alts_799_);
v___x_806_ = l_Lean_SourceInfo_fromRef(v_ref_797_, v___x_744_);
lean_inc(v___x_806_);
v___x_807_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_807_, 0, v___x_806_);
lean_ctor_set(v___x_807_, 1, v___x_745_);
v___x_808_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_Term_expandMatchAlt_spec__0___closed__1));
v___x_809_ = lean_obj_once(&l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5, &l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5_once, _init_l_Lean_Elab_Term_expandMatchAlts_x3f___closed__5);
if (lean_obj_tag(v___y_788_) == 1)
{
lean_object* v_val_810_; lean_object* v___x_811_; 
v_val_810_ = lean_ctor_get(v___y_788_, 0);
lean_inc(v_val_810_);
lean_dec_ref_known(v___y_788_, 1);
v___x_811_ = l_Array_mkArray1___redArg(v_val_810_);
v___y_772_ = v___y_791_;
v___y_773_ = v___x_803_;
v___y_774_ = v_alts_805_;
v___y_775_ = v___x_807_;
v___y_776_ = v_motive_789_;
v___y_777_ = v___x_794_;
v___y_778_ = v___x_806_;
v___y_779_ = v___x_809_;
v___y_780_ = v___x_808_;
v___y_781_ = v___x_811_;
goto v___jp_771_;
}
else
{
lean_object* v___x_812_; 
lean_dec(v___y_788_);
v___x_812_ = ((lean_object*)(l_Lean_Elab_Term_shouldExpandMatchAlt___closed__5));
v___y_772_ = v___y_791_;
v___y_773_ = v___x_803_;
v___y_774_ = v_alts_805_;
v___y_775_ = v___x_807_;
v___y_776_ = v_motive_789_;
v___y_777_ = v___x_794_;
v___y_778_ = v___x_806_;
v___y_779_ = v___x_809_;
v___y_780_ = v___x_808_;
v___y_781_ = v___x_812_;
goto v___jp_771_;
}
}
}
v___jp_814_:
{
lean_object* v___x_818_; lean_object* v___x_819_; uint8_t v___x_820_; 
v___x_818_ = lean_unsigned_to_nat(2u);
v___x_819_ = l_Lean_Syntax_getArg(v_stx_738_, v___x_818_);
v___x_820_ = l_Lean_Syntax_isNone(v___x_819_);
if (v___x_820_ == 0)
{
uint8_t v___x_821_; 
lean_inc(v___x_819_);
v___x_821_ = l_Lean_Syntax_matchesNull(v___x_819_, v___x_813_);
if (v___x_821_ == 0)
{
lean_object* v___x_822_; 
lean_dec(v___x_819_);
lean_dec(v_gen_815_);
v___x_822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_822_, 0, v_stx_738_);
lean_ctor_set(v___x_822_, 1, v___y_817_);
return v___x_822_;
}
else
{
lean_object* v_motive_823_; lean_object* v___x_824_; 
v_motive_823_ = l_Lean_Syntax_getArg(v___x_819_, v___x_743_);
lean_dec(v___x_819_);
v___x_824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_824_, 0, v_motive_823_);
v___y_788_ = v_gen_815_;
v_motive_789_ = v___x_824_;
v___y_790_ = v___y_816_;
v___y_791_ = v___y_817_;
goto v___jp_787_;
}
}
else
{
lean_object* v___x_825_; 
lean_dec(v___x_819_);
v___x_825_ = lean_box(0);
v___y_788_ = v_gen_815_;
v_motive_789_ = v___x_825_;
v___y_790_ = v___y_816_;
v___y_791_ = v___y_817_;
goto v___jp_787_;
}
}
}
}
else
{
lean_object* v___x_833_; 
v___x_833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_833_, 0, v_stx_738_);
lean_ctor_set(v___x_833_, 1, v_a_741_);
return v___x_833_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Term_clearInMatch___boxed(lean_object* v_stx_834_, lean_object* v_vars_835_, lean_object* v_a_836_, lean_object* v_a_837_){
_start:
{
lean_object* v_res_838_; 
v_res_838_ = l_Lean_Elab_Term_clearInMatch(v_stx_834_, v_vars_835_, v_a_836_, v_a_837_);
lean_dec_ref(v_a_836_);
lean_dec_ref(v_vars_835_);
return v_res_838_;
}
}
lean_object* runtime_initialize_Lean_Parser_Term(uint8_t builtin);
lean_object* runtime_initialize_Init_Syntax(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_BindersUtil(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_Term(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser_Do(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_BindersUtil(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Parser_Term(uint8_t builtin);
lean_object* initialize_Lean_Parser_Term(uint8_t builtin);
lean_object* initialize_Lean_Parser_Do(uint8_t builtin);
lean_object* initialize_Init_Syntax(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_BindersUtil(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_BindersUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_BindersUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_BindersUtil(builtin);
}
#ifdef __cplusplus
}
#endif
