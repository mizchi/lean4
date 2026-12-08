// Lean compiler output
// Module: Init.System.FilePath
// Imports: import Init.Data.String.Modify import Init.Data.String.Search import Init.Data.String.Iterate public import Init.Data.ToString.Basic import Init.Data.Iterators.Consumers.Collect import Init.System.Platform import Init.Data.String.Length import Init.Data.Iterators.Combinators.Take import Init.Data.Iterators.Consumers.Access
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
extern uint8_t l_System_Platform_isWindows;
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_set(lean_object*, lean_object*, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t l_Option_instDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_instDecidableEqPos___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_next_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_next_x21(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
static const lean_string_object l_System_instInhabitedFilePath_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_System_instInhabitedFilePath_default___closed__0 = (const lean_object*)&l_System_instInhabitedFilePath_default___closed__0_value;
LEAN_EXPORT const lean_object* l_System_instInhabitedFilePath_default = (const lean_object*)&l_System_instInhabitedFilePath_default___closed__0_value;
LEAN_EXPORT const lean_object* l_System_instInhabitedFilePath = (const lean_object*)&l_System_instInhabitedFilePath_default___closed__0_value;
LEAN_EXPORT uint8_t l_System_instDecidableEqFilePath_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_instDecidableEqFilePath_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_System_instDecidableEqFilePath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_instDecidableEqFilePath___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_System_instHashableFilePath_hash(lean_object*);
LEAN_EXPORT lean_object* l_System_instHashableFilePath_hash___boxed(lean_object*);
static const lean_closure_object l_System_instHashableFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_System_instHashableFilePath_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_System_instHashableFilePath___closed__0 = (const lean_object*)&l_System_instHashableFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_System_instHashableFilePath = (const lean_object*)&l_System_instHashableFilePath___closed__0_value;
static const lean_string_object l_System_instReprFilePath___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "FilePath.mk "};
static const lean_object* l_System_instReprFilePath___lam__0___closed__0 = (const lean_object*)&l_System_instReprFilePath___lam__0___closed__0_value;
static const lean_ctor_object l_System_instReprFilePath___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_System_instReprFilePath___lam__0___closed__0_value)}};
static const lean_object* l_System_instReprFilePath___lam__0___closed__1 = (const lean_object*)&l_System_instReprFilePath___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_System_instReprFilePath___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_instReprFilePath___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_System_instReprFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_System_instReprFilePath___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_System_instReprFilePath___closed__0 = (const lean_object*)&l_System_instReprFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_System_instReprFilePath = (const lean_object*)&l_System_instReprFilePath___closed__0_value;
LEAN_EXPORT lean_object* l_System_instToStringFilePath___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_System_instToStringFilePath___lam__0___boxed(lean_object*);
static const lean_closure_object l_System_instToStringFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_System_instToStringFilePath___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_System_instToStringFilePath___closed__0 = (const lean_object*)&l_System_instToStringFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_System_instToStringFilePath = (const lean_object*)&l_System_instToStringFilePath___closed__0_value;
LEAN_EXPORT uint32_t l_System_FilePath_pathSeparator;
LEAN_EXPORT lean_object* l_System_FilePath_pathSeparators___closed__0___boxed__const__1;
static lean_once_cell_t l_System_FilePath_pathSeparators___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_FilePath_pathSeparators___closed__0;
LEAN_EXPORT lean_object* l_System_FilePath_pathSeparators___closed__1___boxed__const__1;
static lean_once_cell_t l_System_FilePath_pathSeparators___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_FilePath_pathSeparators___closed__1;
LEAN_EXPORT lean_object* l_System_FilePath_pathSeparators;
LEAN_EXPORT uint32_t l_System_FilePath_extSeparator;
static const lean_string_object l_System_FilePath_exeExtension___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "exe"};
static const lean_object* l_System_FilePath_exeExtension___closed__0 = (const lean_object*)&l_System_FilePath_exeExtension___closed__0_value;
LEAN_EXPORT lean_object* l_System_FilePath_exeExtension;
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter___closed__0 = (const lean_object*)&l___private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00System_FilePath_normalize_spec__0(uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00System_FilePath_normalize_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_mapAux___at___00System_FilePath_normalize_spec__1(lean_object*, lean_object*);
static lean_once_cell_t l_System_FilePath_normalize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_FilePath_normalize___closed__0;
static lean_once_cell_t l_System_FilePath_normalize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_System_FilePath_normalize___closed__1;
LEAN_EXPORT lean_object* l_System_FilePath_normalize(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00System_FilePath_isAbsolute_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00System_FilePath_isAbsolute_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_isAbsolute___closed__0___boxed__const__1;
static lean_once_cell_t l_System_FilePath_isAbsolute___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_FilePath_isAbsolute___closed__0;
LEAN_EXPORT uint8_t l_System_FilePath_isAbsolute(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_isAbsolute___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_System_FilePath_isRelative(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_isRelative___boxed(lean_object*);
static lean_once_cell_t l_System_FilePath_join___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_FilePath_join___closed__0;
LEAN_EXPORT lean_object* l_System_FilePath_join(lean_object*, lean_object*);
static const lean_closure_object l_System_FilePath_instDiv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_System_FilePath_join, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_System_FilePath_instDiv___closed__0 = (const lean_object*)&l_System_FilePath_instDiv___closed__0_value;
LEAN_EXPORT const lean_object* l_System_FilePath_instDiv = (const lean_object*)&l_System_FilePath_instDiv___closed__0_value;
LEAN_EXPORT const lean_object* l_System_FilePath_instHDivString = (const lean_object*)&l_System_FilePath_instDiv___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_FilePath_0__System_FilePath_posOfLastSep(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_System_FilePath_0__System_FilePath_afterRootDirectory(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_parent(lean_object*);
static const lean_string_object l_System_FilePath_fileName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_System_FilePath_fileName___closed__0 = (const lean_object*)&l_System_FilePath_fileName___closed__0_value;
static const lean_string_object l_System_FilePath_fileName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ".."};
static const lean_object* l_System_FilePath_fileName___closed__1 = (const lean_object*)&l_System_FilePath_fileName___closed__1_value;
LEAN_EXPORT lean_object* l_System_FilePath_fileName(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_fileStem(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_extension(lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_withFileName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_addExtension___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_FilePath_withExtension___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0;
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__1;
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2;
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__3;
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__4;
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__5;
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__6 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__6_value;
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__6_value)}};
static const lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__7 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_System_FilePath_components___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_System_FilePath_components___closed__0 = (const lean_object*)&l_System_FilePath_components___closed__0_value;
LEAN_EXPORT lean_object* l_System_FilePath_components(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_mkFilePath(lean_object*);
LEAN_EXPORT lean_object* l_System_instCoeStringFilePath___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_System_instCoeStringFilePath___lam__0___boxed(lean_object*);
static const lean_closure_object l_System_instCoeStringFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_System_instCoeStringFilePath___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_System_instCoeStringFilePath___closed__0 = (const lean_object*)&l_System_instCoeStringFilePath___closed__0_value;
LEAN_EXPORT const lean_object* l_System_instCoeStringFilePath = (const lean_object*)&l_System_instCoeStringFilePath___closed__0_value;
LEAN_EXPORT uint32_t l_System_SearchPath_separator;
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_System_SearchPath_parse(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00System_SearchPath_toString_spec__0(lean_object*, lean_object*);
static lean_once_cell_t l_System_SearchPath_toString___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_System_SearchPath_toString___closed__0;
LEAN_EXPORT lean_object* l_System_SearchPath_toString(lean_object*);
LEAN_EXPORT uint8_t l_System_instDecidableEqFilePath_decEq(lean_object* v_x_4_, lean_object* v_x_5_){
_start:
{
uint8_t v___x_6_; 
v___x_6_ = lean_string_dec_eq(v_x_4_, v_x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_System_instDecidableEqFilePath_decEq___boxed(lean_object* v_x_7_, lean_object* v_x_8_){
_start:
{
uint8_t v_res_9_; lean_object* v_r_10_; 
v_res_9_ = l_System_instDecidableEqFilePath_decEq(v_x_7_, v_x_8_);
lean_dec_ref(v_x_8_);
lean_dec_ref(v_x_7_);
v_r_10_ = lean_box(v_res_9_);
return v_r_10_;
}
}
LEAN_EXPORT uint8_t l_System_instDecidableEqFilePath(lean_object* v_x_11_, lean_object* v_x_12_){
_start:
{
uint8_t v___x_13_; 
v___x_13_ = lean_string_dec_eq(v_x_11_, v_x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_System_instDecidableEqFilePath___boxed(lean_object* v_x_14_, lean_object* v_x_15_){
_start:
{
uint8_t v_res_16_; lean_object* v_r_17_; 
v_res_16_ = l_System_instDecidableEqFilePath(v_x_14_, v_x_15_);
lean_dec_ref(v_x_15_);
lean_dec_ref(v_x_14_);
v_r_17_ = lean_box(v_res_16_);
return v_r_17_;
}
}
LEAN_EXPORT uint64_t l_System_instHashableFilePath_hash(lean_object* v_x_18_){
_start:
{
uint64_t v___x_19_; uint64_t v___x_20_; uint64_t v___x_21_; 
v___x_19_ = 0ULL;
v___x_20_ = lean_string_hash(v_x_18_);
v___x_21_ = lean_uint64_mix_hash(v___x_19_, v___x_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_System_instHashableFilePath_hash___boxed(lean_object* v_x_22_){
_start:
{
uint64_t v_res_23_; lean_object* v_r_24_; 
v_res_23_ = l_System_instHashableFilePath_hash(v_x_22_);
lean_dec_ref(v_x_22_);
v_r_24_ = lean_box_uint64(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT lean_object* l_System_instReprFilePath___lam__0(lean_object* v_p_30_, lean_object* v___y_31_){
_start:
{
lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; 
v___x_32_ = ((lean_object*)(l_System_instReprFilePath___lam__0___closed__1));
v___x_33_ = l_String_quote(v_p_30_);
v___x_34_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_34_, 0, v___x_33_);
v___x_35_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_35_, 0, v___x_32_);
lean_ctor_set(v___x_35_, 1, v___x_34_);
v___x_36_ = l_Repr_addAppParen(v___x_35_, v___y_31_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_System_instReprFilePath___lam__0___boxed(lean_object* v_p_37_, lean_object* v___y_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_System_instReprFilePath___lam__0(v_p_37_, v___y_38_);
lean_dec(v___y_38_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_System_instToStringFilePath___lam__0(lean_object* v_p_42_){
_start:
{
lean_inc_ref(v_p_42_);
return v_p_42_;
}
}
LEAN_EXPORT lean_object* l_System_instToStringFilePath___lam__0___boxed(lean_object* v_p_43_){
_start:
{
lean_object* v_res_44_; 
v_res_44_ = l_System_instToStringFilePath___lam__0(v_p_43_);
lean_dec_ref(v_p_43_);
return v_res_44_;
}
}
static uint32_t _init_l_System_FilePath_pathSeparator(void){
_start:
{
uint8_t v___x_47_; 
v___x_47_ = l_System_Platform_isWindows;
if (v___x_47_ == 0)
{
uint32_t v___x_48_; 
v___x_48_ = 47;
return v___x_48_;
}
else
{
uint32_t v___x_49_; 
v___x_49_ = 92;
return v___x_49_;
}
}
}
static lean_object* _init_l_System_FilePath_pathSeparators___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_50_; lean_object* v___x_51_; 
v___x_50_ = 47;
v___x_51_ = lean_box_uint32(v___x_50_);
return v___x_51_;
}
}
static lean_object* _init_l_System_FilePath_pathSeparators___closed__0(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_52_ = lean_box(0);
v___x_53_ = l_System_FilePath_pathSeparators___closed__0___boxed__const__1;
v___x_54_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_54_, 0, v___x_53_);
lean_ctor_set(v___x_54_, 1, v___x_52_);
return v___x_54_;
}
}
static lean_object* _init_l_System_FilePath_pathSeparators___closed__1___boxed__const__1(void){
_start:
{
uint32_t v___x_55_; lean_object* v___x_56_; 
v___x_55_ = 92;
v___x_56_ = lean_box_uint32(v___x_55_);
return v___x_56_;
}
}
static lean_object* _init_l_System_FilePath_pathSeparators___closed__1(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_57_ = lean_obj_once(&l_System_FilePath_pathSeparators___closed__0, &l_System_FilePath_pathSeparators___closed__0_once, _init_l_System_FilePath_pathSeparators___closed__0);
v___x_58_ = l_System_FilePath_pathSeparators___closed__1___boxed__const__1;
v___x_59_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_59_, 0, v___x_58_);
lean_ctor_set(v___x_59_, 1, v___x_57_);
return v___x_59_;
}
}
static lean_object* _init_l_System_FilePath_pathSeparators(void){
_start:
{
uint8_t v___x_60_; 
v___x_60_ = l_System_Platform_isWindows;
if (v___x_60_ == 0)
{
lean_object* v___x_61_; 
v___x_61_ = lean_obj_once(&l_System_FilePath_pathSeparators___closed__0, &l_System_FilePath_pathSeparators___closed__0_once, _init_l_System_FilePath_pathSeparators___closed__0);
return v___x_61_;
}
else
{
lean_object* v___x_62_; 
v___x_62_ = lean_obj_once(&l_System_FilePath_pathSeparators___closed__1, &l_System_FilePath_pathSeparators___closed__1_once, _init_l_System_FilePath_pathSeparators___closed__1);
return v___x_62_;
}
}
}
static uint32_t _init_l_System_FilePath_extSeparator(void){
_start:
{
uint32_t v___x_63_; 
v___x_63_ = 46;
return v___x_63_;
}
}
static lean_object* _init_l_System_FilePath_exeExtension(void){
_start:
{
uint8_t v___x_65_; 
v___x_65_ = l_System_Platform_isWindows;
if (v___x_65_ == 0)
{
lean_object* v___x_66_; 
v___x_66_ = ((lean_object*)(l_System_instInhabitedFilePath_default___closed__0));
return v___x_66_;
}
else
{
lean_object* v___x_67_; 
v___x_67_ = ((lean_object*)(l_System_FilePath_exeExtension___closed__0));
return v___x_67_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___redArg(lean_object* v___x_68_, lean_object* v___x_69_, lean_object* v___x_70_, lean_object* v_countdown_71_, lean_object* v_inner_72_, lean_object* v_b_73_){
_start:
{
lean_object* v___x_74_; uint8_t v___x_75_; 
v___x_74_ = lean_unsigned_to_nat(1u);
v___x_75_ = lean_nat_dec_eq(v_countdown_71_, v___x_74_);
if (v___x_75_ == 0)
{
uint8_t v_decide_76_; 
v_decide_76_ = lean_nat_dec_eq(v_inner_72_, v___x_70_);
if (v_decide_76_ == 0)
{
lean_object* v___x_77_; uint32_t v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_77_ = lean_string_utf8_next_fast(v___x_69_, v_inner_72_);
v___x_78_ = lean_string_utf8_get_fast(v___x_69_, v_inner_72_);
lean_dec(v_inner_72_);
v___x_79_ = lean_nat_sub(v_countdown_71_, v___x_74_);
lean_dec(v_countdown_71_);
v___x_80_ = lean_box_uint32(v___x_78_);
v___x_81_ = lean_array_push(v_b_73_, v___x_80_);
v_countdown_71_ = v___x_79_;
v_inner_72_ = v___x_77_;
v_b_73_ = v___x_81_;
goto _start;
}
else
{
lean_dec(v_inner_72_);
lean_dec(v_countdown_71_);
return v_b_73_;
}
}
else
{
lean_dec(v_inner_72_);
lean_dec(v_countdown_71_);
return v_b_73_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___redArg___boxed(lean_object* v___x_83_, lean_object* v___x_84_, lean_object* v___x_85_, lean_object* v_countdown_86_, lean_object* v_inner_87_, lean_object* v_b_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___redArg(v___x_83_, v___x_84_, v___x_85_, v_countdown_86_, v_inner_87_, v_b_88_);
lean_dec(v___x_85_);
lean_dec_ref(v___x_84_);
lean_dec_ref(v___x_83_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter(lean_object* v_p_92_){
_start:
{
uint8_t v___x_93_; 
v___x_93_ = l_System_Platform_isWindows;
if (v___x_93_ == 0)
{
return v_p_92_;
}
else
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_94_ = lean_unsigned_to_nat(0u);
v___x_95_ = lean_string_utf8_byte_size(v_p_92_);
lean_inc_ref(v_p_92_);
v___x_96_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_96_, 0, v_p_92_);
lean_ctor_set(v___x_96_, 1, v___x_94_);
lean_ctor_set(v___x_96_, 2, v___x_95_);
v___x_97_ = lean_unsigned_to_nat(3u);
v___x_98_ = ((lean_object*)(l___private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter___closed__0));
v___x_99_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___redArg(v___x_96_, v_p_92_, v___x_95_, v___x_97_, v___x_94_, v___x_98_);
lean_dec_ref_known(v___x_96_, 3);
v___x_100_ = lean_array_to_list(v___x_99_);
if (lean_obj_tag(v___x_100_) == 1)
{
lean_object* v_tail_101_; 
v_tail_101_ = lean_ctor_get(v___x_100_, 1);
lean_inc(v_tail_101_);
if (lean_obj_tag(v_tail_101_) == 1)
{
lean_object* v_head_102_; lean_object* v_head_103_; lean_object* v_tail_104_; uint32_t v___x_105_; uint32_t v___x_106_; uint8_t v___x_107_; 
v_head_102_ = lean_ctor_get(v___x_100_, 0);
lean_inc(v_head_102_);
lean_dec_ref_known(v___x_100_, 2);
v_head_103_ = lean_ctor_get(v_tail_101_, 0);
lean_inc(v_head_103_);
v_tail_104_ = lean_ctor_get(v_tail_101_, 1);
lean_inc(v_tail_104_);
lean_dec_ref_known(v_tail_101_, 2);
v___x_105_ = 58;
v___x_106_ = lean_unbox_uint32(v_head_103_);
lean_dec(v_head_103_);
v___x_107_ = lean_uint32_dec_eq(v___x_106_, v___x_105_);
if (v___x_107_ == 0)
{
lean_dec(v_tail_104_);
lean_dec(v_head_102_);
return v_p_92_;
}
else
{
if (lean_obj_tag(v_tail_104_) == 0)
{
uint32_t v___x_108_; uint32_t v___x_109_; uint8_t v___x_110_; 
v___x_108_ = 97;
v___x_109_ = lean_unbox_uint32(v_head_102_);
v___x_110_ = lean_uint32_dec_le(v___x_108_, v___x_109_);
if (v___x_110_ == 0)
{
lean_dec(v_head_102_);
return v_p_92_;
}
else
{
uint32_t v___x_111_; uint32_t v___x_112_; uint8_t v___x_113_; 
v___x_111_ = 122;
v___x_112_ = lean_unbox_uint32(v_head_102_);
lean_dec(v_head_102_);
v___x_113_ = lean_uint32_dec_le(v___x_112_, v___x_111_);
if (v___x_113_ == 0)
{
return v_p_92_;
}
else
{
uint32_t v___x_114_; uint8_t v___x_115_; 
v___x_114_ = lean_string_utf8_get(v_p_92_, v___x_94_);
v___x_115_ = lean_uint32_dec_le(v___x_108_, v___x_114_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; 
v___x_116_ = lean_string_utf8_set(v_p_92_, v___x_94_, v___x_114_);
return v___x_116_;
}
else
{
uint8_t v___x_117_; 
v___x_117_ = lean_uint32_dec_le(v___x_114_, v___x_111_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; 
v___x_118_ = lean_string_utf8_set(v_p_92_, v___x_94_, v___x_114_);
return v___x_118_;
}
else
{
uint32_t v___x_119_; uint32_t v___x_120_; lean_object* v___x_121_; 
v___x_119_ = 4294967264;
v___x_120_ = lean_uint32_add(v___x_114_, v___x_119_);
v___x_121_ = lean_string_utf8_set(v_p_92_, v___x_94_, v___x_120_);
return v___x_121_;
}
}
}
}
}
else
{
lean_dec(v_tail_104_);
lean_dec(v_head_102_);
return v_p_92_;
}
}
}
else
{
lean_dec_ref_known(v___x_100_, 2);
lean_dec(v_tail_101_);
return v_p_92_;
}
}
else
{
lean_dec(v___x_100_);
return v_p_92_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat(lean_object* v___x_122_, lean_object* v___x_123_, lean_object* v___x_124_, lean_object* v_inst_125_, lean_object* v_R_126_, lean_object* v_countdown_127_, lean_object* v_inner_128_, lean_object* v_b_129_){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___redArg(v___x_122_, v___x_123_, v___x_124_, v_countdown_127_, v_inner_128_, v_b_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___boxed(lean_object* v___x_131_, lean_object* v___x_132_, lean_object* v___x_133_, lean_object* v_inst_134_, lean_object* v_R_135_, lean_object* v_countdown_136_, lean_object* v_inner_137_, lean_object* v_b_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat(v___x_131_, v___x_132_, v___x_133_, v_inst_134_, v_R_135_, v_countdown_136_, v_inner_137_, v_b_138_);
lean_dec(v___x_133_);
lean_dec_ref(v___x_132_);
lean_dec_ref(v___x_131_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0(lean_object* v___x_140_, lean_object* v___x_141_, lean_object* v___x_142_, lean_object* v_inst_143_, lean_object* v_R_144_, lean_object* v_a_145_, lean_object* v_b_146_){
_start:
{
lean_object* v___f_147_; lean_object* v___f_148_; lean_object* v___x_149_; 
v___f_147_ = lean_ctor_get(v_a_145_, 0);
lean_inc(v___f_147_);
v___f_148_ = lean_ctor_get(v_a_145_, 1);
lean_inc(v___f_148_);
lean_dec_ref(v_a_145_);
v___x_149_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___flat___redArg(v___x_140_, v___x_141_, v___x_142_, v___f_147_, v___f_148_, v_b_146_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0___boxed(lean_object* v___x_150_, lean_object* v___x_151_, lean_object* v___x_152_, lean_object* v_inst_153_, lean_object* v_R_154_, lean_object* v_a_155_, lean_object* v_b_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter_spec__0(v___x_150_, v___x_151_, v___x_152_, v_inst_153_, v_R_154_, v_a_155_, v_b_156_);
lean_dec(v___x_152_);
lean_dec_ref(v___x_151_);
lean_dec_ref(v___x_150_);
return v_res_157_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00System_FilePath_normalize_spec__0(uint32_t v_a_158_, lean_object* v_x_159_){
_start:
{
if (lean_obj_tag(v_x_159_) == 0)
{
uint8_t v___x_160_; 
v___x_160_ = 0;
return v___x_160_;
}
else
{
lean_object* v_head_161_; lean_object* v_tail_162_; uint32_t v___x_163_; uint8_t v___x_164_; 
v_head_161_ = lean_ctor_get(v_x_159_, 0);
v_tail_162_ = lean_ctor_get(v_x_159_, 1);
v___x_163_ = lean_unbox_uint32(v_head_161_);
v___x_164_ = lean_uint32_dec_eq(v_a_158_, v___x_163_);
if (v___x_164_ == 0)
{
v_x_159_ = v_tail_162_;
goto _start;
}
else
{
return v___x_164_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00System_FilePath_normalize_spec__0___boxed(lean_object* v_a_166_, lean_object* v_x_167_){
_start:
{
uint32_t v_a_boxed_168_; uint8_t v_res_169_; lean_object* v_r_170_; 
v_a_boxed_168_ = lean_unbox_uint32(v_a_166_);
lean_dec(v_a_166_);
v_res_169_ = l_List_elem___at___00System_FilePath_normalize_spec__0(v_a_boxed_168_, v_x_167_);
lean_dec(v_x_167_);
v_r_170_ = lean_box(v_res_169_);
return v_r_170_;
}
}
LEAN_EXPORT lean_object* l_String_mapAux___at___00System_FilePath_normalize_spec__1(lean_object* v_s_171_, lean_object* v_p_172_){
_start:
{
lean_object* v___x_173_; uint8_t v_decide_174_; 
v___x_173_ = lean_string_utf8_byte_size(v_s_171_);
v_decide_174_ = lean_nat_dec_eq(v_p_172_, v___x_173_);
if (v_decide_174_ == 0)
{
lean_object* v___y_176_; lean_object* v___y_177_; uint32_t v___y_181_; lean_object* v___x_193_; uint32_t v___x_194_; uint8_t v___x_195_; 
v___x_193_ = l_System_FilePath_pathSeparators;
v___x_194_ = lean_string_utf8_get_fast(v_s_171_, v_p_172_);
v___x_195_ = l_List_elem___at___00System_FilePath_normalize_spec__0(v___x_194_, v___x_193_);
if (v___x_195_ == 0)
{
v___y_181_ = v___x_194_;
goto v___jp_180_;
}
else
{
uint32_t v___x_196_; 
v___x_196_ = l_System_FilePath_pathSeparator;
v___y_181_ = v___x_196_;
goto v___jp_180_;
}
v___jp_175_:
{
lean_object* v___x_178_; 
v___x_178_ = lean_nat_add(v_p_172_, v___y_177_);
lean_dec(v_p_172_);
v_s_171_ = v___y_176_;
v_p_172_ = v___x_178_;
goto _start;
}
v___jp_180_:
{
lean_object* v___x_182_; uint32_t v___x_183_; uint8_t v___x_184_; 
lean_inc(v_p_172_);
v___x_182_ = lean_string_utf8_set(v_s_171_, v_p_172_, v___y_181_);
v___x_183_ = 127;
v___x_184_ = lean_uint32_dec_le(v___y_181_, v___x_183_);
if (v___x_184_ == 0)
{
uint32_t v___x_185_; uint8_t v___x_186_; 
v___x_185_ = 2047;
v___x_186_ = lean_uint32_dec_le(v___y_181_, v___x_185_);
if (v___x_186_ == 0)
{
uint32_t v___x_187_; uint8_t v___x_188_; 
v___x_187_ = 65535;
v___x_188_ = lean_uint32_dec_le(v___y_181_, v___x_187_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; 
v___x_189_ = lean_unsigned_to_nat(4u);
v___y_176_ = v___x_182_;
v___y_177_ = v___x_189_;
goto v___jp_175_;
}
else
{
lean_object* v___x_190_; 
v___x_190_ = lean_unsigned_to_nat(3u);
v___y_176_ = v___x_182_;
v___y_177_ = v___x_190_;
goto v___jp_175_;
}
}
else
{
lean_object* v___x_191_; 
v___x_191_ = lean_unsigned_to_nat(2u);
v___y_176_ = v___x_182_;
v___y_177_ = v___x_191_;
goto v___jp_175_;
}
}
else
{
lean_object* v___x_192_; 
v___x_192_ = lean_unsigned_to_nat(1u);
v___y_176_ = v___x_182_;
v___y_177_ = v___x_192_;
goto v___jp_175_;
}
}
}
else
{
lean_dec(v_p_172_);
return v_s_171_;
}
}
}
static lean_object* _init_l_System_FilePath_normalize___closed__0(void){
_start:
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = l_System_FilePath_pathSeparators;
v___x_198_ = l_List_lengthTR___redArg(v___x_197_);
return v___x_198_;
}
}
static uint8_t _init_l_System_FilePath_normalize___closed__1(void){
_start:
{
lean_object* v___x_199_; lean_object* v___x_200_; uint8_t v___x_201_; 
v___x_199_ = lean_unsigned_to_nat(1u);
v___x_200_ = lean_obj_once(&l_System_FilePath_normalize___closed__0, &l_System_FilePath_normalize___closed__0_once, _init_l_System_FilePath_normalize___closed__0);
v___x_201_ = lean_nat_dec_eq(v___x_200_, v___x_199_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_normalize(lean_object* v_p_202_){
_start:
{
lean_object* v_p_203_; uint8_t v___x_204_; 
v_p_203_ = l___private_Init_System_FilePath_0__System_FilePath_normalize_normalizeDriveLetter(v_p_202_);
v___x_204_ = lean_uint8_once(&l_System_FilePath_normalize___closed__1, &l_System_FilePath_normalize___closed__1_once, _init_l_System_FilePath_normalize___closed__1);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; lean_object* v_p_206_; 
v___x_205_ = lean_unsigned_to_nat(0u);
v_p_206_ = l_String_mapAux___at___00System_FilePath_normalize_spec__1(v_p_203_, v___x_205_);
return v_p_206_;
}
else
{
return v_p_203_;
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00System_FilePath_isAbsolute_spec__1(lean_object* v_x_207_, lean_object* v_x_208_){
_start:
{
if (lean_obj_tag(v_x_207_) == 0)
{
if (lean_obj_tag(v_x_208_) == 0)
{
uint8_t v___x_209_; 
v___x_209_ = 1;
return v___x_209_;
}
else
{
uint8_t v___x_210_; 
v___x_210_ = 0;
return v___x_210_;
}
}
else
{
if (lean_obj_tag(v_x_208_) == 0)
{
uint8_t v___x_211_; 
v___x_211_ = 0;
return v___x_211_;
}
else
{
lean_object* v_val_212_; lean_object* v_val_213_; uint32_t v___x_214_; uint32_t v___x_215_; uint8_t v___x_216_; 
v_val_212_ = lean_ctor_get(v_x_207_, 0);
v_val_213_ = lean_ctor_get(v_x_208_, 0);
v___x_214_ = lean_unbox_uint32(v_val_212_);
v___x_215_ = lean_unbox_uint32(v_val_213_);
v___x_216_ = lean_uint32_dec_eq(v___x_214_, v___x_215_);
return v___x_216_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00System_FilePath_isAbsolute_spec__1___boxed(lean_object* v_x_217_, lean_object* v_x_218_){
_start:
{
uint8_t v_res_219_; lean_object* v_r_220_; 
v_res_219_ = l_instBEqOption_beq___at___00System_FilePath_isAbsolute_spec__1(v_x_217_, v_x_218_);
lean_dec(v_x_218_);
lean_dec(v_x_217_);
v_r_220_ = lean_box(v_res_219_);
return v_r_220_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg(lean_object* v___x_221_, lean_object* v_str_222_, lean_object* v_startInclusive_223_, lean_object* v_endExclusive_224_, lean_object* v_a_225_, lean_object* v_b_226_){
_start:
{
lean_object* v___x_227_; uint8_t v_decide_228_; 
v___x_227_ = lean_nat_sub(v_endExclusive_224_, v_startInclusive_223_);
v_decide_228_ = lean_nat_dec_eq(v_a_225_, v___x_227_);
lean_dec(v___x_227_);
if (v_decide_228_ == 0)
{
lean_object* v_zero_229_; uint8_t v_isZero_230_; 
v_zero_229_ = lean_unsigned_to_nat(0u);
v_isZero_230_ = lean_nat_dec_eq(v_b_226_, v_zero_229_);
if (v_isZero_230_ == 1)
{
uint32_t v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
lean_dec(v_b_226_);
v___x_231_ = lean_string_utf8_get_fast(v___x_221_, v_a_225_);
lean_dec(v_a_225_);
v___x_232_ = lean_box_uint32(v___x_231_);
v___x_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
return v___x_233_;
}
else
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v_one_237_; lean_object* v_n_238_; 
v___x_234_ = lean_nat_add(v_startInclusive_223_, v_a_225_);
lean_dec(v_a_225_);
v___x_235_ = lean_string_utf8_next_fast(v_str_222_, v___x_234_);
lean_dec(v___x_234_);
v___x_236_ = lean_nat_sub(v___x_235_, v_startInclusive_223_);
v_one_237_ = lean_unsigned_to_nat(1u);
v_n_238_ = lean_nat_sub(v_b_226_, v_one_237_);
lean_dec(v_b_226_);
v_a_225_ = v___x_236_;
v_b_226_ = v_n_238_;
goto _start;
}
}
else
{
lean_object* v___x_240_; 
lean_dec(v_b_226_);
lean_dec(v_a_225_);
v___x_240_ = lean_box(0);
return v___x_240_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg___boxed(lean_object* v___x_241_, lean_object* v_str_242_, lean_object* v_startInclusive_243_, lean_object* v_endExclusive_244_, lean_object* v_a_245_, lean_object* v_b_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg(v___x_241_, v_str_242_, v_startInclusive_243_, v_endExclusive_244_, v_a_245_, v_b_246_);
lean_dec(v_endExclusive_244_);
lean_dec(v_startInclusive_243_);
lean_dec_ref(v_str_242_);
lean_dec_ref(v___x_241_);
return v_res_247_;
}
}
static lean_object* _init_l_System_FilePath_isAbsolute___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_248_; lean_object* v___x_249_; 
v___x_248_ = 58;
v___x_249_ = lean_box_uint32(v___x_248_);
return v___x_249_;
}
}
static lean_object* _init_l_System_FilePath_isAbsolute___closed__0(void){
_start:
{
lean_object* v___x_250_; lean_object* v___x_251_; 
v___x_250_ = l_System_FilePath_isAbsolute___closed__0___boxed__const__1;
v___x_251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
return v___x_251_;
}
}
LEAN_EXPORT uint8_t l_System_FilePath_isAbsolute(lean_object* v_p_252_){
_start:
{
lean_object* v___x_253_; uint32_t v___y_255_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_253_ = l_System_FilePath_pathSeparators;
v___x_264_ = lean_unsigned_to_nat(0u);
v___x_265_ = lean_string_utf8_byte_size(v_p_252_);
lean_inc_ref(v_p_252_);
v___x_266_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_266_, 0, v_p_252_);
lean_ctor_set(v___x_266_, 1, v___x_264_);
lean_ctor_set(v___x_266_, 2, v___x_265_);
v___x_267_ = l_String_Slice_Pos_get_x3f(v___x_266_, v___x_264_);
lean_dec_ref_known(v___x_266_, 3);
if (lean_obj_tag(v___x_267_) == 0)
{
uint32_t v___x_268_; 
v___x_268_ = 65;
v___y_255_ = v___x_268_;
goto v___jp_254_;
}
else
{
lean_object* v_val_269_; uint32_t v___x_270_; 
v_val_269_ = lean_ctor_get(v___x_267_, 0);
lean_inc(v_val_269_);
lean_dec_ref_known(v___x_267_, 1);
v___x_270_ = lean_unbox_uint32(v_val_269_);
lean_dec(v_val_269_);
v___y_255_ = v___x_270_;
goto v___jp_254_;
}
v___jp_254_:
{
uint8_t v___x_256_; 
v___x_256_ = l_List_elem___at___00System_FilePath_normalize_spec__0(v___y_255_, v___x_253_);
if (v___x_256_ == 0)
{
uint8_t v___x_257_; 
v___x_257_ = l_System_Platform_isWindows;
if (v___x_257_ == 0)
{
lean_dec_ref(v_p_252_);
return v___x_257_;
}
else
{
lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_258_ = lean_unsigned_to_nat(0u);
v___x_259_ = lean_string_utf8_byte_size(v_p_252_);
v___x_260_ = lean_unsigned_to_nat(1u);
v___x_261_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg(v_p_252_, v_p_252_, v___x_258_, v___x_259_, v___x_258_, v___x_260_);
lean_dec_ref(v_p_252_);
v___x_262_ = lean_obj_once(&l_System_FilePath_isAbsolute___closed__0, &l_System_FilePath_isAbsolute___closed__0_once, _init_l_System_FilePath_isAbsolute___closed__0);
v___x_263_ = l_instBEqOption_beq___at___00System_FilePath_isAbsolute_spec__1(v___x_261_, v___x_262_);
lean_dec(v___x_261_);
return v___x_263_;
}
}
else
{
lean_dec_ref(v_p_252_);
return v___x_256_;
}
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_isAbsolute___boxed(lean_object* v_p_271_){
_start:
{
uint8_t v_res_272_; lean_object* v_r_273_; 
v_res_272_ = l_System_FilePath_isAbsolute(v_p_271_);
v_r_273_ = lean_box(v_res_272_);
return v_r_273_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0(lean_object* v___x_274_, lean_object* v___x_275_, lean_object* v_n_276_, lean_object* v_it_277_){
_start:
{
lean_object* v___f_278_; lean_object* v___f_279_; lean_object* v___f_280_; lean_object* v___x_281_; 
v___f_278_ = lean_ctor_get(v___x_274_, 0);
v___f_279_ = lean_ctor_get(v___x_274_, 1);
v___f_280_ = lean_ctor_get(v___x_274_, 2);
v___x_281_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg(v___x_275_, v___f_278_, v___f_279_, v___f_280_, v_it_277_, v_n_276_);
return v___x_281_;
}
}
LEAN_EXPORT lean_object* l_Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0___boxed(lean_object* v___x_282_, lean_object* v___x_283_, lean_object* v_n_284_, lean_object* v_it_285_){
_start:
{
lean_object* v_res_286_; 
v_res_286_ = l_Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0(v___x_282_, v___x_283_, v_n_284_, v_it_285_);
lean_dec_ref(v___x_283_);
lean_dec_ref(v___x_282_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat(lean_object* v___x_287_, lean_object* v_str_288_, lean_object* v_startInclusive_289_, lean_object* v_endExclusive_290_, lean_object* v_inst_291_, lean_object* v_R_292_, lean_object* v_a_293_, lean_object* v_b_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg(v___x_287_, v_str_288_, v_startInclusive_289_, v_endExclusive_290_, v_a_293_, v_b_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___boxed(lean_object* v___x_296_, lean_object* v_str_297_, lean_object* v_startInclusive_298_, lean_object* v_endExclusive_299_, lean_object* v_inst_300_, lean_object* v_R_301_, lean_object* v_a_302_, lean_object* v_b_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat(v___x_296_, v_str_297_, v_startInclusive_298_, v_endExclusive_299_, v_inst_300_, v_R_301_, v_a_302_, v_b_303_);
lean_dec(v_endExclusive_299_);
lean_dec(v_startInclusive_298_);
lean_dec_ref(v_str_297_);
lean_dec_ref(v___x_296_);
return v_res_304_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0(lean_object* v___x_305_, lean_object* v___x_306_, lean_object* v_inst_307_, lean_object* v_R_308_, lean_object* v_a_309_, lean_object* v_b_310_){
_start:
{
lean_object* v___f_311_; lean_object* v___f_312_; lean_object* v___f_313_; lean_object* v___x_314_; 
v___f_311_ = lean_ctor_get(v___x_306_, 0);
v___f_312_ = lean_ctor_get(v___x_306_, 1);
v___f_313_ = lean_ctor_get(v___x_306_, 2);
v___x_314_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___flat___redArg(v___x_305_, v___f_311_, v___f_312_, v___f_313_, v_a_309_, v_b_310_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0___boxed(lean_object* v___x_315_, lean_object* v___x_316_, lean_object* v_inst_317_, lean_object* v_R_318_, lean_object* v_a_319_, lean_object* v_b_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Std_Iter_atIdxSlow_x3f___at___00System_FilePath_isAbsolute_spec__0_spec__0(v___x_315_, v___x_316_, v_inst_317_, v_R_318_, v_a_319_, v_b_320_);
lean_dec_ref(v___x_316_);
lean_dec_ref(v___x_315_);
return v_res_321_;
}
}
LEAN_EXPORT uint8_t l_System_FilePath_isRelative(lean_object* v_p_322_){
_start:
{
uint8_t v___x_323_; 
v___x_323_ = l_System_FilePath_isAbsolute(v_p_322_);
if (v___x_323_ == 0)
{
uint8_t v___x_324_; 
v___x_324_ = 1;
return v___x_324_;
}
else
{
uint8_t v___x_325_; 
v___x_325_ = 0;
return v___x_325_;
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_isRelative___boxed(lean_object* v_p_326_){
_start:
{
uint8_t v_res_327_; lean_object* v_r_328_; 
v_res_327_ = l_System_FilePath_isRelative(v_p_326_);
v_r_328_ = lean_box(v_res_327_);
return v_r_328_;
}
}
static lean_object* _init_l_System_FilePath_join___closed__0(void){
_start:
{
uint32_t v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_329_ = l_System_FilePath_pathSeparator;
v___x_330_ = ((lean_object*)(l_System_instInhabitedFilePath_default___closed__0));
v___x_331_ = lean_string_push(v___x_330_, v___x_329_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_join(lean_object* v_p_332_, lean_object* v_sub_333_){
_start:
{
uint8_t v___x_334_; 
lean_inc_ref(v_sub_333_);
v___x_334_ = l_System_FilePath_isAbsolute(v_sub_333_);
if (v___x_334_ == 0)
{
lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
v___x_335_ = lean_obj_once(&l_System_FilePath_join___closed__0, &l_System_FilePath_join___closed__0_once, _init_l_System_FilePath_join___closed__0);
v___x_336_ = lean_string_append(v_p_332_, v___x_335_);
v___x_337_ = lean_string_append(v___x_336_, v_sub_333_);
lean_dec_ref(v_sub_333_);
return v___x_337_;
}
else
{
lean_dec_ref(v_p_332_);
return v_sub_333_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___redArg(lean_object* v_s_341_, lean_object* v_a_342_, lean_object* v_b_343_){
_start:
{
lean_object* v___x_344_; uint8_t v_decide_345_; 
v___x_344_ = lean_unsigned_to_nat(0u);
v_decide_345_ = lean_nat_dec_eq(v_a_342_, v___x_344_);
if (v_decide_345_ == 0)
{
lean_object* v_str_346_; lean_object* v_startInclusive_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; uint32_t v___x_356_; uint8_t v___x_357_; 
v_str_346_ = lean_ctor_get(v_s_341_, 0);
v_startInclusive_347_ = lean_ctor_get(v_s_341_, 1);
v___x_348_ = l_System_FilePath_pathSeparators;
v___x_349_ = lean_nat_add(v_startInclusive_347_, v_a_342_);
lean_inc(v___x_349_);
lean_inc(v_startInclusive_347_);
lean_inc_ref(v_str_346_);
v___x_350_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_350_, 0, v_str_346_);
lean_ctor_set(v___x_350_, 1, v_startInclusive_347_);
lean_ctor_set(v___x_350_, 2, v___x_349_);
v___x_351_ = lean_nat_sub(v___x_349_, v_startInclusive_347_);
lean_dec(v___x_349_);
v___x_352_ = lean_unsigned_to_nat(1u);
v___x_353_ = lean_nat_sub(v___x_351_, v___x_352_);
lean_dec(v___x_351_);
v___x_354_ = l_String_Slice_posLE(v___x_350_, v___x_353_);
lean_dec_ref_known(v___x_350_, 3);
v___x_355_ = lean_nat_add(v_startInclusive_347_, v___x_354_);
v___x_356_ = lean_string_utf8_get_fast(v_str_346_, v___x_355_);
lean_dec(v___x_355_);
v___x_357_ = l_List_elem___at___00System_FilePath_normalize_spec__0(v___x_356_, v___x_348_);
if (v___x_357_ == 0)
{
lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; 
lean_dec(v___x_354_);
v___x_358_ = lean_box(0);
v___x_359_ = lean_nat_sub(v_a_342_, v___x_352_);
lean_dec(v_a_342_);
v___x_360_ = l_String_Slice_posLE(v_s_341_, v___x_359_);
v_a_342_ = v___x_360_;
v_b_343_ = v___x_358_;
goto _start;
}
else
{
lean_object* v___x_362_; 
lean_dec(v_a_342_);
v___x_362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_362_, 0, v___x_354_);
return v___x_362_;
}
}
else
{
lean_dec(v_a_342_);
lean_inc(v_b_343_);
return v_b_343_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___redArg___boxed(lean_object* v_s_363_, lean_object* v_a_364_, lean_object* v_b_365_){
_start:
{
lean_object* v_res_366_; 
v_res_366_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___redArg(v_s_363_, v_a_364_, v_b_365_);
lean_dec(v_b_365_);
lean_dec_ref(v_s_363_);
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0(lean_object* v_s_367_){
_start:
{
lean_object* v_startInclusive_368_; lean_object* v_endExclusive_369_; lean_object* v_searcher_370_; lean_object* v___x_371_; lean_object* v___x_372_; 
v_startInclusive_368_ = lean_ctor_get(v_s_367_, 1);
v_endExclusive_369_ = lean_ctor_get(v_s_367_, 2);
v_searcher_370_ = lean_nat_sub(v_endExclusive_369_, v_startInclusive_368_);
v___x_371_ = lean_box(0);
v___x_372_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___redArg(v_s_367_, v_searcher_370_, v___x_371_);
return v___x_372_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0___boxed(lean_object* v_s_373_){
_start:
{
lean_object* v_res_374_; 
v_res_374_ = l_String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0(v_s_373_);
lean_dec_ref(v_s_373_);
return v_res_374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_FilePath_0__System_FilePath_posOfLastSep(lean_object* v_p_375_){
_start:
{
lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_376_ = lean_unsigned_to_nat(0u);
v___x_377_ = lean_string_utf8_byte_size(v_p_375_);
v___x_378_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_378_, 0, v_p_375_);
lean_ctor_set(v___x_378_, 1, v___x_376_);
lean_ctor_set(v___x_378_, 2, v___x_377_);
v___x_379_ = l_String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0(v___x_378_);
lean_dec_ref_known(v___x_378_, 3);
if (lean_obj_tag(v___x_379_) == 0)
{
lean_object* v___x_380_; 
v___x_380_ = lean_box(0);
return v___x_380_;
}
else
{
lean_object* v_val_381_; lean_object* v___x_383_; uint8_t v_isShared_384_; uint8_t v_isSharedCheck_388_; 
v_val_381_ = lean_ctor_get(v___x_379_, 0);
v_isSharedCheck_388_ = !lean_is_exclusive(v___x_379_);
if (v_isSharedCheck_388_ == 0)
{
v___x_383_ = v___x_379_;
v_isShared_384_ = v_isSharedCheck_388_;
goto v_resetjp_382_;
}
else
{
lean_inc(v_val_381_);
lean_dec(v___x_379_);
v___x_383_ = lean_box(0);
v_isShared_384_ = v_isSharedCheck_388_;
goto v_resetjp_382_;
}
v_resetjp_382_:
{
lean_object* v___x_386_; 
if (v_isShared_384_ == 0)
{
v___x_386_ = v___x_383_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_val_381_);
v___x_386_ = v_reuseFailAlloc_387_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
return v___x_386_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0(lean_object* v_s_389_, lean_object* v_inst_390_, lean_object* v_R_391_, lean_object* v_a_392_, lean_object* v_b_393_, lean_object* v_c_394_){
_start:
{
lean_object* v___x_395_; 
v___x_395_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___redArg(v_s_389_, v_a_392_, v_b_393_);
return v___x_395_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0___boxed(lean_object* v_s_396_, lean_object* v_inst_397_, lean_object* v_R_398_, lean_object* v_a_399_, lean_object* v_b_400_, lean_object* v_c_401_){
_start:
{
lean_object* v_res_402_; 
v_res_402_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00__private_Init_System_FilePath_0__System_FilePath_posOfLastSep_spec__0_spec__0(v_s_396_, v_inst_397_, v_R_398_, v_a_399_, v_b_400_, v_c_401_);
lean_dec(v_b_400_);
lean_dec_ref(v_s_396_);
return v_res_402_;
}
}
LEAN_EXPORT lean_object* l___private_Init_System_FilePath_0__System_FilePath_afterRootDirectory(lean_object* v_p_403_){
_start:
{
lean_object* v___x_404_; uint32_t v___y_406_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_404_ = l_System_FilePath_pathSeparators;
v___x_416_ = lean_unsigned_to_nat(0u);
v___x_417_ = lean_string_utf8_byte_size(v_p_403_);
lean_inc_ref(v_p_403_);
v___x_418_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_418_, 0, v_p_403_);
lean_ctor_set(v___x_418_, 1, v___x_416_);
lean_ctor_set(v___x_418_, 2, v___x_417_);
v___x_419_ = l_String_Slice_Pos_get_x3f(v___x_418_, v___x_416_);
lean_dec_ref_known(v___x_418_, 3);
if (lean_obj_tag(v___x_419_) == 0)
{
uint32_t v___x_420_; 
v___x_420_ = 65;
v___y_406_ = v___x_420_;
goto v___jp_405_;
}
else
{
lean_object* v_val_421_; uint32_t v___x_422_; 
v_val_421_ = lean_ctor_get(v___x_419_, 0);
lean_inc(v_val_421_);
lean_dec_ref_known(v___x_419_, 1);
v___x_422_ = lean_unbox_uint32(v_val_421_);
lean_dec(v_val_421_);
v___y_406_ = v___x_422_;
goto v___jp_405_;
}
v___jp_405_:
{
uint8_t v___x_407_; 
v___x_407_ = l_List_elem___at___00System_FilePath_normalize_spec__0(v___y_406_, v___x_404_);
if (v___x_407_ == 0)
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_408_ = lean_unsigned_to_nat(0u);
v___x_409_ = lean_unsigned_to_nat(3u);
v___x_410_ = lean_string_utf8_byte_size(v_p_403_);
v___x_411_ = l_String_Slice_Pos_nextn___flat(v_p_403_, v___x_408_, v___x_410_, v___x_408_, v___x_409_);
lean_dec_ref(v_p_403_);
return v___x_411_;
}
else
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; 
v___x_412_ = lean_unsigned_to_nat(0u);
v___x_413_ = lean_unsigned_to_nat(1u);
v___x_414_ = lean_string_utf8_byte_size(v_p_403_);
v___x_415_ = l_String_Slice_Pos_nextn___flat(v_p_403_, v___x_412_, v___x_414_, v___x_412_, v___x_413_);
lean_dec_ref(v_p_403_);
return v___x_415_;
}
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_parent(lean_object* v_p_423_){
_start:
{
lean_object* v___y_425_; lean_object* v___y_426_; lean_object* v___y_427_; lean_object* v___y_428_; lean_object* v___x_434_; lean_object* v___y_436_; 
lean_inc_ref(v_p_423_);
v___x_434_ = l___private_Init_System_FilePath_0__System_FilePath_posOfLastSep(v_p_423_);
if (lean_obj_tag(v___x_434_) == 0)
{
lean_object* v___x_456_; 
v___x_456_ = lean_box(0);
v___y_436_ = v___x_456_;
goto v___jp_435_;
}
else
{
lean_object* v_val_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v_val_457_ = lean_ctor_get(v___x_434_, 0);
v___x_458_ = lean_unsigned_to_nat(0u);
v___x_459_ = lean_string_utf8_extract_fast(v_p_423_, v___x_458_, v_val_457_);
v___x_460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_460_, 0, v___x_459_);
v___y_436_ = v___x_460_;
goto v___jp_435_;
}
v___jp_424_:
{
lean_object* v___x_429_; uint8_t v___x_430_; 
lean_inc(v___y_426_);
v___x_429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_429_, 0, v___y_426_);
v___x_430_ = l_Option_instDecidableEq___redArg(v___y_427_, v___y_428_, v___x_429_);
if (v___x_430_ == 0)
{
lean_dec(v___y_426_);
lean_dec_ref(v_p_423_);
return v___y_425_;
}
else
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; 
lean_dec(v___y_425_);
v___x_431_ = lean_unsigned_to_nat(0u);
v___x_432_ = lean_string_utf8_extract_fast(v_p_423_, v___x_431_, v___y_426_);
lean_dec(v___y_426_);
lean_dec_ref(v_p_423_);
v___x_433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_433_, 0, v___x_432_);
return v___x_433_;
}
}
v___jp_435_:
{
uint8_t v___x_437_; 
lean_inc_ref(v_p_423_);
v___x_437_ = l_System_FilePath_isAbsolute(v_p_423_);
if (v___x_437_ == 0)
{
lean_dec(v___x_434_);
lean_dec_ref(v_p_423_);
return v___y_436_;
}
else
{
lean_object* v_afterRootDirectory_438_; lean_object* v___x_439_; uint8_t v_decide_440_; 
lean_inc_ref(v_p_423_);
v_afterRootDirectory_438_ = l___private_Init_System_FilePath_0__System_FilePath_afterRootDirectory(v_p_423_);
v___x_439_ = lean_string_utf8_byte_size(v_p_423_);
v_decide_440_ = lean_nat_dec_eq(v_afterRootDirectory_438_, v___x_439_);
if (v_decide_440_ == 0)
{
lean_object* v___x_441_; 
lean_inc_ref(v_p_423_);
v___x_441_ = lean_alloc_closure((void*)(l_String_instDecidableEqPos___boxed), 3, 1);
lean_closure_set(v___x_441_, 0, v_p_423_);
if (lean_obj_tag(v___x_434_) == 0)
{
v___y_425_ = v___y_436_;
v___y_426_ = v_afterRootDirectory_438_;
v___y_427_ = v___x_441_;
v___y_428_ = v___x_434_;
goto v___jp_424_;
}
else
{
lean_object* v_val_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
v_val_442_ = lean_ctor_get(v___x_434_, 0);
lean_inc(v_val_442_);
lean_dec_ref_known(v___x_434_, 1);
v___x_443_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_p_423_);
v___x_444_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_444_, 0, v_p_423_);
lean_ctor_set(v___x_444_, 1, v___x_443_);
lean_ctor_set(v___x_444_, 2, v___x_439_);
v___x_445_ = l_String_Slice_Pos_next_x3f(v___x_444_, v_val_442_);
lean_dec(v_val_442_);
lean_dec_ref_known(v___x_444_, 3);
if (lean_obj_tag(v___x_445_) == 0)
{
lean_object* v___x_446_; 
v___x_446_ = lean_box(0);
v___y_425_ = v___y_436_;
v___y_426_ = v_afterRootDirectory_438_;
v___y_427_ = v___x_441_;
v___y_428_ = v___x_446_;
goto v___jp_424_;
}
else
{
lean_object* v_val_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_454_; 
v_val_447_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_454_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_454_ == 0)
{
v___x_449_ = v___x_445_;
v_isShared_450_ = v_isSharedCheck_454_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_val_447_);
lean_dec(v___x_445_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_454_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_452_; 
if (v_isShared_450_ == 0)
{
v___x_452_ = v___x_449_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v_val_447_);
v___x_452_ = v_reuseFailAlloc_453_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
v___y_425_ = v___y_436_;
v___y_426_ = v_afterRootDirectory_438_;
v___y_427_ = v___x_441_;
v___y_428_ = v___x_452_;
goto v___jp_424_;
}
}
}
}
}
else
{
lean_object* v___x_455_; 
lean_dec(v_afterRootDirectory_438_);
lean_dec(v___y_436_);
lean_dec(v___x_434_);
lean_dec_ref(v_p_423_);
v___x_455_ = lean_box(0);
return v___x_455_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_fileName(lean_object* v_p_463_){
_start:
{
lean_object* v___y_465_; lean_object* v___x_477_; 
lean_inc_ref(v_p_463_);
v___x_477_ = l___private_Init_System_FilePath_0__System_FilePath_posOfLastSep(v_p_463_);
if (lean_obj_tag(v___x_477_) == 0)
{
v___y_465_ = v_p_463_;
goto v___jp_464_;
}
else
{
lean_object* v_val_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v_val_478_ = lean_ctor_get(v___x_477_, 0);
lean_inc(v_val_478_);
lean_dec_ref_known(v___x_477_, 1);
v___x_479_ = lean_unsigned_to_nat(0u);
v___x_480_ = lean_string_utf8_byte_size(v_p_463_);
lean_inc_ref(v_p_463_);
v___x_481_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_481_, 0, v_p_463_);
lean_ctor_set(v___x_481_, 1, v___x_479_);
lean_ctor_set(v___x_481_, 2, v___x_480_);
v___x_482_ = l_String_Slice_Pos_next_x21(v___x_481_, v_val_478_);
lean_dec(v_val_478_);
lean_dec_ref_known(v___x_481_, 3);
v___x_483_ = lean_string_utf8_extract_fast(v_p_463_, v___x_482_, v___x_480_);
lean_dec(v___x_482_);
lean_dec_ref(v_p_463_);
v___y_465_ = v___x_483_;
goto v___jp_464_;
}
v___jp_464_:
{
lean_object* v___x_466_; lean_object* v___x_467_; uint8_t v___x_468_; 
v___x_466_ = lean_string_utf8_byte_size(v___y_465_);
v___x_467_ = lean_unsigned_to_nat(0u);
v___x_468_ = lean_nat_dec_eq(v___x_466_, v___x_467_);
if (v___x_468_ == 0)
{
lean_object* v___x_469_; uint8_t v___x_470_; 
v___x_469_ = ((lean_object*)(l_System_FilePath_fileName___closed__0));
v___x_470_ = lean_string_dec_eq(v___y_465_, v___x_469_);
if (v___x_470_ == 0)
{
lean_object* v___x_471_; uint8_t v___x_472_; 
v___x_471_ = ((lean_object*)(l_System_FilePath_fileName___closed__1));
v___x_472_ = lean_string_dec_eq(v___y_465_, v___x_471_);
if (v___x_472_ == 0)
{
lean_object* v___x_473_; 
v___x_473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_473_, 0, v___y_465_);
return v___x_473_;
}
else
{
lean_object* v___x_474_; 
lean_dec_ref(v___y_465_);
v___x_474_ = lean_box(0);
return v___x_474_;
}
}
else
{
lean_object* v___x_475_; 
lean_dec_ref(v___y_465_);
v___x_475_ = lean_box(0);
return v___x_475_;
}
}
else
{
lean_object* v___x_476_; 
lean_dec_ref(v___y_465_);
v___x_476_ = lean_box(0);
return v___x_476_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___redArg(lean_object* v_s_484_, lean_object* v_a_485_, lean_object* v_b_486_){
_start:
{
lean_object* v___x_487_; uint8_t v_decide_488_; 
v___x_487_ = lean_unsigned_to_nat(0u);
v_decide_488_ = lean_nat_dec_eq(v_a_485_, v___x_487_);
if (v_decide_488_ == 0)
{
lean_object* v_str_489_; lean_object* v_startInclusive_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; uint32_t v___x_498_; uint32_t v___x_499_; uint8_t v___x_500_; 
v_str_489_ = lean_ctor_get(v_s_484_, 0);
v_startInclusive_490_ = lean_ctor_get(v_s_484_, 1);
v___x_491_ = lean_nat_add(v_startInclusive_490_, v_a_485_);
lean_inc(v___x_491_);
lean_inc(v_startInclusive_490_);
lean_inc_ref(v_str_489_);
v___x_492_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_492_, 0, v_str_489_);
lean_ctor_set(v___x_492_, 1, v_startInclusive_490_);
lean_ctor_set(v___x_492_, 2, v___x_491_);
v___x_493_ = lean_nat_sub(v___x_491_, v_startInclusive_490_);
lean_dec(v___x_491_);
v___x_494_ = lean_unsigned_to_nat(1u);
v___x_495_ = lean_nat_sub(v___x_493_, v___x_494_);
lean_dec(v___x_493_);
v___x_496_ = l_String_Slice_posLE(v___x_492_, v___x_495_);
lean_dec_ref_known(v___x_492_, 3);
v___x_497_ = lean_nat_add(v_startInclusive_490_, v___x_496_);
v___x_498_ = lean_string_utf8_get_fast(v_str_489_, v___x_497_);
lean_dec(v___x_497_);
v___x_499_ = 46;
v___x_500_ = lean_uint32_dec_eq(v___x_498_, v___x_499_);
if (v___x_500_ == 0)
{
lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; 
lean_dec(v___x_496_);
v___x_501_ = lean_box(0);
v___x_502_ = lean_nat_sub(v_a_485_, v___x_494_);
lean_dec(v_a_485_);
v___x_503_ = l_String_Slice_posLE(v_s_484_, v___x_502_);
v_a_485_ = v___x_503_;
v_b_486_ = v___x_501_;
goto _start;
}
else
{
lean_object* v___x_505_; 
lean_dec(v_a_485_);
v___x_505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_505_, 0, v___x_496_);
return v___x_505_;
}
}
else
{
lean_dec(v_a_485_);
lean_inc(v_b_486_);
return v_b_486_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___redArg___boxed(lean_object* v_s_506_, lean_object* v_a_507_, lean_object* v_b_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___redArg(v_s_506_, v_a_507_, v_b_508_);
lean_dec(v_b_508_);
lean_dec_ref(v_s_506_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0(lean_object* v_s_510_){
_start:
{
lean_object* v_startInclusive_511_; lean_object* v_endExclusive_512_; lean_object* v_searcher_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v_startInclusive_511_ = lean_ctor_get(v_s_510_, 1);
v_endExclusive_512_ = lean_ctor_get(v_s_510_, 2);
v_searcher_513_ = lean_nat_sub(v_endExclusive_512_, v_startInclusive_511_);
v___x_514_ = lean_box(0);
v___x_515_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___redArg(v_s_510_, v_searcher_513_, v___x_514_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0___boxed(lean_object* v_s_516_){
_start:
{
lean_object* v_res_517_; 
v_res_517_ = l_String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0(v_s_516_);
lean_dec_ref(v_s_516_);
return v_res_517_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_fileStem(lean_object* v_p_518_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_System_FilePath_fileName(v_p_518_);
if (lean_obj_tag(v___x_519_) == 0)
{
return v___x_519_;
}
else
{
lean_object* v_val_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; 
v_val_520_ = lean_ctor_get(v___x_519_, 0);
v___x_521_ = lean_unsigned_to_nat(0u);
v___x_522_ = lean_string_utf8_byte_size(v_val_520_);
lean_inc(v_val_520_);
v___x_523_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_523_, 0, v_val_520_);
lean_ctor_set(v___x_523_, 1, v___x_521_);
lean_ctor_set(v___x_523_, 2, v___x_522_);
v___x_524_ = l_String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0(v___x_523_);
lean_dec_ref_known(v___x_523_, 3);
if (lean_obj_tag(v___x_524_) == 0)
{
return v___x_519_;
}
else
{
lean_object* v_val_525_; lean_object* v___x_527_; uint8_t v_isShared_528_; uint8_t v_isSharedCheck_534_; 
v_val_525_ = lean_ctor_get(v___x_524_, 0);
v_isSharedCheck_534_ = !lean_is_exclusive(v___x_524_);
if (v_isSharedCheck_534_ == 0)
{
v___x_527_ = v___x_524_;
v_isShared_528_ = v_isSharedCheck_534_;
goto v_resetjp_526_;
}
else
{
lean_inc(v_val_525_);
lean_dec(v___x_524_);
v___x_527_ = lean_box(0);
v_isShared_528_ = v_isSharedCheck_534_;
goto v_resetjp_526_;
}
v_resetjp_526_:
{
uint8_t v___x_529_; 
v___x_529_ = lean_nat_dec_eq(v_val_525_, v___x_521_);
if (v___x_529_ == 0)
{
lean_object* v___x_530_; lean_object* v___x_532_; 
lean_inc(v_val_520_);
lean_dec_ref_known(v___x_519_, 1);
v___x_530_ = lean_string_utf8_extract(v_val_520_, v___x_521_, v_val_525_);
lean_dec(v_val_525_);
lean_dec(v_val_520_);
if (v_isShared_528_ == 0)
{
lean_ctor_set(v___x_527_, 0, v___x_530_);
v___x_532_ = v___x_527_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v___x_530_);
v___x_532_ = v_reuseFailAlloc_533_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
return v___x_532_;
}
}
else
{
lean_del_object(v___x_527_);
lean_dec(v_val_525_);
return v___x_519_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0(lean_object* v_s_535_, lean_object* v_inst_536_, lean_object* v_R_537_, lean_object* v_a_538_, lean_object* v_b_539_, lean_object* v_c_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___redArg(v_s_535_, v_a_538_, v_b_539_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0___boxed(lean_object* v_s_542_, lean_object* v_inst_543_, lean_object* v_R_544_, lean_object* v_a_545_, lean_object* v_b_546_, lean_object* v_c_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0_spec__0(v_s_542_, v_inst_543_, v_R_544_, v_a_545_, v_b_546_, v_c_547_);
lean_dec(v_b_546_);
lean_dec_ref(v_s_542_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_extension(lean_object* v_p_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = l_System_FilePath_fileName(v_p_549_);
if (lean_obj_tag(v___x_550_) == 0)
{
return v___x_550_;
}
else
{
lean_object* v_val_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; 
v_val_551_ = lean_ctor_get(v___x_550_, 0);
lean_inc_n(v_val_551_, 2);
lean_dec_ref_known(v___x_550_, 1);
v___x_552_ = lean_unsigned_to_nat(0u);
v___x_553_ = lean_string_utf8_byte_size(v_val_551_);
v___x_554_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_554_, 0, v_val_551_);
lean_ctor_set(v___x_554_, 1, v___x_552_);
lean_ctor_set(v___x_554_, 2, v___x_553_);
v___x_555_ = l_String_Slice_revFind_x3f___at___00System_FilePath_fileStem_spec__0(v___x_554_);
lean_dec_ref_known(v___x_554_, 3);
if (lean_obj_tag(v___x_555_) == 0)
{
lean_object* v___x_556_; 
lean_dec(v_val_551_);
v___x_556_ = lean_box(0);
return v___x_556_;
}
else
{
lean_object* v_val_557_; lean_object* v___x_559_; uint8_t v_isShared_560_; uint8_t v_isSharedCheck_569_; 
v_val_557_ = lean_ctor_get(v___x_555_, 0);
v_isSharedCheck_569_ = !lean_is_exclusive(v___x_555_);
if (v_isSharedCheck_569_ == 0)
{
v___x_559_ = v___x_555_;
v_isShared_560_ = v_isSharedCheck_569_;
goto v_resetjp_558_;
}
else
{
lean_inc(v_val_557_);
lean_dec(v___x_555_);
v___x_559_ = lean_box(0);
v_isShared_560_ = v_isSharedCheck_569_;
goto v_resetjp_558_;
}
v_resetjp_558_:
{
uint8_t v___x_561_; 
v___x_561_ = lean_nat_dec_eq(v_val_557_, v___x_552_);
if (v___x_561_ == 0)
{
lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_566_; 
v___x_562_ = lean_unsigned_to_nat(1u);
v___x_563_ = lean_nat_add(v_val_557_, v___x_562_);
lean_dec(v_val_557_);
v___x_564_ = lean_string_utf8_extract(v_val_551_, v___x_563_, v___x_553_);
lean_dec(v___x_563_);
lean_dec(v_val_551_);
if (v_isShared_560_ == 0)
{
lean_ctor_set(v___x_559_, 0, v___x_564_);
v___x_566_ = v___x_559_;
goto v_reusejp_565_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v___x_564_);
v___x_566_ = v_reuseFailAlloc_567_;
goto v_reusejp_565_;
}
v_reusejp_565_:
{
return v___x_566_;
}
}
else
{
lean_object* v___x_568_; 
lean_del_object(v___x_559_);
lean_dec(v_val_557_);
lean_dec(v_val_551_);
v___x_568_ = lean_box(0);
return v___x_568_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_withFileName(lean_object* v_p_570_, lean_object* v_fname_571_){
_start:
{
lean_object* v___x_572_; 
v___x_572_ = l_System_FilePath_parent(v_p_570_);
if (lean_obj_tag(v___x_572_) == 0)
{
return v_fname_571_;
}
else
{
lean_object* v_val_573_; lean_object* v___x_574_; 
v_val_573_ = lean_ctor_get(v___x_572_, 0);
lean_inc(v_val_573_);
lean_dec_ref_known(v___x_572_, 1);
v___x_574_ = l_System_FilePath_join(v_val_573_, v_fname_571_);
return v___x_574_;
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_addExtension(lean_object* v_p_575_, lean_object* v_ext_576_){
_start:
{
lean_object* v___x_577_; 
lean_inc_ref(v_p_575_);
v___x_577_ = l_System_FilePath_fileName(v_p_575_);
if (lean_obj_tag(v___x_577_) == 0)
{
return v_p_575_;
}
else
{
lean_object* v_val_578_; lean_object* v___x_579_; lean_object* v___x_580_; uint8_t v___x_581_; 
v_val_578_ = lean_ctor_get(v___x_577_, 0);
lean_inc(v_val_578_);
lean_dec_ref_known(v___x_577_, 1);
v___x_579_ = lean_string_utf8_byte_size(v_ext_576_);
v___x_580_ = lean_unsigned_to_nat(0u);
v___x_581_ = lean_nat_dec_eq(v___x_579_, v___x_580_);
if (v___x_581_ == 0)
{
lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_582_ = ((lean_object*)(l_System_FilePath_fileName___closed__0));
v___x_583_ = lean_string_append(v_val_578_, v___x_582_);
v___x_584_ = lean_string_append(v___x_583_, v_ext_576_);
v___x_585_ = l_System_FilePath_withFileName(v_p_575_, v___x_584_);
return v___x_585_;
}
else
{
lean_object* v___x_586_; 
v___x_586_ = l_System_FilePath_withFileName(v_p_575_, v_val_578_);
return v___x_586_;
}
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_addExtension___boxed(lean_object* v_p_587_, lean_object* v_ext_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_System_FilePath_addExtension(v_p_587_, v_ext_588_);
lean_dec_ref(v_ext_588_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_withExtension(lean_object* v_p_590_, lean_object* v_ext_591_){
_start:
{
lean_object* v___x_592_; 
lean_inc_ref(v_p_590_);
v___x_592_ = l_System_FilePath_fileStem(v_p_590_);
if (lean_obj_tag(v___x_592_) == 0)
{
return v_p_590_;
}
else
{
lean_object* v_val_593_; lean_object* v___x_594_; lean_object* v___x_595_; uint8_t v___x_596_; 
v_val_593_ = lean_ctor_get(v___x_592_, 0);
lean_inc(v_val_593_);
lean_dec_ref_known(v___x_592_, 1);
v___x_594_ = lean_string_utf8_byte_size(v_ext_591_);
v___x_595_ = lean_unsigned_to_nat(0u);
v___x_596_ = lean_nat_dec_eq(v___x_594_, v___x_595_);
if (v___x_596_ == 0)
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; 
v___x_597_ = ((lean_object*)(l_System_FilePath_fileName___closed__0));
v___x_598_ = lean_string_append(v_val_593_, v___x_597_);
v___x_599_ = lean_string_append(v___x_598_, v_ext_591_);
v___x_600_ = l_System_FilePath_withFileName(v_p_590_, v___x_599_);
return v___x_600_;
}
else
{
lean_object* v___x_601_; 
v___x_601_ = l_System_FilePath_withFileName(v_p_590_, v_val_593_);
return v___x_601_;
}
}
}
}
LEAN_EXPORT lean_object* l_System_FilePath_withExtension___boxed(lean_object* v_p_602_, lean_object* v_ext_603_){
_start:
{
lean_object* v_res_604_; 
v_res_604_ = l_System_FilePath_withExtension(v_p_602_, v_ext_603_);
lean_dec_ref(v_ext_603_);
return v_res_604_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_605_ = lean_obj_once(&l_System_FilePath_join___closed__0, &l_System_FilePath_join___closed__0_once, _init_l_System_FilePath_join___closed__0);
v___x_606_ = lean_string_utf8_byte_size(v___x_605_);
return v___x_606_;
}
}
static uint8_t _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v___x_607_ = lean_unsigned_to_nat(0u);
v___x_608_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0);
v___x_609_ = lean_nat_dec_eq(v___x_608_, v___x_607_);
return v___x_609_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; 
v___x_610_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__0);
v___x_611_ = lean_unsigned_to_nat(0u);
v___x_612_ = lean_obj_once(&l_System_FilePath_join___closed__0, &l_System_FilePath_join___closed__0_once, _init_l_System_FilePath_join___closed__0);
v___x_613_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_613_, 0, v___x_612_);
lean_ctor_set(v___x_613_, 1, v___x_611_);
lean_ctor_set(v___x_613_, 2, v___x_610_);
return v___x_613_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_614_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2);
v___x_615_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v___x_614_);
return v___x_615_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_616_ = lean_unsigned_to_nat(0u);
v___x_617_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__3, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__3_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__3);
v___x_618_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__2);
v___x_619_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_619_, 0, v___x_618_);
lean_ctor_set(v___x_619_, 1, v___x_617_);
lean_ctor_set(v___x_619_, 2, v___x_616_);
lean_ctor_set(v___x_619_, 3, v___x_616_);
return v___x_619_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; 
v___x_620_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__4, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__4_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__4);
v___x_621_ = lean_unsigned_to_nat(0u);
v___x_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_622_, 0, v___x_621_);
lean_ctor_set(v___x_622_, 1, v___x_620_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg(){
_start:
{
uint8_t v___x_629_; 
v___x_629_ = lean_uint8_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__1, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__1_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__1);
if (v___x_629_ == 0)
{
lean_object* v___x_630_; 
v___x_630_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__5, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__5_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__5);
return v___x_630_;
}
else
{
lean_object* v___x_631_; 
v___x_631_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___closed__7));
return v___x_631_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg___boxed(lean_object* v___dummy_632_){
_start:
{
lean_object* v_res_633_; 
v_res_633_ = l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg();
return v_res_633_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0(void){
_start:
{
lean_object* v___x_634_; 
v___x_634_ = l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___redArg();
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0(lean_object* v_s_635_){
_start:
{
lean_object* v___x_636_; 
v___x_636_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0);
return v___x_636_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___boxed(lean_object* v_s_637_){
_start:
{
lean_object* v_res_638_; 
v_res_638_ = l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0(v_s_637_);
lean_dec_ref(v_s_637_);
return v_res_638_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___redArg(lean_object* v___x_639_, lean_object* v___x_640_, lean_object* v___x_641_, lean_object* v_a_642_, lean_object* v_b_643_){
_start:
{
if (lean_obj_tag(v_a_642_) == 0)
{
lean_object* v_currPos_644_; lean_object* v_searcher_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_759_; 
v_currPos_644_ = lean_ctor_get(v_a_642_, 0);
v_searcher_645_ = lean_ctor_get(v_a_642_, 1);
v_isSharedCheck_759_ = !lean_is_exclusive(v_a_642_);
if (v_isSharedCheck_759_ == 0)
{
v___x_647_ = v_a_642_;
v_isShared_648_ = v_isSharedCheck_759_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_searcher_645_);
lean_inc(v_currPos_644_);
lean_dec(v_a_642_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_759_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v_it_650_; lean_object* v_startInclusive_651_; lean_object* v_endExclusive_652_; lean_object* v_it_658_; lean_object* v_it_664_; lean_object* v_startPos_665_; lean_object* v_endPos_666_; 
switch(lean_obj_tag(v_searcher_645_))
{
case 0:
{
lean_object* v_pos_679_; lean_object* v___x_681_; uint8_t v_isShared_682_; uint8_t v_isSharedCheck_691_; 
lean_del_object(v___x_647_);
v_pos_679_ = lean_ctor_get(v_searcher_645_, 0);
v_isSharedCheck_691_ = !lean_is_exclusive(v_searcher_645_);
if (v_isSharedCheck_691_ == 0)
{
v___x_681_ = v_searcher_645_;
v_isShared_682_ = v_isSharedCheck_691_;
goto v_resetjp_680_;
}
else
{
lean_inc(v_pos_679_);
lean_dec(v_searcher_645_);
v___x_681_ = lean_box(0);
v_isShared_682_ = v_isSharedCheck_691_;
goto v_resetjp_680_;
}
v_resetjp_680_:
{
lean_object* v_startInclusive_683_; lean_object* v_endExclusive_684_; lean_object* v___x_685_; uint8_t v_decide_686_; 
v_startInclusive_683_ = lean_ctor_get(v___x_640_, 1);
v_endExclusive_684_ = lean_ctor_get(v___x_640_, 2);
v___x_685_ = lean_nat_sub(v_endExclusive_684_, v_startInclusive_683_);
v_decide_686_ = lean_nat_dec_eq(v_pos_679_, v___x_685_);
lean_dec(v___x_685_);
if (v_decide_686_ == 0)
{
lean_object* v___x_688_; 
lean_inc(v_pos_679_);
if (v_isShared_682_ == 0)
{
lean_ctor_set_tag(v___x_681_, 1);
v___x_688_ = v___x_681_;
goto v_reusejp_687_;
}
else
{
lean_object* v_reuseFailAlloc_689_; 
v_reuseFailAlloc_689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_689_, 0, v_pos_679_);
v___x_688_ = v_reuseFailAlloc_689_;
goto v_reusejp_687_;
}
v_reusejp_687_:
{
lean_inc(v_pos_679_);
v_it_664_ = v___x_688_;
v_startPos_665_ = v_pos_679_;
v_endPos_666_ = v_pos_679_;
goto v___jp_663_;
}
}
else
{
lean_object* v___x_690_; 
lean_del_object(v___x_681_);
v___x_690_ = lean_box(3);
lean_inc(v_pos_679_);
v_it_664_ = v___x_690_;
v_startPos_665_ = v_pos_679_;
v_endPos_666_ = v_pos_679_;
goto v___jp_663_;
}
}
}
case 1:
{
lean_object* v_pos_692_; lean_object* v___x_694_; uint8_t v_isShared_695_; uint8_t v_isSharedCheck_700_; 
v_pos_692_ = lean_ctor_get(v_searcher_645_, 0);
v_isSharedCheck_700_ = !lean_is_exclusive(v_searcher_645_);
if (v_isSharedCheck_700_ == 0)
{
v___x_694_ = v_searcher_645_;
v_isShared_695_ = v_isSharedCheck_700_;
goto v_resetjp_693_;
}
else
{
lean_inc(v_pos_692_);
lean_dec(v_searcher_645_);
v___x_694_ = lean_box(0);
v_isShared_695_ = v_isSharedCheck_700_;
goto v_resetjp_693_;
}
v_resetjp_693_:
{
lean_object* v___x_696_; lean_object* v___x_698_; 
v___x_696_ = lean_string_utf8_next_fast(v___x_639_, v_pos_692_);
lean_dec(v_pos_692_);
if (v_isShared_695_ == 0)
{
lean_ctor_set_tag(v___x_694_, 0);
lean_ctor_set(v___x_694_, 0, v___x_696_);
v___x_698_ = v___x_694_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v___x_696_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
v_it_658_ = v___x_698_;
goto v___jp_657_;
}
}
}
case 2:
{
lean_object* v_needle_701_; lean_object* v_table_702_; lean_object* v_stackPos_703_; lean_object* v_needlePos_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_758_; 
v_needle_701_ = lean_ctor_get(v_searcher_645_, 0);
v_table_702_ = lean_ctor_get(v_searcher_645_, 1);
v_stackPos_703_ = lean_ctor_get(v_searcher_645_, 2);
v_needlePos_704_ = lean_ctor_get(v_searcher_645_, 3);
v_isSharedCheck_758_ = !lean_is_exclusive(v_searcher_645_);
if (v_isSharedCheck_758_ == 0)
{
v___x_706_ = v_searcher_645_;
v_isShared_707_ = v_isSharedCheck_758_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_needlePos_704_);
lean_inc(v_stackPos_703_);
lean_inc(v_table_702_);
lean_inc(v_needle_701_);
lean_dec(v_searcher_645_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_758_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v_str_708_; lean_object* v_startInclusive_709_; lean_object* v_endExclusive_710_; lean_object* v_basePos_711_; lean_object* v___x_712_; lean_object* v___x_713_; uint8_t v___x_714_; 
v_str_708_ = lean_ctor_get(v_needle_701_, 0);
v_startInclusive_709_ = lean_ctor_get(v_needle_701_, 1);
v_endExclusive_710_ = lean_ctor_get(v_needle_701_, 2);
v_basePos_711_ = lean_nat_sub(v_stackPos_703_, v_needlePos_704_);
v___x_712_ = lean_nat_sub(v_endExclusive_710_, v_startInclusive_709_);
v___x_713_ = lean_nat_add(v_basePos_711_, v___x_712_);
v___x_714_ = lean_nat_dec_le(v___x_713_, v___x_641_);
lean_dec(v___x_713_);
if (v___x_714_ == 0)
{
lean_object* v___x_715_; lean_object* v___x_716_; uint8_t v___x_717_; 
lean_dec(v___x_712_);
lean_del_object(v___x_706_);
lean_dec(v_needlePos_704_);
lean_dec(v_stackPos_703_);
lean_dec_ref(v_table_702_);
lean_dec_ref(v_needle_701_);
v___x_715_ = lean_unsigned_to_nat(1u);
v___x_716_ = lean_nat_add(v_basePos_711_, v___x_715_);
lean_dec(v_basePos_711_);
v___x_717_ = lean_nat_dec_le(v___x_716_, v___x_641_);
lean_dec(v___x_716_);
if (v___x_717_ == 0)
{
lean_del_object(v___x_647_);
goto v___jp_677_;
}
else
{
lean_object* v___x_718_; 
v___x_718_ = lean_box(3);
v_it_658_ = v___x_718_;
goto v___jp_657_;
}
}
else
{
uint8_t v_stackByte_719_; lean_object* v___x_720_; uint8_t v_patByte_721_; uint8_t v___x_722_; 
lean_dec(v_basePos_711_);
lean_inc(v_stackPos_703_);
v_stackByte_719_ = lean_string_get_byte_fast(v___x_639_, v_stackPos_703_);
v___x_720_ = lean_nat_add(v_startInclusive_709_, v_needlePos_704_);
v_patByte_721_ = lean_string_get_byte_fast(v_str_708_, v___x_720_);
v___x_722_ = lean_uint8_dec_eq(v_stackByte_719_, v_patByte_721_);
if (v___x_722_ == 0)
{
lean_object* v___x_723_; uint8_t v_decide_724_; 
lean_dec(v___x_712_);
v___x_723_ = lean_unsigned_to_nat(0u);
v_decide_724_ = lean_nat_dec_eq(v_needlePos_704_, v___x_723_);
if (v_decide_724_ == 0)
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v_newNeedlePos_727_; uint8_t v___x_728_; 
v___x_725_ = lean_unsigned_to_nat(1u);
v___x_726_ = lean_nat_sub(v_needlePos_704_, v___x_725_);
lean_dec(v_needlePos_704_);
v_newNeedlePos_727_ = lean_array_fget_borrowed(v_table_702_, v___x_726_);
lean_dec(v___x_726_);
v___x_728_ = lean_nat_dec_eq(v_newNeedlePos_727_, v___x_723_);
if (v___x_728_ == 0)
{
lean_object* v___x_730_; 
lean_inc(v_newNeedlePos_727_);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 3, v_newNeedlePos_727_);
v___x_730_ = v___x_706_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v_needle_701_);
lean_ctor_set(v_reuseFailAlloc_731_, 1, v_table_702_);
lean_ctor_set(v_reuseFailAlloc_731_, 2, v_stackPos_703_);
lean_ctor_set(v_reuseFailAlloc_731_, 3, v_newNeedlePos_727_);
v___x_730_ = v_reuseFailAlloc_731_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
v_it_658_ = v___x_730_;
goto v___jp_657_;
}
}
else
{
lean_object* v_nextStackPos_732_; lean_object* v___x_734_; 
v_nextStackPos_732_ = l_String_Slice_posGE___redArg(v___x_640_, v_stackPos_703_);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 3, v___x_723_);
lean_ctor_set(v___x_706_, 2, v_nextStackPos_732_);
v___x_734_ = v___x_706_;
goto v_reusejp_733_;
}
else
{
lean_object* v_reuseFailAlloc_735_; 
v_reuseFailAlloc_735_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_735_, 0, v_needle_701_);
lean_ctor_set(v_reuseFailAlloc_735_, 1, v_table_702_);
lean_ctor_set(v_reuseFailAlloc_735_, 2, v_nextStackPos_732_);
lean_ctor_set(v_reuseFailAlloc_735_, 3, v___x_723_);
v___x_734_ = v_reuseFailAlloc_735_;
goto v_reusejp_733_;
}
v_reusejp_733_:
{
v_it_658_ = v___x_734_;
goto v___jp_657_;
}
}
}
else
{
lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v_nextStackPos_738_; lean_object* v___x_740_; 
lean_dec(v_needlePos_704_);
v___x_736_ = lean_unsigned_to_nat(1u);
v___x_737_ = lean_nat_add(v_stackPos_703_, v___x_736_);
lean_dec(v_stackPos_703_);
v_nextStackPos_738_ = l_String_Slice_posGE___redArg(v___x_640_, v___x_737_);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 3, v___x_723_);
lean_ctor_set(v___x_706_, 2, v_nextStackPos_738_);
v___x_740_ = v___x_706_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_741_; 
v_reuseFailAlloc_741_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_741_, 0, v_needle_701_);
lean_ctor_set(v_reuseFailAlloc_741_, 1, v_table_702_);
lean_ctor_set(v_reuseFailAlloc_741_, 2, v_nextStackPos_738_);
lean_ctor_set(v_reuseFailAlloc_741_, 3, v___x_723_);
v___x_740_ = v_reuseFailAlloc_741_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
v_it_658_ = v___x_740_;
goto v___jp_657_;
}
}
}
else
{
lean_object* v___x_742_; lean_object* v_nextStackPos_743_; lean_object* v_nextNeedlePos_744_; uint8_t v_decide_745_; 
lean_del_object(v___x_647_);
v___x_742_ = lean_unsigned_to_nat(1u);
v_nextStackPos_743_ = lean_nat_add(v_stackPos_703_, v___x_742_);
lean_dec(v_stackPos_703_);
v_nextNeedlePos_744_ = lean_nat_add(v_needlePos_704_, v___x_742_);
lean_dec(v_needlePos_704_);
v_decide_745_ = lean_nat_dec_eq(v_nextNeedlePos_744_, v___x_712_);
lean_dec(v___x_712_);
if (v_decide_745_ == 0)
{
lean_object* v___x_747_; 
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 3, v_nextNeedlePos_744_);
lean_ctor_set(v___x_706_, 2, v_nextStackPos_743_);
v___x_747_ = v___x_706_;
goto v_reusejp_746_;
}
else
{
lean_object* v_reuseFailAlloc_750_; 
v_reuseFailAlloc_750_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_750_, 0, v_needle_701_);
lean_ctor_set(v_reuseFailAlloc_750_, 1, v_table_702_);
lean_ctor_set(v_reuseFailAlloc_750_, 2, v_nextStackPos_743_);
lean_ctor_set(v_reuseFailAlloc_750_, 3, v_nextNeedlePos_744_);
v___x_747_ = v_reuseFailAlloc_750_;
goto v_reusejp_746_;
}
v_reusejp_746_:
{
lean_object* v___x_748_; 
v___x_748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_748_, 0, v_currPos_644_);
lean_ctor_set(v___x_748_, 1, v___x_747_);
v_a_642_ = v___x_748_;
goto _start;
}
}
else
{
lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_756_; 
v___x_751_ = lean_nat_sub(v_nextStackPos_743_, v_nextNeedlePos_744_);
lean_dec(v_nextNeedlePos_744_);
v___x_752_ = l_String_Slice_pos_x21(v___x_640_, v___x_751_);
lean_dec(v___x_751_);
v___x_753_ = l_String_Slice_pos_x21(v___x_640_, v_nextStackPos_743_);
v___x_754_ = lean_unsigned_to_nat(0u);
if (v_isShared_707_ == 0)
{
lean_ctor_set(v___x_706_, 3, v___x_754_);
lean_ctor_set(v___x_706_, 2, v_nextStackPos_743_);
v___x_756_ = v___x_706_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v_needle_701_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v_table_702_);
lean_ctor_set(v_reuseFailAlloc_757_, 2, v_nextStackPos_743_);
lean_ctor_set(v_reuseFailAlloc_757_, 3, v___x_754_);
v___x_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
v_it_664_ = v___x_756_;
v_startPos_665_ = v___x_752_;
v_endPos_666_ = v___x_753_;
goto v___jp_663_;
}
}
}
}
}
}
default: 
{
lean_del_object(v___x_647_);
goto v___jp_677_;
}
}
v___jp_649_:
{
lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
lean_inc_ref(v___x_639_);
v___x_653_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_653_, 0, v___x_639_);
lean_ctor_set(v___x_653_, 1, v_startInclusive_651_);
lean_ctor_set(v___x_653_, 2, v_endExclusive_652_);
v___x_654_ = l_String_Slice_toString(v___x_653_);
lean_dec_ref_known(v___x_653_, 3);
v___x_655_ = lean_array_push(v_b_643_, v___x_654_);
v_a_642_ = v_it_650_;
v_b_643_ = v___x_655_;
goto _start;
}
v___jp_657_:
{
lean_object* v___x_660_; 
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 1, v_it_658_);
v___x_660_ = v___x_647_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_currPos_644_);
lean_ctor_set(v_reuseFailAlloc_662_, 1, v_it_658_);
v___x_660_ = v_reuseFailAlloc_662_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
v_a_642_ = v___x_660_;
goto _start;
}
}
v___jp_663_:
{
lean_object* v_slice_667_; lean_object* v_startInclusive_668_; lean_object* v_endExclusive_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_676_; 
v_slice_667_ = l_String_Slice_subslice_x21(v___x_640_, v_currPos_644_, v_startPos_665_);
v_startInclusive_668_ = lean_ctor_get(v_slice_667_, 0);
v_endExclusive_669_ = lean_ctor_get(v_slice_667_, 1);
v_isSharedCheck_676_ = !lean_is_exclusive(v_slice_667_);
if (v_isSharedCheck_676_ == 0)
{
v___x_671_ = v_slice_667_;
v_isShared_672_ = v_isSharedCheck_676_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_endExclusive_669_);
lean_inc(v_startInclusive_668_);
lean_dec(v_slice_667_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_676_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v_nextIt_674_; 
if (v_isShared_672_ == 0)
{
lean_ctor_set(v___x_671_, 1, v_it_664_);
lean_ctor_set(v___x_671_, 0, v_endPos_666_);
v_nextIt_674_ = v___x_671_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v_endPos_666_);
lean_ctor_set(v_reuseFailAlloc_675_, 1, v_it_664_);
v_nextIt_674_ = v_reuseFailAlloc_675_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
v_it_650_ = v_nextIt_674_;
v_startInclusive_651_ = v_startInclusive_668_;
v_endExclusive_652_ = v_endExclusive_669_;
goto v___jp_649_;
}
}
}
v___jp_677_:
{
lean_object* v___x_678_; 
v___x_678_ = lean_box(1);
lean_inc(v___x_641_);
v_it_650_ = v___x_678_;
v_startInclusive_651_ = v_currPos_644_;
v_endExclusive_652_ = v___x_641_;
goto v___jp_649_;
}
}
}
else
{
lean_dec(v___x_641_);
lean_dec_ref(v___x_639_);
return v_b_643_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___redArg___boxed(lean_object* v___x_760_, lean_object* v___x_761_, lean_object* v___x_762_, lean_object* v_a_763_, lean_object* v_b_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___redArg(v___x_760_, v___x_761_, v___x_762_, v_a_763_, v_b_764_);
lean_dec_ref(v___x_761_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_System_FilePath_components(lean_object* v_p_768_){
_start:
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; 
v___x_769_ = l_System_FilePath_normalize(v_p_768_);
v___x_770_ = lean_unsigned_to_nat(0u);
v___x_771_ = lean_string_utf8_byte_size(v___x_769_);
lean_inc_ref(v___x_769_);
v___x_772_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_772_, 0, v___x_769_);
lean_ctor_set(v___x_772_, 1, v___x_770_);
lean_ctor_set(v___x_772_, 2, v___x_771_);
v___x_773_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00System_FilePath_components_spec__0___closed__0);
v___x_774_ = ((lean_object*)(l_System_FilePath_components___closed__0));
v___x_775_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___redArg(v___x_769_, v___x_772_, v___x_771_, v___x_773_, v___x_774_);
lean_dec_ref_known(v___x_772_, 3);
v___x_776_ = lean_array_to_list(v___x_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1(lean_object* v___x_777_, lean_object* v___x_778_, lean_object* v___x_779_, lean_object* v_inst_780_, lean_object* v_R_781_, lean_object* v_a_782_, lean_object* v_b_783_){
_start:
{
lean_object* v___x_784_; 
v___x_784_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___redArg(v___x_777_, v___x_778_, v___x_779_, v_a_782_, v_b_783_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1___boxed(lean_object* v___x_785_, lean_object* v___x_786_, lean_object* v___x_787_, lean_object* v_inst_788_, lean_object* v_R_789_, lean_object* v_a_790_, lean_object* v_b_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_FilePath_components_spec__1(v___x_785_, v___x_786_, v___x_787_, v_inst_788_, v_R_789_, v_a_790_, v_b_791_);
lean_dec_ref(v___x_786_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_System_mkFilePath(lean_object* v_parts_793_){
_start:
{
lean_object* v___x_794_; lean_object* v___x_795_; 
v___x_794_ = lean_obj_once(&l_System_FilePath_join___closed__0, &l_System_FilePath_join___closed__0_once, _init_l_System_FilePath_join___closed__0);
v___x_795_ = l_String_intercalate(v___x_794_, v_parts_793_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_System_instCoeStringFilePath___lam__0(lean_object* v_toString_796_){
_start:
{
lean_inc_ref(v_toString_796_);
return v_toString_796_;
}
}
LEAN_EXPORT lean_object* l_System_instCoeStringFilePath___lam__0___boxed(lean_object* v_toString_797_){
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l_System_instCoeStringFilePath___lam__0(v_toString_797_);
lean_dec_ref(v_toString_797_);
return v_res_798_;
}
}
static uint32_t _init_l_System_SearchPath_separator(void){
_start:
{
uint8_t v___x_801_; 
v___x_801_ = l_System_Platform_isWindows;
if (v___x_801_ == 0)
{
uint32_t v___x_802_; 
v___x_802_ = 58;
return v___x_802_;
}
else
{
uint32_t v___x_803_; 
v___x_803_ = 59;
return v___x_803_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg(){
_start:
{
lean_object* v___x_807_; 
v___x_807_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg___closed__0));
return v___x_807_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg___boxed(lean_object* v___dummy_808_){
_start:
{
lean_object* v_res_809_; 
v_res_809_ = l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg();
return v_res_809_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0(void){
_start:
{
lean_object* v___x_810_; 
v___x_810_ = l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___redArg();
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0(lean_object* v_s_811_){
_start:
{
lean_object* v___x_812_; 
v___x_812_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___boxed(lean_object* v_s_813_){
_start:
{
lean_object* v_res_814_; 
v_res_814_ = l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0(v_s_813_);
lean_dec_ref(v_s_813_);
return v_res_814_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___redArg(lean_object* v_s_815_, lean_object* v___x_816_, lean_object* v___x_817_, lean_object* v_a_818_, lean_object* v_b_819_){
_start:
{
if (lean_obj_tag(v_a_818_) == 0)
{
lean_object* v_currPos_820_; lean_object* v_searcher_821_; lean_object* v___x_823_; uint8_t v_isShared_824_; uint8_t v_isSharedCheck_851_; 
v_currPos_820_ = lean_ctor_get(v_a_818_, 0);
v_searcher_821_ = lean_ctor_get(v_a_818_, 1);
v_isSharedCheck_851_ = !lean_is_exclusive(v_a_818_);
if (v_isSharedCheck_851_ == 0)
{
v___x_823_ = v_a_818_;
v_isShared_824_ = v_isSharedCheck_851_;
goto v_resetjp_822_;
}
else
{
lean_inc(v_searcher_821_);
lean_inc(v_currPos_820_);
lean_dec(v_a_818_);
v___x_823_ = lean_box(0);
v_isShared_824_ = v_isSharedCheck_851_;
goto v_resetjp_822_;
}
v_resetjp_822_:
{
lean_object* v_it_826_; lean_object* v_startInclusive_827_; lean_object* v_endExclusive_828_; uint8_t v_decide_832_; 
v_decide_832_ = lean_nat_dec_eq(v_searcher_821_, v___x_817_);
if (v_decide_832_ == 0)
{
uint32_t v___x_833_; uint32_t v___x_834_; uint8_t v___x_835_; 
v___x_833_ = l_System_SearchPath_separator;
v___x_834_ = lean_string_utf8_get_fast(v_s_815_, v_searcher_821_);
v___x_835_ = lean_uint32_dec_eq(v___x_834_, v___x_833_);
if (v___x_835_ == 0)
{
lean_object* v___x_836_; lean_object* v___x_838_; 
v___x_836_ = lean_string_utf8_next_fast(v_s_815_, v_searcher_821_);
lean_dec(v_searcher_821_);
if (v_isShared_824_ == 0)
{
lean_ctor_set(v___x_823_, 1, v___x_836_);
v___x_838_ = v___x_823_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_840_; 
v_reuseFailAlloc_840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_840_, 0, v_currPos_820_);
lean_ctor_set(v_reuseFailAlloc_840_, 1, v___x_836_);
v___x_838_ = v_reuseFailAlloc_840_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
v_a_818_ = v___x_838_;
goto _start;
}
}
else
{
lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v_slice_844_; lean_object* v_nextIt_846_; 
v___x_841_ = lean_string_utf8_next_fast(v_s_815_, v_searcher_821_);
v___x_842_ = lean_nat_sub(v___x_841_, v_searcher_821_);
v___x_843_ = lean_nat_add(v_searcher_821_, v___x_842_);
lean_dec(v___x_842_);
v_slice_844_ = l_String_Slice_subslice_x21(v___x_816_, v_currPos_820_, v_searcher_821_);
lean_inc(v___x_843_);
if (v_isShared_824_ == 0)
{
lean_ctor_set(v___x_823_, 1, v___x_843_);
lean_ctor_set(v___x_823_, 0, v___x_843_);
v_nextIt_846_ = v___x_823_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_849_; 
v_reuseFailAlloc_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_849_, 0, v___x_843_);
lean_ctor_set(v_reuseFailAlloc_849_, 1, v___x_843_);
v_nextIt_846_ = v_reuseFailAlloc_849_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
lean_object* v_startInclusive_847_; lean_object* v_endExclusive_848_; 
v_startInclusive_847_ = lean_ctor_get(v_slice_844_, 0);
lean_inc(v_startInclusive_847_);
v_endExclusive_848_ = lean_ctor_get(v_slice_844_, 1);
lean_inc(v_endExclusive_848_);
lean_dec_ref(v_slice_844_);
v_it_826_ = v_nextIt_846_;
v_startInclusive_827_ = v_startInclusive_847_;
v_endExclusive_828_ = v_endExclusive_848_;
goto v___jp_825_;
}
}
}
else
{
lean_object* v___x_850_; 
lean_del_object(v___x_823_);
lean_dec(v_searcher_821_);
v___x_850_ = lean_box(1);
lean_inc(v___x_817_);
v_it_826_ = v___x_850_;
v_startInclusive_827_ = v_currPos_820_;
v_endExclusive_828_ = v___x_817_;
goto v___jp_825_;
}
v___jp_825_:
{
lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_829_ = lean_string_utf8_extract_fast(v_s_815_, v_startInclusive_827_, v_endExclusive_828_);
lean_dec(v_endExclusive_828_);
lean_dec(v_startInclusive_827_);
v___x_830_ = lean_array_push(v_b_819_, v___x_829_);
v_a_818_ = v_it_826_;
v_b_819_ = v___x_830_;
goto _start;
}
}
}
else
{
lean_dec(v___x_817_);
return v_b_819_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___redArg___boxed(lean_object* v_s_852_, lean_object* v___x_853_, lean_object* v___x_854_, lean_object* v_a_855_, lean_object* v_b_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___redArg(v_s_852_, v___x_853_, v___x_854_, v_a_855_, v_b_856_);
lean_dec_ref(v___x_853_);
lean_dec_ref(v_s_852_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l_System_SearchPath_parse(lean_object* v_s_858_){
_start:
{
lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; 
v___x_859_ = lean_unsigned_to_nat(0u);
v___x_860_ = lean_string_utf8_byte_size(v_s_858_);
lean_inc_ref(v_s_858_);
v___x_861_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_861_, 0, v_s_858_);
lean_ctor_set(v___x_861_, 1, v___x_859_);
lean_ctor_set(v___x_861_, 2, v___x_860_);
v___x_862_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00System_SearchPath_parse_spec__0___closed__0);
v___x_863_ = ((lean_object*)(l_System_FilePath_components___closed__0));
v___x_864_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___redArg(v_s_858_, v___x_861_, v___x_860_, v___x_862_, v___x_863_);
lean_dec_ref_known(v___x_861_, 3);
lean_dec_ref(v_s_858_);
v___x_865_ = lean_array_to_list(v___x_864_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1(lean_object* v_s_866_, lean_object* v___x_867_, lean_object* v___x_868_, lean_object* v_inst_869_, lean_object* v_R_870_, lean_object* v_a_871_, lean_object* v_b_872_){
_start:
{
lean_object* v___x_873_; 
v___x_873_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___redArg(v_s_866_, v___x_867_, v___x_868_, v_a_871_, v_b_872_);
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1___boxed(lean_object* v_s_874_, lean_object* v___x_875_, lean_object* v___x_876_, lean_object* v_inst_877_, lean_object* v_R_878_, lean_object* v_a_879_, lean_object* v_b_880_){
_start:
{
lean_object* v_res_881_; 
v_res_881_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00System_SearchPath_parse_spec__1(v_s_874_, v___x_875_, v___x_876_, v_inst_877_, v_R_878_, v_a_879_, v_b_880_);
lean_dec_ref(v___x_875_);
lean_dec_ref(v_s_874_);
return v_res_881_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00System_SearchPath_toString_spec__0(lean_object* v_a_882_, lean_object* v_a_883_){
_start:
{
if (lean_obj_tag(v_a_882_) == 0)
{
lean_object* v___x_884_; 
v___x_884_ = l_List_reverse___redArg(v_a_883_);
return v___x_884_;
}
else
{
lean_object* v_head_885_; lean_object* v_tail_886_; lean_object* v___x_888_; uint8_t v_isShared_889_; uint8_t v_isSharedCheck_894_; 
v_head_885_ = lean_ctor_get(v_a_882_, 0);
v_tail_886_ = lean_ctor_get(v_a_882_, 1);
v_isSharedCheck_894_ = !lean_is_exclusive(v_a_882_);
if (v_isSharedCheck_894_ == 0)
{
v___x_888_ = v_a_882_;
v_isShared_889_ = v_isSharedCheck_894_;
goto v_resetjp_887_;
}
else
{
lean_inc(v_tail_886_);
lean_inc(v_head_885_);
lean_dec(v_a_882_);
v___x_888_ = lean_box(0);
v_isShared_889_ = v_isSharedCheck_894_;
goto v_resetjp_887_;
}
v_resetjp_887_:
{
lean_object* v___x_891_; 
if (v_isShared_889_ == 0)
{
lean_ctor_set(v___x_888_, 1, v_a_883_);
v___x_891_ = v___x_888_;
goto v_reusejp_890_;
}
else
{
lean_object* v_reuseFailAlloc_893_; 
v_reuseFailAlloc_893_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_893_, 0, v_head_885_);
lean_ctor_set(v_reuseFailAlloc_893_, 1, v_a_883_);
v___x_891_ = v_reuseFailAlloc_893_;
goto v_reusejp_890_;
}
v_reusejp_890_:
{
v_a_882_ = v_tail_886_;
v_a_883_ = v___x_891_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_System_SearchPath_toString___closed__0(void){
_start:
{
uint32_t v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; 
v___x_895_ = l_System_SearchPath_separator;
v___x_896_ = ((lean_object*)(l_System_instInhabitedFilePath_default___closed__0));
v___x_897_ = lean_string_push(v___x_896_, v___x_895_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_System_SearchPath_toString(lean_object* v_path_898_){
_start:
{
lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_899_ = lean_obj_once(&l_System_SearchPath_toString___closed__0, &l_System_SearchPath_toString___closed__0_once, _init_l_System_SearchPath_toString___closed__0);
v___x_900_ = lean_box(0);
v___x_901_ = l_List_mapTR_loop___at___00System_SearchPath_toString_spec__0(v_path_898_, v___x_900_);
v___x_902_ = l_String_intercalate(v___x_899_, v___x_901_);
return v___x_902_;
}
}
lean_object* runtime_initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Combinators_Take(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Access(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_System_FilePath(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Combinators_Take(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Access(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_System_FilePath_pathSeparator = _init_l_System_FilePath_pathSeparator();
l_System_FilePath_pathSeparators___closed__0___boxed__const__1 = _init_l_System_FilePath_pathSeparators___closed__0___boxed__const__1();
lean_mark_persistent(l_System_FilePath_pathSeparators___closed__0___boxed__const__1);
l_System_FilePath_pathSeparators___closed__1___boxed__const__1 = _init_l_System_FilePath_pathSeparators___closed__1___boxed__const__1();
lean_mark_persistent(l_System_FilePath_pathSeparators___closed__1___boxed__const__1);
l_System_FilePath_pathSeparators = _init_l_System_FilePath_pathSeparators();
lean_mark_persistent(l_System_FilePath_pathSeparators);
l_System_FilePath_extSeparator = _init_l_System_FilePath_extSeparator();
l_System_FilePath_exeExtension = _init_l_System_FilePath_exeExtension();
lean_mark_persistent(l_System_FilePath_exeExtension);
l_System_FilePath_isAbsolute___closed__0___boxed__const__1 = _init_l_System_FilePath_isAbsolute___closed__0___boxed__const__1();
lean_mark_persistent(l_System_FilePath_isAbsolute___closed__0___boxed__const__1);
l_System_SearchPath_separator = _init_l_System_SearchPath_separator();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_System_FilePath(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Modify(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Iterate(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Combinators_Take(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Access(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_System_FilePath(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Modify(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Combinators_Take(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Access(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_System_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_System_FilePath(builtin);
}
#ifdef __cplusplus
}
#endif
