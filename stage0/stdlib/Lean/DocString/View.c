// Lean compiler output
// Module: Lean.DocString.View
// Imports: public import Lean.DocString.Types public import Lean.Parser.Term.Basic public import Lean.DocString.Syntax meta import Lean.DocString.Syntax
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
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getVersoRefName(lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
extern lean_object* l_Lean_Doc_versoCodeKind;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
extern lean_object* l_Lean_Doc_versoCodeLineKind;
lean_object* l_Lean_Syntax_mkLit(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
extern lean_object* l_Lean_Doc_versoCodeBlockKind;
extern lean_object* l_Lean_Doc_versoLinkRefUrlKind;
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
extern lean_object* l_Lean_Doc_versoImageAltKind;
lean_object* l_Lean_Doc_escapeVersoImageAlt(lean_object*);
extern lean_object* l_Lean_Doc_versoTextKind;
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo(lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
extern lean_object* l_Lean_Doc_versoRefKind;
lean_object* l_Lean_TSyntax_getVersoCode(lean_object*);
lean_object* l_Lean_TSyntax_getVersoTextSource(lean_object*);
lean_object* l_Lean_TSyntax_getVersoDelimiter(lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
extern lean_object* l_Lean_Doc_versoLinkUrlKind;
lean_object* l_Lean_Doc_escapeVersoLinkUrl(lean_object*);
lean_object* l_Lean_TSyntax_getVersoCodeBlock(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Syntax_getSepArgs(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_Lean_Syntax_setInfo(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
lean_object* l_Lean_TSyntax_getVersoImageAlt(lean_object*);
lean_object* l_Lean_TSyntax_getVersoText(lean_object*);
lean_object* l_Lean_TSyntax_getVersoLinkRefUrl(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Lean_TSyntax_getString(lean_object*);
lean_object* l_Lean_TSyntax_getNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_str_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_str_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_name_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_name_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_ArgValView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__0 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value;
static const lean_string_object l_Lean_Doc_ArgValView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Doc"};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__1 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_ArgValView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__2 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value;
static const lean_string_object l_Lean_Doc_ArgValView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ArgVal"};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__3 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__3_value;
static const lean_string_object l_Lean_Doc_ArgValView_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__4 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__4_value;
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__5_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__5_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__5_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__5_value_aux_2),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__3_value),LEAN_SCALAR_PTR_LITERAL(41, 57, 249, 217, 203, 152, 202, 12)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__5_value_aux_3),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__4_value),LEAN_SCALAR_PTR_LITERAL(46, 191, 138, 67, 72, 90, 15, 127)}};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__5 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__5_value;
static const lean_string_object l_Lean_Doc_ArgValView_of___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__6 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__6_value;
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__7_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__7_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__7_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__7_value_aux_2),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__3_value),LEAN_SCALAR_PTR_LITERAL(41, 57, 249, 217, 203, 152, 202, 12)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__7_value_aux_3),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__6_value),LEAN_SCALAR_PTR_LITERAL(233, 188, 228, 197, 246, 25, 189, 153)}};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__7 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__7_value;
static const lean_string_object l_Lean_Doc_ArgValView_of___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__8 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__8_value;
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__9_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__9_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__9_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__9_value_aux_2),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__3_value),LEAN_SCALAR_PTR_LITERAL(41, 57, 249, 217, 203, 152, 202, 12)}};
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgValView_of___closed__9_value_aux_3),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__8_value),LEAN_SCALAR_PTR_LITERAL(165, 66, 72, 255, 161, 123, 180, 197)}};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__9 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__9_value;
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__8_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__10 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__10_value;
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__6_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__11 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__11_value;
static const lean_ctor_object l_Lean_Doc_ArgValView_of___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__4_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Doc_ArgValView_of___closed__12 = (const lean_object*)&l_Lean_Doc_ArgValView_of___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_anon_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_anon_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_named_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_named_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_flag_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_flag_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_stx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_stx___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_ArgView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Arg"};
static const lean_object* l_Lean_Doc_ArgView_of___closed__0 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__0_value;
static const lean_string_object l_Lean_Doc_ArgView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "anon"};
static const lean_object* l_Lean_Doc_ArgView_of___closed__1 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__1_value;
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__2_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__2_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__2_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__2_value_aux_2),((lean_object*)&l_Lean_Doc_ArgView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(66, 217, 102, 251, 143, 78, 17, 105)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__2_value_aux_3),((lean_object*)&l_Lean_Doc_ArgView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(108, 126, 223, 228, 215, 141, 22, 177)}};
static const lean_object* l_Lean_Doc_ArgView_of___closed__2 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__2_value;
static const lean_string_object l_Lean_Doc_ArgView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "named"};
static const lean_object* l_Lean_Doc_ArgView_of___closed__3 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__3_value;
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__4_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__4_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__4_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__4_value_aux_2),((lean_object*)&l_Lean_Doc_ArgView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(66, 217, 102, 251, 143, 78, 17, 105)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__4_value_aux_3),((lean_object*)&l_Lean_Doc_ArgView_of___closed__3_value),LEAN_SCALAR_PTR_LITERAL(195, 213, 136, 95, 26, 15, 91, 243)}};
static const lean_object* l_Lean_Doc_ArgView_of___closed__4 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__4_value;
static const lean_string_object l_Lean_Doc_ArgView_of___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "named_no_paren"};
static const lean_object* l_Lean_Doc_ArgView_of___closed__5 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__5_value;
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__6_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__6_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__6_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__6_value_aux_2),((lean_object*)&l_Lean_Doc_ArgView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(66, 217, 102, 251, 143, 78, 17, 105)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__6_value_aux_3),((lean_object*)&l_Lean_Doc_ArgView_of___closed__5_value),LEAN_SCALAR_PTR_LITERAL(223, 130, 4, 13, 153, 240, 131, 1)}};
static const lean_object* l_Lean_Doc_ArgView_of___closed__6 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__6_value;
static const lean_string_object l_Lean_Doc_ArgView_of___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "flag_on"};
static const lean_object* l_Lean_Doc_ArgView_of___closed__7 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__7_value;
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__8_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__8_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__8_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__8_value_aux_2),((lean_object*)&l_Lean_Doc_ArgView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(66, 217, 102, 251, 143, 78, 17, 105)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__8_value_aux_3),((lean_object*)&l_Lean_Doc_ArgView_of___closed__7_value),LEAN_SCALAR_PTR_LITERAL(199, 11, 92, 179, 92, 210, 69, 32)}};
static const lean_object* l_Lean_Doc_ArgView_of___closed__8 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__8_value;
static const lean_string_object l_Lean_Doc_ArgView_of___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "flag_off"};
static const lean_object* l_Lean_Doc_ArgView_of___closed__9 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__9_value;
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__10_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__10_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__10_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__10_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__10_value_aux_2),((lean_object*)&l_Lean_Doc_ArgView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(66, 217, 102, 251, 143, 78, 17, 105)}};
static const lean_ctor_object l_Lean_Doc_ArgView_of___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ArgView_of___closed__10_value_aux_3),((lean_object*)&l_Lean_Doc_ArgView_of___closed__9_value),LEAN_SCALAR_PTR_LITERAL(70, 14, 2, 143, 165, 169, 65, 229)}};
static const lean_object* l_Lean_Doc_ArgView_of___closed__10 = (const lean_object*)&l_Lean_Doc_ArgView_of___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_url_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_url_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ref_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ref_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_emptyContentInfo(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_emptyContentInfo___boxed(lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\\\"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText___closed__0 = (const lean_object*)&l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom___closed__0 = (const lean_object*)&l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_mkVersoCodeFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Doc_mkVersoCodeFrom___closed__0 = (const lean_object*)&l_Lean_Doc_mkVersoCodeFrom___closed__0_value;
static const lean_ctor_object l_Lean_Doc_mkVersoCodeFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_mkVersoCodeFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Doc_mkVersoCodeFrom___closed__1 = (const lean_object*)&l_Lean_Doc_mkVersoCodeFrom___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFrom___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFrom(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFrom___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Inline"};
static const lean_object* l_Lean_Doc_mkVersoLinebreakFrom___closed__0 = (const lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value;
static const lean_string_object l_Lean_Doc_mkVersoLinebreakFrom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "linebreak"};
static const lean_object* l_Lean_Doc_mkVersoLinebreakFrom___closed__1 = (const lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__1_value;
static const lean_ctor_object l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value_aux_3),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__1_value),LEAN_SCALAR_PTR_LITERAL(175, 150, 35, 119, 78, 160, 253, 84)}};
static const lean_object* l_Lean_Doc_mkVersoLinebreakFrom___closed__2 = (const lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__2_value;
static const lean_string_object l_Lean_Doc_mkVersoLinebreakFrom___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Lean_Doc_mkVersoLinebreakFrom___closed__3 = (const lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFrom(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_LinkTargetView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "LinkTarget"};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__0 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__0_value;
static const lean_string_object l_Lean_Doc_LinkTargetView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "url"};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__1 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__1_value;
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__2_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__2_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__2_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__2_value_aux_2),((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(13, 244, 114, 61, 113, 148, 117, 178)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__2_value_aux_3),((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(57, 222, 147, 211, 241, 202, 7, 251)}};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__2 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__2_value;
static const lean_string_object l_Lean_Doc_LinkTargetView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ref"};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__3 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__3_value;
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__4_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__4_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__4_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__4_value_aux_2),((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(13, 244, 114, 61, 113, 148, 117, 178)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__4_value_aux_3),((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__3_value),LEAN_SCALAR_PTR_LITERAL(117, 54, 241, 38, 78, 206, 156, 5)}};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__4 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__4_value;
static const lean_string_object l_Lean_Doc_LinkTargetView_of___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "versoRef"};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__5 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__5_value;
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__6_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__6_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__6_value_aux_2),((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__5_value),LEAN_SCALAR_PTR_LITERAL(50, 44, 27, 25, 170, 146, 153, 245)}};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__6 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__6_value;
static const lean_string_object l_Lean_Doc_LinkTargetView_of___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "versoLinkUrl"};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__7 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__7_value;
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__8_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__8_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_LinkTargetView_of___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__8_value_aux_2),((lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__7_value),LEAN_SCALAR_PTR_LITERAL(142, 188, 54, 130, 131, 60, 251, 148)}};
static const lean_object* l_Lean_Doc_LinkTargetView_of___closed__8 = (const lean_object*)&l_Lean_Doc_LinkTargetView_of___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_of(lean_object*);
static const lean_ctor_object l_Lean_Doc_instInhabitedTextView_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Doc_instInhabitedTextView_default___closed__0 = (const lean_object*)&l_Lean_Doc_instInhabitedTextView_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedTextView_default = (const lean_object*)&l_Lean_Doc_instInhabitedTextView_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedTextView = (const lean_object*)&l_Lean_Doc_instInhabitedTextView_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_getVersoText(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_getVersoText___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_getVersoTextSource(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_getVersoTextSource___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_TextView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "text"};
static const lean_object* l_Lean_Doc_TextView_of___closed__0 = (const lean_object*)&l_Lean_Doc_TextView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_TextView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_TextView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_TextView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_TextView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_TextView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 133, 107, 199, 31, 216, 160, 200)}};
static const lean_object* l_Lean_Doc_TextView_of___closed__1 = (const lean_object*)&l_Lean_Doc_TextView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_TextView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "versoText"};
static const lean_object* l_Lean_Doc_TextView_of___closed__2 = (const lean_object*)&l_Lean_Doc_TextView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_TextView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_TextView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_TextView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_TextView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_TextView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(2, 255, 240, 17, 75, 250, 253, 95)}};
static const lean_object* l_Lean_Doc_TextView_of___closed__3 = (const lean_object*)&l_Lean_Doc_TextView_of___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_of(lean_object*);
static const lean_string_object l_Lean_Doc_EmphView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "emph"};
static const lean_object* l_Lean_Doc_EmphView_of___closed__0 = (const lean_object*)&l_Lean_Doc_EmphView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_EmphView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_EmphView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_EmphView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_EmphView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_EmphView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(47, 215, 18, 85, 144, 91, 153, 50)}};
static const lean_object* l_Lean_Doc_EmphView_of___closed__1 = (const lean_object*)&l_Lean_Doc_EmphView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_EmphView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "emphDelimiter"};
static const lean_object* l_Lean_Doc_EmphView_of___closed__2 = (const lean_object*)&l_Lean_Doc_EmphView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_EmphView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_EmphView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_EmphView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_EmphView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_EmphView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(14, 57, 61, 189, 31, 180, 10, 101)}};
static const lean_object* l_Lean_Doc_EmphView_of___closed__3 = (const lean_object*)&l_Lean_Doc_EmphView_of___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Doc_EmphView_of(lean_object*);
static const lean_string_object l_Lean_Doc_BoldView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bold"};
static const lean_object* l_Lean_Doc_BoldView_of___closed__0 = (const lean_object*)&l_Lean_Doc_BoldView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BoldView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BoldView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BoldView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BoldView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_BoldView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(162, 21, 54, 220, 135, 144, 211, 134)}};
static const lean_object* l_Lean_Doc_BoldView_of___closed__1 = (const lean_object*)&l_Lean_Doc_BoldView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_BoldView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "boldDelimiter"};
static const lean_object* l_Lean_Doc_BoldView_of___closed__2 = (const lean_object*)&l_Lean_Doc_BoldView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BoldView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BoldView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_BoldView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BoldView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_BoldView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(187, 9, 73, 54, 22, 222, 115, 214)}};
static const lean_object* l_Lean_Doc_BoldView_of___closed__3 = (const lean_object*)&l_Lean_Doc_BoldView_of___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Doc_BoldView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_CodeView_getVersoCode(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_CodeView_getVersoCode___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_CodeView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "code"};
static const lean_object* l_Lean_Doc_CodeView_of___closed__0 = (const lean_object*)&l_Lean_Doc_CodeView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_CodeView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(232, 30, 73, 79, 76, 254, 8, 196)}};
static const lean_object* l_Lean_Doc_CodeView_of___closed__1 = (const lean_object*)&l_Lean_Doc_CodeView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_CodeView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "codeDelimiter"};
static const lean_object* l_Lean_Doc_CodeView_of___closed__2 = (const lean_object*)&l_Lean_Doc_CodeView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_CodeView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(165, 116, 135, 82, 225, 37, 203, 104)}};
static const lean_object* l_Lean_Doc_CodeView_of___closed__3 = (const lean_object*)&l_Lean_Doc_CodeView_of___closed__3_value;
static const lean_string_object l_Lean_Doc_CodeView_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "versoCode"};
static const lean_object* l_Lean_Doc_CodeView_of___closed__4 = (const lean_object*)&l_Lean_Doc_CodeView_of___closed__4_value;
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__5_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__5_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_CodeView_of___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeView_of___closed__5_value_aux_2),((lean_object*)&l_Lean_Doc_CodeView_of___closed__4_value),LEAN_SCALAR_PTR_LITERAL(27, 134, 52, 97, 245, 192, 23, 73)}};
static const lean_object* l_Lean_Doc_CodeView_of___closed__5 = (const lean_object*)&l_Lean_Doc_CodeView_of___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Doc_CodeView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MathView_getVersoCode(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MathView_getVersoCode___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_MathView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "inline_math"};
static const lean_object* l_Lean_Doc_MathView_of___closed__0 = (const lean_object*)&l_Lean_Doc_MathView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_MathView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 236, 9, 179, 133, 206, 252, 7)}};
static const lean_object* l_Lean_Doc_MathView_of___closed__1 = (const lean_object*)&l_Lean_Doc_MathView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_MathView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "display_math"};
static const lean_object* l_Lean_Doc_MathView_of___closed__2 = (const lean_object*)&l_Lean_Doc_MathView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__3_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__3_value_aux_3),((lean_object*)&l_Lean_Doc_MathView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(194, 39, 73, 53, 10, 24, 181, 77)}};
static const lean_object* l_Lean_Doc_MathView_of___closed__3 = (const lean_object*)&l_Lean_Doc_MathView_of___closed__3_value;
static const lean_string_object l_Lean_Doc_MathView_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "displayMathMarker"};
static const lean_object* l_Lean_Doc_MathView_of___closed__4 = (const lean_object*)&l_Lean_Doc_MathView_of___closed__4_value;
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__5_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__5_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__5_value_aux_2),((lean_object*)&l_Lean_Doc_MathView_of___closed__4_value),LEAN_SCALAR_PTR_LITERAL(191, 18, 116, 40, 86, 165, 207, 150)}};
static const lean_object* l_Lean_Doc_MathView_of___closed__5 = (const lean_object*)&l_Lean_Doc_MathView_of___closed__5_value;
static const lean_string_object l_Lean_Doc_MathView_of___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "inlineMathMarker"};
static const lean_object* l_Lean_Doc_MathView_of___closed__6 = (const lean_object*)&l_Lean_Doc_MathView_of___closed__6_value;
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__7_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__7_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_MathView_of___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MathView_of___closed__7_value_aux_2),((lean_object*)&l_Lean_Doc_MathView_of___closed__6_value),LEAN_SCALAR_PTR_LITERAL(102, 9, 108, 134, 130, 7, 90, 114)}};
static const lean_object* l_Lean_Doc_MathView_of___closed__7 = (const lean_object*)&l_Lean_Doc_MathView_of___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Doc_MathView_of(lean_object*);
static const lean_string_object l_Lean_Doc_LinkView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "link"};
static const lean_object* l_Lean_Doc_LinkView_of___closed__0 = (const lean_object*)&l_Lean_Doc_LinkView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_LinkView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_LinkView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_LinkView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_LinkView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_LinkView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_LinkView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 237, 8, 103, 58, 149, 183, 251)}};
static const lean_object* l_Lean_Doc_LinkView_of___closed__1 = (const lean_object*)&l_Lean_Doc_LinkView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_LinkView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ImageView_getAlt(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ImageView_getAlt___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_ImageView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "image"};
static const lean_object* l_Lean_Doc_ImageView_of___closed__0 = (const lean_object*)&l_Lean_Doc_ImageView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ImageView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ImageView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ImageView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ImageView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_ImageView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(63, 170, 102, 209, 119, 14, 254, 233)}};
static const lean_object* l_Lean_Doc_ImageView_of___closed__1 = (const lean_object*)&l_Lean_Doc_ImageView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_ImageView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "versoImageAlt"};
static const lean_object* l_Lean_Doc_ImageView_of___closed__2 = (const lean_object*)&l_Lean_Doc_ImageView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ImageView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ImageView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ImageView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ImageView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_ImageView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(83, 180, 119, 241, 128, 95, 219, 17)}};
static const lean_object* l_Lean_Doc_ImageView_of___closed__3 = (const lean_object*)&l_Lean_Doc_ImageView_of___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Doc_ImageView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteView_getName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteView_getName___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_FootnoteView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "footnote"};
static const lean_object* l_Lean_Doc_FootnoteView_of___closed__0 = (const lean_object*)&l_Lean_Doc_FootnoteView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_FootnoteView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_FootnoteView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_FootnoteView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_FootnoteView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_FootnoteView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_FootnoteView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_FootnoteView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_FootnoteView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_FootnoteView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_FootnoteView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(44, 121, 147, 210, 143, 103, 0, 217)}};
static const lean_object* l_Lean_Doc_FootnoteView_of___closed__1 = (const lean_object*)&l_Lean_Doc_FootnoteView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinebreakView_of(lean_object*);
static const lean_string_object l_Lean_Doc_RoleView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "role"};
static const lean_object* l_Lean_Doc_RoleView_of___closed__0 = (const lean_object*)&l_Lean_Doc_RoleView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_RoleView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_RoleView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_RoleView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_RoleView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_RoleView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_RoleView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_RoleView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_mkVersoLinebreakFrom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 167, 130, 205, 218, 188, 181, 74)}};
static const lean_ctor_object l_Lean_Doc_RoleView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_RoleView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_RoleView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(163, 233, 178, 241, 96, 238, 218, 92)}};
static const lean_object* l_Lean_Doc_RoleView_of___closed__1 = (const lean_object*)&l_Lean_Doc_RoleView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_RoleView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_text_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_text_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_emph_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_emph_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_bold_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_bold_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_code_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_code_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_math_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_math_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_link_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_link_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_image_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_image_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_footnote_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_footnote_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_linebreak_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_linebreak_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_role_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_role_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Doc_instInhabitedInlineView_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Doc_instInhabitedTextView_default___closed__0_value)}};
static const lean_object* l_Lean_Doc_instInhabitedInlineView_default___closed__0 = (const lean_object*)&l_Lean_Doc_instInhabitedInlineView_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedInlineView_default = (const lean_object*)&l_Lean_Doc_instInhabitedInlineView_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedInlineView = (const lean_object*)&l_Lean_Doc_instInhabitedInlineView_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeTextViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeTextViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeTextViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeTextViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeTextViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeTextViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeTextViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeEmphViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeEmphViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeEmphViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeEmphViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeEmphViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeEmphViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeEmphViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeBoldViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeBoldViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeBoldViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeBoldViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeBoldViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeBoldViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeBoldViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeCodeViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeCodeViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeCodeViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeCodeViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeCodeViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeCodeViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeCodeViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeMathViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeMathViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeMathViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeMathViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeMathViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeMathViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeMathViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeLinkViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeLinkViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeLinkViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeLinkViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeLinkViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeLinkViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeLinkViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeImageViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeImageViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeImageViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeImageViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeImageViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeImageViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeImageViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeFootnoteViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeFootnoteViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeFootnoteViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeFootnoteViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeFootnoteViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeFootnoteViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeFootnoteViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeLinebreakViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeLinebreakViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeLinebreakViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeLinebreakViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeLinebreakViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeLinebreakViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeLinebreakViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeRoleViewInlineView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeRoleViewInlineView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeRoleViewInlineView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeRoleViewInlineView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeRoleViewInlineView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeRoleViewInlineView = (const lean_object*)&l_Lean_Doc_instCoeRoleViewInlineView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_stx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_stx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_of(lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Doc_UnorderedListItemView_of_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Doc_UnorderedListItemView_of_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_UnorderedListItemView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "ListItem"};
static const lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__0 = (const lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__0_value;
static const lean_string_object l_Lean_Doc_UnorderedListItemView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "item"};
static const lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__1 = (const lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__1_value;
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__2_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__2_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__2_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__2_value_aux_2),((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(154, 153, 101, 209, 126, 16, 11, 208)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__2_value_aux_3),((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(200, 123, 16, 134, 76, 179, 171, 228)}};
static const lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__2 = (const lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__2_value;
static const lean_string_object l_Lean_Doc_UnorderedListItemView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "listMarker"};
static const lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__3 = (const lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__3_value;
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__4_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__4_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListItemView_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__4_value_aux_2),((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__3_value),LEAN_SCALAR_PTR_LITERAL(220, 134, 18, 7, 181, 33, 85, 37)}};
static const lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__4 = (const lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__5___boxed__const__1;
static lean_once_cell_t l_Lean_Doc_UnorderedListItemView_of___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__5;
LEAN_EXPORT lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__6___boxed__const__1;
static lean_once_cell_t l_Lean_Doc_UnorderedListItemView_of___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__6;
LEAN_EXPORT lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__7___boxed__const__1;
static lean_once_cell_t l_Lean_Doc_UnorderedListItemView_of___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Doc_UnorderedListItemView_of___closed__7;
LEAN_EXPORT lean_object* l_Lean_Doc_UnorderedListItemView_of(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_OrderedListItemView_number(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_OrderedListItemView_of(lean_object*);
static const lean_string_object l_Lean_Doc_DescItemView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "DescItem"};
static const lean_object* l_Lean_Doc_DescItemView_of___closed__0 = (const lean_object*)&l_Lean_Doc_DescItemView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_DescItemView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_DescItemView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DescItemView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_DescItemView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DescItemView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_DescItemView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DescItemView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_DescItemView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 70, 30, 3, 105, 156, 130, 115)}};
static const lean_ctor_object l_Lean_Doc_DescItemView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DescItemView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_UnorderedListItemView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(37, 193, 144, 210, 183, 212, 114, 89)}};
static const lean_object* l_Lean_Doc_DescItemView_of___closed__1 = (const lean_object*)&l_Lean_Doc_DescItemView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_DescItemView_of(lean_object*);
static const lean_array_object l_Lean_Doc_instInhabitedParaView_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Doc_instInhabitedParaView_default___closed__0 = (const lean_object*)&l_Lean_Doc_instInhabitedParaView_default___closed__0_value;
static const lean_ctor_object l_Lean_Doc_instInhabitedParaView_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_instInhabitedParaView_default___closed__0_value)}};
static const lean_object* l_Lean_Doc_instInhabitedParaView_default___closed__1 = (const lean_object*)&l_Lean_Doc_instInhabitedParaView_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedParaView_default = (const lean_object*)&l_Lean_Doc_instInhabitedParaView_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedParaView = (const lean_object*)&l_Lean_Doc_instInhabitedParaView_default___closed__1_value;
static const lean_string_object l_Lean_Doc_ParaView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Block"};
static const lean_object* l_Lean_Doc_ParaView_of___closed__0 = (const lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value;
static const lean_string_object l_Lean_Doc_ParaView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "para"};
static const lean_object* l_Lean_Doc_ParaView_of___closed__1 = (const lean_object*)&l_Lean_Doc_ParaView_of___closed__1_value;
static const lean_ctor_object l_Lean_Doc_ParaView_of___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_ParaView_of___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ParaView_of___closed__2_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_ParaView_of___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ParaView_of___closed__2_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_ParaView_of___closed__2_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ParaView_of___closed__2_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_ParaView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_ParaView_of___closed__2_value_aux_3),((lean_object*)&l_Lean_Doc_ParaView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(10, 167, 213, 66, 92, 160, 222, 146)}};
static const lean_object* l_Lean_Doc_ParaView_of___closed__2 = (const lean_object*)&l_Lean_Doc_ParaView_of___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Doc_ParaView_of(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_UnorderedListView_of_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_UnorderedListView_of_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_UnorderedListView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ul"};
static const lean_object* l_Lean_Doc_UnorderedListView_of___closed__0 = (const lean_object*)&l_Lean_Doc_UnorderedListView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_UnorderedListView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_UnorderedListView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_UnorderedListView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_UnorderedListView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(144, 45, 1, 212, 241, 159, 201, 84)}};
static const lean_object* l_Lean_Doc_UnorderedListView_of___closed__1 = (const lean_object*)&l_Lean_Doc_UnorderedListView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_UnorderedListView_of(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_OrderedListView_of_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_OrderedListView_of_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_OrderedListView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ol"};
static const lean_object* l_Lean_Doc_OrderedListView_of___closed__0 = (const lean_object*)&l_Lean_Doc_OrderedListView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_OrderedListView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_OrderedListView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_OrderedListView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_OrderedListView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_OrderedListView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_OrderedListView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_OrderedListView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_OrderedListView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_OrderedListView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_OrderedListView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(222, 199, 227, 191, 40, 60, 185, 243)}};
static const lean_object* l_Lean_Doc_OrderedListView_of___closed__1 = (const lean_object*)&l_Lean_Doc_OrderedListView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_OrderedListView_of(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_DescListView_of_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_DescListView_of_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Doc_DescListView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "dl"};
static const lean_object* l_Lean_Doc_DescListView_of___closed__0 = (const lean_object*)&l_Lean_Doc_DescListView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_DescListView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_DescListView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DescListView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_DescListView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DescListView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_DescListView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DescListView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_DescListView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DescListView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_DescListView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(165, 15, 76, 66, 114, 120, 124, 74)}};
static const lean_object* l_Lean_Doc_DescListView_of___closed__1 = (const lean_object*)&l_Lean_Doc_DescListView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_DescListView_of(lean_object*);
static const lean_string_object l_Lean_Doc_BlockquoteView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "blockquote"};
static const lean_object* l_Lean_Doc_BlockquoteView_of___closed__0 = (const lean_object*)&l_Lean_Doc_BlockquoteView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_BlockquoteView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_BlockquoteView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BlockquoteView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_BlockquoteView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BlockquoteView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_BlockquoteView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BlockquoteView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_BlockquoteView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_BlockquoteView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_BlockquoteView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(130, 145, 178, 243, 42, 6, 105, 104)}};
static const lean_object* l_Lean_Doc_BlockquoteView_of___closed__1 = (const lean_object*)&l_Lean_Doc_BlockquoteView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_BlockquoteView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_CodeBlockView_getVersoCodeBlock(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_CodeBlockView_getVersoCodeBlock___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_CodeBlockView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "codeblock"};
static const lean_object* l_Lean_Doc_CodeBlockView_of___closed__0 = (const lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 32, 43, 99, 217, 167, 97, 87)}};
static const lean_object* l_Lean_Doc_CodeBlockView_of___closed__1 = (const lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_CodeBlockView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "codeBlockFence"};
static const lean_object* l_Lean_Doc_CodeBlockView_of___closed__2 = (const lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(197, 154, 39, 84, 226, 168, 56, 199)}};
static const lean_object* l_Lean_Doc_CodeBlockView_of___closed__3 = (const lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__3_value;
static const lean_string_object l_Lean_Doc_CodeBlockView_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "versoCodeBlock"};
static const lean_object* l_Lean_Doc_CodeBlockView_of___closed__4 = (const lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__4_value;
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__5_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__5_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_CodeBlockView_of___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__5_value_aux_2),((lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__4_value),LEAN_SCALAR_PTR_LITERAL(244, 196, 91, 225, 102, 151, 154, 53)}};
static const lean_object* l_Lean_Doc_CodeBlockView_of___closed__5 = (const lean_object*)&l_Lean_Doc_CodeBlockView_of___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Doc_CodeBlockView_of(lean_object*);
static const lean_string_object l_Lean_Doc_DirectiveView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "directive"};
static const lean_object* l_Lean_Doc_DirectiveView_of___closed__0 = (const lean_object*)&l_Lean_Doc_DirectiveView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(211, 234, 1, 42, 159, 198, 19, 176)}};
static const lean_object* l_Lean_Doc_DirectiveView_of___closed__1 = (const lean_object*)&l_Lean_Doc_DirectiveView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_DirectiveView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "directiveDelimiter"};
static const lean_object* l_Lean_Doc_DirectiveView_of___closed__2 = (const lean_object*)&l_Lean_Doc_DirectiveView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_DirectiveView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_DirectiveView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(190, 28, 38, 38, 72, 11, 173, 25)}};
static const lean_object* l_Lean_Doc_DirectiveView_of___closed__3 = (const lean_object*)&l_Lean_Doc_DirectiveView_of___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Doc_DirectiveView_of(lean_object*);
static const lean_string_object l_Lean_Doc_CommandView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "command"};
static const lean_object* l_Lean_Doc_CommandView_of___closed__0 = (const lean_object*)&l_Lean_Doc_CommandView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_CommandView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_CommandView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CommandView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_CommandView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CommandView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_CommandView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CommandView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_CommandView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_CommandView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_CommandView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(11, 232, 253, 29, 141, 75, 139, 21)}};
static const lean_object* l_Lean_Doc_CommandView_of___closed__1 = (const lean_object*)&l_Lean_Doc_CommandView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_CommandView_of(lean_object*);
static const lean_string_object l_Lean_Doc_HeaderView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "header"};
static const lean_object* l_Lean_Doc_HeaderView_of___closed__0 = (const lean_object*)&l_Lean_Doc_HeaderView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_HeaderView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_HeaderView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_HeaderView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_HeaderView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_HeaderView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(242, 176, 128, 73, 36, 235, 244, 141)}};
static const lean_object* l_Lean_Doc_HeaderView_of___closed__1 = (const lean_object*)&l_Lean_Doc_HeaderView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_HeaderView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "headerMarker"};
static const lean_object* l_Lean_Doc_HeaderView_of___closed__2 = (const lean_object*)&l_Lean_Doc_HeaderView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_HeaderView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_HeaderView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_HeaderView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_HeaderView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_HeaderView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(79, 163, 210, 90, 152, 248, 144, 166)}};
static const lean_object* l_Lean_Doc_HeaderView_of___closed__3 = (const lean_object*)&l_Lean_Doc_HeaderView_of___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Doc_HeaderView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_getName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_getName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_getUrl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_getUrl___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_LinkRefView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "link_ref"};
static const lean_object* l_Lean_Doc_LinkRefView_of___closed__0 = (const lean_object*)&l_Lean_Doc_LinkRefView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(141, 199, 233, 128, 119, 237, 18, 215)}};
static const lean_object* l_Lean_Doc_LinkRefView_of___closed__1 = (const lean_object*)&l_Lean_Doc_LinkRefView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_LinkRefView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "versoLinkRefUrl"};
static const lean_object* l_Lean_Doc_LinkRefView_of___closed__2 = (const lean_object*)&l_Lean_Doc_LinkRefView_of___closed__2_value;
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__3_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__3_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_LinkRefView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__3_value_aux_2),((lean_object*)&l_Lean_Doc_LinkRefView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 57, 106, 22, 121, 78, 15, 41)}};
static const lean_object* l_Lean_Doc_LinkRefView_of___closed__3 = (const lean_object*)&l_Lean_Doc_LinkRefView_of___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteRefView_getName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteRefView_getName___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_FootnoteRefView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "footnote_ref"};
static const lean_object* l_Lean_Doc_FootnoteRefView_of___closed__0 = (const lean_object*)&l_Lean_Doc_FootnoteRefView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_FootnoteRefView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_FootnoteRefView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_FootnoteRefView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_FootnoteRefView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_FootnoteRefView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_FootnoteRefView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_FootnoteRefView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_FootnoteRefView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_FootnoteRefView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_FootnoteRefView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(97, 53, 29, 246, 154, 171, 121, 154)}};
static const lean_object* l_Lean_Doc_FootnoteRefView_of___closed__1 = (const lean_object*)&l_Lean_Doc_FootnoteRefView_of___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteRefView_of(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_MetadataView_fields_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_MetadataView_fields_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MetadataView_fields(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_MetadataView_fields___boxed(lean_object*);
static const lean_string_object l_Lean_Doc_MetadataView_of___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "metadata_block"};
static const lean_object* l_Lean_Doc_MetadataView_of___closed__0 = (const lean_object*)&l_Lean_Doc_MetadataView_of___closed__0_value;
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MetadataView_of___closed__1_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__1_value),LEAN_SCALAR_PTR_LITERAL(78, 12, 7, 185, 212, 110, 129, 118)}};
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MetadataView_of___closed__1_value_aux_1),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(191, 226, 227, 15, 42, 238, 219, 32)}};
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MetadataView_of___closed__1_value_aux_2),((lean_object*)&l_Lean_Doc_ParaView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 190, 169, 215, 54, 10, 232, 8)}};
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MetadataView_of___closed__1_value_aux_3),((lean_object*)&l_Lean_Doc_MetadataView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 125, 116, 48, 167, 45, 110, 42)}};
static const lean_object* l_Lean_Doc_MetadataView_of___closed__1 = (const lean_object*)&l_Lean_Doc_MetadataView_of___closed__1_value;
static const lean_string_object l_Lean_Doc_MetadataView_of___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Doc_MetadataView_of___closed__2 = (const lean_object*)&l_Lean_Doc_MetadataView_of___closed__2_value;
static const lean_string_object l_Lean_Doc_MetadataView_of___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "structInstFields"};
static const lean_object* l_Lean_Doc_MetadataView_of___closed__3 = (const lean_object*)&l_Lean_Doc_MetadataView_of___closed__3_value;
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MetadataView_of___closed__4_value_aux_0),((lean_object*)&l_Lean_Doc_ArgValView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MetadataView_of___closed__4_value_aux_1),((lean_object*)&l_Lean_Doc_MetadataView_of___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Doc_MetadataView_of___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Doc_MetadataView_of___closed__4_value_aux_2),((lean_object*)&l_Lean_Doc_MetadataView_of___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 82, 141, 43, 62, 171, 163, 69)}};
static const lean_object* l_Lean_Doc_MetadataView_of___closed__4 = (const lean_object*)&l_Lean_Doc_MetadataView_of___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Doc_MetadataView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_para_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_para_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ul_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ul_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ol_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ol_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_dl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_dl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_blockquote_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_blockquote_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_codeblock_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_codeblock_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_directive_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_directive_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_command_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_command_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_header_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_header_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_linkRef_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_linkRef_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_footnoteRef_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_footnoteRef_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_metadata_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_metadata_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Doc_instInhabitedBlockView_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Doc_instInhabitedParaView_default___closed__1_value)}};
static const lean_object* l_Lean_Doc_instInhabitedBlockView_default___closed__0 = (const lean_object*)&l_Lean_Doc_instInhabitedBlockView_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedBlockView_default = (const lean_object*)&l_Lean_Doc_instInhabitedBlockView_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instInhabitedBlockView = (const lean_object*)&l_Lean_Doc_instInhabitedBlockView_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeParaViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeParaViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeParaViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeParaViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeParaViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeParaViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeParaViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeUnorderedListViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeUnorderedListViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeUnorderedListViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeUnorderedListViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeUnorderedListViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeUnorderedListViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeUnorderedListViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeOrderedListViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeOrderedListViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeOrderedListViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeOrderedListViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeOrderedListViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeOrderedListViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeOrderedListViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeDescListViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeDescListViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeDescListViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeDescListViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeDescListViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeDescListViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeDescListViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeBlockquoteViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeBlockquoteViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeBlockquoteViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeBlockquoteViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeBlockquoteViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeBlockquoteViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeBlockquoteViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeCodeBlockViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeCodeBlockViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeCodeBlockViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeCodeBlockViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeCodeBlockViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeCodeBlockViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeCodeBlockViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeDirectiveViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeDirectiveViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeDirectiveViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeDirectiveViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeDirectiveViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeDirectiveViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeDirectiveViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeCommandViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeCommandViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeCommandViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeCommandViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeCommandViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeCommandViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeCommandViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeHeaderViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeHeaderViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeHeaderViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeHeaderViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeHeaderViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeHeaderViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeHeaderViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeLinkRefViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeLinkRefViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeLinkRefViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeLinkRefViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeLinkRefViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeLinkRefViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeLinkRefViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeFootnoteRefViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeFootnoteRefViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeFootnoteRefViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeFootnoteRefViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeFootnoteRefViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeFootnoteRefViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeFootnoteRefViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeMetadataViewBlockView___lam__0(lean_object*);
static const lean_closure_object l_Lean_Doc_instCoeMetadataViewBlockView___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Doc_instCoeMetadataViewBlockView___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Doc_instCoeMetadataViewBlockView___closed__0 = (const lean_object*)&l_Lean_Doc_instCoeMetadataViewBlockView___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Doc_instCoeMetadataViewBlockView = (const lean_object*)&l_Lean_Doc_instCoeMetadataViewBlockView___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_stx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_stx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_of(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_VersoInline_view(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_VersoBlock_view(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Doc_ArgValView_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
switch(lean_obj_tag(v_t_5_))
{
case 0:
{
lean_object* v_lit_7_; lean_object* v_value_8_; lean_object* v___x_9_; 
v_lit_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_lit_7_);
v_value_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_value_8_);
lean_dec_ref_known(v_t_5_, 2);
v___x_9_ = lean_apply_2(v_k_6_, v_lit_7_, v_value_8_);
return v___x_9_;
}
case 1:
{
lean_object* v_x_10_; lean_object* v___x_11_; 
v_x_10_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_x_10_);
lean_dec_ref_known(v_t_5_, 1);
v___x_11_ = lean_apply_1(v_k_6_, v_x_10_);
return v___x_11_;
}
default: 
{
lean_object* v_lit_12_; lean_object* v_value_13_; lean_object* v___x_14_; 
v_lit_12_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_lit_12_);
v_value_13_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_value_13_);
lean_dec_ref_known(v_t_5_, 2);
v___x_14_ = lean_apply_2(v_k_6_, v_lit_12_, v_value_13_);
return v___x_14_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorElim(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = l_Lean_Doc_ArgValView_ctorElim___redArg(v_t_17_, v_k_19_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_ctorElim___boxed(lean_object* v_motive_21_, lean_object* v_ctorIdx_22_, lean_object* v_t_23_, lean_object* v_h_24_, lean_object* v_k_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Lean_Doc_ArgValView_ctorElim(v_motive_21_, v_ctorIdx_22_, v_t_23_, v_h_24_, v_k_25_);
lean_dec(v_ctorIdx_22_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_str_elim___redArg(lean_object* v_t_27_, lean_object* v_str_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = l_Lean_Doc_ArgValView_ctorElim___redArg(v_t_27_, v_str_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_str_elim(lean_object* v_motive_30_, lean_object* v_t_31_, lean_object* v_h_32_, lean_object* v_str_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_Doc_ArgValView_ctorElim___redArg(v_t_31_, v_str_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_name_elim___redArg(lean_object* v_t_35_, lean_object* v_name_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Lean_Doc_ArgValView_ctorElim___redArg(v_t_35_, v_name_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_name_elim(lean_object* v_motive_38_, lean_object* v_t_39_, lean_object* v_h_40_, lean_object* v_name_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l_Lean_Doc_ArgValView_ctorElim___redArg(v_t_39_, v_name_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_num_elim___redArg(lean_object* v_t_43_, lean_object* v_num_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Lean_Doc_ArgValView_ctorElim___redArg(v_t_43_, v_num_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_num_elim(lean_object* v_motive_46_, lean_object* v_t_47_, lean_object* v_h_48_, lean_object* v_num_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = l_Lean_Doc_ArgValView_ctorElim___redArg(v_t_47_, v_num_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgValView_of(lean_object* v_stx_82_){
_start:
{
lean_object* v___x_83_; uint8_t v___x_84_; 
v___x_83_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__5));
lean_inc(v_stx_82_);
v___x_84_ = l_Lean_Syntax_isOfKind(v_stx_82_, v___x_83_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; uint8_t v___x_86_; 
v___x_85_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__7));
lean_inc(v_stx_82_);
v___x_86_ = l_Lean_Syntax_isOfKind(v_stx_82_, v___x_85_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_87_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__9));
lean_inc(v_stx_82_);
v___x_88_ = l_Lean_Syntax_isOfKind(v_stx_82_, v___x_87_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; 
lean_dec(v_stx_82_);
v___x_89_ = lean_box(0);
return v___x_89_;
}
else
{
lean_object* v___x_90_; lean_object* v_s_91_; lean_object* v___x_92_; uint8_t v___x_93_; 
v___x_90_ = lean_unsigned_to_nat(0u);
v_s_91_ = l_Lean_Syntax_getArg(v_stx_82_, v___x_90_);
lean_dec(v_stx_82_);
v___x_92_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__10));
lean_inc(v_s_91_);
v___x_93_ = l_Lean_Syntax_isOfKind(v_s_91_, v___x_92_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; 
lean_dec(v_s_91_);
v___x_94_ = lean_box(0);
return v___x_94_;
}
else
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_95_ = l_Lean_TSyntax_getString(v_s_91_);
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v_s_91_);
lean_ctor_set(v___x_96_, 1, v___x_95_);
v___x_97_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
return v___x_97_;
}
}
}
else
{
lean_object* v___x_98_; lean_object* v_n_99_; lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_98_ = lean_unsigned_to_nat(0u);
v_n_99_ = l_Lean_Syntax_getArg(v_stx_82_, v___x_98_);
lean_dec(v_stx_82_);
v___x_100_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__11));
lean_inc(v_n_99_);
v___x_101_ = l_Lean_Syntax_isOfKind(v_n_99_, v___x_100_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; 
lean_dec(v_n_99_);
v___x_102_ = lean_box(0);
return v___x_102_;
}
else
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_103_ = l_Lean_TSyntax_getNat(v_n_99_);
v___x_104_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_104_, 0, v_n_99_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
v___x_105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_105_, 0, v___x_104_);
return v___x_105_;
}
}
}
else
{
lean_object* v___x_106_; lean_object* v_x_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v___x_106_ = lean_unsigned_to_nat(0u);
v_x_107_ = l_Lean_Syntax_getArg(v_stx_82_, v___x_106_);
lean_dec(v_stx_82_);
v___x_108_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_x_107_);
v___x_109_ = l_Lean_Syntax_isOfKind(v_x_107_, v___x_108_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; 
lean_dec(v_x_107_);
v___x_110_ = lean_box(0);
return v___x_110_;
}
else
{
lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_111_, 0, v_x_107_);
v___x_112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
return v___x_112_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorIdx___impl(lean_object* v_x_113_){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = lean_obj_tag_nat(v_x_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorIdx___impl___boxed(lean_object* v_x_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l_Lean_Doc_ArgView_ctorIdx___impl(v_x_115_);
lean_dec_ref(v_x_115_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorElim___redArg(lean_object* v_t_117_, lean_object* v_k_118_){
_start:
{
switch(lean_obj_tag(v_t_117_))
{
case 0:
{
lean_object* v_stx_119_; lean_object* v_val_120_; lean_object* v___x_121_; 
v_stx_119_ = lean_ctor_get(v_t_117_, 0);
lean_inc(v_stx_119_);
v_val_120_ = lean_ctor_get(v_t_117_, 1);
lean_inc(v_val_120_);
lean_dec_ref_known(v_t_117_, 2);
v___x_121_ = lean_apply_2(v_k_118_, v_stx_119_, v_val_120_);
return v___x_121_;
}
case 1:
{
lean_object* v_stx_122_; lean_object* v_parens_123_; lean_object* v_name_124_; lean_object* v_assign_125_; lean_object* v_val_126_; lean_object* v___x_127_; 
v_stx_122_ = lean_ctor_get(v_t_117_, 0);
lean_inc(v_stx_122_);
v_parens_123_ = lean_ctor_get(v_t_117_, 1);
lean_inc(v_parens_123_);
v_name_124_ = lean_ctor_get(v_t_117_, 2);
lean_inc(v_name_124_);
v_assign_125_ = lean_ctor_get(v_t_117_, 3);
lean_inc(v_assign_125_);
v_val_126_ = lean_ctor_get(v_t_117_, 4);
lean_inc(v_val_126_);
lean_dec_ref_known(v_t_117_, 5);
v___x_127_ = lean_apply_5(v_k_118_, v_stx_122_, v_parens_123_, v_name_124_, v_assign_125_, v_val_126_);
return v___x_127_;
}
default: 
{
lean_object* v_stx_128_; lean_object* v_sign_129_; lean_object* v_name_130_; uint8_t v_isOn_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v_stx_128_ = lean_ctor_get(v_t_117_, 0);
lean_inc(v_stx_128_);
v_sign_129_ = lean_ctor_get(v_t_117_, 1);
lean_inc(v_sign_129_);
v_name_130_ = lean_ctor_get(v_t_117_, 2);
lean_inc(v_name_130_);
v_isOn_131_ = lean_ctor_get_uint8(v_t_117_, sizeof(void*)*3);
lean_dec_ref_known(v_t_117_, 3);
v___x_132_ = lean_box(v_isOn_131_);
v___x_133_ = lean_apply_4(v_k_118_, v_stx_128_, v_sign_129_, v_name_130_, v___x_132_);
return v___x_133_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorElim(lean_object* v_motive_134_, lean_object* v_ctorIdx_135_, lean_object* v_t_136_, lean_object* v_h_137_, lean_object* v_k_138_){
_start:
{
lean_object* v___x_139_; 
v___x_139_ = l_Lean_Doc_ArgView_ctorElim___redArg(v_t_136_, v_k_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_ctorElim___boxed(lean_object* v_motive_140_, lean_object* v_ctorIdx_141_, lean_object* v_t_142_, lean_object* v_h_143_, lean_object* v_k_144_){
_start:
{
lean_object* v_res_145_; 
v_res_145_ = l_Lean_Doc_ArgView_ctorElim(v_motive_140_, v_ctorIdx_141_, v_t_142_, v_h_143_, v_k_144_);
lean_dec(v_ctorIdx_141_);
return v_res_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_anon_elim___redArg(lean_object* v_t_146_, lean_object* v_anon_147_){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = l_Lean_Doc_ArgView_ctorElim___redArg(v_t_146_, v_anon_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_anon_elim(lean_object* v_motive_149_, lean_object* v_t_150_, lean_object* v_h_151_, lean_object* v_anon_152_){
_start:
{
lean_object* v___x_153_; 
v___x_153_ = l_Lean_Doc_ArgView_ctorElim___redArg(v_t_150_, v_anon_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_named_elim___redArg(lean_object* v_t_154_, lean_object* v_named_155_){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = l_Lean_Doc_ArgView_ctorElim___redArg(v_t_154_, v_named_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_named_elim(lean_object* v_motive_157_, lean_object* v_t_158_, lean_object* v_h_159_, lean_object* v_named_160_){
_start:
{
lean_object* v___x_161_; 
v___x_161_ = l_Lean_Doc_ArgView_ctorElim___redArg(v_t_158_, v_named_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_flag_elim___redArg(lean_object* v_t_162_, lean_object* v_flag_163_){
_start:
{
lean_object* v___x_164_; 
v___x_164_ = l_Lean_Doc_ArgView_ctorElim___redArg(v_t_162_, v_flag_163_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_flag_elim(lean_object* v_motive_165_, lean_object* v_t_166_, lean_object* v_h_167_, lean_object* v_flag_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lean_Doc_ArgView_ctorElim___redArg(v_t_166_, v_flag_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_stx(lean_object* v_x_170_){
_start:
{
lean_object* v_stx_171_; 
v_stx_171_ = lean_ctor_get(v_x_170_, 0);
lean_inc(v_stx_171_);
return v_stx_171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_stx___boxed(lean_object* v_x_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Lean_Doc_ArgView_stx(v_x_172_);
lean_dec_ref(v_x_172_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ArgView_of(lean_object* v_stx_210_){
_start:
{
lean_object* v___x_211_; uint8_t v___x_212_; 
v___x_211_ = ((lean_object*)(l_Lean_Doc_ArgView_of___closed__2));
lean_inc(v_stx_210_);
v___x_212_ = l_Lean_Syntax_isOfKind(v_stx_210_, v___x_211_);
if (v___x_212_ == 0)
{
lean_object* v___x_213_; uint8_t v___x_214_; 
v___x_213_ = ((lean_object*)(l_Lean_Doc_ArgView_of___closed__4));
lean_inc(v_stx_210_);
v___x_214_ = l_Lean_Syntax_isOfKind(v_stx_210_, v___x_213_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_215_ = ((lean_object*)(l_Lean_Doc_ArgView_of___closed__6));
lean_inc(v_stx_210_);
v___x_216_ = l_Lean_Syntax_isOfKind(v_stx_210_, v___x_215_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; uint8_t v___x_218_; 
v___x_217_ = ((lean_object*)(l_Lean_Doc_ArgView_of___closed__8));
lean_inc(v_stx_210_);
v___x_218_ = l_Lean_Syntax_isOfKind(v_stx_210_, v___x_217_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_219_ = ((lean_object*)(l_Lean_Doc_ArgView_of___closed__10));
lean_inc(v_stx_210_);
v___x_220_ = l_Lean_Syntax_isOfKind(v_stx_210_, v___x_219_);
if (v___x_220_ == 0)
{
lean_object* v___x_221_; 
lean_dec(v_stx_210_);
v___x_221_ = lean_box(0);
return v___x_221_;
}
else
{
lean_object* v___x_222_; lean_object* v_x_223_; lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_222_ = lean_unsigned_to_nat(1u);
v_x_223_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_222_);
v___x_224_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_x_223_);
v___x_225_ = l_Lean_Syntax_isOfKind(v_x_223_, v___x_224_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; 
lean_dec(v_x_223_);
lean_dec(v_stx_210_);
v___x_226_ = lean_box(0);
return v___x_226_;
}
else
{
lean_object* v___x_227_; lean_object* v_tk_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_227_ = lean_unsigned_to_nat(0u);
v_tk_228_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_227_);
v___x_229_ = lean_alloc_ctor(2, 3, 1);
lean_ctor_set(v___x_229_, 0, v_stx_210_);
lean_ctor_set(v___x_229_, 1, v_tk_228_);
lean_ctor_set(v___x_229_, 2, v_x_223_);
lean_ctor_set_uint8(v___x_229_, sizeof(void*)*3, v___x_218_);
v___x_230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_230_, 0, v___x_229_);
return v___x_230_;
}
}
}
else
{
lean_object* v___x_231_; lean_object* v_x_232_; lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_231_ = lean_unsigned_to_nat(1u);
v_x_232_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_231_);
v___x_233_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_x_232_);
v___x_234_ = l_Lean_Syntax_isOfKind(v_x_232_, v___x_233_);
if (v___x_234_ == 0)
{
lean_object* v___x_235_; 
lean_dec(v_x_232_);
lean_dec(v_stx_210_);
v___x_235_ = lean_box(0);
return v___x_235_;
}
else
{
lean_object* v___x_236_; lean_object* v_tk_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_236_ = lean_unsigned_to_nat(0u);
v_tk_237_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_236_);
v___x_238_ = lean_alloc_ctor(2, 3, 1);
lean_ctor_set(v___x_238_, 0, v_stx_210_);
lean_ctor_set(v___x_238_, 1, v_tk_237_);
lean_ctor_set(v___x_238_, 2, v_x_232_);
lean_ctor_set_uint8(v___x_238_, sizeof(void*)*3, v___x_234_);
v___x_239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_239_, 0, v___x_238_);
return v___x_239_;
}
}
}
else
{
lean_object* v___x_240_; lean_object* v_x_241_; lean_object* v___x_242_; uint8_t v___x_243_; 
v___x_240_ = lean_unsigned_to_nat(0u);
v_x_241_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_240_);
v___x_242_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_x_241_);
v___x_243_ = l_Lean_Syntax_isOfKind(v_x_241_, v___x_242_);
if (v___x_243_ == 0)
{
lean_object* v___x_244_; 
lean_dec(v_x_241_);
lean_dec(v_stx_210_);
v___x_244_ = lean_box(0);
return v___x_244_;
}
else
{
lean_object* v___x_245_; lean_object* v_eq_246_; lean_object* v___x_247_; lean_object* v_v_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v___x_245_ = lean_unsigned_to_nat(1u);
v_eq_246_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_245_);
v___x_247_ = lean_unsigned_to_nat(2u);
v_v_248_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_247_);
v___x_249_ = lean_box(0);
v___x_250_ = lean_alloc_ctor(1, 5, 0);
lean_ctor_set(v___x_250_, 0, v_stx_210_);
lean_ctor_set(v___x_250_, 1, v___x_249_);
lean_ctor_set(v___x_250_, 2, v_x_241_);
lean_ctor_set(v___x_250_, 3, v_eq_246_);
lean_ctor_set(v___x_250_, 4, v_v_248_);
v___x_251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
return v___x_251_;
}
}
}
else
{
lean_object* v___x_252_; lean_object* v_x_253_; lean_object* v___x_254_; uint8_t v___x_255_; 
v___x_252_ = lean_unsigned_to_nat(1u);
v_x_253_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_252_);
v___x_254_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_x_253_);
v___x_255_ = l_Lean_Syntax_isOfKind(v_x_253_, v___x_254_);
if (v___x_255_ == 0)
{
lean_object* v___x_256_; 
lean_dec(v_x_253_);
lean_dec(v_stx_210_);
v___x_256_ = lean_box(0);
return v___x_256_;
}
else
{
lean_object* v___x_257_; lean_object* v_po_258_; lean_object* v___x_259_; lean_object* v_eq_260_; lean_object* v___x_261_; lean_object* v_v_262_; lean_object* v___x_263_; lean_object* v_pc_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_257_ = lean_unsigned_to_nat(0u);
v_po_258_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_257_);
v___x_259_ = lean_unsigned_to_nat(2u);
v_eq_260_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_259_);
v___x_261_ = lean_unsigned_to_nat(3u);
v_v_262_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_261_);
v___x_263_ = lean_unsigned_to_nat(4u);
v_pc_264_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_263_);
v___x_265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_265_, 0, v_po_258_);
lean_ctor_set(v___x_265_, 1, v_pc_264_);
v___x_266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
v___x_267_ = lean_alloc_ctor(1, 5, 0);
lean_ctor_set(v___x_267_, 0, v_stx_210_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
lean_ctor_set(v___x_267_, 2, v_x_253_);
lean_ctor_set(v___x_267_, 3, v_eq_260_);
lean_ctor_set(v___x_267_, 4, v_v_262_);
v___x_268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_268_, 0, v___x_267_);
return v___x_268_;
}
}
}
else
{
lean_object* v___x_269_; lean_object* v_v_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_269_ = lean_unsigned_to_nat(0u);
v_v_270_ = l_Lean_Syntax_getArg(v_stx_210_, v___x_269_);
v___x_271_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_271_, 0, v_stx_210_);
lean_ctor_set(v___x_271_, 1, v_v_270_);
v___x_272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_272_, 0, v___x_271_);
return v___x_272_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorIdx___impl(lean_object* v_x_273_){
_start:
{
lean_object* v___x_274_; 
v___x_274_ = lean_obj_tag_nat(v_x_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorIdx___impl___boxed(lean_object* v_x_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l_Lean_Doc_LinkTargetView_ctorIdx___impl(v_x_275_);
lean_dec_ref(v_x_275_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorElim___redArg(lean_object* v_t_277_, lean_object* v_k_278_){
_start:
{
lean_object* v_stx_279_; lean_object* v_opener_280_; lean_object* v_url_281_; lean_object* v_closer_282_; lean_object* v___x_283_; 
v_stx_279_ = lean_ctor_get(v_t_277_, 0);
lean_inc(v_stx_279_);
v_opener_280_ = lean_ctor_get(v_t_277_, 1);
lean_inc(v_opener_280_);
v_url_281_ = lean_ctor_get(v_t_277_, 2);
lean_inc(v_url_281_);
v_closer_282_ = lean_ctor_get(v_t_277_, 3);
lean_inc(v_closer_282_);
lean_dec_ref(v_t_277_);
v___x_283_ = lean_apply_4(v_k_278_, v_stx_279_, v_opener_280_, v_url_281_, v_closer_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorElim(lean_object* v_motive_284_, lean_object* v_ctorIdx_285_, lean_object* v_t_286_, lean_object* v_h_287_, lean_object* v_k_288_){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = l_Lean_Doc_LinkTargetView_ctorElim___redArg(v_t_286_, v_k_288_);
return v___x_289_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ctorElim___boxed(lean_object* v_motive_290_, lean_object* v_ctorIdx_291_, lean_object* v_t_292_, lean_object* v_h_293_, lean_object* v_k_294_){
_start:
{
lean_object* v_res_295_; 
v_res_295_ = l_Lean_Doc_LinkTargetView_ctorElim(v_motive_290_, v_ctorIdx_291_, v_t_292_, v_h_293_, v_k_294_);
lean_dec(v_ctorIdx_291_);
return v_res_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_url_elim___redArg(lean_object* v_t_296_, lean_object* v_url_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l_Lean_Doc_LinkTargetView_ctorElim___redArg(v_t_296_, v_url_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_url_elim(lean_object* v_motive_299_, lean_object* v_t_300_, lean_object* v_h_301_, lean_object* v_url_302_){
_start:
{
lean_object* v___x_303_; 
v___x_303_ = l_Lean_Doc_LinkTargetView_ctorElim___redArg(v_t_300_, v_url_302_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ref_elim___redArg(lean_object* v_t_304_, lean_object* v_ref_305_){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l_Lean_Doc_LinkTargetView_ctorElim___redArg(v_t_304_, v_ref_305_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_ref_elim(lean_object* v_motive_307_, lean_object* v_t_308_, lean_object* v_h_309_, lean_object* v_ref_310_){
_start:
{
lean_object* v___x_311_; 
v___x_311_ = l_Lean_Doc_LinkTargetView_ctorElim___redArg(v_t_308_, v_ref_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_emptyContentInfo(lean_object* v_tok_312_){
_start:
{
lean_object* v___x_313_; 
v___x_313_ = l_Lean_Syntax_getHeadInfo(v_tok_312_);
switch(lean_obj_tag(v___x_313_))
{
case 0:
{
lean_object* v_leading_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_335_; 
v_leading_314_ = lean_ctor_get(v___x_313_, 0);
v_isSharedCheck_335_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_335_ == 0)
{
lean_object* v_unused_336_; lean_object* v_unused_337_; lean_object* v_unused_338_; 
v_unused_336_ = lean_ctor_get(v___x_313_, 3);
lean_dec(v_unused_336_);
v_unused_337_ = lean_ctor_get(v___x_313_, 2);
lean_dec(v_unused_337_);
v_unused_338_ = lean_ctor_get(v___x_313_, 1);
lean_dec(v_unused_338_);
v___x_316_ = v___x_313_;
v_isShared_317_ = v_isSharedCheck_335_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_leading_314_);
lean_dec(v___x_313_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_335_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
uint8_t v___x_318_; lean_object* v___x_319_; 
v___x_318_ = 0;
v___x_319_ = l_Lean_Syntax_getPos_x3f(v_tok_312_, v___x_318_);
if (lean_obj_tag(v___x_319_) == 1)
{
lean_object* v_val_320_; lean_object* v_str_321_; lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_331_; 
v_val_320_ = lean_ctor_get(v___x_319_, 0);
lean_inc(v_val_320_);
lean_dec_ref_known(v___x_319_, 1);
v_str_321_ = lean_ctor_get(v_leading_314_, 0);
v_isSharedCheck_331_ = !lean_is_exclusive(v_leading_314_);
if (v_isSharedCheck_331_ == 0)
{
lean_object* v_unused_332_; lean_object* v_unused_333_; 
v_unused_332_ = lean_ctor_get(v_leading_314_, 2);
lean_dec(v_unused_332_);
v_unused_333_ = lean_ctor_get(v_leading_314_, 1);
lean_dec(v_unused_333_);
v___x_323_ = v_leading_314_;
v_isShared_324_ = v_isSharedCheck_331_;
goto v_resetjp_322_;
}
else
{
lean_inc(v_str_321_);
lean_dec(v_leading_314_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_331_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
lean_object* v___x_326_; 
lean_inc_n(v_val_320_, 2);
if (v_isShared_324_ == 0)
{
lean_ctor_set(v___x_323_, 2, v_val_320_);
lean_ctor_set(v___x_323_, 1, v_val_320_);
v___x_326_ = v___x_323_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v_str_321_);
lean_ctor_set(v_reuseFailAlloc_330_, 1, v_val_320_);
lean_ctor_set(v_reuseFailAlloc_330_, 2, v_val_320_);
v___x_326_ = v_reuseFailAlloc_330_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
lean_object* v___x_328_; 
lean_inc(v_val_320_);
lean_inc_ref(v___x_326_);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 3, v_val_320_);
lean_ctor_set(v___x_316_, 2, v___x_326_);
lean_ctor_set(v___x_316_, 1, v_val_320_);
lean_ctor_set(v___x_316_, 0, v___x_326_);
v___x_328_ = v___x_316_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_326_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v_val_320_);
lean_ctor_set(v_reuseFailAlloc_329_, 2, v___x_326_);
lean_ctor_set(v_reuseFailAlloc_329_, 3, v_val_320_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
}
else
{
lean_object* v___x_334_; 
lean_dec(v___x_319_);
lean_del_object(v___x_316_);
lean_dec_ref(v_leading_314_);
v___x_334_ = lean_box(2);
return v___x_334_;
}
}
}
case 1:
{
uint8_t v_canonical_339_; lean_object* v___x_341_; uint8_t v_isShared_342_; uint8_t v_isSharedCheck_350_; 
v_canonical_339_ = lean_ctor_get_uint8(v___x_313_, sizeof(void*)*2);
v_isSharedCheck_350_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_350_ == 0)
{
lean_object* v_unused_351_; lean_object* v_unused_352_; 
v_unused_351_ = lean_ctor_get(v___x_313_, 1);
lean_dec(v_unused_351_);
v_unused_352_ = lean_ctor_get(v___x_313_, 0);
lean_dec(v_unused_352_);
v___x_341_ = v___x_313_;
v_isShared_342_ = v_isSharedCheck_350_;
goto v_resetjp_340_;
}
else
{
lean_dec(v___x_313_);
v___x_341_ = lean_box(0);
v_isShared_342_ = v_isSharedCheck_350_;
goto v_resetjp_340_;
}
v_resetjp_340_:
{
uint8_t v___x_343_; lean_object* v___x_344_; 
v___x_343_ = 0;
v___x_344_ = l_Lean_Syntax_getPos_x3f(v_tok_312_, v___x_343_);
if (lean_obj_tag(v___x_344_) == 1)
{
lean_object* v_val_345_; lean_object* v___x_347_; 
v_val_345_ = lean_ctor_get(v___x_344_, 0);
lean_inc_n(v_val_345_, 2);
lean_dec_ref_known(v___x_344_, 1);
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 1, v_val_345_);
lean_ctor_set(v___x_341_, 0, v_val_345_);
v___x_347_ = v___x_341_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(1, 2, 1);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_val_345_);
lean_ctor_set(v_reuseFailAlloc_348_, 1, v_val_345_);
lean_ctor_set_uint8(v_reuseFailAlloc_348_, sizeof(void*)*2, v_canonical_339_);
v___x_347_ = v_reuseFailAlloc_348_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
return v___x_347_;
}
}
else
{
lean_object* v___x_349_; 
lean_dec(v___x_344_);
lean_del_object(v___x_341_);
v___x_349_ = lean_box(2);
return v___x_349_;
}
}
}
default: 
{
lean_object* v___x_353_; 
lean_dec(v___x_313_);
v___x_353_ = lean_box(2);
return v___x_353_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_emptyContentInfo___boxed(lean_object* v_tok_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l___private_Lean_DocString_View_0__Lean_Doc_emptyContentInfo(v_tok_354_);
lean_dec(v_tok_354_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg(lean_object* v___x_357_, lean_object* v_value_358_, lean_object* v_a_359_, lean_object* v_b_360_){
_start:
{
uint8_t v_decide_361_; 
v_decide_361_ = lean_nat_dec_eq(v_a_359_, v___x_357_);
if (v_decide_361_ == 0)
{
uint32_t v___x_362_; lean_object* v___x_363_; uint32_t v___x_364_; uint8_t v___x_365_; 
v___x_362_ = lean_string_utf8_get_fast(v_value_358_, v_a_359_);
v___x_363_ = lean_string_utf8_next_fast(v_value_358_, v_a_359_);
lean_dec(v_a_359_);
v___x_364_ = 92;
v___x_365_ = lean_uint32_dec_eq(v___x_362_, v___x_364_);
if (v___x_365_ == 0)
{
lean_object* v___x_366_; 
v___x_366_ = lean_string_push(v_b_360_, v___x_362_);
v_a_359_ = v___x_363_;
v_b_360_ = v___x_366_;
goto _start;
}
else
{
lean_object* v___x_368_; lean_object* v___x_369_; 
v___x_368_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg___closed__0));
v___x_369_ = lean_string_append(v_b_360_, v___x_368_);
v_a_359_ = v___x_363_;
v_b_360_ = v___x_369_;
goto _start;
}
}
else
{
lean_dec(v_a_359_);
return v_b_360_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg___boxed(lean_object* v___x_371_, lean_object* v_value_372_, lean_object* v_a_373_, lean_object* v_b_374_){
_start:
{
lean_object* v_res_375_; 
v_res_375_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg(v___x_371_, v_value_372_, v_a_373_, v_b_374_);
lean_dec_ref(v_value_372_);
lean_dec(v___x_371_);
return v_res_375_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText(lean_object* v_value_377_){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_378_ = ((lean_object*)(l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText___closed__0));
v___x_379_ = lean_string_utf8_byte_size(v_value_377_);
v___x_380_ = lean_unsigned_to_nat(0u);
v___x_381_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg(v___x_379_, v_value_377_, v___x_380_, v___x_378_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText___boxed(lean_object* v_value_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText(v_value_382_);
lean_dec_ref(v_value_382_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0(lean_object* v___x_384_, lean_object* v___x_385_, lean_object* v_value_386_, lean_object* v_inst_387_, lean_object* v_R_388_, lean_object* v_a_389_, lean_object* v_b_390_, lean_object* v_c_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___redArg(v___x_385_, v_value_386_, v_a_389_, v_b_390_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0___boxed(lean_object* v___x_393_, lean_object* v___x_394_, lean_object* v_value_395_, lean_object* v_inst_396_, lean_object* v_R_397_, lean_object* v_a_398_, lean_object* v_b_399_, lean_object* v_c_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_escapeVersoText_spec__0(v___x_393_, v___x_394_, v_value_395_, v_inst_396_, v_R_397_, v_a_398_, v_b_399_, v_c_400_);
lean_dec_ref(v_value_395_);
lean_dec(v___x_394_);
lean_dec_ref(v___x_393_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFrom(lean_object* v_src_402_, lean_object* v_value_403_, uint8_t v_canonical_404_){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; 
v___x_405_ = l_Lean_Doc_versoTextKind;
v___x_406_ = l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText(v_value_403_);
v___x_407_ = l_Lean_SourceInfo_fromRef(v_src_402_, v_canonical_404_);
v___x_408_ = l_Lean_Syntax_mkLit(v___x_405_, v___x_406_, v___x_407_);
return v___x_408_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFrom___boxed(lean_object* v_src_409_, lean_object* v_value_410_, lean_object* v_canonical_411_){
_start:
{
uint8_t v_canonical_boxed_412_; lean_object* v_res_413_; 
v_canonical_boxed_412_ = lean_unbox(v_canonical_411_);
v_res_413_ = l_Lean_Doc_mkVersoTextFrom(v_src_409_, v_value_410_, v_canonical_boxed_412_);
lean_dec_ref(v_value_410_);
lean_dec(v_src_409_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFrom(lean_object* v_src_414_, lean_object* v_value_415_, uint8_t v_canonical_416_){
_start:
{
lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_417_ = l_Lean_Doc_versoRefKind;
v___x_418_ = l_Lean_SourceInfo_fromRef(v_src_414_, v_canonical_416_);
v___x_419_ = l_Lean_Syntax_mkLit(v___x_417_, v_value_415_, v___x_418_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFrom___boxed(lean_object* v_src_420_, lean_object* v_value_421_, lean_object* v_canonical_422_){
_start:
{
uint8_t v_canonical_boxed_423_; lean_object* v_res_424_; 
v_canonical_boxed_423_ = lean_unbox(v_canonical_422_);
v_res_424_ = l_Lean_Doc_mkVersoRefNameFrom(v_src_420_, v_value_421_, v_canonical_boxed_423_);
lean_dec(v_src_420_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFrom(lean_object* v_src_425_, lean_object* v_value_426_, uint8_t v_canonical_427_){
_start:
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_428_ = l_Lean_Doc_versoLinkUrlKind;
v___x_429_ = l_Lean_Doc_escapeVersoLinkUrl(v_value_426_);
v___x_430_ = l_Lean_SourceInfo_fromRef(v_src_425_, v_canonical_427_);
v___x_431_ = l_Lean_Syntax_mkLit(v___x_428_, v___x_429_, v___x_430_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFrom___boxed(lean_object* v_src_432_, lean_object* v_value_433_, lean_object* v_canonical_434_){
_start:
{
uint8_t v_canonical_boxed_435_; lean_object* v_res_436_; 
v_canonical_boxed_435_ = lean_unbox(v_canonical_434_);
v_res_436_ = l_Lean_Doc_mkVersoLinkUrlFrom(v_src_432_, v_value_433_, v_canonical_boxed_435_);
lean_dec_ref(v_value_433_);
lean_dec(v_src_432_);
return v_res_436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFrom(lean_object* v_src_437_, lean_object* v_value_438_, uint8_t v_canonical_439_){
_start:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_440_ = l_Lean_Doc_versoImageAltKind;
v___x_441_ = l_Lean_Doc_escapeVersoImageAlt(v_value_438_);
v___x_442_ = l_Lean_SourceInfo_fromRef(v_src_437_, v_canonical_439_);
v___x_443_ = l_Lean_Syntax_mkLit(v___x_440_, v___x_441_, v___x_442_);
return v___x_443_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFrom___boxed(lean_object* v_src_444_, lean_object* v_value_445_, lean_object* v_canonical_446_){
_start:
{
uint8_t v_canonical_boxed_447_; lean_object* v_res_448_; 
v_canonical_boxed_447_ = lean_unbox(v_canonical_446_);
v_res_448_ = l_Lean_Doc_mkVersoImageAltFrom(v_src_444_, v_value_445_, v_canonical_boxed_447_);
lean_dec_ref(v_value_445_);
lean_dec(v_src_444_);
return v_res_448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFrom(lean_object* v_src_449_, lean_object* v_value_450_, uint8_t v_canonical_451_){
_start:
{
lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v___x_452_ = l_Lean_Doc_versoLinkRefUrlKind;
v___x_453_ = l_Lean_SourceInfo_fromRef(v_src_449_, v_canonical_451_);
v___x_454_ = l_Lean_Syntax_mkLit(v___x_452_, v_value_450_, v___x_453_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFrom___boxed(lean_object* v_src_455_, lean_object* v_value_456_, lean_object* v_canonical_457_){
_start:
{
uint8_t v_canonical_boxed_458_; lean_object* v_res_459_; 
v_canonical_boxed_458_ = lean_unbox(v_canonical_457_);
v_res_459_ = l_Lean_Doc_mkVersoLinkRefUrlFrom(v_src_455_, v_value_456_, v_canonical_boxed_458_);
lean_dec(v_src_455_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___redArg(lean_object* v_info_460_, lean_object* v___x_461_, lean_object* v___x_462_, lean_object* v_value_463_, lean_object* v_a_464_, lean_object* v_fst_465_, lean_object* v_snd_466_){
_start:
{
uint8_t v_decide_467_; 
v_decide_467_ = lean_nat_dec_eq(v_a_464_, v___x_462_);
if (v_decide_467_ == 0)
{
uint32_t v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; uint32_t v___x_471_; uint8_t v___x_472_; 
v___x_468_ = lean_string_utf8_get_fast(v_value_463_, v_a_464_);
v___x_469_ = lean_string_utf8_next_fast(v_value_463_, v_a_464_);
lean_dec(v_a_464_);
v___x_470_ = lean_string_push(v_snd_466_, v___x_468_);
v___x_471_ = 10;
v___x_472_ = lean_uint32_dec_eq(v___x_468_, v___x_471_);
if (v___x_472_ == 0)
{
v_a_464_ = v___x_469_;
v_snd_466_ = v___x_470_;
goto _start;
}
else
{
lean_object* v_line_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; 
v_line_474_ = ((lean_object*)(l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText___closed__0));
v___x_475_ = l_Lean_Doc_versoCodeLineKind;
lean_inc(v_info_460_);
v___x_476_ = l_Lean_Syntax_mkLit(v___x_475_, v___x_470_, v_info_460_);
v___x_477_ = lean_array_push(v_fst_465_, v___x_476_);
v_a_464_ = v___x_469_;
v_fst_465_ = v___x_477_;
v_snd_466_ = v_line_474_;
goto _start;
}
}
else
{
lean_object* v___s_479_; 
lean_dec(v_a_464_);
lean_dec(v_info_460_);
v___s_479_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_479_, 0, v_fst_465_);
lean_ctor_set(v___s_479_, 1, v_snd_466_);
return v___s_479_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___redArg___boxed(lean_object* v_info_480_, lean_object* v___x_481_, lean_object* v___x_482_, lean_object* v_value_483_, lean_object* v_a_484_, lean_object* v_fst_485_, lean_object* v_snd_486_){
_start:
{
lean_object* v_res_487_; 
v_res_487_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___redArg(v_info_480_, v___x_481_, v___x_482_, v_value_483_, v_a_484_, v_fst_485_, v_snd_486_);
lean_dec_ref(v_value_483_);
lean_dec(v___x_482_);
lean_dec_ref(v___x_481_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom(lean_object* v_info_490_, lean_object* v_value_491_){
_start:
{
lean_object* v___x_492_; lean_object* v_lines_493_; lean_object* v_line_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v_fst_498_; lean_object* v_snd_499_; lean_object* v___x_504_; uint8_t v___x_505_; 
v___x_492_ = lean_unsigned_to_nat(0u);
v_lines_493_ = ((lean_object*)(l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom___closed__0));
v_line_494_ = ((lean_object*)(l___private_Lean_DocString_View_0__Lean_Doc_escapeVersoText___closed__0));
v___x_495_ = lean_string_utf8_byte_size(v_value_491_);
lean_inc_ref(v_value_491_);
v___x_496_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_496_, 0, v_value_491_);
lean_ctor_set(v___x_496_, 1, v___x_492_);
lean_ctor_set(v___x_496_, 2, v___x_495_);
lean_inc(v_info_490_);
v___x_497_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___redArg(v_info_490_, v___x_496_, v___x_495_, v_value_491_, v___x_492_, v_lines_493_, v_line_494_);
lean_dec_ref(v_value_491_);
lean_dec_ref_known(v___x_496_, 3);
v_fst_498_ = lean_ctor_get(v___x_497_, 0);
lean_inc(v_fst_498_);
v_snd_499_ = lean_ctor_get(v___x_497_, 1);
lean_inc(v_snd_499_);
lean_dec_ref(v___x_497_);
v___x_504_ = lean_string_utf8_byte_size(v_snd_499_);
v___x_505_ = lean_nat_dec_eq(v___x_504_, v___x_492_);
if (v___x_505_ == 0)
{
goto v___jp_500_;
}
else
{
lean_object* v___x_506_; uint8_t v___x_507_; 
v___x_506_ = lean_array_get_size(v_fst_498_);
v___x_507_ = lean_nat_dec_eq(v___x_506_, v___x_492_);
if (v___x_507_ == 0)
{
lean_dec(v_snd_499_);
lean_dec(v_info_490_);
return v_fst_498_;
}
else
{
goto v___jp_500_;
}
}
v___jp_500_:
{
lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_501_ = l_Lean_Doc_versoCodeLineKind;
v___x_502_ = l_Lean_Syntax_mkLit(v___x_501_, v_snd_499_, v_info_490_);
v___x_503_ = lean_array_push(v_fst_498_, v___x_502_);
return v___x_503_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat(lean_object* v_info_508_, lean_object* v___x_509_, lean_object* v___x_510_, lean_object* v_value_511_, lean_object* v_inst_512_, lean_object* v_R_513_, lean_object* v_a_514_, lean_object* v_fst_515_, lean_object* v_snd_516_, lean_object* v_c_517_){
_start:
{
lean_object* v___x_518_; 
v___x_518_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___redArg(v_info_508_, v___x_509_, v___x_510_, v_value_511_, v_a_514_, v_fst_515_, v_snd_516_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___boxed(lean_object* v_info_519_, lean_object* v___x_520_, lean_object* v___x_521_, lean_object* v_value_522_, lean_object* v_inst_523_, lean_object* v_R_524_, lean_object* v_a_525_, lean_object* v_fst_526_, lean_object* v_snd_527_, lean_object* v_c_528_){
_start:
{
lean_object* v_res_529_; 
v_res_529_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat(v_info_519_, v___x_520_, v___x_521_, v_value_522_, v_inst_523_, v_R_524_, v_a_525_, v_fst_526_, v_snd_527_, v_c_528_);
lean_dec_ref(v_value_522_);
lean_dec(v___x_521_);
lean_dec_ref(v___x_520_);
return v_res_529_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0(lean_object* v_info_530_, lean_object* v___x_531_, lean_object* v___x_532_, lean_object* v_value_533_, lean_object* v_inst_534_, lean_object* v_R_535_, lean_object* v_a_536_, lean_object* v_b_537_, lean_object* v_c_538_){
_start:
{
lean_object* v___f_539_; lean_object* v___f_540_; lean_object* v___x_541_; 
v___f_539_ = lean_ctor_get(v_b_537_, 0);
lean_inc(v___f_539_);
v___f_540_ = lean_ctor_get(v_b_537_, 1);
lean_inc(v___f_540_);
lean_dec_ref(v_b_537_);
v___x_541_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___flat___redArg(v_info_530_, v___x_531_, v___x_532_, v_value_533_, v_a_536_, v___f_539_, v___f_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0___boxed(lean_object* v_info_542_, lean_object* v___x_543_, lean_object* v___x_544_, lean_object* v_value_545_, lean_object* v_inst_546_, lean_object* v_R_547_, lean_object* v_a_548_, lean_object* v_b_549_, lean_object* v_c_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom_spec__0(v_info_542_, v___x_543_, v___x_544_, v_value_545_, v_inst_546_, v_R_547_, v_a_548_, v_b_549_, v_c_550_);
lean_dec_ref(v_value_545_);
lean_dec(v___x_544_);
lean_dec_ref(v___x_543_);
return v_res_551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFrom(lean_object* v_src_555_, lean_object* v_value_556_, uint8_t v_canonical_557_){
_start:
{
lean_object* v_info_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
v_info_558_ = l_Lean_SourceInfo_fromRef(v_src_555_, v_canonical_557_);
v___x_559_ = l_Lean_Doc_versoCodeKind;
lean_inc(v_info_558_);
v___x_560_ = l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom(v_info_558_, v_value_556_);
v___x_561_ = ((lean_object*)(l_Lean_Doc_mkVersoCodeFrom___closed__1));
v___x_562_ = lean_box(2);
v___x_563_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
lean_ctor_set(v___x_563_, 1, v___x_561_);
lean_ctor_set(v___x_563_, 2, v___x_560_);
v___x_564_ = lean_unsigned_to_nat(1u);
v___x_565_ = lean_mk_empty_array_with_capacity(v___x_564_);
v___x_566_ = lean_array_push(v___x_565_, v___x_563_);
v___x_567_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_567_, 0, v_info_558_);
lean_ctor_set(v___x_567_, 1, v___x_559_);
lean_ctor_set(v___x_567_, 2, v___x_566_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFrom___boxed(lean_object* v_src_568_, lean_object* v_value_569_, lean_object* v_canonical_570_){
_start:
{
uint8_t v_canonical_boxed_571_; lean_object* v_res_572_; 
v_canonical_boxed_571_ = lean_unbox(v_canonical_570_);
v_res_572_ = l_Lean_Doc_mkVersoCodeFrom(v_src_568_, v_value_569_, v_canonical_boxed_571_);
lean_dec(v_src_568_);
return v_res_572_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFrom(lean_object* v_src_573_, lean_object* v_value_574_, uint8_t v_canonical_575_){
_start:
{
lean_object* v_info_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v_info_576_ = l_Lean_SourceInfo_fromRef(v_src_573_, v_canonical_575_);
v___x_577_ = l_Lean_Doc_versoCodeBlockKind;
lean_inc(v_info_576_);
v___x_578_ = l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom(v_info_576_, v_value_574_);
v___x_579_ = ((lean_object*)(l_Lean_Doc_mkVersoCodeFrom___closed__1));
v___x_580_ = lean_box(2);
v___x_581_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_581_, 0, v___x_580_);
lean_ctor_set(v___x_581_, 1, v___x_579_);
lean_ctor_set(v___x_581_, 2, v___x_578_);
v___x_582_ = lean_unsigned_to_nat(1u);
v___x_583_ = lean_mk_empty_array_with_capacity(v___x_582_);
v___x_584_ = lean_array_push(v___x_583_, v___x_581_);
v___x_585_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_585_, 0, v_info_576_);
lean_ctor_set(v___x_585_, 1, v___x_577_);
lean_ctor_set(v___x_585_, 2, v___x_584_);
return v___x_585_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFrom___boxed(lean_object* v_src_586_, lean_object* v_value_587_, lean_object* v_canonical_588_){
_start:
{
uint8_t v_canonical_boxed_589_; lean_object* v_res_590_; 
v_canonical_boxed_589_ = lean_unbox(v_canonical_588_);
v_res_590_ = l_Lean_Doc_mkVersoCodeBlockFrom(v_src_586_, v_value_587_, v_canonical_boxed_589_);
lean_dec(v_src_586_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFrom(lean_object* v_src_600_, uint8_t v_canonical_601_){
_start:
{
lean_object* v_info_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; 
v_info_602_ = l_Lean_SourceInfo_fromRef(v_src_600_, v_canonical_601_);
v___x_603_ = ((lean_object*)(l_Lean_Doc_mkVersoLinebreakFrom___closed__2));
v___x_604_ = ((lean_object*)(l_Lean_Doc_mkVersoLinebreakFrom___closed__3));
lean_inc(v_info_602_);
v___x_605_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_605_, 0, v_info_602_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
v___x_606_ = lean_unsigned_to_nat(1u);
v___x_607_ = lean_mk_empty_array_with_capacity(v___x_606_);
v___x_608_ = lean_array_push(v___x_607_, v___x_605_);
v___x_609_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_609_, 0, v_info_602_);
lean_ctor_set(v___x_609_, 1, v___x_603_);
lean_ctor_set(v___x_609_, 2, v___x_608_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFrom___boxed(lean_object* v_src_610_, lean_object* v_canonical_611_){
_start:
{
uint8_t v_canonical_boxed_612_; lean_object* v_res_613_; 
v_canonical_boxed_612_ = lean_unbox(v_canonical_611_);
v_res_613_ = l_Lean_Doc_mkVersoLinebreakFrom(v_src_610_, v_canonical_boxed_612_);
lean_dec(v_src_610_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___redArg___lam__0(uint8_t v_canonical_614_, lean_object* v_toPure_615_, lean_object* v_____do__lift_616_){
_start:
{
lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_617_ = l_Lean_Doc_mkVersoLinebreakFrom(v_____do__lift_616_, v_canonical_614_);
v___x_618_ = lean_apply_2(v_toPure_615_, lean_box(0), v___x_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___redArg___lam__0___boxed(lean_object* v_canonical_619_, lean_object* v_toPure_620_, lean_object* v_____do__lift_621_){
_start:
{
uint8_t v_canonical_boxed_622_; lean_object* v_res_623_; 
v_canonical_boxed_622_ = lean_unbox(v_canonical_619_);
v_res_623_ = l_Lean_Doc_mkVersoLinebreakFromRef___redArg___lam__0(v_canonical_boxed_622_, v_toPure_620_, v_____do__lift_621_);
lean_dec(v_____do__lift_621_);
return v_res_623_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___redArg(lean_object* v_inst_624_, lean_object* v_inst_625_, uint8_t v_canonical_626_){
_start:
{
lean_object* v_toApplicative_627_; lean_object* v_toBind_628_; lean_object* v_getRef_629_; lean_object* v_toPure_630_; lean_object* v___x_631_; lean_object* v___f_632_; lean_object* v___x_633_; 
v_toApplicative_627_ = lean_ctor_get(v_inst_624_, 0);
lean_inc_ref(v_toApplicative_627_);
v_toBind_628_ = lean_ctor_get(v_inst_624_, 1);
lean_inc(v_toBind_628_);
lean_dec_ref(v_inst_624_);
v_getRef_629_ = lean_ctor_get(v_inst_625_, 0);
lean_inc(v_getRef_629_);
lean_dec_ref(v_inst_625_);
v_toPure_630_ = lean_ctor_get(v_toApplicative_627_, 1);
lean_inc(v_toPure_630_);
lean_dec_ref(v_toApplicative_627_);
v___x_631_ = lean_box(v_canonical_626_);
v___f_632_ = lean_alloc_closure((void*)(l_Lean_Doc_mkVersoLinebreakFromRef___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_632_, 0, v___x_631_);
lean_closure_set(v___f_632_, 1, v_toPure_630_);
v___x_633_ = lean_apply_4(v_toBind_628_, lean_box(0), lean_box(0), v_getRef_629_, v___f_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___redArg___boxed(lean_object* v_inst_634_, lean_object* v_inst_635_, lean_object* v_canonical_636_){
_start:
{
uint8_t v_canonical_boxed_637_; lean_object* v_res_638_; 
v_canonical_boxed_637_ = lean_unbox(v_canonical_636_);
v_res_638_ = l_Lean_Doc_mkVersoLinebreakFromRef___redArg(v_inst_634_, v_inst_635_, v_canonical_boxed_637_);
return v_res_638_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef(lean_object* v_m_639_, lean_object* v_inst_640_, lean_object* v_inst_641_, uint8_t v_canonical_642_){
_start:
{
lean_object* v___x_643_; 
v___x_643_ = l_Lean_Doc_mkVersoLinebreakFromRef___redArg(v_inst_640_, v_inst_641_, v_canonical_642_);
return v___x_643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinebreakFromRef___boxed(lean_object* v_m_644_, lean_object* v_inst_645_, lean_object* v_inst_646_, lean_object* v_canonical_647_){
_start:
{
uint8_t v_canonical_boxed_648_; lean_object* v_res_649_; 
v_canonical_boxed_648_ = lean_unbox(v_canonical_647_);
v_res_649_ = l_Lean_Doc_mkVersoLinebreakFromRef(v_m_644_, v_inst_645_, v_inst_646_, v_canonical_boxed_648_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___redArg___lam__0(lean_object* v_value_650_, uint8_t v_canonical_651_, lean_object* v_toPure_652_, lean_object* v_____do__lift_653_){
_start:
{
lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_654_ = l_Lean_Doc_mkVersoTextFrom(v_____do__lift_653_, v_value_650_, v_canonical_651_);
v___x_655_ = lean_apply_2(v_toPure_652_, lean_box(0), v___x_654_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___redArg___lam__0___boxed(lean_object* v_value_656_, lean_object* v_canonical_657_, lean_object* v_toPure_658_, lean_object* v_____do__lift_659_){
_start:
{
uint8_t v_canonical_boxed_660_; lean_object* v_res_661_; 
v_canonical_boxed_660_ = lean_unbox(v_canonical_657_);
v_res_661_ = l_Lean_Doc_mkVersoTextFromRef___redArg___lam__0(v_value_656_, v_canonical_boxed_660_, v_toPure_658_, v_____do__lift_659_);
lean_dec(v_____do__lift_659_);
lean_dec_ref(v_value_656_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___redArg(lean_object* v_inst_662_, lean_object* v_inst_663_, lean_object* v_value_664_, uint8_t v_canonical_665_){
_start:
{
lean_object* v_toApplicative_666_; lean_object* v_toBind_667_; lean_object* v_getRef_668_; lean_object* v_toPure_669_; lean_object* v___x_670_; lean_object* v___f_671_; lean_object* v___x_672_; 
v_toApplicative_666_ = lean_ctor_get(v_inst_662_, 0);
lean_inc_ref(v_toApplicative_666_);
v_toBind_667_ = lean_ctor_get(v_inst_662_, 1);
lean_inc(v_toBind_667_);
lean_dec_ref(v_inst_662_);
v_getRef_668_ = lean_ctor_get(v_inst_663_, 0);
lean_inc(v_getRef_668_);
lean_dec_ref(v_inst_663_);
v_toPure_669_ = lean_ctor_get(v_toApplicative_666_, 1);
lean_inc(v_toPure_669_);
lean_dec_ref(v_toApplicative_666_);
v___x_670_ = lean_box(v_canonical_665_);
v___f_671_ = lean_alloc_closure((void*)(l_Lean_Doc_mkVersoTextFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_671_, 0, v_value_664_);
lean_closure_set(v___f_671_, 1, v___x_670_);
lean_closure_set(v___f_671_, 2, v_toPure_669_);
v___x_672_ = lean_apply_4(v_toBind_667_, lean_box(0), lean_box(0), v_getRef_668_, v___f_671_);
return v___x_672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___redArg___boxed(lean_object* v_inst_673_, lean_object* v_inst_674_, lean_object* v_value_675_, lean_object* v_canonical_676_){
_start:
{
uint8_t v_canonical_boxed_677_; lean_object* v_res_678_; 
v_canonical_boxed_677_ = lean_unbox(v_canonical_676_);
v_res_678_ = l_Lean_Doc_mkVersoTextFromRef___redArg(v_inst_673_, v_inst_674_, v_value_675_, v_canonical_boxed_677_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef(lean_object* v_m_679_, lean_object* v_inst_680_, lean_object* v_inst_681_, lean_object* v_value_682_, uint8_t v_canonical_683_){
_start:
{
lean_object* v___x_684_; 
v___x_684_ = l_Lean_Doc_mkVersoTextFromRef___redArg(v_inst_680_, v_inst_681_, v_value_682_, v_canonical_683_);
return v___x_684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoTextFromRef___boxed(lean_object* v_m_685_, lean_object* v_inst_686_, lean_object* v_inst_687_, lean_object* v_value_688_, lean_object* v_canonical_689_){
_start:
{
uint8_t v_canonical_boxed_690_; lean_object* v_res_691_; 
v_canonical_boxed_690_ = lean_unbox(v_canonical_689_);
v_res_691_ = l_Lean_Doc_mkVersoTextFromRef(v_m_685_, v_inst_686_, v_inst_687_, v_value_688_, v_canonical_boxed_690_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___redArg___lam__0(lean_object* v_value_692_, uint8_t v_canonical_693_, lean_object* v_toPure_694_, lean_object* v_____do__lift_695_){
_start:
{
lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_696_ = l_Lean_Doc_mkVersoRefNameFrom(v_____do__lift_695_, v_value_692_, v_canonical_693_);
v___x_697_ = lean_apply_2(v_toPure_694_, lean_box(0), v___x_696_);
return v___x_697_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___redArg___lam__0___boxed(lean_object* v_value_698_, lean_object* v_canonical_699_, lean_object* v_toPure_700_, lean_object* v_____do__lift_701_){
_start:
{
uint8_t v_canonical_boxed_702_; lean_object* v_res_703_; 
v_canonical_boxed_702_ = lean_unbox(v_canonical_699_);
v_res_703_ = l_Lean_Doc_mkVersoRefNameFromRef___redArg___lam__0(v_value_698_, v_canonical_boxed_702_, v_toPure_700_, v_____do__lift_701_);
lean_dec(v_____do__lift_701_);
return v_res_703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___redArg(lean_object* v_inst_704_, lean_object* v_inst_705_, lean_object* v_value_706_, uint8_t v_canonical_707_){
_start:
{
lean_object* v_toApplicative_708_; lean_object* v_toBind_709_; lean_object* v_getRef_710_; lean_object* v_toPure_711_; lean_object* v___x_712_; lean_object* v___f_713_; lean_object* v___x_714_; 
v_toApplicative_708_ = lean_ctor_get(v_inst_704_, 0);
lean_inc_ref(v_toApplicative_708_);
v_toBind_709_ = lean_ctor_get(v_inst_704_, 1);
lean_inc(v_toBind_709_);
lean_dec_ref(v_inst_704_);
v_getRef_710_ = lean_ctor_get(v_inst_705_, 0);
lean_inc(v_getRef_710_);
lean_dec_ref(v_inst_705_);
v_toPure_711_ = lean_ctor_get(v_toApplicative_708_, 1);
lean_inc(v_toPure_711_);
lean_dec_ref(v_toApplicative_708_);
v___x_712_ = lean_box(v_canonical_707_);
v___f_713_ = lean_alloc_closure((void*)(l_Lean_Doc_mkVersoRefNameFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_713_, 0, v_value_706_);
lean_closure_set(v___f_713_, 1, v___x_712_);
lean_closure_set(v___f_713_, 2, v_toPure_711_);
v___x_714_ = lean_apply_4(v_toBind_709_, lean_box(0), lean_box(0), v_getRef_710_, v___f_713_);
return v___x_714_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___redArg___boxed(lean_object* v_inst_715_, lean_object* v_inst_716_, lean_object* v_value_717_, lean_object* v_canonical_718_){
_start:
{
uint8_t v_canonical_boxed_719_; lean_object* v_res_720_; 
v_canonical_boxed_719_ = lean_unbox(v_canonical_718_);
v_res_720_ = l_Lean_Doc_mkVersoRefNameFromRef___redArg(v_inst_715_, v_inst_716_, v_value_717_, v_canonical_boxed_719_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef(lean_object* v_m_721_, lean_object* v_inst_722_, lean_object* v_inst_723_, lean_object* v_value_724_, uint8_t v_canonical_725_){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = l_Lean_Doc_mkVersoRefNameFromRef___redArg(v_inst_722_, v_inst_723_, v_value_724_, v_canonical_725_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoRefNameFromRef___boxed(lean_object* v_m_727_, lean_object* v_inst_728_, lean_object* v_inst_729_, lean_object* v_value_730_, lean_object* v_canonical_731_){
_start:
{
uint8_t v_canonical_boxed_732_; lean_object* v_res_733_; 
v_canonical_boxed_732_ = lean_unbox(v_canonical_731_);
v_res_733_ = l_Lean_Doc_mkVersoRefNameFromRef(v_m_727_, v_inst_728_, v_inst_729_, v_value_730_, v_canonical_boxed_732_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___redArg___lam__0(lean_object* v_value_734_, uint8_t v_canonical_735_, lean_object* v_toPure_736_, lean_object* v_____do__lift_737_){
_start:
{
lean_object* v___x_738_; lean_object* v___x_739_; 
v___x_738_ = l_Lean_Doc_mkVersoLinkUrlFrom(v_____do__lift_737_, v_value_734_, v_canonical_735_);
v___x_739_ = lean_apply_2(v_toPure_736_, lean_box(0), v___x_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___redArg___lam__0___boxed(lean_object* v_value_740_, lean_object* v_canonical_741_, lean_object* v_toPure_742_, lean_object* v_____do__lift_743_){
_start:
{
uint8_t v_canonical_boxed_744_; lean_object* v_res_745_; 
v_canonical_boxed_744_ = lean_unbox(v_canonical_741_);
v_res_745_ = l_Lean_Doc_mkVersoLinkUrlFromRef___redArg___lam__0(v_value_740_, v_canonical_boxed_744_, v_toPure_742_, v_____do__lift_743_);
lean_dec(v_____do__lift_743_);
lean_dec_ref(v_value_740_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___redArg(lean_object* v_inst_746_, lean_object* v_inst_747_, lean_object* v_value_748_, uint8_t v_canonical_749_){
_start:
{
lean_object* v_toApplicative_750_; lean_object* v_toBind_751_; lean_object* v_getRef_752_; lean_object* v_toPure_753_; lean_object* v___x_754_; lean_object* v___f_755_; lean_object* v___x_756_; 
v_toApplicative_750_ = lean_ctor_get(v_inst_746_, 0);
lean_inc_ref(v_toApplicative_750_);
v_toBind_751_ = lean_ctor_get(v_inst_746_, 1);
lean_inc(v_toBind_751_);
lean_dec_ref(v_inst_746_);
v_getRef_752_ = lean_ctor_get(v_inst_747_, 0);
lean_inc(v_getRef_752_);
lean_dec_ref(v_inst_747_);
v_toPure_753_ = lean_ctor_get(v_toApplicative_750_, 1);
lean_inc(v_toPure_753_);
lean_dec_ref(v_toApplicative_750_);
v___x_754_ = lean_box(v_canonical_749_);
v___f_755_ = lean_alloc_closure((void*)(l_Lean_Doc_mkVersoLinkUrlFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_755_, 0, v_value_748_);
lean_closure_set(v___f_755_, 1, v___x_754_);
lean_closure_set(v___f_755_, 2, v_toPure_753_);
v___x_756_ = lean_apply_4(v_toBind_751_, lean_box(0), lean_box(0), v_getRef_752_, v___f_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___redArg___boxed(lean_object* v_inst_757_, lean_object* v_inst_758_, lean_object* v_value_759_, lean_object* v_canonical_760_){
_start:
{
uint8_t v_canonical_boxed_761_; lean_object* v_res_762_; 
v_canonical_boxed_761_ = lean_unbox(v_canonical_760_);
v_res_762_ = l_Lean_Doc_mkVersoLinkUrlFromRef___redArg(v_inst_757_, v_inst_758_, v_value_759_, v_canonical_boxed_761_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef(lean_object* v_m_763_, lean_object* v_inst_764_, lean_object* v_inst_765_, lean_object* v_value_766_, uint8_t v_canonical_767_){
_start:
{
lean_object* v___x_768_; 
v___x_768_ = l_Lean_Doc_mkVersoLinkUrlFromRef___redArg(v_inst_764_, v_inst_765_, v_value_766_, v_canonical_767_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkUrlFromRef___boxed(lean_object* v_m_769_, lean_object* v_inst_770_, lean_object* v_inst_771_, lean_object* v_value_772_, lean_object* v_canonical_773_){
_start:
{
uint8_t v_canonical_boxed_774_; lean_object* v_res_775_; 
v_canonical_boxed_774_ = lean_unbox(v_canonical_773_);
v_res_775_ = l_Lean_Doc_mkVersoLinkUrlFromRef(v_m_769_, v_inst_770_, v_inst_771_, v_value_772_, v_canonical_boxed_774_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___redArg___lam__0(lean_object* v_value_776_, uint8_t v_canonical_777_, lean_object* v_toPure_778_, lean_object* v_____do__lift_779_){
_start:
{
lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_780_ = l_Lean_Doc_mkVersoImageAltFrom(v_____do__lift_779_, v_value_776_, v_canonical_777_);
v___x_781_ = lean_apply_2(v_toPure_778_, lean_box(0), v___x_780_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___redArg___lam__0___boxed(lean_object* v_value_782_, lean_object* v_canonical_783_, lean_object* v_toPure_784_, lean_object* v_____do__lift_785_){
_start:
{
uint8_t v_canonical_boxed_786_; lean_object* v_res_787_; 
v_canonical_boxed_786_ = lean_unbox(v_canonical_783_);
v_res_787_ = l_Lean_Doc_mkVersoImageAltFromRef___redArg___lam__0(v_value_782_, v_canonical_boxed_786_, v_toPure_784_, v_____do__lift_785_);
lean_dec(v_____do__lift_785_);
lean_dec_ref(v_value_782_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___redArg(lean_object* v_inst_788_, lean_object* v_inst_789_, lean_object* v_value_790_, uint8_t v_canonical_791_){
_start:
{
lean_object* v_toApplicative_792_; lean_object* v_toBind_793_; lean_object* v_getRef_794_; lean_object* v_toPure_795_; lean_object* v___x_796_; lean_object* v___f_797_; lean_object* v___x_798_; 
v_toApplicative_792_ = lean_ctor_get(v_inst_788_, 0);
lean_inc_ref(v_toApplicative_792_);
v_toBind_793_ = lean_ctor_get(v_inst_788_, 1);
lean_inc(v_toBind_793_);
lean_dec_ref(v_inst_788_);
v_getRef_794_ = lean_ctor_get(v_inst_789_, 0);
lean_inc(v_getRef_794_);
lean_dec_ref(v_inst_789_);
v_toPure_795_ = lean_ctor_get(v_toApplicative_792_, 1);
lean_inc(v_toPure_795_);
lean_dec_ref(v_toApplicative_792_);
v___x_796_ = lean_box(v_canonical_791_);
v___f_797_ = lean_alloc_closure((void*)(l_Lean_Doc_mkVersoImageAltFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_797_, 0, v_value_790_);
lean_closure_set(v___f_797_, 1, v___x_796_);
lean_closure_set(v___f_797_, 2, v_toPure_795_);
v___x_798_ = lean_apply_4(v_toBind_793_, lean_box(0), lean_box(0), v_getRef_794_, v___f_797_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___redArg___boxed(lean_object* v_inst_799_, lean_object* v_inst_800_, lean_object* v_value_801_, lean_object* v_canonical_802_){
_start:
{
uint8_t v_canonical_boxed_803_; lean_object* v_res_804_; 
v_canonical_boxed_803_ = lean_unbox(v_canonical_802_);
v_res_804_ = l_Lean_Doc_mkVersoImageAltFromRef___redArg(v_inst_799_, v_inst_800_, v_value_801_, v_canonical_boxed_803_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef(lean_object* v_m_805_, lean_object* v_inst_806_, lean_object* v_inst_807_, lean_object* v_value_808_, uint8_t v_canonical_809_){
_start:
{
lean_object* v___x_810_; 
v___x_810_ = l_Lean_Doc_mkVersoImageAltFromRef___redArg(v_inst_806_, v_inst_807_, v_value_808_, v_canonical_809_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoImageAltFromRef___boxed(lean_object* v_m_811_, lean_object* v_inst_812_, lean_object* v_inst_813_, lean_object* v_value_814_, lean_object* v_canonical_815_){
_start:
{
uint8_t v_canonical_boxed_816_; lean_object* v_res_817_; 
v_canonical_boxed_816_ = lean_unbox(v_canonical_815_);
v_res_817_ = l_Lean_Doc_mkVersoImageAltFromRef(v_m_811_, v_inst_812_, v_inst_813_, v_value_814_, v_canonical_boxed_816_);
return v_res_817_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg___lam__0(lean_object* v_value_818_, uint8_t v_canonical_819_, lean_object* v_toPure_820_, lean_object* v_____do__lift_821_){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_822_ = l_Lean_Doc_mkVersoLinkRefUrlFrom(v_____do__lift_821_, v_value_818_, v_canonical_819_);
v___x_823_ = lean_apply_2(v_toPure_820_, lean_box(0), v___x_822_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg___lam__0___boxed(lean_object* v_value_824_, lean_object* v_canonical_825_, lean_object* v_toPure_826_, lean_object* v_____do__lift_827_){
_start:
{
uint8_t v_canonical_boxed_828_; lean_object* v_res_829_; 
v_canonical_boxed_828_ = lean_unbox(v_canonical_825_);
v_res_829_ = l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg___lam__0(v_value_824_, v_canonical_boxed_828_, v_toPure_826_, v_____do__lift_827_);
lean_dec(v_____do__lift_827_);
return v_res_829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg(lean_object* v_inst_830_, lean_object* v_inst_831_, lean_object* v_value_832_, uint8_t v_canonical_833_){
_start:
{
lean_object* v_toApplicative_834_; lean_object* v_toBind_835_; lean_object* v_getRef_836_; lean_object* v_toPure_837_; lean_object* v___x_838_; lean_object* v___f_839_; lean_object* v___x_840_; 
v_toApplicative_834_ = lean_ctor_get(v_inst_830_, 0);
lean_inc_ref(v_toApplicative_834_);
v_toBind_835_ = lean_ctor_get(v_inst_830_, 1);
lean_inc(v_toBind_835_);
lean_dec_ref(v_inst_830_);
v_getRef_836_ = lean_ctor_get(v_inst_831_, 0);
lean_inc(v_getRef_836_);
lean_dec_ref(v_inst_831_);
v_toPure_837_ = lean_ctor_get(v_toApplicative_834_, 1);
lean_inc(v_toPure_837_);
lean_dec_ref(v_toApplicative_834_);
v___x_838_ = lean_box(v_canonical_833_);
v___f_839_ = lean_alloc_closure((void*)(l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_839_, 0, v_value_832_);
lean_closure_set(v___f_839_, 1, v___x_838_);
lean_closure_set(v___f_839_, 2, v_toPure_837_);
v___x_840_ = lean_apply_4(v_toBind_835_, lean_box(0), lean_box(0), v_getRef_836_, v___f_839_);
return v___x_840_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg___boxed(lean_object* v_inst_841_, lean_object* v_inst_842_, lean_object* v_value_843_, lean_object* v_canonical_844_){
_start:
{
uint8_t v_canonical_boxed_845_; lean_object* v_res_846_; 
v_canonical_boxed_845_ = lean_unbox(v_canonical_844_);
v_res_846_ = l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg(v_inst_841_, v_inst_842_, v_value_843_, v_canonical_boxed_845_);
return v_res_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef(lean_object* v_m_847_, lean_object* v_inst_848_, lean_object* v_inst_849_, lean_object* v_value_850_, uint8_t v_canonical_851_){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = l_Lean_Doc_mkVersoLinkRefUrlFromRef___redArg(v_inst_848_, v_inst_849_, v_value_850_, v_canonical_851_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoLinkRefUrlFromRef___boxed(lean_object* v_m_853_, lean_object* v_inst_854_, lean_object* v_inst_855_, lean_object* v_value_856_, lean_object* v_canonical_857_){
_start:
{
uint8_t v_canonical_boxed_858_; lean_object* v_res_859_; 
v_canonical_boxed_858_ = lean_unbox(v_canonical_857_);
v_res_859_ = l_Lean_Doc_mkVersoLinkRefUrlFromRef(v_m_853_, v_inst_854_, v_inst_855_, v_value_856_, v_canonical_boxed_858_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___redArg___lam__0(lean_object* v_value_860_, uint8_t v_canonical_861_, lean_object* v_toPure_862_, lean_object* v_____do__lift_863_){
_start:
{
lean_object* v___x_864_; lean_object* v___x_865_; 
v___x_864_ = l_Lean_Doc_mkVersoCodeFrom(v_____do__lift_863_, v_value_860_, v_canonical_861_);
v___x_865_ = lean_apply_2(v_toPure_862_, lean_box(0), v___x_864_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___redArg___lam__0___boxed(lean_object* v_value_866_, lean_object* v_canonical_867_, lean_object* v_toPure_868_, lean_object* v_____do__lift_869_){
_start:
{
uint8_t v_canonical_boxed_870_; lean_object* v_res_871_; 
v_canonical_boxed_870_ = lean_unbox(v_canonical_867_);
v_res_871_ = l_Lean_Doc_mkVersoCodeFromRef___redArg___lam__0(v_value_866_, v_canonical_boxed_870_, v_toPure_868_, v_____do__lift_869_);
lean_dec(v_____do__lift_869_);
return v_res_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___redArg(lean_object* v_inst_872_, lean_object* v_inst_873_, lean_object* v_value_874_, uint8_t v_canonical_875_){
_start:
{
lean_object* v_toApplicative_876_; lean_object* v_toBind_877_; lean_object* v_getRef_878_; lean_object* v_toPure_879_; lean_object* v___x_880_; lean_object* v___f_881_; lean_object* v___x_882_; 
v_toApplicative_876_ = lean_ctor_get(v_inst_872_, 0);
lean_inc_ref(v_toApplicative_876_);
v_toBind_877_ = lean_ctor_get(v_inst_872_, 1);
lean_inc(v_toBind_877_);
lean_dec_ref(v_inst_872_);
v_getRef_878_ = lean_ctor_get(v_inst_873_, 0);
lean_inc(v_getRef_878_);
lean_dec_ref(v_inst_873_);
v_toPure_879_ = lean_ctor_get(v_toApplicative_876_, 1);
lean_inc(v_toPure_879_);
lean_dec_ref(v_toApplicative_876_);
v___x_880_ = lean_box(v_canonical_875_);
v___f_881_ = lean_alloc_closure((void*)(l_Lean_Doc_mkVersoCodeFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_881_, 0, v_value_874_);
lean_closure_set(v___f_881_, 1, v___x_880_);
lean_closure_set(v___f_881_, 2, v_toPure_879_);
v___x_882_ = lean_apply_4(v_toBind_877_, lean_box(0), lean_box(0), v_getRef_878_, v___f_881_);
return v___x_882_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___redArg___boxed(lean_object* v_inst_883_, lean_object* v_inst_884_, lean_object* v_value_885_, lean_object* v_canonical_886_){
_start:
{
uint8_t v_canonical_boxed_887_; lean_object* v_res_888_; 
v_canonical_boxed_887_ = lean_unbox(v_canonical_886_);
v_res_888_ = l_Lean_Doc_mkVersoCodeFromRef___redArg(v_inst_883_, v_inst_884_, v_value_885_, v_canonical_boxed_887_);
return v_res_888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef(lean_object* v_m_889_, lean_object* v_inst_890_, lean_object* v_inst_891_, lean_object* v_value_892_, uint8_t v_canonical_893_){
_start:
{
lean_object* v___x_894_; 
v___x_894_ = l_Lean_Doc_mkVersoCodeFromRef___redArg(v_inst_890_, v_inst_891_, v_value_892_, v_canonical_893_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeFromRef___boxed(lean_object* v_m_895_, lean_object* v_inst_896_, lean_object* v_inst_897_, lean_object* v_value_898_, lean_object* v_canonical_899_){
_start:
{
uint8_t v_canonical_boxed_900_; lean_object* v_res_901_; 
v_canonical_boxed_900_ = lean_unbox(v_canonical_899_);
v_res_901_ = l_Lean_Doc_mkVersoCodeFromRef(v_m_895_, v_inst_896_, v_inst_897_, v_value_898_, v_canonical_boxed_900_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___redArg___lam__0(lean_object* v_value_902_, uint8_t v_canonical_903_, lean_object* v_toPure_904_, lean_object* v_____do__lift_905_){
_start:
{
lean_object* v___x_906_; lean_object* v___x_907_; 
v___x_906_ = l_Lean_Doc_mkVersoCodeBlockFrom(v_____do__lift_905_, v_value_902_, v_canonical_903_);
v___x_907_ = lean_apply_2(v_toPure_904_, lean_box(0), v___x_906_);
return v___x_907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___redArg___lam__0___boxed(lean_object* v_value_908_, lean_object* v_canonical_909_, lean_object* v_toPure_910_, lean_object* v_____do__lift_911_){
_start:
{
uint8_t v_canonical_boxed_912_; lean_object* v_res_913_; 
v_canonical_boxed_912_ = lean_unbox(v_canonical_909_);
v_res_913_ = l_Lean_Doc_mkVersoCodeBlockFromRef___redArg___lam__0(v_value_908_, v_canonical_boxed_912_, v_toPure_910_, v_____do__lift_911_);
lean_dec(v_____do__lift_911_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___redArg(lean_object* v_inst_914_, lean_object* v_inst_915_, lean_object* v_value_916_, uint8_t v_canonical_917_){
_start:
{
lean_object* v_toApplicative_918_; lean_object* v_toBind_919_; lean_object* v_getRef_920_; lean_object* v_toPure_921_; lean_object* v___x_922_; lean_object* v___f_923_; lean_object* v___x_924_; 
v_toApplicative_918_ = lean_ctor_get(v_inst_914_, 0);
lean_inc_ref(v_toApplicative_918_);
v_toBind_919_ = lean_ctor_get(v_inst_914_, 1);
lean_inc(v_toBind_919_);
lean_dec_ref(v_inst_914_);
v_getRef_920_ = lean_ctor_get(v_inst_915_, 0);
lean_inc(v_getRef_920_);
lean_dec_ref(v_inst_915_);
v_toPure_921_ = lean_ctor_get(v_toApplicative_918_, 1);
lean_inc(v_toPure_921_);
lean_dec_ref(v_toApplicative_918_);
v___x_922_ = lean_box(v_canonical_917_);
v___f_923_ = lean_alloc_closure((void*)(l_Lean_Doc_mkVersoCodeBlockFromRef___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_923_, 0, v_value_916_);
lean_closure_set(v___f_923_, 1, v___x_922_);
lean_closure_set(v___f_923_, 2, v_toPure_921_);
v___x_924_ = lean_apply_4(v_toBind_919_, lean_box(0), lean_box(0), v_getRef_920_, v___f_923_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___redArg___boxed(lean_object* v_inst_925_, lean_object* v_inst_926_, lean_object* v_value_927_, lean_object* v_canonical_928_){
_start:
{
uint8_t v_canonical_boxed_929_; lean_object* v_res_930_; 
v_canonical_boxed_929_ = lean_unbox(v_canonical_928_);
v_res_930_ = l_Lean_Doc_mkVersoCodeBlockFromRef___redArg(v_inst_925_, v_inst_926_, v_value_927_, v_canonical_boxed_929_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef(lean_object* v_m_931_, lean_object* v_inst_932_, lean_object* v_inst_933_, lean_object* v_value_934_, uint8_t v_canonical_935_){
_start:
{
lean_object* v___x_936_; 
v___x_936_ = l_Lean_Doc_mkVersoCodeBlockFromRef___redArg(v_inst_932_, v_inst_933_, v_value_934_, v_canonical_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_mkVersoCodeBlockFromRef___boxed(lean_object* v_m_937_, lean_object* v_inst_938_, lean_object* v_inst_939_, lean_object* v_value_940_, lean_object* v_canonical_941_){
_start:
{
uint8_t v_canonical_boxed_942_; lean_object* v_res_943_; 
v_canonical_boxed_942_ = lean_unbox(v_canonical_941_);
v_res_943_ = l_Lean_Doc_mkVersoCodeBlockFromRef(v_m_937_, v_inst_938_, v_inst_939_, v_value_940_, v_canonical_boxed_942_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkTargetView_of(lean_object* v_stx_971_){
_start:
{
lean_object* v___x_972_; uint8_t v___x_973_; 
v___x_972_ = ((lean_object*)(l_Lean_Doc_LinkTargetView_of___closed__2));
lean_inc(v_stx_971_);
v___x_973_ = l_Lean_Syntax_isOfKind(v_stx_971_, v___x_972_);
if (v___x_973_ == 0)
{
lean_object* v___x_974_; uint8_t v___x_975_; 
v___x_974_ = ((lean_object*)(l_Lean_Doc_LinkTargetView_of___closed__4));
lean_inc(v_stx_971_);
v___x_975_ = l_Lean_Syntax_isOfKind(v_stx_971_, v___x_974_);
if (v___x_975_ == 0)
{
lean_object* v___x_976_; 
lean_dec(v_stx_971_);
v___x_976_ = lean_box(0);
return v___x_976_;
}
else
{
lean_object* v___x_977_; lean_object* v_name_978_; lean_object* v___x_979_; uint8_t v___x_980_; 
v___x_977_ = lean_unsigned_to_nat(1u);
v_name_978_ = l_Lean_Syntax_getArg(v_stx_971_, v___x_977_);
v___x_979_ = ((lean_object*)(l_Lean_Doc_LinkTargetView_of___closed__6));
lean_inc(v_name_978_);
v___x_980_ = l_Lean_Syntax_isOfKind(v_name_978_, v___x_979_);
if (v___x_980_ == 0)
{
lean_object* v___x_981_; 
lean_dec(v_name_978_);
lean_dec(v_stx_971_);
v___x_981_ = lean_box(0);
return v___x_981_;
}
else
{
lean_object* v___x_982_; lean_object* v_o_983_; lean_object* v___x_984_; lean_object* v_c_985_; lean_object* v___x_986_; lean_object* v___x_987_; 
v___x_982_ = lean_unsigned_to_nat(0u);
v_o_983_ = l_Lean_Syntax_getArg(v_stx_971_, v___x_982_);
v___x_984_ = lean_unsigned_to_nat(2u);
v_c_985_ = l_Lean_Syntax_getArg(v_stx_971_, v___x_984_);
v___x_986_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_986_, 0, v_stx_971_);
lean_ctor_set(v___x_986_, 1, v_o_983_);
lean_ctor_set(v___x_986_, 2, v_name_978_);
lean_ctor_set(v___x_986_, 3, v_c_985_);
v___x_987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_987_, 0, v___x_986_);
return v___x_987_;
}
}
}
else
{
lean_object* v___x_988_; lean_object* v_url_989_; lean_object* v___x_990_; uint8_t v___x_991_; 
v___x_988_ = lean_unsigned_to_nat(1u);
v_url_989_ = l_Lean_Syntax_getArg(v_stx_971_, v___x_988_);
v___x_990_ = ((lean_object*)(l_Lean_Doc_LinkTargetView_of___closed__8));
lean_inc(v_url_989_);
v___x_991_ = l_Lean_Syntax_isOfKind(v_url_989_, v___x_990_);
if (v___x_991_ == 0)
{
lean_object* v___x_992_; 
lean_dec(v_url_989_);
lean_dec(v_stx_971_);
v___x_992_ = lean_box(0);
return v___x_992_;
}
else
{
lean_object* v___x_993_; lean_object* v_o_994_; lean_object* v___x_995_; lean_object* v_c_996_; lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_993_ = lean_unsigned_to_nat(0u);
v_o_994_ = l_Lean_Syntax_getArg(v_stx_971_, v___x_993_);
v___x_995_ = lean_unsigned_to_nat(2u);
v_c_996_ = l_Lean_Syntax_getArg(v_stx_971_, v___x_995_);
v___x_997_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_997_, 0, v_stx_971_);
lean_ctor_set(v___x_997_, 1, v_o_994_);
lean_ctor_set(v___x_997_, 2, v_url_989_);
lean_ctor_set(v___x_997_, 3, v_c_996_);
v___x_998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_998_, 0, v___x_997_);
return v___x_998_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_getVersoText(lean_object* v_v_1003_){
_start:
{
lean_object* v_content_1004_; lean_object* v___x_1005_; 
v_content_1004_ = lean_ctor_get(v_v_1003_, 1);
v___x_1005_ = l_Lean_TSyntax_getVersoText(v_content_1004_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_getVersoText___boxed(lean_object* v_v_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l_Lean_Doc_TextView_getVersoText(v_v_1006_);
lean_dec_ref(v_v_1006_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_getVersoTextSource(lean_object* v_v_1008_){
_start:
{
lean_object* v_content_1009_; lean_object* v___x_1010_; 
v_content_1009_ = lean_ctor_get(v_v_1008_, 1);
v___x_1010_ = l_Lean_TSyntax_getVersoTextSource(v_content_1009_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_getVersoTextSource___boxed(lean_object* v_v_1011_){
_start:
{
lean_object* v_res_1012_; 
v_res_1012_ = l_Lean_Doc_TextView_getVersoTextSource(v_v_1011_);
lean_dec_ref(v_v_1011_);
return v_res_1012_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_TextView_of(lean_object* v_stx_1026_){
_start:
{
lean_object* v___x_1027_; uint8_t v___x_1028_; 
v___x_1027_ = ((lean_object*)(l_Lean_Doc_TextView_of___closed__1));
lean_inc(v_stx_1026_);
v___x_1028_ = l_Lean_Syntax_isOfKind(v_stx_1026_, v___x_1027_);
if (v___x_1028_ == 0)
{
lean_object* v___x_1029_; 
lean_dec(v_stx_1026_);
v___x_1029_ = lean_box(0);
return v___x_1029_;
}
else
{
lean_object* v___x_1030_; lean_object* v_s_1031_; lean_object* v___x_1032_; uint8_t v___x_1033_; 
v___x_1030_ = lean_unsigned_to_nat(0u);
v_s_1031_ = l_Lean_Syntax_getArg(v_stx_1026_, v___x_1030_);
v___x_1032_ = ((lean_object*)(l_Lean_Doc_TextView_of___closed__3));
lean_inc(v_s_1031_);
v___x_1033_ = l_Lean_Syntax_isOfKind(v_s_1031_, v___x_1032_);
if (v___x_1033_ == 0)
{
lean_object* v___x_1034_; 
lean_dec(v_s_1031_);
lean_dec(v_stx_1026_);
v___x_1034_ = lean_box(0);
return v___x_1034_;
}
else
{
lean_object* v___x_1035_; lean_object* v___x_1036_; 
v___x_1035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1035_, 0, v_stx_1026_);
lean_ctor_set(v___x_1035_, 1, v_s_1031_);
v___x_1036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1036_, 0, v___x_1035_);
return v___x_1036_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_EmphView_of(lean_object* v_stx_1050_){
_start:
{
lean_object* v___x_1051_; uint8_t v___x_1052_; 
v___x_1051_ = ((lean_object*)(l_Lean_Doc_EmphView_of___closed__1));
lean_inc(v_stx_1050_);
v___x_1052_ = l_Lean_Syntax_isOfKind(v_stx_1050_, v___x_1051_);
if (v___x_1052_ == 0)
{
lean_object* v___x_1053_; 
lean_dec(v_stx_1050_);
v___x_1053_ = lean_box(0);
return v___x_1053_;
}
else
{
lean_object* v___x_1054_; lean_object* v_o_1055_; lean_object* v___x_1056_; uint8_t v___x_1057_; 
v___x_1054_ = lean_unsigned_to_nat(0u);
v_o_1055_ = l_Lean_Syntax_getArg(v_stx_1050_, v___x_1054_);
v___x_1056_ = ((lean_object*)(l_Lean_Doc_EmphView_of___closed__3));
lean_inc(v_o_1055_);
v___x_1057_ = l_Lean_Syntax_isOfKind(v_o_1055_, v___x_1056_);
if (v___x_1057_ == 0)
{
lean_object* v___x_1058_; 
lean_dec(v_o_1055_);
lean_dec(v_stx_1050_);
v___x_1058_ = lean_box(0);
return v___x_1058_;
}
else
{
lean_object* v___x_1059_; lean_object* v_c_1060_; uint8_t v___x_1061_; 
v___x_1059_ = lean_unsigned_to_nat(2u);
v_c_1060_ = l_Lean_Syntax_getArg(v_stx_1050_, v___x_1059_);
lean_inc(v_c_1060_);
v___x_1061_ = l_Lean_Syntax_isOfKind(v_c_1060_, v___x_1056_);
if (v___x_1061_ == 0)
{
lean_object* v___x_1062_; 
lean_dec(v_c_1060_);
lean_dec(v_o_1055_);
lean_dec(v_stx_1050_);
v___x_1062_ = lean_box(0);
return v___x_1062_;
}
else
{
lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v_inl_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v___x_1063_ = lean_unsigned_to_nat(1u);
v___x_1064_ = l_Lean_Syntax_getArg(v_stx_1050_, v___x_1063_);
v_inl_1065_ = l_Lean_Syntax_getArgs(v___x_1064_);
lean_dec(v___x_1064_);
v___x_1066_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1066_, 0, v_stx_1050_);
lean_ctor_set(v___x_1066_, 1, v_o_1055_);
lean_ctor_set(v___x_1066_, 2, v_inl_1065_);
lean_ctor_set(v___x_1066_, 3, v_c_1060_);
v___x_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1067_, 0, v___x_1066_);
return v___x_1067_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BoldView_of(lean_object* v_stx_1081_){
_start:
{
lean_object* v___x_1082_; uint8_t v___x_1083_; 
v___x_1082_ = ((lean_object*)(l_Lean_Doc_BoldView_of___closed__1));
lean_inc(v_stx_1081_);
v___x_1083_ = l_Lean_Syntax_isOfKind(v_stx_1081_, v___x_1082_);
if (v___x_1083_ == 0)
{
lean_object* v___x_1084_; 
lean_dec(v_stx_1081_);
v___x_1084_ = lean_box(0);
return v___x_1084_;
}
else
{
lean_object* v___x_1085_; lean_object* v_o_1086_; lean_object* v___x_1087_; uint8_t v___x_1088_; 
v___x_1085_ = lean_unsigned_to_nat(0u);
v_o_1086_ = l_Lean_Syntax_getArg(v_stx_1081_, v___x_1085_);
v___x_1087_ = ((lean_object*)(l_Lean_Doc_BoldView_of___closed__3));
lean_inc(v_o_1086_);
v___x_1088_ = l_Lean_Syntax_isOfKind(v_o_1086_, v___x_1087_);
if (v___x_1088_ == 0)
{
lean_object* v___x_1089_; 
lean_dec(v_o_1086_);
lean_dec(v_stx_1081_);
v___x_1089_ = lean_box(0);
return v___x_1089_;
}
else
{
lean_object* v___x_1090_; lean_object* v_c_1091_; uint8_t v___x_1092_; 
v___x_1090_ = lean_unsigned_to_nat(2u);
v_c_1091_ = l_Lean_Syntax_getArg(v_stx_1081_, v___x_1090_);
lean_inc(v_c_1091_);
v___x_1092_ = l_Lean_Syntax_isOfKind(v_c_1091_, v___x_1087_);
if (v___x_1092_ == 0)
{
lean_object* v___x_1093_; 
lean_dec(v_c_1091_);
lean_dec(v_o_1086_);
lean_dec(v_stx_1081_);
v___x_1093_ = lean_box(0);
return v___x_1093_;
}
else
{
lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v_inl_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1094_ = lean_unsigned_to_nat(1u);
v___x_1095_ = l_Lean_Syntax_getArg(v_stx_1081_, v___x_1094_);
v_inl_1096_ = l_Lean_Syntax_getArgs(v___x_1095_);
lean_dec(v___x_1095_);
v___x_1097_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1097_, 0, v_stx_1081_);
lean_ctor_set(v___x_1097_, 1, v_o_1086_);
lean_ctor_set(v___x_1097_, 2, v_inl_1096_);
lean_ctor_set(v___x_1097_, 3, v_c_1091_);
v___x_1098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1097_);
return v___x_1098_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_CodeView_getVersoCode(lean_object* v_v_1099_){
_start:
{
lean_object* v_content_1100_; lean_object* v___x_1101_; 
v_content_1100_ = lean_ctor_get(v_v_1099_, 2);
v___x_1101_ = l_Lean_TSyntax_getVersoCode(v_content_1100_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_CodeView_getVersoCode___boxed(lean_object* v_v_1102_){
_start:
{
lean_object* v_res_1103_; 
v_res_1103_ = l_Lean_Doc_CodeView_getVersoCode(v_v_1102_);
lean_dec_ref(v_v_1102_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_CodeView_of(lean_object* v_stx_1123_){
_start:
{
lean_object* v___x_1124_; uint8_t v___x_1125_; 
v___x_1124_ = ((lean_object*)(l_Lean_Doc_CodeView_of___closed__1));
lean_inc(v_stx_1123_);
v___x_1125_ = l_Lean_Syntax_isOfKind(v_stx_1123_, v___x_1124_);
if (v___x_1125_ == 0)
{
lean_object* v___x_1126_; 
lean_dec(v_stx_1123_);
v___x_1126_ = lean_box(0);
return v___x_1126_;
}
else
{
lean_object* v___x_1127_; lean_object* v_o_1128_; lean_object* v___x_1129_; uint8_t v___x_1130_; 
v___x_1127_ = lean_unsigned_to_nat(0u);
v_o_1128_ = l_Lean_Syntax_getArg(v_stx_1123_, v___x_1127_);
v___x_1129_ = ((lean_object*)(l_Lean_Doc_CodeView_of___closed__3));
lean_inc(v_o_1128_);
v___x_1130_ = l_Lean_Syntax_isOfKind(v_o_1128_, v___x_1129_);
if (v___x_1130_ == 0)
{
lean_object* v___x_1131_; 
lean_dec(v_o_1128_);
lean_dec(v_stx_1123_);
v___x_1131_ = lean_box(0);
return v___x_1131_;
}
else
{
lean_object* v___x_1132_; lean_object* v_s_1133_; lean_object* v___x_1134_; uint8_t v___x_1135_; 
v___x_1132_ = lean_unsigned_to_nat(1u);
v_s_1133_ = l_Lean_Syntax_getArg(v_stx_1123_, v___x_1132_);
v___x_1134_ = ((lean_object*)(l_Lean_Doc_CodeView_of___closed__5));
lean_inc(v_s_1133_);
v___x_1135_ = l_Lean_Syntax_isOfKind(v_s_1133_, v___x_1134_);
if (v___x_1135_ == 0)
{
lean_object* v___x_1136_; 
lean_dec(v_s_1133_);
lean_dec(v_o_1128_);
lean_dec(v_stx_1123_);
v___x_1136_ = lean_box(0);
return v___x_1136_;
}
else
{
lean_object* v___x_1137_; lean_object* v_c_1138_; uint8_t v___x_1139_; 
v___x_1137_ = lean_unsigned_to_nat(2u);
v_c_1138_ = l_Lean_Syntax_getArg(v_stx_1123_, v___x_1137_);
lean_inc(v_c_1138_);
v___x_1139_ = l_Lean_Syntax_isOfKind(v_c_1138_, v___x_1129_);
if (v___x_1139_ == 0)
{
lean_object* v___x_1140_; 
lean_dec(v_c_1138_);
lean_dec(v_s_1133_);
lean_dec(v_o_1128_);
lean_dec(v_stx_1123_);
v___x_1140_ = lean_box(0);
return v___x_1140_;
}
else
{
lean_object* v___x_1141_; lean_object* v___x_1142_; 
v___x_1141_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1141_, 0, v_stx_1123_);
lean_ctor_set(v___x_1141_, 1, v_o_1128_);
lean_ctor_set(v___x_1141_, 2, v_s_1133_);
lean_ctor_set(v___x_1141_, 3, v_c_1138_);
v___x_1142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1142_, 0, v___x_1141_);
return v___x_1142_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MathView_getVersoCode(lean_object* v_v_1143_){
_start:
{
lean_object* v_code_1144_; lean_object* v___x_1145_; 
v_code_1144_ = lean_ctor_get(v_v_1143_, 2);
v___x_1145_ = l_Lean_Doc_CodeView_getVersoCode(v_code_1144_);
return v___x_1145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MathView_getVersoCode___boxed(lean_object* v_v_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l_Lean_Doc_MathView_getVersoCode(v_v_1146_);
lean_dec_ref(v_v_1146_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MathView_of(lean_object* v_stx_1174_){
_start:
{
lean_object* v___x_1175_; uint8_t v___x_1176_; 
v___x_1175_ = ((lean_object*)(l_Lean_Doc_MathView_of___closed__1));
lean_inc(v_stx_1174_);
v___x_1176_ = l_Lean_Syntax_isOfKind(v_stx_1174_, v___x_1175_);
if (v___x_1176_ == 0)
{
lean_object* v___x_1177_; uint8_t v___x_1178_; 
v___x_1177_ = ((lean_object*)(l_Lean_Doc_MathView_of___closed__3));
lean_inc(v_stx_1174_);
v___x_1178_ = l_Lean_Syntax_isOfKind(v_stx_1174_, v___x_1177_);
if (v___x_1178_ == 0)
{
lean_object* v___x_1179_; 
lean_dec(v_stx_1174_);
v___x_1179_ = lean_box(0);
return v___x_1179_;
}
else
{
lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; uint8_t v___x_1183_; 
v___x_1180_ = lean_unsigned_to_nat(0u);
v___x_1181_ = l_Lean_Syntax_getArg(v_stx_1174_, v___x_1180_);
v___x_1182_ = ((lean_object*)(l_Lean_Doc_MathView_of___closed__5));
lean_inc(v___x_1181_);
v___x_1183_ = l_Lean_Syntax_isOfKind(v___x_1181_, v___x_1182_);
if (v___x_1183_ == 0)
{
lean_object* v___x_1184_; 
lean_dec(v___x_1181_);
lean_dec(v_stx_1174_);
v___x_1184_ = lean_box(0);
return v___x_1184_;
}
else
{
lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; uint8_t v___x_1188_; 
v___x_1185_ = lean_unsigned_to_nat(1u);
v___x_1186_ = l_Lean_Syntax_getArg(v_stx_1174_, v___x_1185_);
v___x_1187_ = ((lean_object*)(l_Lean_Doc_CodeView_of___closed__1));
lean_inc(v___x_1186_);
v___x_1188_ = l_Lean_Syntax_isOfKind(v___x_1186_, v___x_1187_);
if (v___x_1188_ == 0)
{
lean_object* v___x_1189_; 
lean_dec(v___x_1186_);
lean_dec(v___x_1181_);
lean_dec(v_stx_1174_);
v___x_1189_ = lean_box(0);
return v___x_1189_;
}
else
{
lean_object* v___x_1190_; 
v___x_1190_ = l_Lean_Doc_CodeView_of(v___x_1186_);
if (lean_obj_tag(v___x_1190_) == 0)
{
lean_object* v___x_1191_; 
lean_dec(v___x_1181_);
lean_dec(v_stx_1174_);
v___x_1191_ = lean_box(0);
return v___x_1191_;
}
else
{
lean_object* v_val_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1201_; 
v_val_1192_ = lean_ctor_get(v___x_1190_, 0);
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1190_);
if (v_isSharedCheck_1201_ == 0)
{
v___x_1194_ = v___x_1190_;
v_isShared_1195_ = v_isSharedCheck_1201_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_val_1192_);
lean_dec(v___x_1190_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1201_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
uint8_t v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1199_; 
v___x_1196_ = 1;
v___x_1197_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1197_, 0, v_stx_1174_);
lean_ctor_set(v___x_1197_, 1, v___x_1181_);
lean_ctor_set(v___x_1197_, 2, v_val_1192_);
lean_ctor_set_uint8(v___x_1197_, sizeof(void*)*3, v___x_1196_);
if (v_isShared_1195_ == 0)
{
lean_ctor_set(v___x_1194_, 0, v___x_1197_);
v___x_1199_ = v___x_1194_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v___x_1197_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
return v___x_1199_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; uint8_t v___x_1205_; 
v___x_1202_ = lean_unsigned_to_nat(0u);
v___x_1203_ = l_Lean_Syntax_getArg(v_stx_1174_, v___x_1202_);
v___x_1204_ = ((lean_object*)(l_Lean_Doc_MathView_of___closed__7));
lean_inc(v___x_1203_);
v___x_1205_ = l_Lean_Syntax_isOfKind(v___x_1203_, v___x_1204_);
if (v___x_1205_ == 0)
{
lean_object* v___x_1206_; 
lean_dec(v___x_1203_);
lean_dec(v_stx_1174_);
v___x_1206_ = lean_box(0);
return v___x_1206_;
}
else
{
lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; uint8_t v___x_1210_; 
v___x_1207_ = lean_unsigned_to_nat(1u);
v___x_1208_ = l_Lean_Syntax_getArg(v_stx_1174_, v___x_1207_);
v___x_1209_ = ((lean_object*)(l_Lean_Doc_CodeView_of___closed__1));
lean_inc(v___x_1208_);
v___x_1210_ = l_Lean_Syntax_isOfKind(v___x_1208_, v___x_1209_);
if (v___x_1210_ == 0)
{
lean_object* v___x_1211_; 
lean_dec(v___x_1208_);
lean_dec(v___x_1203_);
lean_dec(v_stx_1174_);
v___x_1211_ = lean_box(0);
return v___x_1211_;
}
else
{
lean_object* v___x_1212_; 
v___x_1212_ = l_Lean_Doc_CodeView_of(v___x_1208_);
if (lean_obj_tag(v___x_1212_) == 0)
{
lean_object* v___x_1213_; 
lean_dec(v___x_1203_);
lean_dec(v_stx_1174_);
v___x_1213_ = lean_box(0);
return v___x_1213_;
}
else
{
lean_object* v_val_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1223_; 
v_val_1214_ = lean_ctor_get(v___x_1212_, 0);
v_isSharedCheck_1223_ = !lean_is_exclusive(v___x_1212_);
if (v_isSharedCheck_1223_ == 0)
{
v___x_1216_ = v___x_1212_;
v_isShared_1217_ = v_isSharedCheck_1223_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_val_1214_);
lean_dec(v___x_1212_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1223_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
uint8_t v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1221_; 
v___x_1218_ = 0;
v___x_1219_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1219_, 0, v_stx_1174_);
lean_ctor_set(v___x_1219_, 1, v___x_1203_);
lean_ctor_set(v___x_1219_, 2, v_val_1214_);
lean_ctor_set_uint8(v___x_1219_, sizeof(void*)*3, v___x_1218_);
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 0, v___x_1219_);
v___x_1221_ = v___x_1216_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v___x_1219_);
v___x_1221_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
return v___x_1221_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkView_of(lean_object* v_stx_1231_){
_start:
{
lean_object* v___x_1232_; uint8_t v___x_1233_; 
v___x_1232_ = ((lean_object*)(l_Lean_Doc_LinkView_of___closed__1));
lean_inc(v_stx_1231_);
v___x_1233_ = l_Lean_Syntax_isOfKind(v_stx_1231_, v___x_1232_);
if (v___x_1233_ == 0)
{
lean_object* v___x_1234_; 
lean_dec(v_stx_1231_);
v___x_1234_ = lean_box(0);
return v___x_1234_;
}
else
{
lean_object* v___x_1235_; lean_object* v_tgt_1236_; lean_object* v___x_1237_; 
v___x_1235_ = lean_unsigned_to_nat(3u);
v_tgt_1236_ = l_Lean_Syntax_getArg(v_stx_1231_, v___x_1235_);
v___x_1237_ = l_Lean_Doc_LinkTargetView_of(v_tgt_1236_);
if (lean_obj_tag(v___x_1237_) == 0)
{
lean_object* v___x_1238_; 
lean_dec(v_stx_1231_);
v___x_1238_ = lean_box(0);
return v___x_1238_;
}
else
{
lean_object* v_val_1239_; lean_object* v___x_1241_; uint8_t v_isShared_1242_; uint8_t v_isSharedCheck_1254_; 
v_val_1239_ = lean_ctor_get(v___x_1237_, 0);
v_isSharedCheck_1254_ = !lean_is_exclusive(v___x_1237_);
if (v_isSharedCheck_1254_ == 0)
{
v___x_1241_ = v___x_1237_;
v_isShared_1242_ = v_isSharedCheck_1254_;
goto v_resetjp_1240_;
}
else
{
lean_inc(v_val_1239_);
lean_dec(v___x_1237_);
v___x_1241_ = lean_box(0);
v_isShared_1242_ = v_isSharedCheck_1254_;
goto v_resetjp_1240_;
}
v_resetjp_1240_:
{
lean_object* v___x_1243_; lean_object* v_o_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v_c_1248_; lean_object* v_inl_1249_; lean_object* v___x_1250_; lean_object* v___x_1252_; 
v___x_1243_ = lean_unsigned_to_nat(0u);
v_o_1244_ = l_Lean_Syntax_getArg(v_stx_1231_, v___x_1243_);
v___x_1245_ = lean_unsigned_to_nat(1u);
v___x_1246_ = l_Lean_Syntax_getArg(v_stx_1231_, v___x_1245_);
v___x_1247_ = lean_unsigned_to_nat(2u);
v_c_1248_ = l_Lean_Syntax_getArg(v_stx_1231_, v___x_1247_);
v_inl_1249_ = l_Lean_Syntax_getArgs(v___x_1246_);
lean_dec(v___x_1246_);
v___x_1250_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1250_, 0, v_stx_1231_);
lean_ctor_set(v___x_1250_, 1, v_o_1244_);
lean_ctor_set(v___x_1250_, 2, v_inl_1249_);
lean_ctor_set(v___x_1250_, 3, v_c_1248_);
lean_ctor_set(v___x_1250_, 4, v_val_1239_);
if (v_isShared_1242_ == 0)
{
lean_ctor_set(v___x_1241_, 0, v___x_1250_);
v___x_1252_ = v___x_1241_;
goto v_reusejp_1251_;
}
else
{
lean_object* v_reuseFailAlloc_1253_; 
v_reuseFailAlloc_1253_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1253_, 0, v___x_1250_);
v___x_1252_ = v_reuseFailAlloc_1253_;
goto v_reusejp_1251_;
}
v_reusejp_1251_:
{
return v___x_1252_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ImageView_getAlt(lean_object* v_v_1255_){
_start:
{
lean_object* v_alt_1256_; lean_object* v___x_1257_; 
v_alt_1256_ = lean_ctor_get(v_v_1255_, 2);
v___x_1257_ = l_Lean_TSyntax_getVersoImageAlt(v_alt_1256_);
return v___x_1257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ImageView_getAlt___boxed(lean_object* v_v_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_Lean_Doc_ImageView_getAlt(v_v_1258_);
lean_dec_ref(v_v_1258_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ImageView_of(lean_object* v_stx_1273_){
_start:
{
lean_object* v___x_1274_; uint8_t v___x_1275_; 
v___x_1274_ = ((lean_object*)(l_Lean_Doc_ImageView_of___closed__1));
lean_inc(v_stx_1273_);
v___x_1275_ = l_Lean_Syntax_isOfKind(v_stx_1273_, v___x_1274_);
if (v___x_1275_ == 0)
{
lean_object* v___x_1276_; 
lean_dec(v_stx_1273_);
v___x_1276_ = lean_box(0);
return v___x_1276_;
}
else
{
lean_object* v___x_1277_; lean_object* v_alt_1278_; lean_object* v___x_1279_; uint8_t v___x_1280_; 
v___x_1277_ = lean_unsigned_to_nat(1u);
v_alt_1278_ = l_Lean_Syntax_getArg(v_stx_1273_, v___x_1277_);
v___x_1279_ = ((lean_object*)(l_Lean_Doc_ImageView_of___closed__3));
lean_inc(v_alt_1278_);
v___x_1280_ = l_Lean_Syntax_isOfKind(v_alt_1278_, v___x_1279_);
if (v___x_1280_ == 0)
{
lean_object* v___x_1281_; 
lean_dec(v_alt_1278_);
lean_dec(v_stx_1273_);
v___x_1281_ = lean_box(0);
return v___x_1281_;
}
else
{
lean_object* v___x_1282_; lean_object* v_tgt_1283_; lean_object* v___x_1284_; 
v___x_1282_ = lean_unsigned_to_nat(3u);
v_tgt_1283_ = l_Lean_Syntax_getArg(v_stx_1273_, v___x_1282_);
v___x_1284_ = l_Lean_Doc_LinkTargetView_of(v_tgt_1283_);
if (lean_obj_tag(v___x_1284_) == 0)
{
lean_object* v___x_1285_; 
lean_dec(v_alt_1278_);
lean_dec(v_stx_1273_);
v___x_1285_ = lean_box(0);
return v___x_1285_;
}
else
{
lean_object* v_val_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1298_; 
v_val_1286_ = lean_ctor_get(v___x_1284_, 0);
v_isSharedCheck_1298_ = !lean_is_exclusive(v___x_1284_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1288_ = v___x_1284_;
v_isShared_1289_ = v_isSharedCheck_1298_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_val_1286_);
lean_dec(v___x_1284_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1298_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___x_1290_; lean_object* v_o_1291_; lean_object* v___x_1292_; lean_object* v_c_1293_; lean_object* v___x_1294_; lean_object* v___x_1296_; 
v___x_1290_ = lean_unsigned_to_nat(0u);
v_o_1291_ = l_Lean_Syntax_getArg(v_stx_1273_, v___x_1290_);
v___x_1292_ = lean_unsigned_to_nat(2u);
v_c_1293_ = l_Lean_Syntax_getArg(v_stx_1273_, v___x_1292_);
v___x_1294_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1294_, 0, v_stx_1273_);
lean_ctor_set(v___x_1294_, 1, v_o_1291_);
lean_ctor_set(v___x_1294_, 2, v_alt_1278_);
lean_ctor_set(v___x_1294_, 3, v_c_1293_);
lean_ctor_set(v___x_1294_, 4, v_val_1286_);
if (v_isShared_1289_ == 0)
{
lean_ctor_set(v___x_1288_, 0, v___x_1294_);
v___x_1296_ = v___x_1288_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v___x_1294_);
v___x_1296_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
return v___x_1296_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteView_getName(lean_object* v_v_1299_){
_start:
{
lean_object* v_name_1300_; lean_object* v___x_1301_; 
v_name_1300_ = lean_ctor_get(v_v_1299_, 2);
v___x_1301_ = l_Lean_TSyntax_getVersoRefName(v_name_1300_);
return v___x_1301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteView_getName___boxed(lean_object* v_v_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = l_Lean_Doc_FootnoteView_getName(v_v_1302_);
lean_dec_ref(v_v_1302_);
return v_res_1303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteView_of(lean_object* v_stx_1311_){
_start:
{
lean_object* v___x_1312_; uint8_t v___x_1313_; 
v___x_1312_ = ((lean_object*)(l_Lean_Doc_FootnoteView_of___closed__1));
lean_inc(v_stx_1311_);
v___x_1313_ = l_Lean_Syntax_isOfKind(v_stx_1311_, v___x_1312_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; 
lean_dec(v_stx_1311_);
v___x_1314_ = lean_box(0);
return v___x_1314_;
}
else
{
lean_object* v___x_1315_; lean_object* v_name_1316_; lean_object* v___x_1317_; uint8_t v___x_1318_; 
v___x_1315_ = lean_unsigned_to_nat(1u);
v_name_1316_ = l_Lean_Syntax_getArg(v_stx_1311_, v___x_1315_);
v___x_1317_ = ((lean_object*)(l_Lean_Doc_LinkTargetView_of___closed__6));
lean_inc(v_name_1316_);
v___x_1318_ = l_Lean_Syntax_isOfKind(v_name_1316_, v___x_1317_);
if (v___x_1318_ == 0)
{
lean_object* v___x_1319_; 
lean_dec(v_name_1316_);
lean_dec(v_stx_1311_);
v___x_1319_ = lean_box(0);
return v___x_1319_;
}
else
{
lean_object* v___x_1320_; lean_object* v_o_1321_; lean_object* v___x_1322_; lean_object* v_c_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; 
v___x_1320_ = lean_unsigned_to_nat(0u);
v_o_1321_ = l_Lean_Syntax_getArg(v_stx_1311_, v___x_1320_);
v___x_1322_ = lean_unsigned_to_nat(2u);
v_c_1323_ = l_Lean_Syntax_getArg(v_stx_1311_, v___x_1322_);
v___x_1324_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1324_, 0, v_stx_1311_);
lean_ctor_set(v___x_1324_, 1, v_o_1321_);
lean_ctor_set(v___x_1324_, 2, v_name_1316_);
lean_ctor_set(v___x_1324_, 3, v_c_1323_);
v___x_1325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1325_, 0, v___x_1324_);
return v___x_1325_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinebreakView_of(lean_object* v_stx_1326_){
_start:
{
lean_object* v___x_1327_; uint8_t v___x_1328_; 
v___x_1327_ = ((lean_object*)(l_Lean_Doc_mkVersoLinebreakFrom___closed__2));
lean_inc(v_stx_1326_);
v___x_1328_ = l_Lean_Syntax_isOfKind(v_stx_1326_, v___x_1327_);
if (v___x_1328_ == 0)
{
lean_object* v___x_1329_; 
lean_dec(v_stx_1326_);
v___x_1329_ = lean_box(0);
return v___x_1329_;
}
else
{
lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; 
v___x_1330_ = lean_unsigned_to_nat(0u);
v___x_1331_ = l_Lean_Syntax_getArg(v_stx_1326_, v___x_1330_);
v___x_1332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1332_, 0, v_stx_1326_);
lean_ctor_set(v___x_1332_, 1, v___x_1331_);
v___x_1333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1333_, 0, v___x_1332_);
return v___x_1333_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_RoleView_of(lean_object* v_stx_1341_){
_start:
{
lean_object* v___x_1342_; uint8_t v___x_1343_; 
v___x_1342_ = ((lean_object*)(l_Lean_Doc_RoleView_of___closed__1));
lean_inc(v_stx_1341_);
v___x_1343_ = l_Lean_Syntax_isOfKind(v_stx_1341_, v___x_1342_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1344_; 
lean_dec(v_stx_1341_);
v___x_1344_ = lean_box(0);
return v___x_1344_;
}
else
{
lean_object* v___x_1345_; lean_object* v_name_1346_; lean_object* v___x_1347_; uint8_t v___x_1348_; 
v___x_1345_ = lean_unsigned_to_nat(1u);
v_name_1346_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1345_);
v___x_1347_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_name_1346_);
v___x_1348_ = l_Lean_Syntax_isOfKind(v_name_1346_, v___x_1347_);
if (v___x_1348_ == 0)
{
lean_object* v___x_1349_; 
lean_dec(v_name_1346_);
lean_dec(v_stx_1341_);
v___x_1349_ = lean_box(0);
return v___x_1349_;
}
else
{
lean_object* v___x_1350_; lean_object* v_bo_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v_bc_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; uint8_t v___x_1358_; 
v___x_1350_ = lean_unsigned_to_nat(0u);
v_bo_1351_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1350_);
v___x_1352_ = lean_unsigned_to_nat(2u);
v___x_1353_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1352_);
v___x_1354_ = lean_unsigned_to_nat(3u);
v_bc_1355_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1354_);
v___x_1356_ = lean_unsigned_to_nat(4u);
v___x_1357_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1356_);
lean_inc(v___x_1357_);
v___x_1358_ = l_Lean_Syntax_matchesNull(v___x_1357_, v___x_1345_);
if (v___x_1358_ == 0)
{
uint8_t v___x_1359_; 
v___x_1359_ = l_Lean_Syntax_matchesNull(v___x_1357_, v___x_1350_);
if (v___x_1359_ == 0)
{
lean_object* v___x_1360_; 
lean_dec(v_bc_1355_);
lean_dec(v___x_1353_);
lean_dec(v_bo_1351_);
lean_dec(v_name_1346_);
lean_dec(v_stx_1341_);
v___x_1360_ = lean_box(0);
return v___x_1360_;
}
else
{
lean_object* v___x_1361_; lean_object* v___x_1362_; uint8_t v___x_1363_; 
v___x_1361_ = lean_unsigned_to_nat(6u);
v___x_1362_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1361_);
v___x_1363_ = l_Lean_Syntax_matchesNull(v___x_1362_, v___x_1350_);
if (v___x_1363_ == 0)
{
lean_object* v___x_1364_; 
lean_dec(v_bc_1355_);
lean_dec(v___x_1353_);
lean_dec(v_bo_1351_);
lean_dec(v_name_1346_);
lean_dec(v_stx_1341_);
v___x_1364_ = lean_box(0);
return v___x_1364_;
}
else
{
lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v_inl_1367_; lean_object* v_args_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; 
v___x_1365_ = lean_unsigned_to_nat(5u);
v___x_1366_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1365_);
v_inl_1367_ = l_Lean_Syntax_getArgs(v___x_1366_);
lean_dec(v___x_1366_);
v_args_1368_ = l_Lean_Syntax_getArgs(v___x_1353_);
lean_dec(v___x_1353_);
v___x_1369_ = lean_box(0);
v___x_1370_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1370_, 0, v_stx_1341_);
lean_ctor_set(v___x_1370_, 1, v_bo_1351_);
lean_ctor_set(v___x_1370_, 2, v_name_1346_);
lean_ctor_set(v___x_1370_, 3, v_args_1368_);
lean_ctor_set(v___x_1370_, 4, v_bc_1355_);
lean_ctor_set(v___x_1370_, 5, v___x_1369_);
lean_ctor_set(v___x_1370_, 6, v_inl_1367_);
v___x_1371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1371_, 0, v___x_1370_);
return v___x_1371_;
}
}
}
else
{
lean_object* v___x_1372_; lean_object* v___x_1373_; uint8_t v___x_1374_; 
v___x_1372_ = lean_unsigned_to_nat(6u);
v___x_1373_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1372_);
lean_inc(v___x_1373_);
v___x_1374_ = l_Lean_Syntax_matchesNull(v___x_1373_, v___x_1345_);
if (v___x_1374_ == 0)
{
lean_object* v___x_1375_; 
lean_dec(v___x_1373_);
lean_dec(v___x_1357_);
lean_dec(v_bc_1355_);
lean_dec(v___x_1353_);
lean_dec(v_bo_1351_);
lean_dec(v_name_1346_);
lean_dec(v_stx_1341_);
v___x_1375_ = lean_box(0);
return v___x_1375_;
}
else
{
lean_object* v_so_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v_sc_1379_; lean_object* v_inl_1380_; lean_object* v_args_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; 
v_so_1376_ = l_Lean_Syntax_getArg(v___x_1357_, v___x_1350_);
lean_dec(v___x_1357_);
v___x_1377_ = lean_unsigned_to_nat(5u);
v___x_1378_ = l_Lean_Syntax_getArg(v_stx_1341_, v___x_1377_);
v_sc_1379_ = l_Lean_Syntax_getArg(v___x_1373_, v___x_1350_);
lean_dec(v___x_1373_);
v_inl_1380_ = l_Lean_Syntax_getArgs(v___x_1378_);
lean_dec(v___x_1378_);
v_args_1381_ = l_Lean_Syntax_getArgs(v___x_1353_);
lean_dec(v___x_1353_);
v___x_1382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1382_, 0, v_so_1376_);
lean_ctor_set(v___x_1382_, 1, v_sc_1379_);
v___x_1383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1383_, 0, v___x_1382_);
v___x_1384_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1384_, 0, v_stx_1341_);
lean_ctor_set(v___x_1384_, 1, v_bo_1351_);
lean_ctor_set(v___x_1384_, 2, v_name_1346_);
lean_ctor_set(v___x_1384_, 3, v_args_1381_);
lean_ctor_set(v___x_1384_, 4, v_bc_1355_);
lean_ctor_set(v___x_1384_, 5, v___x_1383_);
lean_ctor_set(v___x_1384_, 6, v_inl_1380_);
v___x_1385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1385_, 0, v___x_1384_);
return v___x_1385_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorIdx___impl(lean_object* v_x_1386_){
_start:
{
lean_object* v___x_1387_; 
v___x_1387_ = lean_obj_tag_nat(v_x_1386_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorIdx___impl___boxed(lean_object* v_x_1388_){
_start:
{
lean_object* v_res_1389_; 
v_res_1389_ = l_Lean_Doc_InlineView_ctorIdx___impl(v_x_1388_);
lean_dec_ref(v_x_1388_);
return v_res_1389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorElim___redArg(lean_object* v_t_1390_, lean_object* v_k_1391_){
_start:
{
lean_object* v_view_1392_; lean_object* v___x_1393_; 
v_view_1392_ = lean_ctor_get(v_t_1390_, 0);
lean_inc_ref(v_view_1392_);
lean_dec_ref(v_t_1390_);
v___x_1393_ = lean_apply_1(v_k_1391_, v_view_1392_);
return v___x_1393_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorElim(lean_object* v_motive_1394_, lean_object* v_ctorIdx_1395_, lean_object* v_t_1396_, lean_object* v_h_1397_, lean_object* v_k_1398_){
_start:
{
lean_object* v___x_1399_; 
v___x_1399_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1396_, v_k_1398_);
return v___x_1399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_ctorElim___boxed(lean_object* v_motive_1400_, lean_object* v_ctorIdx_1401_, lean_object* v_t_1402_, lean_object* v_h_1403_, lean_object* v_k_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l_Lean_Doc_InlineView_ctorElim(v_motive_1400_, v_ctorIdx_1401_, v_t_1402_, v_h_1403_, v_k_1404_);
lean_dec(v_ctorIdx_1401_);
return v_res_1405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_text_elim___redArg(lean_object* v_t_1406_, lean_object* v_text_1407_){
_start:
{
lean_object* v___x_1408_; 
v___x_1408_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1406_, v_text_1407_);
return v___x_1408_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_text_elim(lean_object* v_motive_1409_, lean_object* v_t_1410_, lean_object* v_h_1411_, lean_object* v_text_1412_){
_start:
{
lean_object* v___x_1413_; 
v___x_1413_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1410_, v_text_1412_);
return v___x_1413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_emph_elim___redArg(lean_object* v_t_1414_, lean_object* v_emph_1415_){
_start:
{
lean_object* v___x_1416_; 
v___x_1416_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1414_, v_emph_1415_);
return v___x_1416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_emph_elim(lean_object* v_motive_1417_, lean_object* v_t_1418_, lean_object* v_h_1419_, lean_object* v_emph_1420_){
_start:
{
lean_object* v___x_1421_; 
v___x_1421_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1418_, v_emph_1420_);
return v___x_1421_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_bold_elim___redArg(lean_object* v_t_1422_, lean_object* v_bold_1423_){
_start:
{
lean_object* v___x_1424_; 
v___x_1424_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1422_, v_bold_1423_);
return v___x_1424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_bold_elim(lean_object* v_motive_1425_, lean_object* v_t_1426_, lean_object* v_h_1427_, lean_object* v_bold_1428_){
_start:
{
lean_object* v___x_1429_; 
v___x_1429_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1426_, v_bold_1428_);
return v___x_1429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_code_elim___redArg(lean_object* v_t_1430_, lean_object* v_code_1431_){
_start:
{
lean_object* v___x_1432_; 
v___x_1432_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1430_, v_code_1431_);
return v___x_1432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_code_elim(lean_object* v_motive_1433_, lean_object* v_t_1434_, lean_object* v_h_1435_, lean_object* v_code_1436_){
_start:
{
lean_object* v___x_1437_; 
v___x_1437_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1434_, v_code_1436_);
return v___x_1437_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_math_elim___redArg(lean_object* v_t_1438_, lean_object* v_math_1439_){
_start:
{
lean_object* v___x_1440_; 
v___x_1440_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1438_, v_math_1439_);
return v___x_1440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_math_elim(lean_object* v_motive_1441_, lean_object* v_t_1442_, lean_object* v_h_1443_, lean_object* v_math_1444_){
_start:
{
lean_object* v___x_1445_; 
v___x_1445_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1442_, v_math_1444_);
return v___x_1445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_link_elim___redArg(lean_object* v_t_1446_, lean_object* v_link_1447_){
_start:
{
lean_object* v___x_1448_; 
v___x_1448_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1446_, v_link_1447_);
return v___x_1448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_link_elim(lean_object* v_motive_1449_, lean_object* v_t_1450_, lean_object* v_h_1451_, lean_object* v_link_1452_){
_start:
{
lean_object* v___x_1453_; 
v___x_1453_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1450_, v_link_1452_);
return v___x_1453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_image_elim___redArg(lean_object* v_t_1454_, lean_object* v_image_1455_){
_start:
{
lean_object* v___x_1456_; 
v___x_1456_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1454_, v_image_1455_);
return v___x_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_image_elim(lean_object* v_motive_1457_, lean_object* v_t_1458_, lean_object* v_h_1459_, lean_object* v_image_1460_){
_start:
{
lean_object* v___x_1461_; 
v___x_1461_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1458_, v_image_1460_);
return v___x_1461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_footnote_elim___redArg(lean_object* v_t_1462_, lean_object* v_footnote_1463_){
_start:
{
lean_object* v___x_1464_; 
v___x_1464_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1462_, v_footnote_1463_);
return v___x_1464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_footnote_elim(lean_object* v_motive_1465_, lean_object* v_t_1466_, lean_object* v_h_1467_, lean_object* v_footnote_1468_){
_start:
{
lean_object* v___x_1469_; 
v___x_1469_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1466_, v_footnote_1468_);
return v___x_1469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_linebreak_elim___redArg(lean_object* v_t_1470_, lean_object* v_linebreak_1471_){
_start:
{
lean_object* v___x_1472_; 
v___x_1472_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1470_, v_linebreak_1471_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_linebreak_elim(lean_object* v_motive_1473_, lean_object* v_t_1474_, lean_object* v_h_1475_, lean_object* v_linebreak_1476_){
_start:
{
lean_object* v___x_1477_; 
v___x_1477_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1474_, v_linebreak_1476_);
return v___x_1477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_role_elim___redArg(lean_object* v_t_1478_, lean_object* v_role_1479_){
_start:
{
lean_object* v___x_1480_; 
v___x_1480_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1478_, v_role_1479_);
return v___x_1480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_role_elim(lean_object* v_motive_1481_, lean_object* v_t_1482_, lean_object* v_h_1483_, lean_object* v_role_1484_){
_start:
{
lean_object* v___x_1485_; 
v___x_1485_ = l_Lean_Doc_InlineView_ctorElim___redArg(v_t_1482_, v_role_1484_);
return v___x_1485_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeTextViewInlineView___lam__0(lean_object* v_view_1490_){
_start:
{
lean_object* v___x_1491_; 
v___x_1491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1491_, 0, v_view_1490_);
return v___x_1491_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeEmphViewInlineView___lam__0(lean_object* v_view_1494_){
_start:
{
lean_object* v___x_1495_; 
v___x_1495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1495_, 0, v_view_1494_);
return v___x_1495_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeBoldViewInlineView___lam__0(lean_object* v_view_1498_){
_start:
{
lean_object* v___x_1499_; 
v___x_1499_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1499_, 0, v_view_1498_);
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeCodeViewInlineView___lam__0(lean_object* v_view_1502_){
_start:
{
lean_object* v___x_1503_; 
v___x_1503_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1503_, 0, v_view_1502_);
return v___x_1503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeMathViewInlineView___lam__0(lean_object* v_view_1506_){
_start:
{
lean_object* v___x_1507_; 
v___x_1507_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1507_, 0, v_view_1506_);
return v___x_1507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeLinkViewInlineView___lam__0(lean_object* v_view_1510_){
_start:
{
lean_object* v___x_1511_; 
v___x_1511_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1511_, 0, v_view_1510_);
return v___x_1511_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeImageViewInlineView___lam__0(lean_object* v_view_1514_){
_start:
{
lean_object* v___x_1515_; 
v___x_1515_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_1515_, 0, v_view_1514_);
return v___x_1515_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeFootnoteViewInlineView___lam__0(lean_object* v_view_1518_){
_start:
{
lean_object* v___x_1519_; 
v___x_1519_ = lean_alloc_ctor(7, 1, 0);
lean_ctor_set(v___x_1519_, 0, v_view_1518_);
return v___x_1519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeLinebreakViewInlineView___lam__0(lean_object* v_view_1522_){
_start:
{
lean_object* v___x_1523_; 
v___x_1523_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v___x_1523_, 0, v_view_1522_);
return v___x_1523_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeRoleViewInlineView___lam__0(lean_object* v_view_1526_){
_start:
{
lean_object* v___x_1527_; 
v___x_1527_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1527_, 0, v_view_1526_);
return v___x_1527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_stx(lean_object* v_x_1530_){
_start:
{
lean_object* v_view_1531_; lean_object* v_stx_1532_; 
v_view_1531_ = lean_ctor_get(v_x_1530_, 0);
v_stx_1532_ = lean_ctor_get(v_view_1531_, 0);
lean_inc(v_stx_1532_);
return v_stx_1532_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_stx___boxed(lean_object* v_x_1533_){
_start:
{
lean_object* v_res_1534_; 
v_res_1534_ = l_Lean_Doc_InlineView_stx(v_x_1533_);
lean_dec_ref(v_x_1533_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_InlineView_of(lean_object* v_stx_1535_){
_start:
{
lean_object* v___x_1536_; 
lean_inc(v_stx_1535_);
v___x_1536_ = l_Lean_Doc_TextView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1536_) == 0)
{
lean_object* v___x_1537_; 
lean_inc(v_stx_1535_);
v___x_1537_ = l_Lean_Doc_EmphView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1537_) == 0)
{
lean_object* v___x_1538_; 
lean_inc(v_stx_1535_);
v___x_1538_ = l_Lean_Doc_BoldView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1538_) == 0)
{
lean_object* v___x_1539_; 
lean_inc(v_stx_1535_);
v___x_1539_ = l_Lean_Doc_CodeView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1539_) == 0)
{
lean_object* v___x_1540_; 
lean_inc(v_stx_1535_);
v___x_1540_ = l_Lean_Doc_MathView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1540_) == 0)
{
lean_object* v___x_1541_; 
lean_inc(v_stx_1535_);
v___x_1541_ = l_Lean_Doc_LinkView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1541_) == 0)
{
lean_object* v___x_1542_; 
lean_inc(v_stx_1535_);
v___x_1542_ = l_Lean_Doc_ImageView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1542_) == 0)
{
lean_object* v___x_1543_; 
lean_inc(v_stx_1535_);
v___x_1543_ = l_Lean_Doc_FootnoteView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1543_) == 0)
{
lean_object* v___x_1544_; 
lean_inc(v_stx_1535_);
v___x_1544_ = l_Lean_Doc_LinebreakView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1544_) == 0)
{
lean_object* v___x_1545_; 
v___x_1545_ = l_Lean_Doc_RoleView_of(v_stx_1535_);
if (lean_obj_tag(v___x_1545_) == 0)
{
lean_object* v___x_1546_; 
v___x_1546_ = lean_box(0);
return v___x_1546_;
}
else
{
lean_object* v_val_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1555_; 
v_val_1547_ = lean_ctor_get(v___x_1545_, 0);
v_isSharedCheck_1555_ = !lean_is_exclusive(v___x_1545_);
if (v_isSharedCheck_1555_ == 0)
{
v___x_1549_ = v___x_1545_;
v_isShared_1550_ = v_isSharedCheck_1555_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_val_1547_);
lean_dec(v___x_1545_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1555_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v___x_1551_; lean_object* v___x_1553_; 
v___x_1551_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_1551_, 0, v_val_1547_);
if (v_isShared_1550_ == 0)
{
lean_ctor_set(v___x_1549_, 0, v___x_1551_);
v___x_1553_ = v___x_1549_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1554_; 
v_reuseFailAlloc_1554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1554_, 0, v___x_1551_);
v___x_1553_ = v_reuseFailAlloc_1554_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
return v___x_1553_;
}
}
}
}
else
{
lean_object* v_val_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1564_; 
lean_dec(v_stx_1535_);
v_val_1556_ = lean_ctor_get(v___x_1544_, 0);
v_isSharedCheck_1564_ = !lean_is_exclusive(v___x_1544_);
if (v_isSharedCheck_1564_ == 0)
{
v___x_1558_ = v___x_1544_;
v_isShared_1559_ = v_isSharedCheck_1564_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_val_1556_);
lean_dec(v___x_1544_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1564_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v___x_1560_; lean_object* v___x_1562_; 
v___x_1560_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v___x_1560_, 0, v_val_1556_);
if (v_isShared_1559_ == 0)
{
lean_ctor_set(v___x_1558_, 0, v___x_1560_);
v___x_1562_ = v___x_1558_;
goto v_reusejp_1561_;
}
else
{
lean_object* v_reuseFailAlloc_1563_; 
v_reuseFailAlloc_1563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1563_, 0, v___x_1560_);
v___x_1562_ = v_reuseFailAlloc_1563_;
goto v_reusejp_1561_;
}
v_reusejp_1561_:
{
return v___x_1562_;
}
}
}
}
else
{
lean_object* v_val_1565_; lean_object* v___x_1567_; uint8_t v_isShared_1568_; uint8_t v_isSharedCheck_1573_; 
lean_dec(v_stx_1535_);
v_val_1565_ = lean_ctor_get(v___x_1543_, 0);
v_isSharedCheck_1573_ = !lean_is_exclusive(v___x_1543_);
if (v_isSharedCheck_1573_ == 0)
{
v___x_1567_ = v___x_1543_;
v_isShared_1568_ = v_isSharedCheck_1573_;
goto v_resetjp_1566_;
}
else
{
lean_inc(v_val_1565_);
lean_dec(v___x_1543_);
v___x_1567_ = lean_box(0);
v_isShared_1568_ = v_isSharedCheck_1573_;
goto v_resetjp_1566_;
}
v_resetjp_1566_:
{
lean_object* v___x_1569_; lean_object* v___x_1571_; 
v___x_1569_ = lean_alloc_ctor(7, 1, 0);
lean_ctor_set(v___x_1569_, 0, v_val_1565_);
if (v_isShared_1568_ == 0)
{
lean_ctor_set(v___x_1567_, 0, v___x_1569_);
v___x_1571_ = v___x_1567_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1572_; 
v_reuseFailAlloc_1572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1572_, 0, v___x_1569_);
v___x_1571_ = v_reuseFailAlloc_1572_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
return v___x_1571_;
}
}
}
}
else
{
lean_object* v_val_1574_; lean_object* v___x_1576_; uint8_t v_isShared_1577_; uint8_t v_isSharedCheck_1582_; 
lean_dec(v_stx_1535_);
v_val_1574_ = lean_ctor_get(v___x_1542_, 0);
v_isSharedCheck_1582_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1582_ == 0)
{
v___x_1576_ = v___x_1542_;
v_isShared_1577_ = v_isSharedCheck_1582_;
goto v_resetjp_1575_;
}
else
{
lean_inc(v_val_1574_);
lean_dec(v___x_1542_);
v___x_1576_ = lean_box(0);
v_isShared_1577_ = v_isSharedCheck_1582_;
goto v_resetjp_1575_;
}
v_resetjp_1575_:
{
lean_object* v___x_1578_; lean_object* v___x_1580_; 
v___x_1578_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_1578_, 0, v_val_1574_);
if (v_isShared_1577_ == 0)
{
lean_ctor_set(v___x_1576_, 0, v___x_1578_);
v___x_1580_ = v___x_1576_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1581_; 
v_reuseFailAlloc_1581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1581_, 0, v___x_1578_);
v___x_1580_ = v_reuseFailAlloc_1581_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
return v___x_1580_;
}
}
}
}
else
{
lean_object* v_val_1583_; lean_object* v___x_1585_; uint8_t v_isShared_1586_; uint8_t v_isSharedCheck_1591_; 
lean_dec(v_stx_1535_);
v_val_1583_ = lean_ctor_get(v___x_1541_, 0);
v_isSharedCheck_1591_ = !lean_is_exclusive(v___x_1541_);
if (v_isSharedCheck_1591_ == 0)
{
v___x_1585_ = v___x_1541_;
v_isShared_1586_ = v_isSharedCheck_1591_;
goto v_resetjp_1584_;
}
else
{
lean_inc(v_val_1583_);
lean_dec(v___x_1541_);
v___x_1585_ = lean_box(0);
v_isShared_1586_ = v_isSharedCheck_1591_;
goto v_resetjp_1584_;
}
v_resetjp_1584_:
{
lean_object* v___x_1587_; lean_object* v___x_1589_; 
v___x_1587_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1587_, 0, v_val_1583_);
if (v_isShared_1586_ == 0)
{
lean_ctor_set(v___x_1585_, 0, v___x_1587_);
v___x_1589_ = v___x_1585_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v___x_1587_);
v___x_1589_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
return v___x_1589_;
}
}
}
}
else
{
lean_object* v_val_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1600_; 
lean_dec(v_stx_1535_);
v_val_1592_ = lean_ctor_get(v___x_1540_, 0);
v_isSharedCheck_1600_ = !lean_is_exclusive(v___x_1540_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1594_ = v___x_1540_;
v_isShared_1595_ = v_isSharedCheck_1600_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_val_1592_);
lean_dec(v___x_1540_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1600_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v___x_1596_; lean_object* v___x_1598_; 
v___x_1596_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1596_, 0, v_val_1592_);
if (v_isShared_1595_ == 0)
{
lean_ctor_set(v___x_1594_, 0, v___x_1596_);
v___x_1598_ = v___x_1594_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v___x_1596_);
v___x_1598_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1597_;
}
v_reusejp_1597_:
{
return v___x_1598_;
}
}
}
}
else
{
lean_object* v_val_1601_; lean_object* v___x_1603_; uint8_t v_isShared_1604_; uint8_t v_isSharedCheck_1609_; 
lean_dec(v_stx_1535_);
v_val_1601_ = lean_ctor_get(v___x_1539_, 0);
v_isSharedCheck_1609_ = !lean_is_exclusive(v___x_1539_);
if (v_isSharedCheck_1609_ == 0)
{
v___x_1603_ = v___x_1539_;
v_isShared_1604_ = v_isSharedCheck_1609_;
goto v_resetjp_1602_;
}
else
{
lean_inc(v_val_1601_);
lean_dec(v___x_1539_);
v___x_1603_ = lean_box(0);
v_isShared_1604_ = v_isSharedCheck_1609_;
goto v_resetjp_1602_;
}
v_resetjp_1602_:
{
lean_object* v___x_1605_; lean_object* v___x_1607_; 
v___x_1605_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1605_, 0, v_val_1601_);
if (v_isShared_1604_ == 0)
{
lean_ctor_set(v___x_1603_, 0, v___x_1605_);
v___x_1607_ = v___x_1603_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v___x_1605_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
return v___x_1607_;
}
}
}
}
else
{
lean_object* v_val_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1618_; 
lean_dec(v_stx_1535_);
v_val_1610_ = lean_ctor_get(v___x_1538_, 0);
v_isSharedCheck_1618_ = !lean_is_exclusive(v___x_1538_);
if (v_isSharedCheck_1618_ == 0)
{
v___x_1612_ = v___x_1538_;
v_isShared_1613_ = v_isSharedCheck_1618_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_val_1610_);
lean_dec(v___x_1538_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1618_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1614_; lean_object* v___x_1616_; 
v___x_1614_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1614_, 0, v_val_1610_);
if (v_isShared_1613_ == 0)
{
lean_ctor_set(v___x_1612_, 0, v___x_1614_);
v___x_1616_ = v___x_1612_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1617_; 
v_reuseFailAlloc_1617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1617_, 0, v___x_1614_);
v___x_1616_ = v_reuseFailAlloc_1617_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
return v___x_1616_;
}
}
}
}
else
{
lean_object* v_val_1619_; lean_object* v___x_1621_; uint8_t v_isShared_1622_; uint8_t v_isSharedCheck_1627_; 
lean_dec(v_stx_1535_);
v_val_1619_ = lean_ctor_get(v___x_1537_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v___x_1537_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1621_ = v___x_1537_;
v_isShared_1622_ = v_isSharedCheck_1627_;
goto v_resetjp_1620_;
}
else
{
lean_inc(v_val_1619_);
lean_dec(v___x_1537_);
v___x_1621_ = lean_box(0);
v_isShared_1622_ = v_isSharedCheck_1627_;
goto v_resetjp_1620_;
}
v_resetjp_1620_:
{
lean_object* v___x_1623_; lean_object* v___x_1625_; 
v___x_1623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1623_, 0, v_val_1619_);
if (v_isShared_1622_ == 0)
{
lean_ctor_set(v___x_1621_, 0, v___x_1623_);
v___x_1625_ = v___x_1621_;
goto v_reusejp_1624_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v___x_1623_);
v___x_1625_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1624_;
}
v_reusejp_1624_:
{
return v___x_1625_;
}
}
}
}
else
{
lean_object* v_val_1628_; lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1636_; 
lean_dec(v_stx_1535_);
v_val_1628_ = lean_ctor_get(v___x_1536_, 0);
v_isSharedCheck_1636_ = !lean_is_exclusive(v___x_1536_);
if (v_isSharedCheck_1636_ == 0)
{
v___x_1630_ = v___x_1536_;
v_isShared_1631_ = v_isSharedCheck_1636_;
goto v_resetjp_1629_;
}
else
{
lean_inc(v_val_1628_);
lean_dec(v___x_1536_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1636_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v___x_1632_; lean_object* v___x_1634_; 
v___x_1632_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1632_, 0, v_val_1628_);
if (v_isShared_1631_ == 0)
{
lean_ctor_set(v___x_1630_, 0, v___x_1632_);
v___x_1634_ = v___x_1630_;
goto v_reusejp_1633_;
}
else
{
lean_object* v_reuseFailAlloc_1635_; 
v_reuseFailAlloc_1635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1635_, 0, v___x_1632_);
v___x_1634_ = v_reuseFailAlloc_1635_;
goto v_reusejp_1633_;
}
v_reusejp_1633_:
{
return v___x_1634_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Doc_UnorderedListItemView_of_spec__0(uint32_t v_a_1637_, lean_object* v_x_1638_){
_start:
{
if (lean_obj_tag(v_x_1638_) == 0)
{
uint8_t v___x_1639_; 
v___x_1639_ = 0;
return v___x_1639_;
}
else
{
lean_object* v_head_1640_; lean_object* v_tail_1641_; uint32_t v___x_1642_; uint8_t v___x_1643_; 
v_head_1640_ = lean_ctor_get(v_x_1638_, 0);
v_tail_1641_ = lean_ctor_get(v_x_1638_, 1);
v___x_1642_ = lean_unbox_uint32(v_head_1640_);
v___x_1643_ = lean_uint32_dec_eq(v_a_1637_, v___x_1642_);
if (v___x_1643_ == 0)
{
v_x_1638_ = v_tail_1641_;
goto _start;
}
else
{
return v___x_1643_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Doc_UnorderedListItemView_of_spec__0___boxed(lean_object* v_a_1645_, lean_object* v_x_1646_){
_start:
{
uint32_t v_a_boxed_1647_; uint8_t v_res_1648_; lean_object* v_r_1649_; 
v_a_boxed_1647_ = lean_unbox_uint32(v_a_1645_);
lean_dec(v_a_1645_);
v_res_1648_ = l_List_elem___at___00Lean_Doc_UnorderedListItemView_of_spec__0(v_a_boxed_1647_, v_x_1646_);
lean_dec(v_x_1646_);
v_r_1649_ = lean_box(v_res_1648_);
return v_r_1649_;
}
}
static lean_object* _init_l_Lean_Doc_UnorderedListItemView_of___closed__5___boxed__const__1(void){
_start:
{
uint32_t v___x_1664_; lean_object* v___x_1665_; 
v___x_1664_ = 43;
v___x_1665_ = lean_box_uint32(v___x_1664_);
return v___x_1665_;
}
}
static lean_object* _init_l_Lean_Doc_UnorderedListItemView_of___closed__5(void){
_start:
{
lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; 
v___x_1666_ = lean_box(0);
v___x_1667_ = l_Lean_Doc_UnorderedListItemView_of___closed__5___boxed__const__1;
v___x_1668_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1668_, 0, v___x_1667_);
lean_ctor_set(v___x_1668_, 1, v___x_1666_);
return v___x_1668_;
}
}
static lean_object* _init_l_Lean_Doc_UnorderedListItemView_of___closed__6___boxed__const__1(void){
_start:
{
uint32_t v___x_1669_; lean_object* v___x_1670_; 
v___x_1669_ = 45;
v___x_1670_ = lean_box_uint32(v___x_1669_);
return v___x_1670_;
}
}
static lean_object* _init_l_Lean_Doc_UnorderedListItemView_of___closed__6(void){
_start:
{
lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; 
v___x_1671_ = lean_obj_once(&l_Lean_Doc_UnorderedListItemView_of___closed__5, &l_Lean_Doc_UnorderedListItemView_of___closed__5_once, _init_l_Lean_Doc_UnorderedListItemView_of___closed__5);
v___x_1672_ = l_Lean_Doc_UnorderedListItemView_of___closed__6___boxed__const__1;
v___x_1673_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1673_, 0, v___x_1672_);
lean_ctor_set(v___x_1673_, 1, v___x_1671_);
return v___x_1673_;
}
}
static lean_object* _init_l_Lean_Doc_UnorderedListItemView_of___closed__7___boxed__const__1(void){
_start:
{
uint32_t v___x_1674_; lean_object* v___x_1675_; 
v___x_1674_ = 42;
v___x_1675_ = lean_box_uint32(v___x_1674_);
return v___x_1675_;
}
}
static lean_object* _init_l_Lean_Doc_UnorderedListItemView_of___closed__7(void){
_start:
{
lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; 
v___x_1676_ = lean_obj_once(&l_Lean_Doc_UnorderedListItemView_of___closed__6, &l_Lean_Doc_UnorderedListItemView_of___closed__6_once, _init_l_Lean_Doc_UnorderedListItemView_of___closed__6);
v___x_1677_ = l_Lean_Doc_UnorderedListItemView_of___closed__7___boxed__const__1;
v___x_1678_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1678_, 0, v___x_1677_);
lean_ctor_set(v___x_1678_, 1, v___x_1676_);
return v___x_1678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_UnorderedListItemView_of(lean_object* v_stx_1679_){
_start:
{
lean_object* v___x_1680_; uint8_t v___x_1681_; 
v___x_1680_ = ((lean_object*)(l_Lean_Doc_UnorderedListItemView_of___closed__2));
lean_inc(v_stx_1679_);
v___x_1681_ = l_Lean_Syntax_isOfKind(v_stx_1679_, v___x_1680_);
if (v___x_1681_ == 0)
{
lean_object* v___x_1682_; 
lean_dec(v_stx_1679_);
v___x_1682_ = lean_box(0);
return v___x_1682_;
}
else
{
lean_object* v___x_1683_; lean_object* v_m_1684_; lean_object* v___x_1685_; uint8_t v___x_1686_; 
v___x_1683_ = lean_unsigned_to_nat(0u);
v_m_1684_ = l_Lean_Syntax_getArg(v_stx_1679_, v___x_1683_);
v___x_1685_ = ((lean_object*)(l_Lean_Doc_UnorderedListItemView_of___closed__4));
lean_inc(v_m_1684_);
v___x_1686_ = l_Lean_Syntax_isOfKind(v_m_1684_, v___x_1685_);
if (v___x_1686_ == 0)
{
lean_object* v___x_1687_; 
lean_dec(v_m_1684_);
lean_dec(v_stx_1679_);
v___x_1687_ = lean_box(0);
return v___x_1687_;
}
else
{
lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1688_ = l_Lean_TSyntax_getVersoDelimiter(v_m_1684_);
v___x_1689_ = lean_string_utf8_byte_size(v___x_1688_);
v___x_1690_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1690_, 0, v___x_1688_);
lean_ctor_set(v___x_1690_, 1, v___x_1683_);
lean_ctor_set(v___x_1690_, 2, v___x_1689_);
v___x_1691_ = l_String_Slice_Pos_get_x3f(v___x_1690_, v___x_1683_);
lean_dec_ref_known(v___x_1690_, 3);
if (lean_obj_tag(v___x_1691_) == 0)
{
lean_object* v___x_1692_; 
lean_dec(v_m_1684_);
lean_dec(v_stx_1679_);
v___x_1692_ = lean_box(0);
return v___x_1692_;
}
else
{
lean_object* v_val_1693_; lean_object* v___x_1695_; uint8_t v_isShared_1696_; uint8_t v_isSharedCheck_1708_; 
v_val_1693_ = lean_ctor_get(v___x_1691_, 0);
v_isSharedCheck_1708_ = !lean_is_exclusive(v___x_1691_);
if (v_isSharedCheck_1708_ == 0)
{
v___x_1695_ = v___x_1691_;
v_isShared_1696_ = v_isSharedCheck_1708_;
goto v_resetjp_1694_;
}
else
{
lean_inc(v_val_1693_);
lean_dec(v___x_1691_);
v___x_1695_ = lean_box(0);
v_isShared_1696_ = v_isSharedCheck_1708_;
goto v_resetjp_1694_;
}
v_resetjp_1694_:
{
lean_object* v___x_1697_; uint32_t v___x_1698_; uint8_t v___x_1699_; 
v___x_1697_ = lean_obj_once(&l_Lean_Doc_UnorderedListItemView_of___closed__7, &l_Lean_Doc_UnorderedListItemView_of___closed__7_once, _init_l_Lean_Doc_UnorderedListItemView_of___closed__7);
v___x_1698_ = lean_unbox_uint32(v_val_1693_);
lean_dec(v_val_1693_);
v___x_1699_ = l_List_elem___at___00Lean_Doc_UnorderedListItemView_of_spec__0(v___x_1698_, v___x_1697_);
if (v___x_1699_ == 0)
{
lean_object* v___x_1700_; 
lean_del_object(v___x_1695_);
lean_dec(v_m_1684_);
lean_dec(v_stx_1679_);
v___x_1700_ = lean_box(0);
return v___x_1700_;
}
else
{
lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v_bs_1703_; lean_object* v___x_1704_; lean_object* v___x_1706_; 
v___x_1701_ = lean_unsigned_to_nat(1u);
v___x_1702_ = l_Lean_Syntax_getArg(v_stx_1679_, v___x_1701_);
v_bs_1703_ = l_Lean_Syntax_getArgs(v___x_1702_);
lean_dec(v___x_1702_);
v___x_1704_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1704_, 0, v_stx_1679_);
lean_ctor_set(v___x_1704_, 1, v_m_1684_);
lean_ctor_set(v___x_1704_, 2, v_bs_1703_);
if (v_isShared_1696_ == 0)
{
lean_ctor_set(v___x_1695_, 0, v___x_1704_);
v___x_1706_ = v___x_1695_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1707_; 
v_reuseFailAlloc_1707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1707_, 0, v___x_1704_);
v___x_1706_ = v_reuseFailAlloc_1707_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
return v___x_1706_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___flat(lean_object* v_str_1709_, lean_object* v_startInclusive_1710_, lean_object* v_endExclusive_1711_, lean_object* v_pos_1712_){
_start:
{
lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; uint8_t v_decide_1716_; 
v___x_1713_ = lean_nat_add(v_startInclusive_1710_, v_pos_1712_);
v___x_1714_ = lean_unsigned_to_nat(0u);
v___x_1715_ = lean_nat_sub(v_endExclusive_1711_, v___x_1713_);
v_decide_1716_ = lean_nat_dec_eq(v___x_1714_, v___x_1715_);
lean_dec(v___x_1715_);
if (v_decide_1716_ == 0)
{
uint32_t v___x_1717_; uint32_t v___x_1718_; uint8_t v___x_1719_; 
v___x_1717_ = lean_string_utf8_get_fast(v_str_1709_, v___x_1713_);
v___x_1718_ = 48;
v___x_1719_ = lean_uint32_dec_le(v___x_1718_, v___x_1717_);
if (v___x_1719_ == 0)
{
lean_dec(v___x_1713_);
return v_pos_1712_;
}
else
{
uint32_t v___x_1720_; uint8_t v___x_1721_; 
v___x_1720_ = 57;
v___x_1721_ = lean_uint32_dec_le(v___x_1717_, v___x_1720_);
if (v___x_1721_ == 0)
{
lean_dec(v___x_1713_);
return v_pos_1712_;
}
else
{
lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; uint8_t v___x_1727_; 
v___x_1722_ = lean_string_utf8_next_fast(v_str_1709_, v___x_1713_);
v___x_1723_ = lean_nat_sub(v___x_1722_, v___x_1713_);
lean_dec(v___x_1713_);
v___x_1724_ = lean_nat_add(v_pos_1712_, v___x_1723_);
lean_dec(v___x_1723_);
v___x_1725_ = lean_unsigned_to_nat(1u);
v___x_1726_ = lean_nat_add(v_pos_1712_, v___x_1725_);
v___x_1727_ = lean_nat_dec_le(v___x_1726_, v___x_1724_);
lean_dec(v___x_1726_);
if (v___x_1727_ == 0)
{
lean_dec(v___x_1724_);
return v_pos_1712_;
}
else
{
lean_dec(v_pos_1712_);
v_pos_1712_ = v___x_1724_;
goto _start;
}
}
}
}
else
{
lean_dec(v___x_1713_);
return v_pos_1712_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___flat___boxed(lean_object* v_str_1729_, lean_object* v_startInclusive_1730_, lean_object* v_endExclusive_1731_, lean_object* v_pos_1732_){
_start:
{
lean_object* v_res_1733_; 
v_res_1733_ = l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___flat(v_str_1729_, v_startInclusive_1730_, v_endExclusive_1731_, v_pos_1732_);
lean_dec(v_endExclusive_1731_);
lean_dec(v_startInclusive_1730_);
lean_dec_ref(v_str_1729_);
return v_res_1733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_OrderedListItemView_number(lean_object* v_v_1734_){
_start:
{
lean_object* v_marker_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1749_; 
v_marker_1735_ = lean_ctor_get(v_v_1734_, 1);
v_isSharedCheck_1749_ = !lean_is_exclusive(v_v_1734_);
if (v_isSharedCheck_1749_ == 0)
{
lean_object* v_unused_1750_; lean_object* v_unused_1751_; 
v_unused_1750_ = lean_ctor_get(v_v_1734_, 2);
lean_dec(v_unused_1750_);
v_unused_1751_ = lean_ctor_get(v_v_1734_, 0);
lean_dec(v_unused_1751_);
v___x_1737_ = v_v_1734_;
v_isShared_1738_ = v_isSharedCheck_1749_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_marker_1735_);
lean_dec(v_v_1734_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1749_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1746_; 
v___x_1739_ = l_Lean_TSyntax_getVersoDelimiter(v_marker_1735_);
lean_dec(v_marker_1735_);
v___x_1740_ = lean_unsigned_to_nat(0u);
v___x_1741_ = lean_string_utf8_byte_size(v___x_1739_);
v___x_1742_ = l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___flat(v___x_1739_, v___x_1740_, v___x_1741_, v___x_1740_);
v___x_1743_ = lean_string_utf8_extract_fast(v___x_1739_, v___x_1740_, v___x_1742_);
lean_dec(v___x_1742_);
lean_dec_ref(v___x_1739_);
v___x_1744_ = lean_string_utf8_byte_size(v___x_1743_);
if (v_isShared_1738_ == 0)
{
lean_ctor_set(v___x_1737_, 2, v___x_1744_);
lean_ctor_set(v___x_1737_, 1, v___x_1740_);
lean_ctor_set(v___x_1737_, 0, v___x_1743_);
v___x_1746_ = v___x_1737_;
goto v_reusejp_1745_;
}
else
{
lean_object* v_reuseFailAlloc_1748_; 
v_reuseFailAlloc_1748_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1748_, 0, v___x_1743_);
lean_ctor_set(v_reuseFailAlloc_1748_, 1, v___x_1740_);
lean_ctor_set(v_reuseFailAlloc_1748_, 2, v___x_1744_);
v___x_1746_ = v_reuseFailAlloc_1748_;
goto v_reusejp_1745_;
}
v_reusejp_1745_:
{
lean_object* v___x_1747_; 
v___x_1747_ = l_String_Slice_toNat_x3f(v___x_1746_);
lean_dec_ref(v___x_1746_);
return v___x_1747_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0(lean_object* v_s_1752_, lean_object* v_pos_1753_){
_start:
{
lean_object* v___f_1754_; lean_object* v___f_1755_; lean_object* v___f_1756_; lean_object* v___x_1757_; 
v___f_1754_ = lean_ctor_get(v_s_1752_, 0);
v___f_1755_ = lean_ctor_get(v_s_1752_, 1);
v___f_1756_ = lean_ctor_get(v_s_1752_, 2);
v___x_1757_ = l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___flat(v___f_1754_, v___f_1755_, v___f_1756_, v_pos_1753_);
return v___x_1757_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0___boxed(lean_object* v_s_1758_, lean_object* v_pos_1759_){
_start:
{
lean_object* v_res_1760_; 
v_res_1760_ = l_String_Slice_Pos_skipWhile___at___00Lean_Doc_OrderedListItemView_number_spec__0(v_s_1758_, v_pos_1759_);
lean_dec_ref(v_s_1758_);
return v_res_1760_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_OrderedListItemView_of(lean_object* v_stx_1761_){
_start:
{
lean_object* v___x_1762_; uint8_t v___x_1763_; 
v___x_1762_ = ((lean_object*)(l_Lean_Doc_UnorderedListItemView_of___closed__2));
lean_inc(v_stx_1761_);
v___x_1763_ = l_Lean_Syntax_isOfKind(v_stx_1761_, v___x_1762_);
if (v___x_1763_ == 0)
{
lean_object* v___x_1764_; 
lean_dec(v_stx_1761_);
v___x_1764_ = lean_box(0);
return v___x_1764_;
}
else
{
lean_object* v___x_1765_; lean_object* v_m_1766_; lean_object* v___x_1767_; uint8_t v___x_1768_; 
v___x_1765_ = lean_unsigned_to_nat(0u);
v_m_1766_ = l_Lean_Syntax_getArg(v_stx_1761_, v___x_1765_);
v___x_1767_ = ((lean_object*)(l_Lean_Doc_UnorderedListItemView_of___closed__4));
lean_inc(v_m_1766_);
v___x_1768_ = l_Lean_Syntax_isOfKind(v_m_1766_, v___x_1767_);
if (v___x_1768_ == 0)
{
lean_object* v___x_1769_; 
lean_dec(v_m_1766_);
lean_dec(v_stx_1761_);
v___x_1769_ = lean_box(0);
return v___x_1769_;
}
else
{
lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; 
v___x_1770_ = l_Lean_TSyntax_getVersoDelimiter(v_m_1766_);
v___x_1771_ = lean_string_utf8_byte_size(v___x_1770_);
v___x_1772_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1772_, 0, v___x_1770_);
lean_ctor_set(v___x_1772_, 1, v___x_1765_);
lean_ctor_set(v___x_1772_, 2, v___x_1771_);
v___x_1773_ = l_String_Slice_Pos_get_x3f(v___x_1772_, v___x_1765_);
lean_dec_ref_known(v___x_1772_, 3);
if (lean_obj_tag(v___x_1773_) == 0)
{
lean_object* v___x_1774_; 
lean_dec(v_m_1766_);
lean_dec(v_stx_1761_);
v___x_1774_ = lean_box(0);
return v___x_1774_;
}
else
{
lean_object* v_val_1775_; lean_object* v___x_1777_; uint8_t v_isShared_1778_; uint8_t v_isSharedCheck_1794_; 
v_val_1775_ = lean_ctor_get(v___x_1773_, 0);
v_isSharedCheck_1794_ = !lean_is_exclusive(v___x_1773_);
if (v_isSharedCheck_1794_ == 0)
{
v___x_1777_ = v___x_1773_;
v_isShared_1778_ = v_isSharedCheck_1794_;
goto v_resetjp_1776_;
}
else
{
lean_inc(v_val_1775_);
lean_dec(v___x_1773_);
v___x_1777_ = lean_box(0);
v_isShared_1778_ = v_isSharedCheck_1794_;
goto v_resetjp_1776_;
}
v_resetjp_1776_:
{
uint32_t v___x_1779_; uint32_t v___x_1780_; uint8_t v___x_1781_; 
v___x_1779_ = 48;
v___x_1780_ = lean_unbox_uint32(v_val_1775_);
v___x_1781_ = lean_uint32_dec_le(v___x_1779_, v___x_1780_);
if (v___x_1781_ == 0)
{
lean_object* v___x_1782_; 
lean_del_object(v___x_1777_);
lean_dec(v_val_1775_);
lean_dec(v_m_1766_);
lean_dec(v_stx_1761_);
v___x_1782_ = lean_box(0);
return v___x_1782_;
}
else
{
uint32_t v___x_1783_; uint32_t v___x_1784_; uint8_t v___x_1785_; 
v___x_1783_ = 57;
v___x_1784_ = lean_unbox_uint32(v_val_1775_);
lean_dec(v_val_1775_);
v___x_1785_ = lean_uint32_dec_le(v___x_1784_, v___x_1783_);
if (v___x_1785_ == 0)
{
lean_object* v___x_1786_; 
lean_del_object(v___x_1777_);
lean_dec(v_m_1766_);
lean_dec(v_stx_1761_);
v___x_1786_ = lean_box(0);
return v___x_1786_;
}
else
{
lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v_bs_1789_; lean_object* v___x_1790_; lean_object* v___x_1792_; 
v___x_1787_ = lean_unsigned_to_nat(1u);
v___x_1788_ = l_Lean_Syntax_getArg(v_stx_1761_, v___x_1787_);
v_bs_1789_ = l_Lean_Syntax_getArgs(v___x_1788_);
lean_dec(v___x_1788_);
v___x_1790_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1790_, 0, v_stx_1761_);
lean_ctor_set(v___x_1790_, 1, v_m_1766_);
lean_ctor_set(v___x_1790_, 2, v_bs_1789_);
if (v_isShared_1778_ == 0)
{
lean_ctor_set(v___x_1777_, 0, v___x_1790_);
v___x_1792_ = v___x_1777_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1793_; 
v_reuseFailAlloc_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1793_, 0, v___x_1790_);
v___x_1792_ = v_reuseFailAlloc_1793_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
return v___x_1792_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_DescItemView_of(lean_object* v_stx_1802_){
_start:
{
lean_object* v___x_1803_; uint8_t v___x_1804_; 
v___x_1803_ = ((lean_object*)(l_Lean_Doc_DescItemView_of___closed__1));
lean_inc(v_stx_1802_);
v___x_1804_ = l_Lean_Syntax_isOfKind(v_stx_1802_, v___x_1803_);
if (v___x_1804_ == 0)
{
lean_object* v___x_1805_; 
lean_dec(v_stx_1802_);
v___x_1805_ = lean_box(0);
return v___x_1805_;
}
else
{
lean_object* v___x_1806_; lean_object* v_marker_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v_desc_1812_; lean_object* v_term_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; 
v___x_1806_ = lean_unsigned_to_nat(0u);
v_marker_1807_ = l_Lean_Syntax_getArg(v_stx_1802_, v___x_1806_);
v___x_1808_ = lean_unsigned_to_nat(1u);
v___x_1809_ = l_Lean_Syntax_getArg(v_stx_1802_, v___x_1808_);
v___x_1810_ = lean_unsigned_to_nat(2u);
v___x_1811_ = l_Lean_Syntax_getArg(v_stx_1802_, v___x_1810_);
v_desc_1812_ = l_Lean_Syntax_getArgs(v___x_1811_);
lean_dec(v___x_1811_);
v_term_1813_ = l_Lean_Syntax_getArgs(v___x_1809_);
lean_dec(v___x_1809_);
v___x_1814_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1814_, 0, v_stx_1802_);
lean_ctor_set(v___x_1814_, 1, v_marker_1807_);
lean_ctor_set(v___x_1814_, 2, v_term_1813_);
lean_ctor_set(v___x_1814_, 3, v_desc_1812_);
v___x_1815_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1815_, 0, v___x_1814_);
return v___x_1815_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_ParaView_of(lean_object* v_stx_1831_){
_start:
{
lean_object* v___x_1832_; uint8_t v___x_1833_; 
v___x_1832_ = ((lean_object*)(l_Lean_Doc_ParaView_of___closed__2));
lean_inc(v_stx_1831_);
v___x_1833_ = l_Lean_Syntax_isOfKind(v_stx_1831_, v___x_1832_);
if (v___x_1833_ == 0)
{
lean_object* v___x_1834_; 
lean_dec(v_stx_1831_);
v___x_1834_ = lean_box(0);
return v___x_1834_;
}
else
{
lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v_inl_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; 
v___x_1835_ = lean_unsigned_to_nat(0u);
v___x_1836_ = l_Lean_Syntax_getArg(v_stx_1831_, v___x_1835_);
v_inl_1837_ = l_Lean_Syntax_getArgs(v___x_1836_);
lean_dec(v___x_1836_);
v___x_1838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1838_, 0, v_stx_1831_);
lean_ctor_set(v___x_1838_, 1, v_inl_1837_);
v___x_1839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1839_, 0, v___x_1838_);
return v___x_1839_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_UnorderedListView_of_spec__0(size_t v_sz_1840_, size_t v_i_1841_, lean_object* v_bs_1842_){
_start:
{
uint8_t v___x_1843_; 
v___x_1843_ = lean_usize_dec_lt(v_i_1841_, v_sz_1840_);
if (v___x_1843_ == 0)
{
lean_object* v___x_1844_; 
v___x_1844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1844_, 0, v_bs_1842_);
return v___x_1844_;
}
else
{
lean_object* v_v_1845_; lean_object* v___x_1846_; 
v_v_1845_ = lean_array_uget_borrowed(v_bs_1842_, v_i_1841_);
lean_inc(v_v_1845_);
v___x_1846_ = l_Lean_Doc_UnorderedListItemView_of(v_v_1845_);
if (lean_obj_tag(v___x_1846_) == 0)
{
lean_object* v___x_1847_; 
lean_dec_ref(v_bs_1842_);
v___x_1847_ = lean_box(0);
return v___x_1847_;
}
else
{
lean_object* v_val_1848_; lean_object* v___x_1849_; lean_object* v_bs_x27_1850_; size_t v___x_1851_; size_t v___x_1852_; lean_object* v___x_1853_; 
v_val_1848_ = lean_ctor_get(v___x_1846_, 0);
lean_inc(v_val_1848_);
lean_dec_ref_known(v___x_1846_, 1);
v___x_1849_ = lean_unsigned_to_nat(0u);
v_bs_x27_1850_ = lean_array_uset(v_bs_1842_, v_i_1841_, v___x_1849_);
v___x_1851_ = ((size_t)1ULL);
v___x_1852_ = lean_usize_add(v_i_1841_, v___x_1851_);
v___x_1853_ = lean_array_uset(v_bs_x27_1850_, v_i_1841_, v_val_1848_);
v_i_1841_ = v___x_1852_;
v_bs_1842_ = v___x_1853_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_UnorderedListView_of_spec__0___boxed(lean_object* v_sz_1855_, lean_object* v_i_1856_, lean_object* v_bs_1857_){
_start:
{
size_t v_sz_boxed_1858_; size_t v_i_boxed_1859_; lean_object* v_res_1860_; 
v_sz_boxed_1858_ = lean_unbox_usize(v_sz_1855_);
lean_dec(v_sz_1855_);
v_i_boxed_1859_ = lean_unbox_usize(v_i_1856_);
lean_dec(v_i_1856_);
v_res_1860_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_UnorderedListView_of_spec__0(v_sz_boxed_1858_, v_i_boxed_1859_, v_bs_1857_);
return v_res_1860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_UnorderedListView_of(lean_object* v_stx_1868_){
_start:
{
lean_object* v___x_1869_; uint8_t v___x_1870_; 
v___x_1869_ = ((lean_object*)(l_Lean_Doc_UnorderedListView_of___closed__1));
lean_inc(v_stx_1868_);
v___x_1870_ = l_Lean_Syntax_isOfKind(v_stx_1868_, v___x_1869_);
if (v___x_1870_ == 0)
{
lean_object* v___x_1871_; 
lean_dec(v_stx_1868_);
v___x_1871_ = lean_box(0);
return v___x_1871_;
}
else
{
lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v_items_1874_; size_t v_sz_1875_; size_t v___x_1876_; lean_object* v___x_1877_; 
v___x_1872_ = lean_unsigned_to_nat(0u);
v___x_1873_ = l_Lean_Syntax_getArg(v_stx_1868_, v___x_1872_);
v_items_1874_ = l_Lean_Syntax_getArgs(v___x_1873_);
lean_dec(v___x_1873_);
v_sz_1875_ = lean_array_size(v_items_1874_);
v___x_1876_ = ((size_t)0ULL);
v___x_1877_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_UnorderedListView_of_spec__0(v_sz_1875_, v___x_1876_, v_items_1874_);
if (lean_obj_tag(v___x_1877_) == 0)
{
lean_object* v___x_1878_; 
lean_dec(v_stx_1868_);
v___x_1878_ = lean_box(0);
return v___x_1878_;
}
else
{
lean_object* v_val_1879_; lean_object* v___x_1881_; uint8_t v_isShared_1882_; uint8_t v_isSharedCheck_1887_; 
v_val_1879_ = lean_ctor_get(v___x_1877_, 0);
v_isSharedCheck_1887_ = !lean_is_exclusive(v___x_1877_);
if (v_isSharedCheck_1887_ == 0)
{
v___x_1881_ = v___x_1877_;
v_isShared_1882_ = v_isSharedCheck_1887_;
goto v_resetjp_1880_;
}
else
{
lean_inc(v_val_1879_);
lean_dec(v___x_1877_);
v___x_1881_ = lean_box(0);
v_isShared_1882_ = v_isSharedCheck_1887_;
goto v_resetjp_1880_;
}
v_resetjp_1880_:
{
lean_object* v___x_1883_; lean_object* v___x_1885_; 
v___x_1883_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1883_, 0, v_stx_1868_);
lean_ctor_set(v___x_1883_, 1, v_val_1879_);
if (v_isShared_1882_ == 0)
{
lean_ctor_set(v___x_1881_, 0, v___x_1883_);
v___x_1885_ = v___x_1881_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v___x_1883_);
v___x_1885_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
return v___x_1885_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_OrderedListView_of_spec__0(size_t v_sz_1888_, size_t v_i_1889_, lean_object* v_bs_1890_){
_start:
{
uint8_t v___x_1891_; 
v___x_1891_ = lean_usize_dec_lt(v_i_1889_, v_sz_1888_);
if (v___x_1891_ == 0)
{
lean_object* v___x_1892_; 
v___x_1892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1892_, 0, v_bs_1890_);
return v___x_1892_;
}
else
{
lean_object* v_v_1893_; lean_object* v___x_1894_; 
v_v_1893_ = lean_array_uget_borrowed(v_bs_1890_, v_i_1889_);
lean_inc(v_v_1893_);
v___x_1894_ = l_Lean_Doc_OrderedListItemView_of(v_v_1893_);
if (lean_obj_tag(v___x_1894_) == 0)
{
lean_object* v___x_1895_; 
lean_dec_ref(v_bs_1890_);
v___x_1895_ = lean_box(0);
return v___x_1895_;
}
else
{
lean_object* v_val_1896_; lean_object* v___x_1897_; lean_object* v_bs_x27_1898_; size_t v___x_1899_; size_t v___x_1900_; lean_object* v___x_1901_; 
v_val_1896_ = lean_ctor_get(v___x_1894_, 0);
lean_inc(v_val_1896_);
lean_dec_ref_known(v___x_1894_, 1);
v___x_1897_ = lean_unsigned_to_nat(0u);
v_bs_x27_1898_ = lean_array_uset(v_bs_1890_, v_i_1889_, v___x_1897_);
v___x_1899_ = ((size_t)1ULL);
v___x_1900_ = lean_usize_add(v_i_1889_, v___x_1899_);
v___x_1901_ = lean_array_uset(v_bs_x27_1898_, v_i_1889_, v_val_1896_);
v_i_1889_ = v___x_1900_;
v_bs_1890_ = v___x_1901_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_OrderedListView_of_spec__0___boxed(lean_object* v_sz_1903_, lean_object* v_i_1904_, lean_object* v_bs_1905_){
_start:
{
size_t v_sz_boxed_1906_; size_t v_i_boxed_1907_; lean_object* v_res_1908_; 
v_sz_boxed_1906_ = lean_unbox_usize(v_sz_1903_);
lean_dec(v_sz_1903_);
v_i_boxed_1907_ = lean_unbox_usize(v_i_1904_);
lean_dec(v_i_1904_);
v_res_1908_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_OrderedListView_of_spec__0(v_sz_boxed_1906_, v_i_boxed_1907_, v_bs_1905_);
return v_res_1908_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_OrderedListView_of(lean_object* v_stx_1916_){
_start:
{
lean_object* v___x_1917_; uint8_t v___x_1918_; 
v___x_1917_ = ((lean_object*)(l_Lean_Doc_OrderedListView_of___closed__1));
lean_inc(v_stx_1916_);
v___x_1918_ = l_Lean_Syntax_isOfKind(v_stx_1916_, v___x_1917_);
if (v___x_1918_ == 0)
{
lean_object* v___x_1919_; 
lean_dec(v_stx_1916_);
v___x_1919_ = lean_box(0);
return v___x_1919_;
}
else
{
lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v_items_1922_; size_t v_sz_1923_; size_t v___x_1924_; lean_object* v___x_1925_; 
v___x_1920_ = lean_unsigned_to_nat(0u);
v___x_1921_ = l_Lean_Syntax_getArg(v_stx_1916_, v___x_1920_);
v_items_1922_ = l_Lean_Syntax_getArgs(v___x_1921_);
lean_dec(v___x_1921_);
v_sz_1923_ = lean_array_size(v_items_1922_);
v___x_1924_ = ((size_t)0ULL);
v___x_1925_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_OrderedListView_of_spec__0(v_sz_1923_, v___x_1924_, v_items_1922_);
if (lean_obj_tag(v___x_1925_) == 0)
{
lean_object* v___x_1926_; 
lean_dec(v_stx_1916_);
v___x_1926_ = lean_box(0);
return v___x_1926_;
}
else
{
lean_object* v_val_1927_; lean_object* v___x_1929_; uint8_t v_isShared_1930_; uint8_t v_isSharedCheck_1944_; 
v_val_1927_ = lean_ctor_get(v___x_1925_, 0);
v_isSharedCheck_1944_ = !lean_is_exclusive(v___x_1925_);
if (v_isSharedCheck_1944_ == 0)
{
v___x_1929_ = v___x_1925_;
v_isShared_1930_ = v_isSharedCheck_1944_;
goto v_resetjp_1928_;
}
else
{
lean_inc(v_val_1927_);
lean_dec(v___x_1925_);
v___x_1929_ = lean_box(0);
v_isShared_1930_ = v_isSharedCheck_1944_;
goto v_resetjp_1928_;
}
v_resetjp_1928_:
{
lean_object* v___y_1932_; lean_object* v___x_1939_; uint8_t v___x_1940_; 
v___x_1939_ = lean_array_get_size(v_val_1927_);
v___x_1940_ = lean_nat_dec_lt(v___x_1920_, v___x_1939_);
if (v___x_1940_ == 0)
{
goto v___jp_1937_;
}
else
{
lean_object* v___x_1941_; lean_object* v___x_1942_; 
v___x_1941_ = lean_array_fget_borrowed(v_val_1927_, v___x_1920_);
lean_inc(v___x_1941_);
v___x_1942_ = l_Lean_Doc_OrderedListItemView_number(v___x_1941_);
if (lean_obj_tag(v___x_1942_) == 0)
{
goto v___jp_1937_;
}
else
{
lean_object* v_val_1943_; 
v_val_1943_ = lean_ctor_get(v___x_1942_, 0);
lean_inc(v_val_1943_);
lean_dec_ref_known(v___x_1942_, 1);
v___y_1932_ = v_val_1943_;
goto v___jp_1931_;
}
}
v___jp_1931_:
{
lean_object* v___x_1933_; lean_object* v___x_1935_; 
v___x_1933_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1933_, 0, v_stx_1916_);
lean_ctor_set(v___x_1933_, 1, v___y_1932_);
lean_ctor_set(v___x_1933_, 2, v_val_1927_);
if (v_isShared_1930_ == 0)
{
lean_ctor_set(v___x_1929_, 0, v___x_1933_);
v___x_1935_ = v___x_1929_;
goto v_reusejp_1934_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v___x_1933_);
v___x_1935_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1934_;
}
v_reusejp_1934_:
{
return v___x_1935_;
}
}
v___jp_1937_:
{
lean_object* v___x_1938_; 
v___x_1938_ = lean_unsigned_to_nat(1u);
v___y_1932_ = v___x_1938_;
goto v___jp_1931_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_DescListView_of_spec__0(size_t v_sz_1945_, size_t v_i_1946_, lean_object* v_bs_1947_){
_start:
{
uint8_t v___x_1948_; 
v___x_1948_ = lean_usize_dec_lt(v_i_1946_, v_sz_1945_);
if (v___x_1948_ == 0)
{
lean_object* v___x_1949_; 
v___x_1949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1949_, 0, v_bs_1947_);
return v___x_1949_;
}
else
{
lean_object* v_v_1950_; lean_object* v___x_1951_; 
v_v_1950_ = lean_array_uget_borrowed(v_bs_1947_, v_i_1946_);
lean_inc(v_v_1950_);
v___x_1951_ = l_Lean_Doc_DescItemView_of(v_v_1950_);
if (lean_obj_tag(v___x_1951_) == 0)
{
lean_object* v___x_1952_; 
lean_dec_ref(v_bs_1947_);
v___x_1952_ = lean_box(0);
return v___x_1952_;
}
else
{
lean_object* v_val_1953_; lean_object* v___x_1954_; lean_object* v_bs_x27_1955_; size_t v___x_1956_; size_t v___x_1957_; lean_object* v___x_1958_; 
v_val_1953_ = lean_ctor_get(v___x_1951_, 0);
lean_inc(v_val_1953_);
lean_dec_ref_known(v___x_1951_, 1);
v___x_1954_ = lean_unsigned_to_nat(0u);
v_bs_x27_1955_ = lean_array_uset(v_bs_1947_, v_i_1946_, v___x_1954_);
v___x_1956_ = ((size_t)1ULL);
v___x_1957_ = lean_usize_add(v_i_1946_, v___x_1956_);
v___x_1958_ = lean_array_uset(v_bs_x27_1955_, v_i_1946_, v_val_1953_);
v_i_1946_ = v___x_1957_;
v_bs_1947_ = v___x_1958_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_DescListView_of_spec__0___boxed(lean_object* v_sz_1960_, lean_object* v_i_1961_, lean_object* v_bs_1962_){
_start:
{
size_t v_sz_boxed_1963_; size_t v_i_boxed_1964_; lean_object* v_res_1965_; 
v_sz_boxed_1963_ = lean_unbox_usize(v_sz_1960_);
lean_dec(v_sz_1960_);
v_i_boxed_1964_ = lean_unbox_usize(v_i_1961_);
lean_dec(v_i_1961_);
v_res_1965_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_DescListView_of_spec__0(v_sz_boxed_1963_, v_i_boxed_1964_, v_bs_1962_);
return v_res_1965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_DescListView_of(lean_object* v_stx_1973_){
_start:
{
lean_object* v___x_1974_; uint8_t v___x_1975_; 
v___x_1974_ = ((lean_object*)(l_Lean_Doc_DescListView_of___closed__1));
lean_inc(v_stx_1973_);
v___x_1975_ = l_Lean_Syntax_isOfKind(v_stx_1973_, v___x_1974_);
if (v___x_1975_ == 0)
{
lean_object* v___x_1976_; 
lean_dec(v_stx_1973_);
v___x_1976_ = lean_box(0);
return v___x_1976_;
}
else
{
lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v_items_1979_; size_t v_sz_1980_; size_t v___x_1981_; lean_object* v___x_1982_; 
v___x_1977_ = lean_unsigned_to_nat(0u);
v___x_1978_ = l_Lean_Syntax_getArg(v_stx_1973_, v___x_1977_);
v_items_1979_ = l_Lean_Syntax_getArgs(v___x_1978_);
lean_dec(v___x_1978_);
v_sz_1980_ = lean_array_size(v_items_1979_);
v___x_1981_ = ((size_t)0ULL);
v___x_1982_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_DescListView_of_spec__0(v_sz_1980_, v___x_1981_, v_items_1979_);
if (lean_obj_tag(v___x_1982_) == 0)
{
lean_object* v___x_1983_; 
lean_dec(v_stx_1973_);
v___x_1983_ = lean_box(0);
return v___x_1983_;
}
else
{
lean_object* v_val_1984_; lean_object* v___x_1986_; uint8_t v_isShared_1987_; uint8_t v_isSharedCheck_1992_; 
v_val_1984_ = lean_ctor_get(v___x_1982_, 0);
v_isSharedCheck_1992_ = !lean_is_exclusive(v___x_1982_);
if (v_isSharedCheck_1992_ == 0)
{
v___x_1986_ = v___x_1982_;
v_isShared_1987_ = v_isSharedCheck_1992_;
goto v_resetjp_1985_;
}
else
{
lean_inc(v_val_1984_);
lean_dec(v___x_1982_);
v___x_1986_ = lean_box(0);
v_isShared_1987_ = v_isSharedCheck_1992_;
goto v_resetjp_1985_;
}
v_resetjp_1985_:
{
lean_object* v___x_1988_; lean_object* v___x_1990_; 
v___x_1988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1988_, 0, v_stx_1973_);
lean_ctor_set(v___x_1988_, 1, v_val_1984_);
if (v_isShared_1987_ == 0)
{
lean_ctor_set(v___x_1986_, 0, v___x_1988_);
v___x_1990_ = v___x_1986_;
goto v_reusejp_1989_;
}
else
{
lean_object* v_reuseFailAlloc_1991_; 
v_reuseFailAlloc_1991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1991_, 0, v___x_1988_);
v___x_1990_ = v_reuseFailAlloc_1991_;
goto v_reusejp_1989_;
}
v_reusejp_1989_:
{
return v___x_1990_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockquoteView_of(lean_object* v_stx_2000_){
_start:
{
lean_object* v___x_2001_; uint8_t v___x_2002_; 
v___x_2001_ = ((lean_object*)(l_Lean_Doc_BlockquoteView_of___closed__1));
lean_inc(v_stx_2000_);
v___x_2002_ = l_Lean_Syntax_isOfKind(v_stx_2000_, v___x_2001_);
if (v___x_2002_ == 0)
{
lean_object* v___x_2003_; 
lean_dec(v_stx_2000_);
v___x_2003_ = lean_box(0);
return v___x_2003_;
}
else
{
lean_object* v___x_2004_; lean_object* v_gt_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v_bs_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; 
v___x_2004_ = lean_unsigned_to_nat(0u);
v_gt_2005_ = l_Lean_Syntax_getArg(v_stx_2000_, v___x_2004_);
v___x_2006_ = lean_unsigned_to_nat(1u);
v___x_2007_ = l_Lean_Syntax_getArg(v_stx_2000_, v___x_2006_);
v_bs_2008_ = l_Lean_Syntax_getArgs(v___x_2007_);
lean_dec(v___x_2007_);
v___x_2009_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2009_, 0, v_stx_2000_);
lean_ctor_set(v___x_2009_, 1, v_gt_2005_);
lean_ctor_set(v___x_2009_, 2, v_bs_2008_);
v___x_2010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2010_, 0, v___x_2009_);
return v___x_2010_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_CodeBlockView_getVersoCodeBlock(lean_object* v_v_2011_){
_start:
{
lean_object* v_content_2012_; lean_object* v___x_2013_; 
v_content_2012_ = lean_ctor_get(v_v_2011_, 4);
v___x_2013_ = l_Lean_TSyntax_getVersoCodeBlock(v_content_2012_);
return v___x_2013_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_CodeBlockView_getVersoCodeBlock___boxed(lean_object* v_v_2014_){
_start:
{
lean_object* v_res_2015_; 
v_res_2015_ = l_Lean_Doc_CodeBlockView_getVersoCodeBlock(v_v_2014_);
lean_dec_ref(v_v_2014_);
return v_res_2015_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_CodeBlockView_of(lean_object* v_stx_2035_){
_start:
{
lean_object* v___x_2036_; uint8_t v___x_2037_; 
v___x_2036_ = ((lean_object*)(l_Lean_Doc_CodeBlockView_of___closed__1));
lean_inc(v_stx_2035_);
v___x_2037_ = l_Lean_Syntax_isOfKind(v_stx_2035_, v___x_2036_);
if (v___x_2037_ == 0)
{
lean_object* v___x_2038_; 
lean_dec(v_stx_2035_);
v___x_2038_ = lean_box(0);
return v___x_2038_;
}
else
{
lean_object* v___x_2039_; lean_object* v_openFence_2040_; lean_object* v___x_2041_; uint8_t v___x_2042_; 
v___x_2039_ = lean_unsigned_to_nat(0u);
v_openFence_2040_ = l_Lean_Syntax_getArg(v_stx_2035_, v___x_2039_);
v___x_2041_ = ((lean_object*)(l_Lean_Doc_CodeBlockView_of___closed__3));
lean_inc(v_openFence_2040_);
v___x_2042_ = l_Lean_Syntax_isOfKind(v_openFence_2040_, v___x_2041_);
if (v___x_2042_ == 0)
{
lean_object* v___x_2043_; 
lean_dec(v_openFence_2040_);
lean_dec(v_stx_2035_);
v___x_2043_ = lean_box(0);
return v___x_2043_;
}
else
{
lean_object* v___y_2045_; lean_object* v___y_2046_; lean_object* v___y_2047_; lean_object* v___y_2048_; lean_object* v___y_2052_; lean_object* v___y_2053_; lean_object* v___y_2054_; lean_object* v___y_2055_; lean_object* v_name_2059_; lean_object* v_args_2060_; lean_object* v___x_2074_; lean_object* v___x_2075_; uint8_t v___x_2076_; 
v___x_2074_ = lean_unsigned_to_nat(1u);
v___x_2075_ = l_Lean_Syntax_getArg(v_stx_2035_, v___x_2074_);
v___x_2076_ = l_Lean_Syntax_isNone(v___x_2075_);
if (v___x_2076_ == 0)
{
lean_object* v___x_2077_; uint8_t v___x_2078_; 
v___x_2077_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_2075_);
v___x_2078_ = l_Lean_Syntax_matchesNull(v___x_2075_, v___x_2077_);
if (v___x_2078_ == 0)
{
lean_object* v___x_2079_; 
lean_dec(v___x_2075_);
lean_dec(v_openFence_2040_);
lean_dec(v_stx_2035_);
v___x_2079_ = lean_box(0);
return v___x_2079_;
}
else
{
lean_object* v_name_2080_; lean_object* v___x_2081_; uint8_t v___x_2082_; 
v_name_2080_ = l_Lean_Syntax_getArg(v___x_2075_, v___x_2039_);
v___x_2081_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_name_2080_);
v___x_2082_ = l_Lean_Syntax_isOfKind(v_name_2080_, v___x_2081_);
if (v___x_2082_ == 0)
{
lean_object* v___x_2083_; 
lean_dec(v_name_2080_);
lean_dec(v___x_2075_);
lean_dec(v_openFence_2040_);
lean_dec(v_stx_2035_);
v___x_2083_ = lean_box(0);
return v___x_2083_;
}
else
{
lean_object* v___x_2084_; lean_object* v_args_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; 
v___x_2084_ = l_Lean_Syntax_getArg(v___x_2075_, v___x_2074_);
lean_dec(v___x_2075_);
v_args_2085_ = l_Lean_Syntax_getArgs(v___x_2084_);
lean_dec(v___x_2084_);
v___x_2086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2086_, 0, v_name_2080_);
v___x_2087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2087_, 0, v_args_2085_);
v_name_2059_ = v___x_2086_;
v_args_2060_ = v___x_2087_;
goto v___jp_2058_;
}
}
}
else
{
lean_object* v___x_2088_; 
lean_dec(v___x_2075_);
v___x_2088_ = lean_box(0);
v_name_2059_ = v___x_2088_;
v_args_2060_ = v___x_2088_;
goto v___jp_2058_;
}
v___jp_2044_:
{
lean_object* v___x_2049_; lean_object* v___x_2050_; 
v___x_2049_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2049_, 0, v_stx_2035_);
lean_ctor_set(v___x_2049_, 1, v_openFence_2040_);
lean_ctor_set(v___x_2049_, 2, v___y_2047_);
lean_ctor_set(v___x_2049_, 3, v___y_2048_);
lean_ctor_set(v___x_2049_, 4, v___y_2045_);
lean_ctor_set(v___x_2049_, 5, v___y_2046_);
v___x_2050_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2050_, 0, v___x_2049_);
return v___x_2050_;
}
v___jp_2051_:
{
if (lean_obj_tag(v___y_2053_) == 0)
{
lean_object* v___x_2056_; 
v___x_2056_ = ((lean_object*)(l___private_Lean_DocString_View_0__Lean_Doc_codeLinesFrom___closed__0));
v___y_2045_ = v___y_2055_;
v___y_2046_ = v___y_2052_;
v___y_2047_ = v___y_2054_;
v___y_2048_ = v___x_2056_;
goto v___jp_2044_;
}
else
{
lean_object* v_val_2057_; 
v_val_2057_ = lean_ctor_get(v___y_2053_, 0);
lean_inc(v_val_2057_);
lean_dec_ref_known(v___y_2053_, 1);
v___y_2045_ = v___y_2055_;
v___y_2046_ = v___y_2052_;
v___y_2047_ = v___y_2054_;
v___y_2048_ = v_val_2057_;
goto v___jp_2044_;
}
}
v___jp_2058_:
{
lean_object* v___x_2061_; lean_object* v_s_2062_; lean_object* v___x_2063_; uint8_t v___x_2064_; 
v___x_2061_ = lean_unsigned_to_nat(2u);
v_s_2062_ = l_Lean_Syntax_getArg(v_stx_2035_, v___x_2061_);
v___x_2063_ = ((lean_object*)(l_Lean_Doc_CodeBlockView_of___closed__5));
lean_inc(v_s_2062_);
v___x_2064_ = l_Lean_Syntax_isOfKind(v_s_2062_, v___x_2063_);
if (v___x_2064_ == 0)
{
lean_object* v___x_2065_; 
lean_dec(v_s_2062_);
lean_dec(v_args_2060_);
lean_dec(v_name_2059_);
lean_dec(v_openFence_2040_);
lean_dec(v_stx_2035_);
v___x_2065_ = lean_box(0);
return v___x_2065_;
}
else
{
lean_object* v___x_2066_; lean_object* v_closeFence_2067_; uint8_t v___x_2068_; 
v___x_2066_ = lean_unsigned_to_nat(3u);
v_closeFence_2067_ = l_Lean_Syntax_getArg(v_stx_2035_, v___x_2066_);
lean_inc(v_closeFence_2067_);
v___x_2068_ = l_Lean_Syntax_isOfKind(v_closeFence_2067_, v___x_2041_);
if (v___x_2068_ == 0)
{
lean_object* v___x_2069_; 
lean_dec(v_closeFence_2067_);
lean_dec(v_s_2062_);
lean_dec(v_args_2060_);
lean_dec(v_name_2059_);
lean_dec(v_openFence_2040_);
lean_dec(v_stx_2035_);
v___x_2069_ = lean_box(0);
return v___x_2069_;
}
else
{
uint8_t v___x_2070_; lean_object* v___x_2071_; 
v___x_2070_ = 0;
v___x_2071_ = l_Lean_Syntax_getPos_x3f(v_s_2062_, v___x_2070_);
if (lean_obj_tag(v___x_2071_) == 0)
{
lean_object* v___x_2072_; lean_object* v___x_2073_; 
v___x_2072_ = l___private_Lean_DocString_View_0__Lean_Doc_emptyContentInfo(v_closeFence_2067_);
v___x_2073_ = l_Lean_Syntax_setInfo(v___x_2072_, v_s_2062_);
v___y_2052_ = v_closeFence_2067_;
v___y_2053_ = v_args_2060_;
v___y_2054_ = v_name_2059_;
v___y_2055_ = v___x_2073_;
goto v___jp_2051_;
}
else
{
lean_dec_ref_known(v___x_2071_, 1);
v___y_2052_ = v_closeFence_2067_;
v___y_2053_ = v_args_2060_;
v___y_2054_ = v_name_2059_;
v___y_2055_ = v_s_2062_;
goto v___jp_2051_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_DirectiveView_of(lean_object* v_stx_2102_){
_start:
{
lean_object* v___x_2103_; uint8_t v___x_2104_; 
v___x_2103_ = ((lean_object*)(l_Lean_Doc_DirectiveView_of___closed__1));
lean_inc(v_stx_2102_);
v___x_2104_ = l_Lean_Syntax_isOfKind(v_stx_2102_, v___x_2103_);
if (v___x_2104_ == 0)
{
lean_object* v___x_2105_; 
lean_dec(v_stx_2102_);
v___x_2105_ = lean_box(0);
return v___x_2105_;
}
else
{
lean_object* v___x_2106_; lean_object* v_opener_2107_; lean_object* v___x_2108_; uint8_t v___x_2109_; 
v___x_2106_ = lean_unsigned_to_nat(0u);
v_opener_2107_ = l_Lean_Syntax_getArg(v_stx_2102_, v___x_2106_);
v___x_2108_ = ((lean_object*)(l_Lean_Doc_DirectiveView_of___closed__3));
lean_inc(v_opener_2107_);
v___x_2109_ = l_Lean_Syntax_isOfKind(v_opener_2107_, v___x_2108_);
if (v___x_2109_ == 0)
{
lean_object* v___x_2110_; 
lean_dec(v_opener_2107_);
lean_dec(v_stx_2102_);
v___x_2110_ = lean_box(0);
return v___x_2110_;
}
else
{
lean_object* v___x_2111_; lean_object* v_name_2112_; lean_object* v___x_2113_; uint8_t v___x_2114_; 
v___x_2111_ = lean_unsigned_to_nat(1u);
v_name_2112_ = l_Lean_Syntax_getArg(v_stx_2102_, v___x_2111_);
v___x_2113_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_name_2112_);
v___x_2114_ = l_Lean_Syntax_isOfKind(v_name_2112_, v___x_2113_);
if (v___x_2114_ == 0)
{
lean_object* v___x_2115_; 
lean_dec(v_name_2112_);
lean_dec(v_opener_2107_);
lean_dec(v_stx_2102_);
v___x_2115_ = lean_box(0);
return v___x_2115_;
}
else
{
lean_object* v___x_2116_; lean_object* v_closer_2117_; uint8_t v___x_2118_; 
v___x_2116_ = lean_unsigned_to_nat(4u);
v_closer_2117_ = l_Lean_Syntax_getArg(v_stx_2102_, v___x_2116_);
lean_inc(v_closer_2117_);
v___x_2118_ = l_Lean_Syntax_isOfKind(v_closer_2117_, v___x_2108_);
if (v___x_2118_ == 0)
{
lean_object* v___x_2119_; 
lean_dec(v_closer_2117_);
lean_dec(v_name_2112_);
lean_dec(v_opener_2107_);
lean_dec(v_stx_2102_);
v___x_2119_ = lean_box(0);
return v___x_2119_;
}
else
{
lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v_bs_2124_; lean_object* v_args_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; 
v___x_2120_ = lean_unsigned_to_nat(2u);
v___x_2121_ = l_Lean_Syntax_getArg(v_stx_2102_, v___x_2120_);
v___x_2122_ = lean_unsigned_to_nat(3u);
v___x_2123_ = l_Lean_Syntax_getArg(v_stx_2102_, v___x_2122_);
v_bs_2124_ = l_Lean_Syntax_getArgs(v___x_2123_);
lean_dec(v___x_2123_);
v_args_2125_ = l_Lean_Syntax_getArgs(v___x_2121_);
lean_dec(v___x_2121_);
v___x_2126_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2126_, 0, v_stx_2102_);
lean_ctor_set(v___x_2126_, 1, v_opener_2107_);
lean_ctor_set(v___x_2126_, 2, v_name_2112_);
lean_ctor_set(v___x_2126_, 3, v_args_2125_);
lean_ctor_set(v___x_2126_, 4, v_bs_2124_);
lean_ctor_set(v___x_2126_, 5, v_closer_2117_);
v___x_2127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2127_, 0, v___x_2126_);
return v___x_2127_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_CommandView_of(lean_object* v_stx_2135_){
_start:
{
lean_object* v___x_2136_; uint8_t v___x_2137_; 
v___x_2136_ = ((lean_object*)(l_Lean_Doc_CommandView_of___closed__1));
lean_inc(v_stx_2135_);
v___x_2137_ = l_Lean_Syntax_isOfKind(v_stx_2135_, v___x_2136_);
if (v___x_2137_ == 0)
{
lean_object* v___x_2138_; 
lean_dec(v_stx_2135_);
v___x_2138_ = lean_box(0);
return v___x_2138_;
}
else
{
lean_object* v___x_2139_; lean_object* v_name_2140_; lean_object* v___x_2141_; uint8_t v___x_2142_; 
v___x_2139_ = lean_unsigned_to_nat(1u);
v_name_2140_ = l_Lean_Syntax_getArg(v_stx_2135_, v___x_2139_);
v___x_2141_ = ((lean_object*)(l_Lean_Doc_ArgValView_of___closed__12));
lean_inc(v_name_2140_);
v___x_2142_ = l_Lean_Syntax_isOfKind(v_name_2140_, v___x_2141_);
if (v___x_2142_ == 0)
{
lean_object* v___x_2143_; 
lean_dec(v_name_2140_);
lean_dec(v_stx_2135_);
v___x_2143_ = lean_box(0);
return v___x_2143_;
}
else
{
lean_object* v___x_2144_; lean_object* v_braceOpen_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v_braceClose_2149_; lean_object* v_args_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; 
v___x_2144_ = lean_unsigned_to_nat(0u);
v_braceOpen_2145_ = l_Lean_Syntax_getArg(v_stx_2135_, v___x_2144_);
v___x_2146_ = lean_unsigned_to_nat(2u);
v___x_2147_ = l_Lean_Syntax_getArg(v_stx_2135_, v___x_2146_);
v___x_2148_ = lean_unsigned_to_nat(3u);
v_braceClose_2149_ = l_Lean_Syntax_getArg(v_stx_2135_, v___x_2148_);
v_args_2150_ = l_Lean_Syntax_getArgs(v___x_2147_);
lean_dec(v___x_2147_);
v___x_2151_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2151_, 0, v_stx_2135_);
lean_ctor_set(v___x_2151_, 1, v_braceOpen_2145_);
lean_ctor_set(v___x_2151_, 2, v_name_2140_);
lean_ctor_set(v___x_2151_, 3, v_args_2150_);
lean_ctor_set(v___x_2151_, 4, v_braceClose_2149_);
v___x_2152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2152_, 0, v___x_2151_);
return v___x_2152_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_HeaderView_of(lean_object* v_stx_2166_){
_start:
{
lean_object* v___x_2167_; uint8_t v___x_2168_; 
v___x_2167_ = ((lean_object*)(l_Lean_Doc_HeaderView_of___closed__1));
lean_inc(v_stx_2166_);
v___x_2168_ = l_Lean_Syntax_isOfKind(v_stx_2166_, v___x_2167_);
if (v___x_2168_ == 0)
{
lean_object* v___x_2169_; 
lean_dec(v_stx_2166_);
v___x_2169_ = lean_box(0);
return v___x_2169_;
}
else
{
lean_object* v___x_2170_; lean_object* v_marker_2171_; lean_object* v___x_2172_; uint8_t v___x_2173_; 
v___x_2170_ = lean_unsigned_to_nat(0u);
v_marker_2171_ = l_Lean_Syntax_getArg(v_stx_2166_, v___x_2170_);
v___x_2172_ = ((lean_object*)(l_Lean_Doc_HeaderView_of___closed__3));
lean_inc(v_marker_2171_);
v___x_2173_ = l_Lean_Syntax_isOfKind(v_marker_2171_, v___x_2172_);
if (v___x_2173_ == 0)
{
lean_object* v___x_2174_; 
lean_dec(v_marker_2171_);
lean_dec(v_stx_2166_);
v___x_2174_ = lean_box(0);
return v___x_2174_;
}
else
{
lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v_content_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; lean_object* v___x_2180_; lean_object* v___x_2181_; lean_object* v___x_2182_; 
v___x_2175_ = lean_unsigned_to_nat(1u);
v___x_2176_ = l_Lean_Syntax_getArg(v_stx_2166_, v___x_2175_);
v_content_2177_ = l_Lean_Syntax_getArgs(v___x_2176_);
lean_dec(v___x_2176_);
v___x_2178_ = l_Lean_TSyntax_getVersoDelimiter(v_marker_2171_);
v___x_2179_ = lean_string_length(v___x_2178_);
lean_dec_ref(v___x_2178_);
v___x_2180_ = lean_nat_sub(v___x_2179_, v___x_2175_);
v___x_2181_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2181_, 0, v_stx_2166_);
lean_ctor_set(v___x_2181_, 1, v_marker_2171_);
lean_ctor_set(v___x_2181_, 2, v___x_2180_);
lean_ctor_set(v___x_2181_, 3, v_content_2177_);
v___x_2182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2182_, 0, v___x_2181_);
return v___x_2182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_getName(lean_object* v_v_2183_){
_start:
{
lean_object* v_name_2184_; lean_object* v___x_2185_; 
v_name_2184_ = lean_ctor_get(v_v_2183_, 2);
v___x_2185_ = l_Lean_TSyntax_getVersoRefName(v_name_2184_);
return v___x_2185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_getName___boxed(lean_object* v_v_2186_){
_start:
{
lean_object* v_res_2187_; 
v_res_2187_ = l_Lean_Doc_LinkRefView_getName(v_v_2186_);
lean_dec_ref(v_v_2186_);
return v_res_2187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_getUrl(lean_object* v_v_2188_){
_start:
{
lean_object* v_url_2189_; lean_object* v___x_2190_; 
v_url_2189_ = lean_ctor_get(v_v_2188_, 4);
v___x_2190_ = l_Lean_TSyntax_getVersoLinkRefUrl(v_url_2189_);
return v___x_2190_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_getUrl___boxed(lean_object* v_v_2191_){
_start:
{
lean_object* v_res_2192_; 
v_res_2192_ = l_Lean_Doc_LinkRefView_getUrl(v_v_2191_);
lean_dec_ref(v_v_2191_);
return v_res_2192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_LinkRefView_of(lean_object* v_stx_2206_){
_start:
{
lean_object* v___x_2207_; uint8_t v___x_2208_; 
v___x_2207_ = ((lean_object*)(l_Lean_Doc_LinkRefView_of___closed__1));
lean_inc(v_stx_2206_);
v___x_2208_ = l_Lean_Syntax_isOfKind(v_stx_2206_, v___x_2207_);
if (v___x_2208_ == 0)
{
lean_object* v___x_2209_; 
lean_dec(v_stx_2206_);
v___x_2209_ = lean_box(0);
return v___x_2209_;
}
else
{
lean_object* v___x_2210_; lean_object* v_name_2211_; lean_object* v___x_2212_; uint8_t v___x_2213_; 
v___x_2210_ = lean_unsigned_to_nat(1u);
v_name_2211_ = l_Lean_Syntax_getArg(v_stx_2206_, v___x_2210_);
v___x_2212_ = ((lean_object*)(l_Lean_Doc_LinkTargetView_of___closed__6));
lean_inc(v_name_2211_);
v___x_2213_ = l_Lean_Syntax_isOfKind(v_name_2211_, v___x_2212_);
if (v___x_2213_ == 0)
{
lean_object* v___x_2214_; 
lean_dec(v_name_2211_);
lean_dec(v_stx_2206_);
v___x_2214_ = lean_box(0);
return v___x_2214_;
}
else
{
lean_object* v___x_2215_; lean_object* v_url_2216_; lean_object* v___x_2217_; uint8_t v___x_2218_; 
v___x_2215_ = lean_unsigned_to_nat(3u);
v_url_2216_ = l_Lean_Syntax_getArg(v_stx_2206_, v___x_2215_);
v___x_2217_ = ((lean_object*)(l_Lean_Doc_LinkRefView_of___closed__3));
lean_inc(v_url_2216_);
v___x_2218_ = l_Lean_Syntax_isOfKind(v_url_2216_, v___x_2217_);
if (v___x_2218_ == 0)
{
lean_object* v___x_2219_; 
lean_dec(v_url_2216_);
lean_dec(v_name_2211_);
lean_dec(v_stx_2206_);
v___x_2219_ = lean_box(0);
return v___x_2219_;
}
else
{
lean_object* v___x_2220_; lean_object* v_opener_2221_; lean_object* v___x_2222_; lean_object* v_closer_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; 
v___x_2220_ = lean_unsigned_to_nat(0u);
v_opener_2221_ = l_Lean_Syntax_getArg(v_stx_2206_, v___x_2220_);
v___x_2222_ = lean_unsigned_to_nat(2u);
v_closer_2223_ = l_Lean_Syntax_getArg(v_stx_2206_, v___x_2222_);
v___x_2224_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2224_, 0, v_stx_2206_);
lean_ctor_set(v___x_2224_, 1, v_opener_2221_);
lean_ctor_set(v___x_2224_, 2, v_name_2211_);
lean_ctor_set(v___x_2224_, 3, v_closer_2223_);
lean_ctor_set(v___x_2224_, 4, v_url_2216_);
v___x_2225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2225_, 0, v___x_2224_);
return v___x_2225_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteRefView_getName(lean_object* v_v_2226_){
_start:
{
lean_object* v_name_2227_; lean_object* v___x_2228_; 
v_name_2227_ = lean_ctor_get(v_v_2226_, 2);
v___x_2228_ = l_Lean_TSyntax_getVersoRefName(v_name_2227_);
return v___x_2228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteRefView_getName___boxed(lean_object* v_v_2229_){
_start:
{
lean_object* v_res_2230_; 
v_res_2230_ = l_Lean_Doc_FootnoteRefView_getName(v_v_2229_);
lean_dec_ref(v_v_2229_);
return v_res_2230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_FootnoteRefView_of(lean_object* v_stx_2238_){
_start:
{
lean_object* v___x_2239_; uint8_t v___x_2240_; 
v___x_2239_ = ((lean_object*)(l_Lean_Doc_FootnoteRefView_of___closed__1));
lean_inc(v_stx_2238_);
v___x_2240_ = l_Lean_Syntax_isOfKind(v_stx_2238_, v___x_2239_);
if (v___x_2240_ == 0)
{
lean_object* v___x_2241_; 
lean_dec(v_stx_2238_);
v___x_2241_ = lean_box(0);
return v___x_2241_;
}
else
{
lean_object* v___x_2242_; lean_object* v_name_2243_; lean_object* v___x_2244_; uint8_t v___x_2245_; 
v___x_2242_ = lean_unsigned_to_nat(1u);
v_name_2243_ = l_Lean_Syntax_getArg(v_stx_2238_, v___x_2242_);
v___x_2244_ = ((lean_object*)(l_Lean_Doc_LinkTargetView_of___closed__6));
lean_inc(v_name_2243_);
v___x_2245_ = l_Lean_Syntax_isOfKind(v_name_2243_, v___x_2244_);
if (v___x_2245_ == 0)
{
lean_object* v___x_2246_; 
lean_dec(v_name_2243_);
lean_dec(v_stx_2238_);
v___x_2246_ = lean_box(0);
return v___x_2246_;
}
else
{
lean_object* v___x_2247_; lean_object* v_opener_2248_; lean_object* v___x_2249_; lean_object* v_closer_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v_content_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; 
v___x_2247_ = lean_unsigned_to_nat(0u);
v_opener_2248_ = l_Lean_Syntax_getArg(v_stx_2238_, v___x_2247_);
v___x_2249_ = lean_unsigned_to_nat(2u);
v_closer_2250_ = l_Lean_Syntax_getArg(v_stx_2238_, v___x_2249_);
v___x_2251_ = lean_unsigned_to_nat(3u);
v___x_2252_ = l_Lean_Syntax_getArg(v_stx_2238_, v___x_2251_);
v_content_2253_ = l_Lean_Syntax_getArgs(v___x_2252_);
lean_dec(v___x_2252_);
v___x_2254_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2254_, 0, v_stx_2238_);
lean_ctor_set(v___x_2254_, 1, v_opener_2248_);
lean_ctor_set(v___x_2254_, 2, v_name_2243_);
lean_ctor_set(v___x_2254_, 3, v_closer_2250_);
lean_ctor_set(v___x_2254_, 4, v_content_2253_);
v___x_2255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2255_, 0, v___x_2254_);
return v___x_2255_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_MetadataView_fields_spec__0(size_t v_sz_2256_, size_t v_i_2257_, lean_object* v_bs_2258_){
_start:
{
uint8_t v___x_2259_; 
v___x_2259_ = lean_usize_dec_lt(v_i_2257_, v_sz_2256_);
if (v___x_2259_ == 0)
{
return v_bs_2258_;
}
else
{
lean_object* v_v_2260_; lean_object* v___x_2261_; lean_object* v_bs_x27_2262_; size_t v___x_2263_; size_t v___x_2264_; lean_object* v___x_2265_; 
v_v_2260_ = lean_array_uget(v_bs_2258_, v_i_2257_);
v___x_2261_ = lean_unsigned_to_nat(0u);
v_bs_x27_2262_ = lean_array_uset(v_bs_2258_, v_i_2257_, v___x_2261_);
v___x_2263_ = ((size_t)1ULL);
v___x_2264_ = lean_usize_add(v_i_2257_, v___x_2263_);
v___x_2265_ = lean_array_uset(v_bs_x27_2262_, v_i_2257_, v_v_2260_);
v_i_2257_ = v___x_2264_;
v_bs_2258_ = v___x_2265_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_MetadataView_fields_spec__0___boxed(lean_object* v_sz_2267_, lean_object* v_i_2268_, lean_object* v_bs_2269_){
_start:
{
size_t v_sz_boxed_2270_; size_t v_i_boxed_2271_; lean_object* v_res_2272_; 
v_sz_boxed_2270_ = lean_unbox_usize(v_sz_2267_);
lean_dec(v_sz_2267_);
v_i_boxed_2271_ = lean_unbox_usize(v_i_2268_);
lean_dec(v_i_2268_);
v_res_2272_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_MetadataView_fields_spec__0(v_sz_boxed_2270_, v_i_boxed_2271_, v_bs_2269_);
return v_res_2272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MetadataView_fields(lean_object* v_v_2273_){
_start:
{
lean_object* v_contents_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; size_t v_sz_2278_; size_t v___x_2279_; lean_object* v___x_2280_; 
v_contents_2274_ = lean_ctor_get(v_v_2273_, 2);
v___x_2275_ = lean_unsigned_to_nat(0u);
v___x_2276_ = l_Lean_Syntax_getArg(v_contents_2274_, v___x_2275_);
v___x_2277_ = l_Lean_Syntax_getSepArgs(v___x_2276_);
lean_dec(v___x_2276_);
v_sz_2278_ = lean_array_size(v___x_2277_);
v___x_2279_ = ((size_t)0ULL);
v___x_2280_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Doc_MetadataView_fields_spec__0(v_sz_2278_, v___x_2279_, v___x_2277_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MetadataView_fields___boxed(lean_object* v_v_2281_){
_start:
{
lean_object* v_res_2282_; 
v_res_2282_ = l_Lean_Doc_MetadataView_fields(v_v_2281_);
lean_dec_ref(v_v_2281_);
return v_res_2282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_MetadataView_of(lean_object* v_stx_2297_){
_start:
{
lean_object* v___x_2298_; uint8_t v___x_2299_; 
v___x_2298_ = ((lean_object*)(l_Lean_Doc_MetadataView_of___closed__1));
lean_inc(v_stx_2297_);
v___x_2299_ = l_Lean_Syntax_isOfKind(v_stx_2297_, v___x_2298_);
if (v___x_2299_ == 0)
{
lean_object* v___x_2300_; 
lean_dec(v_stx_2297_);
v___x_2300_ = lean_box(0);
return v___x_2300_;
}
else
{
lean_object* v___x_2301_; lean_object* v_contents_2302_; lean_object* v___x_2303_; uint8_t v___x_2304_; 
v___x_2301_ = lean_unsigned_to_nat(1u);
v_contents_2302_ = l_Lean_Syntax_getArg(v_stx_2297_, v___x_2301_);
v___x_2303_ = ((lean_object*)(l_Lean_Doc_MetadataView_of___closed__4));
lean_inc(v_contents_2302_);
v___x_2304_ = l_Lean_Syntax_isOfKind(v_contents_2302_, v___x_2303_);
if (v___x_2304_ == 0)
{
lean_object* v___x_2305_; 
lean_dec(v_contents_2302_);
lean_dec(v_stx_2297_);
v___x_2305_ = lean_box(0);
return v___x_2305_;
}
else
{
lean_object* v___x_2306_; lean_object* v_opener_2307_; lean_object* v___x_2308_; lean_object* v_closer_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; 
v___x_2306_ = lean_unsigned_to_nat(0u);
v_opener_2307_ = l_Lean_Syntax_getArg(v_stx_2297_, v___x_2306_);
v___x_2308_ = lean_unsigned_to_nat(2u);
v_closer_2309_ = l_Lean_Syntax_getArg(v_stx_2297_, v___x_2308_);
v___x_2310_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2310_, 0, v_stx_2297_);
lean_ctor_set(v___x_2310_, 1, v_opener_2307_);
lean_ctor_set(v___x_2310_, 2, v_contents_2302_);
lean_ctor_set(v___x_2310_, 3, v_closer_2309_);
v___x_2311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2311_, 0, v___x_2310_);
return v___x_2311_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorIdx___impl(lean_object* v_x_2312_){
_start:
{
lean_object* v___x_2313_; 
v___x_2313_ = lean_obj_tag_nat(v_x_2312_);
return v___x_2313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorIdx___impl___boxed(lean_object* v_x_2314_){
_start:
{
lean_object* v_res_2315_; 
v_res_2315_ = l_Lean_Doc_BlockView_ctorIdx___impl(v_x_2314_);
lean_dec_ref(v_x_2314_);
return v_res_2315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorElim___redArg(lean_object* v_t_2316_, lean_object* v_k_2317_){
_start:
{
lean_object* v_view_2318_; lean_object* v___x_2319_; 
v_view_2318_ = lean_ctor_get(v_t_2316_, 0);
lean_inc_ref(v_view_2318_);
lean_dec_ref(v_t_2316_);
v___x_2319_ = lean_apply_1(v_k_2317_, v_view_2318_);
return v___x_2319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorElim(lean_object* v_motive_2320_, lean_object* v_ctorIdx_2321_, lean_object* v_t_2322_, lean_object* v_h_2323_, lean_object* v_k_2324_){
_start:
{
lean_object* v___x_2325_; 
v___x_2325_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2322_, v_k_2324_);
return v___x_2325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ctorElim___boxed(lean_object* v_motive_2326_, lean_object* v_ctorIdx_2327_, lean_object* v_t_2328_, lean_object* v_h_2329_, lean_object* v_k_2330_){
_start:
{
lean_object* v_res_2331_; 
v_res_2331_ = l_Lean_Doc_BlockView_ctorElim(v_motive_2326_, v_ctorIdx_2327_, v_t_2328_, v_h_2329_, v_k_2330_);
lean_dec(v_ctorIdx_2327_);
return v_res_2331_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_para_elim___redArg(lean_object* v_t_2332_, lean_object* v_para_2333_){
_start:
{
lean_object* v___x_2334_; 
v___x_2334_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2332_, v_para_2333_);
return v___x_2334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_para_elim(lean_object* v_motive_2335_, lean_object* v_t_2336_, lean_object* v_h_2337_, lean_object* v_para_2338_){
_start:
{
lean_object* v___x_2339_; 
v___x_2339_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2336_, v_para_2338_);
return v___x_2339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ul_elim___redArg(lean_object* v_t_2340_, lean_object* v_ul_2341_){
_start:
{
lean_object* v___x_2342_; 
v___x_2342_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2340_, v_ul_2341_);
return v___x_2342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ul_elim(lean_object* v_motive_2343_, lean_object* v_t_2344_, lean_object* v_h_2345_, lean_object* v_ul_2346_){
_start:
{
lean_object* v___x_2347_; 
v___x_2347_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2344_, v_ul_2346_);
return v___x_2347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ol_elim___redArg(lean_object* v_t_2348_, lean_object* v_ol_2349_){
_start:
{
lean_object* v___x_2350_; 
v___x_2350_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2348_, v_ol_2349_);
return v___x_2350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_ol_elim(lean_object* v_motive_2351_, lean_object* v_t_2352_, lean_object* v_h_2353_, lean_object* v_ol_2354_){
_start:
{
lean_object* v___x_2355_; 
v___x_2355_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2352_, v_ol_2354_);
return v___x_2355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_dl_elim___redArg(lean_object* v_t_2356_, lean_object* v_dl_2357_){
_start:
{
lean_object* v___x_2358_; 
v___x_2358_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2356_, v_dl_2357_);
return v___x_2358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_dl_elim(lean_object* v_motive_2359_, lean_object* v_t_2360_, lean_object* v_h_2361_, lean_object* v_dl_2362_){
_start:
{
lean_object* v___x_2363_; 
v___x_2363_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2360_, v_dl_2362_);
return v___x_2363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_blockquote_elim___redArg(lean_object* v_t_2364_, lean_object* v_blockquote_2365_){
_start:
{
lean_object* v___x_2366_; 
v___x_2366_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2364_, v_blockquote_2365_);
return v___x_2366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_blockquote_elim(lean_object* v_motive_2367_, lean_object* v_t_2368_, lean_object* v_h_2369_, lean_object* v_blockquote_2370_){
_start:
{
lean_object* v___x_2371_; 
v___x_2371_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2368_, v_blockquote_2370_);
return v___x_2371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_codeblock_elim___redArg(lean_object* v_t_2372_, lean_object* v_codeblock_2373_){
_start:
{
lean_object* v___x_2374_; 
v___x_2374_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2372_, v_codeblock_2373_);
return v___x_2374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_codeblock_elim(lean_object* v_motive_2375_, lean_object* v_t_2376_, lean_object* v_h_2377_, lean_object* v_codeblock_2378_){
_start:
{
lean_object* v___x_2379_; 
v___x_2379_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2376_, v_codeblock_2378_);
return v___x_2379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_directive_elim___redArg(lean_object* v_t_2380_, lean_object* v_directive_2381_){
_start:
{
lean_object* v___x_2382_; 
v___x_2382_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2380_, v_directive_2381_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_directive_elim(lean_object* v_motive_2383_, lean_object* v_t_2384_, lean_object* v_h_2385_, lean_object* v_directive_2386_){
_start:
{
lean_object* v___x_2387_; 
v___x_2387_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2384_, v_directive_2386_);
return v___x_2387_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_command_elim___redArg(lean_object* v_t_2388_, lean_object* v_command_2389_){
_start:
{
lean_object* v___x_2390_; 
v___x_2390_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2388_, v_command_2389_);
return v___x_2390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_command_elim(lean_object* v_motive_2391_, lean_object* v_t_2392_, lean_object* v_h_2393_, lean_object* v_command_2394_){
_start:
{
lean_object* v___x_2395_; 
v___x_2395_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2392_, v_command_2394_);
return v___x_2395_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_header_elim___redArg(lean_object* v_t_2396_, lean_object* v_header_2397_){
_start:
{
lean_object* v___x_2398_; 
v___x_2398_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2396_, v_header_2397_);
return v___x_2398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_header_elim(lean_object* v_motive_2399_, lean_object* v_t_2400_, lean_object* v_h_2401_, lean_object* v_header_2402_){
_start:
{
lean_object* v___x_2403_; 
v___x_2403_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2400_, v_header_2402_);
return v___x_2403_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_linkRef_elim___redArg(lean_object* v_t_2404_, lean_object* v_linkRef_2405_){
_start:
{
lean_object* v___x_2406_; 
v___x_2406_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2404_, v_linkRef_2405_);
return v___x_2406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_linkRef_elim(lean_object* v_motive_2407_, lean_object* v_t_2408_, lean_object* v_h_2409_, lean_object* v_linkRef_2410_){
_start:
{
lean_object* v___x_2411_; 
v___x_2411_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2408_, v_linkRef_2410_);
return v___x_2411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_footnoteRef_elim___redArg(lean_object* v_t_2412_, lean_object* v_footnoteRef_2413_){
_start:
{
lean_object* v___x_2414_; 
v___x_2414_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2412_, v_footnoteRef_2413_);
return v___x_2414_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_footnoteRef_elim(lean_object* v_motive_2415_, lean_object* v_t_2416_, lean_object* v_h_2417_, lean_object* v_footnoteRef_2418_){
_start:
{
lean_object* v___x_2419_; 
v___x_2419_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2416_, v_footnoteRef_2418_);
return v___x_2419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_metadata_elim___redArg(lean_object* v_t_2420_, lean_object* v_metadata_2421_){
_start:
{
lean_object* v___x_2422_; 
v___x_2422_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2420_, v_metadata_2421_);
return v___x_2422_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_metadata_elim(lean_object* v_motive_2423_, lean_object* v_t_2424_, lean_object* v_h_2425_, lean_object* v_metadata_2426_){
_start:
{
lean_object* v___x_2427_; 
v___x_2427_ = l_Lean_Doc_BlockView_ctorElim___redArg(v_t_2424_, v_metadata_2426_);
return v___x_2427_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeParaViewBlockView___lam__0(lean_object* v_view_2432_){
_start:
{
lean_object* v___x_2433_; 
v___x_2433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2433_, 0, v_view_2432_);
return v___x_2433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeUnorderedListViewBlockView___lam__0(lean_object* v_view_2436_){
_start:
{
lean_object* v___x_2437_; 
v___x_2437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2437_, 0, v_view_2436_);
return v___x_2437_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeOrderedListViewBlockView___lam__0(lean_object* v_view_2440_){
_start:
{
lean_object* v___x_2441_; 
v___x_2441_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2441_, 0, v_view_2440_);
return v___x_2441_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeDescListViewBlockView___lam__0(lean_object* v_view_2444_){
_start:
{
lean_object* v___x_2445_; 
v___x_2445_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2445_, 0, v_view_2444_);
return v___x_2445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeBlockquoteViewBlockView___lam__0(lean_object* v_view_2448_){
_start:
{
lean_object* v___x_2449_; 
v___x_2449_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2449_, 0, v_view_2448_);
return v___x_2449_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeCodeBlockViewBlockView___lam__0(lean_object* v_view_2452_){
_start:
{
lean_object* v___x_2453_; 
v___x_2453_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2453_, 0, v_view_2452_);
return v___x_2453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeDirectiveViewBlockView___lam__0(lean_object* v_view_2456_){
_start:
{
lean_object* v___x_2457_; 
v___x_2457_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_2457_, 0, v_view_2456_);
return v___x_2457_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeCommandViewBlockView___lam__0(lean_object* v_view_2460_){
_start:
{
lean_object* v___x_2461_; 
v___x_2461_ = lean_alloc_ctor(7, 1, 0);
lean_ctor_set(v___x_2461_, 0, v_view_2460_);
return v___x_2461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeHeaderViewBlockView___lam__0(lean_object* v_view_2464_){
_start:
{
lean_object* v___x_2465_; 
v___x_2465_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v___x_2465_, 0, v_view_2464_);
return v___x_2465_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeLinkRefViewBlockView___lam__0(lean_object* v_view_2468_){
_start:
{
lean_object* v___x_2469_; 
v___x_2469_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_2469_, 0, v_view_2468_);
return v___x_2469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeFootnoteRefViewBlockView___lam__0(lean_object* v_view_2472_){
_start:
{
lean_object* v___x_2473_; 
v___x_2473_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_2473_, 0, v_view_2472_);
return v___x_2473_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_instCoeMetadataViewBlockView___lam__0(lean_object* v_view_2476_){
_start:
{
lean_object* v___x_2477_; 
v___x_2477_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v___x_2477_, 0, v_view_2476_);
return v___x_2477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_stx(lean_object* v_x_2480_){
_start:
{
lean_object* v_view_2481_; lean_object* v_stx_2482_; 
v_view_2481_ = lean_ctor_get(v_x_2480_, 0);
v_stx_2482_ = lean_ctor_get(v_view_2481_, 0);
lean_inc(v_stx_2482_);
return v_stx_2482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_stx___boxed(lean_object* v_x_2483_){
_start:
{
lean_object* v_res_2484_; 
v_res_2484_ = l_Lean_Doc_BlockView_stx(v_x_2483_);
lean_dec_ref(v_x_2483_);
return v_res_2484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_BlockView_of(lean_object* v_stx_2485_){
_start:
{
lean_object* v___x_2486_; 
lean_inc(v_stx_2485_);
v___x_2486_ = l_Lean_Doc_ParaView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2486_) == 0)
{
lean_object* v___x_2487_; 
lean_inc(v_stx_2485_);
v___x_2487_ = l_Lean_Doc_UnorderedListView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2487_) == 0)
{
lean_object* v___x_2488_; 
lean_inc(v_stx_2485_);
v___x_2488_ = l_Lean_Doc_OrderedListView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2488_) == 0)
{
lean_object* v___x_2489_; 
lean_inc(v_stx_2485_);
v___x_2489_ = l_Lean_Doc_DescListView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2489_) == 0)
{
lean_object* v___x_2490_; 
lean_inc(v_stx_2485_);
v___x_2490_ = l_Lean_Doc_BlockquoteView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2490_) == 0)
{
lean_object* v___x_2491_; 
lean_inc(v_stx_2485_);
v___x_2491_ = l_Lean_Doc_CodeBlockView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2491_) == 0)
{
lean_object* v___x_2492_; 
lean_inc(v_stx_2485_);
v___x_2492_ = l_Lean_Doc_DirectiveView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2492_) == 0)
{
lean_object* v___x_2493_; 
lean_inc(v_stx_2485_);
v___x_2493_ = l_Lean_Doc_CommandView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2493_) == 0)
{
lean_object* v___x_2494_; 
lean_inc(v_stx_2485_);
v___x_2494_ = l_Lean_Doc_HeaderView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2494_) == 0)
{
lean_object* v___x_2495_; 
lean_inc(v_stx_2485_);
v___x_2495_ = l_Lean_Doc_LinkRefView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2495_) == 0)
{
lean_object* v___x_2496_; 
lean_inc(v_stx_2485_);
v___x_2496_ = l_Lean_Doc_FootnoteRefView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2496_) == 0)
{
lean_object* v___x_2497_; 
v___x_2497_ = l_Lean_Doc_MetadataView_of(v_stx_2485_);
if (lean_obj_tag(v___x_2497_) == 0)
{
lean_object* v___x_2498_; 
v___x_2498_ = lean_box(0);
return v___x_2498_;
}
else
{
lean_object* v_val_2499_; lean_object* v___x_2501_; uint8_t v_isShared_2502_; uint8_t v_isSharedCheck_2507_; 
v_val_2499_ = lean_ctor_get(v___x_2497_, 0);
v_isSharedCheck_2507_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2507_ == 0)
{
v___x_2501_ = v___x_2497_;
v_isShared_2502_ = v_isSharedCheck_2507_;
goto v_resetjp_2500_;
}
else
{
lean_inc(v_val_2499_);
lean_dec(v___x_2497_);
v___x_2501_ = lean_box(0);
v_isShared_2502_ = v_isSharedCheck_2507_;
goto v_resetjp_2500_;
}
v_resetjp_2500_:
{
lean_object* v___x_2503_; lean_object* v___x_2505_; 
v___x_2503_ = lean_alloc_ctor(11, 1, 0);
lean_ctor_set(v___x_2503_, 0, v_val_2499_);
if (v_isShared_2502_ == 0)
{
lean_ctor_set(v___x_2501_, 0, v___x_2503_);
v___x_2505_ = v___x_2501_;
goto v_reusejp_2504_;
}
else
{
lean_object* v_reuseFailAlloc_2506_; 
v_reuseFailAlloc_2506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2506_, 0, v___x_2503_);
v___x_2505_ = v_reuseFailAlloc_2506_;
goto v_reusejp_2504_;
}
v_reusejp_2504_:
{
return v___x_2505_;
}
}
}
}
else
{
lean_object* v_val_2508_; lean_object* v___x_2510_; uint8_t v_isShared_2511_; uint8_t v_isSharedCheck_2516_; 
lean_dec(v_stx_2485_);
v_val_2508_ = lean_ctor_get(v___x_2496_, 0);
v_isSharedCheck_2516_ = !lean_is_exclusive(v___x_2496_);
if (v_isSharedCheck_2516_ == 0)
{
v___x_2510_ = v___x_2496_;
v_isShared_2511_ = v_isSharedCheck_2516_;
goto v_resetjp_2509_;
}
else
{
lean_inc(v_val_2508_);
lean_dec(v___x_2496_);
v___x_2510_ = lean_box(0);
v_isShared_2511_ = v_isSharedCheck_2516_;
goto v_resetjp_2509_;
}
v_resetjp_2509_:
{
lean_object* v___x_2512_; lean_object* v___x_2514_; 
v___x_2512_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v___x_2512_, 0, v_val_2508_);
if (v_isShared_2511_ == 0)
{
lean_ctor_set(v___x_2510_, 0, v___x_2512_);
v___x_2514_ = v___x_2510_;
goto v_reusejp_2513_;
}
else
{
lean_object* v_reuseFailAlloc_2515_; 
v_reuseFailAlloc_2515_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2515_, 0, v___x_2512_);
v___x_2514_ = v_reuseFailAlloc_2515_;
goto v_reusejp_2513_;
}
v_reusejp_2513_:
{
return v___x_2514_;
}
}
}
}
else
{
lean_object* v_val_2517_; lean_object* v___x_2519_; uint8_t v_isShared_2520_; uint8_t v_isSharedCheck_2525_; 
lean_dec(v_stx_2485_);
v_val_2517_ = lean_ctor_get(v___x_2495_, 0);
v_isSharedCheck_2525_ = !lean_is_exclusive(v___x_2495_);
if (v_isSharedCheck_2525_ == 0)
{
v___x_2519_ = v___x_2495_;
v_isShared_2520_ = v_isSharedCheck_2525_;
goto v_resetjp_2518_;
}
else
{
lean_inc(v_val_2517_);
lean_dec(v___x_2495_);
v___x_2519_ = lean_box(0);
v_isShared_2520_ = v_isSharedCheck_2525_;
goto v_resetjp_2518_;
}
v_resetjp_2518_:
{
lean_object* v___x_2521_; lean_object* v___x_2523_; 
v___x_2521_ = lean_alloc_ctor(9, 1, 0);
lean_ctor_set(v___x_2521_, 0, v_val_2517_);
if (v_isShared_2520_ == 0)
{
lean_ctor_set(v___x_2519_, 0, v___x_2521_);
v___x_2523_ = v___x_2519_;
goto v_reusejp_2522_;
}
else
{
lean_object* v_reuseFailAlloc_2524_; 
v_reuseFailAlloc_2524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2524_, 0, v___x_2521_);
v___x_2523_ = v_reuseFailAlloc_2524_;
goto v_reusejp_2522_;
}
v_reusejp_2522_:
{
return v___x_2523_;
}
}
}
}
else
{
lean_object* v_val_2526_; lean_object* v___x_2528_; uint8_t v_isShared_2529_; uint8_t v_isSharedCheck_2534_; 
lean_dec(v_stx_2485_);
v_val_2526_ = lean_ctor_get(v___x_2494_, 0);
v_isSharedCheck_2534_ = !lean_is_exclusive(v___x_2494_);
if (v_isSharedCheck_2534_ == 0)
{
v___x_2528_ = v___x_2494_;
v_isShared_2529_ = v_isSharedCheck_2534_;
goto v_resetjp_2527_;
}
else
{
lean_inc(v_val_2526_);
lean_dec(v___x_2494_);
v___x_2528_ = lean_box(0);
v_isShared_2529_ = v_isSharedCheck_2534_;
goto v_resetjp_2527_;
}
v_resetjp_2527_:
{
lean_object* v___x_2530_; lean_object* v___x_2532_; 
v___x_2530_ = lean_alloc_ctor(8, 1, 0);
lean_ctor_set(v___x_2530_, 0, v_val_2526_);
if (v_isShared_2529_ == 0)
{
lean_ctor_set(v___x_2528_, 0, v___x_2530_);
v___x_2532_ = v___x_2528_;
goto v_reusejp_2531_;
}
else
{
lean_object* v_reuseFailAlloc_2533_; 
v_reuseFailAlloc_2533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2533_, 0, v___x_2530_);
v___x_2532_ = v_reuseFailAlloc_2533_;
goto v_reusejp_2531_;
}
v_reusejp_2531_:
{
return v___x_2532_;
}
}
}
}
else
{
lean_object* v_val_2535_; lean_object* v___x_2537_; uint8_t v_isShared_2538_; uint8_t v_isSharedCheck_2543_; 
lean_dec(v_stx_2485_);
v_val_2535_ = lean_ctor_get(v___x_2493_, 0);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2493_);
if (v_isSharedCheck_2543_ == 0)
{
v___x_2537_ = v___x_2493_;
v_isShared_2538_ = v_isSharedCheck_2543_;
goto v_resetjp_2536_;
}
else
{
lean_inc(v_val_2535_);
lean_dec(v___x_2493_);
v___x_2537_ = lean_box(0);
v_isShared_2538_ = v_isSharedCheck_2543_;
goto v_resetjp_2536_;
}
v_resetjp_2536_:
{
lean_object* v___x_2539_; lean_object* v___x_2541_; 
v___x_2539_ = lean_alloc_ctor(7, 1, 0);
lean_ctor_set(v___x_2539_, 0, v_val_2535_);
if (v_isShared_2538_ == 0)
{
lean_ctor_set(v___x_2537_, 0, v___x_2539_);
v___x_2541_ = v___x_2537_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v___x_2539_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
}
else
{
lean_object* v_val_2544_; lean_object* v___x_2546_; uint8_t v_isShared_2547_; uint8_t v_isSharedCheck_2552_; 
lean_dec(v_stx_2485_);
v_val_2544_ = lean_ctor_get(v___x_2492_, 0);
v_isSharedCheck_2552_ = !lean_is_exclusive(v___x_2492_);
if (v_isSharedCheck_2552_ == 0)
{
v___x_2546_ = v___x_2492_;
v_isShared_2547_ = v_isSharedCheck_2552_;
goto v_resetjp_2545_;
}
else
{
lean_inc(v_val_2544_);
lean_dec(v___x_2492_);
v___x_2546_ = lean_box(0);
v_isShared_2547_ = v_isSharedCheck_2552_;
goto v_resetjp_2545_;
}
v_resetjp_2545_:
{
lean_object* v___x_2548_; lean_object* v___x_2550_; 
v___x_2548_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v___x_2548_, 0, v_val_2544_);
if (v_isShared_2547_ == 0)
{
lean_ctor_set(v___x_2546_, 0, v___x_2548_);
v___x_2550_ = v___x_2546_;
goto v_reusejp_2549_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v___x_2548_);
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
else
{
lean_object* v_val_2553_; lean_object* v___x_2555_; uint8_t v_isShared_2556_; uint8_t v_isSharedCheck_2561_; 
lean_dec(v_stx_2485_);
v_val_2553_ = lean_ctor_get(v___x_2491_, 0);
v_isSharedCheck_2561_ = !lean_is_exclusive(v___x_2491_);
if (v_isSharedCheck_2561_ == 0)
{
v___x_2555_ = v___x_2491_;
v_isShared_2556_ = v_isSharedCheck_2561_;
goto v_resetjp_2554_;
}
else
{
lean_inc(v_val_2553_);
lean_dec(v___x_2491_);
v___x_2555_ = lean_box(0);
v_isShared_2556_ = v_isSharedCheck_2561_;
goto v_resetjp_2554_;
}
v_resetjp_2554_:
{
lean_object* v___x_2557_; lean_object* v___x_2559_; 
v___x_2557_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2557_, 0, v_val_2553_);
if (v_isShared_2556_ == 0)
{
lean_ctor_set(v___x_2555_, 0, v___x_2557_);
v___x_2559_ = v___x_2555_;
goto v_reusejp_2558_;
}
else
{
lean_object* v_reuseFailAlloc_2560_; 
v_reuseFailAlloc_2560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2560_, 0, v___x_2557_);
v___x_2559_ = v_reuseFailAlloc_2560_;
goto v_reusejp_2558_;
}
v_reusejp_2558_:
{
return v___x_2559_;
}
}
}
}
else
{
lean_object* v_val_2562_; lean_object* v___x_2564_; uint8_t v_isShared_2565_; uint8_t v_isSharedCheck_2570_; 
lean_dec(v_stx_2485_);
v_val_2562_ = lean_ctor_get(v___x_2490_, 0);
v_isSharedCheck_2570_ = !lean_is_exclusive(v___x_2490_);
if (v_isSharedCheck_2570_ == 0)
{
v___x_2564_ = v___x_2490_;
v_isShared_2565_ = v_isSharedCheck_2570_;
goto v_resetjp_2563_;
}
else
{
lean_inc(v_val_2562_);
lean_dec(v___x_2490_);
v___x_2564_ = lean_box(0);
v_isShared_2565_ = v_isSharedCheck_2570_;
goto v_resetjp_2563_;
}
v_resetjp_2563_:
{
lean_object* v___x_2566_; lean_object* v___x_2568_; 
v___x_2566_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2566_, 0, v_val_2562_);
if (v_isShared_2565_ == 0)
{
lean_ctor_set(v___x_2564_, 0, v___x_2566_);
v___x_2568_ = v___x_2564_;
goto v_reusejp_2567_;
}
else
{
lean_object* v_reuseFailAlloc_2569_; 
v_reuseFailAlloc_2569_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2569_, 0, v___x_2566_);
v___x_2568_ = v_reuseFailAlloc_2569_;
goto v_reusejp_2567_;
}
v_reusejp_2567_:
{
return v___x_2568_;
}
}
}
}
else
{
lean_object* v_val_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2579_; 
lean_dec(v_stx_2485_);
v_val_2571_ = lean_ctor_get(v___x_2489_, 0);
v_isSharedCheck_2579_ = !lean_is_exclusive(v___x_2489_);
if (v_isSharedCheck_2579_ == 0)
{
v___x_2573_ = v___x_2489_;
v_isShared_2574_ = v_isSharedCheck_2579_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_val_2571_);
lean_dec(v___x_2489_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2579_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___x_2575_; lean_object* v___x_2577_; 
v___x_2575_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2575_, 0, v_val_2571_);
if (v_isShared_2574_ == 0)
{
lean_ctor_set(v___x_2573_, 0, v___x_2575_);
v___x_2577_ = v___x_2573_;
goto v_reusejp_2576_;
}
else
{
lean_object* v_reuseFailAlloc_2578_; 
v_reuseFailAlloc_2578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2578_, 0, v___x_2575_);
v___x_2577_ = v_reuseFailAlloc_2578_;
goto v_reusejp_2576_;
}
v_reusejp_2576_:
{
return v___x_2577_;
}
}
}
}
else
{
lean_object* v_val_2580_; lean_object* v___x_2582_; uint8_t v_isShared_2583_; uint8_t v_isSharedCheck_2588_; 
lean_dec(v_stx_2485_);
v_val_2580_ = lean_ctor_get(v___x_2488_, 0);
v_isSharedCheck_2588_ = !lean_is_exclusive(v___x_2488_);
if (v_isSharedCheck_2588_ == 0)
{
v___x_2582_ = v___x_2488_;
v_isShared_2583_ = v_isSharedCheck_2588_;
goto v_resetjp_2581_;
}
else
{
lean_inc(v_val_2580_);
lean_dec(v___x_2488_);
v___x_2582_ = lean_box(0);
v_isShared_2583_ = v_isSharedCheck_2588_;
goto v_resetjp_2581_;
}
v_resetjp_2581_:
{
lean_object* v___x_2584_; lean_object* v___x_2586_; 
v___x_2584_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_2584_, 0, v_val_2580_);
if (v_isShared_2583_ == 0)
{
lean_ctor_set(v___x_2582_, 0, v___x_2584_);
v___x_2586_ = v___x_2582_;
goto v_reusejp_2585_;
}
else
{
lean_object* v_reuseFailAlloc_2587_; 
v_reuseFailAlloc_2587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2587_, 0, v___x_2584_);
v___x_2586_ = v_reuseFailAlloc_2587_;
goto v_reusejp_2585_;
}
v_reusejp_2585_:
{
return v___x_2586_;
}
}
}
}
else
{
lean_object* v_val_2589_; lean_object* v___x_2591_; uint8_t v_isShared_2592_; uint8_t v_isSharedCheck_2597_; 
lean_dec(v_stx_2485_);
v_val_2589_ = lean_ctor_get(v___x_2487_, 0);
v_isSharedCheck_2597_ = !lean_is_exclusive(v___x_2487_);
if (v_isSharedCheck_2597_ == 0)
{
v___x_2591_ = v___x_2487_;
v_isShared_2592_ = v_isSharedCheck_2597_;
goto v_resetjp_2590_;
}
else
{
lean_inc(v_val_2589_);
lean_dec(v___x_2487_);
v___x_2591_ = lean_box(0);
v_isShared_2592_ = v_isSharedCheck_2597_;
goto v_resetjp_2590_;
}
v_resetjp_2590_:
{
lean_object* v___x_2593_; lean_object* v___x_2595_; 
v___x_2593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2593_, 0, v_val_2589_);
if (v_isShared_2592_ == 0)
{
lean_ctor_set(v___x_2591_, 0, v___x_2593_);
v___x_2595_ = v___x_2591_;
goto v_reusejp_2594_;
}
else
{
lean_object* v_reuseFailAlloc_2596_; 
v_reuseFailAlloc_2596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2596_, 0, v___x_2593_);
v___x_2595_ = v_reuseFailAlloc_2596_;
goto v_reusejp_2594_;
}
v_reusejp_2594_:
{
return v___x_2595_;
}
}
}
}
else
{
lean_object* v_val_2598_; lean_object* v___x_2600_; uint8_t v_isShared_2601_; uint8_t v_isSharedCheck_2606_; 
lean_dec(v_stx_2485_);
v_val_2598_ = lean_ctor_get(v___x_2486_, 0);
v_isSharedCheck_2606_ = !lean_is_exclusive(v___x_2486_);
if (v_isSharedCheck_2606_ == 0)
{
v___x_2600_ = v___x_2486_;
v_isShared_2601_ = v_isSharedCheck_2606_;
goto v_resetjp_2599_;
}
else
{
lean_inc(v_val_2598_);
lean_dec(v___x_2486_);
v___x_2600_ = lean_box(0);
v_isShared_2601_ = v_isSharedCheck_2606_;
goto v_resetjp_2599_;
}
v_resetjp_2599_:
{
lean_object* v___x_2602_; lean_object* v___x_2604_; 
v___x_2602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2602_, 0, v_val_2598_);
if (v_isShared_2601_ == 0)
{
lean_ctor_set(v___x_2600_, 0, v___x_2602_);
v___x_2604_ = v___x_2600_;
goto v_reusejp_2603_;
}
else
{
lean_object* v_reuseFailAlloc_2605_; 
v_reuseFailAlloc_2605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2605_, 0, v___x_2602_);
v___x_2604_ = v_reuseFailAlloc_2605_;
goto v_reusejp_2603_;
}
v_reusejp_2603_:
{
return v___x_2604_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_VersoInline_view(lean_object* v_stx_2607_){
_start:
{
lean_object* v___x_2608_; 
v___x_2608_ = l_Lean_Doc_InlineView_of(v_stx_2607_);
if (lean_obj_tag(v___x_2608_) == 0)
{
lean_object* v___x_2609_; 
v___x_2609_ = ((lean_object*)(l_Lean_Doc_instInhabitedInlineView_default));
return v___x_2609_;
}
else
{
lean_object* v_val_2610_; 
v_val_2610_ = lean_ctor_get(v___x_2608_, 0);
lean_inc(v_val_2610_);
lean_dec_ref_known(v___x_2608_, 1);
return v_val_2610_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Doc_VersoBlock_view(lean_object* v_stx_2611_){
_start:
{
lean_object* v___x_2612_; 
v___x_2612_ = l_Lean_Doc_BlockView_of(v_stx_2611_);
if (lean_obj_tag(v___x_2612_) == 0)
{
lean_object* v___x_2613_; 
v___x_2613_ = ((lean_object*)(l_Lean_Doc_instInhabitedBlockView_default));
return v___x_2613_;
}
else
{
lean_object* v_val_2614_; 
v_val_2614_ = lean_ctor_get(v___x_2612_, 0);
lean_inc(v_val_2614_);
lean_dec_ref_known(v___x_2612_, 1);
return v_val_2614_;
}
}
}
lean_object* runtime_initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser_Term_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Syntax(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DocString_View(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Term_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Doc_UnorderedListItemView_of___closed__5___boxed__const__1 = _init_l_Lean_Doc_UnorderedListItemView_of___closed__5___boxed__const__1();
lean_mark_persistent(l_Lean_Doc_UnorderedListItemView_of___closed__5___boxed__const__1);
l_Lean_Doc_UnorderedListItemView_of___closed__6___boxed__const__1 = _init_l_Lean_Doc_UnorderedListItemView_of___closed__6___boxed__const__1();
lean_mark_persistent(l_Lean_Doc_UnorderedListItemView_of___closed__6___boxed__const__1);
l_Lean_Doc_UnorderedListItemView_of___closed__7___boxed__const__1 = _init_l_Lean_Doc_UnorderedListItemView_of___closed__7___boxed__const__1();
lean_mark_persistent(l_Lean_Doc_UnorderedListItemView_of___closed__7___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_DocString_Syntax(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DocString_View(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_DocString_Types(uint8_t builtin);
lean_object* initialize_Lean_Parser_Term_Basic(uint8_t builtin);
lean_object* initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* initialize_Lean_DocString_Syntax(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DocString_View(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_DocString_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Term_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_View(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DocString_View(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DocString_View(builtin);
}
#ifdef __cplusplus
}
#endif
